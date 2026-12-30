#include "game.hpp"
// cell3 408
Value f5(Value c2_7042, Value w_7038, Value x_7031) { 
return ((less(c2_7042, TX(10), 3) && less(c2_7042, TX(13), 2)) ? w_7038 : get(({ const Value t55 = x_7031; ({ const Value t56[] = {c2_7042}; invoke(t55, NM(26), SITE(47), t56, uint32_t(1)); }); }), NM(27), SITE(48)));
}
// function 8618
Value w21(const Call& c) { (void)c;   const double a2_7155 = num(c.fn->held_()[0]); const double b_7156 = num(c.fn->held_()[1]);  Value o_7165 = c[0]; 
return Value((less(get(o_7165, NM(7), SITE(142)), Value(a2_7155), 2) || less(get(o_7165, NM(7), SITE(143)), Value(b_7156), 1)));
}
// function 9366
Value w41(const Call& c) { (void)c;   const Value K_7301 = c.fn->held_()[0]; const Value p_7307 = c.fn->held_()[1]; const Value w_7304 = c.fn->held_()[2]; const Value q2_7306 = c.fn->held_()[3];   
return ({ const Value t400 = K_7301; ({ const Value t401[] = {get(p_7307, NM(83), SITE(305)), get(p_7307, NM(108), SITE(306)), ({ Obj* t402 = object(5); copyInto(t402, ({ Value t404 = get(w_7304, NM(78), SITE(307)); Value t405 = get(p_7307, NM(115), SITE(308)); f47(t404, t405, ({ Obj* t403 = object(2); copyInto(t403, q2_7306); t403->put(NM(103), Value(0.0)); Value{t403}; })); })); t402->put(NM(114), get(p_7307, NM(114), SITE(309))); t402->put(NM(111), get(p_7307, NM(111), SITE(310))); t402->put(NM(113), get(p_7307, NM(113), SITE(311))); t402->put(NM(49), add(Value(600000.0), get(p_7307, NM(110), SITE(312)))); Value{t402}; })}; invoke(t400, NM(125), SITE(313), t401, uint32_t(3)); }); });
}
// path 10434
Value w131(const Call& c) { (void)c;   const Value c2_7921 = c.fn->held_()[0]; const Value X_7932 = c.fn->held_()[1]; const Value Y_7933 = c.fn->held_()[2]; const Value x_7928 = c.fn->held_()[3]; Box* ox_7938 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double m3_7926 = num(c.fn->held_()[5]); const Value dir_7927 = c.fn->held_()[6]; const double y_7929 = num(c.fn->held_()[7]);  Value l_7945 = c[0]; 
(void)({ const Value t1187 = c2_7921; invoke(t1187, NM(159), SITE(797), nullptr, uint32_t(0)); });
{ double i_7946 = 0.0;
for (; ({ double t1189 = i_7946; less(Value(t1189), lengthOf(l_7945, SITE(798)), 0); }); (i_7946 = (i_7946 + 1.0))) {
(void)({ const Value t1190 = c2_7921; const Value t1191 = element(t1190, (truthy(i_7946) ? TX(102) : TX(103))); ({ const Value t1192[] = {f127(element(element(l_7945, i_7946), 0.0), x_7928, ox_7938, m3_7926, dir_7927), Value(f128(element(element(l_7945, i_7946), 1.0), y_7929, m3_7926))}; call(t1191, t1190, t1192, uint32_t(2)); }); });
} }
(void)({ const Value t1193 = c2_7921; invoke(t1193, NM(164), SITE(799), nullptr, uint32_t(0)); });
return undefined;
}
// function 15074
Value w259(const Call& c) { Globals& G = *now_; (void)c;     Value v_9121 = c[0]; Value i_9122 = c[1]; 
return ({ const Value t3685[] = {v_9121, element(G.GLASS_561, i_9122), Value(0.56)}; call(G.mix3_223, undefined, t3685, uint32_t(3)); });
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
// order3 19020
Value f364(double b_9813, Box* JOURNEYS_9430, Box* seed2_9426) { Globals& G = *now_; 
Value l_9814 = ({ const Value t5007 = JOURNEYS_9430->v; ({ const Value t5008[] = {Value(function(w365, "", 2, {}, 2))}; invoke(t5007, NM(16), SITE(3161), t5008, uint32_t(1)); }); });
{ double i_9817 = (num(lengthOf(l_9814, SITE(3162))) - 1.0);
for (; (i_9817 > 0.0); (i_9817 = (i_9817 - 1.0))) {
{
double k_9818 = std::floor(({ Value t5011 = ({ const Value t5010[] = {seed2_9426->v, Value(11.0), Value(b_9813), Value(i_9817)}; call(G.hash_226, undefined, t5010, uint32_t(4)); }); (num(t5011) * (i_9817 + 1.0)); }));
(void)({ const Value t5012 = listed({element(l_9814, k_9818), element(l_9814, i_9817)}); const Value t5013 = listOf(t5012); ({ const Value t5014 = element(t5013, 0.0); put(l_9814, Value(i_9817), t5014); t5014; }); ({ const Value t5015 = element(t5013, 1.0); put(l_9814, Value(k_9818), t5015); t5015; }); t5012; });
}
} }
return l_9814;
}
// carried 20487
Value w484(const Call& c) { Globals& G = *now_; (void)c;     Value c2_10389 = c[0]; Value o_10390 = c[1]; const Value t6103 = listOf(c[2]); Value k_10391 = element(t6103, 0.0); Value x_10392 = element(t6103, 1.0); Value y_10393 = element(t6103, 2.0); Value i_10394 = c[3]; Value m3_10395 = c[4]; Value w_10396 = c[5]; Value T4_10397 = c[6]; 
Value q2_10398 = element(G.CARS_725, k_10391); Value col_10399 = ({ Value t6106 = G.LOTS_733; element(t6106, double(i32(({ Value t6105 = ({ const Value t6104[] = {add(Value((double(i32(num(get(o_10390, NM(49), SITE(4028)))) | i32(0.0)) * 9.0)), i_10394), Value(63.0)}; call(G.hashOf_715, undefined, t6104, uint32_t(2)); }); (num(t6105) * num(lengthOf(G.LOTS_733, SITE(4029)))); })) | i32(0.0))); });
(void)({ const Value t6107 = c2_10389; invoke(t6107, NM(31), SITE(4030), nullptr, uint32_t(0)); });
(void)({ const Value t6108 = c2_10389; ({ const Value t6109[] = {x_10392, y_10393}; invoke(t6108, NM(180), SITE(4031), t6109, uint32_t(2)); }); });
Value p_10400 = made(SHAPE(78), {k_10391, i_10394, Value(0.0)});
(void)f455(c2_10389, q2_10398, T4_10397, k_10391);
for (Walk t6110(get(q2_10398, NM(4), SITE(4032))); t6110.next();) { const Value t6111 = listOf(t6110.now()); Value a2_10401 = element(t6111, 0.0); Value r_10402 = element(t6111, 1.0);
(void)f456(c2_10389, p_10400, q2_10398, a2_10401, r_10402, m3_10395, w_10396, T4_10397, TX(269), Value(0.0));
}
(void)({ const Value t6113 = ({ const Value t6112[] = {col_10399}; call(T4_10397, undefined, t6112, uint32_t(1)); }); set(c2_10389, NM(25), t6113, SITE(4033)); t6113; });
(void)({ const Value t6114 = c2_10389; ({ const Value t6115[] = {get(q2_10398, NM(96), SITE(4034))}; invoke(t6114, NM(161), SITE(4035), t6115, uint32_t(1)); }); });
(void)({ const Value t6117 = ({ const Value t6116[] = {TX(249)}; call(T4_10397, undefined, t6116, uint32_t(1)); }); set(c2_10389, NM(158), t6117, SITE(4036)); t6117; });
(void)({ const double t6118 = (num(w_10396) * 0.7); set(c2_10389, NM(162), Value(t6118), SITE(4037)); t6118; });
(void)({ const Value t6119 = c2_10389; ({ const Value t6120[] = {get(q2_10398, NM(96), SITE(4038))}; invoke(t6119, NM(163), SITE(4039), t6120, uint32_t(1)); }); });
if (truthy(get(q2_10398, NM(236), SITE(4040)))) {
{
(void)({ const Value t6122 = ({ const Value t6121[] = {TX(270)}; call(T4_10397, undefined, t6121, uint32_t(1)); }); set(c2_10389, NM(25), t6122, SITE(4041)); t6122; });
(void)({ const Value t6123 = c2_10389; ({ const Value t6124[] = {get(q2_10398, NM(236), SITE(4042))}; invoke(t6123, NM(161), SITE(4043), t6124, uint32_t(1)); }); });
}
}
if (truthy(get(q2_10398, NM(121), SITE(4044)))) {
(void)f469(c2_10389, get(q2_10398, NM(121), SITE(4045)), T4_10397, TX(271), w_10396);
}
if (less(m3_10395, Value(8.0), 1)) {
(void)f458(c2_10389, q2_10398, T4_10397, p_10400);
}
(void)({ const Value t6125 = c2_10389; invoke(t6125, NM(38), SITE(4046), nullptr, uint32_t(0)); });
return undefined;
}
// function 25184
Value w537(const Call& c) { (void)c;   const Value c2_10815 = c.fn->held_()[0];  Value q2_10904 = c[0]; Value i_10905 = c[1]; 
return ({ const Value t7359 = c2_10815; const Value t7360 = element(t7359, (truthy(i_10905) ? TX(102) : TX(103))); ({ const Value t7361[] = {element(q2_10904, 0.0), element(q2_10904, 1.0)}; call(t7360, t7359, t7361, uint32_t(2)); }); });
}
// squeegee 25734
Value w587(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value line8_10984 = c.fn->held_()[3]; const Value c2_10980 = c.fn->held_()[4]; const Value w_10981 = c.fn->held_()[5];   
(void)({ Value t7899 = listed({listed({Value((num(x_10991) - 0.22)), Value((num(y_10992) - 0.16))}), listed({add(x_10991, Value(0.06)), add(y_10992, Value(0.05))})}); f556(t7899, 0.025, ({ const Value t7898[] = {TX(370)}; call(tint4_10983, undefined, t7898, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ Value t7901 = listed({listed({add(x_10991, Value(0.04)), add(y_10992, Value(0.13))}), listed({add(x_10991, Value(0.1)), Value((num(y_10992) - 0.06))})}); f556(t7901, 0.05, ({ const Value t7900[] = {TX(371)}; call(tint4_10983, undefined, t7900, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
return undefined;
}
// drum 25929
Value w640(const Call& c) { (void)c;   const Value area5_10986 = c.fn->held_()[0]; const Value tint4_10983 = c.fn->held_()[1];   
return ({ const Value t8137[] = {listed({listed({Value(0.16), Value(0.66)}), listed({Value(0.46), Value(0.66)}), listed({Value(0.37), Value(0.34)}), listed({Value(0.42), Value(0.02)}), listed({Value(0.2), Value(0.02)}), listed({Value(0.25), Value(0.34)})}), ({ const Value t8138[] = {TX(84)}; call(tint4_10983, undefined, t8138, uint32_t(1)); })}; call(area5_10986, undefined, t8137, uint32_t(2)); });
}
// function 26685
Value w675(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_11072 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_11336 = c.fn->held_()[1]; const Value Y_11337 = c.fn->held_()[2]; const Value a2_11338 = c.fn->held_()[3]; const Value b_11339 = c.fn->held_()[4]; const Value pale2_11100 = c.fn->held_()[5]; const bool near13_11088 = truthy(c.fn->held_()[6]);   
(void)({ const Value t9102 = c2_11072->v; invoke(t9102, NM(159), SITE(5892), nullptr, uint32_t(0)); });
(void)({ const Value t9103 = c2_11072->v; ({ const Value t9104[] = {X_11336, Y_11337, a2_11338, b_11339, Value(0.0), Value(0.0), Value(G.TAU16_867)}; invoke(t9103, NM(160), SITE(5893), t9104, uint32_t(7)); }); });
(void)({ Value t9107 = c2_11072->v; ({ const Value t9106 = ({ const Value t9105[] = {pale2_11100, TX(493), Value(0.6)}; call(G.blend3_882, undefined, t9105, uint32_t(3)); }); set(t9107, NM(25), t9106, SITE(5894)); t9106; }); });
(void)({ const Value t9108 = c2_11072->v; invoke(t9108, NM(161), SITE(5895), nullptr, uint32_t(0)); });
if (near13_11088) {
{
(void)({ const Value t9109 = c2_11072->v; invoke(t9109, NM(159), SITE(5896), nullptr, uint32_t(0)); });
(void)({ const Value t9110 = c2_11072->v; ({ const Value t9111[] = {Value((num(X_11336) - 0.03)), Value((num(Y_11337) - (num(b_11339) * 0.8)))}; invoke(t9110, NM(166), SITE(5897), t9111, uint32_t(2)); }); });
(void)({ const Value t9112 = c2_11072->v; ({ const Value t9113[] = {Value((num(X_11336) - 0.03)), Value((num(Y_11337) - (num(b_11339) * 1.35)))}; invoke(t9112, NM(165), SITE(5898), t9113, uint32_t(2)); }); });
(void)({ const Value t9114 = c2_11072->v; ({ const Value t9115[] = {add(X_11336, Value(0.05)), Value((num(Y_11337) - (num(b_11339) * 0.8)))}; invoke(t9114, NM(166), SITE(5899), t9115, uint32_t(2)); }); });
(void)({ const Value t9116 = c2_11072->v; ({ const Value t9117[] = {add(X_11336, Value(0.055)), Value((num(Y_11337) - (num(b_11339) * 1.3)))}; invoke(t9116, NM(165), SITE(5900), t9117, uint32_t(2)); }); });
(void)({ Value t9119 = c2_11072->v; ({ const Value t9118 = get(c2_11072->v, NM(25), SITE(5901)); set(t9119, NM(158), t9118, SITE(5902)); t9118; }); });
(void)({ const double t9120 = 0.028; set(c2_11072->v, NM(162), Value(t9120), SITE(5903)); t9120; });
(void)({ const Value t9121 = c2_11072->v; invoke(t9121, NM(163), SITE(5904), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// part 28374
Value f726(Value key7_11792, Value box10_11793, Value f3_11794, Box* c2_11745, Value base10_11753, Value fine_11755, Value near13_11754, Value close3_11756, Value al_11757, Box* A3_11769, Value K_11750) { Globals& G = *now_; 
return ({ const Value t11167[] = {c2_11745->v, add(add(add(add(add(key7_11792, TX(600)), base10_11753), fine_11755), near13_11754), close3_11756), box10_11793, Value(function(w727, "", 1, {Value(reinterpret_cast<uint64_t>(c2_11745), 0), al_11757, Value(reinterpret_cast<uint64_t>(A3_11769), 0), K_11750, f3_11794}, 2))}; call(G.still4_888, undefined, t11167, uint32_t(4)); });
}
// leg3 28789
Value f739(double i_11910, bool far7_11911, Value q2_11899, Value o_11898, Value c2_11893, Box* m3_11897, bool step4_11901, bool big3_11902) { 
const Value t11665 = listOf(element(get(q2_11899, NM(131), SITE(7474)), i_11910)); Value X_11912 = element(t11665, 0.0); Value H6_11913 = element(t11665, 1.0); Value T4_11914 = element(t11665, 2.0);
if (truthy(get(o_11898, NM(764), SITE(7475)))) {
return undefined;
}
if (truthy(({ const Value t11666 = get(o_11898, NM(762), SITE(7476)); !truthy(t11666) ? t11666 : Value((i_11910 < 2.0)); }))) {
{
(void)(H6_11913 = Value(({ Value t11667 = H6_11913; (num(t11667) * (1.0 - (0.42 * num(get(o_11898, NM(762), SITE(7477)))))); })));
(void)(X_11912 = add(X_11912, Value(0.05)));
}
}
if (truthy(({ const Value t11668 = get(o_11898, NM(645), SITE(7478)); !truthy(t11668) ? t11668 : Value((i_11910 == 1.0)); }))) {
{
(void)({ const Value t11669 = c2_11893; invoke(t11669, NM(159), SITE(7479), nullptr, uint32_t(0)); });
(void)({ const Value t11670 = c2_11893; ({ const Value t11671[] = {X_11912, H6_11913}; invoke(t11670, NM(166), SITE(7480), t11671, uint32_t(2)); }); });
(void)({ const Value t11672 = c2_11893; ({ const Value t11673[] = {Value(({ Value t11674 = X_11912; (num(t11674) - (0.3 * num(H6_11913))); })), Value((num(H6_11913) * 1.08))}; invoke(t11672, NM(165), SITE(7481), t11673, uint32_t(2)); }); });
(void)({ const Value t11675 = c2_11893; ({ const Value t11676[] = {Value(({ Value t11677 = X_11912; (num(t11677) - (0.72 * num(H6_11913))); })), Value((num(H6_11913) * 0.72))}; invoke(t11675, NM(165), SITE(7482), t11676, uint32_t(2)); }); });
(void)({ const Value t11678 = get(o_11898, NM(161), SITE(7483)); set(c2_11893, NM(158), t11678, SITE(7484)); t11678; });
(void)({ const double t11679 = Jmax(num(T4_11914), (1.1 / num(m3_11897->v))); set(c2_11893, NM(162), Value(t11679), SITE(7485)); t11679; });
(void)({ const Value t11680 = c2_11893; invoke(t11680, NM(163), SITE(7486), nullptr, uint32_t(0)); });
return undefined;
}
}
Value a2_11915 = (step4_11901 ? ({ Value t11681 = get(o_11898, NM(111), SITE(7487)); add(t11681, element(listed({Value(0.0), Value(M_PI), Value((M_PI * 0.5)), Value((M_PI * 1.5))}), double(i32(i_11910) & i32(3.0)))); }) : Value(0.0)); double sw_11916 = (step4_11901 ? ((std::sin(num(a2_11915)) * num(H6_11913)) * 0.3) : 0.0); double up6_11917 = (step4_11901 ? ((Jmax(0.0, std::cos(num(a2_11915))) * num(H6_11913)) * 0.12) : 0.0); Value kx2_11918 = ({ Value t11683 = add(X_11912, Value((sw_11916 * 0.45))); add(t11683, Value(({ double t11682 = (((i_11910 < 2.0) && less(lengthOf(get(q2_11899, NM(131), SITE(7488)), SITE(7489)), Value(2.0), 1)) ? (-0.05) : 0.02); (t11682 * num(H6_11913)); }))); });
(void)({ const Value t11684 = c2_11893; invoke(t11684, NM(159), SITE(7490), nullptr, uint32_t(0)); });
(void)({ const Value t11685 = c2_11893; ({ const Value t11686[] = {X_11912, H6_11913}; invoke(t11685, NM(166), SITE(7491), t11686, uint32_t(2)); }); });
(void)({ const Value t11687 = c2_11893; ({ const Value t11688[] = {kx2_11918, Value(((num(H6_11913) * 0.5) + up6_11917))}; invoke(t11687, NM(165), SITE(7492), t11688, uint32_t(2)); }); });
(void)({ const Value t11689 = c2_11893; ({ const Value t11690[] = {add(X_11912, Value(sw_11916)), Value((up6_11917 + 0.01))}; invoke(t11689, NM(165), SITE(7493), t11690, uint32_t(2)); }); });
(void)({ const Value t11692 = (far7_11911 ? ({ const Value t11691 = get(o_11898, NM(315), SITE(7494)); truthy(t11691) ? t11691 : get(o_11898, NM(161), SITE(7495)); }) : get(o_11898, NM(161), SITE(7496))); set(c2_11893, NM(158), t11692, SITE(7497)); t11692; });
(void)({ const double t11693 = Jmax(num(T4_11914), (1.1 / num(m3_11897->v))); set(c2_11893, NM(162), Value(t11693), SITE(7498)); t11693; });
(void)({ const Value t11694 = c2_11893; invoke(t11694, NM(163), SITE(7499), nullptr, uint32_t(0)); });
if (truthy(({ const Value t11695 = get(o_11898, NM(641), SITE(7500)); !truthy(t11695) ? t11695 : Value(big3_11902); }))) {
{
(void)({ const Value t11696 = c2_11893; invoke(t11696, NM(159), SITE(7501), nullptr, uint32_t(0)); });
(void)({ const Value t11697 = c2_11893; ({ const Value t11698[] = {add(X_11912, Value(sw_11916)), Value((up6_11917 + 0.012))}; invoke(t11697, NM(166), SITE(7502), t11698, uint32_t(2)); }); });
(void)({ const Value t11699 = c2_11893; ({ const Value t11700[] = {add(X_11912, Value(sw_11916)), Value((up6_11917 + (0.16 * num(H6_11913))))}; invoke(t11699, NM(165), SITE(7503), t11700, uint32_t(2)); }); });
(void)({ const Value t11701 = get(get(o_11898, NM(641), SITE(7504)), NM(776), SITE(7505)); set(c2_11893, NM(158), t11701, SITE(7506)); t11701; });
(void)({ const double t11702 = (Jmax(num(T4_11914), (1.1 / num(m3_11897->v))) * 1.25); set(c2_11893, NM(162), Value(t11702), SITE(7507)); t11702; });
(void)({ const Value t11703 = c2_11893; invoke(t11703, NM(163), SITE(7508), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// rect 30209
Value w813(const Call& c) { (void)c; Value self = c.self;  const Value c2_12414 = c.fn->held_()[0]; const double m3_12426 = num(c.fn->held_()[1]); const Value css12_12416 = c.fn->held_()[2]; const Value ink_12412 = c.fn->held_()[3];  Value x_12432 = c[0]; Value y_12433 = c[1]; Value w_12434 = c[2]; Value h4_12435 = c[3]; Value fill_12436 = c[4]; Value t12791 = c[5]; if (t12791.undef()) t12791 = Value(true); Value stroke_12437 = t12791; Value t12792 = c[6]; if (t12792.undef()) t12792 = Value(1.0); Value al_12438 = t12792; 
(void)({ const Value t12793 = c2_12414; invoke(t12793, NM(159), SITE(8200), nullptr, uint32_t(0)); });
(void)({ const Value t12794 = c2_12414; ({ const Value t12795[] = {({ const Value t12796 = self; ({ const Value t12797[] = {x_12432}; invoke(t12796, NM(83), SITE(8201), t12797, uint32_t(1)); }); }), ({ const Value t12798 = self; ({ const Value t12799[] = {add(y_12433, h4_12435), x_12432}; invoke(t12798, NM(241), SITE(8202), t12799, uint32_t(2)); }); }), Value((num(w_12434) * m3_12426)), Value((num(h4_12435) * m3_12426))}; invoke(t12794, NM(214), SITE(8203), t12795, uint32_t(4)); }); });
if (truthy(fill_12436)) {
{
(void)({ const Value t12801 = (equal(Value(kindOf(fill_12436)), TX(100)) ? fill_12436 : ({ const Value t12800[] = {fill_12436, al_12438}; call(css12_12416, undefined, t12800, uint32_t(2)); })); set(c2_12414, NM(25), t12801, SITE(8204)); t12801; });
(void)({ const Value t12802 = c2_12414; invoke(t12802, NM(161), SITE(8205), nullptr, uint32_t(0)); });
}
}
if (truthy(stroke_12437)) {
{
(void)({ const Value t12803 = ink_12412; set(c2_12414, NM(158), t12803, SITE(8206)); t12803; });
(void)({ const double t12804 = 1.0; set(c2_12414, NM(162), Value(t12804), SITE(8207)); t12804; });
(void)({ const Value t12805 = c2_12414; invoke(t12805, NM(163), SITE(8208), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 32585
static Sleeper g1092(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13264 = c[0]; 
const Value t16435 = listOf(({ const Value t16434[] = {S37_13264, TX(672), Value(2.0)}; call(G.group_1109, undefined, t16434, uint32_t(3)); })); Value a2_13265 = element(t16435, 0.0); Value b_13266 = element(t16435, 1.0);
(void)(co_await Each{({ const Value t16436 = S37_13264; ({ const Value t16437[] = {({ const Value t16438 = a2_13265; ({ const Value t16439[] = {add(get(S37_13264, NM(7), SITE(10536)), Value(0.5)), get(S37_13264, NM(108), SITE(10537)), made(SHAPE(181), {Value(0.8)})}; invoke(t16438, NM(918), SITE(10538), t16439, uint32_t(3)); }); }), ({ const Value t16440 = b_13266; ({ const Value t16441[] = {Value((num(get(S37_13264, NM(7), SITE(10539))) - 0.5)), get(S37_13264, NM(108), SITE(10540)), made(SHAPE(181), {Value(0.8)})}; invoke(t16440, NM(918), SITE(10541), t16441, uint32_t(3)); }); })}; invoke(t16436, NM(270), SITE(10542), t16437, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16442[] = {S37_13264, a2_13265, b_13266, Value(14.0)}; call(G.chat_6079, undefined, t16442, uint32_t(4)); })});
(void)(co_await Each{({ const Value t16443 = S37_13264; ({ const Value t16444[] = {({ const Value t16445 = a2_13265; ({ const Value t16446[] = {Value(1.0), made(SHAPE(181), {Value(0.8)})}; invoke(t16445, NM(924), SITE(10543), t16446, uint32_t(2)); }); }), ({ const Value t16447 = b_13266; ({ const Value t16448[] = {Value((-1.0)), made(SHAPE(181), {Value(0.8)})}; invoke(t16447, NM(924), SITE(10544), t16448, uint32_t(2)); }); })}; invoke(t16443, NM(270), SITE(10545), t16444, uint32_t(2)); }); })});
co_return undefined;
}
Value w1092(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1092(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33155
Value w1170(const Call& c) { (void)c;   const Value outside5_13419 = c.fn->held_()[0];   
return get(outside5_13419, NM(860), SITE(11420));
}
// function 33713
Value w1218(const Call& c) { (void)c;   const Value S37_13547 = c.fn->held_()[0];  Value m3_13552 = c[0]; Value i_13553 = c[1]; 
return ({ const Value t18885 = m3_13552; ({ const Value t18886[] = {Value(({ double t18887 = (num(get(S37_13547, NM(7), SITE(12231))) - 0.3); (t18887 + (num(i_13553) * 0.5)); })), get(m3_13552, NM(108), SITE(12232)), made(SHAPE(181), {Value(3.2)})}; invoke(t18885, NM(918), SITE(12233), t18886, uint32_t(3)); }); });
}
// function 40867
Value w1534(const Call& c) { (void)c;     Value q2_14783 = c[0]; 
return element(q2_14783, 0.0);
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
// tiles 46724
static Sleeper g1698(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;    
if (truthy(G.G6_1371)) {
co_return undefined;
}
Value f3_15995 = ({ const Value t27516 = listed({Value(4.0), Value(8.0), Value(16.0), Value(32.0), Value(64.0)}); ({ const Value t27517[] = {Value(function(w1699, "", 1, {}, 2))}; invoke(t27516, NM(16), SITE(18255), t27517, uint32_t(1)); }); }); Value g_15996 = ({ const Value t27518 = listed({Value(6.0), Value(13.0), Value(27.0)}); ({ const Value t27519[] = {Value(function(w1700, "", 1, {}, 2))}; invoke(t27518, NM(16), SITE(18256), t27519, uint32_t(1)); }); }); Value a2_15997 = ({ const Value t27520[] = {Value(({ double t27521 = G.N2_1366; (t27521 * G.N2_1366); }))}; construct(global(NM(510), SITE(18257)), t27520, uint32_t(1)); }); Value b_15998 = ({ const Value t27522[] = {Value(({ double t27523 = G.N2_1366; (t27523 * G.N2_1366); }))}; construct(global(NM(510), SITE(18258)), t27522, uint32_t(1)); });
{ double y_16001 = 0.0;
for (; ({ double t27525 = y_16001; (t27525 < G.N2_1366); }); (y_16001 = (y_16001 + 1.0))) {
{
{ double x_16002 = 0.0;
for (; ({ double t27527 = x_16002; (t27527 < G.N2_1366); }); (x_16002 = (x_16002 + 1.0))) {
{
double u_16003 = ({ double t27528 = x_16002; (t27528 / G.N2_1366); }); double v_16004 = ({ double t27529 = y_16001; (t27529 / G.N2_1366); }); double i_16005 = ({ double t27531 = ({ double t27530 = y_16001; (t27530 * G.N2_1366); }); (t27531 + x_16002); });
double s2_16006 = 0.0; double k_16007 = 1.0;
for (Walk t27532(f3_15995); t27532.next();) { Value q2_16008 = t27532.now();
{
(void)(s2_16006 = ({ double t27535 = s2_16006; (t27535 + ({ double t27534 = k_16007; (t27534 * num(({ const Value t27533[] = {Value(u_16003), Value(v_16004)}; call(q2_16008, undefined, t27533, uint32_t(2)); }))); })); }));
(void)(k_16007 = (k_16007 * 0.54));
}
}
(void)({ const double t27536 = (s2_16006 * 1.25); put(a2_15997, Value(i_16005), Value(t27536)); t27536; });
(void)({ const Value t27549 = ({ const Value t27537[] = {Value((1.0 - (({ double t27548 = ({ double t27544 = (0.56 * num(({ const Value t27538 = g_15996; const Value t27539 = element(t27538, Value(0.0)); ({ const Value t27540[] = {Value(u_16003), Value(v_16004)}; call(t27539, t27538, t27540, uint32_t(2)); }); }))); (t27544 + (0.29 * num(({ const Value t27541 = g_15996; const Value t27542 = element(t27541, Value(1.0)); ({ const Value t27543[] = {Value(u_16003), Value(v_16004)}; call(t27542, t27541, t27543, uint32_t(2)); }); })))); }); (t27548 + (0.15 * num(({ const Value t27545 = g_15996; const Value t27546 = element(t27545, Value(2.0)); ({ const Value t27547[] = {Value(u_16003), Value(v_16004)}; call(t27546, t27545, t27547, uint32_t(2)); }); })))); }) * 1.45)))}; call(G.clamp4_222, undefined, t27537, uint32_t(1)); }); put(b_15998, Value(i_16005), t27549); t27549; });
}
} }
if (({ double t27550 = y_16001; (t27550 == (G.N2_1366 - 1.0)); })) {
{
(void)(G.F3_1370 = a2_15997);
(void)(G.G6_1371 = b_15998);
}
}
(void)(co_await Rest{Value(G.N2_1366)});
}
} }
co_return undefined;
}
Value w1698(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1698(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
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
// function 52544
Value w1818(const Call& c) { (void)c;   const Value c2_17132 = c.fn->held_()[0];  const Value t30044 = listOf(c[0]); Value x_17345 = element(t30044, 0.0); Value y_17346 = element(t30044, 1.0); Value t_17347 = element(t30044, 2.0); Value i_17348 = c[1]; 
return ({ const Value t30045 = c2_17132; const Value t30046 = element(t30045, (truthy(i_17348) ? TX(102) : TX(103))); ({ const Value t30047[] = {x_17345, Value((num(y_17346) - num(t_17347)))}; call(t30046, t30045, t30047, uint32_t(2)); }); });
}
// heap5 52570
double f1819(Value X_17356, Value sd_17153) { Globals& G = *now_; 
return ({ double t30050 = (0.16 + (0.55 * Jmax(0.0, num(({ const Value t30048[] = {sd_17153, Value(1080.0), Value((num(X_17356) / 4.3))}; call(G.noise_227, undefined, t30048, uint32_t(3)); }))))); (t30050 + (0.16 * Jmax(0.0, num(({ const Value t30049[] = {sd_17153, Value(1081.0), Value((num(X_17356) / 1.3))}; call(G.noise_227, undefined, t30049, uint32_t(3)); }))))); });
}
// show4 55865
Value f1991(Value q2_19011, Box* f3_18594, Box* dz_18586, Box* PX_18609, Box* PY_18610, Value world_18575, Box* airy2_18670, Box* tone3_18672, Box* L3_18630, Value MATS_18659, Value line__18669, Box* win3_18652, Box* c2_18573, Box* time_18588, Box* bot_18607, Box* big3_18676, Box* here3_18601, Box* land_18591, Box* turn5_18590, Value box10_18574, Box* right_18608, Box* hour_18648, Box* k_18593, Box* rests_18577, Box* carX_18604, Box* s2_18596, Value st4_18576, Box* yh_18606, Box* H0_18603, Box* ground5_18665, Box* gone__18589, Box* keep4_18683, Box* sunX_18615, Box* view10_18611, Box* along3_18784, Box* inTunnel_18689, Box* v_18583, Box* vel_18582, Box* X02_18707, Box* X12_18708, Box* line8_18668, Box* pale2_18667, Box* white2_18624, Box* here__18628, Box* sky2_18612, Box* lamps3_18643, Box* lampK_18640, Box* glare_18647, Box* thick_18649, Box* dew_18675, Box* doy_18619, Box* sunEl_18613, Box* bare6_18621, Box* autumn2_18620, Box* snow2_18622, Box* ra_18625, Box* rb_18626, Box* rt_18627, Box* RG_18587, Box* now4_18654, Box* own8_18581, Box* len2_18592, Box* water5_18688, Box* seaNow_18697, Box* FARS2_18702, Box* motor_18703, Box* across2_18743, Box* frost_18662, Box* dry6_18663, Box* rock3_18666, Box* smear_18673, Box* ride5_18821, Box* veh_18823, Box* folk3_18777, Box* lives_18773, Box* herd_18781, Box* animal_18779, Box* stroll2_18778, Box* looks_18776, Box* dust2_18782, Box* blinkOn_18783, Box* headlamp_18825, Box* near13_18715, Box* clearOf_18722, Box* kit__18679, Box* SOFT8_18633, Box* LEAFS2_18657, Box* WX_18631, Box* note2_18677, Box* snowy7_18661, Box* mo_18580, Box* need3_18638, Box* facing_18617, Box* w_18578) { 
if (truthy(get(q2_19011, NM(307), SITE(21870)))) { (void)({ const Value t33849 = q2_19011; invoke(t33849, NM(307), SITE(21871), nullptr, uint32_t(0)); });
 } else { if (truthy(get(q2_19011, NM(85), SITE(21872)))) { (void)f2065(q2_19011, f3_18594, dz_18586, PX_18609, PY_18610, world_18575, airy2_18670, tone3_18672, L3_18630, MATS_18659, line__18669, win3_18652, c2_18573, time_18588, bot_18607, big3_18676, here3_18601, land_18591, turn5_18590, box10_18574, right_18608, hour_18648, k_18593, carX_18604, s2_18596, st4_18576, yh_18606, H0_18603, ground5_18665, gone__18589, keep4_18683, sunX_18615, view10_18611, along3_18784, inTunnel_18689, v_18583, vel_18582, X02_18707, X12_18708, line8_18668, pale2_18667, white2_18624, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679);
 } else { (void)f2087(q2_19011, rests_18577, f3_18594, dz_18586, PX_18609, PY_18610, world_18575, land_18591, line8_18668, airy2_18670, tone3_18672, L3_18630, c2_18573, SOFT8_18633, herd_18781, time_18588, here3_18601, dust2_18782, veh_18823, turn5_18590, white2_18624, blinkOn_18783, folk3_18777, looks_18776, RG_18587, v_18583, s2_18596, frost_18662, LEAFS2_18657, stroll2_18778, st4_18576, carX_18604, yh_18606, H0_18603, keep4_18683, big3_18676, sunX_18615, view10_18611, along3_18784, inTunnel_18689, box10_18574, right_18608, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, pale2_18667, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, lives_18773, animal_18779, headlamp_18825, near13_18715, clearOf_18722, kit__18679, WX_18631, note2_18677, gone__18589, snowy7_18661, mo_18580, need3_18638, facing_18617, w_18578);
 }
 }
return undefined;
}
// tarOf 55925
Value f1998(Box* frost_18662, Box* L3_18630, Box* snowy7_18661, Box* white2_18624) { Globals& G = *now_; 
return ({ const Value t33950[] = {f2232(({ const Value t33951 = L3_18630->v; ({ const Value t33952[] = {listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t33951, NM(267), SITE(21946), t33952, uint32_t(1)); }); }), Value(0.3), snowy7_18661, white2_18624), get(L3_18630->v, NM(48), SITE(21947)), Value((0.1 + (0.06 * (1.0 - num(get(L3_18630->v, NM(326), SITE(21948)))))))}; call(G.mixc2_1629, undefined, t33950, uint32_t(3)); });
}
// function 55711
Value w2295(const Call& c) { (void)c;   const Value R3_20946 = c.fn->held_()[0]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_20940 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_20943 = num(c.fn->held_()[4]); const double u2_20980 = num(c.fn->held_()[5]); const double q2_20981 = num(c.fn->held_()[6]);  Value k2_20995 = c[0]; Value way3_20996 = c[1]; 
return (truthy(f2290(k2_20995, R3_20946, land_18591, n3_20940, f3_18594, i0_20943)) ? Value(1.0) : f2293(k2_20995, way3_20996, u2_20980, q2_20981));
}
// at14 62571
Value f2424(double e_21774, Value Y_21762, Value K_21754, Value i0_21757, Value dx_21760, Value z_21756, Value n3_21755) { 
return ({ const Value t40280 = element(Y_21762, e_21774); !t40280.none() ? t40280 : ({ const Value t40276 = K_21754; ({ const Value t40277[] = {element(({ const Value t40278 = get(K_21754, NM(78), SITE(25813)); ({ const Value t40279[] = {Value((num(add(i0_21757, Value(e_21774))) * num(dx_21760))), z_21756, add(Value(700.0), n3_21755)}; invoke(t40278, NM(40), SITE(25814), t40279, uint32_t(3)); }); }), 0.0), z_21756}; invoke(t40276, NM(297), SITE(25815), t40277, uint32_t(2)); }); }); });
}
// function 63714
Value w2452(const Call& c) { Globals& G = *now_; (void)c;   const Value K_21899 = c.fn->held_()[0]; const Value P14_21900 = c.fn->held_()[1]; const double a2_21951 = num(c.fn->held_()[2]); const double H6_21947 = num(c.fn->held_()[3]); const double i_21903 = num(c.fn->held_()[4]); const Value on13_21952 = c.fn->held_()[5];  Value q2_21954 = c[0]; Value e_21955 = c[1]; 
return ({ const Value t40760[] = {K_21899, P14_21900, q2_21954, Value((a2_21951 + 0.57)), Value(((H6_21947 - 0.75) - (num(e_21955) * 0.9))), Value(0.86), ({ Value t40761 = G.NEON2_1889; element(t40761, element(G.COLS2_1922, (truthy(double(i32(i_21903) & i32(3.0))) ? double(i32((Jmod(i_21903, 6.0) + 6.0)) & i32(3.0)) : 0.0))); }), on13_21952}; call(G.neonText_1895, undefined, t40760, uint32_t(8)); });
}
// suburbFronts 64668
Value f2534(Value K_22499) { Globals& G = *now_; 
Value L3_22500 = get(K_22499, NM(171), SITE(26688));
(void)({ const Value t41798[] = {K_22499, TX(1906), Value(60.0), Value(21.0), Value(1880.0), Value(function(w2535, "", 7, {L3_22500}, 2))}; call(G.cells2_1988, undefined, t41798, uint32_t(6)); });
return undefined;
}
// on13 69291
double f2583(double X_22880, Value K_22861) { 
return (equal(get(({ const Value t42695 = get(K_22861, NM(119), SITE(27265)); ({ const Value t42696[] = {Value(X_22880)}; invoke(t42695, NM(87), SITE(27266), t42696, uint32_t(1)); }); }), NM(89), SITE(27267)), TX(38)) ? 1.0 : 0.0);
}
// rondavel 69989
Value w2595(const Call& c) { Globals& G = *now_; (void)c;     Value K_22915 = c[0]; Value P14_22916 = c[1]; Value mat5_22917 = c[2]; Value s2_22918 = c[3]; Value t42741 = c[4]; if (t42741.undef()) t42741 = Value(object()); const Value t42742 = t42741; needObject(t42742); Value t42743 = get(t42742, NM(7), SITE(27301)); if (t42743.undef()) t42743 = Value(0.0); Value x_22919 = t42743; Value t42744 = get(t42742, NM(126), SITE(27302)); if (t42744.undef()) t42744 = Value(2.3); Value r_22920 = t42744; Value t42745 = get(t42742, NM(182), SITE(27303)); if (t42745.undef()) t42745 = Value(1.9); Value h4_22921 = t42745; Value t42746 = get(t42742, NM(341), SITE(27304)); if (t42746.undef()) t42746 = ({ Value t42748 = G.CLAY2_2153; element(t42748, double(i32((num(({ const Value t42747[] = {s2_22918, Value(1.0)}; call(G.hash_226, undefined, t42747, uint32_t(2)); })) * 5.0)) | i32(0.0))); }); Value wall4_22922 = t42746; Value t42749 = get(t42742, NM(1542), SITE(27305)); if (t42749.undef()) t42749 = listed({Value(176.0), Value(146.0), Value(96.0)}); Value thatch_22923 = t42749; Value t42750 = get(t42742, NM(204), SITE(27306)); if (t42750.undef()) t42750 = Value(0.0); Value lit6_22924 = t42750; 
Value H6_22926 = add(h4_22921, Value((num(r_22920) * (0.95 + (0.2 * num(f2596(2.0, s2_22918))))))); double e_22927 = (num(r_22920) * 1.24); double y_22928 = (num(h4_22921) - 0.16); Value rim4_22929 = Value(array()); Value sun_22930 = ({ const Value t42751 = get(get(K_22915, NM(171), SITE(27307)), NM(1543), SITE(27308)); truthy(t42751) ? t42751 : Value(1.0); }); Value band5_22931 = f2596(3.0, s2_22918);
(void)({ const Value t42752 = P14_22916; ({ const Value t42753[] = {listed({listed({Value((num(x_22919) - num(r_22920))), Value(0.0)}), listed({Value((num(x_22919) - num(r_22920))), h4_22921}), listed({add(x_22919, r_22920), h4_22921}), listed({add(x_22919, r_22920), Value(0.0)})}), ({ const Value t42754[] = {wall4_22922}; call(mat5_22917, undefined, t42754, uint32_t(1)); })}; invoke(t42752, NM(245), SITE(27309), t42753, uint32_t(2)); }); });
(void)({ const Value t42755 = P14_22916; ({ const Value t42756[] = {listed({listed({add(x_22919, Value((num(r_22920) * 0.3))), Value(0.0)}), listed({add(x_22919, Value((num(r_22920) * 0.3))), h4_22921}), listed({add(x_22919, r_22920), h4_22921}), listed({add(x_22919, r_22920), Value(0.0)})}), ({ const Value t42757 = K_22915; ({ const Value t42758[] = {G.BLACK9_2151, Value(0.13)}; invoke(t42757, NM(233), SITE(27310), t42758, uint32_t(2)); }); }), Value(false)}; invoke(t42755, NM(245), SITE(27311), t42756, uint32_t(3)); }); });
if (truthy(({ const Value t42759[] = {P14_22916}; call(G.all2_2156, undefined, t42759, uint32_t(1)); }))) {
{
if (less(band5_22931, Value(0.3), 0)) {
{
(void)({ const Value t42760 = P14_22916; ({ const Value t42761[] = {Value((num(x_22919) - num(r_22920))), Value(0.0), Value((num(r_22920) * 2.0)), Value(0.5), ({ const Value t42762[] = {listed({Value(112.0), Value(72.0), Value(58.0)})}; call(mat5_22917, undefined, t42762, uint32_t(1)); }), Value(false)}; invoke(t42760, NM(82), SITE(27312), t42761, uint32_t(6)); }); });
}
} else {
if (less(band5_22931, Value(0.52), 0)) {
{
Value l_22933 = Value(array());
{ double i_22934 = 0.0;
for (; (i_22934 <= 10.0); (i_22934 = (i_22934 + 1.0))) {
(void)({ const Value t42764 = l_22933; ({ const Value t42765[] = {listed({Value(({ double t42767 = (num(x_22919) - num(r_22920)); (t42767 + (({ double t42766 = (num(r_22920) * 2.0); (t42766 * i_22934); }) / 10.0)); })), Value((truthy(double(i32(i_22934) & i32(1.0))) ? 0.95 : 0.55))})}; invoke(t42764, NM(2), SITE(27313), t42765, uint32_t(1)); }); });
} }
(void)({ const Value t42768 = P14_22916; ({ const Value t42769[] = {listed({l_22933}), ({ const Value t42770[] = {listed({Value(236.0), Value(226.0), Value(204.0)})}; call(mat5_22917, undefined, t42770, uint32_t(1)); }), Value(1.4)}; invoke(t42768, NM(246), SITE(27314), t42769, uint32_t(3)); }); });
(void)({ const Value t42771 = P14_22916; ({ const Value t42772[] = {Value((num(x_22919) - num(r_22920))), Value(0.0), Value((num(r_22920) * 2.0)), Value(0.4), ({ const Value t42773[] = {listed({Value(84.0), Value(62.0), Value(56.0)})}; call(mat5_22917, undefined, t42773, uint32_t(1)); }), Value(false)}; invoke(t42771, NM(82), SITE(27315), t42772, uint32_t(6)); }); });
}
} else {
if (less(band5_22931, Value(0.66), 0)) {
(void)({ const Value t42774 = P14_22916; ({ const Value t42775[] = {Value((num(x_22919) - num(r_22920))), Value((num(h4_22921) * 0.55)), Value((num(r_22920) * 2.0)), Value((num(h4_22921) * 0.45)), ({ const Value t42776[] = {listed({Value(232.0), Value(224.0), Value(206.0)})}; call(mat5_22917, undefined, t42776, uint32_t(1)); }), Value(false)}; invoke(t42774, NM(82), SITE(27316), t42775, uint32_t(6)); }); });
}
}
}
}
}
(void)({ const Value t42777[] = {K_22915, P14_22916, Value((num(x_22919) - 0.42)), Value(0.0), Value(0.84), Value(Jmin(1.7, (num(h4_22921) - 0.14))), ({ const Value t42778[] = {listed({Value(68.0), Value(50.0), Value(42.0)})}; call(mat5_22917, undefined, t42778, uint32_t(1)); }), add(s2_22918, Value(4.0)), lit6_22924, ({ const Value t42779[] = {P14_22916}; call(G.all2_2156, undefined, t42779, uint32_t(1)); })}; call(G.window2_2147, undefined, t42777, uint32_t(10)); });
if (truthy(({ const Value t42780[] = {P14_22916}; call(G.all2_2156, undefined, t42780, uint32_t(1)); }))) {
(void)({ const Value t42781[] = {K_22915, P14_22916, add(x_22919, Value((num(r_22920) * 0.5))), Value(0.95), Value(0.36), Value(0.4), ({ const Value t42782[] = {listed({Value(52.0), Value(44.0), Value(42.0)})}; call(mat5_22917, undefined, t42782, uint32_t(1)); }), add(s2_22918, Value(4.0)), lit6_22924}; call(G.window2_2147, undefined, t42781, uint32_t(9)); });
}
{ double i_22935 = 0.0;
for (; (i_22935 <= 12.0); (i_22935 = (i_22935 + 1.0))) {
(void)({ const Value t42784 = rim4_22929; ({ const Value t42785[] = {listed({Value(({ Value t42786 = add(x_22919, Value(e_22927)); (num(t42786) - (((2.0 * e_22927) * i_22935) / 12.0)); })), Value(({ double t42788 = (y_22928 - (truthy(double(i32(i_22935) & i32(1.0))) ? 0.16 : 0.0)); (t42788 - (0.1 * num(({ const Value t42787[] = {s2_22918, Value((20.0 + i_22935))}; call(G.hash_226, undefined, t42787, uint32_t(2)); })))); }))})}; invoke(t42784, NM(2), SITE(27317), t42785, uint32_t(1)); }); });
} }
(void)({ const Value t42789 = P14_22916; ({ const Value t42790[] = {({ Arr* t42791 = array(7); t42791->push(listed({Value((num(x_22919) - e_22927)), Value(y_22928)})); t42791->push(listed({Value((num(x_22919) - (e_22927 * 0.52))), Value((y_22928 + ((num(H6_22926) - num(h4_22921)) * 0.52)))})); t42791->push(listed({Value((num(x_22919) - 0.16)), H6_22926})); t42791->push(listed({x_22919, add(H6_22926, Value(0.26))})); t42791->push(listed({add(x_22919, Value(0.16)), H6_22926})); t42791->push(listed({add(x_22919, Value((e_22927 * 0.52))), Value((y_22928 + ((num(H6_22926) - num(h4_22921)) * 0.52)))})); spread(t42791, rim4_22929); Value{t42791}; }), ({ const Value t42792[] = {thatch_22923}; call(mat5_22917, undefined, t42792, uint32_t(1)); })}; invoke(t42789, NM(245), SITE(27318), t42790, uint32_t(2)); }); });
(void)({ const Value t42793 = P14_22916; ({ const Value t42794[] = {listed({listed({add(x_22919, Value((0.1 * num(sun_22930)))), H6_22926}), listed({add(x_22919, Value(0.16)), H6_22926}), listed({add(x_22919, Value((e_22927 * 0.52))), Value((y_22928 + ((num(H6_22926) - num(h4_22921)) * 0.52)))}), listed({add(x_22919, Value(e_22927)), Value(y_22928)}), listed({add(x_22919, Value((e_22927 * 0.3))), Value((y_22928 - 0.1))})}), ({ const Value t42795 = K_22915; ({ const Value t42796[] = {G.BLACK9_2151, Value(0.16)}; invoke(t42795, NM(233), SITE(27319), t42796, uint32_t(2)); }); }), Value(false)}; invoke(t42793, NM(245), SITE(27320), t42794, uint32_t(3)); }); });
if (truthy(({ const Value t42797[] = {P14_22916}; call(G.all2_2156, undefined, t42797, uint32_t(1)); }))) {
(void)({ const Value t42798 = P14_22916; ({ const Value t42799[] = {({ const Value t42800 = listed({Value((-0.7)), Value((-0.35)), Value(0.02), Value(0.4), Value(0.74)}); ({ const Value t42801[] = {Value(function(w2597, "", 1, {x_22919, H6_22926, Value(e_22927), Value(y_22928), h4_22921}, 2))}; invoke(t42800, NM(16), SITE(27321), t42801, uint32_t(1)); }); }), ({ const Value t42802 = K_22915; ({ const Value t42803[] = {G.BLACK9_2151, Value(0.16)}; invoke(t42802, NM(233), SITE(27322), t42803, uint32_t(2)); }); }), Value(0.7)}; invoke(t42798, NM(246), SITE(27323), t42799, uint32_t(3)); }); });
}
return undefined;
}
// dark5 71616
bool f2627(Value c2_23149) { 
return less(({ Value t43321 = ({ Value t43320 = element(c2_23149, 0.0); add(t43320, element(c2_23149, 1.0)); }); add(t43321, element(c2_23149, 2.0)); }), Value(470.0), 0);
}
// function 72157
Value w2665(const Call& c) { (void)c;   const Value K_23477 = c.fn->held_()[0]; const Value z_23479 = c.fn->held_()[1];  Value q2_23492 = c[0]; 
return ({ const Value t43969 = K_23477; ({ const Value t43970[] = {({ const Value t43971 = K_23477; ({ const Value t43972[] = {({ const Value t43973 = K_23477; ({ const Value t43974[] = {z_23479, ({ const Value t43975 = get(K_23477, NM(171), SITE(28060)); ({ const Value t43976[] = {q2_23492}; invoke(t43975, NM(267), SITE(28061), t43976, uint32_t(1)); }); })}; invoke(t43973, NM(284), SITE(28062), t43974, uint32_t(2)); }); }), get(get(K_23477, NM(171), SITE(28063)), NM(78), SITE(28064)), Value((0.15 + (0.4 * (1.0 - num(get(get(K_23477, NM(171), SITE(28065)), NM(263), SITE(28066)))))))}; invoke(t43971, NM(234), SITE(28067), t43972, uint32_t(3)); }); })}; invoke(t43969, NM(233), SITE(28068), t43970, uint32_t(1)); }); });
}
// function 73583
Value w2755(const Call& c) { (void)c;   const Value c2_24104 = c.fn->held_()[0];  Value p_24136 = c[0]; Value i_24137 = c[1]; 
return ({ const Value t45250 = c2_24104; const Value t45251 = element(t45250, (truthy(i_24137) ? TX(102) : TX(103))); ({ const Value t45252[] = {element(p_24136, 0.0), Value((num(element(p_24136, 1.0)) - 0.5))}; call(t45251, t45250, t45252, uint32_t(2)); }); });
}
// function 84210
Value w2973(const Call& c) { (void)c;   const double a2_26242 = num(c.fn->held_()[0]); const double b_26243 = num(c.fn->held_()[1]);  Value q2_26246 = c[0]; 
return listed({listed({Value((a2_26242 + ((b_26243 - a2_26242) * num(q2_26246)))), Value(3.3)}), listed({Value((a2_26242 + ((b_26243 - a2_26242) * num(q2_26246)))), Value(6.0)})});
}
// seacow 84349
Value f2987(Value K_26360, Value x_26361, Value y_26362, double m3_26363, Value dir_26364, double k_26365, Value T4_26366) { Globals& G = *now_; 
Value f3_26367 = ({ const Value t50055 = get(T4_26366, NM(240), SITE(31419)); truthy(t50055) ? t50055 : get(T4_26366, NM(161), SITE(31420)); }); Value P14_26368 = ({ const Value t50056[] = {K_26360, x_26361, y_26362, Value((m3_26363 * k_26365)), TX(1443), dir_26364}; call(G.pen5_2241, undefined, t50056, uint32_t(6)); }); const Value t50057 = K_26360; needObject(t50057); Value c2_26369 = get(t50057, NM(128), SITE(31421)); double a2_26370 = (num(get(K_26360, NM(123), SITE(31422))) * 0.8); Value g0_26371 = get(c2_26369, NM(45), SITE(31423));
(void)({ const double t50058 = (num(g0_26371) * 0.85); set(c2_26369, NM(45), Value(t50058), SITE(31424)); t50058; });
(void)({ const Value t50059 = P14_26368; ({ const Value t50060[] = {listed({listed({Value(1.6), Value((-0.1))}), listed({Value(1.5), Value(0.3), Value(0.8), Value(0.32)}), listed({Value((-0.6)), Value(0.42), Value((-1.2)), Value(0.06)}), listed({Value((-1.7)), Value((0.3 + (0.1 * std::sin(a2_26370)))), Value((-2.0)), Value(0.02)}), listed({Value((-1.8)), Value((-0.28)), Value((-1.2)), Value((-0.12))}), listed({Value((-0.4)), Value((-0.5)), Value(0.8), Value((-0.36))}), listed({Value(1.5), Value((-0.34)), Value(1.6), Value((-0.1))})}), ({ const Value t50061[] = {listed({Value(104.0), Value(104.0), Value(98.0)})}; call(f3_26367, undefined, t50061, uint32_t(1)); }), Value(false)}; invoke(t50059, NM(481), SITE(31425), t50060, uint32_t(3)); }); });
(void)({ const Value t50062 = P14_26368; ({ const Value t50063[] = {listed({listed({Value(0.5), Value((-0.2))}), listed({Value(0.2), Value((-0.6)), Value((-0.1)), Value((-0.62))}), listed({Value(0.1), Value((-0.3)), Value(0.3), Value((-0.2))})}), ({ const Value t50064[] = {listed({Value(84.0), Value(86.0), Value(82.0)})}; call(f3_26367, undefined, t50064, uint32_t(1)); }), Value(false)}; invoke(t50062, NM(481), SITE(31426), t50063, uint32_t(3)); }); });
(void)({ const Value t50065 = g0_26371; set(c2_26369, NM(45), t50065, SITE(31427)); t50065; });
if ((std::sin(((num(get(K_26360, NM(123), SITE(31428))) * 0.4) + (k_26365 * 9.0))) > 0.5)) {
{
(void)({ const Value t50066 = P14_26368; ({ const Value t50067[] = {listed({listed({Value(1.2), Value(0.06)}), listed({Value(1.4), Value(0.4), Value(1.7), Value(0.3)}), listed({Value(1.86), Value(0.16), Value(1.7), Value(0.04)})}), ({ const Value t50068[] = {listed({Value(128.0), Value(124.0), Value(114.0)})}; call(f3_26367, undefined, t50068, uint32_t(1)); }), Value(false)}; invoke(t50066, NM(481), SITE(31429), t50067, uint32_t(3)); }); });
(void)({ const Value t50073 = ({ const Value t50069 = K_26360; ({ const Value t50070[] = {({ const Value t50071 = K_26360; ({ const Value t50072[] = {get(get(K_26360, NM(171), SITE(31430)), NM(274), SITE(31431)), G.WHITE16_2535, Value(0.4)}; invoke(t50071, NM(234), SITE(31432), t50072, uint32_t(3)); }); }), Value(((0.5 * num(get(get(K_26360, NM(171), SITE(31433)), NM(263), SITE(31434)))) + 0.1))}; invoke(t50069, NM(233), SITE(31435), t50070, uint32_t(2)); }); }); set(c2_26369, NM(25), t50073, SITE(31436)); t50073; });
(void)({ const Value t50074 = c2_26369; invoke(t50074, NM(159), SITE(31437), nullptr, uint32_t(0)); });
(void)({ const Value t50075 = c2_26369; ({ const Value t50076[] = {({ const Value t50077 = P14_26368; ({ const Value t50078[] = {Value(1.6)}; invoke(t50077, NM(83), SITE(31438), t50078, uint32_t(1)); }); }), ({ const Value t50079 = P14_26368; ({ const Value t50080[] = {Value(0.02)}; invoke(t50079, NM(241), SITE(31439), t50080, uint32_t(1)); }); }), Value((0.9 * m3_26363)), Value((0.14 * m3_26363)), Value(0.0), Value(0.0), Value(G.TAU43_2534)}; invoke(t50075, NM(160), SITE(31440), t50076, uint32_t(7)); }); });
(void)({ const Value t50081 = c2_26369; invoke(t50081, NM(161), SITE(31441), nullptr, uint32_t(0)); });
(void)({ const Value t50082 = P14_26368; ({ const Value t50083[] = {listed({listed({Value(1.2), Value(0.06)}), listed({Value(1.4), Value(0.4), Value(1.7), Value(0.3)}), listed({Value(1.86), Value(0.16), Value(1.7), Value(0.04)})}), ({ const Value t50084[] = {listed({Value(128.0), Value(124.0), Value(114.0)})}; call(f3_26367, undefined, t50084, uint32_t(1)); }), Value(false)}; invoke(t50082, NM(481), SITE(31442), t50083, uint32_t(3)); }); });
}
}
return undefined;
}
// down5 87334
bool f3013(Value k_26588, Box* S37_26505) { 
return ((equal(element(get(S37_26505->v, NM(112), SITE(31941)), k_26588), Value(0.0)) && equal(element(get(S37_26505->v, NM(167), SITE(31942)), k_26588), Value(0.0))) && !truthy(element(get(S37_26505->v, NM(301), SITE(31943)), k_26588)));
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
// G16 90222
Value f3186(Value X_27715, Value world_27701) { 
return ({ const Value t53435 = world_27701; ({ const Value t53436[] = {X_27715}; invoke(t53435, NM(40), SITE(33552), t53436, uint32_t(1)); }); });
}
// tone 91639
Value w3296(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28527 = c.fn->held_()[0];  Value v_28531 = c[0]; 
return ({ const Value t55148[] = {K_28527, ({ const Value t55149[] = {v_28531}; call(G.hexa_2831, undefined, t55149, uint32_t(1)); }), Value(0.82)}; call(G.lit4_2816, undefined, t55148, uint32_t(3)); });
}
// function 95207
Value w3447(const Call& c) { (void)c;   const Value a2_29724 = c.fn->held_()[0]; const double w_29725 = num(c.fn->held_()[1]);  Value __29739 = c[0]; Value e_29740 = c[1]; 
return listed({listed({a2_29724, Value((0.3 + (num(e_29740) * 0.34)))}), listed({add(a2_29724, Value(w_29725)), Value((0.3 + (num(e_29740) * 0.34)))})});
}
// function 97035
Value w3622(const Call& c) { (void)c;   const double y_30965 = num(c.fn->held_()[0]); const double a2_30955 = num(c.fn->held_()[1]); const Value L__30963 = c.fn->held_()[2]; const Value w_30959 = c.fn->held_()[3]; const Value K_30953 = c.fn->held_()[4]; const Value e_30964 = c.fn->held_()[5]; const Value s2_30957 = c.fn->held_()[6]; const double d_30966 = num(c.fn->held_()[7]);  Value i_30976 = c[0]; 
return listed({listed({Value(f3621((0.2 + (num(i_30976) * 0.17)), a2_30955, L__30963, w_30959)), Value(((y_30965 + f3620((0.2 + (num(i_30976) * 0.17)), K_30953, e_30964, s2_30957, d_30966, L__30963)) + 0.28))}), listed({Value(f3621((0.24 + (num(i_30976) * 0.17)), a2_30955, L__30963, w_30959)), Value((y_30965 + f3620((0.2 + (num(i_30976) * 0.17)), K_30953, e_30964, s2_30957, d_30966, L__30963)))}), listed({Value(f3621((0.2 + (num(i_30976) * 0.17)), a2_30955, L__30963, w_30959)), Value(((y_30965 + f3620((0.2 + (num(i_30976) * 0.17)), K_30953, e_30964, s2_30957, d_30966, L__30963)) - 0.28))})});
}
// e 101032
Value f3681(Value y_31457, Value d_31458, Value p_31452, double q2_31455, Value out10_31442) { Globals& G = *now_; 
Value v_31459 = ({ const Value t62129[] = {p_31452, add(Value(q2_31455), d_31458)}; call(G.bow2_3193, undefined, t62129, uint32_t(2)); });
return listed({({ Value t62130 = get(p_31452, NM(7), SITE(38302)); add(t62130, Value((num(get(p_31452, NM(128), SITE(38303))) * num(v_31459)))); }), Value((num(y_31457) - num(get(out10_31442, NM(8), SITE(38304))))), ({ Value t62131 = get(p_31452, NM(108), SITE(38305)); add(t62131, Value((num(get(p_31452, NM(115), SITE(38306))) * num(v_31459)))); })});
}
Value w3681(const Call& c) { (void)c; const Value p_31452 = c.fn->held_()[0]; const double q2_31455 = num(c.fn->held_()[1]); const Value out10_31442 = c.fn->held_()[2]; return Value(f3681(c[0], c[1], p_31452, q2_31455, out10_31442)); }
// frost 101349
Value f3701(Value c2_31661, Value sc_31633) { 
return ({ const Value t62451 = sc_31633; ({ const Value t62452[] = {c2_31661, Value(0.9)}; invoke(t62451, NM(281), SITE(38456), t62452, uint32_t(2)); }); });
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
// F6 102321
Value f3772(Value s2_32273, Value C5_32269, Value sc_32260, Value out10_32264) { 
Value p_32274 = ({ const Value t63417 = C5_32269; ({ const Value t63418[] = {s2_32273}; invoke(t63417, NM(176), SITE(38921), t63418, uint32_t(1)); }); });
if (!truthy(p_32274)) {
(void)({ const Value t63419 = C5_32269; ({ const Value t63420[] = {s2_32273, (p_32274 = ({ const Value t63421 = sc_32260; ({ const Value t63422[] = {s2_32273, out10_32264}; invoke(t63421, NM(173), SITE(38922), t63422, uint32_t(2)); }); }))}; invoke(t63419, NM(179), SITE(38923), t63420, uint32_t(2)); }); });
}
return p_32274;
}
Value w3772(const Call& c) { (void)c; const Value C5_32269 = c.fn->held_()[0]; const Value sc_32260 = c.fn->held_()[1]; const Value out10_32264 = c.fn->held_()[2]; return Value(f3772(c[0], C5_32269, sc_32260, out10_32264)); }
// function 104903
Value w3863(const Call& c) { (void)c;   const Value out10_32660 = c.fn->held_()[0]; const Value L3_32661 = c.fn->held_()[1]; const Value R3_32662 = c.fn->held_()[2];  Value i_32903 = c[0]; Value X_32904 = c[1]; Value h4_32905 = c[2]; 
if (less(({ const Value t64263[] = {Value(0.0)}; call(h4_32905, undefined, t64263, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t64264 = out10_32660; ({ const Value t64265[] = {made(SHAPE(584), {listed({listed({X_32904, add(L3_32661, Value(0.5))}), listed({add(X_32904, Value(1.0)), Value((-2.0))}), listed({add(X_32904, Value(0.4)), R3_32662})}), Value(0.05), listed({Value(0.62), Value(0.62), Value(0.62)})})}; invoke(t64264, NM(2), SITE(39275), t64265, uint32_t(1)); }); });
}
return undefined;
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
// function 107677
Value w3998(const Call& c) { (void)c;   Box* i_33805 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_33807 = c[0]; Value y2_33808 = c[1]; Value b_33809 = c[2]; 
return listed({(truthy(double(i32(num(i_33805->v)) & i32(1.0))) ? b_33809 : x_33807), Value((num(y2_33808) * 1.3))});
}
// function 107829
Value w4037(const Call& c) { (void)c;     Value m3_33991 = c[0]; 
return made(SHAPE(599), {m3_33991, f4034(get(m3_33991, NM(183), SITE(40916))), get(m3_33991, NM(450), SITE(40917))});
}
// round13 107841
double f4043(Value p_34005, Value q2_34006) { 
return (((!truthy(get(p_34005, NM(77), SITE(40975))) || !truthy(get(q2_34006, NM(77), SITE(40976)))) || (!equal(get(get(p_34005, NM(77), SITE(40977)), NM(56), SITE(40978)), TX(1857)) && !equal(get(get(q2_34006, NM(77), SITE(40979)), NM(56), SITE(40980)), TX(1857)))) ? 0.0 : (0.25 * ({ Value t66363 = get(get(p_34005, NM(77), SITE(40971)), NM(862), SITE(40972)); Jmin(num(t66363), num(get(get(q2_34006, NM(77), SITE(40973)), NM(862), SITE(40974)))); })));
}
// at14 108177
Value f4082(Value x_34277, Value y_34278, Value b_34279, Value ex_34274, Value eb_34275) { 
return listed({Value(({ double t66723 = (num(element(ex_34274, 0.0)) * num(x_34277)); (t66723 + (num(element(eb_34275, 0.0)) * num(b_34279))); })), y_34278, Value(({ double t66724 = (num(element(ex_34274, 1.0)) * num(x_34277)); (t66724 + (num(element(eb_34275, 1.0)) * num(b_34279))); }))});
}
Value w4082(const Call& c) { (void)c; const Value ex_34274 = c.fn->held_()[0]; const Value eb_34275 = c.fn->held_()[1]; return Value(f4082(c[0], c[1], c[2], ex_34274, eb_34275)); }
// function 112905
Value w4353(const Call& c) { (void)c;   const Value y_35956 = c.fn->held_()[0]; const Value trim__35799 = c.fn->held_()[1]; const Value two7_35784 = c.fn->held_()[2]; const Value body__35798 = c.fn->held_()[3];  Value v_35960 = c[0]; Value e_35961 = c[1]; 
return Value((num(element(f4333(add(y_35956, Value(2.0)), trim__35799, two7_35784, body__35798), e_35961)) - num(v_35960)));
}
// prof 113346
Value f4432(Value z_36402, Value O2_36342, Value len2_36112, Box* topH_36146, Value base10_36346, Value E2_36100, Box* hem_36351, Value roof4_36347, Value bay4_36348) { Globals& G = *now_; 
const Value t70667 = listOf(({ const Value t70664 = O2_36342; ({ const Value t70665[] = {({ const Value t70666[] = {z_36402, Value(1.0), Value((num(len2_36112) - 1.0))}; call(G.clamp4_222, undefined, t70666, uint32_t(3)); })}; invoke(t70664, NM(53), SITE(43720), t70665, uint32_t(1)); }); })); Value t_36403 = element(t70667, 0.0); Value b_36404 = element(t70667, 1.0);
(void)(t_36403 = ({ const Value t70672 = ({ Value t70669; t70669 = ({ const Value t70670 = topH_36146->v; if (t70670.none()) goto L70668; ({ const Value t70671[] = {z_36402}; call(t70670, undefined, t70671, uint32_t(1)); }); }); L70668: t70669; }); !t70672.none() ? t70672 : t_36403; }));
(void)(b_36404 = Value(Jmax(num(base10_36346), ({ Value t70673 = b_36404; Jmin(num(t70673), (num(t_36403) - 6.0)); }))));
if (truthy(({ const Value t70676 = get(E2_36100, NM(652), SITE(43721)); !truthy(t70676) ? t70676 : Value(less(z_36402, element(({ const Value t70674 = get(E2_36100, NM(652), SITE(43722)); ({ const Value t70675[] = {Value((-1.0))}; invoke(t70674, NM(53), SITE(43723), t70675, uint32_t(1)); }); }), 0.0), 0)); }))) {
(void)(b_36404 = Value(({ double t70678 = (num(t_36403) - 6.0); Jmin(t70678, num(({ const Value t70677[] = {get(E2_36100, NM(652), SITE(43724)), z_36402}; call(G.line4_3621, undefined, t70677, uint32_t(2)); }))); })));
} else {
if (truthy(({ const Value t70679 = hem_36351->v; !truthy(t70679) ? t70679 : Value(less(z_36402, add(element(hem_36351->v, 0.0), Value(26.0)), 0)); }))) {
(void)(b_36404 = ({ const Value t70680[] = {Value(({ Value t70681 = b_36404; Jmin(num(t70681), num(element(hem_36351->v, 1.0))); })), b_36404, ({ const Value t70682[] = {Value(((num(z_36402) - num(element(hem_36351->v, 0.0))) / 26.0))}; call(G.clamp4_222, undefined, t70682, uint32_t(1)); })}; call(G.mix3_223, undefined, t70680, uint32_t(3)); }));
}
}
(void)(t_36403 = Value(Jmin(({ Value t70683 = t_36403; Jmax(num(t70683), num(add(b_36404, Value(5.0)))); }), num(roof4_36347))));
if (truthy(({ const Value t70686 = get(E2_36100, NM(1145), SITE(43725)); !truthy(t70686) ? t70686 : Value(less(z_36402, element(({ const Value t70684 = get(E2_36100, NM(1145), SITE(43726)); ({ const Value t70685[] = {Value((-1.0))}; invoke(t70684, NM(53), SITE(43727), t70685, uint32_t(1)); }); }), 0.0), 0)); }))) {
(void)(t_36403 = Value(({ Value t70689 = t_36403; Jmin(num(t70689), ({ Value t70688 = add(b_36404, Value(5.0)); Jmax(num(t70688), num(({ const Value t70687[] = {get(E2_36100, NM(1145), SITE(43728)), z_36402}; call(G.line4_3621, undefined, t70687, uint32_t(2)); }))); })); })));
}
if (truthy(({ const Value t70691 = ({ const Value t70690 = get(E2_36100, NM(188), SITE(43729)); !truthy(t70690) ? t70690 : Value(less(z_36402, element(get(E2_36100, NM(188), SITE(43730)), 0.0), 1)); }); !truthy(t70691) ? t70691 : Value(less(z_36402, element(get(E2_36100, NM(188), SITE(43731)), 1.0), 0)); }))) {
(void)(t_36403 = Value(({ Value t70692 = t_36403; Jmax(num(t70692), num(element(get(E2_36100, NM(188), SITE(43732)), 2.0))); })));
}
if (truthy(({ const Value t70694 = ({ const Value t70693 = bay4_36348; !truthy(t70693) ? t70693 : Value(less(z_36402, element(bay4_36348, 0.0), 1)); }); !truthy(t70694) ? t70694 : Value(less(z_36402, element(bay4_36348, 1.0), 0)); }))) {
(void)(t_36403 = Value(({ Value t70695 = t_36403; Jmin(num(t70695), num(get(get(E2_36100, NM(1794), SITE(43733)), NM(13), SITE(43734)))); })));
}
return listed({t_36403, b_36404});
}
// function 113371
Value w4436(const Call& c) { (void)c;   const double g_36427 = num(c.fn->held_()[0]);  Value t_36428 = c[0]; 
return Value(((-num(t_36428)) / g_36427));
}
// big 114671
Value f4579(Value q2_37186) { Globals& G = *now_; 
Value s2_37187 = get(q2_37186, NM(77), SITE(44081)); double w_37188 = num(({ const Value t71506 = global(NM(14), SITE(44082)); ({ Arr* t71507 = array(1); spread(t71507, ({ const Value t71508 = s2_37187; ({ const Value t71509[] = {Value(function(w4580, "", 1, {}, 2))}; invoke(t71508, NM(16), SITE(44083), t71509, uint32_t(1)); }); })); const Value t71507r = invoke(t71506, NM(288), SITE(44084), t71507->a, uint32_t(t71507->n)); keep(t71507); t71507r; }); })); Value h4_37189 = element(element(s2_37187, (num(lengthOf(s2_37187, SITE(44085))) - 1.0)), 1.0); Value low9_37190 = element(element(s2_37187, 0.0), 1.0);
return ({ Obj* t71510 = object(10); t71510->put(NM(4), ({ const Value t71511 = get(q2_37186, NM(4), SITE(44086)); truthy(t71511) ? t71511 : Value(Jround((2.0 * w_37188))); })); t71510->put(NM(182), ({ const Value t71512 = get(q2_37186, NM(182), SITE(44087)); truthy(t71512) ? t71512 : h4_37189; })); t71510->put(NM(655), get(q2_37186, NM(655), SITE(44088))); t71510->put(NM(1791), s2_37187); t71510->put(NM(445), ({ const Value t71513 = get(q2_37186, NM(445), SITE(44089)); truthy(t71513) ? t71513 : G.VAN_3649; })); t71510->put(NM(924), ({ const Value t71514[] = {({ const Value t71517 = get(q2_37186, NM(924), SITE(44090)); truthy(t71517) ? t71517 : add((truthy(get(q2_37186, NM(1668), SITE(44094))) ? ({ Value t71516 = ({ Value t71515 = element(get(q2_37186, NM(1668), SITE(44091)), 0.0); add(t71515, element(get(q2_37186, NM(1668), SITE(44092)), 2.0)); }); add(t71516, element(get(q2_37186, NM(1668), SITE(44093)), 4.0)); }) : Value(w_37188)), Value(1.0)); })}; call(G.N4_3625, undefined, t71514, uint32_t(1)); })); copyInto(t71510, (truthy(get(q2_37186, NM(635), SITE(44095))) ? made(SHAPE(247), {Value(true)}) : Value(object()))); copyInto(t71510, ({ const Value t71518 = get(q2_37186, NM(1615), SITE(44096)); truthy(t71518) ? t71518 : Value(object()); })); t71510->put(NM(555), Value(function(w4581, "rear", 1, {q2_37186, low9_37190, s2_37187}, 0))); t71510->put(NM(359), Value(function(w4583, "front", 1, {q2_37186, low9_37190, s2_37187}, 0))); Value{t71510}; });
}
// run9 118920
Value f4624(double i_37411, Value side7_37412, Value shut3_37402, Value p_37401, Value n3_37403) { 
Value a2_37413 = f4622((i_37411 - 1.0), shut3_37402, p_37401, n3_37403); Value b_37414 = f4622(i_37411, shut3_37402, p_37401, n3_37403); Value c2_37415 = f4622((i_37411 + 1.0), shut3_37402, p_37401, n3_37403);
if (truthy(({ const Value t72327 = ({ const Value t72326 = get(b_37414, NM(1307), SITE(44437)); truthy(t72326) ? t72326 : Value(!truthy(a2_37413)); }); truthy(t72327) ? t72327 : Value(!truthy(c2_37415)); }))) {
return null;
}
double u_37416 = f4623(a2_37413, b_37414); double v_37417 = f4623(b_37414, c2_37415); double x_37418 = (({ Value t72328 = get(c2_37415, NM(7), SITE(44438)); (num(t72328) - num(get(a2_37413, NM(7), SITE(44439)))); }) / (u_37416 + v_37417)); double y_37419 = (({ Value t72329 = get(c2_37415, NM(8), SITE(44440)); (num(t72329) - num(get(a2_37413, NM(8), SITE(44441)))); }) / (u_37416 + v_37417));
return listed({Value(x_37418), Value(y_37419)});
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
// rest 151248
Value w4895(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_38603 = c.fn->held_()[0]; Box* own8_38578 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_38574 = c.fn->held_()[2]; Box* stamp3_38577 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_38572 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_38571 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value did_38628 = c.fn->held_()[6]; const Value hit2_38580 = c.fn->held_()[7]; Box* HANDS2_38566 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* show4_38606 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* note2_38570 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* carName2_38587 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* money2_38597 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* round53_38598 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* FAULTS2_38567 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* cap4_38595 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* the2_38589 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* canHave2_38605 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* bodily_38625 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* known4_38575 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sponsorOffers2_38607 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* OWNED2_38624 = reinterpret_cast<Box*>(c.fn->held_()[21].b);  Value s2_38906 = c[0]; Value id_38907 = c[1]; 
(void)({ const Value t75338[] = {s2_38906}; call(free4_38603, undefined, t75338, uint32_t(1)); });
Value c2_38908 = ({ const Value t75339[] = {s2_38906, id_38907}; call(own8_38578->v, undefined, t75339, uint32_t(2)); }); Value x_38909 = ({ const Value t75343 = ({ Value t75341; t75341 = ({ const Value t75342 = c2_38908; if (t75342.none()) goto L75340; get(t75342, NM(449), SITE(46763)); }); L75340: t75341; }); !truthy(t75343) ? t75343 : f4859(c2_38908); });
(void)({ const Value t75344[] = {({ const Value t75351 = ({ const Value t75347 = x_38909; !truthy(t75347) ? t75347 : Value(({ Value t75346 = get(c2_38908, NM(924), SITE(46764)); less(t75346, ({ const Value t75345[] = {s2_38906}; call(stamp3_38577->v, undefined, t75345, uint32_t(1)); }), 2); })); }); !truthy(t75351) ? t75351 : Value(!truthy(({ Value t75349; t75349 = ({ const Value t75350 = get(c2_38908, NM(1915), SITE(46765)); if (t75350.none()) goto L75348; get(t75350, NM(12), SITE(46766)); }); L75348: t75349; }))); }), TX(2811)}; call(need3_38574, undefined, t75344, uint32_t(2)); });
Value l_38910 = ({ const Value t75353 = get(({ Value t75352 = G.KITS_92; element(t75352, get(get(c2_38908, NM(449), SITE(46767)), NM(135), SITE(46768))); }), NM(626), SITE(46769)); ({ const Value t75354[] = {Value(function(w4896, "", 1, {c2_38908}, 2))}; invoke(t75353, NM(52), SITE(46770), t75354, uint32_t(1)); }); }); Value p_38911 = f4905(c2_38908, round53_38598, HANDS2_38566);
(void)({ const Value t75355[] = {s2_38906, get(p_38911, NM(477), SITE(46771))}; call(cash3_38572->v, undefined, t75355, uint32_t(2)); });
(void)({ const Value t75356[] = {s2_38906, Value((-num(get(p_38911, NM(477), SITE(46772))))), TX(2931)}; call(pay2_38571->v, undefined, t75356, uint32_t(3)); });
Value t_38912 = TX(2);
for (Walk t75357(l_38910); t75357.next();) { Value x2_38914 = t75357.now();
(void)(t_38912 = ({ Value t75359 = get(x2_38914, NM(49), SITE(46773)); f4810(s2_38906, c2_38908, t75359, ({ const Value t75358[] = {s2_38906, get(get(HANDS2_38566->v, NM(1979), SITE(46774)), NM(1974), SITE(46775))}; call(hit2_38580, undefined, t75358, uint32_t(2)); }), TX(2886), FAULTS2_38567, cap4_38595, the2_38589, canHave2_38605, bodily_38625, known4_38575, stamp3_38577, sponsorOffers2_38607, OWNED2_38624); }));
}
(void)({ const Value t75362 = ({ Value t75361 = ({ const Value t75360[] = {s2_38906}; call(stamp3_38577->v, undefined, t75360, uint32_t(1)); }); add(t75361, get(p_38911, NM(1963), SITE(46776))); }); set(c2_38908, NM(924), t75362, SITE(46777)); t75362; });
(void)({ const Value t75363 = listed({TX(2886), get(c2_38908, NM(924), SITE(46778))}); set(c2_38908, NM(53), t75363, SITE(46779)); t75363; });
(void)({ const Value t75364 = glue({TX(2933), t_38912}); set(c2_38908, NM(1879), t75364, SITE(46780)); t75364; });
(void)({ const Value t75365[] = {s2_38906, TX(2886), get(({ Value t75366 = G.KITS_92; element(t75366, get(get(c2_38908, NM(449), SITE(46781)), NM(135), SITE(46782))); }), NM(6), SITE(46783)), TX(2934), ({ const Value t75369 = ({ const Value t75367 = l_38910; ({ const Value t75368[] = {Value(function(w4897, "", 1, {}, 2))}; invoke(t75367, NM(472), SITE(46784), t75368, uint32_t(1)); }); }); ({ const Value t75370[] = {Value(0.0), Value(8.0)}; invoke(t75369, NM(211), SITE(46785), t75370, uint32_t(2)); }); }), Value(14.0), Value(false)}; call(show4_38606->v, undefined, t75365, uint32_t(7)); });
(void)({ const Value t75371[] = {s2_38906, glue({TX(2935), ({ const Value t75372[] = {get(({ Value t75373 = G.KITS_92; element(t75373, get(get(c2_38908, NM(449), SITE(46786)), NM(135), SITE(46787))); }), NM(6), SITE(46788))}; call(carName2_38587->v, undefined, t75372, uint32_t(1)); }), TX(2936), ({ const Value t75374[] = {get(p_38911, NM(477), SITE(46789))}; call(money2_38597->v, undefined, t75374, uint32_t(1)); }), TX(2762), get(p_38911, NM(1963), SITE(46790)), TX(2937)})}; call(note2_38570->v, undefined, t75371, uint32_t(2)); });
return undefined;
}
// function 151274
Value w4899(const Call& c) { (void)c;   const Value c2_38918 = c.fn->held_()[0];  Value g_38920 = c[0]; 
return Value(({ Value t75403 = get(g_38920, NM(930), SITE(46811)); !equal(t75403, get(c2_38918, NM(49), SITE(46812))); }));
}
// seen2 151429
Value f4915(Value s2_38950, Value c2_38951, Box* cond2_38586) { 
if ((!truthy(get(c2_38951, NM(403), SITE(46872))) || less(get(c2_38951, NM(1840), SITE(46873)), Value(0.0), 2))) {
return TX(2);
}
(void)eraseName(c2_38951, NM(403));
return glue({TX(2947), ({ const Value t75477[] = {get(c2_38951, NM(1840), SITE(46874))}; call(cond2_38586->v, undefined, t75477, uint32_t(1)); }), TX(2801)});
}
Value w4915(const Call& c) { (void)c; Box* cond2_38586 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f4915(c[0], c[1], cond2_38586)); }
// function 152604
Value w4945(const Call& c) { (void)c;   const Value q2_39057 = c.fn->held_()[0];  Value k2_39065 = c[0]; 
return Value(!truthy(({ const Value t75709 = q2_39057; ({ const Value t75710[] = {k2_39065}; invoke(t75709, NM(277), SITE(47101), t75710, uint32_t(1)); }); })));
}
// function 152752
Value w4971(const Call& c) { (void)c;     Value c2_39129 = c[0]; 
return listed({get(c2_39129, NM(110), SITE(47281)), made(SHAPE(747), {get(get(c2_39129, NM(1169), SITE(47282)), NM(64), SITE(47283)), ({ const Value t75878 = get(c2_39129, NM(1337), SITE(47284)); ({ const Value t75879[] = {Value(function(w4972, "", 1, {}, 2))}; invoke(t75878, NM(16), SITE(47285), t75879, uint32_t(1)); }); }), ({ const Value t75880 = get(c2_39129, NM(1337), SITE(47286)); ({ const Value t75881[] = {Value(function(w4973, "", 1, {}, 2))}; invoke(t75880, NM(16), SITE(47287), t75881, uint32_t(1)); }); }), get(get(c2_39129, NM(1169), SITE(47288)), NM(2021), SITE(47289)), ({ const Value t75882 = get(c2_39129, NM(1337), SITE(47290)); ({ const Value t75883[] = {Value(function(w4974, "", 1, {}, 2))}; invoke(t75882, NM(16), SITE(47291), t75883, uint32_t(1)); }); }), get(c2_39129, NM(982), SITE(47292)), get(get(c2_39129, NM(1169), SITE(47293)), NM(521), SITE(47294)), Value(!!truthy(get(get(c2_39129, NM(1169), SITE(47295)), NM(2022), SITE(47296))))})});
}
// function 153129
Value w5001(const Call& c) { (void)c;   const Value got_39260 = c.fn->held_()[0];  Value id_39261 = c[0]; 
return Value(({ const double t76228 = 16.0; put(got_39260, id_39261, Value(t76228)); t76228; }));
}
// function 153279
Value w5024(const Call& c) { (void)c;     Value x_39336 = c[0]; 
return element(x_39336, 0.0);
}
// clear2 153670
Value f5070(Value p_39502, Value car3_39490) { 
return ({ const Value t77052 = ({ const Value t77050 = get(car3_39490, NM(1912), SITE(48274)); ({ const Value t77051[] = {Value(function(w5071, "", 1, {p_39502}, 2))}; invoke(t77050, NM(52), SITE(48275), t77051, uint32_t(1)); }); }); set(car3_39490, NM(1912), t77052, SITE(48276)); t77052; });
}
// function 153718
Value w5073(const Call& c) { (void)c;     Value x_39505 = c[0]; 
return Value(!equal(get(x_39505, NM(181), SITE(48280)), TX(2757)));
}
// function 155440
Value w5157(const Call& c) { Globals& G = *now_; (void)c;     Value p_39841 = c[0]; 
return (equal(get(p_39841, NM(929), SITE(49945)), Value(1.0)) ? glue({get(({ Value t78617 = G.CLASSES_4651; element(t78617, get(p_39841, NM(2058), SITE(49937))); }), NM(64), SITE(49938)), TX(3590), get(p_39841, NM(2031), SITE(49939)), TX(3591)}) : glue({({ const Value t78618[] = {({ const Value t78619[] = {get(p_39841, NM(929), SITE(49940))}; call(G.nth_4836, undefined, t78619, uint32_t(1)); })}; call(G.cap3_4678, undefined, t78618, uint32_t(1)); }), TX(3474), get(({ Value t78620 = G.CLASSES_4651; element(t78620, get(p_39841, NM(2058), SITE(49941))); }), NM(64), SITE(49942)), TX(3592), get(p_39841, NM(2031), SITE(49943)), TX(3593), get(p_39841, NM(457), SITE(49944)), TX(3594)}));
}
// winter2 155461
Value f5160(Value s2_39847, Value k_39848) { Globals& G = *now_; 
Value w_39849 = element(made(SHAPE(822), {Value(function(w5161, "work", 0, {s2_39847}, 2)), Value(function(w5162, "build", 0, {s2_39847}, 2)), Value(function(w5165, "south", 0, {s2_39847}, 2))}), k_39848);
(void)({ const Value t78633[] = {w_39849, TX(3597)}; call(G.need2_4791, undefined, t78633, uint32_t(2)); });
(void)call(w_39849, undefined, nullptr, uint32_t(0));
(void)({ const Value t78634 = null; set(s2_39847, NM(479), t78634, SITE(49959)); t78634; });
({ const Value t78635 = s2_39847; const Value t78637 = get(t78635, NM(395), SITE(49960)); const double t78638 = (num(t78637) + 1.0); set(t78635, NM(395), Value(t78638), SITE(49961)); t78638; });
(void)({ const double t78639 = 1.0; set(s2_39847, NM(1901), Value(t78639), SITE(49962)); t78639; });
(void)({ const Value t78640 = Value(object()); set(s2_39847, NM(1949), t78640, SITE(49963)); t78640; });
(void)({ const Value t78643 = ({ const Value t78641 = global(NM(50), SITE(49964)); ({ const Value t78642[] = {G.CLASSES_4651}; invoke(t78641, NM(442), SITE(49965), t78642, uint32_t(1)); }); }); ({ const Value t78644[] = {Value(function(w5167, "", 1, {s2_39847}, 2))}; invoke(t78643, NM(21), SITE(49966), t78644, uint32_t(1)); }); });
for (Keys t78645(get(s2_39847, NM(1951), SITE(49967))); t78645.next();) { Value id_39863 = t78645.now();
{
Value m3_39864 = element(get(s2_39847, NM(1951), SITE(49968)), id_39863);
(void)({ const Value t78646 = get(element(G.RIVALS_4668, id_39863), NM(2019), SITE(49969)); set(m3_39864, NM(2019), t78646, SITE(49970)); t78646; });
(void)({ const double t78647 = 0.0; set(m3_39864, NM(924), Value(t78647), SITE(49971)); t78647; });
(void)({ const double t78648 = 0.0; set(m3_39864, NM(2044), Value(t78648), SITE(49972)); t78648; });
(void)({ const double t78649 = 0.0; set(m3_39864, NM(2148), Value(t78649), SITE(49973)); t78649; });
(void)({ const double t78650 = Jmax(0.0, (num(get(m3_39864, NM(2042), SITE(49974))) - 1.0)); set(m3_39864, NM(2042), Value(t78650), SITE(49975)); t78650; });
}
}
(void)({ const double t78651 = Jmax(0.0, (num(get(s2_39847, NM(2028), SITE(49976))) - 1.0)); set(s2_39847, NM(2028), Value(t78651), SITE(49977)); t78651; });
(void)({ const double t78652 = 0.0; set(s2_39847, NM(2029), Value(t78652), SITE(49978)); t78652; });
(void)({ const Value t78653 = Value(array()); set(s2_39847, NM(1928), t78653, SITE(49979)); t78653; });
(void)({ const Value t78654 = Value(array()); set(s2_39847, NM(1927), t78654, SITE(49980)); t78654; });
(void)({ const double t78655 = 0.0; set(s2_39847, NM(2034), Value(t78655), SITE(49981)); t78655; });
for (Walk t78656(get(s2_39847, NM(1391), SITE(49982))); t78656.next();) { Value c2_39865 = t78656.now();
{
(void)({ const double t78657 = 0.0; set(c2_39865, NM(924), Value(t78657), SITE(49983)); t78657; });
(void)({ const Value t78658 = null; set(c2_39865, NM(1879), t78658, SITE(49984)); t78658; });
(void)eraseName(c2_39865, NM(2084));
if (truthy(({ const Value t78659 = get(c2_39865, NM(1915), SITE(49985)); !truthy(t78659) ? t78659 : Value(!equal(get(get(c2_39865, NM(1915), SITE(49986)), NM(85), SITE(49987)), TX(2742))); }))) {
(void)({ Value t78661 = get(c2_39865, NM(1915), SITE(49990)); ({ const double t78660 = Jmax(1.0, num(get(get(c2_39865, NM(1915), SITE(49988)), NM(12), SITE(49989)))); set(t78661, NM(12), Value(t78660), SITE(49991)); t78660; }); });
}
}
}
for (Walk t78662(({ const Value t78663 = global(NM(50), SITE(49992)); ({ const Value t78664[] = {get(s2_39847, NM(1926), SITE(49993))}; invoke(t78663, NM(442), SITE(49994), t78664, uint32_t(1)); }); })); t78662.next();) { Value x_39866 = t78662.now();
if (truthy(({ const Value t78667 = ({ const Value t78665 = x_39866; ({ const Value t78666[] = {TX(2783)}; invoke(t78665, NM(354), SITE(49995), t78666, uint32_t(1)); }); }); !truthy(t78667) ? t78667 : Value(!equal(x_39866, TX(3598))); }))) {
(void)eraseAt(get(s2_39847, NM(1926), SITE(49996)), x_39866);
}
}
(void)f5040(s2_39847);
(void)({ const Value t78668[] = {s2_39847, glue({TX(3599), get(s2_39847, NM(395), SITE(49997)), TX(2762), ({ const Value t78669[] = {s2_39847, TX(2710), listed({TX(3600), TX(3601), TX(3602)})}; call(G.say2_4613, undefined, t78669, uint32_t(3)); })})}; call(G.note_4681, undefined, t78668, uint32_t(2)); });
return undefined;
}
// lift3 157159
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
// function 157233
Value w5306(const Call& c) { (void)c;     Value q2_40330 = c[0]; 
return Value(!equal(get(q2_40330, NM(101), SITE(50910)), TX(203)));
}
// function 157564
Value w5328(const Call& c) { Globals& G = *now_; (void)c;   const Value y_40413 = c.fn->held_()[0]; const double v_40412 = num(c.fn->held_()[1]);  Value p2_40419 = c[0]; 
(void)({ const Value t80098 = p2_40419; ({ const Value t80099[] = {Value(0.0), Value(0.45), Value(0.5)}; invoke(t80098, NM(315), SITE(51028), t80099, uint32_t(3)); }); });
(void)({ const Value t80100[] = {p2_40419, Value(Jmax(0.14, (num(y_40413) - 0.035))), Value((0.4 + (0.4 * v_40412)))}; call(G.jack_1510, undefined, t80100, uint32_t(3)); });
(void)({ const Value t80101[] = {p2_40419, Value(Jmax(0.14, (num(y_40413) - 0.035)))}; call(G.wood3_4941, undefined, t80101, uint32_t(2)); });
return undefined;
}
// function 158016
Value w5381(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40532 = c.fn->held_()[0];  Value p2_40608 = c[0]; 
(void)({ const Value t80493 = p2_40608; ({ const Value t80494[] = {Value((-0.03)), Value((-0.03)), Value(0.92), Value(0.68), TX(3988)}; invoke(t80493, NM(126), SITE(51234), t80494, uint32_t(5)); }); });
(void)({ const Value t80495 = p2_40608; ({ const Value t80496[] = {Value(0.0), Value(0.0), Value(0.86), Value(0.62), TX(4015)}; invoke(t80495, NM(126), SITE(51235), t80496, uint32_t(5)); }); });
(void)({ const Value t80497 = p2_40608; ({ const Value t80498[] = {Value(0.5), Value(0.3), Value(0.3), Value(0.16), TX(4016), Value(0.0)}; invoke(t80497, NM(216), SITE(51236), t80498, uint32_t(6)); }); });
Value C5_40609 = TX(4017); Value q3_40610 = ({ const Value t80501 = ({ Value t80500 = G.SAID_4979; element(t80500, ({ const Value t80499 = get(s2_40532, NM(2202), SITE(51237)); !t80499.none() ? t80499 : Value(0.0); })); }); ({ const Value t80502[] = {TX(488)}; invoke(t80501, NM(20), SITE(51238), t80502, uint32_t(1)); }); });
(void)({ const Value t80503 = p2_40608; ({ const Value t80504[] = {element(q3_40610, 0.0), Value(0.43), Value(0.45), Value(0.095), C5_40609}; invoke(t80503, NM(122), SITE(51239), t80504, uint32_t(5)); }); });
(void)({ const Value t80505 = p2_40608; ({ const Value t80506[] = {element(q3_40610, 1.0), Value(0.43), Value(0.33), Value(0.095), C5_40609}; invoke(t80505, NM(122), SITE(51240), t80506, uint32_t(5)); }); });
(void)({ const Value t80507 = p2_40608; ({ const Value t80508[] = {listed({listed({Value(0.14), Value(0.29)}), listed({Value(0.72), Value(0.28)})}), TX(4018), Value(0.008)}; invoke(t80507, NM(183), SITE(51241), t80508, uint32_t(3)); }); });
(void)({ const Value t80509 = p2_40608; ({ const Value t80510[] = {TX(4019), Value(0.2), Value(0.17), Value(0.06), TX(4020)}; invoke(t80509, NM(122), SITE(51242), t80510, uint32_t(5)); }); });
(void)({ const Value t80511 = p2_40608; ({ const Value t80512[] = {TX(4021), Value(0.2), Value(0.1), Value(0.06), TX(4020)}; invoke(t80511, NM(122), SITE(51243), t80512, uint32_t(5)); }); });
(void)({ const Value t80513 = p2_40608; ({ const Value t80514[] = {TX(4022), Value(0.2), Value(0.03), Value(0.06), TX(4020)}; invoke(t80513, NM(122), SITE(51244), t80514, uint32_t(5)); }); });
{ double n3_40611 = 0.0;
for (; ({ double t80517 = n3_40611; less(Value(t80517), ({ const Value t80516 = get(s2_40532, NM(2203), SITE(51245)); truthy(t80516) ? t80516 : Value(1.0); }), 0); }); (n3_40611 = (n3_40611 + 1.0))) {
{
double a2_40612 = ({ double t80518 = (0.46 + (n3_40611 * 0.035)); (t80518 + (double(i32((n3_40611 / 5.0)) | i32(0.0)) * 0.03)); });
if ((Jmod(n3_40611, 5.0) == 4.0)) {
(void)({ const Value t80519 = p2_40608; ({ const Value t80520[] = {listed({listed({Value((a2_40612 - 0.13)), Value(0.07)}), listed({Value((a2_40612 - 0.02)), Value(0.15)})}), C5_40609, Value(0.008)}; invoke(t80519, NM(183), SITE(51246), t80520, uint32_t(3)); }); });
} else {
(void)({ const Value t80521 = p2_40608; ({ const Value t80522[] = {listed({listed({Value(a2_40612), Value(0.06)}), listed({Value((a2_40612 + 0.004)), Value(0.16)})}), C5_40609, Value(0.008)}; invoke(t80521, NM(183), SITE(51247), t80522, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t80523 = p2_40608; ({ const Value t80524[] = {Value(0.06), Value((-0.05)), Value(0.09), Value(0.018), TX(4023)}; invoke(t80523, NM(126), SITE(51248), t80524, uint32_t(5)); }); });
(void)({ const Value t80525 = p2_40608; ({ const Value t80526[] = {Value(0.6), Value((-0.052)), Value(0.13), Value(0.03), TX(4024)}; invoke(t80525, NM(126), SITE(51249), t80526, uint32_t(5)); }); });
return undefined;
}
// function 158071
Value w5387(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40624 = c[0]; 
(void)({ const Value t80583 = p2_40624; ({ const Value t80584[] = {Value(0.0), Value(0.0), Value(1.02), Value(0.46), TX(4030)}; invoke(t80583, NM(126), SITE(51275), t80584, uint32_t(5)); }); });
(void)({ const Value t80585 = G.HAM_4982; ({ const Value t80586[] = {Value(function(w5388, "", 2, {p2_40624}, 2))}; invoke(t80585, NM(21), SITE(51276), t80586, uint32_t(1)); }); });
return undefined;
}
// function 158452
Value w5413(const Call& c) { Globals& G = *now_; (void)c;     Value p3_40700 = c[0]; 
return ({ const Value t80768[] = {p3_40700, Value(0.14), TX(4077)}; call(G.spanner_1530, undefined, t80768, uint32_t(3)); });
}
// swap 158530
Value f5431(Value c2_40751) { Globals& G = *now_; 
const Value t80860 = c2_40751; needObject(t80860); Value G16_40752 = get(t80860, NM(425), SITE(51427)); Value i1_40753 = ({ const Value t80861 = get(c2_40751, NM(2197), SITE(51428)); !t80861.none() ? t80861 : get(G16_40752, NM(110), SITE(51429)); }); Value i2_40754 = ({ const Value t80862 = get(c2_40751, NM(2198), SITE(51430)); !t80862.none() ? t80862 : get(G16_40752, NM(110), SITE(51431)); }); Value H1_40755 = element(({ const Value t80863[] = {i1_40753}; call(G.engineSize_1516, undefined, t80863, uint32_t(1)); }), 1.0); Value H22_40756 = element(({ const Value t80864[] = {i2_40754}; call(G.engineSize_1516, undefined, t80864, uint32_t(1)); }), 1.0); Value d_40757 = ({ const Value t80865[] = {G16_40752}; call(G.side5_5002, undefined, t80865, uint32_t(1)); }); double y02_40758 = (0.24 + G.DECK3_4958); Value clear2_40759 = add(({ Value t80866 = get(G16_40752, NM(2181), SITE(51432)); add(t80866, Value(G.DECK3_4958)); }), Value(0.12)); Value far7_40760 = (less(d_40757, Value(0.0), 1) ? get(G16_40752, NM(532), SITE(51433)) : get(G16_40752, NM(534), SITE(51434))); Value mx_40761 = add(far7_40760, Value((num(d_40757) * 0.62))); Value near13_40762 = listed({({ Value t80867 = get(G16_40752, NM(1916), SITE(51435)); add(t80867, Value((num(d_40757) * 0.6))); }), Value(1.45), Value(1.25)}); Value all6_40763 = listed({get(G16_40752, NM(128), SITE(51436)), Value(1.25), Value(1.05)});
return made(SHAPE(870), {TX(2742), listed({Value(3.75), Value(8.7)}), Value(function(w5432, "view", 1, {near13_40762, all6_40763}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), TX(2885), TX(2742)}), listed({Value(8.7), TX(2885), TX(2750)}), listed({Value(11.3), TX(2885), TX(4084)})}), ({ Arr* t80868 = array(6); spread(t80868, ({ const Value t80869[] = {Value(0.3), Value(2.1)}; call(G.hauled_5005, undefined, t80869, uint32_t(2)); })); t80868->push(listed({Value(2.36), TX(3939), Value((-5.0)), Value(0.5), Value(3.64)})); t80868->push(listed({Value(3.86), TX(3939), Value((-5.0)), Value(0.5), Value(5.2)})); spread(t80868, ({ const Value t80870[] = {Value(5.4), Value(7.0)}; call(G.hauled_5005, undefined, t80870, uint32_t(2)); })); t80868->push(listed({Value(7.58), TX(3939), Value((-5.0)), Value(0.5), Value(8.53)})); t80868->push(listed({Value(11.4), TX(791)})); Value{t80868}; }), listed({Value(9.7), Value(10.6)}), Value(function(w5433, "at", 1, {Value(y02_40758), clear2_40759, far7_40760, d_40757, mx_40761, G16_40752, i1_40753, i2_40754, H1_40755, H22_40756}, 0))});
}
Value w5431(const Call& c) { (void)c;  return Value(f5431(c[0])); }
// function 158804
Value w5438(const Call& c) { (void)c;     Value q3_40804 = c[0]; 
return listed({get(q3_40804, NM(49), SITE(51467)), q3_40804});
}
// function 160323
Value w5562(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_41171 = c.fn->held_()[0];  Value p2_41173 = c[0]; 
if (equal(n3_41171, Value(0.0))) {
(void)({ const Value t82263 = p2_41173; ({ const Value t82264[] = {({ const Value t82265 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t82266[] = {Value(function(w5563, "", 1, {}, 2))}; invoke(t82265, NM(16), SITE(52159), t82266, uint32_t(1)); }); }), TX(1661), G.INK13_5087, Value(0.004)}; invoke(t82263, NM(221), SITE(52160), t82264, uint32_t(4)); }); });
}
if (equal(n3_41171, Value(1.0))) {
{
(void)({ const Value t82267 = p2_41173; ({ const Value t82268[] = {Value(0.0), Value(0.0), Value(0.022), TX(1635), G.INK13_5087, Value(0.004)}; invoke(t82267, NM(112), SITE(52161), t82268, uint32_t(6)); }); });
(void)({ const Value t82269 = p2_41173; ({ const Value t82270[] = {Value(0.0), Value(0.0), Value(0.009), TX(4349), Value(0.0)}; invoke(t82269, NM(112), SITE(52162), t82270, uint32_t(5)); }); });
}
}
if (equal(n3_41171, Value(2.0))) {
{
(void)({ const Value t82271 = p2_41173; ({ const Value t82272[] = {Value(0.0), Value(0.0), Value(0.022), TX(1660), G.INK13_5087, Value(0.004)}; invoke(t82271, NM(112), SITE(52163), t82272, uint32_t(6)); }); });
(void)({ const Value t82273 = p2_41173; ({ const Value t82274[] = {listed({listed({Value((-0.015)), Value((-0.008))}), listed({Value(0.015), Value(0.008)})}), TX(4352), Value(0.007)}; invoke(t82273, NM(183), SITE(52164), t82274, uint32_t(3)); }); });
}
}
if (equal(n3_41171, Value(3.0))) {
{
(void)({ const Value t82275 = p2_41173; ({ const Value t82276[] = {Value(0.0), Value(0.0), Value(0.013), TX(4350), G.INK13_5087, Value(0.004)}; invoke(t82275, NM(112), SITE(52165), t82276, uint32_t(6)); }); });
for (Walk t82277(listed({Value((-1.0)), Value(1.0)})); t82277.next();) { Value d_41175 = t82277.now();
(void)({ const Value t82278 = p2_41173; ({ const Value t82279[] = {Value((num(d_41175) * 0.026)), Value(0.005), Value(0.016), Value(0.01), TX(4351), G.INK13_5087, Value(0.004)}; invoke(t82278, NM(216), SITE(52166), t82279, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 160348
Value w5566(const Call& c) { Globals& G = *now_; (void)c;   const Value Q2_41185 = c.fn->held_()[0]; const Value i_41192 = c.fn->held_()[1]; const Value j_41193 = c.fn->held_()[2];  Value q2_41195 = c[0]; Value k_41196 = c[1]; 
return (truthy(k_41196) ? ({ Value t82316 = ({ const Value t82315[] = {element(element(Q2_41185, i_41192), 1.0), element(element(Q2_41185, j_41193), 1.0), Value(0.3)}; call(G.mix25_5083, undefined, t82315, uint32_t(3)); }); add(t82316, Value((truthy(i_41192) ? 0.02 : 0.01))); }) : q2_41195);
}
// function 161451
Value w5747(const Call& c) { (void)c;   const double dy_41721 = num(c.fn->held_()[0]); const Value run9_41726 = c.fn->held_()[1]; const Value G16_41711 = c.fn->held_()[2]; const Value drip2_41720 = c.fn->held_()[3]; const Value deep4_41728 = c.fn->held_()[4]; const Value lit6_41729 = c.fn->held_()[5];  Value p_41745 = c[0]; 
for (Walk t83393(listed({listed({Value(0.0), Value(0.3), Value(0.016)}), listed({Value(0.07), Value(0.17), Value(0.012)}), listed({Value((-0.055)), Value(0.11), Value(0.011)})})); t83393.next();) { const Value t83394 = listOf(t83393.now()); Value dx_41746 = element(t83394, 0.0); Value l_41747 = element(t83394, 1.0); Value w_41748 = element(t83394, 2.0);
{
double y_41749 = (dy_41721 - ({ double t83395 = (num(l_41747) * num(run9_41726)); (t83395 * (truthy(get(G16_41711, NM(1133), SITE(52905))) ? 0.36 : 1.0)); }));
(void)({ const Value t83396 = p_41745; ({ const Value t83397[] = {listed({listed({add(drip2_41720, dx_41746), Value(dy_41721)}), listed({add(drip2_41720, dx_41746), Value(y_41749)})}), deep4_41728, w_41748}; invoke(t83396, NM(183), SITE(52906), t83397, uint32_t(3)); }); });
(void)({ const Value t83398 = p_41745; ({ const Value t83399[] = {add(drip2_41720, dx_41746), Value(y_41749), Value((num(w_41748) * 0.95)), deep4_41728, Value(0.0)}; invoke(t83398, NM(112), SITE(52907), t83399, uint32_t(5)); }); });
(void)({ const Value t83400 = p_41745; ({ const Value t83401[] = {Value(({ Value t83402 = add(drip2_41720, dx_41746); (num(t83402) - (num(w_41748) * 0.3)); })), Value((y_41749 + (num(w_41748) * 0.2))), Value((num(w_41748) * 0.3)), lit6_41729, Value(0.0)}; invoke(t83400, NM(112), SITE(52908), t83401, uint32_t(5)); }); });
}
}
return undefined;
}
// small10 161686
Value f5789(Value c2_41940, Value what_41941) { Globals& G = *now_; 
const Value t83774 = c2_41940; needObject(t83774); Value G16_41942 = get(t83774, NM(425), SITE(53112)); Value ex_41943 = get(G16_41942, NM(1916), SITE(53113)); double y_41944 = 0.42; Value mx_41945 = add(ex_41943, Value(0.62)); bool big3_41946 = equal(what_41941, TX(1110)); Value part_41947 = element(made(SHAPE(971), {Value(1.0), Value(1.0), Value(1.0), Value(0.0)}), what_41941);
return made(SHAPE(848), {what_41941, listed({add(ex_41943, Value(0.35)), Value(0.8), Value(2.1)}), Value(4.6), listed({Value(0.9), Value(3.5)}), listed({listed({Value(1.0), get(c2_41940, NM(909), SITE(53114)), ((big3_41946 && equal(get(c2_41940, NM(909), SITE(53115)), TX(2884))) ? TX(4510) : what_41941)})}), ({ Arr* t83775 = array(3); spread(t83775, ({ const Value t83776[] = {({ const Value t83777[] = {Value(0.02), Value(0.9)}; call(G.backs2_4924, undefined, t83777, uint32_t(2)); }), TX(3932)}; call(G.cue_4928, undefined, t83776, uint32_t(2)); })); spread(t83775, (equal(what_41941, TX(3930)) ? listed({listed({Value(1.0), TX(4504), Value(0.0), Value(0.5), Value(3.4)})}) : Value(array()))); spread(t83775, (big3_41946 ? listed({listed({Value(2.13), TX(3939), Value((-5.0)), Value(0.5), Value(3.87)})}) : ({ const Value t83778[] = {({ const Value t83779[] = {Value(3.62), Value(4.6)}; call(G.backs2_4924, undefined, t83779, uint32_t(2)); }), TX(3932)}; call(G.cue_4928, undefined, t83778, uint32_t(2)); }))); Value{t83775}; }), Value(function(w5790, "at", 1, {Value(big3_41946), c2_41940, mx_41945, ex_41943, Value(y_41944), what_41941, G16_41942}, 0))});
}
// fx 161886
Value w5839(const Call& c) { Globals& G = *now_; (void)c;   const Value arc2_42108 = c.fn->held_()[0]; const Value wux_42110 = c.fn->held_()[1]; const Value wy_42105 = c.fn->held_()[2]; const Value t_42107 = c.fn->held_()[3]; const Value gr_42112 = c.fn->held_()[4]; const Value gx_42113 = c.fn->held_()[5];  Value x_42116 = c[0]; Value V3_42117 = c[1]; Value X_42118 = c[2]; 
if (truthy(arc2_42108)) {
(void)({ const Value t84062[] = {x_42116, ({ const Value t84063[] = {wux_42110}; call(X_42118, undefined, t84063, uint32_t(1)); }), Value(({ Value t84064 = get(V3_42117, NM(8), SITE(53266)); (num(t84064) - (num(wy_42105) * num(get(V3_42117, NM(135), SITE(53267))))); })), get(V3_42117, NM(135), SITE(53268)), t_42107, Value(22.0), Value(0.7)}; call(G.sparks2_4908, undefined, t84062, uint32_t(7)); });
}
if (truthy(gr_42112)) {
(void)({ const Value t84065[] = {x_42116, ({ const Value t84066[] = {gx_42113}; call(X_42118, undefined, t84066, uint32_t(1)); }), Value(({ Value t84068 = get(V3_42117, NM(8), SITE(53269)); (num(t84068) - ({ Value t84067 = add(wy_42105, Value(0.045)); (num(t84067) * num(get(V3_42117, NM(135), SITE(53270)))); })); })), get(V3_42117, NM(135), SITE(53271)), t_42107, wy_42105}; call(G.stream5_5158, undefined, t84065, uint32_t(6)); });
}
return undefined;
}
// idle4 162688
Value f5869(Value room8_42236, double t_42237, Value P14_42238, Value s2_42239) { Globals& G = *now_; if (missing(s2_42239)) s2_42239 = Value(object()); 
if (truthy(element(G.OWN9_5127, room8_42236))) {
return ({ const Value t84300 = ({ Value t84296; t84296 = ({ const Value t84297 = element(G.OWN9_5127, room8_42236); const Value t84298 = get(t84297, NM(1864), SITE(53399)); if (t84298.none()) goto L84295; ({ const Value t84299[] = {Value(t_42237), P14_42238, s2_42239}; call(t84298, t84297, t84299, uint32_t(3)); }); }); L84295: t84296; }); truthy(t84300) ? t84300 : null; });
}
Value l_42240 = (equal(room8_42236, TX(2884)) ? listed({listed({TX(674), made(SHAPE(107), {TX(623), TX(3856)})}), listed({TX(762)}), listed({TX(988)}), listed({TX(60)}), listed({TX(1054)}), listed({TX(61), made(SHAPE(104), {TX(781)})}), listed({TX(1217)})}) : listed({listed({TX(941)}), listed({TX(61), made(SHAPE(1000), {TX(93), listed({Value(0.24), Value((-0.24))})})}), listed({TX(762)}), listed({TX(621), made(SHAPE(107), {TX(623), TX(2626)})}), listed({TX(470), made(SHAPE(1001), {listed({Value(0.4), Value((-0.34))})})}), listed({TX(920), made(SHAPE(107), {TX(4315), TX(420)})})})); double q2_42241 = (t_42237 / 7.4); double i_42242 = std::floor(q2_42241); const Value t84303 = listOf(element(l_42240, ({ Value t84302 = add(Value((i_42242 * 3.0)), ({ const Value t84301 = get(s2_42239, NM(115), SITE(53400)); truthy(t84301) ? t84301 : Value(0.0); })); Jmod(num(t84302), num(lengthOf(l_42240, SITE(53401)))); }))); Value pose3_42243 = element(t84303, 0.0); Value o_42244 = element(t84303, 1.0);
return ({ Obj* t84304 = object(6); t84304->put(NM(909), room8_42236); t84304->put(NM(7), get(P14_42238, NM(447), SITE(53402))); t84304->put(NM(113), pose3_42243); t84304->put(NM(122), Value(((q2_42241 - i_42242) * 7.4))); t84304->put(NM(114), Value((equal(room8_42236, TX(2884)) ? 1.0 : (-1.0)))); copyInto(t84304, o_42244); Value{t84304}; });
}
// bare5 175062
Value f6077() { Globals& G = *now_; 
bool h4_43063 = ((!!truthy(get(G.pad2_5854, NM(101), SITE(55397))) && !!truthy(get(get(G.S36_5584, NM(2360), SITE(55398)), NM(1445), SITE(55399)))) && !truthy(call(G.away2_5828, undefined, nullptr, uint32_t(0))));
if (!equal(({ const Value t86458 = get(G.body2_5558, NM(18), SITE(55400)); ({ const Value t86459[] = {TX(4754)}; invoke(t86458, NM(2345), SITE(55401), t86459, uint32_t(1)); }); }), Value(h4_43063))) {
{
(void)({ const Value t86460 = get(G.body2_5558, NM(18), SITE(55402)); ({ const Value t86461[] = {TX(4754), Value(h4_43063)}; invoke(t86460, NM(19), SITE(55403), t86461, uint32_t(2)); }); });
if (truthy(get(G.S36_5584, NM(930), SITE(55404)))) {
{
(void)({ Value t86463 = G.mini_5572; ({ const Value t86462 = call(G.sideWant_5773, undefined, nullptr, uint32_t(0)); set(t86463, NM(2314), t86462, SITE(55405)); t86462; }); });
(void)({ const Value t86464 = G.mini_5572; ({ const Value t86465[] = {get(G.S36_5584, NM(930), SITE(55406)), get(get(get(G.S36_5584, NM(930), SITE(55407)), NM(2117), SITE(55408)), NM(1846), SITE(55409))}; invoke(t86464, NM(2315), SITE(55410), t86465, uint32_t(2)); }); });
}
}
}
}
(void)({ Value t86468 = G.tour_5829; ({ const double t86467 = ({ const double t86466 = 0.0; set(G.strip4_5576, NM(1670), Value(t86466), SITE(55411)); t86466; }); set(t86468, NM(1670), Value(t86467), SITE(55412)); t86467; }); });
return undefined;
}
// contains 10
Value w6101(const Call& c) { (void)c;      
return Value(false);
}
// back 88
Value w6128(const Call& c) { (void)c; Value self = c.self;    Value kind3_43208 = c[0]; Value v_43209 = c[1]; 
const Value t87428 = listOf(element(get(self, NM(554), SITE(56531)), kind3_43208)); Value k_43210 = element(t87428, 0.0); Value t87429 = element(t87428, 2.0); if (t87429.undef()) t87429 = Value(0.0); Value p_43211 = t87429;
return Value(((num(v_43209) - num(p_43211)) / num(k_43210)));
}
// dynoGrid 113
Value w6130(const Call& c) { (void)c;     Value idle5_43217 = c[0]; Value redline_43218 = c[1]; Value t87442 = c[2]; if (t87442.undef()) t87442 = Value(1.0); Value limiter_43219 = t87442; Value t87443 = c[3]; if (t87443.undef()) t87443 = Value(22.0); Value n3_43220 = t87443; 
double a2_43221 = ({ double t87444 = (num(idle5_43217) * 1.3); Jmax(t87444, (num(redline_43218) * 0.2)); }); double b_43222 = (num(redline_43218) * Jmax(1.0, Jmin(num(limiter_43219), 1.2)));
return ({ const Value t87445 = global(NM(154), SITE(56534)); ({ const Value t87446[] = {made(SHAPE(11), {n3_43220}), Value(function(w6131, "", 2, {Value(a2_43221), Value(b_43222), n3_43220}, 2))}; invoke(t87445, NM(100), SITE(56535), t87446, uint32_t(2)); }); });
}
// function 319
Value w6146(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t87652 = self; invoke(t87652, NM(2461), SITE(56747), nullptr, uint32_t(0)); });
}
// function 718
Value w6208(const Call& c) { (void)c;   const double dot3_43442 = num(c.fn->held_()[0]); const double minus_43443 = num(c.fn->held_()[1]); const double n3_43441 = num(c.fn->held_()[2]);  Value a2_43451 = c[0]; Value c2_43452 = c[1]; 
return add(a2_43451, Value((equal(c2_43452, TX(2801)) ? dot3_43442 : (equal(c2_43452, TX(1372)) ? minus_43443 : n3_43441))));
}
// X 937
double f6232(double i_43607, double a2_43591, double b_43592, Value w_43588) { 
return (((i_43607 - a2_43591) / ((b_43592 - 1.0) - a2_43591)) * num(w_43588));
}
// mph 1106
bool f6260(Value U2_43709) { 
return equal(get(U2_43709, NM(115), SITE(57694)), TX(659));
}
// live 1612
Value w6304(const Call& c) { (void)c;   const Value U2_43709 = c.fn->held_()[0]; const Value oilT2_43702 = c.fn->held_()[1]; const Value water5_43703 = c.fn->held_()[2]; const Value fuel2_43704 = c.fn->held_()[3]; const Value clamp52_43700 = c.fn->held_()[4]; const Value num22_43707 = c.fn->held_()[5];  Value p_44009 = c[0]; Value S37_44010 = c[1]; Value D9_44011 = c[2]; Value v_44012 = c[3]; 
Value t_44013 = get(v_44012, NM(122), SITE(58113)); Value W8_44014 = TX(2626); Value dim12_44015 = TX(5371);
if (truthy(get(v_44012, NM(101), SITE(58114)))) {
{
(void)({ const Value t89395 = listed({listed({TX(5127), glue({Value(Jround(num(({ const Value t89385 = U2_43709; ({ const Value t89386[] = {TX(4965), ({ const Value t89387 = get(t_44013, NM(2323), SITE(58115)); !t89387.none() ? t89387 : Value(20.0); })}; invoke(t89385, NM(302), SITE(58116), t89386, uint32_t(2)); }); })))), TX(5052)}), ({ const Value t89388[] = {t_44013}; call(oilT2_43702, undefined, t89388, uint32_t(1)); })}), listed({TX(5135), glue({Value(Jround(num(({ const Value t89389 = U2_43709; ({ const Value t89390[] = {TX(4965), ({ const Value t89391 = get(t_44013, NM(2515), SITE(58117)); !t89391.none() ? t89391 : Value(20.0); })}; invoke(t89389, NM(302), SITE(58118), t89390, uint32_t(2)); }); })))), TX(5052)}), ({ const Value t89392[] = {t_44013}; call(water5_43703, undefined, t89392, uint32_t(1)); })}), listed({TX(5131), glue({Value(Jround((100.0 * num(({ const Value t89393[] = {t_44013, D9_44011}; call(fuel2_43704, undefined, t89393, uint32_t(2)); }))))), TX(4815)}), ({ const Value t89394[] = {t_44013, D9_44011}; call(fuel2_43704, undefined, t89394, uint32_t(2)); })})}); ({ const Value t89396[] = {Value(function(w6305, "", 2, {p_44009, dim12_44015, W8_44014, clamp52_43700}, 2))}; invoke(t89395, NM(21), SITE(58119), t89396, uint32_t(1)); }); });
(void)({ const Value t89397 = p_44009; ({ const Value t89398[] = {TX(5372), Value(115.5), Value((-32.0)), Value(7.0), dim12_44015, made(SHAPE(1128), {Value(32.0), Value(9.0)})}; invoke(t89397, NM(596), SITE(58120), t89398, uint32_t(6)); }); });
}
}
(void)({ const Value t89399 = p_44009; ({ const Value t89400[] = {get(v_44012, NM(35), SITE(58121)), Value(115.5), Value((-14.0)), Value(19.0), ({ const Value t89401 = v_44012; ({ const Value t89402[] = {W8_44014, TX(5373)}; invoke(t89401, NM(239), SITE(58122), t89402, uint32_t(2)); }); }), made(SHAPE(1129), {Value(0.74), Value(0.15), Value(0.35), Value(26.0)})}; invoke(t89399, NM(2508), SITE(58123), t89400, uint32_t(6)); }); });
(void)({ const Value t89403[] = {p_44009, get(v_44012, NM(899), SITE(58124)), Value(115.5), Value(27.0), Value(17.0), W8_44014, Value(32.0)}; call(num22_43707, undefined, t89403, uint32_t(7)); });
(void)({ const Value t89404 = p_44009; ({ const Value t89405[] = {get(v_44012, NM(2517), SITE(58125)), Value(115.5), Value(42.0), Value(7.0), dim12_44015, made(SHAPE(1117), {Value(1.0), Value(32.0)})}; invoke(t89404, NM(37), SITE(58126), t89405, uint32_t(6)); }); });
(void)({ const Value t89406 = p_44009; ({ const Value t89407[] = {Value(0.0), Value((-2.0)), ({ const Value t89408 = p_44009; ({ const Value t89409[] = {S37_44010, get(v_44012, NM(0), SITE(58127))}; invoke(t89408, NM(1385), SITE(58128), t89409, uint32_t(2)); }); }), TX(5178), Value(77.0), Value(5.0), ({ const Value t89410 = p_44009; ({ const Value t89411[] = {Value(0.0), Value((-4.0)), Value(0.0), Value(4.0), TX(265), TX(5374)}; invoke(t89410, NM(1062), SITE(58129), t89411, uint32_t(6)); }); }), Value(13.0)}; invoke(t89406, NM(552), SITE(58130), t89407, uint32_t(8)); }); });
(void)({ const Value t89412 = p_44009; ({ const Value t89413[] = {Value(0.0), Value((-2.0)), Value(7.4), TX(5375)}; invoke(t89412, NM(231), SITE(58131), t89413, uint32_t(4)); }); });
(void)({ const Value t89414 = p_44009; ({ const Value t89415[] = {Value(0.0), Value((-2.0)), Value(7.4), Value(1.0), TX(5376)}; invoke(t89414, NM(47), SITE(58132), t89415, uint32_t(5)); }); });
return undefined;
}
// back 3058
Value w6427(const Call& c) { (void)c; Value self = c.self;  const Value figured_43728 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1]; const Value TOP13_43720 = c.fn->held_()[2]; const Value bodyOf3_43710 = c.fn->held_()[3]; const Value U2_43709 = c.fn->held_()[4];  Value p_44891 = c[0]; Value S37_44892 = c[1]; Value D9_44893 = c[2]; 
Value W8_44894 = TX(5731); Value R3_44895 = TX(5732); Value Y_44896 = TX(5733); Value st4_44897 = made(SHAPE(1085), {Value(0.66), Value(0.14), Value(0.6)});
(void)({ const Value t91574 = p_44891; ({ const Value t91575[] = {Value((-177.0)), Value((-88.0)), Value(354.0), Value(176.0), Value(16.0), ({ const Value t91576 = p_44891; ({ const Value t91577[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(88.0), TX(5734), TX(5735), TX(5365)}; invoke(t91576, NM(1062), SITE(59382), t91577, uint32_t(7)); }); }), TX(5185), Value(1.4)}; invoke(t91574, NM(82), SITE(59383), t91575, uint32_t(8)); }); });
(void)({ const Value t91578 = p_44891; ({ const Value t91579[] = {Value((-167.0)), Value((-77.0)), Value(334.0), Value(154.0), Value(10.0), TX(5339), TX(5158), Value(1.2)}; invoke(t91578, NM(82), SITE(59384), t91579, uint32_t(8)); }); });
for (Walk t91580(listed({listed({Value((-165.0)), Value(34.0)}), listed({Value((-129.0)), Value(122.0)}), listed({Value((-5.0)), Value(10.0)}), listed({Value(7.0), Value(122.0)}), listed({Value(131.0), Value(34.0)})})); t91580.next();) { const Value t91581 = listOf(t91580.now()); Value l_44899 = element(t91581, 0.0); Value w_44900 = element(t91581, 1.0);
(void)({ const Value t91582 = p_44891; ({ const Value t91583[] = {l_44899, Value((-75.0)), w_44900, Value(150.0), Value(2.0), (equal(l_44899, Value((-5.0))) ? TX(5237) : ({ const Value t91584 = p_44891; ({ const Value t91585[] = {Value(0.0), Value((-75.0)), Value(0.0), Value(75.0), TX(5736), TX(5545)}; invoke(t91584, NM(1062), SITE(59385), t91585, uint32_t(6)); }); })), TX(1710), Value(0.8)}; invoke(t91582, NM(82), SITE(59386), t91583, uint32_t(8)); }); });
}
(void)({ const Value t91586 = p_44891; ({ const Value t91587[] = {S37_44892, Value(58.0), made(SHAPE(1114), {listed({Value(8.0), Value(4.5), Value(0.0)}), listed({Value(2.6), Value(1.6), Value(0.0)}), listed({W8_44894, W8_44894, W8_44894})})}; invoke(t91586, NM(2509), SITE(59387), t91587, uint32_t(3)); }); });

(void)({ double t91588 = (num(get(S37_44892, NM(1097), SITE(59388))) - 1000.0); f6428(Value(t91588), get(S37_44892, NM(1097), SITE(59389)), Y_44896, p_44891, S37_44892); });
(void)({ Value t91589 = get(S37_44892, NM(1097), SITE(59390)); f6428(t91589, get(S37_44892, NM(288), SITE(59391)), R3_44895, p_44891, S37_44892); });
(void)({ const Value t91590 = p_44891; ({ const Value t91591[] = {S37_44892, Value(42.5), Value(10.0), W8_44894, made(SHAPE(1125), {st4_44897})}; invoke(t91590, NM(2510), SITE(59392), t91591, uint32_t(5)); }); });
(void)({ const Value t91592 = p_44891; ({ const Value t91593[] = {TX(5173), Value((-67.0)), Value((-15.0)), Value(6.8), W8_44894}; invoke(t91592, NM(596), SITE(59393), t91593, uint32_t(5)); }); });
(void)({ const Value t91594 = p_44891; ({ const Value t91595[] = {add(TX(5175), get(S37_44892, NM(2511), SITE(59394))), Value((-67.0)), Value((-7.0)), Value(6.2), W8_44894}; invoke(t91594, NM(596), SITE(59395), t91595, uint32_t(5)); }); });
(void)({ const Value t91596 = p_44891; ({ const Value t91597[] = {TX(5737), Value((-67.0)), Value(56.0), Value(5.4), W8_44894, made(SHAPE(1128), {Value(62.0), Value(5.0)})}; invoke(t91596, NM(596), SITE(59396), t91597, uint32_t(6)); }); });
(void)({ const Value t91598[] = {p_44891, Value(67.0), Value(6.0), Value(58.0), f6258(D9_44893, TOP13_43720, bodyOf3_43710), made(SHAPE(1136), {Value((-118.0)), Value(118.0), Value(8.8), st4_44897, listed({Value(0.12), Value(0.075)}), listed({Value(2.8), Value(1.5)}), Value(0.71), Value(0.28)})}; call(figured_43728, undefined, t91598, uint32_t(6)); });
if (f6260(U2_43709)) {
{
Value a2_44905 = ({ const Value t91599[] = {Value(((-118.0) + ((236.0 * 55.0) / num(f6261(f6258(D9_44893, TOP13_43720, bodyOf3_43710), U2_43709)))))}; call(clk2_43698, undefined, t91599, uint32_t(1)); }); double c2_44906 = std::cos(num(a2_44905)); double s2_44907 = std::sin(num(a2_44905));
(void)({ const Value t91600 = p_44891; ({ const Value t91601[] = {R3_44895, Value(3.0), Value((67.0 + (c2_44906 * 58.0))), Value((6.0 + (s2_44907 * 58.0))), Value((67.0 + (c2_44906 * 50.0))), Value((6.0 + (s2_44907 * 50.0)))}; invoke(t91600, NM(48), SITE(59397), t91601, uint32_t(6)); }); });
}
}
(void)({ const Value t91602 = p_44891; ({ const Value t91603[] = {(f6260(U2_43709) ? TX(5738) : TX(5739)), Value(67.0), Value(29.0), Value(6.8), W8_44894}; invoke(t91602, NM(596), SITE(59398), t91603, uint32_t(5)); }); });
for (Walk t91604(get(self, NM(1154), SITE(59399))); t91604.next();) { const Value t91605 = listOf(t91604.now()); Value X_44908 = element(t91605, 0.0); Value y_44909 = element(t91605, 1.0); Value d_44910 = element(t91605, 2.0); Value hi_44911 = element(t91605, 3.0); Value lo_44912 = element(t91605, 4.0); Value n3_44913 = element(t91605, 5.0);
{
{ double k_44914 = 0.0;
for (; (k_44914 <= 8.0); (k_44914 = (k_44914 + 1.0))) {
{
Value w_44915 = ({ const Value t91607[] = {Value((num(d_44910) * (46.0 + (11.0 * k_44914))))}; call(clk2_43698, undefined, t91607, uint32_t(1)); }); double c2_44916 = std::cos(num(w_44915)); double s2_44917 = std::sin(num(w_44915)); bool e_44918 = ((k_44914 == 0.0) || (k_44914 == 8.0)); bool hot3_44919 = (equal(n3_44913, TX(1622)) ? ((k_44914 == 8.0) || (k_44914 == 0.0)) : (equal(n3_44913, TX(5155)) ? (k_44914 == 0.0) : (k_44914 == 8.0)));
(void)({ const Value t91608 = p_44891; ({ const Value t91609[] = {(hot3_44919 ? R3_44895 : W8_44894), Value((e_44918 ? 2.4 : 1.2)), add(X_44908, Value((c2_44916 * 33.0))), add(y_44909, Value((s2_44917 * 33.0))), add(X_44908, Value((c2_44916 * (e_44918 ? 27.5 : (truthy(Jmod(k_44914, 4.0)) ? 30.5 : 28.5))))), add(y_44909, Value((s2_44917 * (e_44918 ? 27.5 : (truthy(Jmod(k_44914, 4.0)) ? 30.5 : 28.5)))))}; invoke(t91608, NM(48), SITE(59400), t91609, uint32_t(6)); }); });
}
} }
(void)({ const Value t91610 = p_44891; ({ const Value t91611[] = {hi_44911, add(X_44908, Value((num(d_44910) * 32.0))), Value((num(y_44909) - 29.0)), Value(5.2), W8_44894, st4_44897}; invoke(t91610, NM(2508), SITE(59401), t91611, uint32_t(6)); }); });
(void)({ const Value t91612 = p_44891; ({ const Value t91613[] = {lo_44912, add(X_44908, Value((num(d_44910) * 32.0))), add(y_44909, Value(29.0)), Value(5.2), W8_44894, st4_44897}; invoke(t91612, NM(2508), SITE(59402), t91613, uint32_t(6)); }); });
(void)({ const Value t91614 = p_44891; ({ const Value t91615[] = {n3_44913, add(X_44908, Value((num(d_44910) * 40.0))), add(y_44909, Value(2.0)), Value(5.2), TX(5740), made(SHAPE(1128), {Value(12.0), Value(5.0)})}; invoke(t91614, NM(596), SITE(59403), t91615, uint32_t(6)); }); });
}
}
return undefined;
}
// screw 4207
Value w6490(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_45305 = c[0]; Value py2_45306 = c[1]; Value r_45307 = c[2]; Value t92281 = c[3]; if (t92281.undef()) t92281 = Value(0.6); Value a2_45308 = t92281; 
(void)({ const Value t92282 = self; ({ const Value t92283[] = {px3_45305, py2_45306, r_45307, ({ const Value t92284 = self; ({ const Value t92285[] = {px3_45305, py2_45306, r_45307}; invoke(t92284, NM(1699), SITE(59837), t92285, uint32_t(3)); }); })}; invoke(t92282, NM(231), SITE(59838), t92283, uint32_t(4)); }); });
(void)({ const Value t92286 = self; ({ const Value t92287[] = {TX(5771), Value((num(r_45307) * 0.32)), Value((num(px3_45305) - ((std::cos(num(a2_45308)) * num(r_45307)) * 0.7))), Value((num(py2_45306) - ((std::sin(num(a2_45308)) * num(r_45307)) * 0.7))), add(px3_45305, Value(((std::cos(num(a2_45308)) * num(r_45307)) * 0.7))), add(py2_45306, Value(((std::sin(num(a2_45308)) * num(r_45307)) * 0.7)))}; invoke(t92286, NM(48), SITE(59839), t92287, uint32_t(6)); }); });
return undefined;
}
// crackle 4493
Value w6532(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// fuel 4501
Value w6537(const Call& c) { Globals& G = *now_; (void)c;     Value t_45548 = c[0]; Value D9_45549 = c[1]; 
return ({ const Value t92723[] = {Value(({ Value t92729 = ({ const Value t92724 = get(t_45548, NM(2378), SITE(60133)); truthy(t92724) ? t92724 : Value(0.0); }); (num(t92729) / num(({ const Value t92728 = ({ Value t92726; t92726 = ({ const Value t92727 = get(get(D9_45549, NM(930), SITE(60134)), NM(518), SITE(60135)); if (t92727.none()) goto L92725; get(t92727, NM(288), SITE(60136)); }); L92725: t92726; }); truthy(t92728) ? t92728 : Value(60.0); }))); }))}; call(G.clamp2_98, undefined, t92723, uint32_t(1)); });
}
// live 4529
Value w6542(const Call& c) { Globals& G = *now_; (void)c;     Value p_45556 = c[0]; Value S37_45557 = c[1]; Value D9_45558 = c[2]; Value v_45559 = c[3]; 
(void)({ const Value t92745 = p_45556; ({ const Value t92746[] = {Value(0.0), Value(0.0), ({ const Value t92747 = p_45556; ({ const Value t92748[] = {S37_45557, get(v_45559, NM(0), SITE(60156))}; invoke(t92747, NM(1385), SITE(60157), t92748, uint32_t(2)); }); }), TX(5178), Value(88.0), Value(6.0), TX(5789), Value(16.0)}; invoke(t92745, NM(552), SITE(60158), t92746, uint32_t(8)); }); });
(void)({ const Value t92749 = p_45556; ({ const Value t92750[] = {Value(0.0), Value(0.0), Value(9.0), TX(5790)}; invoke(t92749, NM(231), SITE(60159), t92750, uint32_t(4)); }); });
(void)({ const Value t92751 = p_45556; ({ const Value t92752[] = {get(v_45559, NM(35), SITE(60160)), Value(0.0), Value(40.0), Value(27.0), ({ const Value t92753 = v_45559; ({ const Value t92754[] = {TX(1568), TX(5787)}; invoke(t92753, NM(239), SITE(60161), t92754, uint32_t(2)); }); }), G.DIN_129}; invoke(t92751, NM(2508), SITE(60162), t92752, uint32_t(6)); }); });
(void)({ const Value t92755[] = {p_45556, get(v_45559, NM(899), SITE(60163)), Value(0.0), Value(72.0), Value(24.0), TX(1568), Value(54.0)}; call(G.num2_135, undefined, t92755, uint32_t(7)); });
(void)({ const Value t92756 = p_45556; ({ const Value t92757[] = {get(v_45559, NM(2517), SITE(60164)), Value(0.0), Value(90.0), Value(8.0), TX(5788)}; invoke(t92756, NM(37), SITE(60165), t92757, uint32_t(5)); }); });
return undefined;
}
// chief 7453
Value w6830(const Call& c) { Globals& G = *now_; (void)c;     Value i_46916 = c[0]; Value C5_46917 = c[1]; 
Value dial_46918 = ({ const Value t96631 = ({ Value t96629; t96629 = ({ const Value t96630 = C5_46917; if (t96630.none()) goto L96628; get(t96630, NM(2054), SITE(63028)); }); L96628: t96629; }); truthy(t96631) ? t96631 : listed({Value(0.0), Value((-26.0)), Value(9.0)}); }); Value L3_46919 = ({ const Value t96632[] = {i_46916}; call(G.norm_183, undefined, t96632, uint32_t(1)); }); Value put6_46920 = element(G.ADDED_193, i_46916);
if (truthy(put6_46920)) {
return made(SHAPE(1196), {element(put6_46920, 0.0), element(put6_46920, 1.0), element(put6_46920, 2.0), (truthy(element(put6_46920, 3.0)) ? ({ const Value t96633 = L3_46919; ({ const Value t96634[] = {Value(function(w6831, "", 1, {put6_46920}, 2))}; invoke(t96633, NM(500), SITE(63029), t96634, uint32_t(1)); }); }) : Value((-1.0)))});
}
Value on13_46921 = ({ const Value t96635 = L3_46919; ({ const Value t96636[] = {Value(function(w6832, "", 1, {}, 2))}; invoke(t96635, NM(500), SITE(63030), t96636, uint32_t(1)); }); });
if ((less(on13_46921, Value(0.0), 3) && !equal(get(element(L3_46919, on13_46921), NM(1962), SITE(63031)), TX(5104)))) {
{
Value c3_46926 = element(L3_46919, on13_46921);
return made(SHAPE(1197), {(truthy(get(c3_46926, NM(539), SITE(63036))) ? ({ Value t96637 = get(get(C5_46917, NM(539), SITE(63032)), NM(7), SITE(63033)); add(t96637, get(c3_46926, NM(7), SITE(63034))); }) : get(c3_46926, NM(7), SITE(63035))), (truthy(get(c3_46926, NM(539), SITE(63041))) ? ({ Value t96638 = get(get(C5_46917, NM(539), SITE(63037)), NM(8), SITE(63038)); add(t96638, get(c3_46926, NM(8), SITE(63039))); }) : get(c3_46926, NM(8), SITE(63040))), Value((({ double t96640 = (truthy(get(c3_46926, NM(539), SITE(63043))) ? 99.0 : (num(get(c3_46926, NM(4), SITE(63042))) / 2.0)); Jmin(t96640, ({ Value t96639 = get(c3_46926, NM(182), SITE(63044)); (num(t96639) * (truthy(get(c3_46926, NM(539), SITE(63045))) ? 1.5 : (equal(i_46916, Value(23.0)) ? 1.2 : 0.78))); })); }) / 1.35)), (truthy(get(c3_46926, NM(2554), SITE(63046))) ? Value((-1.0)) : on13_46921), get(c3_46926, NM(539), SITE(63047)), Value(1.0)});
}
}
Box* n3_46922 = box(({ const Value t96641 = L3_46919; ({ const Value t96642[] = {Value(function(w6833, "", 1, {}, 2))}; invoke(t96641, NM(500), SITE(63048), t96642, uint32_t(1)); }); }));
if (less(n3_46922->v, Value(0.0), 0)) {
{
Box* best2_46928 = box(Value(INFINITY));
(void)({ const Value t96643 = L3_46919; ({ const Value t96644[] = {Value(function(w6834, "", 2, {dial_46918, Value(reinterpret_cast<uint64_t>(best2_46928), 0), Value(reinterpret_cast<uint64_t>(n3_46922), 0)}, 2))}; invoke(t96643, NM(21), SITE(63049), t96644, uint32_t(1)); }); });
}
}
Value c2_46923 = element(L3_46919, n3_46922->v);
return (!truthy(c2_46923) ? made(SHAPE(1196), {element(dial_46918, 0.0), element(dial_46918, 1.0), element(dial_46918, 2.0), Value((-1.0))}) : made(SHAPE(1198), {(truthy(get(c2_46923, NM(1962), SITE(63051))) ? get(c2_46923, NM(7), SITE(63050)) : element(dial_46918, 0.0)), (truthy(get(c2_46923, NM(1962), SITE(63053))) ? get(c2_46923, NM(8), SITE(63052)) : element(dial_46918, 1.0)), (truthy(get(c2_46923, NM(1962), SITE(63056))) ? Value(({ Value t96646 = get(c2_46923, NM(126), SITE(63054)); Jmax(num(t96646), ({ Value t96645 = element(dial_46918, 2.0); Jmin(num(t96645), (num(get(c2_46923, NM(126), SITE(63055))) * 1.1)); })); })) : element(dial_46918, 2.0)), n3_46922->v, get(c2_46923, NM(539), SITE(63057))}));
}
// mixed 7562
Value f6847(Value day17_46983, Value night11_46984, Value tone3_46974, Value glow3_46975) { Globals& G = *now_; 
Value q2_46985 = ({ const Value t96877[] = {({ const Value t96878[] = {day17_46983}; call(G.rgb_154, undefined, t96878, uint32_t(1)); })}; call(tone3_46974, undefined, t96877, uint32_t(1)); });
if ((!truthy(night11_46984) || less(glow3_46975, Value(0.02), 0))) {
return q2_46985;
}
Value n3_46986 = ({ const Value t96879[] = {night11_46984}; call(G.rgb_154, undefined, t96879, uint32_t(1)); });
return ({ const Value t96880 = q2_46985; ({ const Value t96881[] = {Value(function(w6848, "", 2, {n3_46986, glow3_46975}, 2))}; invoke(t96880, NM(16), SITE(63300), t96881, uint32_t(1)); }); });
}
// tracksOf 8635
Value w6979(const Call& c) { (void)c;     Value q2_47521 = c[0]; 
return Value((2.0 * ({ double t98241 = Jround(num(add(get(q2_47521, NM(115), SITE(64513)), Value(0.3)))); (t98241 + Jround(num(add(get(q2_47521, NM(235), SITE(64514)), Value(0.3))))); })));
}
// kids 10686
Value w7085(const Call& c) { (void)c;     Value K_48155 = c[0]; Value i_48156 = c[1]; Value o_48157 = c[2]; 
return ({ Obj* t99317 = object(3); copyInto(t99317, ({ const Value t99318 = K_48155; ({ const Value t99319[] = {i_48156}; invoke(t99318, NM(353), SITE(65369), t99319, uint32_t(1)); }); })); t99317->put(NM(135), Value(0.7)); copyInto(t99317, o_48157); Value{t99317}; });
}
// clip 11020
Value w7104(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_48227 = restArgs(c, 0); 
if (G.held_422) {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t99426 = get(G.P2_406, NM(290), SITE(65438)); ({ const Value t99427[] = {self, l_48227}; invoke(t99426, NM(227), SITE(65439), t99427, uint32_t(2)); }); });
return undefined;
}
// view 11376
Value w7139(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_48378 = c[0]; Value z_48379 = c[1]; 
if (((({ Value t99700 = get(self, NM(95), SITE(65704)); equal(t99700, ({ 0.0; undefined; })); }) || less(X_48378, get(self, NM(95), SITE(65705)), 0)) || less(X_48378, get(self, NM(96), SITE(65706)), 1))) {
(void)({ const Value t99701 = self; ({ const Value t99702[] = {X_48378, X_48378}; invoke(t99701, NM(74), SITE(65707), t99702, uint32_t(2)); }); });
}
for (Walk t99703(get(self, NM(183), SITE(65708))); t99703.next();) { Value b_48380 = t99703.now();
if ((less(z_48379, get(b_48380, NM(197), SITE(65709)), 0) && ({ double t99705 = std::fabs((num(X_48378) - num(get(b_48380, NM(77), SITE(65710))))); (t99705 < ({ double t99704 = (num(get(b_48380, NM(345), SITE(65711))) * 0.92); (t99704 + (num(z_48379) * 0.42)); })); }))) {
return Value((less(get(b_48380, NM(197), SITE(65712)), Value(2000.0), 1) ? 0.5 : 0.14));
}
}
return Value(1.0);
}
// function 12006
Value w7192(const Call& c) { (void)c;   const Value c2_48657 = c.fn->held_()[0];   
return ({ const Value t100618 = c2_48657; invoke(t100618, NM(161), SITE(66323), nullptr, uint32_t(0)); });
}
// soil 13800
double f7336(Value a2_49583, Value K_49557, Value i_49558, double w_49568) { 
return ({ Value t102829 = ({ const Value t102824 = get(K_49557, NM(78), SITE(67747)); ({ const Value t102825[] = {({ Value t102826 = get(i_49558, NM(77), SITE(67748)); add(t102826, Value((num(a2_49583) * w_49568))); }), get(i_49558, NM(108), SITE(67749))}; invoke(t102824, NM(53), SITE(67750), t102825, uint32_t(2)); }); }); (num(t102829) - num(({ const Value t102827 = get(K_49557, NM(78), SITE(67751)); ({ const Value t102828[] = {get(i_49558, NM(77), SITE(67752)), get(i_49558, NM(108), SITE(67753))}; invoke(t102827, NM(53), SITE(67754), t102828, uint32_t(2)); }); }))); });
}
// chamois 14138
Value w7354(const Call& c) { (void)c;     Value K_49687 = c[0]; Value q2_49688 = c[1]; 
(void)({ const Value t103023 = K_49687; ({ const Value t103024[] = {q2_49688, TX(1822), made(SHAPE(1252), {Value(12.0), (less(get(K_49687, NM(332), SITE(67886)), Value(0.4), 1) ? listed({listed({TX(6534)})}) : listed({listed({TX(6535)})}))})}; invoke(t103023, NM(1447), SITE(67887), t103024, uint32_t(3)); }); });
return undefined;
}
// kindOf 15070
Value w7398(const Call& c) { Globals& G = *now_; (void)c;     Value name_50067 = c[0]; Value t104460 = c[1]; if (t104460.undef()) t104460 = Value(0.0); Value seed2_50068 = t104460; 
return ({ const Value t104468 = ({ Value t104462; t104462 = ({ const Value t104465 = ({ const Value t104463 = G.KIND4_568; ({ const Value t104464[] = {Value(function(w7399, "", 1, {name_50067}, 2))}; invoke(t104463, NM(355), SITE(69013), t104464, uint32_t(1)); }); }); if (t104465.none()) goto L104461; element(t104465, 1.0); }); L104461: t104462; }); truthy(t104468) ? t104468 : ({ Value t104467 = G.ALL_569; element(t104467, double(i32((num(({ const Value t104466[] = {seed2_50068, Value(71.0)}; call(G.hash_226, undefined, t104466, uint32_t(2)); })) * 5.0)) | i32(0.0))); }); });
}
// function 16321
Value w7476(const Call& c) { Globals& G = *now_; (void)c;   const Value P1_50734 = c.fn->held_()[0]; const Value i_50726 = c.fn->held_()[1]; const Value type_50731 = c.fn->held_()[2];   
return ({ const Value t106500[] = {P1_50734, Value(({ double t106503 = Jmod(num(get(i_50726, NM(106), SITE(70234))), 5.0); (t106503 + (truthy(({ const Value t106501 = G.SOUTH_582; ({ const Value t106502[] = {type_50731}; invoke(t106501, NM(277), SITE(70235), t106502, uint32_t(1)); }); })) ? 1.0 : 0.0)); })), (truthy(({ const Value t106505 = G.BRICKED_581; ({ const Value t106506[] = {type_50731}; invoke(t106505, NM(277), SITE(70237), t106506, uint32_t(1)); }); })) ? listed({Value(150.0), Value(84.0), Value(66.0)}) : ({ Value t106504 = G.PALE_580; element(t106504, Jmod(num(get(i_50726, NM(106), SITE(70236))), 3.0)); })), (truthy(({ const Value t106507 = listed({TX(6573), TX(6574)}); ({ const Value t106508[] = {type_50731}; invoke(t106507, NM(277), SITE(70238), t106508, uint32_t(1)); }); })) ? G.SLATE_397 : G.TILE_398)}; call(G.kirk_584, undefined, t106500, uint32_t(4)); });
}
// function 16345
Value w7479(const Call& c) { (void)c;     Value v_50770 = c[0]; 
return Value((num(v_50770) * 0.9));
}
// function 16418
Value w7483(const Call& c) { Globals& G = *now_; (void)c;     Value K_50794 = c[0]; Value i_50795 = c[1]; Value T4_50796 = c[2]; 
Value g_50797 = ({ const Value t106709 = K_50794; ({ const Value t106710[] = {Value(0.3), get(T4_50796, NM(235), SITE(70353))}; invoke(t106709, NM(30), SITE(70354), t106710, uint32_t(2)); }); }); Value P14_50798 = f126(K_50794, T4_50796, made(SHAPE(807), {g_50797})); double n3_50799 = 22.0;
for (Walk t106711(listed({Value(1.0), Value(0.0)})); t106711.next();) { Value back5_50800 = t106711.now();
{ double e_50801 = 0.0;
for (; (e_50801 < n3_50799); (e_50801 = (e_50801 + 1.0))) {
{
double a2_50802 = ({ double t106715 = ((e_50801 - (n3_50799 / 2.0)) * 25.0); (t106715 + (12.0 * num(({ const Value t106713 = T4_50796; ({ const Value t106714[] = {add(Value(1.0), back5_50800), Value(e_50801)}; invoke(t106713, NM(126), SITE(70355), t106714, uint32_t(2)); }); })))); }); double mid5_50803 = std::exp((-Jpow(((e_50801 - (n3_50799 * 0.45)) / 5.0), 2.0))); double h4_50804 = (truthy(back5_50800) ? ({ double t106720 = (26.0 + ((58.0 * mid5_50803) * num(({ const Value t106716 = T4_50796; ({ const Value t106717[] = {Value(3.0), Value(e_50801)}; invoke(t106716, NM(126), SITE(70356), t106717, uint32_t(2)); }); })))); (t106720 + (8.0 * num(({ const Value t106718 = T4_50796; ({ const Value t106719[] = {Value(4.0), Value(e_50801)}; invoke(t106718, NM(126), SITE(70357), t106719, uint32_t(2)); }); })))); }) : (12.0 + (12.0 * num(({ const Value t106721 = T4_50796; ({ const Value t106722[] = {Value(5.0), Value(e_50801)}; invoke(t106721, NM(126), SITE(70358), t106722, uint32_t(2)); }); }))))); double w_50805 = (13.0 + (11.0 * num(({ const Value t106723 = T4_50796; ({ const Value t106724[] = {add(Value(6.0), back5_50800), Value(e_50801)}; invoke(t106723, NM(126), SITE(70359), t106724, uint32_t(2)); }); })))); Value q2_50806 = ({ Value t106727 = listed({listed({Value(190.0), Value(184.0), Value(172.0)}), listed({Value(168.0), Value(172.0), Value(174.0)}), listed({Value(204.0), Value(192.0), Value(170.0)}), listed({Value(176.0), Value(160.0), Value(146.0)}), listed({Value(150.0), Value(160.0), Value(166.0)})}); element(t106727, double(i32((num(({ const Value t106725 = T4_50796; ({ const Value t106726[] = {add(Value(8.0), back5_50800), Value(e_50801)}; invoke(t106725, NM(126), SITE(70360), t106726, uint32_t(2)); }); })) * 5.0)) | i32(0.0))); });
if (less(({ const Value t106728 = T4_50796; ({ const Value t106729[] = {add(Value(10.0), back5_50800), Value(e_50801)}; invoke(t106728, NM(126), SITE(70361), t106729, uint32_t(2)); }); }), Value(0.12), 0)) {
continue;
}
(void)({ const Value t106730 = P14_50798; ({ const Value t106731[] = {Value(a2_50802), Value((-4.0)), Value(w_50805), Value((h4_50804 + 4.0)), q2_50806}; invoke(t106730, NM(82), SITE(70362), t106731, uint32_t(5)); }); });
if ((!truthy(back5_50800) && less(({ const Value t106732 = T4_50796; ({ const Value t106733[] = {Value(12.0), Value(e_50801)}; invoke(t106732, NM(126), SITE(70363), t106733, uint32_t(2)); }); }), Value(0.55), 0))) {
(void)({ const Value t106734 = P14_50798; ({ const Value t106735[] = {listed({listed({Value((a2_50802 - 0.5)), Value((h4_50804 - 0.2))}), listed({Value((a2_50802 + 3.0)), Value((h4_50804 + 5.0))}), listed({Value(((a2_50802 + w_50805) - 3.0)), Value((h4_50804 + 5.0))}), listed({Value(((a2_50802 + w_50805) + 0.5)), Value((h4_50804 - 0.2))})}), ({ const Value t106736 = P14_50798; ({ const Value t106737[] = {G.TILE_398}; invoke(t106736, NM(249), SITE(70364), t106737, uint32_t(1)); }); })}; invoke(t106734, NM(245), SITE(70365), t106735, uint32_t(2)); }); });
} else {
(void)({ const Value t106738 = P14_50798; ({ const Value t106739[] = {Value((a2_50802 + (w_50805 * 0.3))), Value(h4_50804), Value((w_50805 * 0.3)), Value(2.6), q2_50806, Value(false)}; invoke(t106738, NM(82), SITE(70366), t106739, uint32_t(6)); }); });
}
(void)({ const Value t106740 = P14_50798; ({ const Value t106741[] = {Value((a2_50802 + 1.6)), Value(2.0), Value(std::floor(((w_50805 - 2.0) / 3.6))), Value(Jmax(1.0, std::floor(((h4_50804 - 4.0) / 3.4)))), Value(3.6), Value(3.4), Value(2.0), Value(1.7), ({ Value t106743 = ({ Value t106742 = get(i_50795, NM(106), SITE(70367)); add(t106742, Value(e_50801)); }); add(t106743, Value((num(back5_50800) * 40.0))); }), made(SHAPE(1237), {Value(0.94)})}; invoke(t106740, NM(254), SITE(70368), t106741, uint32_t(10)); }); });
if (truthy(({ const Value t106744 = back5_50800; !truthy(t106744) ? t106744 : Value((h4_50804 > 58.0)); }))) {
(void)({ const Value t106745 = P14_50798; ({ const Value t106746[] = {Value((a2_50802 + (w_50805 / 2.0))), Value((h4_50804 + 3.0)), Value(1.8), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t106745, NM(257), SITE(70369), t106746, uint32_t(4)); }); });
}
}
} }
}
(void)({ const Value t106747 = P14_50798; ({ const Value t106748[] = {Value((-58.0)), Value(function(w7484, "", 0, {K_50794, T4_50796, g_50797, i_50795}, 2))}; invoke(t106747, NM(242), SITE(70370), t106748, uint32_t(2)); }); });
return undefined;
}
// glass 16763
Value w7519(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51063 = c[0]; Value r_51064 = c[1]; Value s2_51065 = c[2]; 
{ double e_51066 = 0.0;
for (; (e_51066 < 3.0); (e_51066 = (e_51066 + 1.0))) {
{
double a2_51067 = ((-34.0) + (e_51066 * 24.0)); double f3_51068 = (5.0 + double(i32((num(({ const Value t107296[] = {s2_51065, Value(e_51066)}; call(G.hash_226, undefined, t107296, uint32_t(2)); })) * 6.0)) | i32(0.0))); double w_51069 = (17.0 + (4.0 * num(({ const Value t107297[] = {s2_51065, Value(e_51066), Value(2.0)}; call(G.hash_226, undefined, t107297, uint32_t(3)); })))); Value q2_51070 = ({ Value t107298 = listed({listed({Value(150.0), Value(84.0), Value(66.0)}), listed({Value(120.0), Value(140.0), Value(150.0)}), listed({Value(206.0), Value(202.0), Value(190.0)})}); element(t107298, Jmod(num(add(Value(e_51066), s2_51065)), 3.0)); });
(void)({ const Value t107299 = P14_51063; ({ const Value t107300[] = {Value(a2_51067), Value((-1.0)), Value(w_51069), Value(((f3_51068 * 3.6) + 1.0)), q2_51070}; invoke(t107299, NM(82), SITE(70672), t107300, uint32_t(5)); }); });
(void)({ const Value t107301 = P14_51063; ({ const Value t107302[] = {Value((a2_51067 + 0.8)), Value(1.0), Value(5.0), Value(f3_51068), Value((w_51069 / 5.0)), Value(3.6), Value(((w_51069 / 5.0) - 0.9)), Value(2.5), add(s2_51065, Value(e_51066)), made(SHAPE(432), {Value(0.8)})}; invoke(t107301, NM(254), SITE(70673), t107302, uint32_t(10)); }); });
}
} }
return undefined;
}
// court 16783
Value w7522(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51078 = c[0]; Value r_51079 = c[1]; Value s2_51080 = c[2]; 
{ double e_51081 = 0.0;
for (; (e_51081 < 3.0); (e_51081 = (e_51081 + 1.0))) {
{
double a2_51082 = ((-36.0) + (e_51081 * 24.0)); double f3_51083 = (5.0 + double(i32((num(({ const Value t107328[] = {s2_51080, Value(e_51081)}; call(G.hash_226, undefined, t107328, uint32_t(2)); })) * 2.0)) | i32(0.0)));
(void)({ const Value t107329 = P14_51078; ({ const Value t107330[] = {Value(a2_51082), Value((-1.0)), Value(23.4), Value(((f3_51083 * 3.5) + 2.0)), ({ Value t107332 = listed({listed({Value(186.0), Value(170.0), Value(146.0)}), listed({Value(170.0), Value(144.0), Value(122.0)}), listed({Value(196.0), Value(188.0), Value(170.0)}), listed({Value(160.0), Value(152.0), Value(142.0)})}); element(t107332, double(i32((num(({ const Value t107331[] = {s2_51080, Value(e_51081), Value(1.0)}; call(G.hash_226, undefined, t107331, uint32_t(3)); })) * 4.0)) | i32(0.0))); })}; invoke(t107329, NM(82), SITE(70683), t107330, uint32_t(5)); }); });
(void)({ const Value t107333 = P14_51078; ({ const Value t107334[] = {Value((a2_51082 + 1.6)), Value(2.0), Value(7.0), Value(f3_51083), Value(3.1), Value(3.5), Value(1.2), Value(1.9), add(s2_51080, Value(e_51081))}; invoke(t107333, NM(254), SITE(70684), t107334, uint32_t(9)); }); });
(void)({ const Value t107335 = P14_51078; ({ const Value t107336[] = {listed({listed({Value((a2_51082 - 0.3)), Value(((f3_51083 * 3.5) + 1.0))}), listed({Value((a2_51082 + 2.0)), Value(((f3_51083 * 3.5) + 4.0))}), listed({Value((a2_51082 + 21.4)), Value(((f3_51083 * 3.5) + 4.0))}), listed({Value((a2_51082 + 23.7)), Value(((f3_51083 * 3.5) + 1.0))})}), ({ const Value t107337 = P14_51078; ({ const Value t107338[] = {listed({Value(128.0), Value(86.0), Value(72.0)})}; invoke(t107337, NM(249), SITE(70685), t107338, uint32_t(1)); }); })}; invoke(t107335, NM(245), SITE(70686), t107336, uint32_t(2)); }); });
}
} }
return undefined;
}
// has2 16825
Value w7530(const Call& c) { (void)c;     Value K_51114 = c[0]; Value k_51115 = c[1]; 
return ({ const Value t107405 = element(({ Value t107403 = get(K_51114, NM(372), SITE(70764)); element(t107403, get(K_51114, NM(373), SITE(70765))); }), k_51115); truthy(t107405) ? t107405 : element(({ Value t107404 = get(K_51114, NM(372), SITE(70766)); element(t107404, get(K_51114, NM(375), SITE(70767))); }), k_51115); });
}
// has 16833
Value w7538(const Call& c) { (void)c;     Value R3_51140 = c[0]; 
return get(R3_51140, NM(2670), SITE(70802));
}
// wet2 17286
Value w7559(const Call& c) { (void)c;     Value K_51245 = c[0]; Value i_51246 = c[1]; Value z_51247 = c[2]; 
Value R3_51248 = ({ const Value t107657 = get(({ Value t107655 = get(K_51245, NM(372), SITE(70913)); element(t107655, get(K_51245, NM(373), SITE(70914))); }), NM(421), SITE(70915)); truthy(t107657) ? t107657 : get(({ Value t107656 = get(K_51245, NM(372), SITE(70916)); element(t107656, get(K_51245, NM(375), SITE(70917))); }), NM(421), SITE(70918)); });
return ({ const Value t107661 = R3_51248; !truthy(t107661) ? t107661 : Value(({ Value t107660 = ({ const Value t107658 = get(K_51245, NM(78), SITE(70919)); ({ const Value t107659[] = {get(i_51246, NM(77), SITE(70920)), z_51247}; invoke(t107658, NM(53), SITE(70921), t107659, uint32_t(2)); }); }); less(t107660, Value((num(get(R3_51248, NM(422), SITE(70922))) - 0.5)), 0); })); });
}
// dug 17291
Value w7562(const Call& c) { (void)c;     Value K_51252 = c[0]; 
return ({ const Value t107668 = get(({ Value t107666 = get(K_51252, NM(372), SITE(70930)); element(t107666, get(K_51252, NM(373), SITE(70931))); }), NM(374), SITE(70932)); truthy(t107668) ? t107668 : get(({ Value t107667 = get(K_51252, NM(372), SITE(70933)); element(t107667, get(K_51252, NM(375), SITE(70934))); }), NM(374), SITE(70935)); });
}
// stripes 17800
Value w7597(const Call& c) { (void)c;     Value P14_51324 = c[0]; Value a2_51325 = c[1]; Value b_51326 = c[2]; Value w_51327 = c[3]; Value d_51328 = c[4]; Value h4_51329 = c[5]; Value n3_51330 = c[6]; Value q1_51331 = c[7]; Value q2_51332 = c[8]; 
{ double e_51333 = 0.0;
for (; less(Value(e_51333), n3_51330, 0); (e_51333 = (e_51333 + 1.0))) {
(void)({ const Value t107751 = P14_51324; ({ const Value t107752[] = {listed({listed({add(a2_51325, Value(((num(w_51327) * e_51333) / num(n3_51330)))), add(b_51326, h4_51329)}), listed({add(a2_51325, Value(((num(w_51327) * (e_51333 + 1.0)) / num(n3_51330)))), add(b_51326, h4_51329)}), listed({Value(({ double t107754 = (num(a2_51325) - num(d_51328)); (t107754 + (({ Value t107753 = add(w_51327, Value((2.0 * num(d_51328)))); (num(t107753) * (e_51333 + 1.0)); }) / num(n3_51330))); })), b_51326}), listed({Value(({ double t107756 = (num(a2_51325) - num(d_51328)); (t107756 + (({ Value t107755 = add(w_51327, Value((2.0 * num(d_51328)))); (num(t107755) * e_51333); }) / num(n3_51330))); })), b_51326})}), (truthy(double(i32(e_51333) & i32(1.0))) ? q1_51331 : q2_51332), Value(false)}; invoke(t107751, NM(245), SITE(71014), t107752, uint32_t(3)); }); });
} }
return undefined;
}
// coaltub 17896
Value w7608(const Call& c) { Globals& G = *now_; (void)c;     Value K_51397 = c[0]; Value q2_51398 = c[1]; Value T4_51399 = c[2]; 
Value P14_51400 = f126(K_51397, T4_51399, undefined);
(void)({ const Value t107908 = T4_51399; ({ const Value t107909[] = {get(T4_51399, NM(7), SITE(71092)), get(T4_51399, NM(8), SITE(71093)), Value(1.4)}; invoke(t107908, NM(315), SITE(71094), t107909, uint32_t(3)); }); });
(void)({ const Value t107910 = P14_51400; ({ const Value t107911[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(0.35), listed({Value(150.0), Value(146.0), Value(138.0)})}; invoke(t107910, NM(82), SITE(71095), t107911, uint32_t(5)); }); });
(void)({ const Value t107912 = P14_51400; ({ const Value t107913[] = {listed({listed({Value((-1.3)), Value(1.7)}), listed({Value((-1.0)), Value(0.7)}), listed({Value(1.0), Value(0.7)}), listed({Value(1.3), Value(1.7)})}), listed({Value(92.0), Value(74.0), Value(66.0)})}; invoke(t107912, NM(245), SITE(71096), t107913, uint32_t(2)); }); });
for (Walk t107914(listed({Value((-0.7)), Value(0.7)})); t107914.next();) { Value a2_51401 = t107914.now();
(void)({ const Value t107915 = P14_51400; ({ const Value t107916[] = {a2_51401, Value(0.6), Value(0.28), listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t107915, NM(231), SITE(71097), t107916, uint32_t(4)); }); });
}
if (less(get(K_51397, NM(276), SITE(71098)), Value(0.4), 0)) {
(void)({ const Value t107917[] = {P14_51400, Value((-1.2)), Value(2.4), Value(18.0), listed({listed({Value(206.0), Value(60.0), Value(60.0)}), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(226.0), Value(224.0), Value(216.0)}), listed({Value(150.0), Value(80.0), Value(150.0)})}), Value(1.62), Value(0.5)}; call(G.bed_649, undefined, t107917, uint32_t(7)); });
}
(void)({ const Value t107918 = P14_51400; ({ const Value t107919[] = {listed({listed({listed({Value((-2.2)), Value(0.35)}), listed({Value(2.2), Value(0.35)})})}), listed({Value(110.0), Value(100.0), Value(92.0)}), Value(2.0)}; invoke(t107918, NM(246), SITE(71099), t107919, uint32_t(3)); }); });
return undefined;
}
// adcolumn 18240
Value w7636(const Call& c) { Globals& G = *now_; (void)c;     Value K_51592 = c[0]; Value q2_51593 = c[1]; Value T4_51594 = c[2]; 
Value P14_51595 = f126(K_51592, T4_51594, undefined);
(void)({ const Value t108442 = T4_51594; ({ const Value t108443[] = {get(T4_51594, NM(7), SITE(71422)), get(T4_51594, NM(8), SITE(71423)), Value(1.0)}; invoke(t108442, NM(315), SITE(71424), t108443, uint32_t(3)); }); });
(void)({ const Value t108444 = P14_51595; ({ const Value t108445[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(3.0), listed({Value(206.0), Value(200.0), Value(184.0)})}; invoke(t108444, NM(255), SITE(71425), t108445, uint32_t(5)); }); });
{ double e_51596 = 0.0;
for (; (e_51596 < 5.0); (e_51596 = (e_51596 + 1.0))) {
(void)({ const Value t108447 = P14_51595; ({ const Value t108448[] = {Value(((-0.62) + (Jmod(e_51596, 2.0) * 0.6))), Value((0.35 + (double(i32(e_51596) >> (u32(1.0) & 31)) * 0.85))), Value(0.56), Value(0.75), ({ Value t108450 = listed({listed({Value(196.0), Value(70.0), Value(54.0)}), listed({Value(70.0), Value(110.0), Value(150.0)}), listed({Value(222.0), Value(188.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(110.0)}), listed({Value(226.0), Value(222.0), Value(212.0)})}); element(t108450, Jmod(double(i32(num(({ double t108449 = e_51596; add(Value(t108449), get(q2_51593, NM(110), SITE(71426))); }))) & i32(7.0)), 5.0)); }), Value(false)}; invoke(t108447, NM(82), SITE(71427), t108448, uint32_t(6)); }); });
} }
(void)({ const Value t108451 = P14_51595; ({ const Value t108452[] = {listed({listed({Value((-0.85)), Value(3.0)}), listed({Value((-0.7)), Value(3.3)}), listed({Value(0.0), Value(3.7)}), listed({Value(0.7), Value(3.3)}), listed({Value(0.85), Value(3.0)})}), listed({Value(92.0), Value(112.0), Value(100.0)})}; invoke(t108451, NM(245), SITE(71428), t108452, uint32_t(2)); }); });
if (truthy(({ const Value t108453[] = {K_51592}; call(G.out_642, undefined, t108453, uint32_t(1)); }))) {
(void)({ const Value t108454 = K_51592; ({ const Value t108455[] = {({ Obj* t108456 = object(2); copyInto(t108456, q2_51593); t108456->put(NM(77), add(get(q2_51593, NM(77), SITE(71429)), Value(3.0))); Value{t108456}; }), Value(26.0), Value(1.2), ({ const Value t108457 = K_51592; ({ const Value t108458[] = {get(q2_51593, NM(110), SITE(71430))}; invoke(t108457, NM(353), SITE(71431), t108458, uint32_t(1)); }); }), TX(513), null}; invoke(t108454, NM(1478), SITE(71432), t108455, uint32_t(6)); }); });
}
return undefined;
}
// carriage 18315
Value w7642(const Call& c) { Globals& G = *now_; (void)c;     Value K_51633 = c[0]; Value q2_51634 = c[1]; Value T4_51635 = c[2]; 
if (!truthy(({ const Value t108564[] = {K_51633}; call(G.out_642, undefined, t108564, uint32_t(1)); }))) {
return undefined;
}
Value g_51636 = ({ const Value t108565[] = {K_51633, Value(90.0), Value(1.7), Value((num(({ const Value t108566 = T4_51635; ({ const Value t108567[] = {Value(1.0)}; invoke(t108566, NM(126), SITE(71511), t108567, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t108565, uint32_t(4)); }); Value X_51637 = ({ Value t108568 = get(q2_51634, NM(77), SITE(71512)); add(t108568, get(g_51636, NM(7), SITE(71513))); }); Value d_51638 = get(g_51636, NM(114), SITE(71514)); const Value t108571 = listOf(({ const Value t108569 = T4_51635; ({ const Value t108570[] = {Value((num(X_51637) - (num(d_51638) * 3.8)))}; invoke(t108569, NM(53), SITE(71515), t108570, uint32_t(1)); }); })); Value x_51639 = element(t108571, 0.0); Value y_51640 = element(t108571, 1.0); Value P14_51641 = ({ Value t108573 = ({ Obj* t108572 = object(3); copyInto(t108572, T4_51635); t108572->put(NM(7), x_51639); t108572->put(NM(8), y_51640); Value{t108572}; }); f126(K_51633, t108573, made(SHAPE(183), {d_51638})); });
(void)({ const Value t108574 = K_51633; ({ const Value t108575[] = {TX(977), add(X_51637, Value((num(d_51638) * 0.4))), get(q2_51634, NM(108), SITE(71516)), made(SHAPE(399), {d_51638, Value(((num(get(g_51636, NM(80), SITE(71517))) * 1.8) + 1.0)), TX(6621), get(K_51633, NM(123), SITE(71518))})}; invoke(t108574, NM(946), SITE(71519), t108575, uint32_t(4)); }); });
(void)({ const Value t108576 = K_51633; ({ const Value t108577[] = {TX(977), X_51637, get(q2_51634, NM(108), SITE(71520)), made(SHAPE(399), {d_51638, Value((num(get(g_51636, NM(80), SITE(71521))) * 1.8)), TX(725), get(K_51633, NM(123), SITE(71522))})}; invoke(t108576, NM(946), SITE(71523), t108577, uint32_t(4)); }); });
for (Walk t108578(listed({listed({Value((-1.1)), Value(0.62)}), listed({Value(1.2), Value(0.5)})})); t108578.next();) { const Value t108579 = listOf(t108578.now()); Value a2_51643 = element(t108579, 0.0); Value r_51644 = element(t108579, 1.0);
{
(void)({ const Value t108580 = P14_51641; ({ const Value t108581[] = {a2_51643, r_51644, r_51644, null}; invoke(t108580, NM(231), SITE(71524), t108581, uint32_t(4)); }); });
(void)({ const Value t108582 = P14_51641; ({ const Value t108583[] = {({ const Value t108584 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t108585[] = {Value(function(w7643, "", 1, {g_51636, r_51644, a2_51643}, 2))}; invoke(t108584, NM(16), SITE(71525), t108585, uint32_t(1)); }); }), get(P14_51641, NM(239), SITE(71526)), Value(0.7)}; invoke(t108582, NM(246), SITE(71527), t108583, uint32_t(3)); }); });
}
}
(void)({ const Value t108586 = P14_51641; ({ const Value t108587[] = {listed({listed({Value((-2.0)), Value(1.8)}), listed({Value((-1.7)), Value(0.95)}), listed({Value(0.7), Value(0.9)}), listed({Value(1.0), Value(1.5)}), listed({Value(0.2), Value(1.3)}), listed({Value((-1.0)), Value(1.3)})}), listed({Value(54.0), Value(62.0), Value(66.0)})}; invoke(t108586, NM(245), SITE(71528), t108587, uint32_t(2)); }); });
(void)({ const Value t108588 = P14_51641; ({ const Value t108589[] = {listed({listed({listed({Value(1.0), Value(1.1)}), listed({Value(3.4), Value(1.2)})})}), get(P14_51641, NM(239), SITE(71529)), Value(1.1)}; invoke(t108588, NM(246), SITE(71530), t108589, uint32_t(3)); }); });
(void)({ const Value t108590 = P14_51641; ({ const Value t108591[] = {listed({listed({listed({Value(0.9), Value(1.4)}), listed({Value(1.6), Value(1.5)}), listed({Value(1.6), Value(1.1)})})}), get(P14_51641, NM(239), SITE(71531)), Value(1.0)}; invoke(t108590, NM(246), SITE(71532), t108591, uint32_t(3)); }); });

(void)f7644((-1.5), made(SHAPE(570), {listed({Value(176.0), Value(90.0), Value(96.0)})}), T4_51635, X_51637, d_51638, K_51633, P14_51641);
(void)f7644((-0.8), made(SHAPE(570), {listed({Value(110.0), Value(130.0), Value(160.0)})}), T4_51635, X_51637, d_51638, K_51633, P14_51641);
(void)f7644(1.0, made(SHAPE(1300), {listed({Value(50.0), Value(52.0), Value(60.0)}), Value(2.0)}), T4_51635, X_51637, d_51638, K_51633, P14_51641);
return undefined;
}
// function 18997
Value w7691(const Call& c) { (void)c;   const Value r_51857 = c.fn->held_()[0]; const Value a2_51853 = c.fn->held_()[1]; const Value b_51854 = c.fn->held_()[2]; const Value c2_51855 = c.fn->held_()[3]; Box* n3_51856 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
return Value((less(f7687(a2_51853, b_51854, c2_51855, n3_51856), Value(0.5), 0) ? (-1.0) : 1.0));
}
// function 21576
Value w7815(const Call& c) { (void)c;   const Value T4_52277 = c.fn->held_()[0];  Value a2_52298 = c[0]; Value b2_52299 = c[1]; 
return Value(({ double t110315 = std::fabs(({ Value t110313 = get(b2_52299, NM(77), SITE(72952)); (num(t110313) - num(get(T4_52277, NM(77), SITE(72953)))); })); (t110315 - std::fabs(({ Value t110314 = get(a2_52298, NM(77), SITE(72954)); (num(t110314) - num(get(T4_52277, NM(77), SITE(72955)))); }))); }));
}
// function 21978
Value w7855(const Call& c) { (void)c;   const Value o_52507 = c.fn->held_()[0]; const Value v_52502 = c.fn->held_()[1];  Value q2_52512 = c[0]; 
return Value((((((!equal(q2_52512, o_52507) && less(get(q2_52512, NM(114), SITE(73559)), Value(0.0), 1)) && !truthy(get(q2_52512, NM(523), SITE(73560)))) && ({ Value t110858 = get(q2_52512, NM(167), SITE(73561)); less(t110858, Value((num(v_52502) - 2.5)), 0); })) && (std::fabs(({ Value t110859 = get(q2_52512, NM(77), SITE(73562)); (num(t110859) - num(get(o_52507, NM(77), SITE(73563)))); })) < 14.0)) && (std::fabs(({ Value t110860 = get(q2_52512, NM(53), SITE(73564)); (num(t110860) - num(get(o_52507, NM(53), SITE(73565)))); })) > 0.6)));
}
// brave 22350
Value w7884(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((1.0 + (0.75 * Jmin(1.0, Jmax(0.0, ((num(get(get(self, NM(830), SITE(73952)), NM(167), SITE(73953))) - 26.0) / 20.0))))));
}
// claim 22552
Value w7910(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52821 = c[0]; Value t_52822 = c[1]; Value me_52823 = c[2]; Value W8_52824 = c[3]; 
Value l_52825 = ({ const Value t111495 = self; ({ const Value t111496[] = {o_52821, t_52822, me_52823, W8_52824}; invoke(t111495, NM(74), SITE(74178), t111496, uint32_t(4)); }); }); Value E2_52826 = ({ const Value t111497 = self; ({ const Value t111498[] = {o_52821, W8_52824}; invoke(t111497, NM(1305), SITE(74179), t111498, uint32_t(2)); }); }); Value wrong_52827 = ({ const Value t111499 = l_52825; ({ const Value t111500[] = {Value(function(w7911, "", 1, {o_52821, E2_52826, self}, 2))}; invoke(t111499, NM(52), SITE(74180), t111500, uint32_t(1)); }); });
for (Walk t111501(wrong_52827); t111501.next();) { Value e_52829 = t111501.now();
{
Value rest5_52830 = ({ const Value t111502 = l_52825; ({ const Value t111503[] = {Value(function(w7912, "", 1, {e_52829}, 2))}; invoke(t111502, NM(52), SITE(74181), t111503, uint32_t(1)); }); }); Value r_52831 = ({ const Value t111504 = self; ({ const Value t111505[] = {o_52821, t_52822, me_52823, W8_52824, rest5_52830}; invoke(t111504, NM(355), SITE(74182), t111505, uint32_t(5)); }); });
if (truthy(({ const Value t111507 = ({ const bool t111506 = !truthy(r_52831); t111506 ? Value(t111506) : get(r_52831, NM(2760), SITE(74183)); }); truthy(t111507) ? t111507 : Value(less(get(r_52831, NM(856), SITE(74184)), Value(0.0), 1)); }))) {
continue;
}
Value q2_52832 = get(e_52829, NM(554), SITE(74185)); Value h4_52833 = ({ const Value t111508[] = {o_52821}; call(G.halfOf_800, undefined, t111508, uint32_t(1)); }); Value L3_52834 = ({ const Value t111509 = self; ({ const Value t111510[] = {q2_52832, W8_52824, o_52821}; invoke(t111509, NM(979), SITE(74186), t111510, uint32_t(3)); }); }); Value u_52835 = ({ Value t111512; t111512 = ({ const Value t111513 = self; const Value t111514 = get(t111513, NM(2439), SITE(74187)); if (t111514.none()) goto L111511; ({ const Value t111515[] = {q2_52832}; call(t111514, t111513, t111515, uint32_t(1)); }); }); L111511: t111512; });
if (truthy(u_52835)) {
(void)({ const Value t111516 = L3_52834; ({ const Value t111517[] = {u_52835}; invoke(t111516, NM(2), SITE(74188), t111517, uint32_t(1)); }); });
}
Value m3_52836 = Value(function(w7913, "m3", 1, {r_52831, o_52821, h4_52833, self}, 2)); Value way3_52838 = ({ const Value t111518 = self; ({ const Value t111519[] = {q2_52832, Value(function(w7915, "", 0, {q2_52832, e_52829, m3_52836, W8_52824, h4_52833, L3_52834, o_52821, self}, 2))}; invoke(t111518, NM(388), SITE(74189), t111519, uint32_t(2)); }); });
if (truthy(({ const Value t111520 = way3_52838; !truthy(t111520) ? t111520 : Value(!less(get(way3_52838, NM(856), SITE(74190)), Value(0.0), 1)); }))) {
return ({ Obj* t111521 = object(4); copyInto(t111521, r_52831); t111521->put(NM(317), q2_52832); t111521->put(NM(504), get(way3_52838, NM(108), SITE(74191))); t111521->put(NM(80), way3_52838); Value{t111521}; });
}
}
}
return null;
}
// function 22958
Value w7951(const Call& c) { (void)c;     Value p_53037 = c[0]; Value q3_53038 = c[1]; 
return Value(({ Value t112095 = get(p_53037, NM(1138), SITE(74803)); (num(t112095) - num(get(q3_53038, NM(1138), SITE(74804)))); }));
}
// room 23501
Value w7992(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53268 = c[0]; 
Value E2_53269 = get(self, NM(289), SITE(75669));
if (!truthy(E2_53269)) {
return Value((-9.0));
}
bool me_53270 = equal(o_53268, self); Value X_53271 = (me_53270 ? get(self, NM(77), SITE(75670)) : get(o_53268, NM(77), SITE(75671))); Value dir_53272 = (me_53270 ? Value(1.0) : get(o_53268, NM(114), SITE(75672))); double v_53273 = ((num(({ const Value t112906 = get(o_53268, NM(167), SITE(75673)); truthy(t112906) ? t112906 : Value(0.0); })) * num(dir_53272)) * 0.6);
double free4_53274 = 9.0;
{ double k_53276 = 0.0;
for (; (k_53276 < (me_53270 ? 4.0 : 6.0)); (k_53276 = (k_53276 + 1.0))) {
(void)(free4_53274 = ({ double t112910 = free4_53274; Jmin(t112910, num(({ const Value t112908 = E2_53269; ({ const Value t112909[] = {add(X_53271, Value(((k_53276 * v_53273) * (me_53270 ? 1.0 : 0.8)))), dir_53272}; invoke(t112908, NM(1291), SITE(75674), t112909, uint32_t(2)); }); }))); }));
} }
{
double l_53277 = (num(({ const Value t112911 = get(o_53268, NM(58), SITE(75675)); truthy(t112911) ? t112911 : Value(4.6); })) / 2.0);
(void)(free4_53274 = ({ double t112916 = free4_53274; Value t112917 = ({ const Value t112912 = E2_53269; ({ const Value t112913[] = {Value((num(X_53271) - l_53277)), dir_53272}; invoke(t112912, NM(1291), SITE(75676), t112913, uint32_t(2)); }); }); Jmin(Jmin(t112916, num(t112917)), num(({ const Value t112914 = E2_53269; ({ const Value t112915[] = {add(X_53271, Value(l_53277)), dir_53272}; invoke(t112914, NM(1291), SITE(75677), t112915, uint32_t(2)); }); }))); }));
}
Value q2_53275 = ({ const Value t112918 = get(self, NM(4), SITE(75678)); ({ const Value t112919[] = {X_53271}; invoke(t112918, NM(116), SITE(75679), t112919, uint32_t(1)); }); });
return Value(((-Jmax(0.0, ({ Value t112921 = ({ Value t112920 = add(Value(1.9), (less(dir_53272, Value(0.0), 1) ? get(q2_53275, NM(1307), SITE(75680)) : get(q2_53275, NM(337), SITE(75681)))); add(t112920, Value(free4_53274)); }); (num(t112921) - (equal(get(o_53268, NM(135), SITE(75683)), TX(1969)) ? 0.3 : (truthy(get(o_53268, NM(593), SITE(75682))) ? 1.27 : 0.95))); }))) / (me_53270 ? 2.4 : 3.7)));
}
// function 23775
Value w8013(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_53417 = c[0]; 
return Value((((((less(get(o_53417, NM(114), SITE(76183)), Value(0.0), 1) && !truthy(get(o_53417, NM(523), SITE(76184)))) && less(get(o_53417, NM(53), SITE(76185)), Value(0.6), 0)) && ({ Value t113380 = get(o_53417, NM(77), SITE(76186)); less(t113380, get(self, NM(77), SITE(76187)), 1); })) && ({ Value t113381 = get(self, NM(167), SITE(76188)); less(t113381, add(get(o_53417, NM(167), SITE(76189)), Value(0.5)), 1); })) && (({ double t113384 = ({ Value t113382 = get(o_53417, NM(77), SITE(76190)); (num(t113382) - num(get(self, NM(77), SITE(76191)))); }); (t113384 / ({ Value t113383 = get(self, NM(167), SITE(76192)); (num(t113383) - num(get(o_53417, NM(167), SITE(76193)))); })); }) < 9.0)));
}
// isMassif 24564
Value w8036(const Call& c) { (void)c;     Value land_53716 = c[0]; Value z_53717 = c[1]; 
return ({ Value t114533; t114533 = element(({ const Value t114534 = get(land_53716, NM(610), SITE(77684)); if (t114534.none()) goto L114532; get(t114534, NM(611), SITE(77685)); }), z_53717); L114532: t114533; });
}
// selfie 24998
Value w8122(const Call& c) { Globals& G = *now_; (void)c;     Value t_53834 = c[0]; 
return made(SHAPE(1367), {listed({Value(0.5), Value(0.24)}), G.E_860, Value(((-0.12) + (0.08 * num(({ const Value t114726[] = {Value((num(t_53834) * 2.0))}; call(G.sin2_846, undefined, t114726, uint32_t(1)); })))))});
}
// g 29164
Value w8243(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value H6_54225 = c.fn->held_()[0]; const Value X_54217 = c.fn->held_()[1]; const Value side7_54218 = c.fn->held_()[2];  Value z_54230 = c[0]; 
return Value((num(H6_54225) - num(({ const Value t115389 = self; ({ const Value t115390[] = {X_54217, z_54230, side7_54218}; invoke(t115389, NM(364), SITE(78022), t115390, uint32_t(3)); }); }))));
}
// function 29179
Value w8249(const Call& c) { (void)c;   const double r_54246 = num(c.fn->held_()[0]); const Value v2_54245 = c.fn->held_()[1]; const bool on13_54247 = truthy(c.fn->held_()[2]);  Value __54248 = c[0]; Value i_54249 = c[1]; 
{ double e_54250 = (-r_54246);
for (; (e_54250 <= r_54246); (e_54250 = (e_54250 + 1.0))) {
if (equal(({ const Value t115411 = element(v2_54245, add(i_54249, Value(e_54250))); !t115411.none() ? t115411 : element(v2_54245, i_54249); }), Value(on13_54247))) {
return Value(on13_54247);
}
} }
return Value(!on13_54247);
}
// verge 29313
Value w8274(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_54371 = c[0]; Value side7_54372 = c[1]; 
return ({ const Value t115676[] = {({ const Value t115678 = self; Value t115677 = get(t115678, NM(2206), SITE(78208)); if (!truthy(t115677)) { t115677 = construct(global(NM(396), SITE(78210)), nullptr, uint32_t(0)); set(t115678, NM(2206), t115677, SITE(78209)); } t115677; }), Value(({ double t115679 = (std::floor((num(s2_54371) / 10.0)) * 2.0); (t115679 + (less(side7_54372, Value(0.0), 1) ? 1.0 : 0.0)); })), Value(function(w8275, "", 0, {s2_54371, side7_54372, self}, 2))}; call(G.keep_992, undefined, t115676, uint32_t(3)); });
}
// outfit 29564
Value w8307(const Call& c) { Globals& G = *now_; (void)c;     Value K_54466 = c[0]; Value a2_54467 = c[1]; Value t115873 = c[2]; if (t115873.undef()) t115873 = (equal(get(a2_54467, NM(56), SITE(78359)), TX(633)) ? Value(7.0) : get(a2_54467, NM(49), SITE(78358))); Value id_54468 = t115873; 
return ({ Obj* t115874 = object(5); copyInto(t115874, f760(id_54468, a2_54467)); t115874->put(NM(314), get(get(K_54466, NM(171), SITE(78360)), NM(203), SITE(78361))); t115874->put(NM(644), Value(function(w8308, "face", 1, {K_54466}, 2))); copyInto(t115874, (truthy(get(a2_54467, NM(970), SITE(78362))) ? made(SHAPE(1417), {made(SHAPE(1418), {TX(6710), Value(1.0)}), TX(6711), TX(6711), Value(0.0), Value(0.0), Value(0.0)}) : Value(0.0))); copyInto(t115874, (truthy(get(a2_54467, NM(57), SITE(78367))) ? made(SHAPE(104), {(truthy(({ const Value t115877 = G.NOTOUT_1041; ({ const Value t115878[] = {get(a2_54467, NM(57), SITE(78365))}; invoke(t115877, NM(57), SITE(78366), t115878, uint32_t(1)); }); })) ? ({ 0.0; undefined; }) : ({ const Value t115876 = ({ Value t115875 = G.PACKET_1036; element(t115875, get(a2_54467, NM(57), SITE(78363))); }); truthy(t115876) ? t115876 : get(a2_54467, NM(57), SITE(78364)); }))}) : Value(0.0))); Value{t115874}; });
}
// function 30356
Value w8353(const Call& c) { (void)c;   const Value w_54589 = c.fn->held_()[0]; const Value th2_54588 = c.fn->held_()[1];  Value K_54590 = c[0]; Value i_54591 = c[1]; Value B12_54592 = c[2]; Value T4_54593 = c[3]; Value box10_54594 = c[4]; 
const Value t116355 = K_54590; needObject(t116355); Value css12_54595 = get(t116355, NM(233), SITE(78775)); Value L3_54596 = get(t116355, NM(171), SITE(78776)); Value c2_54597 = get(t116355, NM(128), SITE(78777)); Value F6_54598 = ({ const Value t116356[] = {Value(22.0)}; call(box10_54594, undefined, t116356, uint32_t(1)); }); double y_54599 = 4.75;
(void)({ const Value t116357 = c2_54597; invoke(t116357, NM(159), SITE(78778), nullptr, uint32_t(0)); });
(void)({ const Value t116358 = c2_54597; ({ const Value t116359[] = {({ const Value t116360 = B12_54592; ({ const Value t116361[] = {Value((-num(w_54589)))}; invoke(t116360, NM(83), SITE(78779), t116361, uint32_t(1)); }); }), ({ const Value t116362 = B12_54592; ({ const Value t116363[] = {Value(y_54599)}; invoke(t116362, NM(241), SITE(78780), t116363, uint32_t(1)); }); })}; invoke(t116358, NM(166), SITE(78781), t116359, uint32_t(2)); }); });
(void)({ const Value t116364 = c2_54597; ({ const Value t116365[] = {({ const Value t116366 = B12_54592; ({ const Value t116367[] = {w_54589}; invoke(t116366, NM(83), SITE(78782), t116367, uint32_t(1)); }); }), ({ const Value t116368 = B12_54592; ({ const Value t116369[] = {Value(y_54599)}; invoke(t116368, NM(241), SITE(78783), t116369, uint32_t(1)); }); })}; invoke(t116364, NM(165), SITE(78784), t116365, uint32_t(2)); }); });
(void)({ const Value t116370 = c2_54597; ({ const Value t116371[] = {({ const Value t116372 = F6_54598; ({ const Value t116373[] = {w_54589}; invoke(t116372, NM(83), SITE(78785), t116373, uint32_t(1)); }); }), ({ const Value t116374 = F6_54598; ({ const Value t116375[] = {Value(y_54599)}; invoke(t116374, NM(241), SITE(78786), t116375, uint32_t(1)); }); })}; invoke(t116370, NM(165), SITE(78787), t116371, uint32_t(2)); }); });
(void)({ const Value t116376 = c2_54597; ({ const Value t116377[] = {({ const Value t116378 = F6_54598; ({ const Value t116379[] = {Value((-num(w_54589)))}; invoke(t116378, NM(83), SITE(78788), t116379, uint32_t(1)); }); }), ({ const Value t116380 = F6_54598; ({ const Value t116381[] = {Value(y_54599)}; invoke(t116380, NM(241), SITE(78789), t116381, uint32_t(1)); }); })}; invoke(t116376, NM(165), SITE(78790), t116377, uint32_t(2)); }); });
(void)({ const Value t116382 = c2_54597; invoke(t116382, NM(164), SITE(78791), nullptr, uint32_t(0)); });
(void)({ const Value t116388 = ({ const Value t116383[] = {({ const Value t116384 = K_54590; ({ const Value t116385[] = {({ const Value t116386 = T4_54593; ({ const Value t116387[] = {listed({Value(120.0), Value(122.0), Value(122.0)})}; invoke(t116386, NM(633), SITE(78792), t116387, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.55 * num(get(L3_54596, NM(203), SITE(78793)))))}; invoke(t116384, NM(234), SITE(78794), t116385, uint32_t(3)); }); })}; call(css12_54595, undefined, t116383, uint32_t(1)); }); set(c2_54597, NM(25), t116388, SITE(78795)); t116388; });
(void)({ const Value t116389 = c2_54597; invoke(t116389, NM(161), SITE(78796), nullptr, uint32_t(0)); });
(void)({ const Value t116390 = B12_54592; ({ const Value t116391[] = {Value((-num(w_54589))), Value(y_54599), Value((2.0 * num(w_54589))), th2_54588, ({ const Value t116392 = T4_54593; ({ const Value t116393[] = {listed({Value(204.0), Value(206.0), Value(204.0)})}; invoke(t116392, NM(633), SITE(78797), t116393, uint32_t(1)); }); })}; invoke(t116390, NM(214), SITE(78798), t116391, uint32_t(5)); }); });
(void)({ const Value t116394 = B12_54592; ({ const Value t116395[] = {Value((-num(w_54589))), Value((y_54599 + (num(th2_54588) * 0.32))), Value((2.0 * num(w_54589))), Value((num(th2_54588) * 0.36)), ({ const Value t116396[] = {({ const Value t116397 = T4_54593; ({ const Value t116398[] = {get(T4_54593, NM(867), SITE(78799))}; invoke(t116397, NM(633), SITE(78800), t116398, uint32_t(1)); }); })}; call(css12_54595, undefined, t116396, uint32_t(1)); }), Value(false)}; invoke(t116394, NM(214), SITE(78801), t116395, uint32_t(6)); }); });
if (less(get(L3_54596, NM(203), SITE(78802)), Value(0.01), 1)) {
{
(void)({ const Value t116402 = ({ const Value t116399[] = {listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.9 * num(({ const Value t116400 = L3_54596; ({ const Value t116401[] = {Value(0.3), Value(2.0), Value((-2.0)), Value(1.2)}; invoke(t116400, NM(101), SITE(78803), t116401, uint32_t(4)); }); }))))}; call(css12_54595, undefined, t116399, uint32_t(2)); }); set(c2_54597, NM(25), t116402, SITE(78804)); t116402; });
(void)({ const Value t116403 = c2_54597; ({ const Value t116404[] = {({ const Value t116405 = B12_54592; ({ const Value t116406[] = {Value((-num(w_54589)))}; invoke(t116405, NM(83), SITE(78805), t116406, uint32_t(1)); }); }), Value((num(({ const Value t116407 = B12_54592; ({ const Value t116408[] = {Value(y_54599)}; invoke(t116407, NM(241), SITE(78806), t116408, uint32_t(1)); }); })) - 1.0)), Value(({ double t116409 = (2.0 * num(w_54589)); (t116409 * num(get(B12_54592, NM(235), SITE(78807)))); })), Value(1.4)}; invoke(t116403, NM(44), SITE(78808), t116404, uint32_t(4)); }); });
}
}
return undefined;
}
// shop 30443
Value w8360(const Call& c) { Globals& G = *now_; (void)c;     Value K_54633 = c[0]; Value i_54634 = c[1]; Value B12_54635 = c[2]; Value T4_54636 = c[3]; 
(void)({ const Value t116528 = B12_54635; ({ const Value t116529[] = {Value((-5.0)), Value(0.0), Value(14.0), Value(3.1), ({ const Value t116530 = T4_54636; ({ const Value t116531[] = {listed({Value(206.0), Value(198.0), Value(178.0)})}; invoke(t116530, NM(633), SITE(78862), t116531, uint32_t(1)); }); })}; invoke(t116528, NM(214), SITE(78863), t116529, uint32_t(5)); }); });
(void)({ const Value t116532 = B12_54635; ({ const Value t116533[] = {listed({listed({Value((-5.6)), Value(3.0)}), listed({Value((-4.2)), Value(4.7)}), listed({Value(8.2), Value(4.7)}), listed({Value(9.6), Value(3.0)})}), ({ const Value t116534 = T4_54636; ({ const Value t116535[] = {listed({Value(150.0), Value(78.0), Value(60.0)})}; invoke(t116534, NM(633), SITE(78864), t116535, uint32_t(1)); }); })}; invoke(t116532, NM(278), SITE(78865), t116533, uint32_t(2)); }); });
(void)({ const Value t116536 = T4_54636; ({ const Value t116537[] = {B12_54635}; invoke(t116536, NM(419), SITE(78866), t116537, uint32_t(1)); }); });
(void)({ const Value t116538 = B12_54635; ({ const Value t116539[] = {Value(10.0), Value(0.0), Value(1.3), Value(1.2), ({ const Value t116540 = T4_54636; ({ const Value t116541[] = {listed({Value(90.0), Value(120.0), Value(96.0)})}; invoke(t116540, NM(633), SITE(78867), t116541, uint32_t(1)); }); })}; invoke(t116538, NM(214), SITE(78868), t116539, uint32_t(5)); }); });
(void)({ const Value t116542 = B12_54635; ({ const Value t116543[] = {TX(6720), Value(3.15), Value(3.5), Value(0.6), ({ const Value t116544 = K_54633; ({ const Value t116545[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t116544, NM(233), SITE(78869), t116545, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t116542, NM(37), SITE(78870), t116543, uint32_t(7)); }); });
(void)({ const Value t116546[] = {B12_54635, T4_54636, listed({listed({TX(4817), Value((-7.0))}), listed({TX(6717), Value((-4.9))}), listed({TX(930), Value(4.02)}), listed({TX(641), Value(8.1)})})}; call(G.front_1063, undefined, t116546, uint32_t(3)); });
return undefined;
}
// group 31421
Value w8455(const Call& c) { (void)c;     Value S37_54978 = c[0]; Value who4_54979 = c[1]; Value n3_54980 = c[2]; Value t117932 = c[3]; if (t117932.undef()) t117932 = TX(12); Value from3_54981 = t117932; Value t117933 = c[4]; if (t117933.undef()) t117933 = Value(0.9); Value gap3_54982 = t117933; 
return ({ const Value t117934 = global(NM(154), SITE(80140)); ({ const Value t117935[] = {made(SHAPE(11), {n3_54980}), Value(function(w8456, "", 2, {S37_54978, who4_54979, from3_54981, gap3_54982}, 2))}; invoke(t117934, NM(100), SITE(80141), t117935, uint32_t(2)); }); });
}
// function 35827
Value w8518(const Call& c) { (void)c;   const Value S37_55162 = c.fn->held_()[0];  Value a2_55164 = c[0]; Value i_55165 = c[1]; 
return ({ const Value t119108 = a2_55164; ({ const Value t119109[] = {Value(({ double t119110 = (num(get(S37_55162, NM(7), SITE(80996))) - 0.8); (t119110 + (num(i_55165) * 1.6)); })), get(S37_55162, NM(108), SITE(80997))}; invoke(t119108, NM(918), SITE(80998), t119109, uint32_t(2)); }); });
}
// function 36041
static Sleeper g8542(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_55223 = c.fn->held_()[0]; const Value i_55236 = c.fn->held_()[1]; const Value n3_55227 = c.fn->held_()[2]; const bool walks2_55226 = truthy(c.fn->held_()[3]); const Value b_55235 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t119574 = S37_55223; ({ const Value t119575[] = {Value((num(i_55236) * 0.22))}; invoke(t119574, NM(856), SITE(81314), t119575, uint32_t(1)); }); })});
Value X_55237 = ({ Value t119579 = ({ Value t119576 = get(S37_55223, NM(7), SITE(81315)); add(t119576, Value(((num(i_55236) - ((num(n3_55227) - 1.0) / 2.0)) * 0.8))); }); add(t119579, ({ const Value t119577 = S37_55223; ({ const Value t119578[] = {Value((-0.15)), Value(0.15)}; invoke(t119577, NM(115), SITE(81316), t119578, uint32_t(2)); }); })); });
if (walks2_55226) {
(void)(co_await Each{({ const Value t119580 = b_55235; ({ const Value t119581[] = {X_55237, get(b_55235, NM(108), SITE(81317)), made(SHAPE(181), {Value(0.8)})}; invoke(t119580, NM(918), SITE(81318), t119581, uint32_t(3)); }); })});
} else {
(void)(co_await Each{({ const Value t119582 = b_55235; ({ const Value t119583[] = {X_55237, Value(0.0), made(SHAPE(255), {Value(true)})}; invoke(t119582, NM(940), SITE(81319), t119583, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w8542(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8542(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// me 37324
Value w8611(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(873), SITE(82106)), NM(846), SITE(82107));
}
// q2 37339
Value w8616(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_55484 = c[0]; 
return element(l_55484, double(i32(({ Value t120715 = ({ const Value t120714 = self; invoke(t120714, NM(126), SITE(82191), nullptr, uint32_t(0)); }); (num(t120715) * num(lengthOf(l_55484, SITE(82192)))); })) | i32(0.0)));
}
// function 37866
Value w8693(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value r_55698 = c.fn->held_()[0]; const Value only2_55699 = c.fn->held_()[1];  Value p_55710 = c[0]; 
return ({ const Value t121508 = ({ const Value t121505 = ({ const bool t121502 = equal(get(p_55710, NM(126), SITE(82942)), r_55698); !t121502 ? Value(t121502) : ({ const bool t121501 = !truthy(only2_55699); t121501 ? Value(t121501) : ({ const Value t121499 = only2_55699; ({ const Value t121500[] = {get(p_55710, NM(49), SITE(82943))}; invoke(t121499, NM(57), SITE(82944), t121500, uint32_t(1)); }); }); }); }); !truthy(t121505) ? t121505 : ({ const Value t121503 = self; ({ const Value t121504[] = {p_55710}; invoke(t121503, NM(2749), SITE(82945), t121504, uint32_t(1)); }); }); }); !truthy(t121508) ? t121508 : Value(!truthy(({ const Value t121506 = get(self, NM(2848), SITE(82946)); ({ const Value t121507[] = {Value(function(w8694, "", 1, {p_55710}, 2))}; invoke(t121506, NM(55), SITE(82947), t121507, uint32_t(1)); }); }))); });
}
// function 37874
Value w8704(const Call& c) { (void)c;   const Value like_55709 = c.fn->held_()[0];  Value a2_55725 = c[0]; Value b_55726 = c[1]; 
return Value(({ Value t121528 = ({ const Value t121526[] = {a2_55725}; call(like_55709, undefined, t121526, uint32_t(1)); }); (num(t121528) - num(({ const Value t121527[] = {b_55726}; call(like_55709, undefined, t121527, uint32_t(1)); }))); }));
}
// case 38317
Value w8784(const Call& c) { Globals& G = *now_; (void)c;     Value K_56135 = c[0]; Value a2_56136 = c[1]; Value x_56137 = c[2]; Value y_56138 = c[3]; Value m3_56139 = c[4]; Value t_56140 = c[5]; Value line8_56141 = c[6]; 
return ({ const Value t122218 = ({ const Value t122217[] = {K_56135, a2_56136, x_56137, y_56138, m3_56139, line8_56141}; call(G.pen2_1186, undefined, t122217, uint32_t(6)); }); ({ const Value t122219[] = {Value((-0.22)), Value(0.0), Value(0.44), Value(0.55), ({ const Value t122220[] = {({ const Value t122221 = get(a2_56136, NM(149), SITE(83458)); truthy(t122221) ? t122221 : TX(6808); })}; call(t_56140, undefined, t122220, uint32_t(1)); })}; invoke(t122218, NM(82), SITE(83459), t122219, uint32_t(5)); }); });
}
// fight 38485
Value w8810(const Call& c) { Globals& G = *now_; (void)c;     Value K_56347 = c[0]; Value a2_56348 = c[1]; Value x_56349 = c[2]; Value y_56350 = c[3]; Value m3_56351 = c[4]; Value t_56352 = c[5]; 
Value P14_56353 = ({ const Value t122535[] = {K_56347, a2_56348, x_56349, y_56350, m3_56351}; call(G.pen2_1186, undefined, t122535, uint32_t(5)); });
(void)({ const Value t122536 = get(K_56347, NM(128), SITE(83620)); invoke(t122536, NM(31), SITE(83621), nullptr, uint32_t(0)); });
{ double i_56354 = 0.0;
for (; (i_56354 < 6.0); (i_56354 = (i_56354 + 1.0))) {
{
(void)({ const double t122538 = 0.3; set(get(K_56347, NM(128), SITE(83622)), NM(45), Value(t122538), SITE(83623)); t122538; });
(void)({ const Value t122539 = P14_56353; ({ const Value t122540[] = {Value((0.5 * std::sin(({ double t122541 = (num(get(K_56347, NM(123), SITE(83624))) * 6.0); (t122541 + (i_56354 * 2.1)); })))), Value((0.25 + (0.2 * std::cos(({ double t122542 = (num(get(K_56347, NM(123), SITE(83625))) * 7.0); (t122542 + i_56354); }))))), Value(0.16), ({ const Value t122543[] = {TX(6819)}; call(t_56352, undefined, t122543, uint32_t(1)); }), Value(false)}; invoke(t122539, NM(231), SITE(83626), t122540, uint32_t(5)); }); });
}
} }
(void)({ const Value t122544 = get(K_56347, NM(128), SITE(83627)); invoke(t122544, NM(38), SITE(83628), nullptr, uint32_t(0)); });
return undefined;
}
// draw 41331
Value w8906(const Call& c) { Globals& G = *now_; (void)c;     Value x_56863 = c[0]; Value w_56864 = c[1]; Value h4_56865 = c[2]; Value r_56866 = c[3]; 
(void)({ const Value t123828 = TX(6849); set(x_56863, NM(25), t123828, SITE(84643)); t123828; });
(void)({ const Value t123829 = x_56863; ({ const Value t123830[] = {Value(0.0), Value(0.0), w_56864, h4_56865}; invoke(t123829, NM(44), SITE(84644), t123830, uint32_t(4)); }); });
(void)({ const Value t123831[] = {x_56863, w_56864, h4_56865, r_56866, listed({TX(6850), TX(6851), TX(6852), TX(6853)}), Value(26.0), Value(0.35)}; call(G.cloudy_1259, undefined, t123831, uint32_t(7)); });
{ double i_56867 = 0.0;
for (; (i_56867 < 150.0); (i_56867 = (i_56867 + 1.0))) {
{
Value t_56868 = call(r_56866, undefined, nullptr, uint32_t(0)); double X_56869 = (num(w_56864) * num(t_56868)); double Y_56870 = ({ double t123835 = (num(h4_56865) * (0.62 - (0.3 * num(t_56868)))); (t123835 + ({ double t123834 = ({ double t123833 = (num(h4_56865) * 0.3); (t123833 * (num(call(r_56866, undefined, nullptr, uint32_t(0))) - 0.5)); }); (t123834 * num(call(r_56866, undefined, nullptr, uint32_t(0)))); })); }); double R3_56871 = (num(h4_56865) * (0.05 + (0.16 * num(call(r_56866, undefined, nullptr, uint32_t(0)))))); Value g_56872 = ({ const Value t123836 = x_56863; ({ const Value t123837[] = {Value(X_56869), Value(Y_56870), Value(0.0), Value(X_56869), Value(Y_56870), Value(R3_56871)}; invoke(t123836, NM(42), SITE(84645), t123837, uint32_t(6)); }); });
(void)({ const Value t123838 = g_56872; ({ const Value t123839[] = {Value(0.0), TX(6854)}; invoke(t123838, NM(43), SITE(84646), t123839, uint32_t(2)); }); });
(void)({ const Value t123840 = g_56872; ({ const Value t123841[] = {Value(1.0), TX(6855)}; invoke(t123840, NM(43), SITE(84647), t123841, uint32_t(2)); }); });
(void)({ const Value t123842 = g_56872; set(x_56863, NM(25), t123842, SITE(84648)); t123842; });
(void)({ const Value t123843 = x_56863; ({ const Value t123844[] = {Value((X_56869 - R3_56871)), Value((Y_56870 - R3_56871)), Value((2.0 * R3_56871)), Value((2.0 * R3_56871))}; invoke(t123843, NM(44), SITE(84649), t123844, uint32_t(4)); }); });
}
} }
{ double i_56873 = 0.0;
for (; (i_56873 < 520.0); (i_56873 = (i_56873 + 1.0))) {
{
(void)({ const double t123846 = (0.3 + (0.7 * num(call(r_56866, undefined, nullptr, uint32_t(0))))); set(x_56863, NM(45), Value(t123846), SITE(84650)); t123846; });
(void)({ const Value t123848 = ({ Value t123847 = listed({TX(265), TX(6856), TX(6857)}); element(t123847, Jmod(i_56873, 3.0)); }); set(x_56863, NM(25), t123848, SITE(84651)); t123848; });
double s2_56874 = ((Jpow(num(call(r_56866, undefined, nullptr, uint32_t(0))), 6.0) * 2.4) + 0.5);
(void)({ const Value t123849 = x_56863; invoke(t123849, NM(159), SITE(84652), nullptr, uint32_t(0)); });
(void)({ const Value t123850 = x_56863; ({ const Value t123851[] = {Value((num(call(r_56866, undefined, nullptr, uint32_t(0))) * num(w_56864))), Value((num(call(r_56866, undefined, nullptr, uint32_t(0))) * num(h4_56865))), Value(s2_56874), Value(0.0), Value(7.0)}; invoke(t123850, NM(175), SITE(84653), t123851, uint32_t(5)); }); });
(void)({ const Value t123852 = x_56863; invoke(t123852, NM(161), SITE(84654), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t123853 = 1.0; set(x_56863, NM(45), Value(t123853), SITE(84655)); t123853; });
return undefined;
}
// moveTo 44537
Value w8953(const Call& c) { (void)c;   Box* ox_57082 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_57083 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_57078 = c.fn->held_()[2]; const Value B12_57080 = c.fn->held_()[3]; const Value P14_57081 = c.fn->held_()[4];  Value x_57099 = c[0]; Value y_57100 = c[1]; 
(void)({ Value t124291 = add(x_57099, ox_57082->v); f8952(t124291, add(y_57100, oy_57083->v), B12_57080, P14_57081); });
(void)({ const Value t124292 = p_57078; ({ const Value t124293[] = {add(x_57099, ox_57082->v), add(y_57100, oy_57083->v)}; invoke(t124292, NM(166), SITE(84854), t124293, uint32_t(2)); }); });
return undefined;
}
// panes2 44746
Value w8971(const Call& c) { Globals& G = *now_; (void)c;     Value i_57147 = c[0]; 
return (truthy(get(element(G.D3_1293, i_57147), NM(266), SITE(84935))) ? made(SHAPE(1500), {get(f1613(i_57147), NM(266), SITE(84931)), Value(function(w8972, "one", 1, {i_57147}, 2)), ({ const Value t124388 = ({ const Value t124386 = Value(array()); ({ const Value t124387[] = {get(element(G.D3_1293, i_57147), NM(266), SITE(84932))}; invoke(t124386, NM(386), SITE(84933), t124387, uint32_t(1)); }); }); ({ const Value t124389[] = {Value(function(w8974, "", 1, {}, 2))}; invoke(t124388, NM(16), SITE(84934), t124389, uint32_t(1)); }); })}) : null);
}
// on13 44799
Value f9012(double u_57236, Value L3_57224) { 
double j_57237 = ((u_57236 < 0.5) ? 0.0 : 1.0); double v_57238 = ((u_57236 * 2.0) - j_57237);
return listed({({ Value t124626 = element(element(L3_57224, j_57237), 0.0); add(t124626, Value((({ Value t124625 = element(element(L3_57224, (j_57237 + 1.0)), 0.0); (num(t124625) - num(element(element(L3_57224, j_57237), 0.0))); }) * v_57238))); }), ({ Value t124628 = element(element(L3_57224, j_57237), 1.0); add(t124628, Value((({ Value t124627 = element(element(L3_57224, (j_57237 + 1.0)), 1.0); (num(t124627) - num(element(element(L3_57224, j_57237), 1.0))); }) * v_57238))); })});
}
// TAU 46154
Value w9038(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.TAU28_1488);
}
// wallfan 46206
Value w9090(const Call& c) { Globals& G = *now_; (void)c;      
return G.wallfan_1538;
}
// put6 46350
Value f9122(Value x02_57347, Value x12_57348, Value o0_57349, Value o1_57350, Value f3_57351, Value more7_57352, Value a2_57342, Value b_57343, Value out10_57344) { Globals& G = *now_; 
Value p_57353 = ({ const Value t124864[] = {a2_57342, x02_57347}; call(G.max9_1347, undefined, t124864, uint32_t(2)); }); Value q2_57354 = ({ const Value t124865[] = {b_57343, x12_57348}; call(G.min9_1346, undefined, t124865, uint32_t(2)); });
if (((num(q2_57354) - num(p_57353)) > 0.5)) {
(void)({ const Value t124866 = out10_57344; ({ const Value t124867[] = {({ Obj* t124868 = object(6); t124868->put(NM(95), p_57353); t124868->put(NM(96), q2_57354); t124868->put(NM(1297), o0_57349); t124868->put(NM(1295), o1_57350); t124868->put(NM(181), f3_57351); copyInto(t124868, more7_57352); Value{t124868}; })}; invoke(t124866, NM(2), SITE(85220), t124867, uint32_t(1)); }); });
}
return undefined;
}
// function 47921
Value w9277(const Call& c) { (void)c;   const Value k_58380 = c.fn->held_()[0];  Value q2_58381 = c[0]; 
return Value((truthy(element(q2_58381, k_58380)) ? 1.0 : 0.0));
}
// free 48005
Value w9282(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_58422 = c[0]; 
(void)({ const Value t126524 = self; const Value t126526 = get(t126524, NM(1444), SITE(85720)); const double t126527 = (num(t126526) - (truthy(get(q2_58422, NM(95), SITE(85724))) ? ({ double t126529 = ({ Value t126528 = get(q2_58422, NM(619), SITE(85721)); (num(t126528) * num(get(q2_58422, NM(1153), SITE(85722)))); }); (t126529 * (truthy(get(q2_58422, NM(96), SITE(85723))) ? 2.0 : 1.0)); }) : 0.0)); set(t126524, NM(1444), Value(t126527), SITE(85725)); t126527; });
(void)({ const Value t126531 = ({ const Value t126530 = null; set(q2_58422, NM(96), t126530, SITE(85726)); t126530; }); set(q2_58422, NM(95), t126531, SITE(85727)); t126531; });
if (equal(({ Value t126533; t126533 = ({ const Value t126534 = get(self, NM(1915), SITE(85728)); if (t126534.none()) goto L126532; get(t126534, NM(554), SITE(85729)); }); L126532: t126533; }), q2_58422)) {
(void)({ const Value t126535 = null; set(self, NM(1915), t126535, SITE(85730)); t126535; });
}
if (equal(({ Value t126537; t126537 = ({ const Value t126538 = get(self, NM(2869), SITE(85731)); if (t126538.none()) goto L126536; get(t126538, NM(554), SITE(85732)); }); L126536: t126537; }), q2_58422)) {
(void)({ const Value t126539 = null; set(self, NM(2869), t126539, SITE(85733)); t126539; });
}
if (equal(get(self, NM(385), SITE(85734)), q2_58422)) {
(void)({ const Value t126540 = null; set(self, NM(385), t126540, SITE(85735)); t126540; });
}
if (equal(get(self, NM(2870), SITE(85736)), q2_58422)) {
{
(void)({ const Value t126541 = null; set(self, NM(2870), t126541, SITE(85737)); t126541; });
(void)({ const double t126542 = 0.0; set(self, NM(2314), Value(t126542), SITE(85738)); t126542; });
}
}
if (truthy(get(q2_58422, NM(675), SITE(85739)))) {
{
(void)({ Value t126543 = get(q2_58422, NM(675), SITE(85740)); f1714(t126543, get(q2_58422, NM(236), SITE(85741))); });
(void)({ const Value t126545 = ({ const Value t126544 = null; set(q2_58422, NM(236), t126544, SITE(85742)); t126544; }); set(q2_58422, NM(675), t126545, SITE(85743)); t126545; });
}
}
if (truthy(get(q2_58422, NM(1206), SITE(85744)))) {
{
(void)({ Value t126546 = get(get(q2_58422, NM(1206), SITE(85745)), NM(675), SITE(85746)); f1714(t126546, get(get(q2_58422, NM(1206), SITE(85747)), NM(236), SITE(85748))); });
(void)({ const Value t126547 = null; set(q2_58422, NM(1206), t126547, SITE(85749)); t126547; });
}
}
if (truthy(get(q2_58422, NM(1205), SITE(85750)))) {
{
(void)({ const Value t126548 = self; ({ const Value t126549[] = {get(q2_58422, NM(1205), SITE(85751))}; invoke(t126548, NM(470), SITE(85752), t126549, uint32_t(1)); }); });
(void)({ const Value t126550 = null; set(q2_58422, NM(1205), t126550, SITE(85753)); t126550; });
}
}
return undefined;
}
// when 49158
Value w9335(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58709 = c[0]; 
return ({ const Value t127694[] = {get(q2_58709, NM(121), SITE(86875)), Value(0.45), Value(0.9)}; call(G.ease_225, undefined, t127694, uint32_t(3)); });
}
// held 49829
Value w9393(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58955 = c[0]; Value x_58956 = c[1]; Value y_58957 = c[2]; Value m3_58958 = c[3]; Value o_58959 = c[4]; 
const Value t128695 = K_58955; needObject(t128695); Value c2_58960 = get(t128695, NM(128), SITE(87613)); Value here3_58961 = get(t128695, NM(120), SITE(87614)); Value time_58962 = get(t128695, NM(123), SITE(87615)); Value d_58963 = ({ const Value t128696 = get(o_58959, NM(114), SITE(87616)); truthy(t128696) ? t128696 : Value(1.0); }); Value k_58964 = ({ const Value t128697 = get(o_58959, NM(135), SITE(87617)); truthy(t128697) ? t128697 : Value(1.0); });
if (truthy(get(o_58959, NM(148), SITE(87618)))) {
{
Value w_58965 = ({ const Value t128698[] = {Value(((-num(get(here3_58961, NM(273), SITE(87619)))) * 0.03)), Value((-0.55)), Value(0.55)}; call(G.clamp4_222, undefined, t128698, uint32_t(3)); }); double sh3_58966 = (equal(get(o_58959, NM(148), SITE(87620)), Value(2.0)) ? (0.12 * std::sin(({ double t128699 = (num(time_58962) * 17.0); (t128699 + (num(x_58956) * 0.01)); }))) : 0.0);
(void)({ const Value t128700 = c2_58960; invoke(t128700, NM(31), SITE(87621), nullptr, uint32_t(0)); });
(void)({ const Value t128701 = c2_58960; ({ const Value t128702[] = {add(x_58956, Value((((num(d_58963) * 0.2) * num(m3_58958)) * num(k_58964)))), Value((num(y_58957) - (((equal(get(o_58959, NM(113), SITE(87622)), TX(866)) ? 0.98 : 1.32) * num(m3_58958)) * num(k_58964))))}; invoke(t128701, NM(180), SITE(87623), t128702, uint32_t(2)); }); });
(void)({ const Value t128703 = c2_58960; ({ const Value t128704[] = {Value((((-num(w_58965)) * 0.6) + sh3_58966))}; invoke(t128703, NM(556), SITE(87624), t128704, uint32_t(1)); }); });
(void)({ const Value t128705 = c2_58960; ({ const Value t128706[] = {Value(({ double t128709 = (num(m3_58958) * num(k_58964)); (t128709 * num(({ const Value t128707[] = {Value(0.12), Value(1.0), ({ const Value t128708 = get(o_58959, NM(371), SITE(87625)); !t128708.none() ? t128708 : Value(1.0); })}; call(G.mix3_223, undefined, t128707, uint32_t(3)); }))); })), Value(((-num(m3_58958)) * num(k_58964)))}; invoke(t128705, NM(155), SITE(87626), t128706, uint32_t(2)); }); });
(void)({ const Value t128710 = c2_58960; const Value t128712 = get(t128710, NM(45), SITE(87627)); const double t128713 = (num(t128712) * num(({ const Value t128714[] = {({ const Value t128715 = get(o_58959, NM(371), SITE(87628)); !t128715.none() ? t128715 : Value(1.0); }), Value(0.0), Value(0.2)}; call(G.ease_225, undefined, t128714, uint32_t(3)); }))); set(t128710, NM(45), Value(t128713), SITE(87629)); t128713; });
(void)({ const Value t128717 = ({ const Value t128716 = TX(82); set(c2_58960, NM(157), t128716, SITE(87630)); t128716; }); set(c2_58960, NM(156), t128717, SITE(87631)); t128717; });
(void)({ const double t128718 = (1.0 / num(m3_58958)); set(c2_58960, NM(162), Value(t128718), SITE(87632)); t128718; });
(void)({ const Value t128719 = get(K_58955, NM(239), SITE(87633)); set(c2_58960, NM(158), t128719, SITE(87634)); t128719; });
Value col_58967 = ({ const Value t128720 = K_58955; ({ const Value t128721[] = {({ const Value t128722 = K_58955; ({ const Value t128723[] = {({ const Value t128724 = get(K_58955, NM(171), SITE(87635)); ({ const Value t128725[] = {({ const Value t128726 = K_58955; ({ const Value t128727[] = {get(o_58959, NM(2294), SITE(87636))}; invoke(t128726, NM(1474), SITE(87637), t128727, uint32_t(1)); }); })}; invoke(t128724, NM(267), SITE(87638), t128725, uint32_t(1)); }); }), get(get(K_58955, NM(171), SITE(87639)), NM(78), SITE(87640)), Value((0.3 * num(get(get(K_58955, NM(171), SITE(87641)), NM(203), SITE(87642)))))}; invoke(t128722, NM(234), SITE(87643), t128723, uint32_t(3)); }); })}; invoke(t128720, NM(233), SITE(87644), t128721, uint32_t(1)); }); });
(void)({ const Value t128728 = c2_58960; invoke(t128728, NM(159), SITE(87645), nullptr, uint32_t(0)); });
(void)({ const Value t128729 = c2_58960; ({ const Value t128730[] = {Value(0.0), Value((-0.12))}; invoke(t128729, NM(166), SITE(87646), t128730, uint32_t(2)); }); });
(void)({ const Value t128731 = c2_58960; ({ const Value t128732[] = {Value(0.0), Value(0.85)}; invoke(t128731, NM(165), SITE(87647), t128732, uint32_t(2)); }); });
(void)({ const Value t128733 = c2_58960; invoke(t128733, NM(163), SITE(87648), nullptr, uint32_t(0)); });
if (equal(get(o_58959, NM(148), SITE(87649)), Value(2.0))) {
{
(void)({ const Value t128734 = c2_58960; ({ const Value t128735[] = {Value(0.0), Value(0.85)}; invoke(t128734, NM(180), SITE(87650), t128735, uint32_t(2)); }); });
(void)({ const Value t128736 = self; ({ const Value t128737[] = {c2_58960, col_58967, Value(0.0)}; invoke(t128736, NM(465), SITE(87651), t128737, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t128738 = c2_58960; ({ const Value t128739[] = {Value(0.0), Value(0.62)}; invoke(t128738, NM(180), SITE(87652), t128739, uint32_t(2)); }); });
(void)({ const Value t128740[] = {c2_58960, Value(0.56), Value(0.28)}; call(G.awning_1475, undefined, t128740, uint32_t(3)); });
(void)({ const Value t128741 = col_58967; set(c2_58960, NM(25), t128741, SITE(87653)); t128741; });
(void)({ const Value t128742 = c2_58960; invoke(t128742, NM(161), SITE(87654), nullptr, uint32_t(0)); });
(void)({ const Value t128743 = c2_58960; invoke(t128743, NM(163), SITE(87655), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t128744 = c2_58960; invoke(t128744, NM(38), SITE(87656), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_58961, NM(104), SITE(87657)), Value(3.0), 0)) {
(void)({ const Value t128745 = self; ({ const Value t128746[] = {K_58955, add(x_58956, Value((((num(d_58963) * 0.22) * num(m3_58958)) * num(k_58964)))), Value((num(y_58957) - ((1.55 * num(m3_58958)) * num(k_58964)))), m3_58958, d_58963, Value((num(x_58956) * 0.13))}; invoke(t128745, NM(2925), SITE(87658), t128746, uint32_t(6)); }); });
}
return undefined;
}
// W 50199
Value w9427(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(4), SITE(88063)), NM(410), SITE(88064));
}
// herd 50315
Value w9437(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_59256 = c[0]; 
return ({ const Value t129380 = get(self, NM(1041), SITE(88234)); ({ const Value t129381[] = {o_59256}; invoke(t129380, NM(1447), SITE(88235), t129381, uint32_t(1)); }); });
}
// clutch 51449
Value w9529(const Call& c) { (void)c;     Value p_60197 = c[0]; Value t131008 = c[1]; if (t131008.undef()) t131008 = Value(object()); Value s2_60198 = t131008; 
(void)({ const Value t131009 = p_60197; ({ const Value t131010[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.12), (truthy(get(s2_60198, NM(1273), SITE(89533))) ? TX(6999) : TX(4208))}; invoke(t131009, NM(216), SITE(89534), t131010, uint32_t(5)); }); });
(void)({ const Value t131011 = p_60197; ({ const Value t131012[] = {Value(0.006), Value(0.0), Value(0.02), Value(0.07), TX(1625)}; invoke(t131011, NM(216), SITE(89535), t131012, uint32_t(5)); }); });
for (Walk t131013(listed({Value((-0.03)), Value(0.0), Value(0.03)})); t131013.next();) { Value a2_60199 = t131013.now();
(void)({ const Value t131014 = p_60197; ({ const Value t131015[] = {Value(0.008), a2_60199, Value(0.007), TX(3838), Value(0.0)}; invoke(t131014, NM(112), SITE(89536), t131015, uint32_t(5)); }); });
}
return undefined;
}
// function 51518
Value w9538(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_60232 = c.fn->held_()[0];  Value p2_60234 = c[0]; 
(void)({ const Value t131118 = p2_60234; ({ const Value t131119[] = {Value(0.02), Value(0.13), Value(0.95), Value(0.3), ({ const Value t131120 = p2_60234; ({ const Value t131121[] = {Value(0.0), Value(0.13), Value(0.0), Value(0.43), listed({Value(0.0), TX(7010)}), listed({Value(0.6), TX(7011)}), listed({Value(1.0), TX(7012)})}; invoke(t131120, NM(236), SITE(89589), t131121, uint32_t(7)); }); }), Value(1.0), Value(0.13)}; invoke(t131118, NM(126), SITE(89590), t131119, uint32_t(7)); }); });
(void)({ const Value t131122 = p2_60234; ({ const Value t131123[] = {Value(0.12), Value(0.43), Value(0.74), Value(0.025), TX(5572)}; invoke(t131122, NM(126), SITE(89591), t131123, uint32_t(5)); }); });
(void)({ const Value t131124 = p2_60234; ({ const Value t131125[] = {Value(0.16), Value(0.455), Value(0.24), Value(0.15), TX(1636), Value(1.0), Value(0.02)}; invoke(t131124, NM(126), SITE(89592), t131125, uint32_t(7)); }); });
{ double n3_60235 = 0.0;
for (; (n3_60235 < 5.0); (n3_60235 = (n3_60235 + 1.0))) {
(void)({ const Value t131127 = p2_60234; ({ const Value t131128[] = {listed({listed({Value(0.17), Value((0.48 + (n3_60235 * 0.024)))}), listed({Value(0.39), Value((0.48 + (n3_60235 * 0.024)))})}), G.BLACK5_1502, Value(0.007)}; invoke(t131127, NM(183), SITE(89593), t131128, uint32_t(3)); }); });
} }
(void)({ const Value t131129 = p2_60234; ({ const Value t131130[] = {Value(0.2), Value(0.6), Value(0.15), Value(0.1), TX(1625), Value(1.0), Value(0.02)}; invoke(t131129, NM(126), SITE(89594), t131130, uint32_t(7)); }); });
(void)({ const Value t131131 = p2_60234; ({ const Value t131132[] = {Value(0.6), Value(0.455), Value(0.24), Value(0.17), TX(1629), Value(1.0), Value(0.05)}; invoke(t131131, NM(126), SITE(89595), t131132, uint32_t(7)); }); });
(void)({ const Value t131133 = p2_60234; ({ const Value t131134[] = {Value(0.47), Value(0.56), Value(0.13), TX(1628)}; invoke(t131133, NM(112), SITE(89596), t131134, uint32_t(4)); }); });
(void)({ const Value t131135 = p2_60234; ({ const Value t131136[] = {Value(0.47), Value(0.56), Value(0.1), TX(6977), Value(0.0)}; invoke(t131135, NM(112), SITE(89597), t131136, uint32_t(5)); }); });
(void)({ const Value t131137 = p2_60234; ({ const Value t131138[] = {Value(0.47), Value(0.56), Value(function(w9539, "", 1, {}, 2)), Value((truthy(get(s2_60232, NM(101), SITE(89599))) ? (num(get(s2_60232, NM(122), SITE(89598))) * 41.0) : 0.4))}; invoke(t131137, NM(431), SITE(89600), t131138, uint32_t(4)); }); });
(void)({ const Value t131139 = p2_60234; ({ const Value t131140[] = {Value(0.95), Value(0.5), Value(0.045), TX(335)}; invoke(t131139, NM(112), SITE(89601), t131140, uint32_t(4)); }); });
(void)({ const Value t131141 = p2_60234; ({ const Value t131142[] = {listed({listed({Value(0.95), Value(0.5)}), listed({Value((0.95 + (std::cos((2.4 - (2.6 * num(({ const Value t131143 = get(s2_60232, NM(576), SITE(89602)); !t131143.none() ? t131143 : Value(0.6); }))))) * 0.035))), Value((0.5 + (std::sin((2.4 - (2.6 * num(({ const Value t131144 = get(s2_60232, NM(576), SITE(89603)); !t131144.none() ? t131144 : Value(0.6); }))))) * 0.035)))})}), G.RED6_1503, Value(0.008)}; invoke(t131141, NM(183), SITE(89604), t131142, uint32_t(3)); }); });
return undefined;
}
// plume 52776
Value w9664(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_60607 = c[0]; Value X_60608 = c[1]; Value z_60609 = c[2]; Value v_60610 = c[3]; Value ds_60611 = c[4]; Value much2_60612 = c[5]; Value col_60613 = c[6]; Value dir_60614 = c[7]; Value wide4_60615 = c[8]; Value first3_60616 = c[9]; 
Value rnd5_60617 = get(self, NM(1269), SITE(90144)); double a2_60618 = std::fabs(num(v_60610)); double q2_60619 = (num(({ const Value t132130[] = {Value(((a2_60618 - 2.0) / 13.0))}; call(G.clamp10_1601, undefined, t132130, uint32_t(1)); })) * num(much2_60612)); Value e_60620 = ({ const Value t132133 = ({ const Value t132131 = get(self, NM(2746), SITE(90145)); ({ const Value t132132[] = {add(TX(2396), who4_60607)}; invoke(t132131, NM(176), SITE(90146), t132132, uint32_t(1)); }); }); truthy(t132133) ? t132133 : listed({call(rnd5_60617, undefined, nullptr, uint32_t(0)), call(rnd5_60617, undefined, nullptr, uint32_t(0))}); });
if ((q2_60619 <= 0.0)) {
return undefined;
}
(void)({ const Value t132134 = e_60620; const Value t132135 = Value(0.0); const Value t132136 = element(t132134, t132135); const Value t132137 = add(t132136, Value(((3.2 * num(ds_60611)) * q2_60619))); put(t132134, t132135, t132137); t132137; });
(void)({ const Value t132138 = e_60620; const Value t132139 = Value(1.0); const Value t132140 = element(t132138, t132139); const Value t132141 = add(t132140, Value((((0.42 + (6.0 / Jmax(12.0, a2_60618))) * num(ds_60611)) * q2_60619))); put(t132138, t132139, t132141); t132141; });
(void)({ const Value t132142 = get(self, NM(2746), SITE(90147)); ({ const Value t132143[] = {add(TX(2396), who4_60607), e_60620}; invoke(t132142, NM(179), SITE(90148), t132143, uint32_t(2)); }); });
Value put6_60622 = Value(function(w9666, "put6", 1, {X_60608, dir_60614, rnd5_60617, ds_60611, col_60613, self}, 2));
{ double n3_60626 = f9665(0.0, e_60620, rnd5_60617);
for (; (({ const double t132145 = n3_60626; n3_60626 = (t132145 - 1.0); t132145; }) > 0.0); ) {
(void)({ const Value t132146[] = {made(SHAPE(1572), {add(z_60609, Value(({ double t132147 = ((less(call(rnd5_60617, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * num(wide4_60615)); (t132147 * (0.8 + (0.5 * num(call(rnd5_60617, undefined, nullptr, uint32_t(0)))))); }))), Value((num(v_60610) * (0.1 + (0.25 * num(call(rnd5_60617, undefined, nullptr, uint32_t(0))))))), Value(({ double t132149 = (0.5 + (0.9 * num(call(rnd5_60617, undefined, nullptr, uint32_t(0))))); (t132149 * num(({ const Value t132148[] = {Value((a2_60618 / 22.0)), Value(0.4), Value(1.3)}; call(G.clamp10_1601, undefined, t132148, uint32_t(3)); }))); })), Value((Jmin(0.9, (15.0 / a2_60618)) * (0.7 + (0.5 * num(call(rnd5_60617, undefined, nullptr, uint32_t(0))))))), Value((0.26 + (0.16 * num(call(rnd5_60617, undefined, nullptr, uint32_t(0)))))), Value((0.95 * (0.75 + (0.5 * num(call(rnd5_60617, undefined, nullptr, uint32_t(0))))))), Value((0.1 * a2_60618)), Value(1.6)})}; call(put6_60622, undefined, t132146, uint32_t(1)); });
} }
if (!truthy(first3_60616)) {
{ double n3_60627 = f9665(1.0, e_60620, rnd5_60617);
for (; (({ const double t132151 = n3_60627; n3_60627 = (t132151 - 1.0); t132151; }) > 0.0); ) {
(void)({ const Value t132152[] = {made(SHAPE(1572), {add(z_60609, Value((((num(call(rnd5_60617, undefined, nullptr, uint32_t(0))) - 0.5) * num(wide4_60615)) * 2.4))), Value((num(v_60610) * (0.12 + (0.2 * num(call(rnd5_60617, undefined, nullptr, uint32_t(0))))))), Value((0.7 + (0.8 * num(call(rnd5_60617, undefined, nullptr, uint32_t(0)))))), Value((3.2 + (2.6 * num(call(rnd5_60617, undefined, nullptr, uint32_t(0)))))), Value((0.4 + (0.2 * num(call(rnd5_60617, undefined, nullptr, uint32_t(0)))))), Value((0.8 * (0.75 + (0.5 * num(call(rnd5_60617, undefined, nullptr, uint32_t(0))))))), Value((0.085 * a2_60618)), Value((2.0 + (1.2 * num(call(rnd5_60617, undefined, nullptr, uint32_t(0))))))})}; call(put6_60622, undefined, t132152, uint32_t(1)); });
} }
}
return undefined;
}
// function 54821
Value w9783(const Call& c) { (void)c;   const Value l_61293 = c.fn->held_()[0];  Value a2_61294 = c[0]; Value p_61295 = c[1]; Value i_61296 = c[2]; 
Value q2_61297 = element(l_61293, ({ Value t133419 = add(i_61296, Value(1.0)); Jmod(num(t133419), num(lengthOf(l_61293, SITE(91024)))); }));
return Value(({ Value t133422 = add(a2_61294, Value(({ Value t133420 = element(p_61295, 0.0); (num(t133420) * num(element(q2_61297, 1.0))); }))); (num(t133422) - ({ Value t133421 = element(q2_61297, 0.0); (num(t133421) * num(element(p_61295, 1.0))); })); }));
}
// over6 60590
Value w9945(const Call& c) { (void)c;     Value first3_62280 = c[0]; 
return Value(function(w9946, "", 9, {first3_62280}, 2));
}
// netboats 61177
Value w10014(const Call& c) { Globals& G = *now_; (void)c;     Value K_62513 = c[0]; Value q2_62514 = c[1]; Value T4_62515 = c[2]; 
Value P14_62516 = f126(K_62513, T4_62515, undefined);
{ double e_62518 = 0.0;
for (; (e_62518 < 2.0); (e_62518 = (e_62518 + 1.0))) {
{
double a2_62519 = ((-5.0) + (e_62518 * 5.4)); Value c2_62520 = ({ Value t136358 = listed({listed({Value(60.0), Value(104.0), Value(140.0)}), listed({Value(178.0), Value(66.0), Value(52.0)}), listed({Value(88.0), Value(128.0), Value(92.0)})}); element(t136358, Jmod(double(i32(num(({ double t136357 = e_62518; add(Value(t136357), get(q2_62514, NM(110), SITE(92840))); }))) & i32(3.0)), 3.0)); });
(void)({ const Value t136359 = P14_62516; ({ const Value t136360[] = {listed({listed({Value((a2_62519 - 2.2)), Value(0.95)}), listed({Value((a2_62519 - 1.6)), Value(0.0)}), listed({Value((a2_62519 + 1.5)), Value(0.0)}), listed({Value((a2_62519 + 2.4)), Value(1.1)}), listed({Value((a2_62519 + 0.4)), Value(0.78)})}), c2_62520}; invoke(t136359, NM(245), SITE(92841), t136360, uint32_t(2)); }); });
(void)({ const Value t136361 = P14_62516; ({ const Value t136362[] = {listed({listed({listed({Value((a2_62519 - 2.1)), Value(0.82)}), listed({Value((a2_62519 + 2.2)), Value(0.95)})})}), listed({Value(232.0), Value(226.0), Value(210.0)}), Value(1.2)}; invoke(t136361, NM(246), SITE(92842), t136362, uint32_t(3)); }); });
}
} }
(void)({ const Value t136363 = P14_62516; ({ const Value t136364[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.0)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(2.0)})}), listed({listed({Value(4.0), Value(1.9)}), listed({Value(9.0), Value(1.9)})})}), listed({Value(110.0), Value(88.0), Value(66.0)}), Value(1.3)}; invoke(t136363, NM(246), SITE(92843), t136364, uint32_t(3)); }); });
Value l_62517 = Value(array());
{ double e_62521 = 0.0;
for (; (e_62521 <= 12.0); (e_62521 = (e_62521 + 1.0))) {
(void)({ const Value t136366 = l_62517; ({ const Value t136367[] = {listed({listed({Value((4.0 + (e_62521 * 0.417))), Value(1.9)}), listed({Value((4.1 + (e_62521 * 0.4))), Value((0.55 + (0.2 * std::sin(e_62521))))})})}; invoke(t136366, NM(2), SITE(92844), t136367, uint32_t(1)); }); });
} }
(void)({ const Value t136368 = P14_62516; ({ const Value t136369[] = {l_62517, ({ const Value t136370 = K_62513; ({ const Value t136371[] = {({ const Value t136372 = get(K_62513, NM(171), SITE(92845)); ({ const Value t136373[] = {listed({Value(110.0), Value(140.0), Value(128.0)})}; invoke(t136372, NM(267), SITE(92846), t136373, uint32_t(1)); }); }), Value(0.8)}; invoke(t136370, NM(233), SITE(92847), t136371, uint32_t(2)); }); }), Value(0.8)}; invoke(t136368, NM(246), SITE(92848), t136369, uint32_t(3)); }); });
if (truthy(({ const Value t136374[] = {K_62513}; call(G.out4_1856, undefined, t136374, uint32_t(1)); }))) {
{
(void)({ const Value t136375[] = {K_62513, q2_62514, Value(7.0), made(SHAPE(1291), {TX(625), Value((-1.0)), Value(2.0), TX(381)})}; call(G.one3_1859, undefined, t136375, uint32_t(4)); });
(void)({ const Value t136376 = K_62513; ({ const Value t136377[] = {add(get(q2_62514, NM(77), SITE(92849)), Value(8.4)), get(q2_62514, NM(108), SITE(92850)), ({ const Value t136378[] = {K_62513, get(q2_62514, NM(110), SITE(92851)), made(SHAPE(183), {Value((-1.0))})}; call(G.kids_403, undefined, t136378, uint32_t(3)); })}; invoke(t136376, NM(125), SITE(92852), t136377, uint32_t(3)); }); });
}
}
return undefined;
}
// rock 61662
Value w10066(const Call& c) { (void)c;     Value r_62793 = c[0]; 
return (less(r_62793, Value(0.28), 0) ? listed({Value(164.0), Value(146.0), Value(132.0)}) : (less(r_62793, Value(0.6), 0) ? listed({Value(132.0), Value(132.0), Value(134.0)}) : listed({Value(118.0), Value(116.0), Value(114.0)})));
}
// function 61811
Value w10070(const Call& c) { Globals& G = *now_; (void)c;     Value e_62799 = c[0]; 
return ({ const Value t136996 = ({ const Value t136995[] = {e_62799}; call(G.open4_1870, undefined, t136995, uint32_t(1)); }); !truthy(t136996) ? t136996 : Value(less(get(get(e_62799, NM(120), SITE(93208)), NM(40), SITE(93209)), Value(1450.0), 1)); });
}
// city 62857
Value w10155(const Call& c) { Globals& G = *now_; (void)c;     Value K_63186 = c[0]; Value i_63187 = c[1]; Value T4_63188 = c[2]; 
const Value t137904 = K_63186; needObject(t137904); Value c2_63189 = get(t137904, NM(128), SITE(93710)); Value css12_63190 = get(t137904, NM(233), SITE(93711)); Value mixc16_63191 = get(t137904, NM(234), SITE(93712)); Value L3_63192 = get(t137904, NM(171), SITE(93713)); Value time_63193 = get(t137904, NM(123), SITE(93714)); const Value t137905 = T4_63188; needObject(t137905); Value r_63194 = get(t137905, NM(126), SITE(93715)); double m3_63195 = Jmax((num(get(T4_63188, NM(235), SITE(93716))) * 1.1), 0.085); double y_63196 = (({ Value t137906 = get(T4_63188, NM(8), SITE(93717)); Jmin(num(t137906), num(add(get(K_63186, NM(612), SITE(93718)), Value(1.0)))); }) + 1.0); Value P14_63197 = ({ const Value t137907[] = {K_63186, get(T4_63188, NM(83), SITE(93719)), Value(y_63196), Value(m3_63195), get(T4_63188, NM(48), SITE(93720))}; call(G.pen4_1892, undefined, t137907, uint32_t(5)); }); Value n3_63198 = get(L3_63192, NM(326), SITE(93721)); Value hz_63199 = get(T4_63188, NM(365), SITE(93722));
if (less(n3_63198, Value(0.05), 1)) {
{
double R3_63202 = (1500.0 * m3_63195); Value g_63203 = ({ const Value t137908 = c2_63189; ({ const Value t137909[] = {get(T4_63188, NM(83), SITE(93723)), Value(y_63196), Value(0.0), get(T4_63188, NM(83), SITE(93724)), Value(y_63196), Value(R3_63202)}; invoke(t137908, NM(42), SITE(93725), t137909, uint32_t(6)); }); });
(void)({ const Value t137910 = g_63203; ({ const Value t137911[] = {Value(0.0), ({ const Value t137912[] = {listed({Value(255.0), Value(190.0), Value(126.0)}), Value((0.5 * num(n3_63198)))}; call(css12_63190, undefined, t137912, uint32_t(2)); })}; invoke(t137910, NM(43), SITE(93726), t137911, uint32_t(2)); }); });
(void)({ const Value t137913 = g_63203; ({ const Value t137914[] = {Value(0.35), ({ const Value t137915[] = {listed({Value(214.0), Value(140.0), Value(150.0)}), Value((0.2 * num(n3_63198)))}; call(css12_63190, undefined, t137915, uint32_t(2)); })}; invoke(t137913, NM(43), SITE(93727), t137914, uint32_t(2)); }); });
(void)({ const Value t137916 = g_63203; ({ const Value t137917[] = {Value(1.0), ({ const Value t137918[] = {listed({Value(140.0), Value(110.0), Value(170.0)}), Value(0.0)}; call(css12_63190, undefined, t137918, uint32_t(2)); })}; invoke(t137916, NM(43), SITE(93728), t137917, uint32_t(2)); }); });
(void)({ const Value t137919 = c2_63189; invoke(t137919, NM(31), SITE(93729), nullptr, uint32_t(0)); });
(void)({ const Value t137920 = c2_63189; ({ const Value t137921[] = {Value(0.0), Value(y_63196)}; invoke(t137920, NM(180), SITE(93730), t137921, uint32_t(2)); }); });
(void)({ const Value t137922 = c2_63189; ({ const Value t137923[] = {Value(1.0), Value(0.55)}; invoke(t137922, NM(155), SITE(93731), t137923, uint32_t(2)); }); });
(void)({ const Value t137924 = c2_63189; ({ const Value t137925[] = {Value(0.0), Value((-y_63196))}; invoke(t137924, NM(180), SITE(93732), t137925, uint32_t(2)); }); });
(void)({ const Value t137926 = g_63203; set(c2_63189, NM(25), t137926, SITE(93733)); t137926; });
(void)({ const Value t137927 = c2_63189; ({ const Value t137928[] = {Value((num(get(T4_63188, NM(83), SITE(93734))) - R3_63202)), Value((y_63196 - R3_63202)), Value((2.0 * R3_63202)), Value(R3_63202)}; invoke(t137927, NM(44), SITE(93735), t137928, uint32_t(4)); }); });
(void)({ const Value t137929 = c2_63189; invoke(t137929, NM(38), SITE(93736), nullptr, uint32_t(0)); });
}
}
Value body3_63200 = ({ const Value t137930[] = {({ const Value t137931[] = {({ const Value t137932[] = {({ const Value t137933 = K_63186; ({ const Value t137934[] = {get(i_63187, NM(108), SITE(93737))}; invoke(t137933, NM(284), SITE(93738), t137934, uint32_t(1)); }); }), get(L3_63192, NM(274), SITE(93739)), Value(0.3)}; call(mixc16_63191, undefined, t137932, uint32_t(3)); }), (less(get(L3_63192, NM(263), SITE(93741)), Value(0.4), 1) ? listed({Value(196.0), Value(186.0), Value(178.0)}) : get(L3_63192, NM(78), SITE(93740))), Value(0.35)}; call(mixc16_63191, undefined, t137931, uint32_t(3)); })}; call(css12_63190, undefined, t137930, uint32_t(1)); });
(void)({ const double t137935 = 0.7; set(c2_63189, NM(162), Value(t137935), SITE(93742)); t137935; });
Value win3_63201 = Value(array());
{ double j_63204 = 0.0;
for (; (j_63204 < 22.0); (j_63204 = (j_63204 + 1.0))) {
{
double a2_63205 = ({ double t137938 = ((j_63204 - 11.0) * 46.0); (t137938 + (26.0 * num(({ const Value t137937[] = {Value(1.0), Value(j_63204)}; call(r_63194, undefined, t137937, uint32_t(2)); })))); }); double mid5_63206 = (1.0 - (std::fabs((j_63204 - 11.0)) / 11.0)); double h4_63207 = ({ double t137941 = (26.0 + (40.0 * num(({ const Value t137939[] = {Value(2.0), Value(j_63204)}; call(r_63194, undefined, t137939, uint32_t(2)); })))); (t137941 + ((110.0 * mid5_63206) * num(({ const Value t137940[] = {Value(3.0), Value(j_63204)}; call(r_63194, undefined, t137940, uint32_t(2)); })))); }); double w_63208 = (30.0 + (34.0 * num(({ const Value t137942[] = {Value(4.0), Value(j_63204)}; call(r_63194, undefined, t137942, uint32_t(2)); }))));
(void)({ const Value t137943 = P14_63197; ({ const Value t137944[] = {Value(a2_63205), Value((-6.0)), Value(w_63208), Value((h4_63207 + 6.0)), body3_63200, Value(false)}; invoke(t137943, NM(82), SITE(93743), t137944, uint32_t(6)); }); });
double k_63209 = Jmax(2.0, double(i32((h4_63207 / 16.0)) | i32(0.0)));
{ double e_63210 = 0.0;
for (; (e_63210 < k_63209); (e_63210 = (e_63210 + 1.0))) {
{ double q2_63211 = 0.0;
for (; (q2_63211 < 3.0); (q2_63211 = (q2_63211 + 1.0))) {
if (less(({ const Value t137947[] = {Value(({ double t137948 = (30.0 + (e_63210 * 3.0)); (t137948 + q2_63211); })), Value(j_63204)}; call(r_63194, undefined, t137947, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ const Value t137949 = win3_63201; ({ const Value t137950[] = {listed({Value((a2_63205 + ((w_63208 * (q2_63211 + 0.5)) / 3.0))), Value(((h4_63207 * (e_63210 + 0.7)) / k_63209)), ({ const Value t137951[] = {Value(5.0), Value(j_63204)}; call(r_63194, undefined, t137951, uint32_t(2)); })})}; invoke(t137949, NM(2), SITE(93744), t137950, uint32_t(1)); }); });
}
} }
} }
if ((less(n3_63198, Value(0.2), 1) && less(({ const Value t137952[] = {Value(6.0), Value(j_63204)}; call(r_63194, undefined, t137952, uint32_t(2)); }), Value(0.5), 0))) {
{
(void)({ const Value t137957 = ({ const Value t137953[] = {({ Value t137956 = G.NEON2_1889; element(t137956, ({ Value t137955 = G.COLS2_1922; element(t137955, double(i32((num(({ const Value t137954[] = {Value(7.0), Value(j_63204)}; call(r_63194, undefined, t137954, uint32_t(2)); })) * 6.0)) | i32(0.0))); })); }), Value((0.85 * num(n3_63198)))}; call(css12_63190, undefined, t137953, uint32_t(2)); }); set(c2_63189, NM(25), t137957, SITE(93745)); t137957; });
(void)({ const Value t137958 = c2_63189; ({ const Value t137959[] = {({ const Value t137960 = P14_63197; ({ const Value t137961[] = {Value(a2_63205)}; invoke(t137960, NM(83), SITE(93746), t137961, uint32_t(1)); }); }), Value((num(({ const Value t137962 = P14_63197; ({ const Value t137963[] = {Value(h4_63207)}; invoke(t137962, NM(241), SITE(93747), t137963, uint32_t(1)); }); })) - 0.6)), Value((w_63208 * m3_63195)), Value(1.3)}; invoke(t137958, NM(44), SITE(93748), t137959, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t137964 = P14_63197; ({ const Value t137965[] = {listed({listed({Value(96.0), Value(0.0)}), listed({Value(92.0), Value(150.0)}), listed({Value(84.0), Value(230.0)}), listed({Value(84.0), Value(252.0)}), listed({Value(104.0), Value(252.0)}), listed({Value(104.0), Value(230.0)}), listed({Value(98.0), Value(150.0)}), listed({Value(104.0), Value(0.0)})}), body3_63200, Value(false)}; invoke(t137964, NM(245), SITE(93749), t137965, uint32_t(3)); }); });
(void)({ const Value t137966 = P14_63197; ({ const Value t137967[] = {listed({listed({listed({Value(94.0), Value(252.0)}), listed({Value(94.0), Value(300.0)})})})}; invoke(t137966, NM(246), SITE(93750), t137967, uint32_t(1)); }); });
(void)({ const Value t137968 = T4_63188; ({ const Value t137969[] = {Value(94.0), Value(302.0)}; invoke(t137968, NM(1097), SITE(93751), t137969, uint32_t(2)); }); });
if (less(n3_63198, Value(0.1), 1)) {
{
(void)({ const Value t137971 = ({ const Value t137970[] = {G.WARM9_1886, Value((0.8 * num(n3_63198)))}; call(css12_63190, undefined, t137970, uint32_t(2)); }); set(c2_63189, NM(25), t137971, SITE(93752)); t137971; });
for (Walk t137972(win3_63201); t137972.next();) { const Value t137973 = listOf(t137972.now()); Value a2_63212 = element(t137973, 0.0); Value b_63213 = element(t137973, 1.0); Value q2_63214 = element(t137973, 2.0);
(void)({ const Value t137974 = c2_63189; ({ const Value t137975[] = {({ const Value t137976 = P14_63197; ({ const Value t137977[] = {a2_63212}; invoke(t137976, NM(83), SITE(93753), t137977, uint32_t(1)); }); }), ({ const Value t137978 = P14_63197; ({ const Value t137979[] = {b_63213}; invoke(t137978, NM(241), SITE(93754), t137979, uint32_t(1)); }); }), Value((less(q2_63214, Value(0.3), 0) ? 1.4 : 1.0)), Value(1.0)}; invoke(t137974, NM(44), SITE(93755), t137975, uint32_t(4)); }); });
}
(void)({ const Value t137981 = ({ const Value t137980[] = {G.WHITE9_1885, Value((0.9 * num(n3_63198)))}; call(css12_63190, undefined, t137980, uint32_t(2)); }); set(c2_63189, NM(25), t137981, SITE(93756)); t137981; });
(void)({ const Value t137982 = c2_63189; ({ const Value t137983[] = {({ const Value t137984 = P14_63197; ({ const Value t137985[] = {Value(84.0)}; invoke(t137984, NM(83), SITE(93757), t137985, uint32_t(1)); }); }), ({ const Value t137986 = P14_63197; ({ const Value t137987[] = {Value(246.0)}; invoke(t137986, NM(241), SITE(93758), t137987, uint32_t(1)); }); }), Value((20.0 * m3_63195)), Value(1.4)}; invoke(t137982, NM(44), SITE(93759), t137983, uint32_t(4)); }); });
}
}
(void)({ const Value t137988 = c2_63189; invoke(t137988, NM(159), SITE(93760), nullptr, uint32_t(0)); });
(void)({ const Value t137989 = c2_63189; ({ const Value t137990[] = {({ const Value t137991 = P14_63197; ({ const Value t137992[] = {Value((-330.0))}; invoke(t137991, NM(83), SITE(93761), t137992, uint32_t(1)); }); }), ({ const Value t137993 = P14_63197; ({ const Value t137994[] = {Value(70.0)}; invoke(t137993, NM(241), SITE(93762), t137994, uint32_t(1)); }); }), Value((66.0 * m3_63195)), Value(0.0), Value(G.TAU34_1884)}; invoke(t137989, NM(175), SITE(93763), t137990, uint32_t(5)); }); });
(void)({ const Value t137998 = (less(n3_63198, Value(0.2), 1) ? ({ const Value t137995[] = {({ Value t137997 = G.NEON2_1889; element(t137997, ({ Value t137996 = G.COLS2_1922; element(t137996, Jmod(std::floor((num(time_63193) / 4.0)), 6.0)); })); }), Value((0.85 * num(n3_63198)))}; call(css12_63190, undefined, t137995, uint32_t(2)); }) : get(T4_63188, NM(48), SITE(93764))); set(c2_63189, NM(158), t137998, SITE(93765)); t137998; });
(void)({ const double t137999 = 1.0; set(c2_63189, NM(162), Value(t137999), SITE(93766)); t137999; });
(void)({ const Value t138000 = c2_63189; invoke(t138000, NM(163), SITE(93767), nullptr, uint32_t(0)); });
{ double e_63215 = 0.0;
for (; (e_63215 < 6.0); (e_63215 = (e_63215 + 1.0))) {
{
double t_63216 = ({ double t138003 = (num(time_63193) * 0.02); (t138003 + (({ double t138002 = e_63215; (t138002 * G.TAU34_1884); }) / 12.0)); });
(void)({ const Value t138004 = c2_63189; ({ const Value t138005[] = {Value((num(({ const Value t138006 = P14_63197; ({ const Value t138007[] = {Value((-330.0))}; invoke(t138006, NM(83), SITE(93768), t138007, uint32_t(1)); }); })) - ((std::cos(t_63216) * 66.0) * m3_63195))), Value((num(({ const Value t138008 = P14_63197; ({ const Value t138009[] = {Value(70.0)}; invoke(t138008, NM(241), SITE(93769), t138009, uint32_t(1)); }); })) - ((std::sin(t_63216) * 66.0) * m3_63195)))}; invoke(t138004, NM(166), SITE(93770), t138005, uint32_t(2)); }); });
(void)({ const Value t138010 = c2_63189; ({ const Value t138011[] = {add(({ const Value t138012 = P14_63197; ({ const Value t138013[] = {Value((-330.0))}; invoke(t138012, NM(83), SITE(93771), t138013, uint32_t(1)); }); }), Value(((std::cos(t_63216) * 66.0) * m3_63195))), add(({ const Value t138014 = P14_63197; ({ const Value t138015[] = {Value(70.0)}; invoke(t138014, NM(241), SITE(93772), t138015, uint32_t(1)); }); }), Value(((std::sin(t_63216) * 66.0) * m3_63195)))}; invoke(t138010, NM(165), SITE(93773), t138011, uint32_t(2)); }); });
}
} }
(void)({ const Value t138016 = c2_63189; invoke(t138016, NM(31), SITE(93774), nullptr, uint32_t(0)); });
(void)({ const double t138017 = 0.4; set(c2_63189, NM(45), Value(t138017), SITE(93775)); t138017; });
(void)({ const Value t138018 = c2_63189; invoke(t138018, NM(163), SITE(93776), nullptr, uint32_t(0)); });
(void)({ const Value t138019 = c2_63189; invoke(t138019, NM(38), SITE(93777), nullptr, uint32_t(0)); });
(void)({ const Value t138020 = P14_63197; ({ const Value t138021[] = {listed({listed({listed({Value((-352.0)), Value(0.0)}), listed({Value((-330.0)), Value(70.0)}), listed({Value((-308.0)), Value(0.0)})})})}; invoke(t138020, NM(246), SITE(93778), t138021, uint32_t(1)); }); });
if (less(n3_63198, Value(0.4), 1)) {
for (Walk t138022(listed({listed({Value((-120.0)), Value(0.21)}), listed({Value(210.0), Value((-0.16))})})); t138022.next();) { const Value t138023 = listOf(t138022.now()); Value a2_63217 = element(t138023, 0.0); Value sp_63218 = element(t138023, 1.0);
{
double t_63219 = (std::sin((num(time_63193) * num(sp_63218))) * 0.5); double L1_63220 = (900.0 * m3_63195); Value x_63221 = ({ const Value t138024 = P14_63197; ({ const Value t138025[] = {a2_63217}; invoke(t138024, NM(83), SITE(93779), t138025, uint32_t(1)); }); }); Value y02_63222 = ({ const Value t138026 = P14_63197; ({ const Value t138027[] = {Value(60.0)}; invoke(t138026, NM(241), SITE(93780), t138027, uint32_t(1)); }); }); Value g_63223 = ({ const Value t138028 = c2_63189; ({ const Value t138029[] = {x_63221, y02_63222, add(x_63221, Value((std::sin(t_63219) * L1_63220))), Value((num(y02_63222) - (std::cos(t_63219) * L1_63220)))}; invoke(t138028, NM(265), SITE(93781), t138029, uint32_t(4)); }); });
(void)({ const Value t138030 = g_63223; ({ const Value t138031[] = {Value(0.0), ({ const Value t138032[] = {listed({Value(220.0), Value(230.0), Value(255.0)}), Value((0.34 * num(n3_63198)))}; call(css12_63190, undefined, t138032, uint32_t(2)); })}; invoke(t138030, NM(43), SITE(93782), t138031, uint32_t(2)); }); });
(void)({ const Value t138033 = g_63223; ({ const Value t138034[] = {Value(1.0), ({ const Value t138035[] = {listed({Value(220.0), Value(230.0), Value(255.0)}), Value(0.0)}; call(css12_63190, undefined, t138035, uint32_t(2)); })}; invoke(t138033, NM(43), SITE(93783), t138034, uint32_t(2)); }); });
(void)({ const Value t138036 = g_63223; set(c2_63189, NM(25), t138036, SITE(93784)); t138036; });
(void)({ const Value t138037 = c2_63189; invoke(t138037, NM(159), SITE(93785), nullptr, uint32_t(0)); });
(void)({ const Value t138038 = c2_63189; ({ const Value t138039[] = {x_63221, y02_63222}; invoke(t138038, NM(166), SITE(93786), t138039, uint32_t(2)); }); });
(void)({ const Value t138040 = c2_63189; ({ const Value t138041[] = {add(x_63221, Value((std::sin((t_63219 - 0.03)) * L1_63220))), Value((num(y02_63222) - (std::cos((t_63219 - 0.03)) * L1_63220)))}; invoke(t138040, NM(165), SITE(93787), t138041, uint32_t(2)); }); });
(void)({ const Value t138042 = c2_63189; ({ const Value t138043[] = {add(x_63221, Value((std::sin((t_63219 + 0.03)) * L1_63220))), Value((num(y02_63222) - (std::cos((t_63219 + 0.03)) * L1_63220)))}; invoke(t138042, NM(165), SITE(93788), t138043, uint32_t(2)); }); });
(void)({ const Value t138044 = c2_63189; invoke(t138044, NM(161), SITE(93789), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 63632
Value w10239(const Call& c) { (void)c;   const Value k_63722 = c.fn->held_()[0];  Value q2_63728 = c[0]; 
return Value(equal(q2_63728, k_63722));
}
// roof 63812
Value w10249(const Call& c) { Globals& G = *now_; (void)c;     Value K_63751 = c[0]; Value i_63752 = c[1]; Value B12_63753 = c[2]; Value T4_63754 = c[3]; Value box10_63755 = c[4]; 
Value P14_63756 = ({ const Value t139755[] = {K_63751, ({ const Value t139756 = B12_63753; ({ const Value t139757[] = {Value(0.0)}; invoke(t139756, NM(83), SITE(94955), t139757, uint32_t(1)); }); }), ({ const Value t139758 = B12_63753; ({ const Value t139759[] = {Value(0.0)}; invoke(t139758, NM(241), SITE(94956), t139759, uint32_t(1)); }); }), get(B12_63753, NM(235), SITE(94957)), get(T4_63754, NM(239), SITE(94958))}; call(G.pen4_1892, undefined, t139755, uint32_t(5)); }); Value F6_63757 = ({ const Value t139760[] = {Value(22.0)}; call(box10_63755, undefined, t139760, uint32_t(1)); }); double y_63758 = 4.5; const Value t139761 = K_63751; needObject(t139761); Value c2_63760 = get(t139761, NM(128), SITE(94959)); Value L3_63761 = get(t139761, NM(171), SITE(94960)); Value acc_63762 = ({ const Value t139762 = K_63751; ({ const Value t139763[] = {({ const Value t139764 = T4_63754; ({ const Value t139765[] = {get(T4_63754, NM(867), SITE(94961))}; invoke(t139764, NM(633), SITE(94962), t139765, uint32_t(1)); }); })}; invoke(t139762, NM(233), SITE(94963), t139763, uint32_t(1)); }); });
for (Walk t139766(listed({Value((-11.5)), Value(11.5)})); t139766.next();) { Value a2_63764 = t139766.now();
(void)({ const Value t139767 = P14_63756; ({ const Value t139768[] = {Value((num(a2_63764) - 0.17)), Value(0.0), Value(0.34), Value(y_63758), f10250(listed({Value(170.0), Value(164.0), Value(150.0)}), K_63751, T4_63754)}; invoke(t139767, NM(82), SITE(94964), t139768, uint32_t(5)); }); });
}
(void)({ const Value t139769 = c2_63760; invoke(t139769, NM(159), SITE(94965), nullptr, uint32_t(0)); });
(void)({ const Value t139770 = c2_63760; ({ const Value t139771[] = {({ const Value t139772 = B12_63753; ({ const Value t139773[] = {Value((-13.0))}; invoke(t139772, NM(83), SITE(94966), t139773, uint32_t(1)); }); }), ({ const Value t139774 = B12_63753; ({ const Value t139775[] = {Value(y_63758)}; invoke(t139774, NM(241), SITE(94967), t139775, uint32_t(1)); }); })}; invoke(t139770, NM(166), SITE(94968), t139771, uint32_t(2)); }); });
(void)({ const Value t139776 = c2_63760; ({ const Value t139777[] = {({ const Value t139778 = B12_63753; ({ const Value t139779[] = {Value(13.0)}; invoke(t139778, NM(83), SITE(94969), t139779, uint32_t(1)); }); }), ({ const Value t139780 = B12_63753; ({ const Value t139781[] = {Value(y_63758)}; invoke(t139780, NM(241), SITE(94970), t139781, uint32_t(1)); }); })}; invoke(t139776, NM(165), SITE(94971), t139777, uint32_t(2)); }); });
(void)({ const Value t139782 = c2_63760; ({ const Value t139783[] = {({ const Value t139784 = F6_63757; ({ const Value t139785[] = {Value(13.0)}; invoke(t139784, NM(83), SITE(94972), t139785, uint32_t(1)); }); }), ({ const Value t139786 = F6_63757; ({ const Value t139787[] = {Value(y_63758)}; invoke(t139786, NM(241), SITE(94973), t139787, uint32_t(1)); }); })}; invoke(t139782, NM(165), SITE(94974), t139783, uint32_t(2)); }); });
(void)({ const Value t139788 = c2_63760; ({ const Value t139789[] = {({ const Value t139790 = F6_63757; ({ const Value t139791[] = {Value((-13.0))}; invoke(t139790, NM(83), SITE(94975), t139791, uint32_t(1)); }); }), ({ const Value t139792 = F6_63757; ({ const Value t139793[] = {Value(y_63758)}; invoke(t139792, NM(241), SITE(94976), t139793, uint32_t(1)); }); })}; invoke(t139788, NM(165), SITE(94977), t139789, uint32_t(2)); }); });
(void)({ const Value t139794 = c2_63760; invoke(t139794, NM(164), SITE(94978), nullptr, uint32_t(0)); });
(void)({ const Value t139801 = ({ const Value t139795 = K_63751; ({ const Value t139796[] = {({ const Value t139797 = K_63751; ({ const Value t139798[] = {({ const Value t139799 = T4_63754; ({ const Value t139800[] = {listed({Value(186.0), Value(176.0), Value(156.0)})}; invoke(t139799, NM(633), SITE(94979), t139800, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.6 * num(get(L3_63761, NM(203), SITE(94980)))))}; invoke(t139797, NM(234), SITE(94981), t139798, uint32_t(3)); }); })}; invoke(t139795, NM(233), SITE(94982), t139796, uint32_t(1)); }); }); set(c2_63760, NM(25), t139801, SITE(94983)); t139801; });
(void)({ const Value t139802 = c2_63760; invoke(t139802, NM(161), SITE(94984), nullptr, uint32_t(0)); });
(void)({ const Value t139803 = P14_63756; ({ const Value t139804[] = {listed({listed({Value((-13.6)), Value((y_63758 - 0.1))}), listed({Value((-13.1)), Value((y_63758 + 0.85))}), listed({Value(13.1), Value((y_63758 + 0.85))}), listed({Value(13.6), Value((y_63758 - 0.1))})}), f10250(listed({Value(222.0), Value(212.0), Value(188.0)}), K_63751, T4_63754)}; invoke(t139803, NM(245), SITE(94985), t139804, uint32_t(2)); }); });
(void)({ const Value t139805 = P14_63756; ({ const Value t139806[] = {Value((-13.5)), Value((y_63758 - 0.1)), Value(27.0), Value(0.3), acc_63762, Value(false)}; invoke(t139805, NM(82), SITE(94986), t139806, uint32_t(6)); }); });
(void)({ const Value t139807[] = {K_63751, P14_63756, listed({listed({listed({Value((-13.4)), Value((y_63758 + 0.32))}), listed({Value(13.4), Value((y_63758 + 0.32))})})}), ({ Value t139809 = G.NEON2_1889; element(t139809, ({ Value t139808 = listed({TX(45), TX(2065), TX(1983)}); element(t139808, Jmod(num(get(i_63752, NM(106), SITE(94987))), 3.0)); })); }), Value(1.2)}; call(G.tube3_1894, undefined, t139807, uint32_t(5)); });
(void)({ const Value t139810[] = {K_63751, P14_63756, ({ Value t139811 = listed({TX(7512), TX(4952), TX(7513), TX(7514)}); element(t139811, Jmod(num(get(i_63752, NM(106), SITE(94988))), 4.0)); }), Value(0.0), Value((y_63758 + 1.05)), Value(1.15), ({ Value t139813 = G.NEON2_1889; element(t139813, ({ Value t139812 = listed({TX(1983), TX(45), TX(2065)}); element(t139812, Jmod(num(get(i_63752, NM(106), SITE(94989))), 3.0)); })); }), ({ const Value t139814[] = {K_63751, get(i_63752, NM(106), SITE(94990))}; call(G.flick_1896, undefined, t139814, uint32_t(2)); })}; call(G.neonText_1895, undefined, t139810, uint32_t(8)); });
if (less(get(L3_63761, NM(203), SITE(94991)), Value(0.01), 1)) {
{
(void)({ const Value t139817 = ({ const Value t139815 = K_63751; ({ const Value t139816[] = {listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.3 + (0.6 * num(get(L3_63761, NM(203), SITE(94992))))))}; invoke(t139815, NM(233), SITE(94993), t139816, uint32_t(2)); }); }); set(c2_63760, NM(25), t139817, SITE(94994)); t139817; });
{ double e_63765 = (-10.0);
for (; (e_63765 <= 10.0); (void)(e_63765 = (e_63765 + 4.0))) {
(void)({ const Value t139819 = c2_63760; ({ const Value t139820[] = {({ const Value t139821 = B12_63753; ({ const Value t139822[] = {Value(e_63765)}; invoke(t139821, NM(83), SITE(94995), t139822, uint32_t(1)); }); }), ({ const Value t139823 = B12_63753; ({ const Value t139824[] = {Value((y_63758 - 0.2))}; invoke(t139823, NM(241), SITE(94996), t139824, uint32_t(1)); }); }), Value((1.4 * num(get(B12_63753, NM(235), SITE(94997))))), Value(1.6)}; invoke(t139819, NM(44), SITE(94998), t139820, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// species 64909
Value w10340(const Call& c) { (void)c;     Value r_64094 = c[0]; 
return (less(r_64094, Value(0.4), 0) ? listed({TX(7720), Value(7.0), Value(13.0)}) : (less(r_64094, Value(0.7), 0) ? listed({TX(7721), Value(4.0), Value(7.0)}) : (less(r_64094, Value(0.9), 0) ? listed({TX(7719), Value(5.0), Value(9.0)}) : listed({TX(7541), Value(0.8), Value(1.5)}))));
}
// function 65297
Value w10360(const Call& c) { (void)c;   const Value k_64150 = c.fn->held_()[0];  Value R3_64152 = c[0]; 
return Value((truthy(element(R3_64152, k_64150)) ? 1.0 : 0.0));
}
// one4 67203
Value w10531(const Call& c) { Globals& G = *now_; (void)c;     Value K_65160 = c[0]; Value q2_65161 = c[1]; Value d_65162 = c[2]; Value o_65163 = c[3]; Value t143083 = c[4]; if (t143083.undef()) t143083 = Value(0.0); Value i_65164 = t143083; 
if (equal(get(o_65163, NM(113), SITE(96895)), TX(866))) {
(void)({ const Value t143084[] = {K_65160, add(get(q2_65161, NM(77), SITE(96896)), d_65162), get(q2_65161, NM(108), SITE(96897)), ({ const Value t143085 = get(o_65163, NM(114), SITE(96898)); truthy(t143085) ? t143085 : Value(1.0); }), add(get(q2_65161, NM(110), SITE(96899)), i_65164)}; call(G.chair_2062, undefined, t143084, uint32_t(5)); });
}
(void)({ const Value t143086 = K_65160; ({ const Value t143087[] = {add(get(q2_65161, NM(77), SITE(96900)), d_65162), get(q2_65161, NM(108), SITE(96901)), ({ Obj* t143088 = object(2); copyInto(t143088, ({ const Value t143089 = K_65160; ({ const Value t143090[] = {add(Value((num(get(q2_65161, NM(110), SITE(96902))) * 3.0)), i_65164)}; invoke(t143089, NM(353), SITE(96903), t143090, uint32_t(1)); }); })); copyInto(t143088, o_65163); Value{t143088}; })}; invoke(t143086, NM(125), SITE(96904), t143087, uint32_t(3)); }); });
return undefined;
}
// board4 67232
Value w10538(const Call& c) { (void)c;     Value P14_65207 = c[0]; Value t_65208 = c[1]; Value a2_65209 = c[2]; Value b_65210 = c[3]; Value size2_65211 = c[4]; Value q2_65212 = c[5]; Value post2_65213 = c[6]; 
double w_65214 = (((num(lengthOf(t_65208, SITE(96965))) * num(size2_65211)) * 0.62) + 0.5);
if (!equal(post2_65213, ({ 0.0; undefined; }))) {
(void)({ const Value t143161 = P14_65207; ({ const Value t143162[] = {listed({listed({listed({Value((num(a2_65209) - (w_65214 * 0.4))), post2_65213}), listed({Value((num(a2_65209) - (w_65214 * 0.4))), b_65210})}), listed({listed({add(a2_65209, Value((w_65214 * 0.4))), post2_65213}), listed({add(a2_65209, Value((w_65214 * 0.4))), b_65210})})}), get(P14_65207, NM(239), SITE(96966)), Value(1.0)}; invoke(t143161, NM(246), SITE(96967), t143162, uint32_t(3)); }); });
}
(void)({ const Value t143163 = P14_65207; ({ const Value t143164[] = {Value((num(a2_65209) - (w_65214 / 2.0))), b_65210, Value(w_65214), Value((num(size2_65211) * 1.3)), q2_65212}; invoke(t143163, NM(82), SITE(96968), t143164, uint32_t(5)); }); });
(void)({ const Value t143165 = P14_65207; ({ const Value t143166[] = {t_65208, a2_65209, add(b_65210, Value((num(size2_65211) * 0.32))), size2_65211, listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t143165, NM(37), SITE(96969), t143166, uint32_t(5)); }); });
return undefined;
}
// limo 67586
Value w10581(const Call& c) { Globals& G = *now_; (void)c;     Value K_65448 = c[0]; Value q2_65449 = c[1]; Value T4_65450 = c[2]; 
Value P14_65451 = f126(K_65448, T4_65450, made(SHAPE(183), {Value((less(({ const Value t143676 = T4_65450; ({ const Value t143677[] = {Value(1.0)}; invoke(t143676, NM(126), SITE(97307), t143677, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t143678 = T4_65450; ({ const Value t143679[] = {get(T4_65450, NM(7), SITE(97308)), get(T4_65450, NM(8), SITE(97309)), Value(4.6)}; invoke(t143678, NM(315), SITE(97310), t143679, uint32_t(3)); }); });
(void)({ const Value t143680[] = {P14_65451, Value(0.0), Value(9.2), (less(({ const Value t143681 = T4_65450; ({ const Value t143682[] = {Value(2.0)}; invoke(t143681, NM(126), SITE(97311), t143682, uint32_t(1)); }); }), Value(0.7), 0) ? listed({Value(236.0), Value(236.0), Value(232.0)}) : listed({Value(40.0), Value(40.0), Value(46.0)})), Value(1.45), made(SHAPE(756), {Value(0.28)})}; call(G.car_2081, undefined, t143680, uint32_t(6)); });
(void)({ const Value t143683 = P14_65451; ({ const Value t143684[] = {({ const Value t143685 = listed({Value((-1.6)), Value(0.0), Value(1.4)}); ({ const Value t143686[] = {Value(function(w10582, "", 1, {}, 2))}; invoke(t143685, NM(16), SITE(97312), t143686, uint32_t(1)); }); }), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.9)}; invoke(t143683, NM(246), SITE(97313), t143684, uint32_t(3)); }); });
(void)({ const Value t143687[] = {K_65448, q2_65449, Value((5.8 * num(get(P14_65451, NM(114), SITE(97314))))), made(SHAPE(1667), {Value((-num(get(P14_65451, NM(114), SITE(97315))))), TX(7810), TX(7810), Value(1.0), TX(7810)})}; call(G.one4_2068, undefined, t143687, uint32_t(4)); });
if ((less(get(get(K_65448, NM(120), SITE(97316)), NM(103), SITE(97317)), Value(0.4), 0) && less(({ const Value t143688 = T4_65450; ({ const Value t143689[] = {Value(4.0)}; invoke(t143688, NM(126), SITE(97318), t143689, uint32_t(1)); }); }), Value(0.6), 0))) {
{
(void)({ const Value t143690[] = {K_65448, q2_65449, Value(((-5.8) * num(get(P14_65451, NM(114), SITE(97319))))), made(SHAPE(1288), {get(P14_65451, NM(114), SITE(97320)), TX(959)}), Value(1.0)}; call(G.one4_2068, undefined, t143690, uint32_t(5)); });
(void)({ const Value t143691[] = {K_65448, q2_65449, Value(((-6.8) * num(get(P14_65451, NM(114), SITE(97321))))), made(SHAPE(187), {get(P14_65451, NM(114), SITE(97322)), TX(623)}), Value(2.0)}; call(G.one4_2068, undefined, t143691, uint32_t(5)); });
}
}
return undefined;
}
// goldcar 67680
Value w10589(const Call& c) { Globals& G = *now_; (void)c;     Value K_65492 = c[0]; Value q2_65493 = c[1]; Value T4_65494 = c[2]; 
Value P14_65495 = f126(K_65492, T4_65494, made(SHAPE(183), {Value((less(({ const Value t143801 = T4_65494; ({ const Value t143802[] = {Value(1.0)}; invoke(t143801, NM(126), SITE(97391), t143802, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t143803 = T4_65494; ({ const Value t143804[] = {get(T4_65494, NM(7), SITE(97392)), get(T4_65494, NM(8), SITE(97393)), Value(2.4)}; invoke(t143803, NM(315), SITE(97394), t143804, uint32_t(3)); }); });
(void)({ const Value t143805 = P14_65495; ({ const Value t143806[] = {listed({listed({Value((-2.3)), Value(0.28)}), listed({Value((-2.35)), Value(0.8)}), listed({Value((-1.6)), Value(0.95)}), listed({Value((-0.9)), Value(1.16)}), listed({Value(0.1), Value(1.14)}), listed({Value(1.2), Value(0.72)}), listed({Value(2.3), Value(0.5)}), listed({Value(2.3), Value(0.28)})}), listed({Value(214.0), Value(170.0), Value(70.0)})}; invoke(t143805, NM(245), SITE(97395), t143806, uint32_t(2)); }); });
(void)({ const Value t143807 = P14_65495; ({ const Value t143808[] = {listed({listed({Value((-1.0)), Value(1.0)}), listed({Value((-0.8)), Value(1.1)}), listed({Value(0.05), Value(1.08)}), listed({Value(0.7), Value(0.84)})}), listed({Value(50.0), Value(54.0), Value(60.0)})}; invoke(t143807, NM(245), SITE(97396), t143808, uint32_t(2)); }); });
for (Walk t143809(listed({Value((-1.4)), Value(1.4)})); t143809.next();) { Value a2_65496 = t143809.now();
(void)({ const Value t143810 = P14_65495; ({ const Value t143811[] = {a2_65496, Value(0.34), Value(0.34), listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t143810, NM(231), SITE(97397), t143811, uint32_t(4)); }); });
}
{ double e_65497 = 0.0;
for (; (e_65497 < 5.0); (e_65497 = (e_65497 + 1.0))) {
(void)({ const Value t143813[] = {K_65492, q2_65493, Value(((e_65497 < 3.0) ? ((-4.4) + (e_65497 * 0.8)) : (1.2 + (e_65497 * 0.8)))), made(SHAPE(1676), {Value(((e_65497 < 3.0) ? 1.0 : (-1.0))), (truthy(double(i32(e_65497) & i32(1.0))) ? TX(624) : ({ 0.0; undefined; })), ((e_65497 == 2.0) ? TX(59) : ({ 0.0; undefined; }))}), Value(e_65497)}; call(G.one4_2068, undefined, t143813, uint32_t(5)); });
} }
return undefined;
}
// skaters 67693
Value w10591(const Call& c) { Globals& G = *now_; (void)c;     Value K_65501 = c[0]; Value q2_65502 = c[1]; Value T4_65503 = c[2]; 
Value P14_65504 = f126(K_65501, T4_65503, undefined);
for (Walk t143823(listed({Value((-1.0)), Value(1.0)})); t143823.next();) { Value d_65506 = t143823.now();
(void)({ const Value t143824 = P14_65504; ({ const Value t143825[] = {({ const Value t143826 = listed({listed({Value(2.3), Value(0.0)}), listed({Value(3.0), Value(0.12)}), listed({Value(3.6), Value(0.45)}), listed({Value(4.0), Value(1.3)}), listed({Value(4.7), Value(1.3)}), listed({Value(4.7), Value(0.0)})}); ({ const Value t143827[] = {Value(function(w10592, "", 1, {d_65506}, 2))}; invoke(t143826, NM(16), SITE(97406), t143827, uint32_t(1)); }); }), listed({Value(176.0), Value(170.0), Value(160.0)})}; invoke(t143824, NM(245), SITE(97407), t143825, uint32_t(2)); }); });
}
Value g_65505 = ({ const Value t143828[] = {K_65501, Value(2.1), Value(2.4), ({ const Value t143829 = T4_65503; ({ const Value t143830[] = {Value(1.0)}; invoke(t143829, NM(126), SITE(97408), t143830, uint32_t(1)); }); })}; call(G.toFro_401, undefined, t143828, uint32_t(4)); });
(void)({ const Value t143831 = P14_65504; ({ const Value t143832[] = {listed({listed({listed({Value((num(get(g_65505, NM(7), SITE(97409))) - 0.4)), Value(0.14)}), listed({add(get(g_65505, NM(7), SITE(97410)), Value(0.4)), Value(0.14)})})}), listed({Value(180.0), Value(70.0), Value(60.0)}), Value(Jmax(1.4, (0.05 * num(get(T4_65503, NM(235), SITE(97411))))))}; invoke(t143831, NM(246), SITE(97412), t143832, uint32_t(3)); }); });
for (Walk t143833(listed({Value((-0.24)), Value(0.24)})); t143833.next();) { Value a2_65509 = t143833.now();
(void)({ const Value t143834 = P14_65504; ({ const Value t143835[] = {add(get(g_65505, NM(7), SITE(97413)), a2_65509), Value(0.06), Value(0.05), listed({Value(230.0), Value(226.0), Value(214.0)}), Value(false)}; invoke(t143834, NM(231), SITE(97414), t143835, uint32_t(5)); }); });
}
(void)({ const Value t143836[] = {K_65501, get(q2_65502, NM(108), SITE(97415)), ({ const Value t143837 = P14_65504; ({ const Value t143838[] = {get(g_65505, NM(7), SITE(97416))}; invoke(t143837, NM(83), SITE(97417), t143838, uint32_t(1)); }); }), ({ const Value t143839 = P14_65504; ({ const Value t143840[] = {Value(0.15)}; invoke(t143839, NM(241), SITE(97418), t143840, uint32_t(1)); }); }), get(q2_65502, NM(110), SITE(97419)), made(SHAPE(1677), {({ const Value t143841 = get(g_65505, NM(114), SITE(97420)); truthy(t143841) ? t143841 : Value(1.0); }), Value(0.88), Value(4.0), TX(2327), TX(1004)})}; call(G.manAt_2069, undefined, t143836, uint32_t(6)); });
(void)({ const Value t143842[] = {K_65501, q2_65502, Value(5.6), made(SHAPE(1678), {Value((-1.0)), Value(0.85), TX(866)}), Value(1.0)}; call(G.one4_2068, undefined, t143842, uint32_t(5)); });
(void)({ const Value t143843[] = {K_65501, q2_65502, Value((-5.4)), made(SHAPE(1672), {Value(1.0), Value(0.86), TX(623)}), Value(2.0)}; call(G.one4_2068, undefined, t143843, uint32_t(5)); });
return undefined;
}
// beachchairs 67939
Value w10619(const Call& c) { Globals& G = *now_; (void)c;     Value K_65653 = c[0]; Value q2_65654 = c[1]; Value T4_65655 = c[2]; 
if (!truthy(({ const Value t144234[] = {K_65653, q2_65654}; call(G.byWater_2063, undefined, t144234, uint32_t(2)); }))) {
return undefined;
}
if ((!truthy(({ const Value t144235[] = {K_65653}; call(G.day7_2067, undefined, t144235, uint32_t(1)); })) || less(get(get(K_65653, NM(120), SITE(97643)), NM(103), SITE(97644)), Value(0.3), 1))) {
return undefined;
}
Value P14_65656 = f126(K_65653, T4_65655, undefined);
{ double e_65657 = 0.0;
for (; (e_65657 < 4.0); (e_65657 = (e_65657 + 1.0))) {
{
double a2_65658 = ((-4.0) + (e_65657 * 2.2));
(void)({ const Value t144237 = P14_65656; ({ const Value t144238[] = {listed({listed({listed({Value((a2_65658 - 0.44)), Value(0.42)}), listed({Value((a2_65658 + 0.26)), Value(0.34)}), listed({Value((a2_65658 + 0.56)), Value(1.15)})}), listed({listed({Value((a2_65658 - 0.4)), Value(0.0)}), listed({Value((a2_65658 - 0.4)), Value(0.42)})}), listed({listed({Value((a2_65658 + 0.3)), Value(0.0)}), listed({Value((a2_65658 + 0.24)), Value(0.36)})}), listed({listed({Value((a2_65658 - 0.44)), Value(0.66)}), listed({Value((a2_65658 + 0.38)), Value(0.62)})})}), ({ Value t144239 = listed({listed({Value(200.0), Value(100.0), Value(70.0)}), listed({Value(110.0), Value(140.0), Value(120.0)})}); element(t144239, double(i32(e_65657) & i32(1.0))); }), Value(Jmax(1.4, (0.07 * num(get(T4_65655, NM(235), SITE(97645))))))}; invoke(t144237, NM(246), SITE(97646), t144238, uint32_t(3)); }); });
if (!(e_65657 == 2.0)) {
(void)({ const Value t144240[] = {K_65653, q2_65654, Value((a2_65658 + 0.06)), made(SHAPE(1690), {({ Value t144241 = listed({TX(1011), TX(866), TX(866), TX(1009)}); element(t144241, e_65657); }), ((e_65657 == 3.0) ? TX(814) : ({ 0.0; undefined; })), Value((-1.0)), Value((truthy(double(i32(e_65657) & i32(1.0))) ? 2.0 : 0.0))}), Value(e_65657)}; call(G.doer_2070, undefined, t144240, uint32_t(5)); });
}
}
} }
return undefined;
}
// ditchkids 68282
Value w10661(const Call& c) { Globals& G = *now_; (void)c;     Value K_65878 = c[0]; Value q2_65879 = c[1]; Value T4_65880 = c[2]; 
if (!truthy(({ const Value t144754[] = {K_65878}; call(G.out5_2065, undefined, t144754, uint32_t(1)); }))) {
return undefined;
}
Value P14_65881 = f126(K_65878, T4_65880, undefined);
(void)({ const Value t144755 = P14_65881; ({ const Value t144756[] = {listed({listed({Value((-5.6)), Value(0.02)}), listed({Value((-3.9)), Value(0.2)}), listed({Value((-1.0)), Value(0.26)}), listed({Value(2.2), Value(0.2)}), listed({Value(4.1), Value(0.1)}), listed({Value(3.2), Value((-0.12))}), listed({Value(0.4), Value((-0.2))}), listed({Value((-2.6)), Value((-0.14))})}), ({ const Value t144757 = K_65878; ({ const Value t144758[] = {({ const Value t144759 = K_65878; ({ const Value t144760[] = {get(get(K_65878, NM(171), SITE(97949)), NM(274), SITE(97950)), get(get(K_65878, NM(171), SITE(97951)), NM(78), SITE(97952)), Value(0.4)}; invoke(t144759, NM(234), SITE(97953), t144760, uint32_t(3)); }); })}; invoke(t144757, NM(233), SITE(97954), t144758, uint32_t(1)); }); }), Value(false)}; invoke(t144755, NM(245), SITE(97955), t144756, uint32_t(3)); }); });
{ double e_65882 = 0.0;
for (; (e_65882 < 2.0); (e_65882 = (e_65882 + 1.0))) {
{
double a2_65883 = ({ double t144763 = ((-1.6) + (e_65882 * 2.6)); (t144763 + (0.5 * std::sin(({ double t144762 = (num(get(K_65878, NM(123), SITE(97956))) * 0.3); (t144762 + e_65882); })))); });
(void)({ const Value t144764 = P14_65881; ({ const Value t144765[] = {Value(a2_65883), Value(0.28), Value(0.62), Value(0.2), listed({Value(48.0), Value(48.0), Value(50.0)})}; invoke(t144764, NM(248), SITE(97957), t144765, uint32_t(5)); }); });
(void)({ const Value t144766 = K_65878; ({ const Value t144767[] = {add(get(q2_65879, NM(77), SITE(97958)), Value(a2_65883)), get(q2_65879, NM(108), SITE(97959)), ({ const Value t144768[] = {K_65878, ({ Value t144769 = get(q2_65879, NM(110), SITE(97960)); add(t144769, Value(e_65882)); }), made(SHAPE(1307), {TX(866), Value((truthy(e_65882) ? (-1.0) : 1.0)), TX(7824)})}; call(G.kids_403, undefined, t144768, uint32_t(3)); })}; invoke(t144766, NM(125), SITE(97961), t144767, uint32_t(3)); }); });
}
} }
(void)({ const Value t144770 = K_65878; ({ const Value t144771[] = {add(get(q2_65879, NM(77), SITE(97962)), Value(4.6)), get(q2_65879, NM(108), SITE(97963)), ({ const Value t144772[] = {K_65878, add(get(q2_65879, NM(110), SITE(97964)), Value(4.0)), made(SHAPE(4), {TX(959), Value((-1.0))})}; call(G.kids_403, undefined, t144772, uint32_t(3)); })}; invoke(t144770, NM(125), SITE(97965), t144771, uint32_t(3)); }); });
return undefined;
}
// pool2 68468
Value w10690(const Call& c) { (void)c;     Value K_66026 = c[0]; Value P14_66027 = c[1]; Value a2_66028 = c[2]; Value w_66029 = c[3]; Value t145077 = c[4]; if (t145077.undef()) t145077 = Value(0.5); Value y_66030 = t145077; 
(void)({ const Value t145078 = P14_66027; ({ const Value t145079[] = {Value((num(a2_66028) - 0.6)), Value((-1.4)), add(w_66029, Value(1.2)), Value(1.9), listed({Value(206.0), Value(194.0), Value(172.0)})}; invoke(t145078, NM(82), SITE(98178), t145079, uint32_t(5)); }); });
(void)({ const Value t145080 = P14_66027; ({ const Value t145081[] = {listed({listed({a2_66028, y_66030}), listed({add(a2_66028, Value(1.4)), add(y_66030, Value(0.7))}), listed({Value((num(add(a2_66028, w_66029)) - 1.4)), add(y_66030, Value(0.7))}), listed({add(a2_66028, w_66029), y_66030})}), ({ const Value t145082 = K_66026; ({ const Value t145083[] = {({ const Value t145084 = K_66026; ({ const Value t145085[] = {({ const Value t145086 = K_66026; ({ const Value t145087[] = {get(get(K_66026, NM(171), SITE(98179)), NM(274), SITE(98180)), ({ const Value t145088 = get(K_66026, NM(171), SITE(98181)); ({ const Value t145089[] = {listed({Value(70.0), Value(140.0), Value(160.0)})}; invoke(t145088, NM(267), SITE(98182), t145089, uint32_t(1)); }); }), Value(0.4)}; invoke(t145086, NM(234), SITE(98183), t145087, uint32_t(3)); }); }), get(get(K_66026, NM(171), SITE(98184)), NM(78), SITE(98185)), Value(0.2)}; invoke(t145084, NM(234), SITE(98186), t145085, uint32_t(3)); }); })}; invoke(t145082, NM(233), SITE(98187), t145083, uint32_t(1)); }); }), Value(false)}; invoke(t145080, NM(245), SITE(98188), t145081, uint32_t(3)); }); });
return undefined;
}
// function 69802
Value w10770(const Call& c) { (void)c;     const Value t146363 = listOf(c[0]); Value a2_66540 = element(t146363, 0.0); Value b_66541 = element(t146363, 1.0); 
return listed({a2_66540, Value((num(b_66541) - 0.008))});
}
// sausage 69946
Value w10800(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146540[] = {Value(5.0), Value(function(w10801, "", 1, {}, 2))}; call(G.set5_2117, undefined, t146540, uint32_t(2)); });
}
// kudus 70378
Value w10873(const Call& c) { Globals& G = *now_; (void)c;     Value K_66928 = c[0]; Value q2_66929 = c[1]; Value T4_66930 = c[2]; 
(void)({ Value t146912 = ({ const Value t146911[] = {T4_66930, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_2162, undefined, t146911, uint32_t(4)); }); f2609(K_66928, q2_66929, T4_66930, TX(7949), t146912, 14.0, made(SHAPE(1728), {Value(function(w10874, "each", 1, {}, 2)), Value(0.0)})); });
return undefined;
}
// dome3 71468
Value f11009(double x_67676, double y_67677, double r_67678, Value P14_67669, Value g_67671) { 
Value l_67679 = Value(array());
{ double e_67680 = 0.0;
for (; (e_67680 <= 12.0); (e_67680 = (e_67680 + 1.0))) {
{
double a2_67681 = (M_PI * (1.0 - (e_67680 / 12.0)));
(void)({ const Value t149275 = l_67679; ({ const Value t149276[] = {listed({Value((x_67676 + ((std::cos(a2_67681) * r_67678) * (1.0 + ((0.12 * std::sin((a2_67681 * 2.0))) * Jsign(std::cos(a2_67681))))))), Value(((y_67677 + ((std::sin(a2_67681) * r_67678) * 1.1)) + ((e_67680 == 6.0) ? (r_67678 * 0.3) : 0.0)))})}; invoke(t149275, NM(2), SITE(100746), t149276, uint32_t(1)); }); });
}
} }
(void)({ const Value t149277 = P14_67669; ({ const Value t149278[] = {l_67679, g_67671}; invoke(t149277, NM(245), SITE(100747), t149278, uint32_t(2)); }); });
return undefined;
}
// lift6 72118
double f11046(Value X_67883, Value z_67884, Value K_67869, Value i_67870) { 
return (less(z_67884, Value(52.0), 0) ? 0.0 : Jmin(0.0, ({ Value t149882 = ({ const Value t149874 = K_67869; ({ const Value t149875[] = {({ const Value t149876 = get(K_67869, NM(119), SITE(101130)); ({ const Value t149877[] = {get(i_67870, NM(77), SITE(101131))}; invoke(t149876, NM(40), SITE(101132), t149877, uint32_t(1)); }); }), z_67884}; invoke(t149874, NM(297), SITE(101133), t149875, uint32_t(2)); }); }); (num(t149882) - num(({ const Value t149878 = K_67869; ({ const Value t149879[] = {({ const Value t149880 = get(K_67869, NM(78), SITE(101134)); ({ const Value t149881[] = {X_67883, z_67884}; invoke(t149880, NM(53), SITE(101135), t149881, uint32_t(2)); }); }), z_67884}; invoke(t149878, NM(297), SITE(101136), t149879, uint32_t(2)); }); }))); })));
}
// function 72146
Value w11062(const Call& c) { (void)c;   const Value K_67898 = c.fn->held_()[0];  Value key7_67916 = c[0]; Value x_67917 = c[1]; Value y_67918 = c[2]; Value m3_67919 = c[3]; Value box10_67920 = c[4]; Value paint4_67921 = c[5]; Value mk_67922 = c[6]; 
return ({ const Value t149920 = K_67898; ({ const Value t149921[] = {key7_67916, x_67917, y_67918, m3_67919, box10_67920, Value(function(w11063, "", 2, {paint4_67921}, 2)), mk_67922}; invoke(t149920, NM(638), SITE(101164), t149921, uint32_t(7)); }); });
}
// function 72629
Value w11123(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_68107 = c.fn->held_()[0]; const Value r_68110 = c.fn->held_()[1]; const Value P14_68108 = c.fn->held_()[2]; const Value mat5_68109 = c.fn->held_()[3];   
(void)f2674(S37_68107, (-1.0), 0.67, 1.0, 0.44, G.MANGO_2213, 5.0, MISSING);
if (less(({ const Value t150552[] = {Value(3.0)}; call(r_68110, undefined, t150552, uint32_t(1)); }), Value(0.5), 0)) {
{ double e_68111 = 0.0;
for (; (e_68111 < 4.0); (e_68111 = (e_68111 + 1.0))) {
{
(void)({ const Value t150554 = P14_68108; ({ const Value t150555[] = {listed({listed({Value((0.02 + (e_68111 * 0.4))), Value(0.67)}), listed({Value(((-0.05) + (e_68111 * 0.4))), Value(0.84)}), listed({Value((0.02 + (e_68111 * 0.4))), Value(1.04)}), listed({Value((0.22 + (e_68111 * 0.4))), Value(1.04)}), listed({Value((0.29 + (e_68111 * 0.4))), Value(0.84)}), listed({Value((0.22 + (e_68111 * 0.4))), Value(0.67)})}), ({ const Value t150556[] = {listed({Value(206.0), Value(146.0), Value(62.0)})}; call(mat5_68109, undefined, t150556, uint32_t(1)); })}; invoke(t150554, NM(245), SITE(101516), t150555, uint32_t(2)); }); });
(void)({ const Value t150557[] = {S37_68107, Value((0.12 + (e_68111 * 0.4))), Value(1.02)}; call(G.tuft2_2220, undefined, t150557, uint32_t(3)); });
}
} }
} else {
(void)f2674(S37_68107, 0.7, 0.67, 1.5, 0.4, listed({Value(104.0), Value(140.0), Value(76.0)}), 3.0, 8.0);
}
{ double e_68112 = 0.0;
for (; (e_68112 < 4.0); (e_68112 = (e_68112 + 1.0))) {
(void)({ const Value t150559 = P14_68108; ({ const Value t150560[] = {listed({listed({Value(((-1.5) + (e_68112 * 0.84))), Value(0.02)}), listed({Value(((-1.6) + (e_68112 * 0.84))), Value(0.22)}), listed({Value(((-1.42) + (e_68112 * 0.84))), Value(0.42)}), listed({Value(((-1.06) + (e_68112 * 0.84))), Value(0.42)}), listed({Value(((-0.88) + (e_68112 * 0.84))), Value(0.22)}), listed({Value(((-1.0) + (e_68112 * 0.84))), Value(0.02)})}), ({ const Value t150561[] = {({ Value t150562 = listed({listed({Value(109.0), Value(130.0), Value(82.0)}), listed({Value(134.0), Value(155.0), Value(101.0)})}); element(t150562, double(i32(e_68112) & i32(1.0))); })}; call(mat5_68109, undefined, t150561, uint32_t(1)); })}; invoke(t150559, NM(245), SITE(101517), t150560, uint32_t(2)); }); });
} }
return undefined;
}
// sunSide2 72904
Value w11155(const Call& c) { (void)c;     Value K_68239 = c[0]; 
return Value(((std::sin(({ Value t150872 = get(get(get(K_68239, NM(321), SITE(101729)), NM(262), SITE(101730)), NM(327), SITE(101731)); (num(t150872) - (num(({ const Value t150870 = get(K_68239, NM(119), SITE(101732)); ({ const Value t150871[] = {get(K_68239, NM(77), SITE(101733))}; invoke(t150870, NM(411), SITE(101734), t150871, uint32_t(1)); }); })) - (M_PI / 2.0))); })) >= 0.0) ? 1.0 : (-1.0)));
}
// tinhouses 74105
Value w11221(const Call& c) { Globals& G = *now_; (void)c;     Value K_68685 = c[0]; Value i_68686 = c[1]; Value T4_68687 = c[2]; 
const Value t151966 = T4_68687; needObject(t151966); Value r_68688 = get(t151966, NM(126), SITE(102353)); Value sea_68689 = get(({ Value t151969 = get(K_68685, NM(372), SITE(102354)); element(t151969, get(({ const Value t151967 = get(K_68685, NM(119), SITE(102355)); ({ const Value t151968[] = {get(i_68686, NM(77), SITE(102356)), Value(12.0)}; invoke(t151967, NM(53), SITE(102357), t151968, uint32_t(2)); }); }), NM(376), SITE(102358))); }), NM(459), SITE(102359)); Value lev_68690 = (less(({ Value t151971; t151971 = ({ const Value t151975 = get(({ Value t151974 = get(K_68685, NM(372), SITE(102360)); element(t151974, get(({ const Value t151972 = get(K_68685, NM(119), SITE(102361)); ({ const Value t151973[] = {get(i_68686, NM(77), SITE(102362)), Value(12.0)}; invoke(t151972, NM(53), SITE(102363), t151973, uint32_t(2)); }); }), NM(376), SITE(102364))); }), NM(421), SITE(102365)); if (t151975.none()) goto L151970; get(t151975, NM(422), SITE(102366)); }); L151970: t151971; }), Value(1.0), 1) ? Value(3.0) : null); Value B12_68691 = (truthy(({ const Value t151977 = lev_68690; !truthy(t151977) ? t151977 : Value(less(get(i_68686, NM(108), SITE(102370)), Value(150.0), 1)); })) ? Value((num(({ const Value t151976[] = {get(K_68685, NM(119), SITE(102367)), get(i_68686, NM(77), SITE(102368))}; call(G.far2_477, undefined, t151976, uint32_t(2)); })) - 5.0)) : get(i_68686, NM(108), SITE(102369))); Value y_68692 = (!equal(B12_68691, get(i_68686, NM(108), SITE(102373))) ? ({ const Value t151978 = K_68685; ({ const Value t151979[] = {lev_68690, B12_68691}; invoke(t151978, NM(297), SITE(102371), t151979, uint32_t(2)); }); }) : get(T4_68687, NM(8), SITE(102372))); Value P14_68693 = ({ const Value t151980[] = {K_68685, (!equal(B12_68691, get(i_68686, NM(108), SITE(102377))) ? ({ const Value t151981 = K_68685; ({ const Value t151982[] = {get(i_68686, NM(77), SITE(102374)), B12_68691}; invoke(t151981, NM(296), SITE(102375), t151982, uint32_t(2)); }); }) : get(T4_68687, NM(83), SITE(102376))), y_68692, Value(({ Value t151983 = get(K_68685, NM(181), SITE(102378)); (num(t151983) / num(add(B12_68691, get(K_68685, NM(285), SITE(102379))))); })), get(T4_68687, NM(48), SITE(102380))}; call(G.pen5_2241, undefined, t151980, uint32_t(5)); }); double n3_68694 = (5.0 + double(i32((num(({ const Value t151984[] = {Value(1.0)}; call(r_68688, undefined, t151984, uint32_t(1)); })) * 3.0)) | i32(0.0))); const Value t151985 = K_68685; needObject(t151985); Value c2_68695 = get(t151985, NM(128), SITE(102381));
(void)({ const double t151986 = 0.9; set(c2_68695, NM(162), Value(t151986), SITE(102382)); t151986; });
double a2_68696 = ((-n3_68694) * 4.6);
(void)({ const Value t151987[] = {K_68685, P14_68693, Value((a2_68696 - 3.0)), Value(12.0), Value(4.0), ({ const Value t151988 = T4_68687; ({ const Value t151989[] = {listed({Value(85.0), Value(102.0), Value(64.0)})}; invoke(t151988, NM(240), SITE(102383), t151989, uint32_t(1)); }); })}; call(G.plant4_2286, undefined, t151987, uint32_t(6)); });
(void)({ const Value t151990[] = {K_68685, P14_68693, Value((a2_68696 + (n3_68694 * 5.0))), Value(14.0), Value(6.0), ({ const Value t151991 = T4_68687; ({ const Value t151992[] = {listed({Value(91.0), Value(108.0), Value(67.0)})}; invoke(t151991, NM(240), SITE(102384), t151992, uint32_t(1)); }); })}; call(G.plant4_2286, undefined, t151990, uint32_t(6)); });
{ Box* j_68697 = box(Value(0.0));
for (bool t151993 = false;; t151993 = true) { if (t151993) { j_68697 = box(j_68697->v); (j_68697->v = Value((num(j_68697->v) + 1.0)));
 } if (!less(j_68697->v, Value(n3_68694), 0)) break;
{
double w_68698 = (5.4 + (2.6 * num(({ const Value t151994[] = {add(Value(10.0), j_68697->v)}; call(r_68688, undefined, t151994, uint32_t(1)); })))); double up6_68699 = (2.5 + (0.5 * num(({ const Value t151995[] = {add(Value(16.0), j_68697->v)}; call(r_68688, undefined, t151995, uint32_t(1)); }))));
if (less(({ const Value t151996[] = {add(Value(80.0), j_68697->v)}; call(r_68688, undefined, t151996, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t151997[] = {K_68685, P14_68693, Value((a2_68696 + (w_68698 * 0.5))), Value((11.0 + (4.0 * num(({ const Value t151998[] = {add(Value(84.0), j_68697->v)}; call(r_68688, undefined, t151998, uint32_t(1)); }))))), add(Value(2.0), j_68697->v), ({ const Value t151999 = T4_68687; ({ const Value t152000[] = {listed({Value(83.0), Value(100.0), Value(62.0)})}; invoke(t151999, NM(240), SITE(102385), t152000, uint32_t(1)); }); })}; call(G.plant4_2286, undefined, t151997, uint32_t(6)); });
}
(void)({ double t152003 = a2_68696; Value t152004 = ({ const Value t152001 = Value(function(w11222, "", 1, {Value(reinterpret_cast<uint64_t>(j_68697), 0)}, 2)); ({ const Value t152002[] = {r_68688}; call(t152001, undefined, t152002, uint32_t(1)); }); }); Value t152005 = get(T4_68687, NM(240), SITE(102386)); f2767(K_68685, P14_68693, t152003, w_68698, up6_68699, t152004, 30.0, t152005, made(SHAPE(552), {Value(0.6)})); });
if (truthy(({ const Value t152007 = lev_68690; !truthy(t152007) ? t152007 : Value(less(({ const Value t152006[] = {add(Value(60.0), j_68697->v)}; call(r_68688, undefined, t152006, uint32_t(1)); }), Value(0.5), 0)); }))) {
(void)({ const Value t152008[] = {K_68685, P14_68693, Value((a2_68696 + (w_68698 * 0.5))), Value(4.4), ({ const Value t152009 = T4_68687; ({ const Value t152010[] = {listed({Value(92.0), Value(72.0), Value(58.0)})}; invoke(t152009, NM(240), SITE(102387), t152010, uint32_t(1)); }); })}; call(G.boat_2288, undefined, t152008, uint32_t(5)); });
}
(void)(a2_68696 = ({ double t152012 = a2_68696; (t152012 + ((w_68698 + 1.0) + (1.6 * num(({ const Value t152011[] = {add(Value(70.0), j_68697->v)}; call(r_68688, undefined, t152011, uint32_t(1)); }))))); }));
}
} }
if (truthy(lev_68690)) {
(void)({ const Value t152013[] = {K_68685, ({ const Value t152014 = P14_68693; ({ const Value t152015[] = {Value((((-n3_68694) * 4.6) + (n3_68694 * 4.0)))}; invoke(t152014, NM(83), SITE(102388), t152015, uint32_t(1)); }); }), add(y_68692, Value(1.0)), Value(((n3_68694 * 8.4) * num(get(P14_68693, NM(235), SITE(102389))))), Value((2.0 * num(get(P14_68693, NM(235), SITE(102390))))), Value(0.22)}; call(G.mirrorOf_2289, undefined, t152013, uint32_t(6)); });
}
if (less(get(get(K_68685, NM(171), SITE(102391)), NM(203), SITE(102392)), Value(0.01), 1)) {
{
Value l_68703 = Value(array());
{ double j_68704 = 0.0;
for (; (j_68704 < n3_68694); (j_68704 = (j_68704 + 1.0))) {
(void)({ const Value t152017 = l_68703; ({ const Value t152018[] = {listed({Value(((((-n3_68694) * 4.6) + 3.0) + (j_68704 * 8.0))), Value(4.2)})}; invoke(t152017, NM(2), SITE(102393), t152018, uint32_t(1)); }); });
} }
(void)({ const Value t152019[] = {K_68685, P14_68693, l_68703, G.KEROSENE_2278, Value(0.9), Value(2.6)}; call(G.lampRow_2292, undefined, t152019, uint32_t(6)); });
(void)({ const Value t152022 = ({ const Value t152020 = K_68685; ({ const Value t152021[] = {G.KEROSENE_2278, Value((0.2 * num(get(get(K_68685, NM(171), SITE(102394)), NM(203), SITE(102395)))))}; invoke(t152020, NM(233), SITE(102396), t152021, uint32_t(2)); }); }); set(c2_68695, NM(25), t152022, SITE(102397)); t152022; });
for (Walk t152023(l_68703); t152023.next();) { const Value t152024 = listOf(t152023.now()); Value x_68705 = element(t152024, 0.0);
(void)({ const Value t152025 = c2_68695; ({ const Value t152026[] = {Value((num(({ const Value t152027 = P14_68693; ({ const Value t152028[] = {x_68705}; invoke(t152027, NM(83), SITE(102398), t152028, uint32_t(1)); }); })) - 0.6)), add(y_68692, Value(2.0)), Value(1.2), Value(7.0)}; invoke(t152025, NM(44), SITE(102399), t152026, uint32_t(4)); }); });
}
}
}
(void)({ sea_68689; undefined; });
return undefined;
}
// function 74515
Value w11253(const Call& c) { (void)c;   const Value K_68993 = c.fn->held_()[0]; const Value z_68995 = c.fn->held_()[1];  Value x_68998 = c[0]; 
return ({ const Value t152948 = get(K_68993, NM(78), SITE(102989)); ({ const Value t152949[] = {x_68998, z_68995}; invoke(t152948, NM(53), SITE(102990), t152949, uint32_t(2)); }); });
}
// washing 74847
Value w11279(const Call& c) { Globals& G = *now_; (void)c;     Value K_69254 = c[0]; Value q2_69255 = c[1]; Value T4_69256 = c[2]; 
Value P14_69257 = ({ const Value t153682[] = {K_69254, get(T4_69256, NM(7), SITE(103510)), get(T4_69256, NM(8), SITE(103511)), get(T4_69256, NM(235), SITE(103512)), get(T4_69256, NM(239), SITE(103513))}; call(G.pen5_2241, undefined, t153682, uint32_t(5)); });
(void)({ const double t153683 = 0.9; set(get(K_69254, NM(128), SITE(103514)), NM(162), Value(t153683), SITE(103515)); t153683; });
(void)({ const Value t153684[] = {K_69254, P14_69257, Value((-3.0)), Value((3.0 + (2.0 * num(({ const Value t153685 = T4_69256; ({ const Value t153686[] = {Value(1.0)}; invoke(t153685, NM(126), SITE(103516), t153686, uint32_t(1)); }); }))))), Value(1.9), get(q2_69255, NM(110), SITE(103517)), get(T4_69256, NM(161), SITE(103518))}; call(G.washing_2287, undefined, t153684, uint32_t(7)); });
if (less(({ const Value t153687 = T4_69256; ({ const Value t153688[] = {Value(2.0)}; invoke(t153687, NM(126), SITE(103519), t153688, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t153689 = K_69254; ({ const Value t153690[] = {Value((num(get(q2_69255, NM(77), SITE(103520))) - 3.8)), get(q2_69255, NM(108), SITE(103521)), ({ Obj* t153691 = object(3); copyInto(t153691, ({ const Value t153692 = K_69254; ({ const Value t153693[] = {get(q2_69255, NM(110), SITE(103522))}; invoke(t153692, NM(353), SITE(103523), t153693, uint32_t(1)); }); })); t153691->put(NM(113), TX(625)); t153691->put(NM(114), Value(1.0)); Value{t153691}; })}; invoke(t153689, NM(125), SITE(103524), t153690, uint32_t(3)); }); });
}
return undefined;
}
// toddy 75435
Value w11315(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69482 = c[0]; 
double b_69483 = ((num(({ const Value t154315[] = {s2_69482, Value(1.0)}; call(G.hash_226, undefined, t154315, uint32_t(2)); })) - 0.5) * 0.06); Value bark2_69484 = listed({listed({Value((-0.022)), Value(0.0)}), listed({Value(((-0.012) + b_69483)), Value(0.4)}), listed({Value(((-0.013) + b_69483)), Value(0.84)}), listed({Value((0.013 + b_69483)), Value(0.84)}), listed({Value((0.012 + b_69483)), Value(0.4)}), listed({Value(0.024), Value(0.0)})}); Value m3_69485 = listed({bark2_69484, ({ const Value t154316[] = {s2_69482, Value(b_69483), Value(0.87), Value(0.13)}; call(G.fan_2316, undefined, t154316, uint32_t(4)); }), ({ const Value t154317[] = {add(s2_69482, Value(3.0)), Value((b_69483 - 0.05)), Value(0.83), Value(0.08), Value(11.0)}; call(G.fan_2316, undefined, t154317, uint32_t(5)); }), ({ const Value t154318[] = {add(s2_69482, Value(5.0)), Value((b_69483 + 0.055)), Value(0.84), Value(0.08), Value(11.0)}; call(G.fan_2316, undefined, t154318, uint32_t(5)); })}); Value g_69486 = ({ const Value t154319[] = {m3_69485}; call(G.many3_2251, undefined, t154319, uint32_t(1)); });
(void)({ const Value t154320 = bark2_69484; set(g_69486, NM(209), t154320, SITE(103996)); t154320; });
(void)({ const double t154321 = 13.0; set(g_69486, NM(1420), Value(t154321), SITE(103997)); t154321; });
(void)({ const Value t154322 = listed({listed({Value((-0.014)), Value(0.0)}), listed({Value(((-0.01) + b_69483)), Value(0.74)}), listed({Value(((-0.12) + b_69483)), Value(0.8)}), listed({Value(((-0.11) + b_69483)), Value(0.92)}), listed({Value(b_69483), Value(1.0)}), listed({Value((0.11 + b_69483)), Value(0.92)}), listed({Value((0.12 + b_69483)), Value(0.8)}), listed({Value((0.012 + b_69483)), Value(0.74)}), listed({Value(0.016), Value(0.0)})}); set(g_69486, NM(337), t154322, SITE(103998)); t154322; });
return g_69486;
}
// function 76080
Value w11332(const Call& c) { (void)c;   const Value K_69575 = c.fn->held_()[0];  Value q2_69578 = c[0]; 
return Value(((equal(get(q2_69578, NM(56), SITE(104046)), TX(52)) && ({ double t154456 = (num(get(q2_69578, NM(77), SITE(104047))) - 700.0); less(Value(t154456), get(K_69575, NM(77), SITE(104048)), 0); })) && ({ Value t154457 = add(get(q2_69578, NM(75), SITE(104049)), Value(700.0)); less(t154457, get(K_69575, NM(77), SITE(104050)), 1); })));
}
// lanternshop 76817
Value w11398(const Call& c) { Globals& G = *now_; (void)c;     Value K_70124 = c[0]; Value q2_70125 = c[1]; Value T4_70126 = c[2]; 
Value P14_70127 = ({ const Value t156211[] = {K_70124, get(T4_70126, NM(7), SITE(105065)), get(T4_70126, NM(8), SITE(105066)), get(T4_70126, NM(235), SITE(105067)), get(T4_70126, NM(239), SITE(105068))}; call(G.pen5_2241, undefined, t156211, uint32_t(5)); }); Value f3_70128 = get(T4_70126, NM(161), SITE(105069));
(void)({ const double t156212 = 0.9; set(get(K_70124, NM(128), SITE(105070)), NM(162), Value(t156212), SITE(105071)); t156212; });
(void)({ const Value t156213 = T4_70126; ({ const Value t156214[] = {get(T4_70126, NM(7), SITE(105072)), get(T4_70126, NM(8), SITE(105073)), Value(3.0)}; invoke(t156213, NM(315), SITE(105074), t156214, uint32_t(3)); }); });
(void)({ const Value t156215 = P14_70127; ({ const Value t156216[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(2.8)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(2.8)})}), listed({listed({Value((-3.2)), Value(2.8)}), listed({Value(3.2), Value(2.8)})}), listed({listed({Value((-3.0)), Value(1.9)}), listed({Value(3.0), Value(1.9)})})}), ({ const Value t156217[] = {listed({Value(140.0), Value(112.0), Value(80.0)})}; call(f3_70128, undefined, t156217, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T4_70126, NM(235), SITE(105075))))))}; invoke(t156215, NM(246), SITE(105076), t156216, uint32_t(3)); }); });
{ double e_70129 = 0.0;
for (; (e_70129 < 14.0); (e_70129 = (e_70129 + 1.0))) {
{
double a2_70130 = ((-2.6) + (Jmod(e_70129, 7.0) * 0.86)); double b_70131 = ((e_70129 < 7.0) ? 2.4 : 1.5);
(void)({ const Value t156219[] = {K_70124, P14_70127, Value(a2_70130), Value(b_70131), ({ Value t156222 = G.NEON3_2236; element(t156222, ({ Value t156221 = G.SILK_2330; element(t156221, Jmod(double(i32(num(({ double t156220 = (e_70129 * 5.0); add(Value(t156220), get(q2_70125, NM(110), SITE(105077))); }))) & i32(255.0)), 6.0)); })); }), Value((0.3 + (0.06 * num(({ const Value t156223 = T4_70126; ({ const Value t156224[] = {Value(e_70129)}; invoke(t156223, NM(126), SITE(105078), t156224, uint32_t(1)); }); })))))}; call(G.silk_2332, undefined, t156219, uint32_t(6)); });
}
} }
(void)({ const Value t156225 = K_70124; ({ const Value t156226[] = {Value((num(get(q2_70125, NM(77), SITE(105079))) - 0.9)), Value((num(get(q2_70125, NM(108), SITE(105080))) - 0.3)), ({ Obj* t156227 = object(3); copyInto(t156227, ({ const Value t156228 = K_70124; ({ const Value t156229[] = {get(q2_70125, NM(110), SITE(105081))}; invoke(t156228, NM(353), SITE(105082), t156229, uint32_t(1)); }); })); t156227->put(NM(113), TX(866)); t156227->put(NM(114), Value(1.0)); Value{t156227}; })}; invoke(t156225, NM(125), SITE(105083), t156226, uint32_t(3)); }); });
(void)({ const Value t156230 = K_70124; ({ const Value t156231[] = {add(get(q2_70125, NM(77), SITE(105084)), Value(1.2)), Value((num(get(q2_70125, NM(108), SITE(105085))) - 0.3)), ({ Obj* t156232 = object(3); copyInto(t156232, ({ const Value t156233 = K_70124; ({ const Value t156234[] = {add(get(q2_70125, NM(110), SITE(105086)), Value(1.0))}; invoke(t156233, NM(353), SITE(105087), t156234, uint32_t(1)); }); })); t156232->put(NM(113), TX(866)); t156232->put(NM(114), Value((-1.0))); Value{t156232}; })}; invoke(t156230, NM(125), SITE(105088), t156231, uint32_t(3)); }); });
(void)({ const Value t156235[] = {K_70124, P14_70127, Value(0.15), Value(0.7), ({ Value t156237 = G.NEON3_2236; element(t156237, ({ Value t156236 = G.SILK_2330; element(t156236, Jmod(double(i32(num(get(q2_70125, NM(110), SITE(105089)))) & i32(255.0)), 6.0)); })); }), Value(0.34)}; call(G.silk_2332, undefined, t156235, uint32_t(6)); });
return undefined;
}
// boma 77927
Value w11471(const Call& c) { Globals& G = *now_; (void)c;     Value K_70659 = c[0]; Value i_70660 = c[1]; Value T4_70661 = c[2]; 
const Value t157628 = T4_70661; needObject(t157628); Value r_70662 = get(t157628, NM(126), SITE(105921)); Value P14_70663 = ({ const Value t157629[] = {K_70659, T4_70661}; call(G.P02_2350, undefined, t157629, uint32_t(2)); }); Value mud_70664 = ({ const Value t157630 = T4_70661; ({ const Value t157631[] = {listed({Value(150.0), Value(124.0), Value(100.0)})}; invoke(t157630, NM(240), SITE(105922), t157631, uint32_t(1)); }); });
{ double e_70667 = 0.0;
for (; (e_70667 < 5.0); (e_70667 = (e_70667 + 1.0))) {
{
double a2_70668 = ({ double t157634 = ((-24.0) + (e_70667 * 11.0)); (t157634 + (2.0 * num(({ const Value t157633[] = {Value(e_70667)}; call(r_70662, undefined, t157633, uint32_t(1)); })))); });
(void)({ const Value t157635 = P14_70663; ({ const Value t157636[] = {listed({listed({Value(a2_70668), Value(0.0)}), listed({Value(a2_70668), Value(1.2), Value((a2_70668 + 0.8)), Value(1.5)}), listed({Value((a2_70668 + 3.0)), Value(1.9), Value((a2_70668 + 5.6)), Value(1.5)}), listed({Value((a2_70668 + 6.4)), Value(1.2), Value((a2_70668 + 6.4)), Value(0.0)})}), mud_70664}; invoke(t157635, NM(481), SITE(105923), t157636, uint32_t(2)); }); });
(void)({ const Value t157637 = P14_70663; ({ const Value t157638[] = {listed({listed({Value((a2_70668 + 2.4)), Value(0.0)}), listed({Value((a2_70668 + 2.4)), Value(1.1)}), listed({Value((a2_70668 + 3.2)), Value(1.1)}), listed({Value((a2_70668 + 3.2)), Value(0.0)})}), ({ const Value t157639[] = {K_70659, Value(0.6)}; call(G.shade6_2352, undefined, t157639, uint32_t(2)); })}; invoke(t157637, NM(245), SITE(105924), t157638, uint32_t(2)); }); });
if (less(get(T4_70661, NM(235), SITE(105925)), Value(3.0), 1)) {
(void)({ const Value t157640 = P14_70663; ({ const Value t157641[] = {listed({listed({listed({Value((a2_70668 + 0.4)), Value(0.7)}), listed({Value((a2_70668 + 6.0)), Value(0.8)})}), listed({listed({Value((a2_70668 + 1.0)), Value(1.2)}), listed({Value((a2_70668 + 5.6)), Value(1.2)})})}), ({ const Value t157642[] = {K_70659, Value(0.12)}; call(G.shade6_2352, undefined, t157642, uint32_t(2)); }), Value(0.7)}; invoke(t157640, NM(246), SITE(105926), t157641, uint32_t(3)); }); });
}
}
} }
Value d_70665 = ({ const Value t157643[] = {K_70659, get(i_70660, NM(106), SITE(105927))}; call(G.day10_2144, undefined, t157643, uint32_t(2)); }); Value l_70666 = Value(array());
{ double e_70669 = 0.0;
for (; (e_70669 < 5.0); (e_70669 = (e_70669 + 1.0))) {
(void)({ const Value t157645 = K_70659; ({ const Value t157646[] = {((e_70669 == 3.0) ? TX(696) : TX(1156)), Value(({ double t157647 = (num(get(i_70660, NM(77), SITE(105928))) - 14.0); (t157647 + (e_70669 * 6.4)); })), Value((num(get(i_70660, NM(108), SITE(105929))) - 1.0)), made(SHAPE(1790), {Value((truthy(double(i32(e_70669) & i32(1.0))) ? 1.0 : (-1.0))), Value((truthy(double(i32(e_70669) & i32(1.0))) ? 0.8 : 0.0)), ({ Value t157648 = get(K_70659, NM(123), SITE(105930)); add(t157648, Value(e_70669)); }), TX(7427), Value(double(i32(e_70669) & i32(3.0)))})}; invoke(t157645, NM(946), SITE(105931), t157646, uint32_t(4)); }); });
} }
{ double e_70670 = 0.0;
for (; (e_70670 < 40.0); (e_70670 = (e_70670 + 1.0))) {
{
double a2_70671 = ((-31.0) + (e_70670 * 1.6));
(void)({ const Value t157650 = l_70666; ({ const Value t157651[] = {listed({listed({Value(a2_70671), Value(0.0)}), listed({Value((a2_70671 + (1.3 * (num(({ const Value t157652[] = {get(i_70660, NM(106), SITE(105932)), Value(e_70670)}; call(G.hash_226, undefined, t157652, uint32_t(2)); })) - 0.3)))), Value((1.1 + (0.5 * num(({ const Value t157653[] = {Value(e_70670), get(i_70660, NM(106), SITE(105933))}; call(G.hash_226, undefined, t157653, uint32_t(2)); })))))})}), listed({listed({Value((a2_70671 + 0.6)), Value(0.0)}), listed({Value((a2_70671 - 0.5)), Value(0.9)})})}; invoke(t157650, NM(2), SITE(105934), t157651, uint32_t(2)); }); });
}
} }
(void)({ const Value t157654 = P14_70663; ({ const Value t157655[] = {l_70666, ({ const Value t157656 = T4_70661; ({ const Value t157657[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; invoke(t157656, NM(240), SITE(105935), t157657, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T4_70661, NM(235), SITE(105936))))))}; invoke(t157654, NM(246), SITE(105937), t157655, uint32_t(3)); }); });
(void)({ const Value t157658[] = {K_70659, d_70665, Value(function(w11472, "", 0, {K_70659, i_70660}, 2))}; call(G.show_2146, undefined, t157658, uint32_t(3)); });
if (less(get(get(K_70659, NM(171), SITE(105938)), NM(203), SITE(105939)), Value(0.01), 1)) {
(void)({ const Value t157659[] = {K_70659, Value((1.0 - num(d_70665))), Value(function(w11473, "", 0, {K_70659, P14_70663}, 2))}; call(G.show_2146, undefined, t157659, uint32_t(3)); });
}
return undefined;
}
// function 78260
Value w11503(const Call& c) { (void)c;   Box* f3_70915 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __70916 = c[0]; Value e_70917 = c[1]; 
return listed({listed({Value(((-17.2) + (num(e_70917) * 1.186))), Value((num(f3_70915->v) * 5.0))}), listed({Value(((-17.2) + (num(e_70917) * 1.186))), Value(((num(f3_70915->v) * 5.0) + 1.0))})});
}
// folk3 78274
Value f11507(Value X_70931, Value z_70932, Value q2_70933, Value c2_70926, Value P14_70924, Value K_70921) { 
(void)({ const Value t158551 = c2_70926; invoke(t158551, NM(31), SITE(106442), nullptr, uint32_t(0)); });
(void)({ const Value t158552 = c2_70926; ({ const Value t158553[] = {Value(0.0), Value(({ double t158560 = (num(({ const Value t158554 = P14_70924; ({ const Value t158555[] = {Value(0.0)}; invoke(t158554, NM(241), SITE(106443), t158555, uint32_t(1)); }); })) - 1.0); (t158560 - num(({ const Value t158556 = K_70921; ({ const Value t158557[] = {({ const Value t158558 = get(K_70921, NM(78), SITE(106444)); ({ const Value t158559[] = {X_70931, z_70932}; invoke(t158558, NM(53), SITE(106445), t158559, uint32_t(2)); }); }), z_70932}; invoke(t158556, NM(297), SITE(106446), t158557, uint32_t(2)); }); }))); }))}; invoke(t158552, NM(180), SITE(106447), t158553, uint32_t(2)); }); });
(void)({ const Value t158561 = K_70921; ({ const Value t158562[] = {X_70931, z_70932, q2_70933}; invoke(t158561, NM(125), SITE(106448), t158562, uint32_t(3)); }); });
(void)({ const Value t158563 = c2_70926; invoke(t158563, NM(38), SITE(106449), nullptr, uint32_t(0)); });
return undefined;
}
// function 80032
Value w11628(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71399 = c.fn->held_()[0]; const Value K_71402 = c.fn->held_()[1];   
{ double e_71403 = 0.0;
for (; (e_71403 < 5.0); (e_71403 = (e_71403 + 1.0))) {
{
double x_71404 = ((-1.55) + (e_71403 * 0.7));
(void)f2676(S37_71399, x_71404, 0.04, 0.64, 0.16, undefined);
(void)({ double t159544 = (0.24 + (0.14 * num(({ const Value t159540 = S37_71399; ({ const Value t159541[] = {Value((20.0 + e_71403))}; invoke(t159540, NM(126), SITE(107036), t159541, uint32_t(1)); }); })))); Value t159545 = ({ Value t159543 = listed({listed({Value(104.0), Value(146.0), Value(70.0)}), listed({Value(84.0), Value(122.0), Value(58.0)}), listed({Value(150.0), Value(170.0), Value(88.0)}), listed({Value(206.0), Value(84.0), Value(60.0)}), listed({Value(226.0), Value(200.0), Value(90.0)})}); element(t159543, Jmod(double(i32(num(({ double t159542 = e_71403; add(Value(t159542), get(S37_71399, NM(110), SITE(107037))); }))) & i32(31.0)), 5.0)); }); f2674(S37_71399, x_71404, 0.18, 0.56, t159544, t159545, 5.0, (e_71403 * 7.0)); });
}
} }
(void)({ const Value t159546[] = {K_71402, add(get(S37_71399, NM(83), SITE(107038)), Value(2.2)), add(get(S37_71399, NM(108), SITE(107039)), Value(0.2)), Value(double(i32(num(get(S37_71399, NM(110), SITE(107040)))) & i32(4095.0))), made(SHAPE(1288), {Value((-1.0)), TX(866)})}; call(G.farmer_2285, undefined, t159546, uint32_t(5)); });
return undefined;
}
// royal 81493
Value w11757(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160540[] = {Value(4.0), ({ const Value t160541[] = {G.royal_2487}; call(G.mid3_2266, undefined, t160541, uint32_t(1)); })}; call(G.set6_2249, undefined, t160540, uint32_t(2)); });
}
// mangrove 81493
Value w11762(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160550[] = {Value(5.0), ({ const Value t160551[] = {G.mangrove_2492}; call(G.mid3_2266, undefined, t160551, uint32_t(1)); })}; call(G.set6_2249, undefined, t160550, uint32_t(2)); });
}
// biglobster 82252
Value w11806(const Call& c) { Globals& G = *now_; (void)c;     Value K_72215 = c[0]; Value i_72216 = c[1]; Value T4_72217 = c[2]; 
Value P14_72218 = ({ const Value t161472[] = {K_72215, i_72216, T4_72217}; call(G.begin_2479, undefined, t161472, uint32_t(3)); }); Value mat5_72219 = ({ const Value t161473[] = {K_72215}; call(G.near6_2238, undefined, t161473, uint32_t(1)); }); Value red_72220 = ({ const Value t161474[] = {listed({Value(190.0), Value(84.0), Value(62.0)})}; call(mat5_72219, undefined, t161474, uint32_t(1)); }); Value dk_72221 = ({ const Value t161475[] = {listed({Value(150.0), Value(58.0), Value(46.0)})}; call(mat5_72219, undefined, t161475, uint32_t(1)); }); const Value t161476 = K_72215; needObject(t161476); Value L3_72222 = get(t161476, NM(171), SITE(108121));
(void)({ const Value t161477 = P14_72218; ({ const Value t161478[] = {Value(6.0), Value(0.0), Value(13.0), Value(3.8), ({ const Value t161479[] = {element(G.PASTEL_2472, 2.0)}; call(mat5_72219, undefined, t161479, uint32_t(1)); })}; invoke(t161477, NM(82), SITE(108122), t161478, uint32_t(5)); }); });
(void)({ const Value t161480 = P14_72218; ({ const Value t161481[] = {listed({listed({Value(5.0), Value(3.7)}), listed({Value(7.6), Value(6.4)}), listed({Value(17.4), Value(6.4)}), listed({Value(20.0), Value(3.7)})}), ({ const Value t161482[] = {element(G.TIN3_2477, 0.0)}; call(mat5_72219, undefined, t161482, uint32_t(1)); })}; invoke(t161480, NM(245), SITE(108123), t161481, uint32_t(2)); }); });
(void)({ const Value t161483 = P14_72218; ({ const Value t161484[] = {Value(8.0), Value(1.1), Value(2.6), Value(1.7), ({ const Value t161485[] = {K_72215, Value(0.2)}; call(G.pane3_2240, undefined, t161485, uint32_t(2)); })}; invoke(t161483, NM(82), SITE(108124), t161484, uint32_t(5)); }); });
(void)({ const Value t161486 = P14_72218; ({ const Value t161487[] = {Value(12.0), Value(0.0), Value(1.6), Value(2.5), ({ const Value t161488[] = {listed({Value(70.0), Value(116.0), Value(126.0)})}; call(mat5_72219, undefined, t161488, uint32_t(1)); })}; invoke(t161486, NM(82), SITE(108125), t161487, uint32_t(5)); }); });
(void)({ const Value t161489 = P14_72218; ({ const Value t161490[] = {Value(15.0), Value(1.1), Value(2.6), Value(1.7), ({ const Value t161491[] = {K_72215, Value(0.6)}; call(G.pane3_2240, undefined, t161491, uint32_t(2)); })}; invoke(t161489, NM(82), SITE(108126), t161490, uint32_t(5)); }); });
(void)({ const Value t161492 = P14_72218; ({ const Value t161493[] = {Value(7.4), Value(2.95), Value(10.2), Value(0.7), ({ const Value t161494[] = {listed({Value(238.0), Value(226.0), Value(200.0)})}; call(mat5_72219, undefined, t161494, uint32_t(1)); })}; invoke(t161492, NM(82), SITE(108127), t161493, uint32_t(5)); }); });
(void)({ const Value t161495 = P14_72218; ({ const Value t161496[] = {TX(8240), Value(12.5), Value(3.08), Value(0.5), ({ const Value t161497 = K_72215; ({ const Value t161498[] = {listed({Value(128.0), Value(48.0), Value(44.0)})}; invoke(t161497, NM(233), SITE(108128), t161498, uint32_t(1)); }); })}; invoke(t161495, NM(37), SITE(108129), t161496, uint32_t(5)); }); });
(void)({ const Value t161499 = P14_72218; ({ const Value t161500[] = {Value((-11.0)), Value(0.0), Value(15.0), Value(0.7), ({ const Value t161501[] = {listed({Value(196.0), Value(186.0), Value(166.0)})}; call(mat5_72219, undefined, t161501, uint32_t(1)); })}; invoke(t161499, NM(82), SITE(108130), t161500, uint32_t(5)); }); });
(void)({ const Value t161502 = P14_72218; ({ const Value t161503[] = {({ const Value t161504 = listed({Value((-6.5)), Value((-5.0)), Value((-3.5)), Value((-2.0)), Value((-0.5))}); ({ const Value t161505[] = {Value(function(w11807, "", 1, {}, 2))}; invoke(t161504, NM(472), SITE(108131), t161505, uint32_t(1)); }); }), dk_72221, Value(Jmax(1.4, (0.2 * num(get(P14_72218, NM(235), SITE(108132))))))}; invoke(t161502, NM(246), SITE(108133), t161503, uint32_t(3)); }); });
(void)({ const Value t161506 = P14_72218; ({ const Value t161507[] = {listed({listed({Value((-10.6)), Value(1.2)}), listed({Value((-10.0)), Value(3.4), Value((-7.4)), Value(3.6)}), listed({Value((-4.0)), Value(5.2), Value((-0.6)), Value(4.2)}), listed({Value(1.6), Value(4.0), Value(2.0), Value(3.0)}), listed({Value(1.6), Value(2.0), Value((-0.6)), Value(2.0)}), listed({Value((-4.0)), Value(1.6), Value((-7.4)), Value(2.4)}), listed({Value((-8.8)), Value(2.4), Value((-9.2)), Value(1.0)})}), red_72220}; invoke(t161506, NM(481), SITE(108134), t161507, uint32_t(2)); }); });
(void)({ const Value t161508 = P14_72218; ({ const Value t161509[] = {({ const Value t161510 = listed({Value((-7.2)), Value((-6.0)), Value((-4.8)), Value((-3.6))}); ({ const Value t161511[] = {Value(function(w11808, "", 1, {}, 2))}; invoke(t161510, NM(16), SITE(108135), t161511, uint32_t(1)); }); }), ({ const Value t161512 = K_72215; ({ const Value t161513[] = {G.BLACK14_2470, Value(0.35)}; invoke(t161512, NM(233), SITE(108136), t161513, uint32_t(2)); }); }), Value(1.0)}; invoke(t161508, NM(246), SITE(108137), t161509, uint32_t(3)); }); });
(void)({ const Value t161514 = P14_72218; ({ const Value t161515[] = {listed({listed({Value(1.5), Value(3.9)}), listed({Value(2.6), Value(5.5)}), listed({Value(2.4), Value(8.2)}), listed({Value(1.4), Value(10.8)}), listed({Value((-0.4)), Value(13.0)}), listed({Value(1.8), Value(10.9)}), listed({Value(2.9), Value(8.3)}), listed({Value(3.2), Value(5.3)}), listed({Value(2.0), Value(3.3)})}), red_72220}; invoke(t161514, NM(245), SITE(108138), t161515, uint32_t(2)); }); });
(void)({ const Value t161516 = P14_72218; ({ const Value t161517[] = {listed({listed({Value(1.7), Value(3.4)}), listed({Value(3.3), Value(4.6)}), listed({Value(4.5), Value(7.0)}), listed({Value(4.7), Value(9.8)}), listed({Value(4.0), Value(12.4)}), listed({Value(5.1), Value(9.8)}), listed({Value(5.0), Value(6.8)}), listed({Value(3.8), Value(4.1)}), listed({Value(2.0), Value(2.9)})}), red_72220}; invoke(t161516, NM(245), SITE(108139), t161517, uint32_t(2)); }); });
(void)({ const Value t161518 = P14_72218; ({ const Value t161519[] = {listed({listed({listed({Value(1.9), Value(3.0)}), listed({Value(3.0), Value(3.5)}), listed({Value(3.8), Value(4.4)})}), listed({listed({Value(1.9), Value(2.8)}), listed({Value(3.2), Value(3.0)}), listed({Value(4.2), Value(3.6)})})}), dk_72221, Value(1.2)}; invoke(t161518, NM(246), SITE(108140), t161519, uint32_t(3)); }); });
(void)({ const Value t161520 = P14_72218; ({ const Value t161521[] = {listed({listed({Value((-10.4)), Value(1.4)}), listed({Value((-12.2)), Value(2.6)}), listed({Value((-12.6)), Value(1.6)}), listed({Value((-12.4)), Value(0.8)}), listed({Value((-11.2)), Value(0.7)}), listed({Value((-9.2)), Value(1.0)})}), red_72220}; invoke(t161520, NM(245), SITE(108141), t161521, uint32_t(2)); }); });
(void)({ const Value t161522 = P14_72218; ({ const Value t161523[] = {listed({listed({listed({Value((-10.4)), Value(1.3)}), listed({Value((-12.3)), Value(1.9)})}), listed({listed({Value((-10.2)), Value(1.1)}), listed({Value((-12.2)), Value(1.1)})})}), ({ const Value t161524 = K_72215; ({ const Value t161525[] = {G.BLACK14_2470, Value(0.3)}; invoke(t161524, NM(233), SITE(108142), t161525, uint32_t(2)); }); }), Value(0.8)}; invoke(t161522, NM(246), SITE(108143), t161523, uint32_t(3)); }); });
(void)({ const Value t161526 = P14_72218; ({ const Value t161527[] = {Value(1.5), Value(3.7), Value(0.2), ({ const Value t161528 = K_72215; ({ const Value t161529[] = {G.BLACK14_2470}; invoke(t161528, NM(233), SITE(108144), t161529, uint32_t(1)); }); }), Value(false)}; invoke(t161526, NM(231), SITE(108145), t161527, uint32_t(5)); }); });
for (Walk t161530(listed({Value((-13.0)), Value(22.0)})); t161530.next();) { Value x_72225 = t161530.now();
(void)({ double t161532 = double(i32(num(add(get(i_72216, NM(106), SITE(108146)), x_72225))) | i32(0.0)); f2912(K_72215, P14_72218, x_72225, Value(8.4), Value(t161532), ({ const Value t161531[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_72219, undefined, t161531, uint32_t(1)); }), undefined); });
}
(void)({ const Value t161533[] = {K_72215, P14_72218, listed({listed({Value((-9.0)), Value(0.9)}), listed({Value((-2.0)), Value(0.9)}), listed({Value(3.0), Value(0.9)})}), G.WARM15_2469, Value(1.0), Value(1.6)}; call(G.lampRow_2292, undefined, t161533, uint32_t(6)); });
if (less(get(L3_72222, NM(203), SITE(108147)), Value(0.6), 0)) {
(void)({ const Value t161534 = K_72215; ({ const Value t161535[] = {Value((num(get(i_72216, NM(77), SITE(108148))) - 3.0)), Value((num(get(i_72216, NM(108), SITE(108149))) - 2.4)), ({ Obj* t161536 = object(3); copyInto(t161536, ({ const Value t161537 = K_72215; ({ const Value t161538[] = {get(i_72216, NM(106), SITE(108150))}; invoke(t161537, NM(353), SITE(108151), t161538, uint32_t(1)); }); })); t161536->put(NM(57), TX(624)); t161536->put(NM(114), Value(1.0)); Value{t161536}; })}; invoke(t161534, NM(125), SITE(108152), t161535, uint32_t(3)); }); });
}
return undefined;
}
// grid 83745
Value w11938(const Call& c) { Globals& G = *now_; (void)c;     Value K_73088 = c[0]; Value P14_73089 = c[1]; Value a2_73090 = c[2]; Value y_73091 = c[3]; Value w_73092 = c[4]; Value h4_73093 = c[5]; Value n3_73094 = c[6]; Value fl_73095 = c[7]; Value col_73096 = c[8]; Value s2_73097 = c[9]; Value t164290 = c[10]; if (t164290.undef()) t164290 = Value(0.68); Value u_73098 = t164290; Value t164291 = c[11]; if (t164291.undef()) t164291 = Value(0.56); Value v_73099 = t164291; 
Value g_73100 = Value(object()); const Value t164292 = K_73088; needObject(t164292); Value L3_73101 = get(t164292, NM(171), SITE(109946)); Value c2_73102 = get(t164292, NM(128), SITE(109947));
{ double e_73103 = 0.0;
for (; less(Value(e_73103), fl_73095, 0); (e_73103 = (e_73103 + 1.0))) {
{ double k_73104 = 0.0;
for (; less(Value(k_73104), n3_73094, 0); (k_73104 = (k_73104 + 1.0))) {
(void)({ const Value t164299 = ({ const Value t164296 = g_73100; const Value t164297 = Value(std::floor((num(({ const Value t164298[] = {s2_73097, Value(e_73103), Value(k_73104)}; call(G.hash_226, undefined, t164298, uint32_t(3)); })) * 6.0))); Value t164295 = element(t164296, t164297); if (!truthy(t164295)) { t164295 = Value(array()); put(t164296, t164297, t164295); } t164295; }); ({ const Value t164300[] = {listed({add(a2_73090, Value(((({ double t164301 = k_73104; (t164301 + ((1.0 - num(u_73098)) / 2.0)); }) * num(w_73092)) / num(n3_73094)))), add(y_73091, Value((((e_73103 + 0.24) * num(h4_73093)) / num(fl_73095))))})}; invoke(t164299, NM(2), SITE(109948), t164300, uint32_t(1)); }); });
} }
} }
for (Keys t164302(g_73100); t164302.next();) { Value key7_73105 = t164302.now();
{
(void)({ const Value t164303 = c2_73102; invoke(t164303, NM(159), SITE(109949), nullptr, uint32_t(0)); });
for (Walk t164304(element(g_73100, key7_73105)); t164304.next();) { const Value t164305 = listOf(t164304.now()); Value x_73106 = element(t164305, 0.0); Value b_73107 = element(t164305, 1.0);
(void)({ const Value t164306 = c2_73102; ({ const Value t164307[] = {({ const Value t164308 = P14_73089; ({ const Value t164309[] = {x_73106}; invoke(t164308, NM(83), SITE(109950), t164309, uint32_t(1)); }); }), ({ const Value t164310 = P14_73089; ({ const Value t164311[] = {add(b_73107, Value(((num(h4_73093) / num(fl_73095)) * num(v_73099))))}; invoke(t164310, NM(241), SITE(109951), t164311, uint32_t(1)); }); }), Value(({ double t164312 = ((num(w_73092) / num(n3_73094)) * num(u_73098)); (t164312 * num(get(P14_73089, NM(235), SITE(109952)))); })), Value(({ double t164313 = ((num(h4_73093) / num(fl_73095)) * num(v_73099)); (t164313 * num(get(P14_73089, NM(235), SITE(109953)))); }))}; invoke(t164306, NM(214), SITE(109954), t164307, uint32_t(4)); }); });
}
(void)({ const Value t164324 = ({ const Value t164314 = K_73088; ({ const Value t164315[] = {({ const Value t164316 = K_73088; ({ const Value t164317[] = {({ const Value t164318 = K_73088; ({ const Value t164319[] = {({ const Value t164320 = L3_73101; ({ const Value t164321[] = {col_73096}; invoke(t164320, NM(267), SITE(109955), t164321, uint32_t(1)); }); }), get(L3_73101, NM(274), SITE(109956)), Value((0.16 + (0.05 * num(key7_73105))))}; invoke(t164318, NM(234), SITE(109957), t164319, uint32_t(3)); }); }), ((Jmod(num(key7_73105), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM16_2536), Value((0.9 * num(({ const Value t164322 = L3_73101; ({ const Value t164323[] = {Value(((num(key7_73105) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_73105))))}; invoke(t164322, NM(269), SITE(109958), t164323, uint32_t(2)); }); }))))}; invoke(t164316, NM(234), SITE(109959), t164317, uint32_t(3)); }); })}; invoke(t164314, NM(233), SITE(109960), t164315, uint32_t(1)); }); }); set(c2_73102, NM(25), t164324, SITE(109961)); t164324; });
(void)({ const Value t164325 = c2_73102; invoke(t164325, NM(161), SITE(109962), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// grandhotel 84698
Value w11989(const Call& c) { Globals& G = *now_; (void)c;     Value K_73442 = c[0]; Value i_73443 = c[1]; Value T4_73444 = c[2]; 
Value P14_73445 = ({ const Value t165233[] = {K_73442, i_73443, T4_73444}; call(G.PT3_2544, undefined, t165233, uint32_t(3)); }); const Value t165234 = T4_73444; needObject(t165234); Value mat5_73446 = get(t165234, NM(240), SITE(110417)); Value wall4_73447 = ({ const Value t165235[] = {listed({Value(206.0), Value(198.0), Value(186.0)})}; call(mat5_73446, undefined, t165235, uint32_t(1)); }); Value tile_73448 = ({ const Value t165236[] = {listed({Value(176.0), Value(84.0), Value(62.0)})}; call(mat5_73446, undefined, t165236, uint32_t(1)); }); Value terra_73449 = ({ const Value t165237[] = {listed({Value(196.0), Value(112.0), Value(82.0)})}; call(mat5_73446, undefined, t165237, uint32_t(1)); }); Value dk_73450 = listed({Value(84.0), Value(80.0), Value(78.0)});
(void)({ const Value t165238 = P14_73445; ({ const Value t165239[] = {Value((-42.0)), Value(0.0), Value(84.0), Value(15.0), wall4_73447}; invoke(t165238, NM(82), SITE(110418), t165239, uint32_t(5)); }); });
(void)({ const Value t165240 = P14_73445; ({ const Value t165241[] = {listed({listed({Value((-43.0)), Value(14.8)}), listed({Value((-40.0)), Value(18.6)}), listed({Value(40.0), Value(18.6)}), listed({Value(43.0), Value(14.8)})}), tile_73448}; invoke(t165240, NM(245), SITE(110419), t165241, uint32_t(2)); }); });
(void)({ const Value t165242[] = {K_73442, P14_73445, Value((-41.0)), Value(5.4), Value(82.0), Value(9.0), Value(24.0), Value(2.0), dk_73450, Value(double(i32(num(get(i_73443, NM(106), SITE(110420)))) & i32(1023.0))), Value(0.44), Value(0.6)}; call(G.grid_2552, undefined, t165242, uint32_t(12)); });
{ double e_73451 = 0.0;
for (; (e_73451 < 17.0); (e_73451 = (e_73451 + 1.0))) {
{
double x_73452 = ((-40.0) + (e_73451 * 5.0));
if ((std::fabs(x_73452) < 7.0)) {
continue;
}
(void)({ const Value t165244 = P14_73445; ({ const Value t165245[] = {listed({listed({Value((x_73452 - 1.6)), Value(0.2)}), listed({Value((x_73452 - 1.6)), Value(2.6)}), listed({Value((x_73452 - 1.5)), Value(4.2), Value(x_73452), Value(4.3)}), listed({Value((x_73452 + 1.5)), Value(4.2), Value((x_73452 + 1.6)), Value(2.6)}), listed({Value((x_73452 + 1.6)), Value(0.2)})}), ({ const Value t165246 = K_73442; ({ const Value t165247[] = {({ const Value t165248 = K_73442; ({ const Value t165249[] = {({ const Value t165250 = get(K_73442, NM(171), SITE(110421)); ({ const Value t165251[] = {listed({Value(104.0), Value(90.0), Value(78.0)})}; invoke(t165250, NM(267), SITE(110422), t165251, uint32_t(1)); }); }), G.WARM16_2536, Value((0.6 * num(get(get(K_73442, NM(171), SITE(110423)), NM(203), SITE(110424)))))}; invoke(t165248, NM(234), SITE(110425), t165249, uint32_t(3)); }); })}; invoke(t165246, NM(233), SITE(110426), t165247, uint32_t(1)); }); })}; invoke(t165244, NM(481), SITE(110427), t165245, uint32_t(2)); }); });
}
} }
(void)({ const Value t165252 = P14_73445; ({ const Value t165253[] = {Value((-42.4)), Value(4.9), Value(84.8), Value(0.5), terra_73449, Value(false)}; invoke(t165252, NM(82), SITE(110428), t165253, uint32_t(6)); }); });
(void)({ const Value t165254 = P14_73445; ({ const Value t165255[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(21.0), wall4_73447}; invoke(t165254, NM(82), SITE(110429), t165255, uint32_t(5)); }); });
(void)({ const Value t165256 = P14_73445; ({ const Value t165257[] = {listed({listed({Value((-5.0)), Value(0.0)}), listed({Value((-5.0)), Value(5.0)}), listed({Value((-4.6)), Value(9.4), Value(0.0), Value(9.6)}), listed({Value(4.6), Value(9.4), Value(5.0), Value(5.0)}), listed({Value(5.0), Value(0.0)})}), terra_73449}; invoke(t165256, NM(481), SITE(110430), t165257, uint32_t(2)); }); });
(void)({ const Value t165258 = P14_73445; ({ const Value t165259[] = {listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(5.0)}), listed({Value((-3.4)), Value(8.2), Value(0.0), Value(8.3)}), listed({Value(3.4), Value(8.2), Value(3.8), Value(5.0)}), listed({Value(3.8), Value(0.0)})}), ({ const Value t165260 = K_73442; ({ const Value t165261[] = {({ const Value t165262 = K_73442; ({ const Value t165263[] = {({ const Value t165264 = get(K_73442, NM(171), SITE(110431)); ({ const Value t165265[] = {listed({Value(92.0), Value(78.0), Value(68.0)})}; invoke(t165264, NM(267), SITE(110432), t165265, uint32_t(1)); }); }), G.WARM16_2536, Value((0.75 * num(get(get(K_73442, NM(171), SITE(110433)), NM(203), SITE(110434)))))}; invoke(t165262, NM(234), SITE(110435), t165263, uint32_t(3)); }); })}; invoke(t165260, NM(233), SITE(110436), t165261, uint32_t(1)); }); })}; invoke(t165258, NM(481), SITE(110437), t165259, uint32_t(2)); }); });
(void)({ const Value t165266 = P14_73445; ({ const Value t165267[] = {listed({listed({Value((-8.6)), Value(21.0)}), listed({Value((-8.4)), Value(28.0), Value(0.0), Value(28.6)}), listed({Value(8.4), Value(28.0), Value(8.6), Value(21.0)})}), tile_73448}; invoke(t165266, NM(481), SITE(110438), t165267, uint32_t(2)); }); });
(void)({ const Value t165268 = P14_73445; ({ const Value t165269[] = {Value((-1.6)), Value(28.2), Value(3.2), Value(3.4), wall4_73447}; invoke(t165268, NM(82), SITE(110439), t165269, uint32_t(5)); }); });
(void)({ const Value t165270 = P14_73445; ({ const Value t165271[] = {listed({listed({Value((-2.0)), Value(31.6)}), listed({Value(0.0), Value(34.6)}), listed({Value(2.0), Value(31.6)})}), tile_73448}; invoke(t165270, NM(245), SITE(110440), t165271, uint32_t(2)); }); });
for (Walk t165272(listed({Value((-1.0)), Value(1.0)})); t165272.next();) { Value d_73453 = t165272.now();
{
double x_73454 = (num(d_73453) * 17.0);
(void)({ const Value t165273 = P14_73445; ({ const Value t165274[] = {Value((x_73454 - 3.4)), Value(0.0), Value(6.8), Value(38.0), wall4_73447}; invoke(t165273, NM(82), SITE(110441), t165274, uint32_t(5)); }); });
(void)({ const Value t165275 = P14_73445; ({ const Value t165276[] = {Value((x_73454 + 1.4)), Value(0.0), Value(2.0), Value(38.0), ({ const Value t165277[] = {K_73442, Value(0.1)}; call(G.dark2_2545, undefined, t165277, uint32_t(2)); }), Value(false)}; invoke(t165275, NM(82), SITE(110442), t165276, uint32_t(6)); }); });
{ double e_73455 = 0.0;
for (; (e_73455 < 5.0); (e_73455 = (e_73455 + 1.0))) {
(void)({ const Value t165279 = P14_73445; ({ const Value t165280[] = {Value((x_73454 - 0.8)), Value((6.0 + (e_73455 * 5.6))), Value(1.6), Value(2.6), ({ const Value t165281[] = {K_73442, ({ const Value t165282[] = {get(i_73443, NM(106), SITE(110443)), Value(e_73455), d_73453}; call(G.hash_226, undefined, t165282, uint32_t(3)); })}; call(G.pane3_2240, undefined, t165281, uint32_t(2)); }), Value(false)}; invoke(t165279, NM(82), SITE(110444), t165280, uint32_t(6)); }); });
} }
(void)({ const Value t165283 = P14_73445; ({ const Value t165284[] = {Value((x_73454 - 4.2)), Value(33.4), Value(8.4), Value(0.8), terra_73449}; invoke(t165283, NM(82), SITE(110445), t165284, uint32_t(5)); }); });
(void)({ const Value t165285 = P14_73445; ({ const Value t165286[] = {listed({listed({Value((x_73454 - 1.8)), Value(34.4)}), listed({Value((x_73454 - 1.8)), Value(36.0)}), listed({Value(x_73454), Value(38.0), Value((x_73454 + 1.8)), Value(36.0)}), listed({Value((x_73454 + 1.8)), Value(34.4)})}), ({ const Value t165287[] = {K_73442, Value(0.3)}; call(G.pane3_2240, undefined, t165287, uint32_t(2)); })}; invoke(t165285, NM(481), SITE(110446), t165286, uint32_t(2)); }); });
(void)({ const Value t165288 = P14_73445; ({ const Value t165289[] = {listed({listed({Value((x_73454 - 3.8)), Value(38.0)}), listed({Value((x_73454 - 1.6)), Value(43.0)}), listed({Value(x_73454), Value(48.6)}), listed({Value((x_73454 + 1.6)), Value(43.0)}), listed({Value((x_73454 + 3.8)), Value(38.0)})}), tile_73448}; invoke(t165288, NM(245), SITE(110447), t165289, uint32_t(2)); }); });
(void)({ const Value t165290 = P14_73445; ({ const Value t165291[] = {listed({listed({listed({Value(x_73454), Value(48.6)}), listed({Value(x_73454), Value(50.6)})})}), ({ const Value t165292[] = {listed({Value(196.0), Value(170.0), Value(110.0)})}; call(mat5_73446, undefined, t165292, uint32_t(1)); }), Value(1.1)}; invoke(t165290, NM(246), SITE(110448), t165291, uint32_t(3)); }); });
}
}
if (less(get(get(K_73442, NM(171), SITE(110449)), NM(203), SITE(110450)), Value(0.01), 1)) {
for (Walk t165293(listed({Value((-17.0)), Value(0.0), Value(17.0)})); t165293.next();) { Value x_73456 = t165293.now();
(void)({ const Value t165294[] = {K_73442, ({ const Value t165295 = P14_73445; ({ const Value t165296[] = {x_73456}; invoke(t165295, NM(83), SITE(110451), t165296, uint32_t(1)); }); }), ({ const Value t165297 = P14_73445; ({ const Value t165298[] = {Value(34.0)}; invoke(t165297, NM(241), SITE(110452), t165298, uint32_t(1)); }); }), Value((13.0 * num(get(P14_73445, NM(235), SITE(110453))))), listed({Value(255.0), Value(200.0), Value(130.0)}), Value((0.3 * num(get(get(K_73442, NM(171), SITE(110454)), NM(203), SITE(110455)))))}; call(G.glow2_2242, undefined, t165294, uint32_t(6)); });
}
}
for (Walk t165299(listed({Value((-48.0)), Value((-28.0)), Value(28.0), Value(48.0)})); t165299.next();) { Value x_73457 = t165299.now();
(void)({ double t165302 = double(i32(num(add(get(i_73443, NM(106), SITE(110456)), x_73457))) & i32(1023.0)); Value t165303 = ({ const Value t165300 = T4_73444; ({ const Value t165301[] = {G.LEAF2_2539}; invoke(t165300, NM(240), SITE(110457), t165301, uint32_t(1)); }); }); f2912(K_73442, P14_73445, x_73457, Value(12.0), Value(t165302), t165303, (truthy(double(i32(num(x_73457)) & i32(4.0))) ? TX(2049) : TX(2059))); });
}
(void)({ const Value t165304[] = {K_73442, P14_73445, ({ const Value t165305 = global(NM(154), SITE(110458)); ({ const Value t165306[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w11990, "", 2, {}, 2))}; invoke(t165305, NM(100), SITE(110459), t165306, uint32_t(2)); }); }), G.WARM16_2536, Value(1.0), Value(2.0)}; call(G.lampRow_2292, undefined, t165304, uint32_t(6)); });
return undefined;
}
// function 85060
Value w12023(const Call& c) { (void)c;   const double x02_73704 = num(c.fn->held_()[0]);  Value __73711 = c[0]; Value e_73712 = c[1]; 
return Value((num(add(Value(std::ceil((x02_73704 / 42.0))), e_73712)) * 42.0));
}
// function 86628
Value w12176(const Call& c) { (void)c;     Value e_74477 = c[0]; 
return Value(less(get(get(e_74477, NM(120), SITE(112085)), NM(103), SITE(112086)), Value(0.3), 0));
}
// function 87446
Value w12228(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74592 = c[0]; Value k_74593 = c[1]; 
return add(q2_74592, get(element(G.HALL_2660, k_74593), NM(60), SITE(112228)));
}
// domesNear 87522
Value w12247(const Call& c) { Globals& G = *now_; (void)c;     Value w_74665 = c[0]; Value a2_74666 = c[1]; Value b_74667 = c[2]; 
Value l_74668 = construct(global(NM(454), SITE(112318)), nullptr, uint32_t(0));
for (Walk t168559(listed({a2_74666, Value((num(add(a2_74666, b_74667)) / 2.0)), b_74667})); t168559.next();) { Value s2_74669 = t168559.now();
{
Value c2_74670 = ({ const Value t168560[] = {w_74665, s2_74669}; call(G.chapter_2664, undefined, t168560, uint32_t(2)); });
if (truthy(({ const Value t168564 = ({ const Value t168562 = get(c2_74670, NM(844), SITE(112319)); !truthy(t168562) ? t168562 : Value(less(({ Value t168561 = get(get(c2_74670, NM(844), SITE(112320)), NM(1058), SITE(112321)); add(t168561, get(get(c2_74670, NM(844), SITE(112322)), NM(90), SITE(112323))); }), a2_74666, 1)); }); !truthy(t168564) ? t168564 : Value(less(Value(({ Value t168563 = get(get(c2_74670, NM(844), SITE(112324)), NM(1058), SITE(112325)); (num(t168563) - num(get(get(c2_74670, NM(844), SITE(112326)), NM(90), SITE(112327)))); })), b_74667, 0)); }))) {
(void)({ const Value t168565 = l_74668; ({ const Value t168566[] = {get(c2_74670, NM(844), SITE(112328))}; invoke(t168565, NM(232), SITE(112329), t168566, uint32_t(1)); }); });
}
}
}
return ({ Arr* t168567 = array(1); spread(t168567, l_74668); Value{t168567}; });
}
// garden 88279
Value w12327(const Call& c) { (void)c;     Value r_75162 = c[0]; 
return Value((less(r_75162, Value(0.45), 0) ? 8.0 : 5.2));
}
// ramp 88369
Value w12343(const Call& c) { (void)c;     Value B12_75208 = c[0]; 
(void)({ const Value t169653 = B12_75208; ({ const Value t169654[] = {({ const Value t169655 = listed({listed({Value((-4.4)), Value(0.0)}), listed({Value((-4.4)), Value(3.0)}), listed({Value((-3.6)), Value(3.0)}), listed({Value((-3.3)), Value(0.3), Value(0.0), Value(0.12)}), listed({Value(3.3), Value(0.3), Value(3.6), Value(3.0)}), listed({Value(4.4), Value(3.0)}), listed({Value(4.4), Value(0.0)})}); ({ const Value t169656[] = {Value(function(w12344, "", 2, {}, 2))}; invoke(t169655, NM(16), SITE(112801), t169656, uint32_t(1)); }); }), listed({Value(170.0), Value(164.0), Value(154.0)})}; invoke(t169653, NM(245), SITE(112802), t169654, uint32_t(2)); }); });
(void)({ const Value t169657 = B12_75208; ({ const Value t169658[] = {listed({listed({Value((-4.4)), Value(3.0)}), listed({Value((-4.4)), Value(4.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.06)}; invoke(t169657, NM(48), SITE(112803), t169658, uint32_t(3)); }); });
(void)({ const Value t169659 = B12_75208; ({ const Value t169660[] = {listed({listed({Value(4.4), Value(3.0)}), listed({Value(4.4), Value(4.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.06)}; invoke(t169659, NM(48), SITE(112804), t169660, uint32_t(3)); }); });
return undefined;
}
// lamp5 88446
Value w12355(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75250 = c[0]; Value x_75251 = c[1]; Value y_75252 = c[2]; Value t169762 = c[3]; if (t169762.undef()) t169762 = Value(2.2); Value r_75253 = t169762; Value t169763 = c[4]; if (t169763.undef()) t169763 = Value(0.5); Value a2_75254 = t169763; 
if (less(get(get(get(E2_75250, NM(988), SITE(112845)), NM(171), SITE(112846)), NM(203), SITE(112847)), Value(0.03), 1)) {
(void)({ const Value t169764[] = {get(E2_75250, NM(988), SITE(112848)), ({ const Value t169765 = get(E2_75250, NM(633), SITE(112849)); ({ const Value t169766[] = {x_75251}; invoke(t169765, NM(83), SITE(112850), t169766, uint32_t(1)); }); }), ({ const Value t169767 = get(E2_75250, NM(633), SITE(112851)); ({ const Value t169768[] = {y_75252}; invoke(t169767, NM(241), SITE(112852), t169768, uint32_t(1)); }); }), Value((num(r_75253) * num(get(E2_75250, NM(235), SITE(112853))))), G.WARM18_2683, Value((num(a2_75254) * num(get(get(get(E2_75250, NM(988), SITE(112854)), NM(171), SITE(112855)), NM(203), SITE(112856)))))}; call(G.glow2_2242, undefined, t169764, uint32_t(6)); });
}
return undefined;
}
// start 90811
Value w12477(const Call& c) { Globals& G = *now_; (void)c;     Value w_75616 = c[0]; Value kind3_75617 = c[1]; Value n3_75618 = c[2]; Value view10_75619 = c[3]; 
Value m3_75620 = ({ const Value t170516 = G.kept6_2802; ({ const Value t170517[] = {w_75616}; invoke(t170516, NM(176), SITE(113423), t170517, uint32_t(1)); }); });
if (!truthy(m3_75620)) {
(void)({ const Value t170518 = G.kept6_2802; ({ const Value t170519[] = {w_75616, (m3_75620 = Value(object()))}; invoke(t170518, NM(179), SITE(113424), t170519, uint32_t(2)); }); });
}
Value q2_75621 = element(m3_75620, kind3_75617);
if ((!truthy(q2_75621) || !equal(get(q2_75621, NM(115), SITE(113425)), n3_75618))) {
(void)({ Value t170521 = m3_75620; ({ const Value t170520 = made(SHAPE(380), {n3_75618, view10_75619}); put(t170521, kind3_75617, t170520); t170520; }); });
}
return get(element(m3_75620, kind3_75617), NM(322), SITE(113426));
}
// paint 91701
Value w12526(const Call& c) { Globals& G = *now_; (void)c;   const Value w_75818 = c.fn->held_()[0];  Value B12_75820 = c[0]; 
return ({ const Value t170975[] = {B12_75820, Value(function(w12527, "", 1, {w_75818}, 2))}; call(G.onto3_2837, undefined, t170975, uint32_t(2)); });
}
// function 92271
Value w12565(const Call& c) { (void)c;     Value v_76096 = c[0]; 
return Value((num(v_76096) * 0.84));
}
// oden 98750
Value w13019(const Call& c) { Globals& G = *now_; (void)c;     Value K_78829 = c[0]; Value q2_78830 = c[1]; Value T4_78831 = c[2]; 
Value P14_78832 = ({ const Value t178508[] = {K_78829, T4_78831}; call(G.at7_3111, undefined, t178508, uint32_t(2)); });
(void)({ const Value t178509 = T4_78831; ({ const Value t178510[] = {get(T4_78831, NM(7), SITE(117725)), get(T4_78831, NM(8), SITE(117726)), Value(1.8)}; invoke(t178509, NM(315), SITE(117727), t178510, uint32_t(3)); }); });
(void)({ const Value t178511[] = {K_78829, P14_78832, Value(3.0), TX(2221), listed({Value(186.0), Value(50.0), Value(42.0)}), listed({listed({Value(200.0), Value(160.0), Value(100.0)}), listed({Value(236.0), Value(226.0), Value(200.0)}), listed({Value(150.0), Value(110.0), Value(70.0)})}), get(q2_78830, NM(110), SITE(117728))}; call(G.stand4_3118, undefined, t178511, uint32_t(7)); });
(void)({ const Value t178512[] = {K_78829, P14_78832, Value((-1.8)), Value(1.9), Value(0.5), Value(0.9), TX(2), listed({Value(214.0), Value(50.0), Value(40.0)})}; call(G.chochin_2978, undefined, t178512, uint32_t(8)); });
(void)({ const Value t178513[] = {K_78829, P14_78832, Value(0.3), Value(1.1), Value(0.5), Value(1.8), Value(1.0), get(q2_78830, NM(110), SITE(117729))}; call(G.steam_3014, undefined, t178513, uint32_t(8)); });
(void)({ const Value t178514 = K_78829; ({ const Value t178515[] = {Value((num(get(q2_78830, NM(77), SITE(117730))) - 0.2)), add(get(q2_78830, NM(108), SITE(117731)), Value(0.4)), ({ Obj* t178516 = object(4); copyInto(t178516, ({ const Value t178517 = K_78829; ({ const Value t178518[] = {get(q2_78830, NM(110), SITE(117732))}; invoke(t178517, NM(353), SITE(117733), t178518, uint32_t(1)); }); })); t178516->put(NM(130), TX(2097)); t178516->put(NM(143), Value(1.0)); t178516->put(NM(144), TX(2097)); Value{t178516}; })}; invoke(t178514, NM(125), SITE(117734), t178515, uint32_t(3)); }); });
{ double e_78833 = 0.0;
for (; (e_78833 < 2.0); (e_78833 = (e_78833 + 1.0))) {
(void)({ const Value t178520 = K_78829; ({ const Value t178521[] = {Value(({ double t178522 = (num(get(q2_78830, NM(77), SITE(117735))) - 1.0); (t178522 + (e_78833 * 1.3)); })), Value((num(get(q2_78830, NM(108), SITE(117736))) - 0.4)), ({ Obj* t178523 = object(4); copyInto(t178523, ({ const Value t178524 = K_78829; ({ const Value t178525[] = {({ Value t178526 = add(get(q2_78830, NM(110), SITE(117737)), Value(2.0)); add(t178526, Value(e_78833)); })}; invoke(t178524, NM(353), SITE(117738), t178525, uint32_t(1)); }); })); t178523->put(NM(113), TX(866)); t178523->put(NM(538), TX(1044)); t178523->put(NM(114), Value((truthy(e_78833) ? (-1.0) : 1.0))); Value{t178523}; })}; invoke(t178520, NM(125), SITE(117739), t178521, uint32_t(3)); }); });
} }
return undefined;
}
// surfers 98925
Value w13036(const Call& c) { Globals& G = *now_; (void)c;     Value K_78950 = c[0]; Value q2_78951 = c[1]; Value T4_78952 = c[2]; 
(void)({ const Value t178890[] = {K_78950, get(q2_78951, NM(77), SITE(117989)), get(q2_78951, NM(108), SITE(117990)), get(q2_78951, NM(110), SITE(117991)), Value(40.0), Value(1.1), Value(object()), Value(function(w13037, "", 3, {K_78950, q2_78951, T4_78952}, 2))}; call(G.goes_3076, undefined, t178890, uint32_t(8)); });
return undefined;
}
// function 100561
Value w13172(const Call& c) { (void)c;     Value q2_79580 = c[0]; 
return Value(less(element(q2_79580, 5.0), Value(0.12), 1));
}
// function 100578
Value w13176(const Call& c) { (void)c;   const Value draw4_79522 = c.fn->held_()[0]; const Value K_79592 = c.fn->held_()[1];   
return ({ const Value t180214[] = {K_79592}; call(draw4_79522, undefined, t180214, uint32_t(1)); });
}
// function 100897
Value w13205(const Call& c) { (void)c;   const Value a2_79702 = c.fn->held_()[0]; const Value b_79703 = c.fn->held_()[1]; const Value side7_79704 = c.fn->held_()[2]; Box* out10_79705 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value K_79706 = c[0]; 
(void)(out10_79705->v = ({ const Value t180414 = ({ const Value t180412 = K_79706; ({ const Value t180413[] = {a2_79702, b_79703, side7_79704}; invoke(t180412, NM(1362), SITE(118916), t180413, uint32_t(3)); }); }); ({ const Value t180415[] = {Value(function(w13206, "", 1, {a2_79702, b_79703}, 2))}; invoke(t180414, NM(52), SITE(118917), t180415, uint32_t(1)); }); }));
return Value(1.0);
}
// q2 103451
Value f13362(double t_80692, Value X_80682, double lean5_80685, Value h4_80684) { 
return add(X_80682, Value(((((lean5_80685 * num(h4_80684)) * 0.3) * t_80692) * t_80692)));
}
// function 104149
Value w13425(const Call& c) { (void)c;   Box* X02_81090 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_81096 = c[0]; 
return Value(({ Value t183357 = element(q2_81096, 1.0); less(t183357, X02_81090->v, 1); }));
}
// function 106185
Value w13614(const Call& c) { (void)c;     Value f3_82035 = c[0]; 
return get(f3_82035, NM(1678), SITE(121539));
}
// function 106466
Value w13698(const Call& c) { (void)c;   const Value o_82444 = c.fn->held_()[0];  Value f3_82448 = c[0]; 
return Value((num(({ const Value t185620[] = {f3_82448}; call(o_82444, undefined, t185620, uint32_t(1)); })) - 3.0));
}
// work 106588
Value w13738(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_82650 = c[0]; Value s2_82651 = c[1]; Value budget_82652 = c[2]; 
Value t0_82653 = ({ const Value t185813 = global(NM(1028), SITE(121990)); invoke(t185813, NM(939), SITE(121991), nullptr, uint32_t(0)); });
double n3_82655 = 0.0;
if ((({ Value t185814 = get(self, NM(102), SITE(121992)); equal(t185814, ({ 0.0; undefined; })); }) || (std::fabs(({ Value t185816 = get(self, NM(102), SITE(121993)); (num(t185816) - num(({ const Value t185815 = get(get(self, NM(121), SITE(121994)), NM(102), SITE(121995)); !t185815.none() ? t185815 : Value(13.0); }))); })) > 0.06))) {
{
(void)({ const Value t185818 = ({ const Value t185817 = get(get(self, NM(121), SITE(121996)), NM(102), SITE(121997)); !t185817.none() ? t185817 : Value(13.0); }); set(self, NM(102), t185818, SITE(121998)); t185818; });
for (Walk t185819(({ const Value t185820 = get(self, NM(2576), SITE(121999)); invoke(t185820, NM(1296), SITE(122000), nullptr, uint32_t(0)); })); t185819.next();) { Value A3_82657 = t185819.now();
(void)({ const Value t185821 = A3_82657; invoke(t185821, NM(91), SITE(122001), nullptr, uint32_t(0)); });
}
}
}
Value l_82656 = ({ const Value t185824 = ({ Arr* t185822 = array(1); spread(t185822, ({ const Value t185823 = get(self, NM(2576), SITE(122002)); invoke(t185823, NM(1296), SITE(122003), nullptr, uint32_t(0)); })); Value{t185822}; }); ({ const Value t185825[] = {Value(function(w13740, "", 2, {s2_82651}, 2))}; invoke(t185824, NM(67), SITE(122004), t185825, uint32_t(1)); }); });
for (Walk t185826(l_82656); t185826.next();) { Value A3_82660 = t185826.now();
while ((!truthy(get(A3_82660, NM(1879), SITE(122005))) && f13739(t0_82653, budget_82652))) {
{
(void)({ const Value t185827 = A3_82660; invoke(t185827, NM(397), SITE(122006), nullptr, uint32_t(0)); });
(n3_82655 = (n3_82655 + 1.0));
}
}
}
for (Walk t185828(listed({get(sc_82650, NM(197), SITE(122007)), get(sc_82650, NM(299), SITE(122008))})); t185828.next();) { Value map_82661 = t185828.now();
for (Walk t185829(({ const Value t185830 = map_82661; invoke(t185830, NM(1296), SITE(122009), nullptr, uint32_t(0)); })); t185829.next();) { Value q2_82662 = t185829.now();
for (Walk t185831(get(q2_82662, NM(440), SITE(122010))); t185831.next();) { Value i_82663 = t185831.now();
if ((!truthy(get(i_82663, NM(860), SITE(122011))) && f13739(t0_82653, budget_82652))) {
{
if (truthy(({ const bool t185832 = equal(get(i_82663, NM(56), SITE(122012)), TX(2681)); !t185832 ? Value(t185832) : get(get(i_82663, NM(1385), SITE(122013)), NM(1879), SITE(122014)); }))) {
{
(void)({ const bool t185833 = true; set(i_82663, NM(860), Value(t185833), SITE(122015)); t185833; });
Value v_82664 = ({ const Value t185834 = get(i_82663, NM(1385), SITE(122016)); ({ const Value t185835[] = {sc_82650, q2_82662, i_82663}; invoke(t185834, NM(1733), SITE(122017), t185835, uint32_t(3)); }); });
if (truthy(lengthOf(v_82664, SITE(122018)))) {
{
(void)({ const Value t185836 = made(SHAPE(1981), {get(get(i_82663, NM(1385), SITE(122019)), NM(122), SITE(122020)), listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}), Value(function(w13741, "free", 0, {}, 0))}); set(i_82663, NM(1729), t185836, SITE(122021)); t185836; });
(void)({ const Value t185840 = ({ const Value t185837 = get(self, NM(312), SITE(122022)); ({ const Value t185838[] = {TX(8501), ({ const Value t185839[] = {v_82664}; construct(global(NM(510), SITE(122023)), t185839, uint32_t(1)); })}; invoke(t185837, NM(1733), SITE(122024), t185838, uint32_t(2)); }); }); set(i_82663, NM(235), t185840, SITE(122025)); t185840; });
}
}
(n3_82655 = (n3_82655 + 1.0));
}
} else {
if ((equal(get(i_82663, NM(56), SITE(122026)), TX(2729)) && equal(map_82661, get(sc_82650, NM(197), SITE(122027))))) {
{
(void)({ const Value t185841 = self; ({ const Value t185842[] = {sc_82650, q2_82662, i_82663}; invoke(t185841, NM(1501), SITE(122028), t185842, uint32_t(3)); }); });
(n3_82655 = (n3_82655 + 1.0));
}
}
}
}
}
}
}
}
for (Walk t185843(l_82656); t185843.next();) { Value A3_82665 = t185843.now();
while (truthy(({ const Value t185848 = ({ const Value t185847 = get(A3_82665, NM(1879), SITE(122029)); !truthy(t185847) ? t185847 : ({ Value t185845; t185845 = ({ const Value t185846 = get(A3_82665, NM(1637), SITE(122030)); if (t185846.none()) goto L185844; lengthOf(t185846, SITE(122031)); }); L185844: t185845; }); }); !truthy(t185848) ? t185848 : Value(f13739(t0_82653, budget_82652)); }))) {
{
(void)({ const Value t185849 = A3_82665; invoke(t185849, NM(3145), SITE(122032), nullptr, uint32_t(0)); });
(n3_82655 = (n3_82655 + 1.0));
}
}
}
return Value(n3_82655);
}
// beams2 108384
Value w13865(const Call& c) { Globals& G = *now_; (void)c;     Value pos_83111 = c[0]; Value t186597 = c[1]; if (t186597.undef()) t186597 = Value(0.0); Value phase2_83112 = t186597; Value t186598 = c[2]; if (t186598.undef()) t186598 = Value(0.0); Value foul_83113 = t186598; 
return made(SHAPE(1988), {Value(((less(phase2_83112, Value(3.0), 0) && less(pos_83111, Value(({ double t186599 = G.FIRST3_3448; (t186599 - G.EARLY_3450); })), 3)) && less(pos_83111, Value(({ double t186600 = G.FIRST3_3448; (t186600 + G.WIDE9_3449); })), 0))), Value(((less(phase2_83112, Value(3.0), 0) && less(pos_83111, Value((-G.EARLY_3450)), 3)) && less(pos_83111, Value(G.WIDE9_3449), 0))), Value((less(foul_83113, Value(0.0), 1) || (equal(phase2_83112, Value(0.0)) && less(pos_83111, Value(G.WIDE9_3449), 3))))});
}
// step 109132
Value w13900(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_83278 = c[0]; Value t187024 = c[1]; if (t187024.undef()) t187024 = Value(object()); const Value t187025 = t187024; needObject(t187025); Value t187026 = get(t187025, NM(1756), SITE(122953)); if (t187026.undef()) t187026 = Value(0.0); Value phase2_83279 = t187026; Value t187027 = get(t187025, NM(1755), SITE(122954)); if (t187027.undef()) t187027 = Value(0.0); Value pos_83280 = t187027; Value t187028 = get(t187025, NM(167), SITE(122955)); if (t187028.undef()) t187028 = Value(0.0); Value v_83281 = t187028; Value hour_83282 = get(t187025, NM(102), SITE(122956)); Value t187029 = get(t187025, NM(790), SITE(122957)); if (t187029.undef()) t187029 = Value(true); Value live3_83283 = t187029; Value t187030 = get(t187025, NM(1704), SITE(122958)); if (t187030.undef()) t187030 = Value(200.0); Value finish2_83284 = t187030; 
if (!truthy(get(self, NM(1758), SITE(122959)))) {
return undefined;
}
(void)({ const Value t187031 = self; const Value t187033 = get(t187031, NM(122), SITE(122960)); const Value t187034 = add(t187033, dt_83278); set(t187031, NM(122), t187034, SITE(122961)); t187034; });
(void)({ const Value t187035 = hour_83282; set(self, NM(102), t187035, SITE(122962)); t187035; });
(void)({ const Value t187036 = finish2_83284; set(self, NM(283), t187036, SITE(122963)); t187036; });
if (less(phase2_83279, Value(2.0), 3)) {
{
(void)({ const bool t187037 = true; set(self, NM(1903), Value(t187037), SITE(122964)); t187037; });
(void)({ const bool t187038 = true; set(self, NM(2136), Value(t187038), SITE(122965)); t187038; });
}
} else {
if (truthy(({ const bool t187039 = equal(phase2_83279, Value(0.0)); !t187039 ? Value(t187039) : get(self, NM(2136), SITE(122966)); }))) {
{
(void)({ const bool t187040 = false; set(self, NM(2136), Value(t187040), SITE(122967)); t187040; });
(void)({ const bool t187041 = false; set(self, NM(1903), Value(t187041), SITE(122968)); t187041; });
(void)({ const Value t187042 = get(self, NM(122), SITE(122969)); set(self, NM(1138), t187042, SITE(122970)); t187042; });
}
}
}
if (truthy(({ const Value t187047 = ({ const Value t187044 = ({ const Value t187043 = live3_83283; !truthy(t187043) ? t187043 : Value(equal(phase2_83279, Value(0.0))); }); !truthy(t187044) ? t187044 : Value(!truthy(get(self, NM(1903), SITE(122971)))); }); !truthy(t187047) ? t187047 : Value((({ Value t187046 = get(self, NM(122), SITE(122972)); (num(t187046) - num(({ const Value t187045 = get(self, NM(1138), SITE(122973)); truthy(t187045) ? t187045 : Value(0.0); }))); }) > 0.25)); }))) {
{
(void)({ const bool t187048 = true; set(self, NM(1903), Value(t187048), SITE(122974)); t187048; });
if ((equal(get(self, NM(115), SITE(122975)), Value(0.0)) || less(({ const Value t187049[] = {get(self, NM(106), SITE(122976)), Value(72.0), get(self, NM(115), SITE(122977)), Value(Jround(num(get(self, NM(122), SITE(122978)))))}; call(G.hash_226, undefined, t187049, uint32_t(4)); }), Value(0.55), 0))) {
(void)({ const Value t187050 = self; invoke(t187050, NM(918), SITE(122979), nullptr, uint32_t(0)); });
}
}
}
Value A3_83285 = get(self, NM(1977), SITE(122980));
(void)({ const bool t187051 = false; set(self, NM(923), Value(t187051), SITE(122981)); t187051; });
if (truthy(A3_83285)) {
{
(void)({ const Value t187052 = A3_83285; const Value t187054 = get(t187052, NM(122), SITE(122982)); const Value t187055 = add(t187054, Value((num(dt_83278) * 1.0))); set(t187052, NM(122), t187055, SITE(122983)); t187055; });
if ((less(get(A3_83285, NM(122), SITE(122984)), Value(4.0), 1) || less(phase2_83279, Value(1.0), 3))) {
(void)({ const double t187057 = Jmin(1.0, num(({ Value t187056 = get(A3_83285, NM(1022), SITE(122985)); add(t187056, Value((num(dt_83278) * 1.5))); }))); set(A3_83285, NM(1022), Value(t187057), SITE(122986)); t187057; });
}
bool left_83286 = false;
for (Walk t187058(get(A3_83285, NM(909), SITE(122987))); t187058.next();) { Value q2_83287 = t187058.now();
{
(void)({ const Value t187060 = q2_83287; Value t187059 = get(t187060, NM(235), SITE(122988)); if (t187059.none()) { t187059 = Value(0.0); set(t187060, NM(235), t187059, SITE(122989)); } t187059; });
if (!equal(get(A3_83285, NM(1273), SITE(122990)), Value(1.0))) {
(void)({ const double t187061 = 0.0; set(q2_83287, NM(235), Value(t187061), SITE(122991)); t187061; });
}
}
}
(void)({ const double t187062 = 1.0; set(A3_83285, NM(1273), Value(t187062), SITE(122992)); t187062; });
for (Walk t187063(get(A3_83285, NM(909), SITE(122993))); t187063.next();) { Value q2_83288 = t187063.now();
{
if ((({ Value t187064 = get(A3_83285, NM(122), SITE(122994)); less(t187064, get(q2_83288, NM(856), SITE(122995)), 1); }) || less(phase2_83279, Value(1.0), 3))) {
(void)({ const Value t187065 = q2_83288; const Value t187067 = get(t187065, NM(235), SITE(122996)); const Value t187068 = add(t187067, Value(({ double t187070 = ({ double t187069 = (num(dt_83278) * num(get(q2_83288, NM(167), SITE(122997)))); (t187069 * (1.0 + (0.35 * num(get(A3_83285, NM(1022), SITE(122998)))))); }); (t187070 * (less(phase2_83279, Value(1.0), 3) ? 3.0 : 1.0)); }))); set(t187065, NM(235), t187068, SITE(122999)); t187068; });
}
Value o_83289 = ({ const Value t187071 = self; ({ const Value t187072[] = {q2_83288}; invoke(t187071, NM(479), SITE(123000), t187072, uint32_t(1)); }); });
if (less(o_83289, Value(G.WAY3_3499), 0)) {
(void)(left_83286 = true);
}
if (less(o_83289, Value((({ double t187073 = G.WAY3_3499; (t187073 - G.OUT3_3493); }) + 0.8)), 0)) {
{
if (!truthy(({ const Value t187078 = get(q2_83288, NM(3164), SITE(123001)); !truthy(t187078) ? t187078 : Value(({ double t187077 = ({ Value t187076 = ({ const Value t187074 = self; ({ const Value t187075[] = {q2_83288}; invoke(t187074, NM(2011), SITE(123002), t187075, uint32_t(1)); }); }); (num(t187076) * num(get(A3_83285, NM(100), SITE(123003)))); }); (t187077 < ((-(less(get(A3_83285, NM(100), SITE(123004)), Value(0.0), 1) ? (-G.EL_3490) : G.ER_3491)) - 0.4)); })); }))) {
(void)({ const bool t187079 = true; set(self, NM(923), Value(t187079), SITE(123005)); t187079; });
}
}
}
}
}
if (truthy(({ const Value t187083 = ({ const Value t187082 = ({ const Value t187081 = ({ const Value t187080 = get(self, NM(923), SITE(123006)); !truthy(t187080) ? t187080 : Value(equal(phase2_83279, Value(0.0))); }); !truthy(t187081) ? t187081 : Value(less(pos_83280, Value((-1.0)), 1)); }); !truthy(t187082) ? t187082 : Value((std::fabs(num(v_83281)) < 0.2)); }); !truthy(t187083) ? t187083 : Value(!truthy(get(A3_83285, NM(2340), SITE(123007)))); }))) {
{
(void)({ const double t187084 = 1.0; set(A3_83285, NM(2340), Value(t187084), SITE(123008)); t187084; });
(void)({ const Value t187085 = get(self, NM(1218), SITE(123009)); ({ const Value t187086[] = {TX(919)}; invoke(t187085, NM(2), SITE(123010), t187086, uint32_t(1)); }); });
}
}
if ((!truthy(get(self, NM(923), SITE(123011))) && !truthy(get(A3_83285, NM(854), SITE(123012))))) {
{
(void)({ const bool t187087 = true; set(A3_83285, NM(854), Value(t187087), SITE(123013)); t187087; });
if (truthy(get(A3_83285, NM(2340), SITE(123014)))) {
(void)({ const Value t187088 = get(self, NM(1218), SITE(123015)); ({ const Value t187089[] = {TX(1596)}; invoke(t187088, NM(2), SITE(123016), t187089, uint32_t(1)); }); });
}
}
}
if (!left_83286) {
{
(void)({ Value t187091 = get(self, NM(2554), SITE(123018)); Value t187092 = get(A3_83285, NM(64), SITE(123019)); ({ const double t187090 = (-num(get(A3_83285, NM(100), SITE(123017)))); put(t187091, t187092, Value(t187090)); t187090; }); });
(void)({ const Value t187093 = null; set(self, NM(1977), t187093, SITE(123020)); t187093; });
}
}
}
}
if (equal(get(self, NM(929), SITE(123021)), TX(192))) {
{
(void)({ const Value t187094 = self; const Value t187096 = get(t187094, NM(494), SITE(123022)); const double t187097 = (num(t187096) - num(dt_83278)); set(t187094, NM(494), Value(t187097), SITE(123023)); t187097; });
if (less(get(self, NM(494), SITE(123024)), Value((-7.0)), 0)) {
{
(void)({ const double t187099 = (26.0 + (30.0 * num(({ const Value t187098[] = {get(self, NM(106), SITE(123025)), Value(73.0), Value(Jround(num(get(self, NM(122), SITE(123026)))))}; call(G.hash_226, undefined, t187098, uint32_t(3)); })))); set(self, NM(494), Value(t187099), SITE(123027)); t187099; });
}
}
if ((less(get(self, NM(494), SITE(123028)), Value(0.0), 0) && !truthy(get(self, NM(2275), SITE(123029))))) {
{
(void)({ const double t187100 = 1.0; set(self, NM(2275), Value(t187100), SITE(123030)); t187100; });
(void)({ const Value t187101 = get(self, NM(1218), SITE(123031)); ({ const Value t187102[] = {TX(120)}; invoke(t187101, NM(2), SITE(123032), t187102, uint32_t(1)); }); });
}
}
if (less(get(self, NM(494), SITE(123033)), Value(0.0), 1)) {
(void)({ const double t187103 = 0.0; set(self, NM(2275), Value(t187103), SITE(123034)); t187103; });
}
double to_83290 = ((less(get(self, NM(494), SITE(123035)), Value(0.0), 0) && less(get(self, NM(494), SITE(123036)), Value((-5.0)), 1)) ? 1.0 : 0.0);
(void)({ const Value t187104 = self; const Value t187106 = get(t187104, NM(861), SITE(123037)); const Value t187107 = add(t187106, ({ const Value t187108[] = {Value((to_83290 - num(get(self, NM(861), SITE(123038))))), Value(((-num(dt_83278)) * 0.8)), Value((num(dt_83278) * 0.8))}; call(G.clamp4_222, undefined, t187108, uint32_t(3)); })); set(t187104, NM(861), t187107, SITE(123039)); t187107; });
}
}
return undefined;
}
// japan 110182
Value w13928(const Call& c) { (void)c;     Value c2_83374 = c[0]; 
double mid5_83375 = (num(({ Value t187258 = get(c2_83374, NM(98), SITE(123161)); add(t187258, get(c2_83374, NM(75), SITE(123162))); })) / 2.0); Value l_83376 = Value(array());
if (truthy(get(get(c2_83374, NM(90), SITE(123163)), NM(1640), SITE(123164)))) {
(void)({ const Value t187259 = l_83376; ({ const Value t187260[] = {listed({Value(mid5_83375), Value(800.0), listed({Value(150.0), Value(350.0), Value(1.4)}), Value(function(w13929, "", 1, {Value(mid5_83375)}, 2))})}; invoke(t187259, NM(2), SITE(123165), t187260, uint32_t(1)); }); });
}
if (truthy(get(get(c2_83374, NM(90), SITE(123166)), NM(1650), SITE(123167)))) {
(void)({ const Value t187261 = l_83376; ({ const Value t187262[] = {listed({Value(mid5_83375), Value(1700.0), listed({Value(120.0), Value(660.0), Value(0.8)}), Value(function(w13930, "", 1, {Value(mid5_83375)}, 2))})}; invoke(t187261, NM(2), SITE(123168), t187262, uint32_t(1)); }); });
}
if (truthy(get(get(c2_83374, NM(90), SITE(123169)), NM(1651), SITE(123170)))) {
{
Value X_83379 = ({ Value t187264 = get(c2_83374, NM(98), SITE(123171)); add(t187264, Value((({ Value t187263 = get(c2_83374, NM(75), SITE(123172)); (num(t187263) - num(get(c2_83374, NM(98), SITE(123173)))); }) * 0.46))); });
(void)({ const Value t187265 = l_83376; ({ const Value t187266[] = {listed({X_83379, Value(880.0), listed({Value(1540.0), Value(140.0), Value(0.75)}), Value(function(w13931, "", 1, {X_83379}, 2)), Value(0.0)})}; invoke(t187265, NM(2), SITE(123174), t187266, uint32_t(1)); }); });
}
}
return l_83376;
}
// left0 110524
Value w13955(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83454 = c[0]; Value z_83455 = c[1]; 
Value w_83456 = get(self, NM(4), SITE(123403)); Value l_83457 = get(self, NM(78), SITE(123404));
if (truthy(get(self, NM(325), SITE(123405)))) {
{
Value H6_83458 = ({ const Value t187514 = w_83456; ({ const Value t187515[] = {X_83454}; invoke(t187514, NM(40), SITE(123406), t187515, uint32_t(1)); }); });
return (less(z_83455, Value(53.0), 3) ? Value(f13956(z_83455, l_83457, X_83454, H6_83458)) : (less(z_83455, Value(45.0), 2) ? Value((num(H6_83458) - (0.06 * Jmin(1.0, (num(z_83455) - 30.0))))) : ({ const Value t187516[] = {H6_83458, Value(f13956(Value(53.0), l_83457, X_83454, H6_83458)), Value(((num(z_83455) - 45.0) / 8.0))}; call(G.mix3_223, undefined, t187516, uint32_t(3)); })));
}
}
return (less(z_83455, Value(53.0), 3) ? ({ const Value t187517 = l_83457; ({ const Value t187518[] = {X_83454, z_83455}; invoke(t187517, NM(53), SITE(123407), t187518, uint32_t(2)); }); }) : (less(z_83455, Value(45.0), 2) ? Value(({ Value t187521 = ({ const Value t187519 = w_83456; ({ const Value t187520[] = {X_83454}; invoke(t187519, NM(40), SITE(123408), t187520, uint32_t(1)); }); }); (num(t187521) - (0.06 * Jmin(1.0, (num(z_83455) - 30.0)))); })) : ({ const Value t187522[] = {({ const Value t187523 = w_83456; ({ const Value t187524[] = {X_83454}; invoke(t187523, NM(40), SITE(123409), t187524, uint32_t(1)); }); }), ({ const Value t187525 = l_83457; ({ const Value t187526[] = {X_83454, Value(53.0)}; invoke(t187525, NM(53), SITE(123410), t187526, uint32_t(2)); }); }), Value(((num(z_83455) - 45.0) / 8.0))}; call(G.mix3_223, undefined, t187522, uint32_t(3)); })));
}
// function 110872
Value w14016(const Call& c) { (void)c;   const double k2_83816 = num(c.fn->held_()[0]);  Value v_83817 = c[0]; 
return Value((num(v_83817) * k2_83816));
}
// stand 111820
Value w14184(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84697 = c[0]; Value out10_84698 = c[1]; Value p_84699 = c[2]; Value o_84700 = c[3]; Value H6_84701 = c[4]; Value flip4_84702 = c[5]; Value t190099 = c[6]; if (t190099.undef()) t190099 = Value(0.0); Value down5_84703 = t190099; 
Value far0_84704 = o_84700;
(void)(o_84700 = ({ const Value t190100[] = {p_84699, o_84700}; call(G.bow2_3193, undefined, t190100, uint32_t(2)); }));
Value c2_84705 = get(i_84697, NM(1729), SITE(126036)); Value y02_84706 = ({ double t190101 = (num(H6_84701) - num(get(out10_84698, NM(8), SITE(126037)))); add(Value(t190101), get(c2_84705, NM(224), SITE(126038))); }); Value y12_84707 = ({ double t190102 = (num(H6_84701) - num(get(out10_84698, NM(8), SITE(126039)))); add(Value(t190102), get(c2_84705, NM(225), SITE(126040))); }); Value a2_84708 = listed({({ Value t190105 = get(p_84699, NM(7), SITE(126041)); add(t190105, Value(({ Value t190104 = get(p_84699, NM(128), SITE(126042)); (num(t190104) * num(({ Value t190103 = o_84700; add(t190103, get(c2_84705, NM(222), SITE(126043))); }))); }))); }), ({ Value t190108 = get(p_84699, NM(108), SITE(126044)); add(t190108, Value(({ Value t190107 = get(p_84699, NM(115), SITE(126045)); (num(t190107) * num(({ Value t190106 = o_84700; add(t190106, get(c2_84705, NM(222), SITE(126046))); }))); }))); })}); Value b_84709 = listed({({ Value t190111 = get(p_84699, NM(7), SITE(126047)); add(t190111, Value(({ Value t190110 = get(p_84699, NM(128), SITE(126048)); (num(t190110) * num(({ Value t190109 = o_84700; add(t190109, get(c2_84705, NM(223), SITE(126049))); }))); }))); }), ({ Value t190114 = get(p_84699, NM(108), SITE(126050)); add(t190114, Value(({ Value t190113 = get(p_84699, NM(115), SITE(126051)); (num(t190113) * num(({ Value t190112 = o_84700; add(t190112, get(c2_84705, NM(223), SITE(126052))); }))); }))); })}); double u0_84710 = (truthy(flip4_84702) ? 1.0 : 0.0); double u1_84711 = (1.0 - u0_84710);
(void)({ const Value t190115 = self; ({ const Value t190116[] = {i_84697, out10_84698, p_84699, far0_84704, H6_84701, a2_84708, b_84709, y02_84706, Value(u0_84710), Value(u1_84711)}; invoke(t190115, NM(3202), SITE(126053), t190116, uint32_t(10)); }); });
Value V3_84712 = listed({element(a2_84708, 0.0), y02_84706, element(a2_84708, 1.0), Value(u0_84710), Value(1.0), element(b_84709, 0.0), y02_84706, element(b_84709, 1.0), Value(u1_84711), Value(1.0), element(b_84709, 0.0), y12_84707, element(b_84709, 1.0), Value(u1_84711), Value(0.0), element(a2_84708, 0.0), y02_84706, element(a2_84708, 1.0), Value(u0_84710), Value(1.0), element(b_84709, 0.0), y12_84707, element(b_84709, 1.0), Value(u1_84711), Value(0.0), element(a2_84708, 0.0), y12_84707, element(a2_84708, 1.0), Value(u0_84710), Value(0.0)});
if ((less(down5_84703, Value((-0.04)), 0) || (equal(get(i_84697, NM(56), SITE(126054)), TX(1229)) && less(get(c2_84705, NM(224), SITE(126055)), Value(0.04), 1)))) {
(void)({ const Value t190117 = self; ({ const Value t190118[] = {V3_84712, element(a2_84708, 0.0), element(a2_84708, 1.0), Value(u0_84710), element(b_84709, 0.0), element(b_84709, 1.0), Value(u1_84711), Value((num(H6_84701) - num(get(out10_84698, NM(8), SITE(126056))))), y02_84706, Value((num(down5_84703) - 0.2)), c2_84705}; invoke(t190117, NM(131), SITE(126057), t190118, uint32_t(11)); }); });
}
(void)({ const Value t190122 = ({ const Value t190119 = get(self, NM(312), SITE(126058)); ({ const Value t190120[] = {TX(2420), ({ const Value t190121[] = {V3_84712}; construct(global(NM(510), SITE(126059)), t190121, uint32_t(1)); })}; invoke(t190119, NM(1733), SITE(126060), t190120, uint32_t(2)); }); }); set(i_84697, NM(235), t190122, SITE(126061)); t190122; });
return undefined;
}
// back3 111891
Value w14197(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84827 = c[0]; Value out10_84828 = c[1]; Value H6_84829 = c[2]; Value solid3_84830 = c[3]; 
Value c2_84831 = get(i_84827, NM(1729), SITE(126186)); Value V3_84832 = Value(array()); Value S37_84833 = Value(array()); Value sg_84834 = get(i_84827, NM(84), SITE(126187)); double lat2_84835 = (num(sg_84834) * (num(get(i_84827, NM(108), SITE(126188))) - 30.0)); Value hs_84836 = construct(global(NM(396), SITE(126189)), nullptr, uint32_t(0)); Value rise_84837 = Value(function(w14198, "rise", 1, {hs_84836, out10_84828, Value(lat2_84835), sg_84834, i_84827, self}, 2)); Value r0_84838 = ({ const Value t190256[] = {get(i_84827, NM(83), SITE(126190))}; call(rise_84837, undefined, t190256, uint32_t(1)); }); Value r12_84839 = ({ const Value t190257[] = {({ Value t190258 = get(i_84827, NM(83), SITE(126191)); add(t190258, get(i_84827, NM(770), SITE(126192))); })}; call(rise_84837, undefined, t190257, uint32_t(1)); }); bool level2_84840 = ((std::fabs((num(r12_84839) - num(r0_84838))) < 0.8) && (std::fabs((num(({ const Value t190259[] = {({ Value t190260 = get(i_84827, NM(83), SITE(126193)); add(t190260, Value((num(get(i_84827, NM(770), SITE(126194))) / 2.0))); })}; call(rise_84837, undefined, t190259, uint32_t(1)); })) - num(r0_84838))) < 0.8)); double n3_84841 = (level2_84840 ? std::ceil((num(get(i_84827, NM(770), SITE(126195))) / 50.0)) : std::ceil((num(get(i_84827, NM(770), SITE(126196))) / 10.0))); Value up6_84842 = (level2_84840 ? Value(function(w14199, "", 0, {r0_84838}, 2)) : rise_84837); double Y02_84843 = (num(H6_84829) - num(get(out10_84828, NM(8), SITE(126197)))); Value u_84844 = Value(function(w14200, "u", 1, {c2_84831}, 2)); Value at14_84845 = Value(function(w14201, "at14", 2, {out10_84828, Value(Y02_84843), up6_84842, self}, 2));
if (!truthy(solid3_84830)) {
{
{ double j_84865 = 0.0;
for (; (j_84865 < n3_84841); (j_84865 = (j_84865 + 1.0))) {
{
double ma_84866 = ({ double t190263 = ((-num(get(i_84827, NM(770), SITE(126198)))) / 2.0); (t190263 + (({ Value t190262 = get(i_84827, NM(770), SITE(126199)); (num(t190262) * j_84865); }) / n3_84841)); }); double mb_84867 = ({ double t190265 = ((-num(get(i_84827, NM(770), SITE(126200)))) / 2.0); (t190265 + (({ Value t190264 = get(i_84827, NM(770), SITE(126201)); (num(t190264) * (j_84865 + 1.0)); }) / n3_84841)); });
(void)({ Value t190272 = ({ const Value t190266[] = {({ Value t190268 = get(i_84827, NM(83), SITE(126202)); add(t190268, Value((({ Value t190267 = get(i_84827, NM(770), SITE(126203)); (num(t190267) * j_84865); }) / n3_84841))); }), Value(lat2_84835)}; call(at14_84845, undefined, t190266, uint32_t(2)); }); Value t190273 = ({ const Value t190269[] = {({ Value t190271 = get(i_84827, NM(83), SITE(126204)); add(t190271, Value((({ Value t190270 = get(i_84827, NM(770), SITE(126205)); (num(t190270) * (j_84865 + 1.0)); }) / n3_84841))); }), Value(lat2_84835)}; call(at14_84845, undefined, t190269, uint32_t(2)); }); Value t190274 = get(c2_84831, NM(224), SITE(126206)); Value t190275 = get(c2_84831, NM(225), SITE(126207)); double t190276 = f14200(Value((less(sg_84834, Value(0.0), 0) ? ma_84866 : (-ma_84866))), c2_84831); f14202(V3_84832, t190272, t190273, t190274, t190275, t190276, f14200(Value((less(sg_84834, Value(0.0), 0) ? mb_84867 : (-mb_84867))), c2_84831), c2_84831); });
}
} }
for (Walk t190277(({ const Value t190279 = get(c2_84831, NM(341), SITE(126208)); truthy(t190279) ? t190279 : Value(array()); })); t190277.next();) { const Value t190278 = listOf(t190277.now()); Value m3_84868 = element(t190278, 0.0); Value h4_84869 = element(t190278, 1.0); Value s2_84870 = element(t190278, 3.0);
{
if ((((num(s2_84870) * (-num(sg_84834))) < 0.0) || less(h4_84869, Value(5.0), 0))) {
continue;
}
double X_84871 = ({ Value t190281 = ({ Value t190280 = get(i_84827, NM(83), SITE(126209)); add(t190280, Value((num(get(i_84827, NM(770), SITE(126210))) / 2.0))); }); (num(t190281) - (num(sg_84834) * num(m3_84868))); }); double deep4_84872 = Jmin(24.0, (6.0 + (num(h4_84869) * 0.4)));
if ((less(Value(X_84871), get(i_84827, NM(83), SITE(126211)), 0) || less(Value(X_84871), ({ Value t190282 = get(i_84827, NM(83), SITE(126212)); add(t190282, get(i_84827, NM(770), SITE(126213))); }), 1))) {
continue;
}
(void)({ Value t190286 = ({ const Value t190283[] = {Value(X_84871), Value(lat2_84835)}; call(at14_84845, undefined, t190283, uint32_t(2)); }); Value t190287 = ({ const Value t190284[] = {Value(X_84871), Value((lat2_84835 + (num(sg_84834) * deep4_84872)))}; call(at14_84845, undefined, t190284, uint32_t(2)); }); double t190288 = Jmax(num(get(c2_84831, NM(224), SITE(126214))), (-3.0)); double t190289 = ({ Value t190285 = get(c2_84831, NM(225), SITE(126215)); Jmin(num(t190285), num(add(h4_84869, Value(0.4)))); }); double t190290 = f14200(add(m3_84868, Value((num(s2_84870) * 0.3))), c2_84831); f14202(S37_84833, t190286, t190287, Value(t190288), Value(t190289), t190290, f14200(add(m3_84868, Value(((num(s2_84870) * deep4_84872) * 0.7))), c2_84831), c2_84831); });
}
}
(void)({ const Value t190294 = ({ const Value t190291 = get(self, NM(312), SITE(126216)); ({ const Value t190292[] = {TX(2420), ({ const Value t190293[] = {V3_84832}; construct(global(NM(510), SITE(126217)), t190293, uint32_t(1)); })}; invoke(t190291, NM(1733), SITE(126218), t190292, uint32_t(2)); }); }); set(i_84827, NM(235), t190294, SITE(126219)); t190294; });
if (truthy(lengthOf(S37_84833, SITE(126220)))) {
(void)({ const Value t190298 = ({ const Value t190295 = get(self, NM(312), SITE(126221)); ({ const Value t190296[] = {TX(2420), ({ const Value t190297[] = {S37_84833}; construct(global(NM(510), SITE(126222)), t190297, uint32_t(1)); })}; invoke(t190295, NM(1733), SITE(126223), t190296, uint32_t(2)); }); }); set(i_84827, NM(253), t190298, SITE(126224)); t190298; });
}
(void)({ const bool t190299 = true; set(i_84827, NM(3203), Value(t190299), SITE(126225)); t190299; });
}
}
if ((less(get(i_84827, NM(108), SITE(126226)), Value(260.0), 0) && !truthy(solid3_84830))) {
(void)({ const Value t190300 = self; ({ const Value t190301[] = {i_84827, Value(function(w14203, "", 2, {at14_84845, i_84827, sg_84834, Value(lat2_84835)}, 2)), Value((num(get(i_84827, NM(770), SITE(126227))) / 2.0)), listed({Value(0.0), Value(0.0)}), Value(14.0), u_84844}; invoke(t190300, NM(3204), SITE(126228), t190301, uint32_t(6)); }); });
}
return undefined;
}
// want 112031
Value w14219(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_85030 = c[0]; Value most_85031 = c[1]; Value t190559 = c[2]; if (t190559.undef()) t190559 = Value(0.0); Value lead_85032 = t190559; 
Box* n3_85033 = box(Value(0.0));
Value ring6_85034 = Value(function(w14220, "ring6", 5, {Value(reinterpret_cast<uint64_t>(n3_85033), 0), most_85031, self}, 2));
Value S37_85035 = add(s2_85030, Value(Jmax(0.0, num(lead_85032)))); double B12_85036 = ((num(s2_85030) - 30.0) + Jmin(0.0, num(lead_85032)));
(void)({ const Value t190560[] = {get(self, NM(197), SITE(126466)), Value(std::floor((B12_85036 / G.PIECE_3563))), Value(std::floor(({ Value t190561 = add(S37_85035, Value(700.0)); (num(t190561) / G.PIECE_3563); }))), Value(function(w14221, "", 1, {self}, 2)), Value(1.0)}; call(ring6_85034, undefined, t190560, uint32_t(5)); });
(void)({ const Value t190562[] = {get(self, NM(621), SITE(126467)), Value(std::floor((B12_85036 / G.WOOD6_3567))), Value(std::floor(({ Value t190563 = add(S37_85035, Value(900.0)); (num(t190563) / G.WOOD6_3567); }))), Value(function(w14222, "", 1, {self}, 2)), Value(1.0)}; call(ring6_85034, undefined, t190562, uint32_t(5)); });
double a2_85037 = std::floor((B12_85036 / G.PIECE_3563)); double e_85038 = ({ double t190565 = std::ceil(({ Value t190564 = add(S37_85035, Value(G.SEE2_3564)); (num(t190564) / G.DEEP4_3565); })); (t190565 * G.DEEP4_3565); });
(void)({ const Value t190566[] = {get(self, NM(197), SITE(126468)), Value(a2_85037), Value(((e_85038 / G.PIECE_3563) - 1.0)), Value(function(w14223, "", 1, {self}, 2))}; call(ring6_85034, undefined, t190566, uint32_t(4)); });
(void)({ const Value t190567[] = {get(self, NM(299), SITE(126469)), Value(std::floor(({ Value t190568 = add(s2_85030, Value(G.SEE2_3564)); (num(t190568) / G.DEEP4_3565); }))), Value(std::floor(({ Value t190569 = add(S37_85035, Value(G.FAR9_3566)); (num(t190569) / G.DEEP4_3565); }))), Value(function(w14224, "", 1, {self}, 2))}; call(ring6_85034, undefined, t190567, uint32_t(4)); });
(void)({ const Value t190570[] = {get(self, NM(621), SITE(126470)), Value(std::floor((B12_85036 / G.WOOD6_3567))), Value(std::floor(({ Value t190571 = add(S37_85035, Value(G.TREES3_3568)); (num(t190571) / G.WOOD6_3567); }))), Value(function(w14225, "", 1, {self}, 2))}; call(ring6_85034, undefined, t190570, uint32_t(4)); });
return n3_85033->v;
}
// lid 114536
Value w14364(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85607 = c[0]; 
(void)({ const Value t192170[] = {P14_85607, G.WAGON_3658, ({ const Value t192171 = get(get(P14_85607, NM(112), SITE(127643)), NM(564), SITE(127644)); truthy(t192171) ? t192171 : TX(274); })}; call(G.livery_3661, undefined, t192170, uint32_t(3)); });
return undefined;
}
// lid 115663
Value w14446(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85812 = c[0]; 
(void)({ const Value t193470 = P14_85812; ({ const Value t193471[] = {({ const Value t193472[] = {Value((-128.0)), Value(110.0), Value(128.0), Value(142.0)}; call(G.bx_3628, undefined, t193472, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t193470, NM(181), SITE(128008), t193471, uint32_t(3)); }); });
(void)({ const Value t193473 = P14_85812; ({ const Value t193474[] = {({ const Value t193475[] = {Value((-128.0)), Value(146.0), Value(128.0), Value(150.0)}; call(G.bx_3628, undefined, t193475, uint32_t(4)); }), TX(2562), Value(0.6)}; invoke(t193473, NM(181), SITE(128009), t193474, uint32_t(3)); }); });
return undefined;
}
// nose 116246
Value w14498(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85908 = c[0]; 
(void)({ const Value t194068 = P14_85908; ({ const Value t194069[] = {({ const Value t194070[] = {Value(0.0), Value(240.0), Value(98.0), Value(94.0)}; call(G.ov_3629, undefined, t194070, uint32_t(4)); }), Value(0.8), TX(2505), Value(0.5)}; invoke(t194068, NM(183), SITE(128166), t194069, uint32_t(4)); }); });
(void)({ const Value t194071 = P14_85908; ({ const Value t194072[] = {({ const Value t194073[] = {Value(30.0), Value(88.0), Value(46.0), Value(126.0)}; call(G.bx_3628, undefined, t194073, uint32_t(4)); }), TX(2510)}; invoke(t194071, NM(96), SITE(128167), t194072, uint32_t(2)); }); });
return undefined;
}
// back 116845
Value w14538(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86007 = c[0]; 
(void)f4588(P14_86007, 117.0, 114.0, 364.0, made(SHAPE(2057), {listed({Value(92.0)}), Value(4.0), Value(30.0)}));
(void)({ const Value t194578[] = {P14_86007, ({ const Value t194579[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0), Value(4.0)}; call(G.bx_3628, undefined, t194579, uint32_t(5)); }), Value(function(w14539, "", 0, {P14_86007}, 2))}; call(G.inside9_3635, undefined, t194578, uint32_t(3)); });
(void)({ const Value t194580 = P14_86007; ({ const Value t194581[] = {({ const Value t194582[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0), Value(4.0)}; call(G.bx_3628, undefined, t194582, uint32_t(5)); }), Value(2.4), TX(1423), Value(0.9)}; invoke(t194580, NM(183), SITE(128330), t194581, uint32_t(4)); }); });
(void)({ const Value t194583 = P14_86007; ({ const Value t194584[] = {TX(9009), Value(1.4), TX(1424), Value(0.7)}; invoke(t194583, NM(183), SITE(128331), t194584, uint32_t(4)); }); });
{ double x_86015 = 10.0;
for (; (x_86015 < 120.0); (void)(x_86015 = (x_86015 + 20.0))) {
(void)({ const Value t194586 = P14_86007; ({ const Value t194587[] = {({ const Value t194588[] = {Value(x_86015), Value(368.0), Value(2.6)}; call(G.ov_3629, undefined, t194588, uint32_t(3)); }), TX(1426)}; invoke(t194586, NM(96), SITE(128332), t194587, uint32_t(2)); }); });
} }
{ double y_86016 = 122.0;
for (; (y_86016 < 360.0); (void)(y_86016 = (y_86016 + 20.0))) {
(void)({ const Value t194590 = P14_86007; ({ const Value t194591[] = {({ const Value t194592[] = {Value(120.6), Value(y_86016), Value(2.2)}; call(G.ov_3629, undefined, t194592, uint32_t(3)); }), TX(1426)}; invoke(t194590, NM(96), SITE(128333), t194591, uint32_t(2)); }); });
} }
Value d_86008 = ({ const Value t194593[] = {Value((-122.0)), Value(62.0), Value(122.0), Value(108.0), Value(3.0)}; call(G.bx_3628, undefined, t194593, uint32_t(5)); });
(void)({ const Value t194594 = P14_86007; ({ const Value t194595[] = {d_86008, TX(1423)}; invoke(t194594, NM(181), SITE(128334), t194595, uint32_t(2)); }); });
(void)({ const Value t194596 = P14_86007; ({ const Value t194597[] = {d_86008, Value(62.0), Value(108.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.4), TX(1575), Value(0.3)}), listed({Value(0.55), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t194596, NM(236), SITE(128335), t194597, uint32_t(4)); }); });
for (Walk t194598(listed({Value(58.0), Value(80.0), Value(102.0)})); t194598.next();) { Value x_86017 = t194598.now();
(void)f4564(P14_86007, (equal(x_86017, Value(58.0)) ? TX(2524) : (equal(x_86017, Value(80.0)) ? TX(1857) : TX(46))), x_86017, 86.0, 8.4, TX(2510), undefined);
}
{ double x_86018 = 10.0;
for (; (x_86018 < 120.0); (void)(x_86018 = (x_86018 + 16.0))) {
(void)({ const Value t194600 = P14_86007; ({ const Value t194601[] = {({ const Value t194602[] = {Value(x_86018), Value(67.0), Value(2.4)}; call(G.ov_3629, undefined, t194602, uint32_t(3)); }), TX(45)}; invoke(t194600, NM(96), SITE(128336), t194601, uint32_t(2)); }); });
} }
(void)({ const Value t194603 = P14_86007; ({ const Value t194604[] = {Value(0.0), Value(86.0), Value(44.0), Value(22.0)}; invoke(t194603, NM(573), SITE(128337), t194604, uint32_t(4)); }); });
(void)({ const Value t194605 = P14_86007; ({ const Value t194606[] = {({ const Value t194607[] = {Value((-21.4)), Value(75.6), Value(21.4), Value(96.4), Value(1.0)}; call(G.bx_3628, undefined, t194607, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t194605, NM(181), SITE(128338), t194606, uint32_t(2)); }); });
Value m3_86009 = ({ const Value t194608[] = {listed({Value(72.0), Value(14.0), Value(1.0)}), listed({Value(120.0), Value(14.0), Value(1.0)}), listed({Value(120.0), Value(62.0), Value(1.0)}), listed({Value(72.0), Value(62.0), Value(1.0)})}; call(G.pp_3627, undefined, t194608, uint32_t(4)); });
(void)({ const Value t194609 = P14_86007; ({ const Value t194610[] = {m3_86009, listed({Value(150.0), Value(30.0), Value(34.0)})}; invoke(t194609, NM(96), SITE(128339), t194610, uint32_t(2)); }); });
(void)({ const Value t194611 = P14_86007; ({ const Value t194612[] = {m3_86009, Value(14.0), Value(62.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t194611, NM(1806), SITE(128340), t194612, uint32_t(4)); }); });
(void)({ const Value t194613 = P14_86007; ({ const Value t194614[] = {TX(9010), Value(1.4), TX(1423), Value(0.7)}; invoke(t194613, NM(1805), SITE(128341), t194614, uint32_t(4)); }); });
return undefined;
}
// back 117306
Value w14580(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86110 = c[0]; 
(void)f4610(P14_86110);
(void)({ const Value t195071[] = {P14_86110, ({ const Value t195072[] = {listed({Value((-62.0)), Value(164.0), Value(5.0)}), listed({Value(62.0), Value(164.0), Value(5.0)}), listed({Value(62.0), Value(258.0), Value(7.0)}), listed({Value((-62.0)), Value(258.0), Value(7.0)})}; call(G.pp_3627, undefined, t195072, uint32_t(4)); }), Value(164.0), Value(258.0), Value(2.6)}; call(G.one6_3671, undefined, t195071, uint32_t(5)); });
(void)({ const Value t195073[] = {P14_86110, ({ const Value t195074[] = {Value((-62.0)), Value(164.0), Value(62.0), Value(258.0)}; call(G.bx_3628, undefined, t195074, uint32_t(4)); }), Value(function(w14581, "", 0, {P14_86110}, 2))}; call(G.inside9_3635, undefined, t195073, uint32_t(3)); });
(void)({ const Value t195075 = P14_86110; ({ const Value t195076[] = {TX(9030), Value(2.2), TX(1424), Value(1.0)}; invoke(t195075, NM(183), SITE(128479), t195076, uint32_t(4)); }); });
(void)({ const Value t195077 = P14_86110; ({ const Value t195078[] = {({ const Value t195079[] = {Value((-58.0)), Value(116.0), Value(58.0), Value(158.0), Value(3.0)}; call(G.bx_3628, undefined, t195079, uint32_t(5)); }), TX(2510)}; invoke(t195077, NM(181), SITE(128480), t195078, uint32_t(2)); }); });
(void)({ const Value t195080 = P14_86110; ({ const Value t195081[] = {({ const Value t195082[] = {Value(30.0), Value(262.0), Value(44.0), Value(270.0), Value(2.0)}; call(G.bx_3628, undefined, t195082, uint32_t(5)); }), TX(1424)}; invoke(t195080, NM(96), SITE(128481), t195081, uint32_t(2)); }); });
(void)({ const Value t195083 = P14_86110; ({ const Value t195084[] = {({ const Value t195085[] = {Value(31.4), Value(263.4), Value(42.6), Value(268.6), Value(1.4)}; call(G.bx_3628, undefined, t195085, uint32_t(5)); }), TX(1596), Value(0.8)}; invoke(t195083, NM(96), SITE(128482), t195084, uint32_t(3)); }); });
Value F6_86111 = ({ const Value t195086[] = {Value((-40.0)), Value(66.0), Value(40.0), Value(118.0), Value(3.0)}; call(G.bx_3628, undefined, t195086, uint32_t(5)); });
(void)({ const Value t195087 = P14_86110; ({ const Value t195088[] = {F6_86111, listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t195087, NM(181), SITE(128483), t195088, uint32_t(2)); }); });
(void)({ const Value t195089 = P14_86110; ({ const Value t195090[] = {F6_86111, Value(66.0), Value(118.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.08)})})}; invoke(t195089, NM(236), SITE(128484), t195090, uint32_t(4)); }); });
for (Walk t195091(listed({Value(34.0)})); t195091.next();) { Value x_86112 = t195091.now();
{
(void)({ const Value t195092 = P14_86110; ({ const Value t195093[] = {glue({TX(1643), x_86112, TX(9031), add(x_86112, Value(10.0)), TX(9032)}), Value(5.0), TX(2531), Value(1.0)}; invoke(t195092, NM(1805), SITE(128485), t195093, uint32_t(4)); }); });
(void)({ const Value t195094 = P14_86110; ({ const Value t195095[] = {glue({TX(1643), add(x_86112, Value(1.6)), TX(9031), add(x_86112, Value(11.6)), TX(9032)}), Value(1.2), TX(1424), Value(0.5)}; invoke(t195094, NM(1805), SITE(128486), t195095, uint32_t(4)); }); });
(void)({ const Value t195096 = P14_86110; ({ const Value t195097[] = {({ const Value t195098[] = {add(x_86112, Value(10.0)), Value(54.0), Value(5.0)}; call(G.ov_3629, undefined, t195098, uint32_t(3)); }), TX(2510)}; invoke(t195096, NM(96), SITE(128487), t195097, uint32_t(2)); }); });
}
}
(void)({ const Value t195099 = P14_86110; ({ const Value t195100[] = {({ const Value t195101[] = {Value(0.0), Value(84.0), Value(7.0)}; call(G.ov_3629, undefined, t195101, uint32_t(3)); }), TX(2531)}; invoke(t195099, NM(181), SITE(128488), t195100, uint32_t(2)); }); });
(void)({ const Value t195102 = P14_86110; ({ const Value t195103[] = {({ const Value t195104[] = {Value(0.0), Value(84.0), Value(3.4)}; call(G.ov_3629, undefined, t195104, uint32_t(3)); }), TX(1424)}; invoke(t195102, NM(181), SITE(128489), t195103, uint32_t(2)); }); });
(void)({ const Value t195105 = P14_86110; ({ const Value t195106[] = {TX(9033), Value(5.0), TX(2531), Value(1.0)}; invoke(t195105, NM(183), SITE(128490), t195106, uint32_t(4)); }); });
(void)({ const Value t195107 = P14_86110; ({ const Value t195108[] = {TX(9034), Value(1.2), TX(1424), Value(0.5)}; invoke(t195107, NM(183), SITE(128491), t195108, uint32_t(4)); }); });
(void)({ const Value t195109 = P14_86110; ({ const Value t195110[] = {({ const Value t195111[] = {Value(0.0), Value(102.0), Value(4.0)}; call(G.ov_3629, undefined, t195111, uint32_t(3)); }), TX(2510)}; invoke(t195109, NM(181), SITE(128492), t195110, uint32_t(2)); }); });
(void)({ const Value t195112 = P14_86110; ({ const Value t195113[] = {({ const Value t195114[] = {Value((-10.0)), Value(50.0), Value(10.0), Value(58.0), Value(1.0)}; call(G.bx_3628, undefined, t195114, uint32_t(5)); }), TX(2531)}; invoke(t195112, NM(181), SITE(128493), t195113, uint32_t(2)); }); });
(void)({ const Value t195115 = P14_86110; ({ const Value t195116[] = {Value(0.0), Value(138.0), Value(30.0), Value(18.0)}; invoke(t195115, NM(573), SITE(128494), t195116, uint32_t(4)); }); });
(void)({ const Value t195117 = P14_86110; ({ const Value t195118[] = {({ const Value t195119[] = {Value(74.0), Value(156.0), Value(98.0), Value(165.0), Value(1.4)}; call(G.bx_3628, undefined, t195119, uint32_t(5)); }), TX(1424)}; invoke(t195117, NM(96), SITE(128495), t195118, uint32_t(2)); }); });
(void)({ const Value t195120 = P14_86110; ({ const Value t195121[] = {TX(46), ({ const Value t195122[] = {Value(75.4), Value(157.4), Value(86.0), Value(163.6), Value(1.0)}; call(G.bx_3628, undefined, t195122, uint32_t(5)); })}; invoke(t195120, NM(257), SITE(128496), t195121, uint32_t(2)); }); });
(void)({ const Value t195123 = P14_86110; ({ const Value t195124[] = {TX(1857), ({ const Value t195125[] = {Value(86.6), Value(157.4), Value(96.6), Value(163.6), Value(1.0)}; call(G.bx_3628, undefined, t195125, uint32_t(5)); })}; invoke(t195123, NM(257), SITE(128497), t195124, uint32_t(2)); }); });
(void)({ const Value t195126[] = {P14_86110, Value(66.0), Value(226.0), Value(15.0), Value(28.0), Value(true), Value(14.0)}; call(G.bigear_3673, undefined, t195126, uint32_t(7)); });
return undefined;
}
// nose 118236
Value w14636(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86289 = c[0]; 
(void)f4615(P14_86289, Value(1.0));
(void)({ const Value t196336[] = {P14_86289, TX(180), ({ const Value t196337[] = {Value(48.0), Value(60.0), Value(80.0), Value(66.0), Value(3.0)}; call(G.bx_3628, undefined, t196337, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196336, uint32_t(3)); });
(void)({ const Value t196338[] = {P14_86289, TX(1857), ({ const Value t196339[] = {Value(40.0), Value(60.0), Value(46.0), Value(66.0), Value(2.0)}; call(G.bx_3628, undefined, t196339, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196338, uint32_t(3)); });
return undefined;
}
// front 123374
Value w14886(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87509 = c[0]; 
(void)({ const Value t206124 = P14_87509; ({ const Value t206125[] = {({ const Value t206126[] = {Value((-17.0)), Value(37.6), Value(5.6), Value(7.0)}; call(G.ov2_3786, undefined, t206126, uint32_t(4)); }), TX(2531)}; invoke(t206124, NM(181), SITE(132197), t206125, uint32_t(2)); }); });
(void)({ const Value t206127 = P14_87509; ({ const Value t206128[] = {({ const Value t206129[] = {Value((-17.0)), Value(37.6), Value(5.6), Value(7.0)}; call(G.ov2_3786, undefined, t206129, uint32_t(4)); }), Value(30.0), Value(45.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t206127, NM(236), SITE(132198), t206128, uint32_t(4)); }); });
(void)({ const Value t206130 = P14_87509; ({ const Value t206131[] = {({ const Value t206132[] = {Value((-17.0)), Value(37.6), Value(5.6), Value(7.0)}; call(G.ov2_3786, undefined, t206132, uint32_t(4)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t206130, NM(183), SITE(132199), t206131, uint32_t(4)); }); });
(void)({ const Value t206133[] = {P14_87509, listed({listed({Value(11.0), Value(93.0), Value(9.0)}), listed({Value(23.0), Value(87.6), Value(9.0)}), listed({Value(25.4), Value(77.0), Value(7.4)}), listed({Value(22.4), Value(60.0), Value(5.8)}), listed({Value(20.8), Value(51.0), Value(4.8)})})}; call(G.limb4_3800, undefined, t206133, uint32_t(2)); });
(void)({ const Value t206134[] = {P14_87509, listed({listed({Value(20.8), Value(50.0), Value(4.8)}), listed({Value(21.4), Value(43.4), Value(4.8)})}), G.GLOVE_3802}; call(G.limb4_3800, undefined, t206134, uint32_t(3)); });
(void)({ const Value t206135[] = {P14_87509, ({ const Value t206136[] = {TX(10913)}; call(G.half2_3782, undefined, t206136, uint32_t(1)); }), Value(88.0), Value(131.0)}; call(G.back3_3801, undefined, t206135, uint32_t(4)); });
Value t_87510 = ({ const Value t206137[] = {TX(10914)}; call(G.half2_3782, undefined, t206137, uint32_t(1)); });
(void)({ const Value t206138 = P14_87509; ({ const Value t206139[] = {t_87510}; invoke(t206138, NM(181), SITE(132200), t206139, uint32_t(1)); }); });
(void)({ const Value t206140 = P14_87509; ({ const Value t206141[] = {t_87510, Value(82.0), Value(100.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.5), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t206140, NM(236), SITE(132201), t206141, uint32_t(4)); }); });
(void)({ const Value t206142 = P14_87509; ({ const Value t206143[] = {t_87510, Value(0.4), TX(2505), Value(0.7)}; invoke(t206142, NM(183), SITE(132202), t206143, uint32_t(4)); }); });
(void)({ const Value t206144[] = {P14_87509, listed({listed({Value(20.4), Value(121.0), Value(6.8)}), listed({Value(32.6), Value(111.0), Value(5.8)}), listed({Value(34.6), Value(104.4), Value(4.2)})})}; call(G.limb4_3800, undefined, t206144, uint32_t(2)); });
(void)({ const Value t206145[] = {P14_87509, Value(138.0), Value(1.0)}; call(G.hat2_3803, undefined, t206145, uint32_t(3)); });
(void)({ const Value t206146 = P14_87509; ({ const Value t206147[] = {({ const Value t206148[] = {TX(10915)}; call(G.half2_3782, undefined, t206148, uint32_t(1)); }), TX(1424)}; invoke(t206146, NM(181), SITE(132203), t206147, uint32_t(2)); }); });
Value b_87511 = ({ const Value t206149[] = {TX(10916)}; call(G.half2_3782, undefined, t206149, uint32_t(1)); });
(void)({ const Value t206150 = P14_87509; ({ const Value t206151[] = {b_87511}; invoke(t206150, NM(181), SITE(132204), t206151, uint32_t(1)); }); });
(void)({ const Value t206152 = P14_87509; ({ const Value t206153[] = {b_87511, Value(16.0), Value(36.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t206152, NM(236), SITE(132205), t206153, uint32_t(4)); }); });
(void)({ const Value t206154 = P14_87509; ({ const Value t206155[] = {b_87511, Value(0.4), TX(1424), Value(0.6)}; invoke(t206154, NM(183), SITE(132206), t206155, uint32_t(4)); }); });
for (Walk t206156(listed({Value((-5.0)), Value(0.0), Value(5.0)})); t206156.next();) { Value x_87515 = t206156.now();
{
(void)({ const Value t206157 = P14_87509; ({ const Value t206158[] = {glue({TX(1643), x_87515, TX(10917), x_87515, TX(10918), Value((num(x_87515) * 0.8)), TX(10919)}), Value(3.4), listed({Value(96.0), Value(92.0), Value(88.0)}), Value(1.0)}; invoke(t206157, NM(183), SITE(132207), t206158, uint32_t(4)); }); });
(void)({ const Value t206159 = P14_87509; ({ const Value t206160[] = {glue({TX(1643), Value((num(x_87515) - 0.6)), TX(10917), Value((num(x_87515) - 0.6)), TX(10918), Value(((num(x_87515) * 0.8) - 0.6)), TX(10919)}), Value(0.8), TX(1575), Value(0.25)}; invoke(t206159, NM(183), SITE(132208), t206160, uint32_t(4)); }); });
}
}
(void)({ const Value t206161 = P14_87509; ({ const Value t206162[] = {({ const Value t206163[] = {Value((-13.0)), Value(43.0), Value(26.0), Value(27.0), Value(1.4)}; call(G.box6_3787, undefined, t206163, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t206161, NM(181), SITE(132209), t206162, uint32_t(2)); }); });
{ double y_87516 = 45.0;
for (; (y_87516 < 69.0); (void)(y_87516 = (y_87516 + 2.2))) {
(void)({ const Value t206165 = P14_87509; ({ const Value t206166[] = {glue({TX(10816), ({ const Value t206167[] = {Value(y_87516)}; call(G.R_3778, undefined, t206167, uint32_t(1)); }), TX(10817)}), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.85)}; invoke(t206165, NM(183), SITE(132210), t206166, uint32_t(4)); }); });
} }
(void)({ const Value t206168 = P14_87509; ({ const Value t206169[] = {({ const Value t206170[] = {Value((-13.0)), Value(43.0), Value(26.0), Value(27.0), Value(1.4)}; call(G.box6_3787, undefined, t206170, uint32_t(5)); }), Value(0.45), TX(1424), Value(0.8)}; invoke(t206168, NM(183), SITE(132211), t206169, uint32_t(4)); }); });
Value c2_87512 = ({ const Value t206171[] = {TX(10920)}; call(G.shut_3784, undefined, t206171, uint32_t(1)); });
(void)({ const Value t206172 = P14_87509; ({ const Value t206173[] = {c2_87512}; invoke(t206172, NM(96), SITE(132212), t206173, uint32_t(1)); }); });
(void)({ const Value t206174 = P14_87509; ({ const Value t206175[] = {c2_87512, Value(60.0), Value(85.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t206174, NM(1806), SITE(132213), t206175, uint32_t(4)); }); });
(void)({ const Value t206176 = P14_87509; ({ const Value t206177[] = {c2_87512, Value(0.4), TX(2505), Value(0.7)}; invoke(t206176, NM(1805), SITE(132214), t206177, uint32_t(4)); }); });
(void)({ const Value t206178[] = {P14_87509, ({ const Value t206179[] = {TX(10898)}; call(G.run4_3785, undefined, t206179, uint32_t(1)); }), Value(2.4), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.2)}; call(G.tube6_3808, undefined, t206178, uint32_t(5)); });
(void)({ const Value t206180 = P14_87509; ({ const Value t206181[] = {TX(10897), Value(1.2), TX(1424), Value(1.0)}; invoke(t206180, NM(1805), SITE(132215), t206181, uint32_t(4)); }); });
(void)({ const Value t206182 = P14_87509; ({ const Value t206183[] = {({ const Value t206184[] = {Value(38.6), Value(111.6), Value(6.2), Value(4.0)}; call(G.ov2_3786, undefined, t206184, uint32_t(4)); }), TX(1424)}; invoke(t206182, NM(96), SITE(132216), t206183, uint32_t(2)); }); });
(void)({ const Value t206185 = P14_87509; ({ const Value t206186[] = {({ const Value t206187[] = {Value(38.6), Value(111.6), Value(6.2), Value(4.0)}; call(G.ov2_3786, undefined, t206187, uint32_t(4)); }), Value(107.0), Value(116.0), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t206185, NM(1806), SITE(132217), t206186, uint32_t(4)); }); });
(void)({ const Value t206188[] = {P14_87509, TX(10921), Value(3.4), TX(1424), Value(0.1)}; call(G.tube6_3808, undefined, t206188, uint32_t(5)); });
(void)({ const Value t206189[] = {P14_87509, listed({listed({Value(32.0), Value(104.0), Value(4.2)}), listed({Value(35.6), Value(102.6), Value(4.2)})}), G.GLOVE_3802}; call(G.limb4_3800, undefined, t206189, uint32_t(3)); });
for (Walk t206190(listed({listed({TX(10922), Value(5.6), listed({Value(131.0), Value(122.0), Value(114.0)})}), listed({TX(10923), Value(3.8), TX(1423)})})); t206190.next();) { const Value t206191 = listOf(t206190.now()); Value d_87517 = element(t206191, 0.0); Value w_87518 = element(t206191, 1.0); Value q2_87519 = element(t206191, 2.0);
{
(void)({ const Value t206192 = P14_87509; ({ const Value t206193[] = {d_87517, add(w_87518, Value(0.5)), TX(1424), Value(0.7)}; invoke(t206192, NM(1805), SITE(132218), t206193, uint32_t(4)); }); });
(void)({ const Value t206194 = P14_87509; ({ const Value t206195[] = {d_87517, w_87518, q2_87519, Value(1.0)}; invoke(t206194, NM(1805), SITE(132219), t206195, uint32_t(4)); }); });
(void)({ const Value t206196 = P14_87509; ({ const Value t206197[] = {d_87517, Value((num(w_87518) * 0.25)), TX(1575), Value(0.4)}; invoke(t206196, NM(1805), SITE(132220), t206197, uint32_t(4)); }); });
}
}
(void)({ const Value t206198[] = {P14_87509, Value(30.0), Value(12.0)}; call(G.tread_3807, undefined, t206198, uint32_t(3)); });
(void)({ const Value t206199 = P14_87509; ({ const Value t206200[] = {TX(10924), Value(0.9), TX(2531), Value(0.9)}; invoke(t206199, NM(1805), SITE(132221), t206200, uint32_t(4)); }); });
(void)({ const Value t206201 = P14_87509; ({ const Value t206202[] = {({ const Value t206203[] = {TX(10925)}; call(G.shut_3784, undefined, t206203, uint32_t(1)); }), listed({Value(150.0), Value(40.0), Value(36.0)})}; invoke(t206201, NM(96), SITE(132222), t206202, uint32_t(2)); }); });
(void)({ const Value t206204 = P14_87509; ({ const Value t206205[] = {({ const Value t206206[] = {TX(10926)}; call(G.shut_3784, undefined, t206206, uint32_t(1)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t206204, NM(96), SITE(132223), t206205, uint32_t(2)); }); });
(void)({ const Value t206207 = P14_87509; ({ const Value t206208[] = {({ const Value t206209[] = {Value(10.4), Value(30.0), Value(2.0)}; call(G.ov2_3786, undefined, t206209, uint32_t(3)); }), TX(2531)}; invoke(t206207, NM(96), SITE(132224), t206208, uint32_t(2)); }); });
Value g_87513 = ({ const Value t206210[] = {TX(10927)}; call(G.half2_3782, undefined, t206210, uint32_t(1)); });
(void)({ const Value t206211 = P14_87509; ({ const Value t206212[] = {g_87513}; invoke(t206211, NM(181), SITE(132225), t206212, uint32_t(1)); }); });
(void)({ const Value t206213 = P14_87509; ({ const Value t206214[] = {g_87513, Value(46.0), Value(62.4), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.5), TX(1766), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.8)})})}; invoke(t206213, NM(236), SITE(132226), t206214, uint32_t(4)); }); });
(void)({ const Value t206215 = P14_87509; ({ const Value t206216[] = {g_87513, Value(0.4), TX(2505), Value(0.8)}; invoke(t206215, NM(183), SITE(132227), t206216, uint32_t(4)); }); });
(void)({ const Value t206217 = P14_87509; ({ const Value t206218[] = {TX(10928), Value(1.3), TX(1424), Value(1.0)}; invoke(t206217, NM(1805), SITE(132228), t206218, uint32_t(4)); }); });
(void)({ const Value t206219 = P14_87509; ({ const Value t206220[] = {({ const Value t206221[] = {Value(20.6), Value(78.4), Value(3.3), Value(1.9)}; call(G.ov2_3786, undefined, t206221, uint32_t(4)); }), TX(1424)}; invoke(t206219, NM(96), SITE(132229), t206220, uint32_t(2)); }); });
(void)({ const Value t206222 = P14_87509; ({ const Value t206223[] = {TX(1857), ({ const Value t206224[] = {Value(20.8), Value(78.4), Value(2.7), Value(1.4)}; call(G.ov2_3786, undefined, t206224, uint32_t(4)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t206222, NM(257), SITE(132230), t206223, uint32_t(3)); }); });
(void)({ const Value t206225 = P14_87509; ({ const Value t206226[] = {({ const Value t206227[] = {TX(10929)}; call(G.half2_3782, undefined, t206227, uint32_t(1)); }), TX(1424)}; invoke(t206225, NM(181), SITE(132231), t206226, uint32_t(2)); }); });
Value f3_87514 = ({ const Value t206228[] = {TX(10930)}; call(G.half2_3782, undefined, t206228, uint32_t(1)); });
(void)({ const Value t206229 = P14_87509; ({ const Value t206230[] = {f3_87514}; invoke(t206229, NM(181), SITE(132232), t206230, uint32_t(1)); }); });
(void)({ const Value t206231 = P14_87509; ({ const Value t206232[] = {f3_87514, Value(88.0), Value(105.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t206231, NM(236), SITE(132233), t206232, uint32_t(4)); }); });
(void)({ const Value t206233 = P14_87509; ({ const Value t206234[] = {f3_87514, Value(0.45), TX(2505), Value(0.75)}; invoke(t206233, NM(183), SITE(132234), t206234, uint32_t(4)); }); });
(void)({ const Value t206235 = P14_87509; ({ const Value t206236[] = {TX(180), ({ const Value t206237[] = {TX(10931)}; call(G.shut_3784, undefined, t206237, uint32_t(1)); }), listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t206235, NM(257), SITE(132235), t206236, uint32_t(3)); }); });
(void)({ const Value t206238 = P14_87509; ({ const Value t206239[] = {({ const Value t206240[] = {TX(10931)}; call(G.shut_3784, undefined, t206240, uint32_t(1)); }), Value(76.0), Value(86.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t206238, NM(1806), SITE(132236), t206239, uint32_t(4)); }); });
(void)({ const Value t206241 = P14_87509; ({ const Value t206242[] = {({ const Value t206243[] = {Value(8.8), Value(81.0), Value(3.4)}; call(G.ov2_3786, undefined, t206243, uint32_t(3)); }), Value(0.35), TX(2510), Value(0.55)}; invoke(t206241, NM(1805), SITE(132237), t206242, uint32_t(4)); }); });
(void)({ const Value t206244 = P14_87509; ({ const Value t206245[] = {TX(8816), ({ const Value t206246[] = {TX(10932)}; call(G.shut_3784, undefined, t206246, uint32_t(1)); }), listed({Value(186.0), Value(194.0), Value(198.0)})}; invoke(t206244, NM(257), SITE(132238), t206245, uint32_t(3)); }); });
return undefined;
}
// draw 129388
Value w15135(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89059 = c[0]; 
(void)({ const Value t216656[] = {P14_89059, Value(1.4), Value(24.6)}; call(G.stalks_3796, undefined, t216656, uint32_t(3)); });
Value c2_89060 = listed({Value(40.0), Value(43.0), Value(47.0)});
for (Walk t216657(listed({Value((-1.0)), Value(1.0)})); t216657.next();) { Value k_89061 = t216657.now();
(void)({ const Value t216658[] = {P14_89059, listed({listed({Value((num(k_89061) * 4.0)), Value(0.4)}), listed({Value((num(k_89061) * 16.6)), Value(3.0)})}), Value(7.4), Value(4.6), c2_89060}; call(G.spoke2_3794, undefined, t216658, uint32_t(5)); });
}
(void)({ const Value t216659[] = {P14_89059, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-16.6))})}), Value(6.4), Value(4.2), c2_89060}; call(G.spoke2_3794, undefined, t216659, uint32_t(5)); });
(void)({ const Value t216660[] = {P14_89059, Value(18.2), Value(3.0), listed({Value(34.0), Value(37.0), Value(40.0)})}; call(G.rim2_3793, undefined, t216660, uint32_t(4)); });
(void)({ const Value t216661 = P14_89059; ({ const Value t216662[] = {({ const Value t216663[] = {Value(0.0), Value(0.4), Value(6.6)}; call(G.ov2_3786, undefined, t216663, uint32_t(3)); }), Value((-6.4)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(83.0)})})})}; invoke(t216661, NM(236), SITE(136234), t216662, uint32_t(4)); }); });
(void)({ const Value t216664 = P14_89059; ({ const Value t216665[] = {({ const Value t216666[] = {Value(0.0), Value(0.4), Value(6.6)}; call(G.ov2_3786, undefined, t216666, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.7)}; invoke(t216664, NM(183), SITE(136235), t216665, uint32_t(4)); }); });
{ double k_89062 = 0.0;
for (; (k_89062 < 6.0); (k_89062 = (k_89062 + 1.0))) {
(void)({ const Value t216668 = P14_89059; ({ const Value t216669[] = {({ const Value t216670[] = {Value((5.2 * std::cos((k_89062 * 1.047)))), Value((0.4 + (5.2 * std::sin((k_89062 * 1.047))))), Value(0.5)}; call(G.ov2_3786, undefined, t216670, uint32_t(3)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t216668, NM(181), SITE(136236), t216669, uint32_t(2)); }); });
} }
(void)({ const Value t216671 = P14_89059; ({ const Value t216672[] = {({ const Value t216673[] = {Value(0.0), Value(0.4), Value(3.6)}; call(G.ov2_3786, undefined, t216673, uint32_t(3)); }), TX(1424)}; invoke(t216671, NM(181), SITE(136237), t216672, uint32_t(2)); }); });
(void)({ const Value t216674 = P14_89059; ({ const Value t216675[] = {({ const Value t216676[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ov2_3786, undefined, t216676, uint32_t(3)); }), listed({Value(216.0), Value(178.0), Value(28.0)})}; invoke(t216674, NM(181), SITE(136238), t216675, uint32_t(2)); }); });
(void)({ const Value t216677 = P14_89059; ({ const Value t216678[] = {({ const Value t216679[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ov2_3786, undefined, t216679, uint32_t(3)); }), Value((-2.4)), Value(3.4), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t216677, NM(236), SITE(136239), t216678, uint32_t(4)); }); });
return undefined;
}
// front 130287
Value w15169(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89286 = c[0]; 
(void)({ const Value t218337 = P14_89286; ({ const Value t218338[] = {Value(76.0), Value(35.0), Value(32.0)}; invoke(t218337, NM(539), SITE(136832), t218338, uint32_t(3)); }); });
if (!truthy(get(get(P14_89286, NM(112), SITE(136833)), NM(978), SITE(136834)))) {
{
(void)({ const Value t218339 = P14_89286; ({ const Value t218340[] = {({ const Value t218341[] = {TX(13311)}; call(G.run4_3785, undefined, t218341, uint32_t(1)); }), Value(2.9), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t218339, NM(183), SITE(136835), t218340, uint32_t(4)); }); });
(void)({ const Value t218342 = P14_89286; ({ const Value t218343[] = {({ const Value t218344[] = {TX(13312)}; call(G.run4_3785, undefined, t218344, uint32_t(1)); }), Value(0.9), TX(1575), Value(0.75)}; invoke(t218342, NM(183), SITE(136836), t218343, uint32_t(4)); }); });
}
}
Value B12_89287 = ({ const Value t218345[] = {G.E44_3945}; call(G.half2_3782, undefined, t218345, uint32_t(1)); });
(void)({ const Value t218346 = P14_89286; ({ const Value t218347[] = {B12_89287, TX(1446)}; invoke(t218346, NM(181), SITE(136837), t218347, uint32_t(2)); }); });
(void)({ const Value t218348 = P14_89286; ({ const Value t218349[] = {B12_89287, Value(11.0), Value(63.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.5), TX(1424), Value(0.1)}), listed({Value(0.8), TX(1575), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t218348, NM(236), SITE(136838), t218349, uint32_t(4)); }); });
(void)({ const Value t218350 = P14_89286; ({ const Value t218351[] = {B12_89287, Value((-37.0)), Value(37.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.2), TX(1424), Value(0.0)}), listed({Value(0.8), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.4)})})}; invoke(t218350, NM(1804), SITE(136839), t218351, uint32_t(4)); }); });
(void)({ const Value t218352 = P14_89286; ({ const Value t218353[] = {({ const Value t218354[] = {TX(13330)}; call(G.half2_3782, undefined, t218354, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t218352, NM(181), SITE(136840), t218353, uint32_t(2)); }); });
if (!truthy(get(get(P14_89286, NM(112), SITE(136841)), NM(540), SITE(136842)))) {
{
(void)({ const Value t218355 = P14_89286; ({ const Value t218356[] = {({ const Value t218357[] = {TX(13331)}; call(G.half2_3782, undefined, t218357, uint32_t(1)); }), ({ const Value t218358[] = {P14_89286}; call(G.CLOTH7_3950, undefined, t218358, uint32_t(1)); })}; invoke(t218355, NM(181), SITE(136843), t218356, uint32_t(2)); }); });
Value H6_89292 = ({ const Value t218359[] = {TX(13332)}; call(G.half2_3782, undefined, t218359, uint32_t(1)); });
(void)({ const Value t218360 = P14_89286; ({ const Value t218361[] = {H6_89292, G.HELM3_3949}; invoke(t218360, NM(181), SITE(136844), t218361, uint32_t(2)); }); });
(void)({ const Value t218362 = P14_89286; ({ const Value t218363[] = {H6_89292, Value(57.0), Value(83.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t218362, NM(236), SITE(136845), t218363, uint32_t(4)); }); });
(void)({ const Value t218364 = P14_89286; ({ const Value t218365[] = {({ const Value t218366[] = {TX(13333)}; call(G.half2_3782, undefined, t218366, uint32_t(1)); }), listed({Value(176.0), Value(138.0), Value(116.0)})}; invoke(t218364, NM(181), SITE(136846), t218365, uint32_t(2)); }); });
(void)({ const Value t218367 = P14_89286; ({ const Value t218368[] = {({ const Value t218369[] = {TX(13334)}; call(G.half2_3782, undefined, t218369, uint32_t(1)); }), listed({Value(28.0), Value(34.0), Value(40.0)})}; invoke(t218367, NM(181), SITE(136847), t218368, uint32_t(2)); }); });
(void)({ const Value t218370 = P14_89286; ({ const Value t218371[] = {({ const Value t218372[] = {TX(13334)}; call(G.half2_3782, undefined, t218372, uint32_t(1)); }), Value(66.0), Value(73.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t218370, NM(236), SITE(136848), t218371, uint32_t(4)); }); });
(void)({ const Value t218373 = P14_89286; ({ const Value t218374[] = {({ const Value t218375[] = {TX(13335)}; call(G.half2_3782, undefined, t218375, uint32_t(1)); }), G.HELM3_3949}; invoke(t218373, NM(181), SITE(136849), t218374, uint32_t(2)); }); });
(void)({ const Value t218376 = P14_89286; ({ const Value t218377[] = {({ const Value t218378[] = {TX(13335)}; call(G.half2_3782, undefined, t218378, uint32_t(1)); }), Value(70.0), Value(77.4), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t218376, NM(236), SITE(136850), t218377, uint32_t(4)); }); });
}
}
Value W8_89288 = ({ const Value t218379[] = {TX(13336)}; call(G.half2_3782, undefined, t218379, uint32_t(1)); });
(void)({ const Value t218380 = P14_89286; ({ const Value t218381[] = {W8_89288, listed({Value(190.0), Value(204.0), Value(206.0)}), Value(0.2)}; invoke(t218380, NM(181), SITE(136851), t218381, uint32_t(3)); }); });
(void)({ const Value t218382 = P14_89286; ({ const Value t218383[] = {W8_89288, Value(53.0), Value(70.0), listed({listed({Value(0.0), TX(1575), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t218382, NM(236), SITE(136852), t218383, uint32_t(4)); }); });
(void)({ const Value t218384 = P14_89286; ({ const Value t218385[] = {({ const Value t218386[] = {TX(13337)}; call(G.run4_3785, undefined, t218386, uint32_t(1)); }), Value(0.7), listed({Value(226.0), Value(234.0), Value(236.0)}), Value(0.75)}; invoke(t218384, NM(183), SITE(136853), t218385, uint32_t(4)); }); });
for (Walk t218387(listed({Value(1.0), Value((-1.0))})); t218387.next();) { Value s2_89293 = t218387.now();
{
(void)({ const Value t218388 = P14_89286; ({ const Value t218389[] = {glue({TX(1643), Value((num(s2_89293) * 27.0)), TX(8937), Value((num(s2_89293) * 31.0)), TX(11874)}), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t218388, NM(183), SITE(136854), t218389, uint32_t(4)); }); });
(void)({ const Value t218390 = P14_89286; ({ const Value t218391[] = {({ const Value t218392[] = {Value((num(s2_89293) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov2_3786, undefined, t218392, uint32_t(4)); }), listed({Value(196.0), Value(203.0), Value(207.0)})}; invoke(t218390, NM(181), SITE(136855), t218391, uint32_t(2)); }); });
(void)({ const Value t218393 = P14_89286; ({ const Value t218394[] = {({ const Value t218395[] = {Value((num(s2_89293) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov2_3786, undefined, t218395, uint32_t(4)); }), Value(59.6), Value(69.2), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.5), TX(1424), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.7)})})}; invoke(t218393, NM(236), SITE(136856), t218394, uint32_t(4)); }); });
(void)({ const Value t218396 = P14_89286; ({ const Value t218397[] = {({ const Value t218398[] = {Value((num(s2_89293) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov2_3786, undefined, t218398, uint32_t(4)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t218396, NM(183), SITE(136857), t218397, uint32_t(4)); }); });
}
}
for (Walk t218399(listed({Value(1.0), Value((-1.0))})); t218399.next();) { Value s2_89294 = t218399.now();
{
(void)({ const Value t218400[] = {P14_89286, Value((num(s2_89294) * 24.0)), Value(45.0), Value((num(s2_89294) * 62.0)), Value(44.6), Value(4.6)}; call(G.rod_3947, undefined, t218400, uint32_t(6)); });
(void)({ const Value t218401[] = {P14_89286, Value((num(s2_89294) * 22.0)), Value(18.0), Value((num(s2_89294) * 62.0)), Value(15.0), Value(1.9)}; call(G.rod_3947, undefined, t218401, uint32_t(6)); });
(void)({ const Value t218402[] = {P14_89286, Value((num(s2_89294) * 24.0)), Value(27.0), Value((num(s2_89294) * 62.0)), Value(17.0), Value(1.5)}; call(G.rod_3947, undefined, t218402, uint32_t(6)); });
(void)({ const Value t218403[] = {P14_89286, Value((num(s2_89294) * 24.0)), Value(34.0), Value((num(s2_89294) * 62.0)), Value(31.0), Value(1.4)}; call(G.rod_3947, undefined, t218403, uint32_t(6)); });
}
}
Value N8_89289 = ({ const Value t218404[] = {TX(13338)}; call(G.half2_3782, undefined, t218404, uint32_t(1)); });
(void)({ const Value t218405 = P14_89286; ({ const Value t218406[] = {N8_89289, TX(1446)}; invoke(t218405, NM(181), SITE(136858), t218406, uint32_t(2)); }); });
(void)({ const Value t218407 = P14_89286; ({ const Value t218408[] = {N8_89289, Value(12.0), Value(57.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.4), TX(1424), Value(0.08)}), listed({Value(0.7), TX(1575), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t218407, NM(236), SITE(136859), t218408, uint32_t(4)); }); });
(void)({ const Value t218409 = P14_89286; ({ const Value t218410[] = {N8_89289, Value((-27.6)), Value(27.6), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.16), TX(1424), Value(0.1)}), listed({Value(0.32), TX(1575), Value(0.14)}), listed({Value(0.5), TX(1575), Value(0.0)}), listed({Value(0.68), TX(1575), Value(0.14)}), listed({Value(0.84), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.4)})})}; invoke(t218409, NM(1804), SITE(136860), t218410, uint32_t(4)); }); });
(void)({ const Value t218411 = P14_89286; ({ const Value t218412[] = {N8_89289, Value(0.3), TX(1424), Value(0.5)}; invoke(t218411, NM(183), SITE(136861), t218412, uint32_t(4)); }); });
(void)({ const Value t218413 = P14_89286; ({ const Value t218414[] = {({ const Value t218415[] = {TX(13339)}; call(G.half2_3782, undefined, t218415, uint32_t(1)); }), ({ const Value t218416[] = {P14_89286}; call(G.T44_3946, undefined, t218416, uint32_t(1)); })}; invoke(t218413, NM(181), SITE(136862), t218414, uint32_t(2)); }); });
(void)({ const Value t218417 = P14_89286; ({ const Value t218418[] = {({ const Value t218419[] = {TX(13340)}; call(G.half2_3782, undefined, t218419, uint32_t(1)); }), listed({Value(226.0), Value(229.0), Value(229.0)})}; invoke(t218417, NM(181), SITE(136863), t218418, uint32_t(2)); }); });
Value L3_89290 = ({ const Value t218420[] = {TX(13341)}; call(G.half2_3782, undefined, t218420, uint32_t(1)); });
(void)({ const Value t218421 = P14_89286; ({ const Value t218422[] = {L3_89290, ({ const Value t218423[] = {P14_89286}; call(G.T44_3946, undefined, t218423, uint32_t(1)); })}; invoke(t218421, NM(181), SITE(136864), t218422, uint32_t(2)); }); });
(void)({ const Value t218424 = P14_89286; ({ const Value t218425[] = {L3_89290, Value(12.0), Value(33.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.5), TX(1424), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t218424, NM(236), SITE(136865), t218425, uint32_t(4)); }); });
(void)({ const Value t218426 = P14_89286; ({ const Value t218427[] = {L3_89290, Value(0.3), TX(1424), Value(0.5)}; invoke(t218426, NM(183), SITE(136866), t218427, uint32_t(4)); }); });
Value M7_89291 = ({ const Value t218428[] = {TX(13342)}; call(G.half2_3782, undefined, t218428, uint32_t(1)); });
(void)({ const Value t218429 = P14_89286; ({ const Value t218430[] = {M7_89291, listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t218429, NM(181), SITE(136867), t218430, uint32_t(2)); }); });
(void)({ const Value t218431 = P14_89286; ({ const Value t218432[] = {M7_89291, Value(15.0), Value(30.0), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.8)}), listed({Value(0.6), TX(1424), Value(0.6)}), listed({Value(1.0), TX(1424), Value(1.0)})})}; invoke(t218431, NM(236), SITE(136868), t218432, uint32_t(4)); }); });
{ double x_89295 = (-18.0);
for (; (x_89295 <= 18.0); (void)(x_89295 = (x_89295 + 3.0))) {
(void)({ const Value t218434 = P14_89286; ({ const Value t218435[] = {glue({TX(1643), Value(x_89295), TX(13343)}), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.5)}; invoke(t218434, NM(183), SITE(136869), t218435, uint32_t(4)); }); });
} }
(void)({ const Value t218436 = P14_89286; ({ const Value t218437[] = {Value(76.2), Value(30.3), Value(25.0)}; invoke(t218436, NM(539), SITE(136870), t218437, uint32_t(3)); }); });
(void)({ const Value t218438 = P14_89286; ({ const Value t218439[] = {({ const Value t218440[] = {Value(63.7), Value(0.0), Value(25.0), Value(60.6), Value(5.0)}; call(G.box6_3787, undefined, t218440, uint32_t(5)); }), Value(0.0), Value(60.6), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.4)})})}; invoke(t218438, NM(1806), SITE(136871), t218439, uint32_t(4)); }); });
{ double y_89296 = 5.0;
for (; (y_89296 < 58.0); (void)(y_89296 = (y_89296 + 4.2))) {
for (Walk t218442(listed({Value(67.6), Value(76.0)})); t218442.next();) { Value x_89297 = t218442.now();
(void)({ const Value t218443 = P14_89286; ({ const Value t218444[] = {glue({TX(1643), x_89297, TX(1), Value(y_89296), TX(13329)}), Value(0.7), TX(1424), Value(0.75)}; invoke(t218443, NM(1805), SITE(136872), t218444, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 131128
Value w15297(const Call& c) { Globals& G = *now_; (void)c;   const Value top2_89900 = c.fn->held_()[0];  Value z_89908 = c[0]; 
return ({ const Value t219765[] = {Value(47.0), Value((num(({ const Value t219766[] = {z_89908}; call(top2_89900, undefined, t219766, uint32_t(1)); })) - 6.0)), add(({ const Value t219767[] = {z_89908}; call(top2_89900, undefined, t219767, uint32_t(1)); }), Value(4.2)), z_89908, Value(0.12)}; call(G.rounded_3983, undefined, t219765, uint32_t(5)); });
}
// blown 131176
Value w15305(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89958 = c[0]; const Value t219806 = c[1]; needObject(t219806); Value top2_89959 = get(t219806, NM(13), SITE(137233)); Value tail3_89960 = c[2]; 
(void)({ top2_89959; undefined; });
double y_89961 = 38.0;
(void)f15307((-13.0), 13.0, 0.0, 14.0, (-0.34), 0.3, TX(13378), s2_89958, y_89961);
(void)f15307((-17.0), 17.0, 13.0, 32.0, (-0.36), 0.3, TX(151), s2_89958, y_89961);
for (Walk t219807(listed({Value((-1.0)), Value(1.0)})); t219807.next();) { Value d_89976 = t219807.now();
{
double C5_89977 = std::cos((M_PI / 4.0));
(void)({ const Value t219808 = s2_89958; ({ const Value t219809[] = {listed({f15309((-9.0), 9.0, (-12.0), 7.0, (-0.33), d_89976, C5_89977, y_89961), f15309((-9.0), 9.0, (-12.0), 7.0, 0.28, d_89976, C5_89977, y_89961)}), TX(2531)}; invoke(t219808, NM(3248), SITE(137234), t219809, uint32_t(2)); }); });
(void)({ const Value t219810 = s2_89958; ({ const Value t219811[] = {listed({f15309((-7.0), 7.0, 7.0, 14.0, (-0.31), d_89976, C5_89977, y_89961), f15309((-7.0), 7.0, 7.0, 14.0, 0.26, d_89976, C5_89977, y_89961)}), TX(2549)}; invoke(t219810, NM(3248), SITE(137235), t219811, uint32_t(2)); }); });
{ double q3_89988 = 0.0;
for (; (q3_89988 < 4.0); (q3_89988 = (q3_89988 + 1.0))) {
{
double u_89989 = ((-0.24) + (q3_89988 * 0.13));
(void)({ const Value t219813 = s2_89958; ({ const Value t219814[] = {listed({listed({Value((num(d_89976) * 30.0)), Value((y_89961 + 30.0)), Value(f15306(Value(u_89989)))}), listed({Value((num(d_89976) * 40.0)), Value((y_89961 + 24.0)), Value(f15306(Value((u_89989 + 0.03))))}), listed({Value((num(d_89976) * 48.0)), Value((y_89961 + 28.0)), Value(f15306(Value((u_89989 + 0.08))))}), listed({Value((num(d_89976) * 53.0)), Value((y_89961 + 46.0)), Value(f15306(Value((u_89989 + 0.13))))})}), Value(2.5), TX(2549), made(SHAPE(2111), {TX(1416)})}; invoke(t219813, NM(715), SITE(137236), t219814, uint32_t(4)); }); });
}
} }
}
}
(void)f15307((-13.0), 13.0, 44.0, 52.0, (-0.28), 0.24, TX(151), s2_89958, y_89961);
(void)f15307((-15.0), 15.0, 50.0, 70.0, (-0.3), 0.24, TX(2549), s2_89958, y_89961);
{ double e_89990 = 0.0;
for (; (e_89990 < 8.0); (e_89990 = (e_89990 + 1.0))) {
for (Walk t219816(listed({Value((-1.0)), Value(1.0)})); t219816.next();) { Value d_89991 = t219816.now();
(void)({ double t219817 = ((num(d_89991) * 15.6) - 0.7); double t219818 = ((num(d_89991) * 15.6) + 0.7); double t219819 = ((-0.27) + (e_89990 * 0.062)); f15307(t219817, t219818, 52.0, 68.0, t219819, ((-0.25) + (e_89990 * 0.062)), TX(13378), s2_89958, y_89961); });
}
} }
(void)f15307((-13.0), 13.0, 70.0, 74.0, (-0.24), 0.18, TX(13378), s2_89958, y_89961);
(void)({ const Value t219820 = s2_89958; ({ const Value t219821[] = {({ const Value t219822 = listed({listed({Value((-0.22)), Value(74.0)}), listed({Value(0.2), Value(74.0)})}); ({ const Value t219823[] = {Value(function(w15310, "", 1, {Value(y_89961)}, 2))}; invoke(t219822, NM(16), SITE(137237), t219823, uint32_t(1)); }); }), TX(45)}; invoke(t219820, NM(3248), SITE(137238), t219821, uint32_t(2)); }); });
for (Walk t219824(listed({Value((-8.4)), Value(0.0), Value(8.4)})); t219824.next();) { Value x_89993 = t219824.now();
(void)({ const Value t219825 = s2_89958; ({ const Value t219826[] = {listed({listed({x_89993, Value((y_89961 + 85.0)), Value(f15306(Value(0.19)))}), listed({x_89993, Value((y_89961 + 85.0)), Value(f15306(Value(0.215)))})}), Value(3.6), TX(1416), made(SHAPE(959), {Value(10.0)})}; invoke(t219825, NM(715), SITE(137239), t219826, uint32_t(4)); }); });
}
for (Walk t219827(listed({listed({Value(17.0), Value(8.0)}), listed({Value(60.0), Value(6.0)})})); t219827.next();) { const Value t219828 = listOf(t219827.now()); Value h4_89994 = element(t219828, 0.0); Value r_89995 = element(t219828, 1.0);
(void)({ const Value t219829 = s2_89958; ({ const Value t219830[] = {listed({listed({Value(0.0), add(Value(y_89961), h4_89994), Value(f15306(Value(0.3)))}), listed({Value(0.0), add(Value(y_89961), h4_89994), Value(f15306(Value(0.42)))})}), r_89995, TX(2549), made(SHAPE(959), {Value(14.0)})}; invoke(t219829, NM(715), SITE(137240), t219830, uint32_t(4)); }); });
}
for (Walk t219831(listed({Value((-1.0)), Value(1.0)})); t219831.next();) { Value d_89996 = t219831.now();
(void)({ const Value t219832 = s2_89958; ({ const Value t219833[] = {Value(((num(d_89996) * 6.8) - 0.6)), Value(((num(d_89996) * 6.8) + 0.6)), Value((y_89961 + 17.0)), Value((y_89961 + 60.0)), Value(f15306(Value(0.41))), Value(f15306(Value(0.345))), TX(1424)}; invoke(t219832, NM(82), SITE(137241), t219833, uint32_t(7)); }); });
}
(void)({ const Value t219834 = s2_89958; ({ const Value t219835[] = {listed({listed({Value((-14.0)), Value((y_89961 + 22.0)), Value(24.0)}), listed({Value((-14.0)), Value((y_89961 + 22.0)), Value(f15306(Value((-0.36))))})}), Value(9.0), TX(151), made(SHAPE(959), {Value(10.0)})}; invoke(t219834, NM(715), SITE(137242), t219835, uint32_t(4)); }); });
Value a2_89964 = listed({Value(2.0), Value(118.0)}); Value b_89965 = listed({Value((-50.0)), Value(152.0)}); Value N8_89966 = ({ const Value t219836[] = {listed({Value(0.0), Value(({ Value t219837 = element(a2_89964, 0.0); (num(t219837) - num(element(b_89965, 0.0))); })), Value(({ Value t219838 = element(b_89965, 1.0); (num(t219838) - num(element(a2_89964, 1.0))); }))})}; call(G.unit_3979, undefined, t219836, uint32_t(1)); });
(void)({ const Value t219839 = s2_89958; ({ const Value t219840[] = {listed({listed({f15311((-50.0), a2_89964, 0.0, N8_89966), f15311(50.0, a2_89964, 0.0, N8_89966), f15311(50.0, a2_89964, 3.4, N8_89966), f15311((-50.0), a2_89964, 3.4, N8_89966)}), listed({f15311((-47.0), b_89965, 0.0, N8_89966), f15311(47.0, b_89965, 0.0, N8_89966), f15311(47.0, b_89965, 3.4, N8_89966), f15311((-47.0), b_89965, 3.4, N8_89966)})}), TX(1446)}; invoke(t219839, NM(3248), SITE(137243), t219840, uint32_t(2)); }); });
return undefined;
}
// function 131969
Value w15397(const Call& c) { (void)c;     Value a2_90249 = c[0]; Value b_90250 = c[1]; 
return Value(({ Value t220681 = get(b_90250, NM(337), SITE(138123)); (num(t220681) - num(get(a2_90249, NM(337), SITE(138124)))); }));
}
// P14 132520
Value f15456(Value X_90672, Value o_90673, Value u_90674, Value v_90675, Value c2_90676, Value a2_90677, Value T4_90666, Box* n3_90669, Value eye4_90667, Value F6_90668, Value w_90665, Value dark5_90661) { 
Value e_90678 = ({ const Value t221524 = T4_90666; ({ const Value t221525[] = {X_90672, Value(object())}; invoke(t221524, NM(53), SITE(138752), t221525, uint32_t(2)); }); }); double i_90679 = (num(n3_90669->v) * 9.0);
(void)({ const double t221528 = ({ Value t221527 = ({ Value t221526 = get(e_90678, NM(7), SITE(138753)); add(t221526, Value((std::cos(num(get(e_90678, NM(95), SITE(138754)))) * num(o_90673)))); }); (num(t221527) - num(element(eye4_90667, 0.0))); }); put(F6_90668, Value(i_90679), Value(t221528)); t221528; });
(void)({ const double t221532 = ({ Value t221531 = add(({ const Value t221529 = w_90665; ({ const Value t221530[] = {X_90672}; invoke(t221529, NM(40), SITE(138755), t221530, uint32_t(1)); }); }), Value(0.2)); (num(t221531) - num(element(eye4_90667, 1.0))); }); put(F6_90668, Value((i_90679 + 1.0)), Value(t221532)); t221532; });
(void)({ const double t221535 = ({ Value t221534 = ({ Value t221533 = get(e_90678, NM(108), SITE(138756)); add(t221533, Value((std::sin(num(get(e_90678, NM(95), SITE(138757)))) * num(o_90673)))); }); (num(t221534) - num(element(eye4_90667, 2.0))); }); put(F6_90668, Value((i_90679 + 2.0)), Value(t221535)); t221535; });
(void)({ const Value t221536 = u_90674; put(F6_90668, Value((i_90679 + 3.0)), t221536); t221536; });
(void)({ const Value t221537 = v_90675; put(F6_90668, Value((i_90679 + 4.0)), t221537); t221537; });
{ double k_90680 = 0.0;
for (; (k_90680 < 3.0); (k_90680 = (k_90680 + 1.0))) {
(void)({ double t221540 = ((i_90679 + 5.0) + k_90680); ({ const double t221539 = (num(element(c2_90676, k_90680)) / 255.0); put(F6_90668, Value(t221540), Value(t221539)); t221539; }); });
} }
(void)({ const double t221541 = (num(a2_90677) * num(dark5_90661)); put(F6_90668, Value((i_90679 + 8.0)), Value(t221541)); t221541; });
(n3_90669->v = Value((num(n3_90669->v) + 1.0)));
return undefined;
}
// bays 132682
Value w15465(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90756 = c[0]; 
Value i_90757 = get(self, NM(53), SITE(138977));
return ({ double t221783 = (num(({ const Value t221781[] = {i_90757, add(get(i_90757, NM(77), SITE(138978)), x_90756)}; call(G.tar4_3361, undefined, t221781, uint32_t(2)); })) - 30.0); add(Value(t221783), ({ const Value t221782[] = {x_90756}; call(G.verge_1010, undefined, t221782, uint32_t(1)); })); });
}
// function 133150
Value w15489(const Call& c) { (void)c;   const Value o_90938 = c.fn->held_()[0];  Value p_90940 = c[0]; 
return listed({glue({TX(1433), get(o_90938, NM(135), SITE(139428)), TX(115), get(p_90940, NM(115), SITE(139429)), get(p_90940, NM(128), SITE(139430)), (truthy(get(o_90938, NM(1784), SITE(139431))) ? TX(1390) : TX(2))}), made(SHAPE(2144), {get(o_90938, NM(135), SITE(139432)), Value(!!truthy(get(o_90938, NM(1784), SITE(139433)))), ({ Obj* t222250 = object(1); copyInto(t222250, p_90940); Value{t222250}; })})});
}
// beside4 133560
Value w15535(const Call& c) { Globals& G = *now_; (void)c;     Value w_91250 = c[0]; Value s2_91251 = c[1]; Value A3_91252 = c[2]; 
double k_91253 = std::floor((num(s2_91251) / G.LOT_4100)); Value S37_91254 = get(A3_91252, NM(2849), SITE(140179));
if ((equal(({ Value t223057; t223057 = ({ const Value t223058 = S37_91254; if (t223058.none()) goto L223056; get(t223058, NM(135), SITE(140180)); }); L223056: t223057; }), Value(k_91253)) && equal(get(S37_91254, NM(4), SITE(140181)), w_91250))) {
return S37_91254;
}
Value n3_91255 = ({ const Value t223059 = made(SHAPE(2154), {Value(k_91253), w_91250, Value(array()), Value(array()), Value(array()), null, null, Value(1.0)}); set(A3_91252, NM(2849), t223059, SITE(140182)); t223059; }); Value id_91256 = get(get(w_91250, NM(78), SITE(140183)), NM(49), SITE(140184)); double a2_91257 = ((num(s2_91251) - G.BACK3_4099) - 6.0); Value b_91258 = add(s2_91251, Value(G.LOT_4100)); Value G16_91259 = element(G.GROWS_4098, id_91256);
if ((!truthy(G16_91259) || !truthy(element(G.TOWN3_4096, id_91256)))) {
return n3_91255;
}
Value shut3_91260 = ({ Arr* t223060 = array(2); spread(t223060, ({ const Value t223061 = w_91250; ({ const Value t223062[] = {Value(a2_91257), b_91258, TX(47)}; invoke(t223061, NM(74), SITE(140185), t223062, uint32_t(3)); }); })); spread(t223060, ({ const Value t223063 = w_91250; ({ const Value t223064[] = {Value(a2_91257), b_91258, TX(56)}; invoke(t223063, NM(74), SITE(140186), t223064, uint32_t(3)); }); })); Value{t223060}; });
(void)({ const Value t223065 = element(G16_91259, 2.0); set(n3_91255, NM(71), t223065, SITE(140187)); t223065; });
(void)({ const Value t223066 = element(G16_91259, 3.0); set(n3_91255, NM(3313), t223066, SITE(140188)); t223066; });
Value rows3_91262 = f30(w_91250, Value(a2_91257), b_91258);
for (Walk t223067(rows3_91262); t223067.next();) { Value t_91270 = t223067.now();
{
Value type_91271 = ({ const Value t223072 = ({ const Value t223071 = get(t_91270, NM(91), SITE(140189)); truthy(t223071) ? t223071 : get(({ const Value t223068 = w_91250; ({ const Value t223069[] = {Value((({ double t223070 = Jmax(num(get(t_91270, NM(95), SITE(140190))), a2_91257); (t223070 + Jmin(num(get(t_91270, NM(96), SITE(140191))), num(b_91258))); }) / 2.0))}; invoke(t223068, NM(87), SITE(140192), t223069, uint32_t(1)); }); }), NM(89), SITE(140193)); }); truthy(t223072) ? t223072 : TX(2); }); Value H6_91272 = (truthy(({ const Value t223073 = G.HIGH3_4097; ({ const Value t223074[] = {type_91271}; invoke(t223073, NM(210), SITE(140194), t223074, uint32_t(1)); }); })) ? listed({Value(16.0), Value(34.0), G.TOWER4_4094}) : element(G.TOWN3_4096, id_91256)); Value g_91273 = ({ const Value t223075[] = {get(t_91270, NM(91), SITE(140195))}; call(G.lotOf_308, undefined, t223075, uint32_t(1)); });
(void)({ const Value t223076 = element(H6_91272, 2.0); set(n3_91255, NM(990), t223076, SITE(140196)); t223076; });
{ double i_91274 = std::floor((Jmax(num(get(t_91270, NM(95), SITE(140197))), a2_91257) / num(g_91273)));
for (; ({ double t223078 = (i_91274 * num(g_91273)); (t223078 < Jmin(num(get(t_91270, NM(96), SITE(140198))), num(b_91258))); }); (i_91274 = (i_91274 + 1.0))) {
for (Walk t223079(listed({Value((-1.0)), Value(1.0)})); t223079.next();) { Value side7_91275 = t223079.now();
{
double p_91276 = ({ Value t223080 = get(t_91270, NM(95), SITE(140199)); Jmax(num(t223080), (i_91274 * num(g_91273))); }); double q2_91277 = ({ Value t223081 = get(t_91270, NM(96), SITE(140200)); Jmin(num(t223081), num(add(Value((i_91274 * num(g_91273))), g_91273))); });
if (truthy(({ const Value t223084 = ({ const bool t223082 = ((q2_91277 - p_91276) < 3.0); t223082 ? Value(t223082) : f15536(((p_91276 + q2_91277) / 2.0), shut3_91260); }); truthy(t223084) ? t223084 : Value(less(({ const Value t223083[] = {get(w_91250, NM(106), SITE(140201)), Value(881.0), Value(i_91274), side7_91275}; call(G.hash_226, undefined, t223083, uint32_t(4)); }), Value(0.06), 0)); }))) {
continue;
}
(void)({ const Value t223085 = get(n3_91255, NM(86), SITE(140202)); ({ const Value t223086[] = {listed({Value(p_91276), Value(q2_91277), side7_91275, ({ const Value t223087[] = {element(H6_91272, 0.0), element(H6_91272, 1.0), ({ const Value t223088[] = {get(w_91250, NM(106), SITE(140203)), Value(882.0), Value(i_91274), side7_91275}; call(G.hash_226, undefined, t223088, uint32_t(4)); })}; call(G.mix3_223, undefined, t223087, uint32_t(3)); }), Value(double(i32((num(({ const Value t223089[] = {get(w_91250, NM(106), SITE(140204)), Value(883.0), Value(i_91274), side7_91275}; call(G.hash_226, undefined, t223089, uint32_t(4)); })) * 4.0)) | i32(0.0)))})}; invoke(t223085, NM(2), SITE(140205), t223086, uint32_t(1)); }); });
}
}
} }
{ double X_91278 = (std::ceil((Jmax(num(get(t_91270, NM(95), SITE(140206))), a2_91257) / 35.0)) * 35.0);
for (; ({ double t223091 = X_91278; (t223091 < Jmin(num(get(t_91270, NM(96), SITE(140207))), num(b_91258))); }); (void)(X_91278 = (X_91278 + 35.0))) {
(void)({ const Value t223092 = get(n3_91255, NM(258), SITE(140208)); ({ const Value t223093[] = {Value(X_91278)}; invoke(t223092, NM(2), SITE(140209), t223093, uint32_t(1)); }); });
} }
}
}
const Value t223096 = listOf(({ const Value t223094 = w_91250; ({ const Value t223095[] = {Value((num(s2_91251) - 40.0))}; invoke(t223094, NM(400), SITE(140210), t223095, uint32_t(1)); }); })); Value ra_91263 = element(t223096, 0.0); Value rb_91264 = element(t223096, 1.0); Value u_91265 = element(t223096, 2.0); Value R3_91266 = get(get(w_91250, NM(78), SITE(140211)), NM(392), SITE(140212)); double thick_91267 = Jmin(1.0, num(({ const Value t223097[] = {({ const Value t223101 = ({ Value t223099; t223099 = ({ const Value t223100 = element(R3_91266, ra_91263); if (t223100.none()) goto L223098; get(t223100, NM(219), SITE(140213)); }); L223098: t223099; }); truthy(t223101) ? t223101 : Value(0.0); }), ({ const Value t223105 = ({ Value t223103; t223103 = ({ const Value t223104 = element(R3_91266, rb_91264); if (t223104.none()) goto L223102; get(t223104, NM(219), SITE(140214)); }); L223102: t223103; }); truthy(t223105) ? t223105 : Value(0.0); }), u_91265}; call(G.mix3_223, undefined, t223097, uint32_t(3)); })));
{ double i_91279 = std::floor((a2_91257 / 8.0));
for (; less(Value((i_91279 * 8.0)), b_91258, 0); (i_91279 = (i_91279 + 1.0))) {
for (Walk t223107(listed({Value((-1.0)), Value(1.0)})); t223107.next();) { Value side7_91280 = t223107.now();
{ double r_91281 = 0.0;
for (; (r_91281 < 2.0); (r_91281 = (r_91281 + 1.0))) {
{
double X_91282 = (num(({ double t223110 = i_91279; add(Value(t223110), ({ const Value t223109[] = {get(w_91250, NM(106), SITE(140215)), Value((884.0 + r_91281)), Value(i_91279), side7_91280}; call(G.hash_226, undefined, t223109, uint32_t(4)); })); })) * 8.0);
if (truthy(({ const Value t223115 = ({ const bool t223112 = less(({ const Value t223111[] = {get(w_91250, NM(106), SITE(140216)), Value((886.0 + r_91281)), Value(i_91279), side7_91280}; call(G.hash_226, undefined, t223111, uint32_t(4)); }), Value((thick_91267 * 0.92)), 1); t223112 ? Value(t223112) : f15536(X_91282, shut3_91260); }); truthy(t223115) ? t223115 : ({ const Value t223113 = rows3_91262; ({ const Value t223114[] = {Value(function(w15538, "", 1, {Value(X_91282)}, 2))}; invoke(t223113, NM(55), SITE(140217), t223114, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t223116 = get(n3_91255, NM(219), SITE(140218)); ({ const Value t223117[] = {listed({Value(X_91282), side7_91280, Value(({ double t223119 = (7.0 + (13.0 * r_91281)); (t223119 + (8.0 * num(({ const Value t223118[] = {get(w_91250, NM(106), SITE(140219)), Value((888.0 + r_91281)), Value(i_91279), side7_91280}; call(G.hash_226, undefined, t223118, uint32_t(4)); })))); })), ({ const Value t223120[] = {element(G16_91259, 0.0), element(G16_91259, 1.0), ({ const Value t223121[] = {get(w_91250, NM(106), SITE(140220)), Value((890.0 + r_91281)), Value(i_91279), side7_91280}; call(G.hash_226, undefined, t223121, uint32_t(4)); })}; call(G.mix3_223, undefined, t223120, uint32_t(3)); })})}; invoke(t223116, NM(2), SITE(140221), t223117, uint32_t(1)); }); });
}
} }
}
} }
return n3_91255;
}
// function 134765
Value w15643(const Call& c) { (void)c;     Value a2_91863 = c[0]; Value b_91864 = c[1]; 
return Value(({ Value t224928 = element(a2_91863, 0.0); (num(t224928) - num(element(b_91864, 0.0))); }));
}
// function 134768
Value w15644(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_91837 = c.fn->held_()[0]; const double go4_91852 = num(c.fn->held_()[1]);  const Value t224929 = listOf(c[0]); Value q2_91865 = element(t224929, 1.0); Value lit6_91866 = element(t224929, 2.0); Value i_91867 = c[1]; 
(void)({ Value t224937 = get(q2_91865, NM(112), SITE(141859)); ({ const Value t224936 = ({ Value t224935 = ({ const Value t224930 = get(get(q2_91865, NM(112), SITE(141852)), NM(3374), SITE(141853)); !t224930.none() ? t224930 : (truthy(get(st4_91837, NM(523), SITE(141854))) ? lit6_91866 : Value(0.0)); }); add(t224935, Value(({ double t224934 = ({ double t224933 = (less(i_91867, Value(3.0), 0) ? (num(lit6_91866) * (1.0 - num(({ const Value t224931[] = {get(q2_91865, NM(217), SITE(141855)), Value(150.0), Value(250.0)}; call(G.ease_225, undefined, t224931, uint32_t(3)); })))) : 0.0); (t224933 - num(({ const Value t224932 = get(get(q2_91865, NM(112), SITE(141856)), NM(3374), SITE(141857)); !t224932.none() ? t224932 : Value(0.0); }))); }); (t224934 * (truthy(get(st4_91837, NM(523), SITE(141858))) ? 1.0 : go4_91852)); }))); }); set(t224937, NM(3374), t224936, SITE(141860)); t224936; }); });
return undefined;
}
// edge 134975
Value w15677(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_92053 = c[0]; 
Value q2_92054 = get(self, NM(554), SITE(142010)); const Value t225234 = listOf(get(q2_92054, NM(188), SITE(142011))); Value uf_92055 = element(t225234, 0.0); Value vf_92056 = element(t225234, 1.0); const Value t225235 = listOf(get(q2_92054, NM(13), SITE(142012))); Value ut_92057 = element(t225235, 0.0); Value vt_92058 = element(t225235, 1.0); const Value t225237 = listOf(({ const Value t225236 = get(q2_92054, NM(299), SITE(142013)); truthy(t225236) ? t225236 : listed({Value(9.0), Value(12.0)}); })); Value wf_92059 = element(t225237, 0.0); Value wt_92060 = element(t225237, 1.0); double m3_92061 = ({ double t225238 = (num(add(vt_92058, Value(4.0))) - num(vf_92056)); (t225238 / (num(vt_92058) - num(vf_92056))); }); Value up6_92062 = listed({({ Value t225242 = ({ const Value t225239[] = {add(uf_92055, Value((num(wf_92059) / 2.0))), add(ut_92057, Value((num(wt_92060) / 2.0))), Value(m3_92061)}; call(G.mix11_4125, undefined, t225239, uint32_t(3)); }); add(t225242, Value(({ double t225241 = ({ double t225240 = (90.0 - num(vt_92058)); (t225240 * (num(ut_92057) - num(uf_92055))); }); (t225241 / (num(vt_92058) - num(vf_92056))); }))); }), Value(94.0)});
return (equal(kind3_92053, TX(1109)) ? listed({up6_92062, listed({add(uf_92055, Value((num(wf_92059) / 2.0))), vf_92056}), listed({add(uf_92055, Value((num(wf_92059) / 2.0))), Value((-120.0))})}) : ({ Arr* t225243 = array(5); t225243->push(up6_92062); t225243->push(listed({add(uf_92055, Value((num(wf_92059) / 2.0))), vf_92056})); t225243->push(listed({add(uf_92055, Value((num(wf_92059) / 2.0))), ({ const Value t225244 = self; ({ const Value t225245[] = {add(uf_92055, Value((num(wf_92059) / 2.0)))}; invoke(t225244, NM(13), SITE(142014), t225245, uint32_t(1)); }); })})); spread(t225243, ({ const Value t225247 = ({ const Value t225246[] = {get(self, NM(764), SITE(142015))}; call(G.list3_4126, undefined, t225246, uint32_t(1)); }); ({ const Value t225248[] = {Value(function(w15678, "", 1, {uf_92055}, 2))}; invoke(t225247, NM(52), SITE(142016), t225248, uint32_t(1)); }); })); t225243->push(listed({element(({ const Value t225250 = ({ const Value t225249[] = {get(self, NM(764), SITE(142017))}; call(G.list3_4126, undefined, t225249, uint32_t(1)); }); ({ const Value t225251[] = {Value((-1.0))}; invoke(t225250, NM(53), SITE(142018), t225251, uint32_t(1)); }); }), 0.0), Value((-120.0))})); Value{t225243}; }));
}
// sheet6 136606
Value w15791(const Call& c) { (void)c;      
return ({ const Value t227365 = global(NM(5), SITE(143078)); ({ const Value t227366[] = {TX(18)}; invoke(t227365, NM(39), SITE(143079), t227366, uint32_t(1)); }); });
}
// grain 137384
Value w15867(const Call& c) { (void)c;     Value n3_92806 = c[0]; 
(void)(n3_92806 = Value(Jimul(({ Value t228200 = n3_92806; double(i32(num(t228200)) ^ i32(double(u32(num(n3_92806)) >> (u32(15.0) & 31)))); }), 739982445.0)));
(void)(n3_92806 = Value(Jimul(({ Value t228201 = n3_92806; double(i32(num(t228201)) ^ i32(double(u32(num(n3_92806)) >> (u32(12.0) & 31)))); }), 695872825.0)));
return Value(((double(u32(({ Value t228202 = n3_92806; double(i32(num(t228202)) ^ i32(double(u32(num(n3_92806)) >> (u32(15.0) & 31)))); })) >> (u32(0.0) & 31)) / 2147483648.0) - 1.0));
}
// beckon 137842
Value w15925(const Call& c) { Globals& G = *now_; (void)c;     Value o_93039 = c[0]; Value u_93040 = c[1]; 
(void)({ const Value t228633[] = {o_93039, Value(G.STAND2_4228), Value(0.0), Value(0.0), TX(959), TX(959)}; call(G.pose2_4244, undefined, t228633, uint32_t(6)); });
double s2_93041 = std::sin(((num(u_93040) * G.TAU62_4201) * 0.9));
(void)({ const Value t228634 = o_93039; const Value t228635 = Value(10.0); const Value t228636 = element(t228634, t228635); const double t228637 = (num(t228636) - (0.16 + (0.16 * s2_93041))); put(t228634, t228635, Value(t228637)); t228637; });
(void)({ const Value t228638 = o_93039; const Value t228639 = Value(12.0); const Value t228640 = element(t228638, t228639); const double t228641 = (num(t228640) - (0.16 + (0.16 * s2_93041))); put(t228638, t228639, Value(t228641)); t228641; });
(void)({ const Value t228642 = o_93039; const Value t228643 = Value(9.0); const Value t228644 = element(t228642, t228643); const Value t228645 = add(t228644, Value(0.1)); put(t228642, t228643, t228645); t228645; });
(void)({ const Value t228646 = o_93039; const Value t228647 = Value(11.0); const Value t228648 = element(t228646, t228647); const Value t228649 = add(t228648, Value(0.1)); put(t228646, t228647, t228649); t228649; });
return undefined;
}
// constructor 137871
Value w15928(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_93050 = c[0]; Value x_93051 = c[1]; Value layer_93052 = c[2]; 
(void)({ const Value t228671 = ({ const Value t228670 = element(G.LOOKS3_4248, what_93050); set(self, NM(88), t228670, SITE(144044)); t228670; }); set(self, NM(91), t228671, SITE(144045)); t228671; });
(void)({ const Value t228672 = what_93050; set(self, NM(85), t228672, SITE(144046)); t228672; });
(void)({ const Value t228674 = ({ const Value t228673[] = {Value((G.N7_4241 + 1.0))}; construct(global(NM(510), SITE(144047)), t228673, uint32_t(1)); }); set(self, NM(77), t228674, SITE(144048)); t228674; });
(void)({ const Value t228676 = ({ const Value t228675[] = {Value((G.N7_4241 + 1.0))}; construct(global(NM(510), SITE(144049)), t228675, uint32_t(1)); }); set(self, NM(112), t228676, SITE(144050)); t228676; });
(void)({ const Value t228678 = ({ const Value t228677[] = {Value((G.N7_4241 + 1.0))}; construct(global(NM(510), SITE(144051)), t228677, uint32_t(1)); }); set(self, NM(115), t228678, SITE(144052)); t228678; });
(void)({ const Value t228679 = x_93051; set(self, NM(7), t228679, SITE(144053)); t228679; });
(void)({ const double t228680 = 0.0; set(self, NM(8), Value(t228680), SITE(144054)); t228680; });
(void)({ const double t228681 = 0.0; set(self, NM(644), Value(t228681), SITE(144055)); t228681; });
(void)({ const Value t228682 = layer_93052; set(self, NM(2469), t228682, SITE(144056)); t228682; });
(void)({ const Value t228683 = TX(2); set(self, NM(57), t228683, SITE(144057)); t228683; });
(void)({ const bool t228684 = true; set(self, NM(1046), Value(t228684), SITE(144058)); t228684; });
(void)({ const Value t228685 = Value(array()); set(self, NM(554), t228685, SITE(144059)); t228685; });
(void)({ const double t228686 = (-1.0); set(self, NM(135), Value(t228686), SITE(144060)); t228686; });
(void)({ const double t228688 = ({ const double t228687 = 0.0; set(self, NM(1136), Value(t228687), SITE(144061)); t228687; }); set(self, NM(122), Value(t228688), SITE(144062)); t228688; });
(void)({ const bool t228689 = false; set(self, NM(860), Value(t228689), SITE(144063)); t228689; });
(void)({ const double t228691 = ({ const double t228690 = 0.0; set(self, NM(981), Value(t228690), SITE(144064)); t228690; }); set(self, NM(3412), Value(t228691), SITE(144065)); t228691; });
(void)({ const double t228693 = ({ const double t228692 = 0.0; set(self, NM(607), Value(t228692), SITE(144066)); t228692; }); set(self, NM(1828), Value(t228693), SITE(144067)); t228693; });
(void)({ const Value t228694 = G.DO_4246; ({ const Value t228695[] = {get(self, NM(77), SITE(144068)), Value(0.0)}; invoke(t228694, NM(632), SITE(144069), t228695, uint32_t(2)); }); });
return self;
}
// clip 138344
Value w15945(const Call& c) { (void)c;     Value x_93126 = c[0]; Value keys4_93127 = c[1]; Value first3_93128 = c[2]; 
return made(SHAPE(2193), {TX(13724), x_93126, keys4_93127, get(element(keys4_93127, (num(lengthOf(keys4_93127, SITE(144237))) - 1.0)), NM(122), SITE(144238)), first3_93128});
}
// Y 139666
double f16027(Value m3_93781, Value y_93773, Value k_93774) { 
return (num(y_93773) - (num(m3_93781) * num(k_93774)));
}
// clamp21 141206
Value w16154(const Call& c) { (void)c;     Value x_94632 = c[0]; Value t233351 = c[1]; if (t233351.undef()) t233351 = Value(0.0); Value a2_94633 = t233351; Value t233352 = c[2]; if (t233352.undef()) t233352 = Value(1.0); Value b_94634 = t233352; 
return (less(x_94632, a2_94633, 0) ? a2_94633 : (less(x_94632, b_94634, 1) ? b_94634 : x_94632));
}
// rename 141988
Value w16235(const Call& c) { (void)c; Value self = c.self;    Value name_94958 = c[0]; 
Value n3_94959 = ({ const Value t234494 = ({ const Value t234493 = ({ const Value t234492 = name_94958; truthy(t234492) ? t234492 : TX(2); }); invoke(t234493, NM(1056), SITE(149347), nullptr, uint32_t(0)); }); ({ const Value t234495[] = {Value(0.0), Value(18.0)}; invoke(t234494, NM(211), SITE(149348), t234495, uint32_t(2)); }); });
if (truthy(n3_94959)) {
{
(void)({ const Value t234496 = n3_94959; set(get(self, NM(939), SITE(149349)), NM(64), t234496, SITE(149350)); t234496; });
(void)({ const Value t234497 = self; invoke(t234497, NM(31), SITE(149351), nullptr, uint32_t(0)); });
}
}
return get(get(self, NM(939), SITE(149352)), NM(64), SITE(149353));
}
// constructor 142113
Value w16248(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_94976 = c[0]; Value app_94977 = c[1]; 
(void)({ const Value t234570 = el2_94976; set(self, NM(324), t234570, SITE(149418)); t234570; });
(void)({ const Value t234571 = app_94977; set(self, NM(3526), t234571, SITE(149419)); t234571; });
(void)({ const Value t234572 = TX(13837); set(el2_94976, NM(2351), t234572, SITE(149420)); t234572; });
(void)({ const Value t234573 = get(el2_94976, NM(3545), SITE(149421)); set(self, NM(74), t234573, SITE(149422)); t234573; });
(void)({ const Value t234574 = get(el2_94976, NM(2364), SITE(149423)); set(self, NM(82), t234574, SITE(149424)); t234574; });
(void)({ Value t234576 = get(self, NM(74), SITE(149425)); ({ const Value t234575 = Value(function(w16249, "", 1, {app_94977, self}, 2)); set(t234576, NM(3546), t234575, SITE(149426)); t234575; }); });
(void)({ const Value t234577 = self; invoke(t234577, NM(3547), SITE(149427), nullptr, uint32_t(0)); });
return self;
}
// load 143433
static Sleeper g16385(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t236229 = c[0]; if (t236229.undef()) t236229 = null; Value index_95383 = t236229; 
{ bool t236232 = false; Value t236231; try {
Value d_95384 = ({ const Value t236237 = index_95383; truthy(t236237) ? t236237 : (co_await Wait{({ const Value t236235 = ({ const Value t236233[] = {({ const Value t236234[] = {TX(13993), TX(13392)}; construct(global(NM(3257), SITE(151065)), t236234, uint32_t(2)); })}; call(global(NM(1208), SITE(151064)), undefined, t236233, uint32_t(1)); }); ({ const Value t236236[] = {Value(function(w16386, "", 1, {}, 2))}; invoke(t236235, NM(1219), SITE(151066), t236236, uint32_t(1)); }); })}); });
(void)({ const Value t236240 = ({ const Value t236238 = get(d_95384, NM(3577), SITE(151067)); ({ const Value t236239[] = {Value(function(w16387, "", 1, {}, 2))}; invoke(t236238, NM(16), SITE(151068), t236239, uint32_t(1)); }); }); set(self, NM(3577), t236240, SITE(151069)); t236240; });
(void)({ const Value t236241 = Value(object()); set(self, NM(1506), t236241, SITE(151070)); t236241; });
for (Walk t236242(get(self, NM(3577), SITE(151071))); t236242.next();) { Value c2_95395 = t236242.now();
(void)({ const Value t236246 = ({ const Value t236244 = get(self, NM(1506), SITE(151072)); const Value t236245 = get(c2_95395, NM(2093), SITE(151073)); Value t236243 = element(t236244, t236245); if (!truthy(t236243)) { t236243 = Value(array()); put(t236244, t236245, t236243); } t236243; }); ({ const Value t236247[] = {c2_95395}; invoke(t236246, NM(2), SITE(151074), t236247, uint32_t(1)); }); });
}
(void)({ const bool t236248 = true; set(self, NM(1879), Value(t236248), SITE(151075)); t236248; });
(void)({ const Value t236249 = add(get(self, NM(122), SITE(151076)), Value(6.0)); set(self, NM(3589), t236249, SITE(151077)); t236249; });
}
 catch (Thrown& t236230) { t236232 = true; t236231 = t236230.v; } if (t236232) { Value e_95396 = t236231;
(void)({ const Value t236250 = global(NM(2281), SITE(151078)); ({ const Value t236251[] = {TX(13994), e_95396}; invoke(t236250, NM(36), SITE(151079), t236251, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w16385(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16385(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 143612
Value w16410(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value b_95457 = c.fn->held_()[0]; const Value m3_95456 = c.fn->held_()[1];  Value buf2_95459 = c[0]; 
(void)({ const bool t236496 = false; set(b_95457, NM(856), Value(t236496), SITE(151335)); t236496; });
if (truthy(({ const Value t236501 = ({ const Value t236499 = ({ const bool t236497 = !truthy(buf2_95459); t236497 ? Value(t236497) : get(b_95457, NM(2132), SITE(151336)); }); truthy(t236499) ? t236499 : Value(!truthy(({ const Value t236498 = self; invoke(t236498, NM(3629), SITE(151337), nullptr, uint32_t(0)); }))); }); truthy(t236501) ? t236501 : Value(({ Value t236500 = get(self, NM(1992), SITE(151338)); !equal(t236500, get(get(self, NM(182), SITE(151339)), NM(1992), SITE(151340))); })); }))) {
{
(void)({ const bool t236502 = true; set(b_95457, NM(2132), Value(t236502), SITE(151341)); t236502; });
return undefined;
}
}
Value c2_95460 = get(self, NM(1992), SITE(151342)); Value s2_95461 = ({ const Value t236503 = c2_95460; invoke(t236503, NM(3648), SITE(151343), nullptr, uint32_t(0)); }); Value g_95462 = ({ const Value t236504 = c2_95460; invoke(t236504, NM(3643), SITE(151344), nullptr, uint32_t(0)); });
(void)({ const Value t236505 = buf2_95459; set(s2_95461, NM(1662), t236505, SITE(151345)); t236505; });
(void)({ const bool t236506 = true; set(s2_95461, NM(937), Value(t236506), SITE(151346)); t236506; });
(void)({ const Value t236507 = element(get(m3_95456, NM(937), SITE(151347)), 0.0); set(s2_95461, NM(3657), t236507, SITE(151348)); t236507; });
(void)({ const Value t236508 = element(get(m3_95456, NM(937), SITE(151349)), 1.0); set(s2_95461, NM(3658), t236508, SITE(151350)); t236508; });
(void)({ const double t236509 = 0.0; set(get(g_95462, NM(627), SITE(151351)), NM(495), Value(t236509), SITE(151352)); t236509; });
(void)({ const Value t236510 = s2_95461; ({ const Value t236511[] = {g_95462}; invoke(t236510, NM(3635), SITE(151353), t236511, uint32_t(1)); }); });
(void)({ const Value t236512 = g_95462; ({ const Value t236513[] = {(equal(get(buf2_95459, NM(3654), SITE(151356)), Value(1.0)) ? get(self, NM(299), SITE(151354)) : get(self, NM(533), SITE(151355)))}; invoke(t236512, NM(3635), SITE(151357), t236513, uint32_t(1)); }); });
(void)({ const Value t236514 = Value(function(w16411, "", 0, {g_95462, s2_95461}, 2)); set(s2_95461, NM(3655), t236514, SITE(151358)); t236514; });
(void)({ const Value t236515 = s2_95461; ({ const Value t236516[] = {Value(0.0), ({ Value t236520 = element(get(m3_95456, NM(937), SITE(151359)), 0.0); add(t236520, Value(({ Value t236519 = ({ const Value t236517 = self; invoke(t236517, NM(1269), SITE(151360), nullptr, uint32_t(0)); }); (num(t236519) * ({ Value t236518 = element(get(m3_95456, NM(937), SITE(151361)), 1.0); (num(t236518) - num(element(get(m3_95456, NM(937), SITE(151362)), 0.0))); })); }))); })}; invoke(t236515, NM(932), SITE(151363), t236516, uint32_t(2)); }); });
(void)({ const Value t236521 = s2_95461; set(b_95457, NM(845), t236521, SITE(151364)); t236521; });
(void)({ const Value t236522 = g_95462; set(b_95457, NM(627), t236522, SITE(151365)); t236522; });
return undefined;
}
// function 143733
Value w16431(const Call& c) { Globals& G = *now_; (void)c;     Value e_95512 = c[0]; 
return Value(({ double t236736 = ({ double t236735 = ({ Value t236732 = ({ const Value t236729[] = {e_95512, TX(2022), TX(14002), TX(6574), TX(6573), TX(166)}; call(G.at12_4391, undefined, t236729, uint32_t(6)); }); (num(t236732) * num(({ const Value t236730 = e_95512; ({ const Value t236731[] = {Value((-3.0)), Value(2.0)}; invoke(t236730, NM(377), SITE(151526), t236731, uint32_t(2)); }); }))); }); (t236735 * num(({ const Value t236733 = e_95512; ({ const Value t236734[] = {Value(128.0), Value(204.0), Value(7.0)}; invoke(t236733, NM(395), SITE(151527), t236734, uint32_t(3)); }); }))); }); (t236736 * (truthy(get(e_95512, NM(3092), SITE(151528))) ? 0.5 : 1.0)); }));
}
// function 143903
Value w16590(const Call& c) { Globals& G = *now_; (void)c;     Value e_95671 = c[0]; 
return Value((({ double t237948 = (truthy(({ const Value t237939 = ({ const Value t237935 = e_95671; ({ const Value t237936[] = {Value(2500.0)}; invoke(t237935, NM(197), SITE(152088), t237936, uint32_t(1)); }); }); truthy(t237939) ? t237939 : ({ const Value t237937 = e_95671; ({ const Value t237938[] = {TX(52)}; invoke(t237937, NM(53), SITE(152089), t237938, uint32_t(1)); }); }); })) ? 1.0 : 0.0); (t237948 * num(((equal(get(e_95671, NM(78), SITE(152098)), TX(35)) || equal(get(e_95671, NM(78), SITE(152099)), TX(42))) ? (equal(get(e_95671, NM(333), SITE(152093)), Value(365.0)) ? ({ const Value t237940[] = {get(e_95671, NM(102), SITE(152090)), Value(23.7), Value(23.95)}; call(G.up3_4389, undefined, t237940, uint32_t(3)); }) : Value((equal(get(e_95671, NM(333), SITE(152092)), Value(1.0)) ? (1.0 - num(({ const Value t237941[] = {get(e_95671, NM(102), SITE(152091)), Value(0.8), Value(1.3)}; call(G.up3_4389, undefined, t237941, uint32_t(3)); }))) : 0.0))) : (equal(get(e_95671, NM(78), SITE(152097)), TX(653)) ? Value(({ double t237946 = ({ double t237944 = (equal(get(e_95671, NM(1901), SITE(152094)), Value(6.0)) ? 1.0 : 0.0); (t237944 * num(({ const Value t237942 = e_95671; ({ const Value t237943[] = {Value(203.0), Value(242.0), Value(1.0)}; invoke(t237942, NM(395), SITE(152095), t237943, uint32_t(3)); }); }))); }); (t237946 * num(({ const Value t237945[] = {e_95671, Value(19.5), Value(20.6), Value(0.1)}; call(G.hours_4392, undefined, t237945, uint32_t(4)); }))); })) : (equal(get(e_95671, NM(333), SITE(152096)), Value(185.0)) ? ({ const Value t237947[] = {e_95671, Value(20.8), Value(22.3), Value(0.1)}; call(G.hours_4392, undefined, t237947, uint32_t(4)); }) : Value(0.0)))))); }) * 3.0));
}
// run6 143931
Value w16618(const Call& c) { (void)c;     Value a2_95701 = c[0]; Value b_95702 = c[1]; 
return Value(function(w16619, "", 1, {a2_95701, b_95702}, 2));
}
// constructor 144160
Value w16791(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_95881 = c[0]; Value t239145 = c[1]; if (t239145.undef()) t239145 = Value(object()); const Value t239146 = t239145; needObject(t239146); Value t239147 = get(t239146, NM(1270), SITE(152745)); if (t239147.undef()) t239147 = get(global(NM(14), SITE(152746)), NM(1270), SITE(152747)); Value random_95882 = t239147; Value t239148 = get(t239146, NM(1913), SITE(152748)); if (t239148.undef()) t239148 = null; Value log_95883 = t239148; 
(void)({ const Value t239149 = host4_95881; set(self, NM(112), t239149, SITE(152749)); t239149; });
(void)({ const Value t239150 = random_95882; set(self, NM(1269), t239150, SITE(152750)); t239150; });
(void)({ const Value t239151 = log_95883; set(self, NM(1913), t239151, SITE(152751)); t239151; });
(void)({ const Value t239152 = self; invoke(t239152, NM(178), SITE(152752), nullptr, uint32_t(0)); });
return self;
}
// function 144437
Value w16825(const Call& c) { (void)c;   const Value r_95997 = c.fn->held_()[0];  Value k2_96012 = c[0]; 
return Value((!truthy(get(r_95997, NM(909), SITE(153324))) || ({ Value t239771 = ({ const Value t239769 = k2_96012; ({ const Value t239770[] = {regex(TX(14065), ""), TX(2)}; invoke(t239769, NM(1537), SITE(153325), t239770, uint32_t(2)); }); }); equal(t239771, get(r_95997, NM(909), SITE(153326))); })));
}
// function 145406
Value w16942(const Call& c) { (void)c;      
return null;
}
// ctxOk 145409
Value w16943(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(({ Value t241283; t241283 = ({ const Value t241284 = get(self, NM(182), SITE(154752)); if (t241284.none()) goto L241282; get(t241284, NM(1992), SITE(154753)); }); L241282: t241283; })) && !equal(get(get(get(self, NM(182), SITE(154754)), NM(1992), SITE(154755)), NM(520), SITE(154756)), TX(4557))));
}
// G16 145429
Value f16946(Value v_96447, Value c2_96440) { 
Value g_96448 = ({ const Value t241381 = c2_96440; invoke(t241381, NM(3643), SITE(154886), nullptr, uint32_t(0)); });
(void)({ const Value t241382 = v_96447; set(get(g_96448, NM(627), SITE(154887)), NM(495), t241382, SITE(154888)); t241382; });
return g_96448;
}
// function 146400
Value w17063(const Call& c) { (void)c;   const Value lim9_96915 = c.fn->held_()[0];  Value c2_96933 = c[0]; 
return Value(({ Value t242823 = get(c2_96933, NM(1041), SITE(156145)); less(t242823, add(lim9_96915, Value(0.001)), 2); }));
}
// function 146402
Value w17066(const Call& c) { (void)c;   const Value lim9_96915 = c.fn->held_()[0];  Value w2_96936 = c[0]; 
return Value(less(w2_96936, add(lim9_96915, Value(0.001)), 2));
}
// play 146471
Value w17088(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_96981 = c[0]; Value cut3_96982 = c[1]; Value who4_96983 = c[2]; 
if (truthy(({ Value t242966; t242966 = ({ const Value t242967 = self; const Value t242968 = get(t242967, NM(1448), SITE(156255)); if (t242968.none()) goto L242965; call(t242968, t242967, nullptr, uint32_t(0)); }); L242965: t242966; }))) {
return Value(false);
}
if (truthy(({ const Value t242969 = l_96981; ({ const Value t242970[] = {Value(function(w17089, "", 1, {}, 2))}; invoke(t242969, NM(55), SITE(156256), t242970, uint32_t(1)); }); }))) {
{
Value t_96987 = ({ const Value t242971 = l_96981; ({ const Value t242972[] = {Value(function(w17090, "", 1, {}, 2))}; invoke(t242971, NM(52), SITE(156257), t242972, uint32_t(1)); }); }); Value sec8_96988 = ({ const Value t242973 = t_96987; ({ const Value t242974[] = {Value(function(w17091, "", 2, {}, 2)), Value(0.0)}; invoke(t242973, NM(498), SITE(156258), t242974, uint32_t(2)); }); }); Value now5_96989 = ({ const Value t242975 = global(NM(1028), SITE(156259)); invoke(t242975, NM(939), SITE(156260), nullptr, uint32_t(0)); }); Value at14_96990 = (truthy(cut3_96982) ? now5_96989 : Value(Jmax(num(now5_96989), num(({ const Value t242976 = get(self, NM(935), SITE(156261)); truthy(t242976) ? t242976 : Value(0.0); })))));
if (((num(at14_96990) - num(now5_96989)) > 9000.0)) {
return Value(false);
}
(void)({ const Value t242977 = self; ({ const Value t242978[] = {Value((num(at14_96990) - num(now5_96989))), listed({({ const Value t242981 = ({ const Value t242979 = t_96987; ({ const Value t242980[] = {Value(function(w17092, "", 1, {}, 2))}; invoke(t242979, NM(16), SITE(156262), t242980, uint32_t(1)); }); }); ({ const Value t242982[] = {TX(197)}; invoke(t242981, NM(17), SITE(156263), t242982, uint32_t(1)); }); }), sec8_96988, ({ const Value t242986 = ({ Value t242984; t242984 = ({ const Value t242985 = get(self, NM(633), SITE(156264)); if (t242985.none()) goto L242983; get(t242985, NM(1357), SITE(156265)); }); L242983: t242984; }); truthy(t242986) ? t242986 : TX(2); })}), cut3_96982}; invoke(t242977, NM(1744), SITE(156266), t242978, uint32_t(3)); }); });
(void)({ const Value t242987 = add(add(at14_96990, Value((num(sec8_96988) * 1000.0))), Value(250.0)); set(self, NM(935), t242987, SITE(156267)); t242987; });
(void)({ const Value t242988 = get(self, NM(935), SITE(156268)); set(self, NM(2103), t242988, SITE(156269)); t242988; });
(void)({ const Value t242989 = get(self, NM(1913), SITE(156270)); ({ const Value t242990[] = {({ const Value t242993 = ({ const Value t242991 = t_96987; ({ const Value t242992[] = {Value(function(w17093, "", 1, {}, 2))}; invoke(t242991, NM(16), SITE(156271), t242992, uint32_t(1)); }); }); ({ const Value t242994[] = {TX(197)}; invoke(t242993, NM(17), SITE(156272), t242994, uint32_t(1)); }); })}; invoke(t242989, NM(2), SITE(156273), t242990, uint32_t(1)); }); });
return Value(true);
}
}
Value now4_96984 = ({ const Value t242995 = global(NM(1028), SITE(156274)); invoke(t242995, NM(939), SITE(156275), nullptr, uint32_t(0)); }); Value sec7_96985 = ({ const Value t242996 = l_96981; ({ const Value t242997[] = {Value(function(w17094, "", 2, {}, 2)), Value(0.0)}; invoke(t242996, NM(498), SITE(156276), t242997, uint32_t(2)); }); });
(void)({ const Value t242998 = get(self, NM(182), SITE(156277)); ({ const Value t242999[] = {TX(14134), made(SHAPE(2359), {({ const Value t243000 = l_96981; ({ const Value t243001[] = {Value(function(w17095, "", 1, {}, 2))}; invoke(t243000, NM(16), SITE(156278), t243001, uint32_t(1)); }); }), ({ const Value t243002 = l_96981; ({ const Value t243003[] = {Value(function(w17096, "", 1, {}, 2))}; invoke(t243002, NM(16), SITE(156279), t243003, uint32_t(1)); }); }), cut3_96982})}; invoke(t242998, NM(2318), SITE(156280), t242999, uint32_t(2)); }); });
(void)({ const Value t243005 = add(({ Value t243004 = (truthy(cut3_96982) ? now4_96984 : Value(Jmax(num(now4_96984), num(get(self, NM(935), SITE(156281)))))); add(t243004, Value((num(sec7_96985) * 1000.0))); }), Value(250.0)); set(self, NM(935), t243005, SITE(156282)); t243005; });
(void)({ const Value t243006 = get(self, NM(935), SITE(156283)); set(self, NM(2103), t243006, SITE(156284)); t243006; });
(void)({ const Value t243007 = who4_96983; set(self, NM(909), t243007, SITE(156285)); t243007; });
(void)({ const Value t243008 = get(self, NM(1913), SITE(156286)); ({ const Value t243009[] = {({ const Value t243012 = ({ const Value t243010 = l_96981; ({ const Value t243011[] = {Value(function(w17097, "", 1, {}, 2))}; invoke(t243010, NM(16), SITE(156287), t243011, uint32_t(1)); }); }); ({ const Value t243013[] = {TX(197)}; invoke(t243012, NM(17), SITE(156288), t243013, uint32_t(1)); }); })}; invoke(t243008, NM(2), SITE(156289), t243009, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1913), SITE(156290)), SITE(156291)), Value(60.0), 1)) {
(void)({ const Value t243014 = get(self, NM(1913), SITE(156292)); invoke(t243014, NM(242), SITE(156293), nullptr, uint32_t(0)); });
}
return Value(true);
}
// function 146668
Value w17127(const Call& c) { (void)c;   const Value d_97074 = c.fn->held_()[0];  Value n3_97075 = c[0]; Value q2_97076 = c[1]; 
return Value((((num(n3_97075) * num(element(get(d_97074, NM(0), SITE(156471)), q2_97076))) * M_PI) / 30000.0));
}
// function 147242
Value w17169(const Call& c) { (void)c;   const Value now4_97313 = c.fn->held_()[0];  Value n3_97341 = c[0]; 
return ({ const Value t244041 = now4_97313; ({ const Value t244042[] = {Value(function(w17170, "", 2, {n3_97341}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t244041, NM(498), SITE(157177), t244042, uint32_t(2)); }); });
}
// site 147916
Value w17212(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t244955 = c[0]; if (t244955.undef()) t244955 = null; Value id_97594 = t244955; 
if (equal(({ const Value t244956 = get(self, NM(3775), SITE(157934)); !t244956.none() ? t244956 : null; }), id_97594)) {
return undefined;
}
(void)({ const Value t244957 = id_97594; set(self, NM(3775), t244957, SITE(157935)); t244957; });
(void)({ const Value t244958 = null; set(self, NM(119), t244958, SITE(157936)); t244958; });
return undefined;
}
// drift 148842
Value w17332(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_98286 = c[0]; Value v_98287 = c[1]; Value dt_98288 = c[2]; Value hold4_98289 = c[3]; Value s2_98290 = c[4]; Value goes2_98291 = c[5]; 
double way3_98292 = std::fabs(num(v_98287)); double dir_98293 = Jsign(num(v_98287));
if (((way3_98292 < 0.02) || less(dt_98288, Value(0.0), 2))) {
{
(void)({ const double t246482 = ({ const double t246481 = 0.0; set(self, NM(606), Value(t246481), SITE(159308)); t246481; }); set(self, NM(853), Value(t246482), SITE(159309)); t246482; });
if ((std::fabs(({ Value t246483 = get(self, NM(88), SITE(159310)); (num(t246483) - f17333(d_98286, goes2_98291)); })) < 0.001)) {
(void)({ const double t246484 = f17333(d_98286, goes2_98291); set(self, NM(88), Value(t246484), SITE(159311)); t246484; });
}
(void)({ const Value t246485 = get(self, NM(88), SITE(159312)); set(self, NM(854), t246485, SITE(159313)); t246485; });
return undefined;
}
}
{ double left_98299 = Jmin(num(dt_98288), 0.5);
for (; (left_98299 > 0.000001); (void)(left_98299 = (left_98299 - 0.01))) {
{
double h4_98300 = Jmin(0.01, left_98299); double x_98301 = (num(d_98286) - (num(v_98287) * left_98299)); double L3_98302 = (truthy(({ const Value t246487 = goes2_98291; !truthy(t246487) ? t246487 : Value(((x_98301 * Jsign(num(v_98287))) < 0.0)); })) ? Jmax(45.0, ((-26.0) - (x_98301 * Jsign(num(v_98287))))) : 120.0); double need3_98303 = ((5.2 * std::fabs(({ double t246489 = f17333(Value((truthy(({ const Value t246488 = goes2_98291; !truthy(t246488) ? t246488 : Value(((x_98301 * num(v_98287)) < 0.0)); })) ? 0.0 : (x_98301 + (num(v_98287) * G.EYE5_4493)))), goes2_98291); (t246489 - num(get(self, NM(88), SITE(159314)))); }))) * Jpow((way3_98292 / L3_98302), 2.0)); double most_98304 = Jmax(({ double t246490 = (9.81 * num(hold4_98289)); (t246490 * (1.0 - (0.4 * num(get(self, NM(1288), SITE(159315)))))); }), Jmin(30.0, need3_98303));
Value a2_98305 = ({ const Value t246491[] = {Value(({ double t246496 = (2.0 * ({ double t246494 = ({ double t246492 = f17334(x_98301, dir_98293, way3_98292, goes2_98291); (t246492 - num(get(self, NM(88), SITE(159316)))); }); (t246494 - ({ Value t246493 = get(self, NM(853), SITE(159317)); (num(t246493) * G.EYE5_4493); })); })); (t246496 / ({ double t246495 = G.EYE5_4493; (t246495 * G.EYE5_4493); })); })), Value((-most_98304)), Value(most_98304)}; call(G.clamp23_4494, undefined, t246491, uint32_t(3)); });
(void)({ const Value t246497 = self; const Value t246499 = get(t246497, NM(606), SITE(159318)); const Value t246500 = add(t246499, ({ const Value t246501[] = {Value((num(a2_98305) - num(get(self, NM(606), SITE(159319))))), Value(((-48.0) * h4_98300)), Value((48.0 * h4_98300))}; call(G.clamp23_4494, undefined, t246501, uint32_t(3)); })); set(t246497, NM(606), t246500, SITE(159320)); t246500; });
(void)({ const Value t246504 = ({ const Value t246502[] = {({ Value t246503 = get(self, NM(853), SITE(159321)); add(t246503, Value((num(get(self, NM(606), SITE(159322))) * h4_98300))); }), Value(((-0.38) * way3_98292)), Value((0.38 * way3_98292))}; call(G.clamp23_4494, undefined, t246502, uint32_t(3)); }); set(self, NM(853), t246504, SITE(159323)); t246504; });
(void)({ const Value t246505 = self; const Value t246507 = get(t246505, NM(88), SITE(159324)); const Value t246508 = add(t246507, Value((num(get(self, NM(853), SITE(159325))) * h4_98300))); set(t246505, NM(88), t246508, SITE(159326)); t246508; });
if (less(get(self, NM(88), SITE(159327)), Value((-0.9)), 0)) {
{
(void)({ const double t246509 = (-0.9); set(self, NM(88), Value(t246509), SITE(159328)); t246509; });
(void)({ const double t246510 = Jmax(0.0, num(get(self, NM(853), SITE(159329)))); set(self, NM(853), Value(t246510), SITE(159330)); t246510; });
}
}
}
} }
if (((!truthy(goes2_98291) && (std::fabs(num(get(self, NM(88), SITE(159331)))) < 0.004)) && (std::fabs(num(get(self, NM(853), SITE(159332)))) < 0.02))) {
(void)({ const double t246513 = ({ const double t246512 = ({ const double t246511 = 0.0; set(self, NM(606), Value(t246511), SITE(159333)); t246511; }); set(self, NM(853), Value(t246512), SITE(159334)); t246512; }); set(self, NM(88), Value(t246513), SITE(159335)); t246513; });
}
(void)({ const Value t246514 = get(self, NM(88), SITE(159336)); set(self, NM(854), t246514, SITE(159337)); t246514; });
{
double z_98306 = (30.0 - num(get(self, NM(88), SITE(159338)))); double D9_98307 = std::fabs(num(d_98286)); double hi_98308 = (((D9_98307 > 74.0) && less(Value(D9_98307), get(G.STOP_674, NM(100), SITE(159340)), 0)) ? ((30.0 - ({ Value t246516 = ({ const Value t246515[] = {d_98286}; call(G.slip_679, undefined, t246515, uint32_t(1)); }); (num(t246516) * num(get(G.STOP_674, NM(854), SITE(159339)))); })) + 2.4) : 40.0); Value near13_98309 = ({ const Value t246517[] = {({ const Value t246518 = get(self, NM(4), SITE(159341)); ({ const Value t246519[] = {s2_98290}; invoke(t246518, NM(116), SITE(159342), t246519, uint32_t(1)); }); })}; call(G.nearOf_239, undefined, t246517, uint32_t(1)); }); double out10_98310 = (less(get(self, NM(88), SITE(159343)), Value(0.5), 0) ? 0.0 : ({ double t246521 = Jmin(((z_98306 + 0.85) - hi_98308), ((num(near13_98309) - z_98306) + 0.85)); Jmax(t246521, ((num(({ const Value t246520[] = {d_98286}; call(G.tarmac_1009, undefined, t246520, uint32_t(1)); })) - z_98306) + 0.85)); }));
(void)({ const Value t246523 = ({ const Value t246522[] = {Value((out10_98310 / 0.9)), Value(0.0), Value(1.0)}; call(G.clamp23_4494, undefined, t246522, uint32_t(3)); }); set(self, NM(1288), t246523, SITE(159344)); t246523; });
}
return undefined;
}
// no 150608
Value w17505(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((1.0 - num(({ const Value t248957 = self; invoke(t248957, NM(1946), SITE(162070), nullptr, uint32_t(0)); }))));
}
// cap2 151535
Value w17553(const Call& c) { (void)c;     Value t_99119 = c[0]; 
return ({ Value t249369 = ({ const Value t249366 = element(t_99119, 0.0); invoke(t249366, NM(1564), SITE(162426), nullptr, uint32_t(0)); }); add(t249369, ({ const Value t249367 = t_99119; ({ const Value t249368[] = {Value(1.0)}; invoke(t249367, NM(211), SITE(162427), t249368, uint32_t(1)); }); })); });
}
// ask 151899
Value w17662(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(2452), TX(14803), TX(14804)}), listed({TX(14805), TX(14806), TX(14807)})})});
}
// ask 152309
Value w17779(const Call& c) { (void)c;     Value x_99339 = c[0]; 
Value e_99340 = get(get(get(x_99339, NM(77), SITE(162717)), NM(1984), SITE(162718)), NM(75), SITE(162719));
return ((equal(e_99340, TX(2964)) || equal(e_99340, TX(2965))) ? listed({TX(2), listed({listed({TX(2957), TX(15259), TX(15260)}), listed({TX(2482), TX(14654), TX(15261)})})}) : listed({TX(15262), listed({listed({TX(8546), TX(2788), TX(15263)}), listed({TX(4726), TX(15264), TX(15265)})})}));
}
// with 152353
Value w17798(const Call& c) { Globals& G = *now_; (void)c;     Value x_99350 = c[0]; 
return made(SHAPE(2453), {glue({TX(15317), (truthy(({ const Value t249526[] = {x_99350}; call(G.comes_4583, undefined, t249526, uint32_t(1)); })) ? TX(15318) : TX(2))})});
}
// function 153182
Value w17971(const Call& c) { (void)c;     Value q2_99651 = c[0]; 
return get(q2_99651, NM(525), SITE(163087));
}
// title 153611
Value w18059(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99749 = c[0]; 
return glue({TX(15411), ({ const Value t250182[] = {({ Value t250184; t250184 = ({ const Value t250187 = ({ const Value t250185 = get(s2_99749, NM(1391), SITE(163231)); ({ const Value t250186[] = {Value(function(w18060, "", 1, {s2_99749}, 2))}; invoke(t250185, NM(355), SITE(163232), t250186, uint32_t(1)); }); }); if (t250187.none()) goto L250183; get(t250187, NM(110), SITE(163233)); }); L250183: t250184; })}; call(G.ride4_4630, undefined, t250182, uint32_t(1)); })});
}
// title 153617
Value w18087(const Call& c) { (void)c;      
return TX(15427);
}
// event 155701
Value w18301(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100266 = c[0]; Value key7_100267 = c[1]; 
Value q2_100268 = f5078(s2_100266, key7_100267);
if (!truthy(q2_100268)) {
return ({ const Value t251913 = G.V2_4869; ({ const Value t251914[] = {s2_100266}; invoke(t251913, NM(1901), SITE(164684), t251914, uint32_t(1)); }); });
}
Value refs_100269 = ({ const Value t251915[] = {s2_100266}; call(G.refsOf_4856, undefined, t251915, uint32_t(1)); }); Value g_100270 = Value(array());
if (truthy(get(q2_100268, NM(910), SITE(164685)))) {
(void)({ const Value t251916 = g_100270; ({ const Value t251917[] = {made(SHAPE(2496), {get(q2_100268, NM(910), SITE(164686)), TX(2), listed({({ const Value t251918[] = {glue({TX(15748), ({ const Value t251919[] = {get(q2_100268, NM(910), SITE(164687))}; call(G.carName_4621, undefined, t251919, uint32_t(1)); })}), listed({TX(15749), key7_100267, TX(3315)}), made(SHAPE(2497), {TX(15750), Value(true)})}; call(G.ch_4861, undefined, t251918, uint32_t(3)); })})})}; invoke(t251916, NM(2), SITE(164688), t251917, uint32_t(1)); }); });
}
if (truthy(get(q2_100268, NM(236), SITE(164689)))) {
{
Value r_100271 = ({ Value t251920 = G.RIVALS_4668; element(t251920, get(get(q2_100268, NM(236), SITE(164690)), NM(1757), SITE(164691))); }); Value m3_100272 = ({ Value t251921 = get(s2_100266, NM(1951), SITE(164692)); element(t251921, get(get(q2_100268, NM(236), SITE(164693)), NM(1757), SITE(164694))); }); double k_100273 = num(element(({ const Value t251922 = key7_100267; ({ const Value t251923[] = {TX(115)}; invoke(t251922, NM(20), SITE(164695), t251923, uint32_t(1)); }); }), 1.0));
(void)({ const Value t251924 = g_100270; ({ const Value t251925[] = {made(SHAPE(2498), {get(r_100271, NM(115), SITE(164696)), glue({get(r_100271, NM(115), SITE(164697)), TX(2680), ({ const Value t251926[] = {get(r_100271, NM(110), SITE(164698))}; call(G.carName_4621, undefined, t251926, uint32_t(1)); })}), glue({get(r_100271, NM(48), SITE(164699)), TX(15751), ({ const Value t251927[] = {r_100271}; call(G.his_4677, undefined, t251927, uint32_t(1)); }), TX(197), ({ const Value t251928[] = {get(r_100271, NM(110), SITE(164700))}; call(G.ride4_4630, undefined, t251928, uint32_t(1)); }), TX(15601), ({ const Value t251929[] = {get(get(q2_100268, NM(236), SITE(164701)), NM(2088), SITE(164702))}; call(G.sec5_4606, undefined, t251929, uint32_t(1)); }), TX(15752), (truthy(get(m3_100272, NM(1125), SITE(164712))) ? glue({TX(15753), ({ const Value t251930[] = {(({ Value t251936 = get(m3_100272, NM(1125), SITE(164709)); less(t251936, Value((num(element(get(({ Value t251935 = G.T3_4620; element(t251935, get(r_100271, NM(110), SITE(164710))); }), NM(1861), SITE(164711)), 0.0)) * 1.3)), 1); }) ? Value(({ double t251934 = ({ Value t251932 = get(m3_100272, NM(1125), SITE(164703)); (num(t251932) * num(element(get(({ Value t251931 = G.T3_4620; element(t251931, get(r_100271, NM(110), SITE(164704))); }), NM(1861), SITE(164705)), 0.0))); }); (t251934 / num(element(get(({ Value t251933 = G.T3_4620; element(t251933, get(r_100271, NM(110), SITE(164706))); }), NM(1861), SITE(164707)), 2.0))); })) : get(m3_100272, NM(1125), SITE(164708)))}; call(G.sec5_4606, undefined, t251930, uint32_t(1)); }), TX(2801)}) : TX(2)), TX(197), (truthy(({ Value t251937 = get(m3_100272, NM(4), SITE(164716)); add(t251937, get(m3_100272, NM(183), SITE(164717))); })) ? glue({TX(15754), get(m3_100272, NM(183), SITE(164713)), TX(2680), (equal(get(r_100271, NM(3875), SITE(164714)), TX(1346)) ? TX(15344) : TX(15345)), TX(197), get(m3_100272, NM(4), SITE(164715)), TX(2801)}) : TX(15755)), (truthy(get(m3_100272, NM(2045), SITE(164721))) ? add(({ Value t251943 = add(add(TX(197), ({ const Value t251938[] = {({ const Value t251939[] = {r_100271}; call(G.he_4676, undefined, t251939, uint32_t(1)); })}; call(G.cap3_4678, undefined, t251938, uint32_t(1)); })), TX(15756)); add(t251943, ({ const Value t251940[] = {Value(({ Value t251942 = element(get(({ Value t251941 = G.T3_4620; element(t251941, get(r_100271, NM(110), SITE(164718))); }), NM(1861), SITE(164719)), 0.0); (num(t251942) * num(get(r_100271, NM(854), SITE(164720)))); }))}; call(G.sec5_4606, undefined, t251940, uint32_t(1)); })); }), TX(2801)) : TX(2)), (truthy(get(get(q2_100268, NM(236), SITE(164724)), NM(1186), SITE(164725))) ? add(add(TX(15757), get(get(q2_100268, NM(236), SITE(164722)), NM(1186), SITE(164723))), TX(15758)) : TX(2))}), get(r_100271, NM(110), SITE(164726)), ({ Arr* t251944 = array(3); t251944->push(({ const Value t251945[] = {TX(15759), listed({TX(14534), Value(k_100273), TX(2750)}), made(SHAPE(718), {TX(15760), (less(get(get(q2_100268, NM(236), SITE(164727)), NM(1964), SITE(164728)), Value(2.0), 3) ? TX(15761) : TX(2))})}; call(G.ch_4861, undefined, t251945, uint32_t(3)); })); spread(t251944, (truthy(get(get(q2_100268, NM(236), SITE(164734)), NM(808), SITE(164735))) ? Value(array()) : listed({({ const Value t251946[] = {TX(15762), listed({TX(14534), Value(k_100273), TX(15763)}), made(SHAPE(787), {(less(get(get(q2_100268, NM(236), SITE(164732)), NM(1964), SITE(164733)), Value(2.0), 3) ? TX(15761) : (({ double t251947 = (num(get(get(q2_100268, NM(236), SITE(164729)), NM(2067), SITE(164730))) * 2.0); less(Value(t251947), get(m3_100272, NM(2019), SITE(164731)), 1); }) ? TX(15624) : TX(2)))})}; call(G.ch_4861, undefined, t251946, uint32_t(3)); })}))); t251944->push(({ const Value t251948[] = {TX(15764), listed({TX(2783), Value(k_100273)})}; call(G.ch_4861, undefined, t251948, uint32_t(2)); })); Value{t251944}; })})}; invoke(t251924, NM(2), SITE(164736), t251925, uint32_t(1)); }); });
}
}
for (Walk t251949((truthy(get(q2_100268, NM(910), SITE(164737))) ? Value(array()) : refs_100269)); t251949.next();) { Value ref_100274 = t251949.now();
{
Value m3_100275 = f5086(s2_100266, key7_100267, ref_100274);
if (truthy(({ const bool t251952 = !truthy(get(m3_100275, NM(930), SITE(164738))); t251952 ? Value(t251952) : ({ const Value t251950 = regex(TX(15765), ""); ({ const Value t251951[] = {get(m3_100275, NM(854), SITE(164739))}; invoke(t251950, NM(210), SITE(164740), t251951, uint32_t(1)); }); }); }))) {
continue;
}
Value c2_100276 = get(m3_100275, NM(930), SITE(164741)); bool own__100277 = (!truthy(get(c2_100276, NM(1952), SITE(164742))) && !truthy(get(m3_100275, NM(1848), SITE(164743)))); Value txt_100278 = glue({(truthy(get(m3_100275, NM(1848), SITE(164749))) ? glue({get(({ Value t251953 = G.RIVALS_4668; element(t251953, get(get(m3_100275, NM(1848), SITE(164744)), NM(1757), SITE(164745))); }), NM(115), SITE(164746)), TX(15766), ({ const Value t251954[] = {get(get(m3_100275, NM(1848), SITE(164747)), NM(2028), SITE(164748))}; call(G.money_4604, undefined, t251954, uint32_t(1)); }), TX(15767)}) : TX(2)), (equal(get(q2_100268, NM(56), SITE(164751)), TX(3226)) ? ({ const Value t251955[] = {s2_100266, c2_100276, get(q2_100268, NM(1337), SITE(164750))}; call(G.hopeOf_4854, undefined, t251955, uint32_t(3)); }) : TX(2)), TX(15768), ({ const Value t251956[] = {({ const Value t251957[] = {c2_100276, get(q2_100268, NM(1337), SITE(164752)), get(q2_100268, NM(364), SITE(164753))}; call(G.expected_4712, undefined, t251957, uint32_t(3)); })}; call(G.sec5_4606, undefined, t251956, uint32_t(1)); }), TX(2683), ({ Value t251959 = made(SHAPE(2499), {TX(2), TX(15769), TX(15770), TX(15771)}); element(t251959, ({ const Value t251958[] = {c2_100276, get(q2_100268, NM(1337), SITE(164754)), get(q2_100268, NM(364), SITE(164755))}; call(G.basis_4714, undefined, t251958, uint32_t(3)); })); }), TX(15772), ({ const Value t251960[] = {get(c2_100276, NM(1840), SITE(164756))}; call(G.cond_4860, undefined, t251960, uint32_t(1)); }), TX(2680), ({ const Value t251962 = ({ const Value t251961[] = {get(c2_100276, NM(110), SITE(164757)), get(get(c2_100276, NM(1696), SITE(164758)), NM(56), SITE(164759))}; call(G.tyreName_4635, undefined, t251961, uint32_t(2)); }); invoke(t251962, NM(1980), SITE(164760), nullptr, uint32_t(0)); }), TX(15773), Value(Jround(num(get(get(c2_100276, NM(1696), SITE(164761)), NM(12), SITE(164762))))), TX(15774), (truthy(({ const Value t251964 = get(q2_100268, NM(236), SITE(164767)); !truthy(t251964) ? t251964 : get(get(q2_100268, NM(236), SITE(164768)), NM(932), SITE(164769)); })) ? glue({TX(197), (less(get(get(q2_100268, NM(236), SITE(164763)), NM(932), SITE(164764)), Value(0.0), 1) ? TX(15775) : TX(15776)), TX(197), ({ const Value t251963[] = {Value(std::fabs(num(get(get(q2_100268, NM(236), SITE(164765)), NM(932), SITE(164766)))))}; call(G.sec5_4606, undefined, t251963, uint32_t(1)); }), TX(3249)}) : TX(2))}); Value ch__100279 = Value(array());
Value fee_100280 = (truthy(get(m3_100275, NM(1848), SITE(164771))) ? Value(0.0) : get(m3_100275, NM(2096), SITE(164770))); Value r_100281 = Value(toStr(ref_100274));
if (!truthy(get(m3_100275, NM(2097), SITE(164772)))) {
(void)({ const Value t251965 = ch__100279; ({ const Value t251966[] = {({ const Value t251967[] = {(truthy(({ const bool t251968 = equal(get(q2_100268, NM(263), SITE(164773)), TX(2962)); !t251968 ? Value(t251968) : get(q2_100268, NM(236), SITE(164774)); })) ? TX(15777) : TX(13950)), listed({TX(15749), key7_100267, r_100281}), made(SHAPE(2500), {fee_100280, get(m3_100275, NM(854), SITE(164775)), Value((equal(get(q2_100268, NM(263), SITE(164776)), TX(2962)) ? 1.0 : 0.0)), Value(true), (truthy(get(q2_100268, NM(236), SITE(164782))) ? (truthy(get(get(q2_100268, NM(236), SITE(164779)), NM(808), SITE(164780))) ? TX(15778) : glue({TX(15779), ({ const Value t251969[] = {get(get(q2_100268, NM(236), SITE(164777)), NM(2067), SITE(164778))}; call(G.money_4604, undefined, t251969, uint32_t(1)); }), TX(2801)})) : ({ const Value t251970[] = {get(m3_100275, NM(531), SITE(164781))}; call(G.partsText_4825, undefined, t251970, uint32_t(1)); }))})}; call(G.ch_4861, undefined, t251967, uint32_t(3)); })}; invoke(t251965, NM(2), SITE(164783), t251966, uint32_t(1)); }); });
}
if ((((own__100277 && !truthy(get(q2_100268, NM(236), SITE(164784)))) && !equal(get(q2_100268, NM(56), SITE(164785)), TX(3228))) && !truthy(({ const Value t251971 = regex(TX(15780), ""); ({ const Value t251972[] = {get(m3_100275, NM(854), SITE(164786))}; invoke(t251971, NM(210), SITE(164787), t251972, uint32_t(1)); }); })))) {
(void)({ const Value t251973 = ch__100279; ({ const Value t251974[] = {({ const Value t251975[] = {TX(15781), listed({TX(15749), key7_100267, r_100281, Value(1.0)}), made(SHAPE(2501), {add(fee_100280, ({ const Value t251976[] = {s2_100266, c2_100276}; call(G.premiumOf_4816, undefined, t251976, uint32_t(2)); })), get(m3_100275, NM(2097), SITE(164788)), ({ const Value t251979 = get(m3_100275, NM(854), SITE(164789)); truthy(t251979) ? t251979 : (({ Value t251978 = get(s2_100266, NM(2030), SITE(164790)); less(t251978, ({ const Value t251977[] = {s2_100266}; call(G.stamp2_4718, undefined, t251977, uint32_t(1)); }), 1); }) ? TX(3313) : TX(2)); }), glue({({ const Value t251980[] = {({ Arr* t251981 = array(2); spread(t251981, get(m3_100275, NM(531), SITE(164791))); t251981->push(listed({TX(15782), ({ const Value t251982[] = {s2_100266, c2_100276}; call(G.premiumOf_4816, undefined, t251982, uint32_t(2)); })})); Value{t251981}; })}; call(G.partsText_4825, undefined, t251980, uint32_t(1)); }), TX(2762), (truthy(get(m3_100275, NM(2097), SITE(164792))) ? TX(15783) : TX(2)), TX(15784), ({ const Value t251983[] = {({ const Value t251984[] = {s2_100266, c2_100276}; call(G.riskOf_4817, undefined, t251984, uint32_t(2)); })}; call(G.money_4604, undefined, t251983, uint32_t(1)); }), TX(15785)})})}; call(G.ch_4861, undefined, t251975, uint32_t(3)); })}; invoke(t251973, NM(2), SITE(164793), t251974, uint32_t(1)); }); });
}
for (Walk t251985((truthy(({ const Value t251986 = regex(TX(3657), ""); ({ const Value t251987[] = {get(m3_100275, NM(854), SITE(164795))}; invoke(t251986, NM(210), SITE(164796), t251987, uint32_t(1)); }); })) ? get(m3_100275, NM(1888), SITE(164794)) : Value(array()))); t251985.next();) { Value k_100282 = t251985.now();
(void)({ const Value t251988 = ch__100279; ({ const Value t251989[] = {({ const Value t251990[] = {get(element(G.GEAR_4720, k_100282), NM(64), SITE(164797)), listed({TX(2630), k_100282, get(c2_100276, NM(49), SITE(164798))}), made(SHAPE(2502), {get(element(G.GEAR_4720, k_100282), NM(477), SITE(164799)), ({ const Value t251991 = get(element(G.GEAR_4720, k_100282), NM(1958), SITE(164800)); truthy(t251991) ? t251991 : Value(0.0); }), glue({TX(15786), get(element(G.GEAR_4720, k_100282), NM(2055), SITE(164801)), TX(2801)})})}; call(G.ch_4861, undefined, t251990, uint32_t(3)); })}; invoke(t251988, NM(2), SITE(164802), t251989, uint32_t(1)); }); });
}
(void)({ const Value t251992 = g_100270; ({ const Value t251993[] = {made(SHAPE(2503), {get(c2_100276, NM(110), SITE(164803)), ({ const Value t251994[] = {c2_100276}; call(G.coatOf_4694, undefined, t251994, uint32_t(1)); }), get(c2_100276, NM(49), SITE(164804)), (truthy(get(m3_100275, NM(854), SITE(164806))) ? Value((-1.0)) : (truthy(get(m3_100275, NM(1848), SITE(164805))) ? Value(0.0) : ({ const Value t251995[] = {c2_100276, q2_100268}; call(G.suits2_4855, undefined, t251995, uint32_t(2)); }))), (truthy(get(m3_100275, NM(1848), SITE(164814))) ? glue({get(({ Value t251996 = G.RIVALS_4668; element(t251996, get(get(m3_100275, NM(1848), SITE(164807)), NM(1757), SITE(164808))); }), NM(115), SITE(164809)), TX(3081), ({ const Value t251997[] = {get(c2_100276, NM(110), SITE(164810))}; call(G.carName_4621, undefined, t251997, uint32_t(1)); })}) : (truthy(get(c2_100276, NM(1952), SITE(164813))) ? glue({({ const Value t251998[] = {get(c2_100276, NM(110), SITE(164811))}; call(G.carName_4621, undefined, t251998, uint32_t(1)); }), TX(15787)}) : ({ const Value t251999[] = {get(c2_100276, NM(110), SITE(164812))}; call(G.ours2_4624, undefined, t251999, uint32_t(1)); }))), add(txt_100278, (truthy(({ const Value t252000[] = {s2_100266, q2_100268, c2_100276}; call(G.isThere_4823, undefined, t252000, uint32_t(3)); })) ? TX(15788) : TX(2))), ch__100279})}; invoke(t251992, NM(2), SITE(164815), t251993, uint32_t(1)); }); });
}
}
(void)({ const Value t252001 = g_100270; ({ const Value t252002[] = {Value(function(w18302, "", 2, {}, 2))}; invoke(t252001, NM(67), SITE(164816), t252002, uint32_t(1)); }); });
if (truthy(get(q2_100268, NM(1448), SITE(164817)))) {
{
for (Walk t252003(get(s2_100266, NM(1391), SITE(164818))); t252003.next();) { Value c2_100285 = t252003.now();
if (truthy(({ const Value t252008 = ({ const Value t252006 = ({ const Value t252004[] = {get(c2_100285, NM(110), SITE(164819))}; call(G.roadable_4691, undefined, t252004, uint32_t(1)); }); !truthy(t252006) ? t252006 : ({ const Value t252005[] = {s2_100266, c2_100285}; call(G.ready6_4716, undefined, t252005, uint32_t(2)); }); }); !truthy(t252008) ? t252008 : Value(!truthy(({ const Value t252007[] = {s2_100266, q2_100268, c2_100285}; call(G.isThere_4823, undefined, t252007, uint32_t(3)); }))); }))) {
(void)({ Value t252010; t252010 = ({ const Value t252014 = ({ const Value t252013 = ({ const Value t252011 = g_100270; ({ const Value t252012[] = {Value(function(w18303, "", 1, {c2_100285}, 2))}; invoke(t252011, NM(355), SITE(164820), t252012, uint32_t(1)); }); }); if (t252013.none()) goto L252009; get(t252013, NM(1953), SITE(164821)); }); ({ const Value t252015[] = {made(SHAPE(2504), {TX(15789), get(c2_100285, NM(49), SITE(164822)), get(q2_100268, NM(1448), SITE(164823)), Value(1.0), glue({({ const Value t252016[] = {Value((num(get(q2_100268, NM(1501), SITE(164824))) * 2.0))}; call(G.kms_4859, undefined, t252016, uint32_t(1)); }), TX(15790), ({ const Value t252017[] = {({ const Value t252018[] = {s2_100266, c2_100285, Value((num(get(q2_100268, NM(1501), SITE(164825))) * 2.0)), get(q2_100268, NM(1448), SITE(164826))}; call(G.fuelBill_4758, undefined, t252018, uint32_t(4)); })}; call(G.money_4604, undefined, t252017, uint32_t(1)); }), TX(15791), ({ const Value t252019[] = {Value(6.0)}; call(G.kms_4859, undefined, t252019, uint32_t(1)); }), TX(15792)}), (truthy(get(s2_100266, NM(1958), SITE(164827))) ? TX(2) : TX(2925))})}; invoke(t252014, NM(2), SITE(164828), t252015, uint32_t(1)); }); }); L252009: t252010; });
}
}
}
}
if ((!truthy(lengthOf(g_100270, SITE(164829))) || (!truthy(lengthOf(refs_100269, SITE(164830))) && !truthy(get(q2_100268, NM(910), SITE(164831)))))) {
(void)({ const Value t252020 = g_100270; ({ const Value t252021[] = {made(SHAPE(708), {TX(15793), TX(15794), listed({({ const Value t252022[] = {TX(15795), listed({TX(3634)})}; call(G.go_4862, undefined, t252022, uint32_t(2)); }), ({ const Value t252023[] = {TX(15796), listed({TX(3634)})}; call(G.go_4862, undefined, t252023, uint32_t(2)); })})})}; invoke(t252020, NM(2), SITE(164832), t252021, uint32_t(1)); }); });
}
return made(SHAPE(2505), {TX(3621), get(q2_100268, NM(64), SITE(164833)), get(q2_100268, NM(263), SITE(164834)), ({ const Value t252025 = glue({get(q2_100268, NM(37), SITE(164835)), TX(197), ({ const Value t252024[] = {q2_100268, s2_100266}; call(G.paid_4866, undefined, t252024, uint32_t(2)); })}); invoke(t252025, NM(1056), SITE(164836), nullptr, uint32_t(0)); }), listed({listed({TX(15797), (truthy(get(q2_100268, NM(2018), SITE(164838))) ? ({ const Value t252026[] = {get(q2_100268, NM(2018), SITE(164837))}; call(G.money_4604, undefined, t252026, uint32_t(1)); }) : TX(203))}), listed({TX(3653), ({ const Value t252027[] = {get(s2_100266, NM(885), SITE(164839))}; call(G.money_4604, undefined, t252027, uint32_t(1)); })})}), g_100270});
}
// function 155797
Value w18352(const Call& c) { (void)c;   const Value s2_100364 = c.fn->held_()[0]; const Value c2_100367 = c.fn->held_()[1]; const Value j_100386 = c.fn->held_()[2];  Value h4_100388 = c[0]; 
return made(SHAPE(2532), {h4_100388, f5066(s2_100364, c2_100367, j_100386, h4_100388)});
}
// open 155938
Value w18441(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_100533 = c[0]; 
const Value t253144 = get(self, NM(3526), SITE(165916)); needObject(t253144); Value S37_100534 = get(t253144, NM(601), SITE(165917)); Value keepWear2_100535 = get(t253144, NM(3901), SITE(165918)); Value host4_100536 = get(t253144, NM(2192), SITE(165919));
(void)call(keepWear2_100535, undefined, nullptr, uint32_t(0));
(void)({ const Value t253145 = self; invoke(t253145, NM(2103), SITE(165920), nullptr, uint32_t(0)); });
(void)({ const Value t253146 = made(SHAPE(2554), {get(S37_100534, NM(110), SITE(165921)), get(S37_100534, NM(1019), SITE(165922)), get(S37_100534, NM(1337), SITE(165923)), get(S37_100534, NM(2327), SITE(165924)), get(S37_100534, NM(422), SITE(165925)), get(S37_100534, NM(1738), SITE(165926))}); set(self, NM(1379), t253146, SITE(165927)); t253146; });
(void)({ const Value t253148 = ({ Obj* t253147 = object(6); t253147->put(NM(3902), Value(0.0)); t253147->put(NM(2070), Value(0.0)); t253147->put(NM(2069), Value(0.0)); t253147->put(NM(1307), Value(0.0)); t253147->put(NM(115), Value(0.0)); copyInto(t253147, o_100533); Value{t253147}; }); set(S37_100534, NM(1784), t253148, SITE(165928)); t253148; });
(void)({ const Value t253149 = get(get(o_100533, NM(930), SITE(165929)), NM(110), SITE(165930)); set(S37_100534, NM(110), t253149, SITE(165931)); t253149; });
(void)({ const Value t253150 = ({ 0.0; undefined; }); set(S37_100534, NM(2321), t253150, SITE(165932)); t253150; });
(void)({ const Value t253151 = host4_100536; ({ const Value t253152[] = {TX(2669), made(SHAPE(61), {Value(false)})}; invoke(t253151, NM(2318), SITE(165933), t253152, uint32_t(2)); }); });
return undefined;
}
// function 156800
Value w18510(const Call& c) { (void)c;     Value p2_100710 = c[0]; 
(void)({ const Value t253703 = p2_100710; ({ const Value t253704[] = {Value((-0.37)), Value((-0.28)), Value(function(w18511, "", 1, {}, 2))}; invoke(t253703, NM(431), SITE(166652), t253704, uint32_t(3)); }); });
(void)({ const Value t253705 = p2_100710; ({ const Value t253706[] = {Value(0.0), Value(0.0), Value(0.012), TX(1685)}; invoke(t253705, NM(112), SITE(166653), t253706, uint32_t(4)); }); });
return undefined;
}
// function 156891
Value w18541(const Call& c) { (void)c;     Value c2_100772 = c[0]; 
const Value t253849 = listOf(({ const Value t253848 = get(get(c2_100772, NM(77), SITE(166821)), NM(3919), SITE(166822)); truthy(t253848) ? t253848 : listed({get(get(c2_100772, NM(633), SITE(166823)), NM(1548), SITE(166824)), Value(2.0)}); })); Value a2_100773 = element(t253849, 0.0); Value b_100774 = element(t253849, 1.0); double u_100775 = (num(get(c2_100772, NM(122), SITE(166825))) * 2.1); Value X_100776 = add(add(a2_100773, Value((std::cos(u_100775) * 0.22))), Value((0.05 * std::sin((u_100775 * 3.7))))); Value Y_100777 = add(b_100774, Value((std::sin((u_100775 * 1.31)) * 0.15)));
(void)({ const Value t253850 = get(c2_100772, NM(221), SITE(166826)); ({ const Value t253851[] = {({ const Value t253852 = c2_100772; ({ const Value t253853[] = {X_100776}; invoke(t253852, NM(83), SITE(166827), t253853, uint32_t(1)); }); }), Value(({ Value t253854 = get(get(c2_100772, NM(2206), SITE(166828)), NM(88), SITE(166829)); (num(t253854) - (num(Y_100777) * num(get(get(c2_100772, NM(2206), SITE(166830)), NM(135), SITE(166831))))); })), Value(function(w18542, "", 1, {c2_100772}, 2))}; invoke(t253850, NM(53), SITE(166832), t253851, uint32_t(3)); }); });
return undefined;
}
// function 157308
Value w18580(const Call& c) { (void)c;     Value c2_100927 = c[0]; 
return ({ const Value t254270 = get(c2_100927, NM(1493), SITE(167208)); ({ const Value t254271[] = {get(c2_100927, NM(7), SITE(167209))}; invoke(t254270, NM(1999), SITE(167210), t254271, uint32_t(1)); }); });
}
// function 157373
Value w18600(const Call& c) { (void)c;   const Value c2_100963 = c.fn->held_()[0];  Value p_100964 = c[0]; 
(void)({ const Value t254368 = p_100964; ({ const Value t254369[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.13), TX(1735), Value(1.0), Value(0.02)}; invoke(t254368, NM(126), SITE(167342), t254369, uint32_t(7)); }); });
(void)({ const Value t254370 = p_100964; ({ const Value t254371[] = {listed({listed({Value(0.07), Value(0.03)}), listed({Value(0.19), Value(0.16)})}), TX(1735), Value(0.02)}; invoke(t254370, NM(255), SITE(167343), t254371, uint32_t(3)); }); });
double u_100965 = Jmod(num(get(c2_100963, NM(122), SITE(167344))), 6.0);
if ((u_100965 < 0.5)) {
(void)({ const Value t254372 = p_100964; ({ const Value t254373[] = {Value(0.2), Value((0.15 - ((u_100965 * u_100965) * 0.6))), Value(0.006), Value(0.01), TX(3727), Value(0.0)}; invoke(t254372, NM(216), SITE(167345), t254373, uint32_t(6)); }); });
}
return undefined;
}
// function 158706
Value w18821(const Call& c) { (void)c;      
return Value(1.0);
}
// rest 158734
Value w18843(const Call& c) { Globals& G = *now_; (void)c;      
return G.rest4_5076;
}
// key 158752
Value w18856(const Call& c) { Globals& G = *now_; (void)c;      
return G.key5_5027;
}
// mixc15 158766
Value w18865(const Call& c) { (void)c;     Value a2_101465 = c[0]; Value b_101466 = c[1]; Value u_101467 = c[2]; 
return ({ const Value t255616 = a2_101465; ({ const Value t255617[] = {Value(function(w18866, "", 2, {b_101466, u_101467}, 2))}; invoke(t255616, NM(16), SITE(168212), t255617, uint32_t(1)); }); });
}
// function 159884
Value w18955(const Call& c) { (void)c;   const double o_101713 = num(c.fn->held_()[0]);  Value p_101715 = c[0]; 
(void)({ const Value t256341 = p_101715; ({ const Value t256342[] = {Value((-0.63)), Value((-0.05)), Value(1.26), Value(0.05), TX(5974)}; invoke(t256341, NM(126), SITE(168736), t256342, uint32_t(5)); }); });
(void)({ const Value t256343 = p_101715; ({ const Value t256344[] = {Value((-0.6)), Value((-0.085)), Value(1.2), Value(0.035), ((o_101713 > 0.5) ? TX(16507) : TX(4230)), Value(0.0)}; invoke(t256343, NM(126), SITE(168737), t256344, uint32_t(6)); }); });
if ((o_101713 > 0.3)) {
{
(void)({ const Value t256345 = p_101715; ({ const Value t256346[] = {Value(0.0), Value((-0.2)), Value(1.5), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.34 * o_101713)), Value(0.5)}; invoke(t256345, NM(314), SITE(168738), t256346, uint32_t(6)); }); });
(void)({ const Value t256347 = p_101715; ({ const Value t256348[] = {Value(0.0), Value((-1.3)), Value(1.8), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.13 * o_101713)), Value(1.2)}; invoke(t256347, NM(314), SITE(168739), t256348, uint32_t(6)); }); });
}
}
return undefined;
}
// function 159966
Value w18980(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101761 = c[0]; 
Value q2_101762 = get(get(get(c2_101761, NM(633), SITE(168869)), NM(53), SITE(168870)), NM(3949), SITE(168871));
if (!truthy(q2_101762)) {
return undefined;
}
(void)({ const Value t256470 = get(c2_101761, NM(221), SITE(168872)); ({ const Value t256471[] = {({ const Value t256472 = c2_101761; ({ const Value t256473[] = {add(get(q2_101762, NM(7), SITE(168873)), Value(1.28))}; invoke(t256472, NM(83), SITE(168874), t256473, uint32_t(1)); }); }), Value(({ Value t256475 = get(get(c2_101761, NM(2206), SITE(168875)), NM(88), SITE(168876)); (num(t256475) - ({ double t256474 = (G.HIGH8_5044 - 0.02); (t256474 * num(get(get(c2_101761, NM(2206), SITE(168877)), NM(135), SITE(168878)))); })); })), Value(function(w18981, "", 1, {c2_101761}, 2))}; invoke(t256470, NM(53), SITE(168879), t256471, uint32_t(3)); }); });
return undefined;
}
// hired 160090
Value w18991(const Call& c) { Globals& G = *now_; (void)c;     Value a2_101792 = c[0]; Value H6_101793 = c[1]; 
return (truthy(({ const Value t256551[] = {H6_101793, TX(2155)}; call(G.has8_5052, undefined, t256551, uint32_t(2)); })) ? a2_101792 : ({ Obj* t256550 = object(2); copyInto(t256550, a2_101792); t256550->put(NM(53), Value(function(w18992, "at", 1, {a2_101792}, 2))); Value{t256550}; }));
}
// function 162247
Value w19208(const Call& c) { (void)c;   const Value who4_102371 = c.fn->held_()[0]; const Value when_102372 = c.fn->held_()[1];  Value l_102373 = c[0]; 
return Value((equal(element(l_102373, 1.0), who4_102371) && equal(element(l_102373, 2.0), when_102372)));
}
// function 162823
Value w19359(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_102738 = c.fn->held_()[0];  Value k_102741 = c[0]; 
return ({ const Value t258869 = ({ const Value t258867 = self; ({ const Value t258868[] = {k_102741}; invoke(t258867, NM(57), SITE(170539), t258868, uint32_t(1)); }); }); !truthy(t258869) ? t258869 : Value(!equal(k_102741, element(get(self, NM(1271), SITE(170540)), id_102738))); });
}
// room 162901
Value w19363(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* kind3_102779 = box(c[0]); 
Value x_102780 = get(self, NM(1992), SITE(170634));
if (!truthy(get(self, NM(924), SITE(170635)))) {
{
(void)({ const Value t258987 = ({ const Value t258986 = x_102780; invoke(t258986, NM(3643), SITE(170636), nullptr, uint32_t(0)); }); set(self, NM(924), t258987, SITE(170637)); t258987; });
(void)({ Value t258990 = get(get(self, NM(924), SITE(170639)), NM(627), SITE(170640)); ({ const Value t258989 = ({ const Value t258988 = self; invoke(t258988, NM(627), SITE(170638), nullptr, uint32_t(0)); }); set(t258990, NM(495), t258989, SITE(170641)); t258989; }); });
(void)({ const Value t258991 = get(self, NM(924), SITE(170642)); ({ const Value t258992[] = {get(x_102780, NM(3633), SITE(170643))}; invoke(t258991, NM(3635), SITE(170644), t258992, uint32_t(1)); }); });
(void)({ const Value t258993 = get(self, NM(924), SITE(170645)); set(self, NM(588), t258993, SITE(170646)); t258993; });
if (truthy(get(x_102780, NM(3636), SITE(170647)))) {
{
Value m3_102781 = ({ const Value t258995 = ({ const Value t258994 = x_102780; invoke(t258994, NM(3636), SITE(170648), nullptr, uint32_t(0)); }); set(self, NM(588), t258995, SITE(170649)); t258995; });
(void)({ const double t258996 = (-14.0); set(get(m3_102781, NM(3637), SITE(170650)), NM(495), Value(t258996), SITE(170651)); t258996; });
(void)({ const double t258997 = 8.0; set(get(m3_102781, NM(658), SITE(170652)), NM(495), Value(t258997), SITE(170653)); t258997; });
(void)({ const double t258998 = 2.5; set(get(m3_102781, NM(1865), SITE(170654)), NM(495), Value(t258998), SITE(170655)); t258998; });
(void)({ const double t258999 = 0.004; set(get(m3_102781, NM(3638), SITE(170656)), NM(495), Value(t258999), SITE(170657)); t258999; });
(void)({ const double t259000 = 0.16; set(get(m3_102781, NM(3639), SITE(170658)), NM(495), Value(t259000), SITE(170659)); t259000; });
(void)({ const Value t259001 = m3_102781; ({ const Value t259002[] = {get(self, NM(924), SITE(170660))}; invoke(t259001, NM(3635), SITE(170661), t259002, uint32_t(1)); }); });
}
}
}
}
(void)(kind3_102779->v = ({ const Value t259003[] = {kind3_102779->v}; call(G.echoOf_5191, undefined, t259003, uint32_t(1)); }));
return ({ const Value t259005 = get(self, NM(1586), SITE(170662)); const Value t259006 = kind3_102779->v; Value t259004 = element(t259005, t259006); if (!truthy(t259004)) { t259004 = ({ const Value t259007 = Value(function(w19364, "", 0, {x_102780, Value(reinterpret_cast<uint64_t>(kind3_102779), 0), self}, 2)); call(t259007, undefined, nullptr, uint32_t(0)); }); put(t259005, t259006, t259004); } t259004; });
}
// function 163636
Value w19457(const Call& c) { Globals& G = *now_; (void)c;   const Value l_103014 = c.fn->held_()[0]; const Value V3_103013 = c.fn->held_()[1];  Value m3_103019 = c[0]; Value n3_103020 = c[1]; 
return ({ const Value t259995 = l_103014; ({ const Value t259996[] = {made(SHAPE(2578), {add(TX(2114), n3_103020), ({ const Value t259997 = V3_103013; ({ const Value t259998[] = {Value((num(m3_103019) - 0.6))}; invoke(t259997, NM(83), SITE(171639), t259998, uint32_t(1)); }); }), Value(({ Value t260000 = get(V3_103013, NM(88), SITE(171640)); (num(t260000) - ({ double t259999 = (G.HIGH5_4895 - 0.25); (t259999 * num(get(V3_103013, NM(135), SITE(171641)))); })); })), Value((1.2 * num(get(V3_103013, NM(135), SITE(171642))))), Value((0.25 * num(get(V3_103013, NM(135), SITE(171643)))))})}; invoke(t259995, NM(2), SITE(171644), t259996, uint32_t(1)); }); });
}
// function 164098
Value w19549(const Call& c) { (void)c;   const Value next3_103298 = c.fn->held_()[0];  Value c3_103309 = c[0]; 
return Value((!truthy(get(c3_103309, NM(1952), SITE(172583))) && !truthy(({ const Value t260946 = get(next3_103298, NM(1391), SITE(172584)); ({ const Value t260947[] = {Value(function(w19550, "", 1, {c3_103309}, 2))}; invoke(t260946, NM(55), SITE(172585), t260947, uint32_t(1)); }); }))));
}
// function 164292
Value w19581(const Call& c) { Globals& G = *now_; (void)c;   const Value w_103395 = c.fn->held_()[0]; const Value h4_103396 = c.fn->held_()[1]; const Value s2_103397 = c.fn->held_()[2];  Value p2_103398 = c[0]; 
(void)({ const Value t261157 = p2_103398; ({ const Value t261158[] = {Value((num(w_103395) / 2.0)), Value((num(w_103395) * 0.55)), Value(0.4)}; invoke(t261157, NM(315), SITE(172792), t261158, uint32_t(3)); }); });
(void)({ const Value t261159 = p2_103398; ({ const Value t261160[] = {Value(0.0), Value(0.0), w_103395, h4_103396, TX(16791), G.INK14_5231, Value(0.01)}; invoke(t261159, NM(126), SITE(172793), t261160, uint32_t(7)); }); });
(void)({ const Value t261161 = p2_103398; ({ const Value t261162[] = {Value(((num(w_103395) / 2.0) - 0.03)), Value(0.0), Value(0.06), h4_103396, TX(16792), Value(0.0)}; invoke(t261161, NM(126), SITE(172794), t261162, uint32_t(6)); }); });
(void)({ const Value t261163 = p2_103398; ({ const Value t261164[] = {Value(0.0), Value((num(h4_103396) - 0.05)), w_103395, Value(0.05), TX(16793), Value(0.0)}; invoke(t261163, NM(126), SITE(172795), t261164, uint32_t(6)); }); });
(void)({ const Value t261165 = p2_103398; ({ const Value t261166[] = {s2_103397, Value((num(w_103395) / 2.0)), Value((num(h4_103396) * 0.32)), Value(0.075), TX(16794), TX(11), Value(600.0)}; invoke(t261165, NM(122), SITE(172796), t261166, uint32_t(7)); }); });
return undefined;
}
// scene2 164381
Value w19604(const Call& c) { Globals& G = *now_; (void)c;     Value d_103455 = c[0]; Value play_103456 = c[1]; Value t261268 = c[2]; if (t261268.undef()) t261268 = Value(15.4); Value hour_103457 = t261268; 
return made(SHAPE(2685), {TX(2201), (equal(get(d_103455, NM(75), SITE(172873)), TX(4557)) ? TX(1966) : get(({ Value t261269 = G.SELLERS_5240; element(t261269, get(d_103455, NM(100), SITE(172871))); }), NM(929), SITE(172872))), get(d_103455, NM(110), SITE(172874)), get(d_103455, NM(1021), SITE(172875)), get(d_103455, NM(1901), SITE(172876)), get(d_103455, NM(1342), SITE(172877)), Value(0.0), hour_103457, play_103456});
}
// function 164382
Value w19607(const Call& c) { (void)c;   const Value G16_103458 = c.fn->held_()[0]; const Value m3_103459 = c.fn->held_()[1]; const Value t_103460 = c.fn->held_()[2];  Value p_103463 = c[0]; 
return f5883(p_103463, G16_103458, m3_103459, t_103460);
}
// start 164715
Value w19648(const Call& c) { Globals& G = *now_; (void)c;     Value d_103566 = c[0]; 
return made(SHAPE(2611), {TX(16836), listed({({ const Value t261441[] = {d_103566, made(SHAPE(2690), {get(d_103566, NM(419), SITE(172998)), get(d_103566, NM(447), SITE(172999)), Value(17.0), Value(function(w19649, "play", 1, {d_103566}, 2))})}; call(G.at13_5272, undefined, t261441, uint32_t(2)); }), ({ const Value t261442[] = {d_103566, made(SHAPE(2691), {TX(3335), Value(17.4), Value(0.0), Value(function(w19650, "play", 1, {d_103566}, 2))})}; call(G.at13_5272, undefined, t261442, uint32_t(2)); })})});
}
// play 164717
Value w19653(const Call& c) { (void)c;   const Value d_103570 = c.fn->held_()[0];  Value c2_103571 = c[0]; 
return f5955(c2_103571, d_103570);
}
// table 166115
Value w19834(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t263445 = self; needObject(t263445); Value L3_104263 = get(t263445, NM(171), SITE(174460)); Value w_104264 = get(t263445, NM(4), SITE(174461)); Value h4_104265 = get(t263445, NM(182), SITE(174462)); Value pd_104266 = get(t263445, NM(3792), SITE(174463)); double H6_104267 = (num(h4_104265) - num(get(L3_104263, NM(830), SITE(174464)))); Value c2_104268 = ({ const Value t263446 = self; ({ const Value t263447[] = {Value((num(w_104264) * num(pd_104266))), Value(((H6_104267 + 2.0) * num(pd_104266)))}; invoke(t263446, NM(1498), SITE(174465), t263447, uint32_t(2)); }); }); Value x_104269 = ({ const Value t263448 = c2_104268; ({ const Value t263449[] = {TX(19)}; invoke(t263448, NM(41), SITE(174466), t263449, uint32_t(1)); }); }); Value R3_104270 = ({ const Value t263450[] = {Value(11.0)}; call(G.rng8_5348, undefined, t263450, uint32_t(1)); }); double vx_104271 = (num(w_104264) / 2.0); double hz_104272 = ({ Value t263451 = get(L3_104263, NM(2466), SITE(174467)); (num(t263451) - num(get(L3_104263, NM(830), SITE(174468)))); });
(void)({ const Value t263452 = x_104269; ({ const Value t263453[] = {pd_104266, pd_104266}; invoke(t263452, NM(155), SITE(174469), t263453, uint32_t(2)); }); });
(void)({ const Value t263454 = x_104269; ({ const Value t263455[] = {Value(0.0), Value(2.0)}; invoke(t263454, NM(180), SITE(174470), t263455, uint32_t(2)); }); });
(void)({ const Value t263456 = TX(17065); set(x_104269, NM(25), t263456, SITE(174471)); t263456; });
(void)({ const Value t263457 = x_104269; ({ const Value t263458[] = {Value(0.0), Value(0.0), w_104264, Value(H6_104267)}; invoke(t263457, NM(44), SITE(174472), t263458, uint32_t(4)); }); });
double n3_104274 = (truthy(get(self, NM(450), SITE(174473))) ? 15.0 : 9.0); double W8_104275 = ((num(w_104264) * 1.9) / n3_104274);
{ double i_104281 = (-1.0);
for (; (i_104281 <= n3_104274); (i_104281 = (i_104281 + 1.0))) {
{
double a2_104282 = ({ double t263460 = (vx_104271 - (num(w_104264) * 0.95)); (t263460 + (i_104281 * W8_104275)); }); double b_104283 = (a2_104282 + W8_104275);
(void)({ const Value t263461 = x_104269; invoke(t263461, NM(159), SITE(174474), nullptr, uint32_t(0)); });
(void)({ const Value t263462 = x_104269; ({ const Value t263463[] = {Value(f19835(a2_104282, 0.0, vx_104271, hz_104272, H6_104267)), Value(0.0)}; invoke(t263462, NM(166), SITE(174475), t263463, uint32_t(2)); }); });
(void)({ const Value t263464 = x_104269; ({ const Value t263465[] = {Value(f19835(b_104283, 0.0, vx_104271, hz_104272, H6_104267)), Value(0.0)}; invoke(t263464, NM(165), SITE(174476), t263465, uint32_t(2)); }); });
(void)({ const Value t263466 = x_104269; ({ const Value t263467[] = {Value(f19835(b_104283, H6_104267, vx_104271, hz_104272, H6_104267)), Value(H6_104267)}; invoke(t263466, NM(165), SITE(174477), t263467, uint32_t(2)); }); });
(void)({ const Value t263468 = x_104269; ({ const Value t263469[] = {Value(f19835(a2_104282, H6_104267, vx_104271, hz_104272, H6_104267)), Value(H6_104267)}; invoke(t263468, NM(165), SITE(174478), t263469, uint32_t(2)); }); });
(void)({ const Value t263470 = x_104269; invoke(t263470, NM(164), SITE(174479), nullptr, uint32_t(0)); });
(void)({ const Value t263473 = glue({TX(85), (less(call(R3_104270, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17066) : TX(17067)), TX(1), ({ const Value t263471 = Value((0.05 + (0.16 * num(call(R3_104270, undefined, nullptr, uint32_t(0)))))); ({ const Value t263472[] = {Value(3.0)}; invoke(t263471, NM(174), SITE(174480), t263472, uint32_t(1)); }); }), TX(21)}); set(x_104269, NM(25), t263473, SITE(174481)); t263473; });
(void)({ const Value t263474 = x_104269; invoke(t263474, NM(161), SITE(174482), nullptr, uint32_t(0)); });
{ double g_104284 = 0.0;
for (; (g_104284 < 9.0); (g_104284 = (g_104284 + 1.0))) {
{
double u_104285 = (a2_104282 + (W8_104275 * num(call(R3_104270, undefined, nullptr, uint32_t(0))))); double y12_104286 = ((H6_104267 * num(call(R3_104270, undefined, nullptr, uint32_t(0)))) * 0.8); double y2_104287 = (y12_104286 + (H6_104267 * (0.15 + (0.4 * num(call(R3_104270, undefined, nullptr, uint32_t(0))))))); double s2_104288 = ((W8_104275 * 0.05) * (num(call(R3_104270, undefined, nullptr, uint32_t(0))) - 0.5));
(void)({ const Value t263478 = glue({TX(17068), ({ const Value t263476 = Value((0.1 + (0.18 * num(call(R3_104270, undefined, nullptr, uint32_t(0)))))); ({ const Value t263477[] = {Value(3.0)}; invoke(t263476, NM(174), SITE(174483), t263477, uint32_t(1)); }); }), TX(21)}); set(x_104269, NM(158), t263478, SITE(174484)); t263478; });
(void)({ const Value t263479 = add(Value(0.7), call(R3_104270, undefined, nullptr, uint32_t(0))); set(x_104269, NM(162), t263479, SITE(174485)); t263479; });
(void)({ const Value t263480 = x_104269; invoke(t263480, NM(159), SITE(174486), nullptr, uint32_t(0)); });
(void)({ const Value t263481 = x_104269; ({ const Value t263482[] = {Value(f19835(u_104285, y12_104286, vx_104271, hz_104272, H6_104267)), Value(y12_104286)}; invoke(t263481, NM(166), SITE(174487), t263482, uint32_t(2)); }); });
(void)({ const Value t263483 = x_104269; ({ const Value t263484[] = {Value(f19835((u_104285 + (s2_104288 * 3.0)), ((y12_104286 + y2_104287) / 2.0), vx_104271, hz_104272, H6_104267)), Value(((y12_104286 + y2_104287) / 2.0)), Value(f19835((u_104285 + s2_104288), y2_104287, vx_104271, hz_104272, H6_104267)), Value(y2_104287)}; invoke(t263483, NM(212), SITE(174488), t263484, uint32_t(4)); }); });
(void)({ const Value t263485 = x_104269; invoke(t263485, NM(163), SITE(174489), nullptr, uint32_t(0)); });
}
} }
if (less(call(R3_104270, undefined, nullptr, uint32_t(0)), Value(0.4), 0)) {
{
double y2_104289 = (H6_104267 * (0.1 + (0.7 * num(call(R3_104270, undefined, nullptr, uint32_t(0)))))); double u_104290 = (a2_104282 + (W8_104275 * (0.3 + (0.4 * num(call(R3_104270, undefined, nullptr, uint32_t(0)))))));
(void)({ const Value t263486 = TX(17069); set(x_104269, NM(25), t263486, SITE(174490)); t263486; });
(void)({ const Value t263487 = x_104269; invoke(t263487, NM(159), SITE(174491), nullptr, uint32_t(0)); });
(void)({ const Value t263488 = x_104269; ({ const Value t263489[] = {Value(f19835(u_104290, y2_104289, vx_104271, hz_104272, H6_104267)), Value(y2_104289), Value(5.0), Value(2.6), Value(0.0), Value(0.0), G.TAU82_5339}; invoke(t263488, NM(160), SITE(174492), t263489, uint32_t(7)); }); });
(void)({ const Value t263490 = x_104269; invoke(t263490, NM(161), SITE(174493), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t263491 = TX(17070); set(x_104269, NM(158), t263491, SITE(174494)); t263491; });
(void)({ const double t263492 = 1.3; set(x_104269, NM(162), Value(t263492), SITE(174495)); t263492; });
(void)({ const Value t263493 = x_104269; invoke(t263493, NM(159), SITE(174496), nullptr, uint32_t(0)); });
(void)({ const Value t263494 = x_104269; ({ const Value t263495[] = {Value(f19835(a2_104282, 0.0, vx_104271, hz_104272, H6_104267)), Value(0.0)}; invoke(t263494, NM(166), SITE(174497), t263495, uint32_t(2)); }); });
(void)({ const Value t263496 = x_104269; ({ const Value t263497[] = {Value(f19835(a2_104282, H6_104267, vx_104271, hz_104272, H6_104267)), Value(H6_104267)}; invoke(t263496, NM(165), SITE(174498), t263497, uint32_t(2)); }); });
(void)({ const Value t263498 = x_104269; invoke(t263498, NM(163), SITE(174499), nullptr, uint32_t(0)); });
}
} }
for (Walk t263499(listed({listed({Value(0.86), Value(0.13), Value(13.0)}), listed({Value(0.2), Value(0.2), Value(11.0)})})); t263499.next();) { const Value t263500 = listOf(t263499.now()); Value a2_104291 = element(t263500, 0.0); Value y2_104292 = element(t263500, 1.0); Value r_104293 = element(t263500, 2.0);
{
(void)({ const Value t263501 = TX(17071); set(x_104269, NM(158), t263501, SITE(174500)); t263501; });
(void)({ const double t263502 = 1.8; set(x_104269, NM(162), Value(t263502), SITE(174501)); t263502; });
(void)({ const Value t263503 = x_104269; invoke(t263503, NM(159), SITE(174502), nullptr, uint32_t(0)); });
(void)({ const Value t263504 = x_104269; ({ const Value t263505[] = {Value((num(w_104264) * num(a2_104291))), Value((H6_104267 * num(y2_104292))), r_104293, Value((num(r_104293) * G.F5_5345)), Value(0.0), Value(0.4), Value(5.6)}; invoke(t263504, NM(160), SITE(174503), t263505, uint32_t(7)); }); });
(void)({ const Value t263506 = x_104269; invoke(t263506, NM(163), SITE(174504), nullptr, uint32_t(0)); });
}
}
Value m3_104276 = ({ const Value t263507 = self; ({ const Value t263508[] = {Value((num(w_104264) / 4.0)), Value((H6_104267 / 4.0))}; invoke(t263507, NM(1498), SITE(174505), t263508, uint32_t(2)); }); }); Value y_104277 = ({ const Value t263509 = m3_104276; ({ const Value t263510[] = {TX(19)}; invoke(t263509, NM(41), SITE(174506), t263510, uint32_t(1)); }); });
(void)({ const Value t263511 = y_104277; ({ const Value t263512[] = {Value(0.25), Value(0.25)}; invoke(t263511, NM(155), SITE(174507), t263512, uint32_t(2)); }); });
(void)({ const Value t263513 = TX(17072); set(y_104277, NM(25), t263513, SITE(174508)); t263513; });
(void)({ const Value t263514 = y_104277; ({ const Value t263515[] = {Value(0.0), Value(0.0), w_104264, Value(H6_104267)}; invoke(t263514, NM(44), SITE(174509), t263515, uint32_t(4)); }); });
(void)({ const Value t263516 = TX(296); set(y_104277, NM(220), t263516, SITE(174510)); t263516; });
double cy_104278 = ({ double t263518 = ({ Value t263517 = get(L3_104263, NM(1057), SITE(174511)); (num(t263517) - num(get(L3_104263, NM(830), SITE(174512)))); }); (t263518 - (truthy(get(self, NM(450), SITE(174513))) ? 4.0 : 12.0)); });
(void)({ double t263519 = (num(w_104264) * 0.5); double t263520 = (num(w_104264) * (truthy(get(self, NM(450), SITE(174514))) ? 0.62 : 0.85)); double t263521 = (H6_104267 * (truthy(get(self, NM(450), SITE(174515))) ? 0.82 : 0.62)); f1760(y_104277, Value(t263519), Value(cy_104278), Value(t263520), Value(t263521), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.82)); });
(void)({ double t263522 = (num(w_104264) * 0.5); double t263523 = (num(w_104264) * 0.42); f1760(y_104277, Value(t263522), Value(cy_104278), Value(t263523), Value((H6_104267 * 0.36)), listed({Value(255.0), Value(220.0), Value(164.0)}), Value(0.34)); });
(void)({ const Value t263524 = TX(1868); set(x_104269, NM(220), t263524, SITE(174516)); t263524; });
(void)({ const Value t263525 = x_104269; ({ const Value t263526[] = {m3_104276, Value(1.0), Value(1.0), Value((num(get(m3_104276, NM(27), SITE(174517))) - 2.0)), Value((num(get(m3_104276, NM(40), SITE(174518))) - 2.0)), Value(0.0), Value(0.0), w_104264, Value(H6_104267)}; invoke(t263525, NM(46), SITE(174519), t263526, uint32_t(9)); }); });
(void)({ const Value t263527 = TX(97); set(x_104269, NM(220), t263527, SITE(174520)); t263527; });
(void)({ const Value t263528 = TX(17073); set(x_104269, NM(25), t263528, SITE(174521)); t263528; });
(void)({ const Value t263529 = x_104269; ({ const Value t263530[] = {Value(0.0), Value((-2.0)), w_104264, Value(2.0)}; invoke(t263529, NM(44), SITE(174522), t263530, uint32_t(4)); }); });
(void)({ const Value t263531 = TX(17074); set(x_104269, NM(25), t263531, SITE(174523)); t263531; });
(void)({ const Value t263532 = x_104269; ({ const Value t263533[] = {Value(0.0), Value(0.0), w_104264, Value(1.0)}; invoke(t263532, NM(44), SITE(174524), t263533, uint32_t(4)); }); });
return made(SHAPE(570), {c2_104268});
}
// lamp 166395
Value w19855(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t263903 = self; needObject(t263903); Value x_104448 = get(t263903, NM(7), SITE(174870)); Value L3_104449 = get(t263903, NM(171), SITE(174871)); Value T4_104450 = get(t263903, NM(830), SITE(174872)); Value q2_104451 = get(L3_104449, NM(257), SITE(174873)); double y_104452 = ({ Value t263906 = get(q2_104451, NM(8), SITE(174874)); (num(t263906) - ({ Value t263905 = get(get(self, NM(1343), SITE(174875)), NM(853), SITE(174876)); (num(t263905) * num(({ Value t263904 = get(q2_104451, NM(8), SITE(174877)); add(t263904, Value((num(get(q2_104451, NM(126), SITE(174878))) * 2.2))); }))); })); }); double a2_104453 = ({ double t263907 = (0.0042 * std::sin((num(T4_104450) * 0.71))); (t263907 + (0.0028 * std::sin(((num(T4_104450) * 0.43) + 1.3)))); }); Value p_104454 = ({ const Value t263908[] = {x_104448, get(q2_104451, NM(126), SITE(174879))}; construct(G.Pen5_5338, t263908, uint32_t(2)); });
if ((y_104452 < ((-num(get(q2_104451, NM(126), SITE(174880)))) * 1.9))) {
return undefined;
}
(void)({ const Value t263909 = x_104448; invoke(t263909, NM(31), SITE(174881), nullptr, uint32_t(0)); });
(void)({ const Value t263910 = x_104448; ({ const Value t263911[] = {get(q2_104451, NM(7), SITE(174882)), Value((-40.0))}; invoke(t263910, NM(180), SITE(174883), t263911, uint32_t(2)); }); });
(void)({ const Value t263912 = x_104448; ({ const Value t263913[] = {Value(a2_104453)}; invoke(t263912, NM(556), SITE(174884), t263913, uint32_t(1)); }); });
(void)({ const Value t263914 = p_104454; ({ const Value t263915[] = {Value(0.0), Value((y_104452 + 40.0)), Value(function(w19856, "", 1, {Value(y_104452), q2_104451}, 2))}; invoke(t263914, NM(53), SITE(174885), t263915, uint32_t(3)); }); });
(void)({ const Value t263916 = x_104448; invoke(t263916, NM(38), SITE(174886), nullptr, uint32_t(0)); });
return undefined;
}
// P14 166578
Value w19899(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_104629 = c[0]; 
return ({ const Value t264252 = self; ({ Arr* t264253 = array(2); t264253->push(Value(2.0)); spread(t264253, v_104629); const Value t264253r = invoke(t264252, NM(826), SITE(175070), t264253->a, uint32_t(t264253->n)); keep(t264253); t264253r; }); });
}
// pack 166995
Value w19952(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104783 = c[0]; Value a2_104784 = c[1]; Value b_104785 = c[2]; Value n3_104786 = c[3]; Value held5_104787 = c[4]; 
(void)({ const Value t264719 = p_104783; ({ const Value t264720[] = {Value((num(a2_104784) - 0.078)), b_104785, Value(0.156), Value(0.021), ({ const Value t264721 = p_104783; ({ const Value t264722[] = {Value(0.0), b_104785, Value(0.0), add(b_104785, Value(0.021)), listed({Value(0.0), TX(17213)}), listed({Value(1.0), TX(17214)})}; invoke(t264721, NM(236), SITE(175452), t264722, uint32_t(6)); }); }), Value(1.0), Value(0.003), Value(0.0016)}; invoke(t264719, NM(126), SITE(175453), t264720, uint32_t(8)); }); });
{ double i_104788 = 1.0;
for (; (i_104788 < 5.0); (i_104788 = (i_104788 + 1.0))) {
(void)({ const Value t264724 = p_104783; ({ const Value t264725[] = {listed({listed({Value((num(a2_104784) - 0.075)), add(b_104785, Value((i_104788 * 0.0042)))}), listed({add(a2_104784, Value(0.075)), add(b_104785, Value((i_104788 * 0.0042)))})}), TX(17215), Value(0.0008)}; invoke(t264724, NM(183), SITE(175454), t264725, uint32_t(3)); }); });
} }
(void)({ const Value t264726 = p_104783; ({ const Value t264727[] = {Value(({ double t264729 = (num(a2_104784) - 0.012); (t264729 + (truthy(held5_104787) ? 0.0 : ((num(({ const Value t264728[] = {Value(9.0), n3_104786}; call(G.hash_226, undefined, t264728, uint32_t(2)); })) - 0.5) * 0.03))); })), Value((num(b_104785) - 0.001)), Value(0.02), Value(0.023), TX(17216), TX(17217), Value(0.002), Value(0.001)}; invoke(t264726, NM(126), SITE(175455), t264727, uint32_t(8)); }); });
return undefined;
}
// cup 167429
Value w20009(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_105044 = c[0]; Value a2_105045 = c[1]; Value b_105046 = c[2]; Value lit6_105047 = c[3]; 
(void)({ const Value t265354 = p_105044; ({ const Value t265355[] = {a2_105045, b_105046, Value(function(w20010, "", 1, {b_105046, lit6_105047, self}, 2))}; invoke(t265354, NM(431), SITE(175866), t265355, uint32_t(3)); }); });
return undefined;
}
// function 168056
Value w20105(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105392 = c[0]; 
(void)({ const Value t266135 = p2_105392; ({ const Value t266136[] = {Value(0.0), Value(0.0), Value(0.1), Value(0.07), TX(17357), G.INK20_5413, Value(0.003)}; invoke(t266135, NM(216), SITE(176177), t266136, uint32_t(7)); }); });
(void)({ const Value t266137 = p2_105392; ({ const Value t266138[] = {Value(0.0), Value(0.004), Value(0.082), Value(0.056), TX(17375), Value(0.0)}; invoke(t266137, NM(216), SITE(176178), t266138, uint32_t(6)); }); });
for (Walk t266139(listed({listed({Value((-0.03)), Value(0.01), TX(4282)}), listed({Value(0.02), Value((-0.012)), TX(17376)}), listed({Value(0.035), Value(0.02), TX(17377)})})); t266139.next();) { const Value t266140 = listOf(t266139.now()); Value a2_105393 = element(t266140, 0.0); Value b_105394 = element(t266140, 1.0); Value c2_105395 = element(t266140, 2.0);
(void)({ const Value t266141 = p2_105392; ({ const Value t266142[] = {a2_105393, b_105394, Value(0.017), c2_105395, G.INK20_5413, Value(0.002)}; invoke(t266141, NM(112), SITE(176179), t266142, uint32_t(6)); }); });
}
return undefined;
}
// live 168141
Value w20115(const Call& c) { Globals& G = *now_; (void)c;     Value p_105424 = c[0]; Value t_105425 = c[1]; 
Value c2_105426 = made(SHAPE(1043), {Value(19.0), Value(1.0)}); double a2_105427 = 5.4; double n3_105428 = (a2_105427 + (num(({ const Value t266252[] = {c2_105426}; call(G.long3_5425, undefined, t266252, uint32_t(1)); })) / 2.0));
Value b_105429 = listed({Value((n3_105428 - 1.02)), Value(0.98)}); double u_105430 = 1.02;
(void)({ const Value t266253[] = {p_105424, c2_105426, Value(a2_105427)}; call(G.auto_5427, undefined, t266253, uint32_t(3)); });
(void)({ const Value t266254 = p_105424; ({ const Value t266255[] = {listed({listed({element(b_105429, 0.0), Value((num(element(b_105429, 1.0)) - 0.04))}), listed({Value((n3_105428 - 0.12)), Value(0.72)}), listed({Value((n3_105428 - 0.16)), Value(0.62)}), listed({add(element(b_105429, 0.0), Value(0.04)), Value(0.86)})}), TX(5439), Value(0.0)}; invoke(t266254, NM(221), SITE(176248), t266255, uint32_t(3)); }); });
(void)({ const Value t266256 = p_105424; ({ const Value t266257[] = {listed({listed({element(b_105429, 0.0), element(b_105429, 1.0)}), listed({add(element(b_105429, 0.0), Value((std::cos(u_105430) * 0.95))), add(element(b_105429, 1.0), Value((std::sin(u_105430) * 0.95)))}), listed({add(add(element(b_105429, 0.0), Value((std::cos(u_105430) * 0.95))), Value(0.05)), Value((num(add(element(b_105429, 1.0), Value((std::sin(u_105430) * 0.95)))) - 0.03))}), listed({add(element(b_105429, 0.0), Value(0.06)), Value((num(element(b_105429, 1.0)) - 0.02))})}), TX(1633)}; invoke(t266256, NM(221), SITE(176249), t266257, uint32_t(2)); }); });
(void)({ const Value t266258 = p_105424; ({ const Value t266259[] = {listed({listed({Value((n3_105428 - 0.3)), Value(0.74)}), listed({add(element(b_105429, 0.0), Value((std::cos(u_105430) * 0.8))), add(element(b_105429, 1.0), Value((std::sin(u_105430) * 0.8)))})}), TX(1636), Value(0.02)}; invoke(t266258, NM(183), SITE(176250), t266259, uint32_t(3)); }); });
(void)({ const Value t266260[] = {p_105424, t_105425, Value((n3_105428 - 0.5)), Value(0.95), Value(5.0), Value(0.4), Value(0.1), listed({Value(214.0), Value(218.0), Value(218.0)}), Value(0.4), Value(0.15), Value(0.75)}; call(G.smoke5_5430, undefined, t266260, uint32_t(11)); });
(void)({ const Value t266261[] = {p_105424, Value((n3_105428 + 0.52)), TX(4424), made(SHAPE(2739), {t_105425, Value((-1.0)), (less(t_105425, Value(2.4), 0) ? TX(1110) : (less(t_105425, Value(5.0), 0) ? TX(988) : TX(792)))})}; call(G.man2_5423, undefined, t266261, uint32_t(4)); });
(void)({ const Value t266262[] = {p_105424, Value(0.95), TX(2880), made(SHAPE(2744), {t_105425, (less(t_105425, Value(4.0), 0) ? TX(61) : TX(4364)), (less(t_105425, Value(4.0), 0) ? ({ 0.0; undefined; }) : made(SHAPE(1364), {Value(0.1), listed({Value(0.1), Value(0.16)}), listed({Value((-0.02)), Value((-0.42))}), Value(0.05)}))})}; call(G.man2_5423, undefined, t266262, uint32_t(4)); });
return undefined;
}
// live 168549
Value w20186(const Call& c) { Globals& G = *now_; (void)c;     Value p_105602 = c[0]; Value t_105603 = c[1]; 
for (Walk t266798(listed({listed({Value(1.2), Value(1.0)}), listed({Value(4.2), Value((-1.0))})})); t266798.next();) { const Value t266799 = listOf(t266798.now()); Value a2_105606 = element(t266799, 0.0); Value d_105607 = element(t266799, 1.0);
{
(void)({ const Value t266800 = p_105602; ({ const Value t266801[] = {Value(((num(a2_105606) - (num(d_105607) * 0.2)) - 0.02)), Value(0.36), Value(0.04), Value(0.72), TX(17471)}; invoke(t266800, NM(126), SITE(176425), t266801, uint32_t(5)); }); });
(void)({ const Value t266802 = p_105602; ({ const Value t266803[] = {Value(({ double t266804 = (num(a2_105606) - (num(d_105607) * 0.2)); Jmin(t266804, num(add(a2_105606, Value((num(d_105607) * 0.2))))); })), Value(0.42), Value(0.4), Value(0.05), TX(17303)}; invoke(t266802, NM(126), SITE(176426), t266803, uint32_t(5)); }); });
}
}
(void)({ const Value t266805[] = {p_105602, Value(1.2), TX(2880), made(SHAPE(2732), {t_105603, TX(1009), TX(623), TX(1738)})}; call(G.man2_5423, undefined, t266805, uint32_t(4)); });
Value u_105604 = (less(t_105603, Value(4.4), 0) ? ({ const Value t266806[] = {t_105603, Value(2.2), Value(4.3)}; call(G.st3_5370, undefined, t266806, uint32_t(3)); }) : Value((1.0 - num(({ const Value t266807[] = {t_105603, Value(5.2), Value(6.7)}; call(G.st3_5370, undefined, t266807, uint32_t(3)); }))))); Value X_105605 = ({ const Value t266808[] = {Value(3.36), Value(2.35), u_105604}; call(G.mix38_5415, undefined, t266808, uint32_t(3)); });
(void)({ const Value t266809[] = {p_105602, Value(4.2), TX(2795), ({ Obj* t266810 = object(4); t266810->put(NM(122), t_105603); t266810->put(NM(114), Value((-1.0))); t266810->put(NM(113), TX(1010)); copyInto(t266810, ((less(t_105603, Value(1.8), 1) && less(t_105603, Value(7.0), 0)) ? made(SHAPE(883), {made(SHAPE(1374), {Value(0.47), Value((0.12 + (0.3 * num(u_105604)))), listed({Value(({ double t266812 = ((4.2 - num(X_105605)) - 0.16); (t266812 - (0.52 * num(({ const Value t266811[] = {Value((0.12 + (0.3 * num(u_105604))))}; call(G.sin9_5418, undefined, t266811, uint32_t(1)); })))); })), Value(((0.84 - 0.47) - (0.52 * num(({ const Value t266813[] = {Value((0.12 + (0.3 * num(u_105604))))}; call(G.cos8_5419, undefined, t266813, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.3))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value(0.12)})}) : (less(t_105603, Value(7.0), 3) ? made(SHAPE(883), {made(SHAPE(1374), {Value(0.47), Value((-0.05)), listed({Value(0.32), Value((-0.18))}), listed({Value(0.28), Value((-0.22))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((-0.06))})}) : Value(0.0)))); Value{t266810}; })}; call(G.man2_5423, undefined, t266809, uint32_t(4)); });
(void)({ const Value t266814 = p_105602; ({ const Value t266815[] = {Value(1.75), Value(0.7), Value(2.0), Value(0.05), TX(4612), G.INK20_5413, Value(0.01)}; invoke(t266814, NM(126), SITE(176427), t266815, uint32_t(7)); }); });
for (Walk t266816(listed({Value(1.85), Value(3.6)})); t266816.next();) { Value a2_105608 = t266816.now();
(void)({ const Value t266817 = p_105602; ({ const Value t266818[] = {a2_105608, Value(0.3), Value(0.06), Value(0.4), TX(17303)}; invoke(t266817, NM(126), SITE(176428), t266818, uint32_t(5)); }); });
}
(void)({ const Value t266819 = p_105602; ({ const Value t266820[] = {Value(2.05), Value(0.75), Value(function(w20187, "", 1, {}, 2))}; invoke(t266819, NM(431), SITE(176429), t266820, uint32_t(3)); }); });
(void)({ const Value t266821 = p_105602; ({ const Value t266822[] = {Value(2.62), Value(0.75), Value(function(w20188, "", 1, {}, 2))}; invoke(t266821, NM(431), SITE(176430), t266822, uint32_t(3)); }); });
(void)({ const Value t266823 = p_105602; ({ const Value t266824[] = {Value(3.55), Value(0.75), Value(function(w20189, "", 1, {}, 2))}; invoke(t266823, NM(431), SITE(176431), t266824, uint32_t(3)); }); });
(void)({ const Value t266825 = p_105602; ({ const Value t266826[] = {X_105605, Value(0.75), Value(function(w20190, "", 1, {t_105603}, 2))}; invoke(t266825, NM(431), SITE(176432), t266826, uint32_t(3)); }); });
if (less(t_105603, Value(6.75), 1)) {
(void)({ const Value t266827 = p_105602; ({ const Value t266828[] = {Value(3.2), Value(0.75), Value(function(w20191, "", 1, {}, 2))}; invoke(t266827, NM(431), SITE(176433), t266828, uint32_t(3)); }); });
}
return undefined;
}
// pick5 168787
Value w20224(const Call& c) { (void)c;     Value d_105696 = c[0]; 
return (equal(get(d_105696, NM(135), SITE(176543)), TX(2763)) ? add(TX(2763), ({ const Value t267102 = get(d_105696, NM(80), SITE(176541)); truthy(t267102) ? t267102 : TX(204); })) : get(d_105696, NM(135), SITE(176542)));
}
// function 169276
Value w20276(const Call& c) { (void)c;     Value p2_105924 = c[0]; 
(void)({ const Value t267481 = p2_105924; ({ const Value t267482[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.2)}), listed({Value((-0.01)), Value(0.34)})}), TX(17573), Value(0.02)}; invoke(t267481, NM(183), SITE(176797), t267482, uint32_t(3)); }); });
for (Walk t267483(listed({listed({Value(0.01), Value(0.08), Value(1.0)}), listed({Value(0.02), Value(0.14), Value((-1.0))}), listed({Value(0.015), Value(0.2), Value(1.0)})})); t267483.next();) { const Value t267484 = listOf(t267483.now()); Value x_105925 = element(t267484, 0.0); Value y_105926 = element(t267484, 1.0); Value d_105927 = element(t267484, 2.0);
(void)({ const Value t267485 = p2_105924; ({ const Value t267486[] = {listed({listed({x_105925, y_105926}), listed({add(x_105925, Value((num(d_105927) * 0.11))), add(y_105926, Value(0.05))}), listed({add(x_105925, Value((num(d_105927) * 0.05))), add(y_105926, Value(0.01))}), listed({add(x_105925, Value((num(d_105927) * 0.1))), Value((num(y_105926) - 0.01))})}), TX(17574)}; invoke(t267485, NM(221), SITE(176798), t267486, uint32_t(2)); }); });
}
(void)({ const Value t267487 = p2_105924; ({ const Value t267488[] = {Value((-0.01)), Value(0.36), Value(0.034), TX(17574)}; invoke(t267487, NM(112), SITE(176799), t267488, uint32_t(4)); }); });
(void)({ const Value t267489 = p2_105924; ({ const Value t267490[] = {listed({listed({Value((-0.05)), Value(0.38)}), listed({Value(0.03), Value(0.38)}), listed({Value(0.05), Value(0.45)}), listed({Value(0.01), Value(0.42)}), listed({Value((-0.01)), Value(0.47)}), listed({Value((-0.03)), Value(0.42)}), listed({Value((-0.07)), Value(0.45)})}), TX(17575)}; invoke(t267489, NM(221), SITE(176800), t267490, uint32_t(2)); }); });
return undefined;
}
// function 169720
Value w20351(const Call& c) { (void)c;   const Value q3_106135 = c.fn->held_()[0]; const Value t_106134 = c.fn->held_()[1];  Value p2_106136 = c[0]; 
return ({ const Value t268152 = q3_106135; ({ const Value t268153[] = {p2_106136, t_106134, TX(2451), Value(3.05), made(SHAPE(2783), {TX(60), Value((truthy(({ const Value t268154 = q3_106135; ({ const Value t268155[] = {TX(14385)}; invoke(t268154, NM(57), SITE(177123), t268155, uint32_t(1)); }); })) ? 1.0 : (-1.0))), Value(1.0), Value(0.0)}), Value(0.24)}; invoke(t268152, NM(1977), SITE(177124), t268153, uint32_t(6)); }); });
}
// MUG 170497
Value w20479(const Call& c) { (void)c;     Value p_106459 = c[0]; Value a2_106460 = c[1]; Value b_106461 = c[2]; Value c2_106462 = c[3]; Value t269133 = c[4]; if (t269133.undef()) t269133 = Value(1.0); Value s2_106463 = t269133; 
return ({ const Value t269134 = p_106459; ({ const Value t269135[] = {a2_106460, b_106461, Value(function(w20480, "", 1, {c2_106462}, 2)), Value(0.0), s2_106463}; invoke(t269134, NM(431), SITE(177548), t269135, uint32_t(5)); }); });
}
// what 170742
Value w20534(const Call& c) { (void)c;     Value p2_106635 = c[0]; Value h4_106636 = c[1]; 
return ({ const Value t269579 = p2_106635; ({ const Value t269580[] = {add(element(h4_106636, 0.0), Value(0.1)), Value((num(element(h4_106636, 1.0)) - 0.09)), Value(function(w20535, "", 1, {}, 2))}; invoke(t269579, NM(431), SITE(177754), t269580, uint32_t(3)); }); });
}
// function 170752
Value w20537(const Call& c) { Globals& G = *now_; (void)c;     Value p_106639 = c[0]; Value w_106640 = c[1]; Value h4_106641 = c[2]; 
(void)({ const Value t269594 = p_106639; ({ const Value t269595[] = {Value((-0.1)), Value((-0.1)), add(w_106640, Value(0.2)), add(h4_106641, Value(0.2)), TX(17741), Value(0.0)}; invoke(t269594, NM(126), SITE(177761), t269595, uint32_t(6)); }); });
(void)({ const Value t269596 = p_106639; ({ const Value t269597[] = {Value((-0.1)), Value((-0.1)), Value(0.4), add(h4_106641, Value(0.2)), ({ const Value t269598 = p_106639; ({ const Value t269599[] = {Value((-0.1)), Value(0.0), Value(0.3), Value(0.0), listed({Value(0.0), TX(17750)}), listed({Value(1.0), TX(17751)})}; invoke(t269598, NM(236), SITE(177762), t269599, uint32_t(6)); }); }), G.INK21_5468, Value(0.0), Value(0.003)}; invoke(t269596, NM(126), SITE(177763), t269597, uint32_t(8)); }); });
{ double i_106642 = 0.0;
for (; (i_106642 < 5.0); (i_106642 = (i_106642 + 1.0))) {
(void)({ const Value t269601 = p_106639; ({ const Value t269602[] = {listed({listed({Value((-0.1)), Value(((i_106642 * 0.16) - 0.1))}), listed({Value(0.3), Value(((i_106642 * 0.16) + 0.02))}), listed({Value(0.3), Value(((i_106642 * 0.16) + 0.1))}), listed({Value((-0.1)), Value(((i_106642 * 0.16) - 0.02))})}), (truthy(Jmod(i_106642, 2.0)) ? TX(4480) : TX(4236)), Value(0.0)}; invoke(t269601, NM(221), SITE(177764), t269602, uint32_t(3)); }); });
} }
return undefined;
}
// function 171235
Value w20643(const Call& c) { Globals& G = *now_; (void)c;     Value p_106971 = c[0]; Value w_106972 = c[1]; Value h4_106973 = c[2]; 
(void)({ const Value t270340[] = {p_106971, w_106972, h4_106973, made(SHAPE(2857), {Value(0.5), Value(0.12)})}; call(G.FAR13_5519, undefined, t270340, uint32_t(4)); });
return undefined;
}
// next 171590
Value w20694(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(101), SITE(178611)))) {
return undefined;
}
Value q2_107119 = ({ const Value t270867 = get(self, NM(246), SITE(178612)); invoke(t270867, NM(242), SITE(178613), nullptr, uint32_t(0)); });
while (truthy(({ const Value t270868 = q2_107119; !truthy(t270868) ? t270868 : Value(equal(element(q2_107119, 0.0), TX(1392))); }))) {
{
(void)({ const Value t270869 = self; ({ const Value t270870[] = {q2_107119}; invoke(t270869, NM(1989), SITE(178614), t270870, uint32_t(1)); }); });
(void)(q2_107119 = ({ const Value t270871 = get(self, NM(246), SITE(178615)); invoke(t270871, NM(242), SITE(178616), nullptr, uint32_t(0)); }));
}
}
if (!truthy(q2_107119)) {
return (truthy(get(self, NM(2340), SITE(178618))) ? ({ const Value t270872 = self; invoke(t270872, NM(833), SITE(178617), nullptr, uint32_t(0)); }) : Value(0.0));
}
(void)({ const Value t270873 = self; ({ const Value t270874[] = {q2_107119}; invoke(t270873, NM(48), SITE(178619), t270874, uint32_t(1)); }); });
if (((!truthy(lengthOf(get(self, NM(246), SITE(178620)), SITE(178621))) && !truthy(get(self, NM(2340), SITE(178622)))) && !truthy(get(self, NM(517), SITE(178623))))) {
(void)({ const Value t270875 = self; ({ const Value t270876[] = {TX(13450)}; invoke(t270875, NM(2278), SITE(178624), t270876, uint32_t(1)); }); });
}
(void)({ const Value t270877 = self; invoke(t270877, NM(442), SITE(178625), nullptr, uint32_t(0)); });
return undefined;
}
// function 171680
Value w20710(const Call& c) { Globals& G = *now_; (void)c;     Value __107139 = c[0]; Value n3_107140 = c[1]; 
return glue({Value(Jround(({ Value t270984 = ({ const Value t270983[] = {n3_107140}; call(G.num4_5541, undefined, t270983, uint32_t(1)); }); (num(t270984) * num(element(get(get(G.U_21, NM(554), SITE(178757)), NM(899), SITE(178758)), 0.0))); }))), TX(18103)});
}
// closed 171780
Value w20732(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t271095 = self; ({ const Value t271096[] = {TX(2892)}; invoke(t271095, NM(4027), SITE(178853), t271096, uint32_t(1)); }); });
return undefined;
}
// goto 171852
Value w20743(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at14_107179 = restArgs(c, 0); 
(void)({ const Value t271174 = self; invoke(t271174, NM(2103), SITE(178940), nullptr, uint32_t(0)); });
(void)({ const Value t271175 = self; invoke(t271175, NM(900), SITE(178941), nullptr, uint32_t(0)); });
(void)({ const Value t271176 = at14_107179; set(self, NM(53), t271176, SITE(178942)); t271176; });
(void)({ const Value t271177 = null; set(self, NM(301), t271177, SITE(178943)); t271177; });
(void)({ const Value t271178 = self; invoke(t271178, NM(307), SITE(178944), nullptr, uint32_t(0)); });
return undefined;
}
// facts 172195
Value w20800(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_107308 = c[0]; 
return glue({TX(18192), ({ const Value t271767 = ({ const Value t271765 = l_107308; ({ const Value t271766[] = {Value(function(w20801, "", 1, {}, 2))}; invoke(t271765, NM(16), SITE(179623), t271766, uint32_t(1)); }); }); ({ const Value t271768[] = {TX(2)}; invoke(t271767, NM(17), SITE(179624), t271768, uint32_t(1)); }); }), TX(2694)});
}
// ended 173147
Value w20981(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S36_5584, NM(322), SITE(180911)), TX(38)) && equal(get(G.S36_5584, NM(1019), SITE(180912)), TX(38))) && !!truthy(({ Value t273112; t273112 = ({ const Value t273113 = get(G.S36_5584, NM(336), SITE(180913)); if (t273113.none()) goto L273111; get(t273113, NM(329), SITE(180914)); }); L273111: t273112; }))));
}
// noBack 173825
Value w21068(const Call& c) { Globals& G = *now_; (void)c;     Value t_107750 = c[0]; 
return Value(((((!!truthy(get(G.S36_5584, NM(1748), SITE(181412))) && equal(get(G.S36_5584, NM(1019), SITE(181413)), TX(38))) && equal(get(t_107750, NM(35), SITE(181414)), Value(0.0))) && !truthy(G.back4_5728)) && !truthy(({ const bool t273615 = equal(get(t_107750, NM(1756), SITE(181415)), Value(0.0)); !t273615 ? Value(t273615) : get(({ const Value t273614[] = {get(t_107750, NM(2395), SITE(181416))}; call(G.beams2_3452, undefined, t273614, uint32_t(1)); }), NM(479), SITE(181417)); }))));
}
// function 173882
Value w21083(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycMic_5769, undefined, nullptr, uint32_t(0));
(void)call(G.peek_5750, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 174231
Value w21151(const Call& c) { Globals& G = *now_; (void)c;   const Value fr_107828 = c.fn->held_()[0]; const Value m3_107827 = c.fn->held_()[1];  Value k_107832 = c[0]; 
const Value t273968 = listOf(({ const Value t273966 = G.RULES_4006; ({ const Value t273967[] = {Value(function(w21152, "", 1, {k_107832}, 2))}; invoke(t273966, NM(355), SITE(181797), t273967, uint32_t(1)); }); })); Value name_107833 = element(t273968, 1.0); Value o_107834 = element(t273968, 2.0); Value note2_107835 = element(t273968, 4.0);
return ({ const Value t273969[] = {add(TX(18512), k_107832), name_107833, ((equal(k_107832, TX(51)) && equal(get(G.S36_5584, NM(1019), SITE(181800)), TX(38))) ? ({ const Value t273972 = ({ const Value t273970 = o_107834; ({ const Value t273971[] = {Value(function(w21153, "", 2, {}, 2))}; invoke(t273970, NM(16), SITE(181798), t273971, uint32_t(1)); }); }); ({ const Value t273973[] = {Value(1.0)}; invoke(t273972, NM(211), SITE(181799), t273973, uint32_t(1)); }); }) : o_107834), (equal(k_107832, TX(51)) ? call(G.boxNow_5657, undefined, nullptr, uint32_t(0)) : element(get(G.S36_5584, NM(2327), SITE(181801)), k_107832)), add(note2_107835, (truthy(({ const Value t273974 = fr_107828; ({ const Value t273975[] = {k_107832}; invoke(t273974, NM(277), SITE(181802), t273975, uint32_t(1)); }); })) ? TX(18593) : TX(2))), (truthy(({ const Value t273976 = m3_107827; ({ const Value t273977[] = {k_107832}; invoke(t273976, NM(277), SITE(181803), t273977, uint32_t(1)); }); })) ? TX(4869) : TX(2))}; call(G.ask_5792, undefined, t273969, uint32_t(6)); });
}
// function 174267
Value w21176(const Call& c) { Globals& G = *now_; (void)c;     const Value t274137 = listOf(c[0]); Value n3_107873 = element(t274137, 0.0); 
Value c2_107874 = add(TX(572), n3_107873); Value d_107875 = ({ const Value t274138[] = {c2_107874}; call(G.doing_5801, undefined, t274138, uint32_t(1)); });
return glue({TX(18745), c2_107874, TX(4840), (equal(G.chosen_5799, c2_107874) ? TX(2415) : TX(2)), TX(18746), ({ const Value t274141 = ({ const Value t274139 = G.pad2_5854; ({ const Value t274140[] = {c2_107874}; invoke(t274139, NM(64), SITE(181980), t274140, uint32_t(1)); }); }); ({ const Value t274142[] = {TX(18747), TX(2)}; invoke(t274141, NM(1537), SITE(181981), t274142, uint32_t(2)); }); }), TX(18748), ({ const Value t274147 = ({ const Value t274145 = ({ const Value t274143 = d_107875; ({ const Value t274144[] = {Value(function(w21177, "", 1, {}, 2))}; invoke(t274143, NM(16), SITE(181982), t274144, uint32_t(1)); }); }); ({ const Value t274146[] = {TX(2680)}; invoke(t274145, NM(17), SITE(181983), t274146, uint32_t(1)); }); }); truthy(t274147) ? t274147 : TX(18749); }), TX(18243)});
}
// function 174477
Value w21237(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.sureD_5824 = Value(0.0));
if (equal(G.sheet9_5780, TX(4414))) {
(void)f6061(G.sheet9_5780, Value(true));
}
return undefined;
}
// level 174829
Value w21277(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_5584, NM(422), SITE(182447));
}
void endOf26() {}
extern const Place PLACES26[] = {{(const void*)f5, "draw.js:72 cell3"},
{(const void*)w21, "roadshape.js:74 function"},
{(const void*)w41, "townfolk.js:46 function"},
{(const void*)w131, "germanykit.js:9 path"},
{(const void*)w259, "window.js:9 function"},
{(const void*)f280, "germanyland.js:113 townhouse"},
{(const void*)f364, "road.js:23 order3"},
{(const void*)w484, "roadcars.js:115 carried"},
{(const void*)w537, "figure.js:158 function"},
{(const void*)w587, "figure.js:210 squeegee"},
{(const void*)w640, "figure.js:215 drum"},
{(const void*)w675, "fauna.js:192 function"},
{(const void*)f726, "wildkin.js:99 part"},
{(const void*)f739, "roadbeasts.js:47 leg3"},
{(const void*)w813, "roadstop.js:35 rect"},
{(const void*)g1092, "stationlocal.js:171 function"}, {(const void*)w1092, "stationlocal.js:171 function"},
{(const void*)w1170, "stationwild.js:42 function"},
{(const void*)w1218, "stationwild.js:61 function"},
{(const void*)w1534, "carforms.js:393 function"},
{(const void*)w1556, "carpipes.js:23 function"},
{(const void*)g1698, "cloudpaint.js:12 tiles"}, {(const void*)w1698, "cloudpaint.js:12 tiles"},
{(const void*)f1732, "clouds.js:195 put6"},
{(const void*)w1818, "roadcut.js:48 function"},
{(const void*)f1819, "roadcut.js:50 heap5"},
{(const void*)f1991, "roadview.js:320 show4"},
{(const void*)f1998, "roadview.js:332 tarOf"},
{(const void*)w2295, "roadview.js:296 function"},
{(const void*)f2424, "nevadaview.js:124 at14"},
{(const void*)w2452, "nevadaview.js:325 function"},
{(const void*)f2534, "nevadaland.js:173 suburbFronts"},
{(const void*)f2583, "nevadacity.js:160 on13"},
{(const void*)w2595, "africahouses.js:15 rondavel"},
{(const void*)f2627, "africaview.js:87 dark5"},
{(const void*)w2665, "stalls.js:27 function"},
{(const void*)w2755, "asiaview.js:155 function"},
{(const void*)w2973, "floridaplaces.js:107 function"},
{(const void*)f2987, "floridaplaces.js:140 seacow"},
{(const void*)f3013, "moonlock.js:61 down5"},
{(const void*)f3177, "mooncity.js:185 crane"},
{(const void*)f3186, "mooncity.js:192 G16"},
{(const void*)w3296, "moonlockview.js:108 tone"},
{(const void*)w3447, "japantokyo.js:95 function"},
{(const void*)w3622, "japanplaces.js:11 function"},
{(const void*)f3681, "coarse.js:63 e"}, {(const void*)w3681, "coarse.js:63 e"},
{(const void*)f3701, "gallery.js:15 frost"},
{(const void*)f3715, "portal.js:32 mouth"},
{(const void*)f3772, "bridges.js:12 F6"}, {(const void*)w3772, "bridges.js:12 F6"},
{(const void*)w3863, "sites.js:348 function"},
{(const void*)w3972, "form3.js:144 hull32"},
{(const void*)w3998, "form3.js:118 function"},
{(const void*)w4037, "form3.js:166 function"},
{(const void*)f4043, "form3.js:170 round13"},
{(const void*)f4082, "houses.js:27 at14"}, {(const void*)w4082, "houses.js:27 at14"},
{(const void*)w4353, "skin.js:34 function"},
{(const void*)f4432, "solid.js:64 prof"},
{(const void*)w4436, "solid.js:65 function"},
{(const void*)f4579, "traffic.js:150 big"},
{(const void*)f4624, "eight.js:7 run9"},
{(const void*)f4626, "out.js:73 over18"},
{(const void*)w4895, "builder.js:51 rest"},
{(const void*)w4899, "builder.js:53 function"},
{(const void*)f4915, "builder.js:95 seen2"}, {(const void*)w4915, "builder.js:95 seen2"},
{(const void*)w4945, "story.js:573 function"},
{(const void*)w4971, "career.js:73 function"},
{(const void*)w5001, "career.js:290 function"},
{(const void*)w5024, "career.js:369 function"},
{(const void*)f5070, "career.js:533 clear2"},
{(const void*)w5073, "career.js:539 function"},
{(const void*)w5157, "career.js:875 function"},
{(const void*)f5160, "career.js:885 winter2"},
{(const void*)f5301, "shopcar.js:53 lift3"},
{(const void*)w5306, "shopmarta.js:13 function"},
{(const void*)w5328, "shopunder.js:19 function"},
{(const void*)w5381, "shopollie.js:67 function"},
{(const void*)w5387, "shopollie.js:70 function"},
{(const void*)w5413, "shopollie.js:129 function"},
{(const void*)f5431, "shopollie.js:159 swap"}, {(const void*)w5431, "shopollie.js:159 swap"},
{(const void*)w5438, "shopdrive.js:23 function"},
{(const void*)w5562, "shopshed.js:26 function"},
{(const void*)w5566, "shopshed.js:31 function"},
{(const void*)w5747, "shoppaint.js:36 function"},
{(const void*)f5789, "shopacts.js:52 small10"},
{(const void*)w5839, "shopacts.js:133 fx"},
{(const void*)f5869, "shoplife.js:77 idle4"},
{(const void*)f6077, "main.js:512 bare5"},
{(const void*)w6101, "shim.js:2 contains"},
{(const void*)w6128, "units.js:25 back"},
{(const void*)w6130, "tune.js:18 dynoGrid"},
{(const void*)w6146, "draw.js:46 function"},
{(const void*)w6208, "draw.js:188 function"},
{(const void*)f6232, "draw.js:239 X"},
{(const void*)f6260, "dials2.js:12 mph"},
{(const void*)w6304, "dials2.js:110 live"},
{(const void*)w6427, "dials2.js:418 back"},
{(const void*)w6490, "dials.js:89 screw"},
{(const void*)w6532, "dials.js:148 crackle"},
{(const void*)w6537, "dials.js:151 fuel"},
{(const void*)w6542, "dials.js:162 live"},
{(const void*)w6830, "clocks.js:220 chief"},
{(const void*)f6847, "clocks.js:241 mixed"},
{(const void*)w6979, "roadshape.js:84 tracksOf"},
{(const void*)w7085, "germanykit.js:44 kids"},
{(const void*)w7104, "form.js:42 clip"},
{(const void*)w7139, "water.js:85 view"},
{(const void*)w7192, "germanyview.js:93 function"},
{(const void*)f7336, "alpsview.js:78 soil"},
{(const void*)w7354, "alpsview.js:124 chamois"},
{(const void*)w7398, "window.js:6 kindOf"},
{(const void*)w7476, "germanysights.js:152 function"},
{(const void*)w7479, "germanysights.js:161 function"},
{(const void*)w7483, "germanysights.js:175 function"},
{(const void*)w7519, "germanyland.js:49 glass"},
{(const void*)w7522, "germanyland.js:52 court"},
{(const void*)w7530, "germanyland.js:60 has2"},
{(const void*)w7538, "germanyland.js:69 has"},
{(const void*)w7559, "germanyland.js:166 wet2"},
{(const void*)w7562, "germanyland.js:166 dug"},
{(const void*)w7597, "germanylittles.js:6 stripes"},
{(const void*)w7608, "germanylittles.js:24 coaltub"},
{(const void*)w7636, "germanylittles.js:78 adcolumn"},
{(const void*)w7642, "germanylittles.js:91 carriage"},
{(const void*)w7691, "road.js:7 function"},
{(const void*)w7815, "roadfast.js:77 function"},
{(const void*)w7855, "roadclose.js:85 function"},
{(const void*)w7884, "roadroom.js:15 brave"},
{(const void*)w7910, "roadroom.js:65 claim"},
{(const void*)w7951, "roadhand.js:84 function"},
{(const void*)w7992, "traffic.js:30 room"},
{(const void*)w8013, "traffic.js:89 function"},
{(const void*)w8036, "massif.js:17 isMassif"},
{(const void*)w8122, "figure.js:92 selfie"},
{(const void*)w8243, "roadside.js:42 g"},
{(const void*)w8249, "roadside.js:48 function"},
{(const void*)w8274, "roadside.js:95 verge"},
{(const void*)w8307, "moonsuit.js:20 outfit"},
{(const void*)w8353, "roadstop.js:74 function"},
{(const void*)w8360, "roadstop.js:97 shop"},
{(const void*)w8455, "stationlocal.js:39 group"},
{(const void*)w8518, "stationplays.js:92 function"},
{(const void*)g8542, "stationplays.js:106 function"}, {(const void*)w8542, "stationplays.js:106 function"},
{(const void*)w8611, "stationlife.js:72 me"},
{(const void*)w8616, "stationlife.js:76 q2"},
{(const void*)w8693, "stationlife.js:176 function"},
{(const void*)w8704, "stationlife.js:178 function"},
{(const void*)w8784, "stationlife.js:262 case"},
{(const void*)w8810, "stationlife.js:266 fight"},
{(const void*)w8906, "paint.js:75 draw"},
{(const void*)w8953, "carart.js:1268 moveTo"},
{(const void*)w8971, "carart.js:1320 panes2"},
{(const void*)f9012, "carart.js:1343 on13"},
{(const void*)w9038, "shopthings.js:1 TAU"},
{(const void*)w9090, "shopthings.js:1 wallfan"},
{(const void*)f9122, "roadage.js:72 put6"},
{(const void*)w9277, "clouds.js:119 function"},
{(const void*)w9282, "clouds.js:141 free"},
{(const void*)w9335, "wild.js:11 when"},
{(const void*)w9393, "wild.js:107 held"},
{(const void*)w9427, "weatherview.js:30 W"},
{(const void*)w9437, "weatherview.js:58 herd"},
{(const void*)w9529, "shopthings.js:85 clutch"},
{(const void*)w9538, "shopthings.js:95 function"},
{(const void*)w9664, "roaddust.js:26 plume"},
{(const void*)w9783, "roadview.js:120 function"},
{(const void*)w9945, "alpsland.js:22 over6"},
{(const void*)w10014, "alpslittles.js:15 netboats"},
{(const void*)w10066, "alps.js:23 rock"},
{(const void*)w10070, "alps.js:45 function"},
{(const void*)w10155, "nevadaview.js:190 city"},
{(const void*)w10239, "nevadaview.js:311 function"},
{(const void*)w10249, "nevadaview.js:343 roof"},
{(const void*)w10340, "nevadaregions.js:31 species"},
{(const void*)w10360, "nevadacanyon.js:29 function"},
{(const void*)w10531, "nevadalittles.js:12 one4"},
{(const void*)w10538, "nevadalittles.js:20 board4"},
{(const void*)w10581, "nevadalittles.js:80 limo"},
{(const void*)w10589, "nevadalittles.js:90 goldcar"},
{(const void*)w10591, "nevadalittles.js:93 skaters"},
{(const void*)w10619, "nevadalittles.js:125 beachchairs"},
{(const void*)w10661, "nevadalittles.js:172 ditchkids"},
{(const void*)w10690, "nevadacity.js:15 pool2"},
{(const void*)w10770, "africaplants.js:14 function"},
{(const void*)w10800, "africaplants.js:32 sausage"},
{(const void*)w10873, "africalittles.js:44 kudus"},
{(const void*)f11009, "africaview.js:66 dome3"},
{(const void*)f11046, "stalls.js:16 lift6"},
{(const void*)w11062, "stalls.js:23 function"},
{(const void*)w11123, "africamarket.js:46 function"},
{(const void*)w11155, "asiaview.js:21 sunSide2"},
{(const void*)w11221, "asiaview.js:251 tinhouses"},
{(const void*)w11253, "asiaview.js:303 function"},
{(const void*)w11279, "asiaview.js:346 washing"},
{(const void*)w11315, "asiaplaces.js:14 toddy"},
{(const void*)w11332, "asiaplaces.js:142 function"},
{(const void*)w11398, "asiaplaces.js:223 lanternshop"},
{(const void*)w11471, "africaplaces.js:146 boma"},
{(const void*)w11503, "africaplaces.js:182 function"},
{(const void*)f11507, "africaplaces.js:184 folk3"},
{(const void*)w11628, "asiabazaar.js:17 function"},
{(const void*)w11757, "floridaview.js:31 royal"},
{(const void*)w11762, "floridaview.js:31 mangrove"},
{(const void*)w11806, "floridaview.js:176 biglobster"},
{(const void*)w11938, "floridaplaces.js:16 grid"},
{(const void*)w11989, "floridaplaces.js:174 grandhotel"},
{(const void*)w12023, "floridaplaces.js:209 function"},
{(const void*)w12176, "florida.js:68 function"},
{(const void*)w12228, "moonplace.js:12 function"},
{(const void*)w12247, "moonplace.js:44 domesNear"},
{(const void*)w12327, "moontown.js:45 garden"},
{(const void*)w12343, "moontown.js:60 ramp"},
{(const void*)w12355, "moontown.js:72 lamp5"},
{(const void*)w12477, "moonsky.js:61 start"},
{(const void*)w12526, "moonlockview.js:123 paint"},
{(const void*)w12565, "moonstation.js:23 function"},
{(const void*)w13019, "japanlittles.js:100 oden"},
{(const void*)w13036, "japanlittles.js:117 surfers"},
{(const void*)w13172, "stamps.js:22 function"},
{(const void*)w13176, "stamps.js:24 function"},
{(const void*)w13205, "stamps.js:77 function"},
{(const void*)f13362, "sites.js:116 q2"},
{(const void*)w13425, "sites.js:216 function"},
{(const void*)w13614, "moon.js:112 function"},
{(const void*)w13698, "moon.js:158 function"},
{(const void*)w13738, "moon.js:172 work"},
{(const void*)w13865, "lineup.js:7 beams2"},
{(const void*)w13900, "cast.js:18 step"},
{(const void*)w13928, "skyline.js:10 japan"},
{(const void*)w13955, "scene.js:41 left0"},
{(const void*)w14016, "scene.js:116 function"},
{(const void*)w14184, "scene.js:279 stand"},
{(const void*)w14197, "scene.js:302 back3"},
{(const void*)w14219, "scene.js:334 want"},
{(const void*)w14364, "traffic.js:129 lid"},
{(const void*)w14446, "traffic.js:278 lid"},
{(const void*)w14498, "traffic.js:360 nose"},
{(const void*)w14538, "traffic.js:435 back"},
{(const void*)w14580, "traffic.js:504 back"},
{(const void*)w14636, "traffic.js:609 nose"},
{(const void*)w14886, "young.js:739 front"},
{(const void*)w15135, "cars2.js:327 draw"},
{(const void*)w15169, "groupc.js:169 front"},
{(const void*)w15297, "out.js:43 function"},
{(const void*)w15305, "out.js:59 blown"},
{(const void*)w15397, "herd.js:25 function"},
{(const void*)f15456, "folk.js:16 P14"},
{(const void*)w15465, "yard.js:18 bays"},
{(const void*)w15489, "others.js:16 function"},
{(const void*)w15535, "rear.js:12 beside4"},
{(const void*)w15643, "view.js:143 function"},
{(const void*)w15644, "view.js:143 function"},
{(const void*)w15677, "room.js:36 edge"},
{(const void*)w15791, "cab.js:6 sheet6"},
{(const void*)w15867, "heat.js:4 grain"},
{(const void*)w15925, "scene.js:153 beckon"},
{(const void*)w15928, "scene.js:160 constructor"},
{(const void*)w15945, "scene.js:252 clip"},
{(const void*)f16027, "scene.js:593 Y"},
{(const void*)w16154, "strip.js:4 clamp21"},
{(const void*)w16235, "profile.js:16 rename"},
{(const void*)w16248, "garage.js:18 constructor"},
{(const void*)g16385, "crowd.js:255 load"}, {(const void*)w16385, "crowd.js:255 load"},
{(const void*)w16410, "crowd.js:290 function"},
{(const void*)w16431, "surroundlife.js:19 function"},
{(const void*)w16590, "surroundlife.js:186 function"},
{(const void*)w16618, "surroundlife.js:206 run6"},
{(const void*)w16791, "surround.js:176 constructor"},
{(const void*)w16825, "surround.js:228 function"},
{(const void*)w16942, "station.js:155 function"},
{(const void*)w16943, "station.js:158 ctxOk"},
{(const void*)f16946, "station.js:162 G16"},
{(const void*)w17063, "announcer.js:79 function"},
{(const void*)w17066, "announcer.js:82 function"},
{(const void*)w17088, "announcer.js:102 play"},
{(const void*)w17127, "stage.js:24 function"},
{(const void*)w17169, "stage.js:122 function"},
{(const void*)w17212, "venue.js:45 site"},
{(const void*)w17332, "roaddock.js:46 drift"},
{(const void*)w17505, "pad.js:30 no"},
{(const void*)w17553, "story.js:22 cap2"},
{(const void*)w17662, "story.js:233 ask"},
{(const void*)w17779, "story.js:422 ask"},
{(const void*)w17798, "story.js:445 with"},
{(const void*)w17971, "career.js:320 function"},
{(const void*)w18059, "career.js:496 title"},
{(const void*)w18087, "career.js:502 title"},
{(const void*)w18301, "career.js:972 event"},
{(const void*)w18352, "career.js:1016 function"},
{(const void*)w18441, "careerrun.js:21 open"},
{(const void*)w18510, "shoprudy.js:61 function"},
{(const void*)w18541, "shoprudy.js:73 function"},
{(const void*)w18580, "shopmarta.js:34 function"},
{(const void*)w18600, "shopmarta.js:45 function"},
{(const void*)w18821, "shopollie.js:192 function"},
{(const void*)w18843, "shophome.js:1 rest"},
{(const void*)w18856, "shopdrive.js:1 key"},
{(const void*)w18865, "shopdrive.js:6 mixc15"},
{(const void*)w18955, "shophome.js:89 function"},
{(const void*)w18980, "shophome.js:100 function"},
{(const void*)w18991, "shophome.js:123 hired"},
{(const void*)w19208, "shoplines.js:37 function"},
{(const void*)w19359, "shopvoice.js:53 function"},
{(const void*)w19363, "shopvoice.js:66 room"},
{(const void*)w19457, "shop.js:57 function"},
{(const void*)w19549, "shopview.js:34 function"},
{(const void*)w19581, "shopdeal.js:39 function"},
{(const void*)w19604, "shopdeal.js:59 scene2"},
{(const void*)w19607, "shopdeal.js:60 function"},
{(const void*)w19648, "shopbig.js:65 start"},
{(const void*)w19653, "shopbig.js:67 play"},
{(const void*)w19834, "firstevening.js:111 table"},
{(const void*)w19855, "firstevening.js:155 lamp"},
{(const void*)w19899, "firstevening.js:189 P14"},
{(const void*)w19952, "tin.js:102 pack"},
{(const void*)w20009, "lastweek.js:92 cup"},
{(const void*)w20105, "weekcard.js:119 function"},
{(const void*)w20115, "weekcard.js:125 live"},
{(const void*)w20186, "weekcard.js:174 live"},
{(const void*)w20224, "weekcard.js:196 pick5"},
{(const void*)w20276, "storyart.js:40 function"},
{(const void*)w20351, "storyart.js:99 function"},
{(const void*)w20479, "storyart.js:168 MUG"},
{(const void*)w20534, "storyart.js:190 what"},
{(const void*)w20537, "storyart.js:192 function"},
{(const void*)w20643, "storyart.js:229 function"},
{(const void*)w20694, "storyview.js:50 next"},
{(const void*)w20710, "careerview.js:12 function"},
{(const void*)w20732, "careerview.js:71 closed"},
{(const void*)w20743, "careerview.js:82 goto"},
{(const void*)w20800, "careerview.js:165 facts"},
{(const void*)w20981, "main.js:171 ended"},
{(const void*)w21068, "main.js:290 noBack"},
{(const void*)w21083, "main.js:300 function"},
{(const void*)w21151, "main.js:366 function"},
{(const void*)w21176, "main.js:381 function"},
{(const void*)w21237, "main.js:430 function"},
{(const void*)w21277, "main.js:479 level"},
{(const void*)endOf26, nullptr}};
extern const size_t PLACED26 = sizeof PLACES26 / sizeof(Place);
