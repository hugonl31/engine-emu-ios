#include "game.hpp"
// function 8980
Value w10(const Call& c) { Globals& G = *now_; (void)c;     const Value t155 = listOf(c[0]); Value k_7696 = element(t155, 0.0); Value p_7697 = element(t155, 1.0); 
return ({ const bool t156 = (less(p_7697, Value(0.0), 1) && less(p_7697, Value(1.0), 0)); !t156 ? Value(t156) : element(G.SHAPES_268, k_7696); });
}
// function 9046
Value w21(const Call& c) { (void)c;   const double a2_7747 = num(c.fn->held_()[0]); const double b_7748 = num(c.fn->held_()[1]);  Value o_7757 = c[0]; 
return Value((less(get(o_7757, NM(7), SITE(147)), Value(a2_7747), 2) || less(get(o_7757, NM(7), SITE(148)), Value(b_7748), 1)));
}
// dab 10462
Value f74(Value c2_8105, Value x_8106, Value y_8107, double rx_8108, Value ry_8109, Value paint4_8110, double a2_8111) { Globals& G = *now_; 
(void)({ const Value t745 = ({ const Value t743[] = {({ const Value t744[] = {Value(a2_8111), Value(5.0)}; call(G.each_423, undefined, t744, uint32_t(2)); })}; call(paint4_8110, undefined, t743, uint32_t(1)); }); set(c2_8105, NM(27), t745, SITE(595)); t745; });
{ double e_8112 = 0.0;
for (; (e_8112 < 5.0); (e_8112 = (e_8112 + 1.0))) {
{
double k_8113 = (0.5 + (0.22 * e_8112));
(void)({ const Value t747 = c2_8105; invoke(t747, NM(180), SITE(596), nullptr, uint32_t(0)); });
(void)({ const Value t748 = c2_8105; ({ const Value t749[] = {x_8106, y_8107, Value((rx_8108 * k_8113)), Value((num(ry_8109) * k_8113)), Value(0.0), Value(0.0), Value((M_PI * 2.0))}; invoke(t748, NM(181), SITE(597), t749, uint32_t(7)); }); });
(void)({ const Value t750 = c2_8105; invoke(t750, NM(182), SITE(598), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 11085
Value w137(const Call& c) { (void)c; Value self = c.self;  const Value only2_8430 = c.fn->held_()[0]; const Value was_8562 = c.fn->held_()[1]; const Value own__8563 = c.fn->held_()[2];   
return ({ const Value t1314 = (truthy(({ const Value t1313 = only2_8430; !truthy(t1313) ? t1313 : Value(!equal(self, only2_8430)); })) ? was_8562 : own__8563); ({ const Value t1315[] = {self, argumentsOf(c)}; invoke(t1314, NM(239), SITE(894), t1315, uint32_t(2)); }); });
}
// chop 12083
Value f184(Value here3_8925, Value t_8926) { Globals& G = *now_; 
double h4_8927 = Jmod((Jmod(num(t_8926), 24.0) + 24.0), 24.0); double day17_8928 = (0.16 + (0.84 * std::exp((-Jpow(((h4_8927 - 14.8) / 4.3), 2.0))))); Value v_8929 = ({ const Value t2015 = get(here3_8925, NM(345), SITE(1329)); !t2015.none() ? t2015 : Value(2.0); }); Value k_8930 = ({ const Value t2016[] = {Value(day17_8928), Value(1.0), ({ const Value t2017[] = {v_8929, Value(5.0), Value(11.0)}; call(G.ease_259, undefined, t2017, uint32_t(3)); })}; call(G.mix3_257, undefined, t2016, uint32_t(3)); });
return ({ const Value t2018[] = {({ const Value t2019[] = {Value(({ double t2021 = (num(v_8929) * num(k_8930)); (t2021 + (0.5 * num(({ const Value t2020 = get(here3_8925, NM(134), SITE(1330)); truthy(t2020) ? t2020 : Value(0.0); })))); })), Value(0.35), Value(10.5)}; call(G.ease_259, undefined, t2019, uint32_t(3)); })}; call(G.clamp4_256, undefined, t2018, uint32_t(1)); });
}
// done2 14675
Value f260(Value f3_9611, Value c2_9590, Value wall5_9597, Value fl_9596, Value css12_9591) { 
(void)({ const Value t3466 = c2_9590; invoke(t3466, NM(185), SITE(2244), nullptr, uint32_t(0)); });
(void)({ const Value t3467 = f3_9611; set(c2_9590, NM(27), t3467, SITE(2245)); t3467; });
(void)({ const Value t3468 = c2_9590; invoke(t3468, NM(182), SITE(2246), nullptr, uint32_t(0)); });
if ((equal(f3_9611, wall5_9597) && less(fl_9596, Value(0.01), 1))) {
{
(void)({ const Value t3470 = ({ const Value t3469[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.46 * num(fl_9596)))}; call(css12_9591, undefined, t3469, uint32_t(2)); }); set(c2_9590, NM(27), t3470, SITE(2247)); t3470; });
(void)({ const Value t3471 = c2_9590; invoke(t3471, NM(182), SITE(2248), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t3472 = c2_9590; invoke(t3472, NM(184), SITE(2249), nullptr, uint32_t(0)); });
return undefined;
}
// rise 16312
double f274(double X_9754, double A3_9745, Value g_9712, Value B13_9746, Value sd_9747) { Globals& G = *now_; 
return ({ double t3810 = ({ Value t3806 = ({ const Value t3804[] = {Value(X_9754), Value(A3_9745), add(get(g_9712, NM(78), SITE(2490)), Value(10.0))}; call(G.ease_259, undefined, t3804, uint32_t(3)); }); (num(t3806) * (1.0 - num(({ const Value t3805[] = {Value(X_9754), Value((num(get(g_9712, NM(76), SITE(2491))) - 10.0)), B13_9746}; call(G.ease_259, undefined, t3805, uint32_t(3)); })))); }); (t3810 * ({ double t3809 = (12.0 + (3.4 * num(({ const Value t3807[] = {sd_9747, Value(850.0), Value((X_9754 / 60.0))}; call(G.noise_261, undefined, t3807, uint32_t(3)); })))); (t3809 + (1.1 * num(({ const Value t3808[] = {sd_9747, Value(851.0), Value((X_9754 / 13.0))}; call(G.noise_261, undefined, t3808, uint32_t(3)); })))); })); });
}
// townhouse 18302
Value f299(Value K_9928, Value x_9929, Value y_9930, double m3_9931, Value o_9932) { Globals& G = *now_; 
Value T5_9933 = made(SHAPE(38), {x_9929, y_9930, Value(m3_9931), ({ const Value t4142 = get(o_9932, NM(270), SITE(2651)); truthy(t4142) ? t4142 : ({ const Value t4141[] = {K_9928}; call(G.near_530, undefined, t4141, uint32_t(1)); }); }), get(K_9928, NM(269), SITE(2652)), Value(function(w300, "r", 1, {o_9932}, 2))}); Value r_9934 = get(T5_9933, NM(158), SITE(2653)); Value P15_9935 = f139(K_9928, T5_9933, undefined); const Value t4143 = K_9928; needObject(t4143); Value c2_9936 = get(t4143, NM(160), SITE(2654)); Value css12_9937 = get(t4143, NM(263), SITE(2655)); Value mixc17_9938 = get(t4143, NM(264), SITE(2656)); Value L3_9939 = get(t4143, NM(192), SITE(2657)); Value k_9940 = get(o_9932, NM(122), SITE(2658)); Value w_9941 = get(o_9932, NM(4), SITE(2659)); Value fl_9942 = get(o_9932, NM(294), SITE(2660)); double g0_9943 = (truthy(get(o_9932, NM(388), SITE(2661))) ? 3.7 : (equal(k_9940, TX(188)) ? 3.9 : 3.2)); double f0_9944 = (equal(k_9940, TX(188)) ? 3.6 : (equal(k_9940, TX(189)) ? 3.3 : 2.95)); double H6_9945 = ({ double t4144 = (g0_9943 + ((num(fl_9942) - 1.0) * f0_9944)); (t4144 + (equal(k_9940, TX(188)) ? 1.0 : 0.5)); }); Value pal_9946 = ({ const Value t4145 = element(G.P__747, k_9940); truthy(t4145) ? t4145 : get(G.P__747, NM(406), SITE(2662)); }); Value wall5_9947 = element(pal_9946, (({ Value t4149 = get(o_9932, NM(407), SITE(2668)); !equal(t4149, ({ 0.0; undefined; })); }) ? ({ const Value t4146[] = {get(get(K_9928, NM(150), SITE(2663)), NM(137), SITE(2664)), get(o_9932, NM(407), SITE(2665)), lengthOf(pal_9946, SITE(2666))}; call(G.shade_753, undefined, t4146, uint32_t(3)); }) : Value(double(i32(({ Value t4148 = ({ const Value t4147[] = {Value(1.0)}; call(r_9934, undefined, t4147, uint32_t(1)); }); (num(t4148) * num(lengthOf(pal_9946, SITE(2667)))); })) | i32(0.0))))); bool brick2_9948 = (less(element(wall5_9947, 0.0), Value(180.0), 0) && less(element(wall5_9947, 2.0), Value(90.0), 0)); Value roof5_9949 = (truthy(({ const Value t4154 = element(G.ROOFS2_748, k_9940); !truthy(t4154) ? t4154 : ({ const bool t4153 = less(({ const Value t4152[] = {Value(2.0)}; call(r_9934, undefined, t4152, uint32_t(1)); }), Value(0.75), 0); t4153 ? Value(t4153) : get(o_9932, NM(408), SITE(2669)); }); })) ? element(G.ROOFS2_748, k_9940) : ({ Value t4151 = listed({listed({Value(142.0), Value(78.0), Value(58.0)}), listed({Value(126.0), Value(72.0), Value(56.0)}), listed({Value(150.0), Value(90.0), Value(68.0)}), listed({Value(104.0), Value(106.0), Value(108.0)})}); element(t4151, double(i32((num(({ const Value t4150[] = {Value(2.0)}; call(r_9934, undefined, t4150, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); Value trim_9950 = (brick2_9948 ? listed({Value(226.0), Value(222.0), Value(210.0)}) : ({ const Value t4155 = wall5_9947; ({ const Value t4156[] = {Value(function(w301, "", 1, {}, 2))}; invoke(t4155, NM(16), SITE(2670), t4156, uint32_t(1)); }); })); Value form2_9951 = get(o_9932, NM(409), SITE(2671));
(void)({ const Value t4157 = P15_9935; ({ const Value t4158[] = {Value(0.0), Value((-0.3)), w_9941, Value((H6_9945 + 0.3)), wall5_9947}; invoke(t4157, NM(113), SITE(2672), t4158, uint32_t(5)); }); });
if (!truthy(get(o_9932, NM(388), SITE(2673)))) {
(void)({ const Value t4159 = P15_9935; ({ const Value t4160[] = {Value(0.0), Value((-0.3)), w_9941, Value((brick2_9948 ? 0.9 : 1.1)), ({ const Value t4161 = wall5_9947; ({ const Value t4162[] = {Value(function(w302, "", 1, {}, 2))}; invoke(t4161, NM(16), SITE(2674), t4162, uint32_t(1)); }); }), Value(false)}; invoke(t4159, NM(113), SITE(2675), t4160, uint32_t(6)); }); });
}
bool behind6_9952 = ((equal(form2_9951, TX(190)) || equal(form2_9951, TX(191))) || equal(form2_9951, TX(192)));
if (behind6_9952) {
(void)f303(form2_9951, r_9934, P15_9935, w_9941, H6_9945, behind6_9952, o_9932);
}
if (equal(form2_9951, TX(190))) {
{
double R5_9967 = (num(w_9941) * (0.42 + (0.16 * num(({ const Value t4163[] = {Value(3.0)}; call(r_9934, undefined, t4163, uint32_t(1)); })))));
(void)({ const Value t4164 = P15_9935; ({ const Value t4165[] = {listed({listed({Value(0.0), Value(H6_9945)}), listed({Value((num(w_9941) / 2.0)), Value((H6_9945 + R5_9967))}), listed({w_9941, Value(H6_9945)})}), wall5_9947}; invoke(t4164, NM(275), SITE(2676), t4165, uint32_t(2)); }); });
double q2_9968 = (R5_9967 / (num(w_9941) / 2.0));
(void)({ const Value t4166 = P15_9935; ({ const Value t4167[] = {listed({listed({Value((-0.4)), Value((H6_9945 - (0.4 * q2_9968)))}), listed({Value((num(w_9941) / 2.0)), Value((H6_9945 + R5_9967))}), listed({add(w_9941, Value(0.4)), Value((H6_9945 - (0.4 * q2_9968)))}), listed({add(w_9941, Value(0.4)), Value(((H6_9945 - (0.4 * q2_9968)) + 0.45))}), listed({Value((num(w_9941) / 2.0)), Value(((H6_9945 + R5_9967) + 0.6))}), listed({Value((-0.4)), Value(((H6_9945 - (0.4 * q2_9968)) + 0.45))})}), ({ const Value t4168 = P15_9935; ({ const Value t4169[] = {roof5_9949}; invoke(t4168, NM(279), SITE(2677), t4169, uint32_t(1)); }); })}; invoke(t4166, NM(275), SITE(2678), t4167, uint32_t(2)); }); });
(void)({ const Value t4170 = P15_9935; ({ const Value t4171[] = {Value(((num(w_9941) / 2.0) - 0.5)), Value((H6_9945 + (R5_9967 * 0.22))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.3), add(get(o_9932, NM(137), SITE(2679)), Value(9.0))}; invoke(t4170, NM(284), SITE(2680), t4171, uint32_t(9)); }); });
if (less(w_9941, Value(8.4), 1)) {
(void)({ const Value t4172 = P15_9935; ({ const Value t4173[] = {Value((num(w_9941) * 0.28)), Value((H6_9945 + 0.5)), Value(2.0), Value(1.0), Value((num(w_9941) * 0.38)), Value(0.0), Value(0.8), Value(1.0), add(get(o_9932, NM(137), SITE(2681)), Value(8.0))}; invoke(t4172, NM(284), SITE(2682), t4173, uint32_t(9)); }); });
}
}
} else {
if (equal(form2_9951, TX(191))) {
{
Value l_9969 = listed({listed({Value(0.0), Value(H6_9945)})}); double n3_9970 = (4.0 + double(i32((num(({ const Value t4174[] = {Value(3.0)}; call(r_9934, undefined, t4174, uint32_t(1)); })) * 2.0)) | i32(0.0))); double R5_9971 = (num(w_9941) * 0.62);
{ double e_9973 = 0.0;
for (; (e_9973 < n3_9970); (e_9973 = (e_9973 + 1.0))) {
{
double a2_9974 = (({ double t4176 = (num(w_9941) / 2.0); (t4176 * e_9973); }) / n3_9970); double b_9975 = (H6_9945 + ((R5_9971 * (e_9973 + 1.0)) / n3_9970));
(void)({ const Value t4177 = l_9969; ({ const Value t4178[] = {listed({Value(a2_9974), Value(b_9975)}), listed({Value((({ double t4179 = (num(w_9941) / 2.0); (t4179 * (e_9973 + 1.0)); }) / n3_9970)), Value(b_9975)})}; invoke(t4177, NM(2), SITE(2683), t4178, uint32_t(2)); }); });
}
} }
Value m22_9972 = ({ const Value t4182 = ({ const Value t4180 = l_9969; ({ const Value t4181[] = {Value(function(w304, "", 1, {w_9941}, 2))}; invoke(t4180, NM(16), SITE(2684), t4181, uint32_t(1)); }); }); invoke(t4182, NM(222), SITE(2685), nullptr, uint32_t(0)); });
(void)({ const Value t4183 = P15_9935; ({ const Value t4184[] = {({ Arr* t4185 = array(2); spread(t4185, l_9969); spread(t4185, m22_9972); Value{t4185}; }), wall5_9947}; invoke(t4183, NM(275), SITE(2686), t4184, uint32_t(2)); }); });
(void)({ const Value t4186 = P15_9935; ({ const Value t4187[] = {Value((num(w_9941) * 0.3)), Value((H6_9945 + 0.6)), Value(2.0), Value(1.0), Value((num(w_9941) * 0.28)), Value(0.0), Value(0.9), Value(1.5), add(get(o_9932, NM(137), SITE(2687)), Value(9.0)), made(SHAPE(31), {trim_9950})}; invoke(t4186, NM(284), SITE(2688), t4187, uint32_t(10)); }); });
(void)({ const Value t4188 = P15_9935; ({ const Value t4189[] = {Value(((num(w_9941) / 2.0) - 0.45)), Value((H6_9945 + (R5_9971 * 0.55))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(1.3), add(get(o_9932, NM(137), SITE(2689)), Value(8.0)), made(SHAPE(31), {trim_9950})}; invoke(t4188, NM(284), SITE(2690), t4189, uint32_t(10)); }); });
}
} else {
if (equal(form2_9951, TX(192))) {
{
double R5_9978 = (num(w_9941) * 0.56);
(void)({ const Value t4190 = P15_9935; ({ const Value t4191[] = {listed({listed({Value((-0.1)), Value(H6_9945)}), listed({Value(0.2), Value((H6_9945 + 0.9))}), listed({Value((num(w_9941) * 0.16)), Value((H6_9945 + 1.2))}), listed({Value((num(w_9941) * 0.2)), Value((H6_9945 + (R5_9978 * 0.5)))}), listed({Value((num(w_9941) * 0.3)), Value((H6_9945 + (R5_9978 * 0.62)))}), listed({Value((num(w_9941) * 0.36)), Value((H6_9945 + (R5_9978 * 0.9)))}), listed({Value((num(w_9941) / 2.0)), Value((H6_9945 + R5_9978))}), listed({Value((num(w_9941) * 0.64)), Value((H6_9945 + (R5_9978 * 0.9)))}), listed({Value((num(w_9941) * 0.7)), Value((H6_9945 + (R5_9978 * 0.62)))}), listed({Value((num(w_9941) * 0.8)), Value((H6_9945 + (R5_9978 * 0.5)))}), listed({Value((num(w_9941) * 0.84)), Value((H6_9945 + 1.2))}), listed({Value((num(w_9941) - 0.2)), Value((H6_9945 + 0.9))}), listed({add(w_9941, Value(0.1)), Value(H6_9945)})}), wall5_9947}; invoke(t4190, NM(275), SITE(2691), t4191, uint32_t(2)); }); });
(void)({ const Value t4192 = P15_9935; ({ const Value t4193[] = {listed({listed({listed({Value(0.2), Value((H6_9945 + 0.9))}), listed({Value((num(w_9941) - 0.2)), Value((H6_9945 + 0.9))})}), listed({listed({Value((num(w_9941) * 0.2)), Value((H6_9945 + (R5_9978 * 0.5)))}), listed({Value((num(w_9941) * 0.8)), Value((H6_9945 + (R5_9978 * 0.5)))})})}), trim_9950, Value(Jmax(1.0, (0.16 * m3_9931)))}; invoke(t4192, NM(276), SITE(2692), t4193, uint32_t(3)); }); });
(void)({ const Value t4194 = P15_9935; ({ const Value t4195[] = {Value((num(w_9941) * 0.3)), Value((H6_9945 + 1.4)), Value(2.0), Value(1.0), Value((num(w_9941) * 0.28)), Value(0.0), Value(0.9), Value(1.3), add(get(o_9932, NM(137), SITE(2693)), Value(9.0))}; invoke(t4194, NM(284), SITE(2694), t4195, uint32_t(9)); }); });
(void)({ const Value t4196 = P15_9935; ({ const Value t4197[] = {Value((num(w_9941) / 2.0)), Value((H6_9945 + (R5_9978 * 0.72))), Value(0.45), listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t4196, NM(262), SITE(2695), t4197, uint32_t(4)); }); });
}
} else {
if (equal(form2_9951, TX(193))) {
{
double R5_9979 = 3.6;
(void)({ const Value t4198 = P15_9935; ({ const Value t4199[] = {listed({listed({Value((-0.2)), Value(H6_9945)}), listed({Value(0.7), Value((H6_9945 + (R5_9979 * 0.72)))}), listed({Value(1.8), Value((H6_9945 + R5_9979))}), listed({Value((num(w_9941) - 1.8)), Value((H6_9945 + R5_9979))}), listed({Value((num(w_9941) - 0.7)), Value((H6_9945 + (R5_9979 * 0.72)))}), listed({add(w_9941, Value(0.2)), Value(H6_9945)})}), ({ const Value t4200 = P15_9935; ({ const Value t4201[] = {roof5_9949}; invoke(t4200, NM(279), SITE(2696), t4201, uint32_t(1)); }); })}; invoke(t4198, NM(275), SITE(2697), t4199, uint32_t(2)); }); });
{ double e_9980 = 0.0;
for (; ({ double t4203 = e_9980; (t4203 < Jmax(2.0, double(i32((num(w_9941) / 4.0)) | i32(0.0)))); }); (e_9980 = (e_9980 + 1.0))) {
{
double a2_9981 = (({ double t4204 = (num(w_9941) * (e_9980 + 0.5)); (t4204 / Jmax(2.0, double(i32((num(w_9941) / 4.0)) | i32(0.0)))); }) - 0.8);
(void)({ const Value t4205 = P15_9935; ({ const Value t4206[] = {Value(a2_9981), Value((H6_9945 + 0.5)), Value(1.6), Value(1.7), trim_9950}; invoke(t4205, NM(113), SITE(2698), t4206, uint32_t(5)); }); });
(void)({ const Value t4207 = P15_9935; ({ const Value t4208[] = {Value((a2_9981 + 0.3)), Value((H6_9945 + 0.7)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.2), ({ Value t4209 = add(get(o_9932, NM(137), SITE(2699)), Value(20.0)); add(t4209, Value(e_9980)); })}; invoke(t4207, NM(284), SITE(2700), t4208, uint32_t(9)); }); });
}
} }
}
} else {
if (equal(form2_9951, TX(194))) {
{
(void)({ const Value t4210 = P15_9935; ({ const Value t4211[] = {Value((-0.15)), Value(H6_9945), add(w_9941, Value(0.3)), Value(0.55), trim_9950}; invoke(t4210, NM(113), SITE(2701), t4211, uint32_t(5)); }); });
}
} else {
{
Value R5_9982 = ({ const Value t4213 = get(o_9932, NM(408), SITE(2702)); truthy(t4213) ? t4213 : Value((2.6 + (2.0 * num(({ const Value t4212[] = {Value(3.0)}; call(r_9934, undefined, t4212, uint32_t(1)); }))))); }); double hip_9983 = (equal(form2_9951, TX(195)) ? 2.2 : 0.3);
(void)({ const Value t4214 = P15_9935; ({ const Value t4215[] = {listed({listed({Value((-0.4)), Value((H6_9945 - 0.15))}), listed({Value(hip_9983), add(Value(H6_9945), R5_9982)}), listed({Value((num(w_9941) - hip_9983)), add(Value(H6_9945), R5_9982)}), listed({add(w_9941, Value(0.4)), Value((H6_9945 - 0.15))})}), ({ const Value t4216 = P15_9935; ({ const Value t4217[] = {roof5_9949}; invoke(t4216, NM(279), SITE(2703), t4217, uint32_t(1)); }); })}; invoke(t4214, NM(275), SITE(2704), t4215, uint32_t(2)); }); });
if ((less(({ const Value t4218[] = {Value(4.0)}; call(r_9934, undefined, t4218, uint32_t(1)); }), Value(0.6), 0) && less(R5_9982, Value(2.7), 1))) {
{ double e_9984 = 0.0;
for (; ({ double t4220 = e_9984; (t4220 < Jmax(1.0, double(i32((num(w_9941) / 5.0)) | i32(0.0)))); }); (e_9984 = (e_9984 + 1.0))) {
{
double n3_9985 = Jmax(1.0, double(i32((num(w_9941) / 5.0)) | i32(0.0))); double a2_9986 = (((num(w_9941) * (e_9984 + 0.5)) / n3_9985) - 0.8);
(void)({ const Value t4221 = P15_9935; ({ const Value t4222[] = {listed({listed({Value(a2_9986), Value((H6_9945 + 0.7))}), listed({Value(a2_9986), Value((H6_9945 + 1.9))}), listed({Value((a2_9986 + 0.8)), Value((H6_9945 + 2.6))}), listed({Value((a2_9986 + 1.6)), Value((H6_9945 + 1.9))}), listed({Value((a2_9986 + 1.6)), Value((H6_9945 + 0.7))})}), wall5_9947}; invoke(t4221, NM(275), SITE(2705), t4222, uint32_t(2)); }); });
(void)({ const Value t4223 = P15_9935; ({ const Value t4224[] = {Value((a2_9986 + 0.35)), Value((H6_9945 + 0.9)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(0.9), ({ Value t4225 = add(get(o_9932, NM(137), SITE(2706)), Value(20.0)); add(t4225, Value(e_9984)); })}; invoke(t4223, NM(284), SITE(2707), t4224, uint32_t(9)); }); });
}
} }
}
}
}
}
}
}
}
if (!behind6_9952) {
(void)f303(form2_9951, r_9934, P15_9935, w_9941, H6_9945, behind6_9952, o_9932);
}
double nx_9954 = Jmax(2.0, Jround((num(w_9941) / (equal(k_9940, TX(188)) ? 2.5 : 2.7)))); double d_9955 = (num(w_9941) / nx_9954); double ww_9956 = (equal(k_9940, TX(188)) ? 1.15 : 1.05); double wh_9957 = (equal(k_9940, TX(188)) ? 2.0 : (equal(k_9940, TX(40)) ? 1.6 : 1.45)); double a0_9958 = ((d_9955 - ww_9956) / 2.0); double b0_9959 = (truthy(get(o_9932, NM(388), SITE(2708))) ? (g0_9943 + 0.55) : 1.15); Value rows4_9960 = (truthy(get(o_9932, NM(388), SITE(2709))) ? Value((num(fl_9942) - 1.0)) : fl_9942); bool near__9961 = (m3_9931 > 4.0); double door4_9962 = (truthy(get(o_9932, NM(388), SITE(2710))) ? (-1.0) : double(i32(nx_9954) >> (u32(1.0) & 31))); Value frame5_9963 = made(SHAPE(31), {(near__9961 ? trim_9950 : Value(0.0))});
if (less(rows4_9960, Value(0.0), 1)) {
{
if ((door4_9962 < 0.0)) {
(void)({ const Value t4226 = P15_9935; ({ const Value t4227[] = {Value(a0_9958), Value(b0_9959), Value(nx_9954), rows4_9960, Value(d_9955), Value(f0_9944), Value(ww_9956), Value(wh_9957), get(o_9932, NM(137), SITE(2711)), frame5_9963}; invoke(t4226, NM(284), SITE(2712), t4227, uint32_t(10)); }); });
} else {
{
if (less(rows4_9960, Value(1.0), 1)) {
(void)({ const Value t4228 = P15_9935; ({ const Value t4229[] = {Value(a0_9958), Value((b0_9959 + f0_9944)), Value(nx_9954), Value((num(rows4_9960) - 1.0)), Value(d_9955), Value(f0_9944), Value(ww_9956), Value(wh_9957), get(o_9932, NM(137), SITE(2713)), frame5_9963}; invoke(t4228, NM(284), SITE(2714), t4229, uint32_t(10)); }); });
}
if (truthy(door4_9962)) {
(void)({ const Value t4230 = P15_9935; ({ const Value t4231[] = {Value(a0_9958), Value(b0_9959), Value(door4_9962), Value(1.0), Value(d_9955), Value(f0_9944), Value(ww_9956), Value(wh_9957), add(get(o_9932, NM(137), SITE(2715)), Value(3.0)), frame5_9963}; invoke(t4230, NM(284), SITE(2716), t4231, uint32_t(10)); }); });
}
if ((nx_9954 > (door4_9962 + 1.0))) {
(void)({ const Value t4232 = P15_9935; ({ const Value t4233[] = {Value((a0_9958 + (d_9955 * (door4_9962 + 1.0)))), Value(b0_9959), Value(((nx_9954 - door4_9962) - 1.0)), Value(1.0), Value(d_9955), Value(f0_9944), Value(ww_9956), Value(wh_9957), add(get(o_9932, NM(137), SITE(2717)), Value(5.0)), frame5_9963}; invoke(t4232, NM(284), SITE(2718), t4233, uint32_t(10)); }); });
}
}
}
if (near__9961) {
{
Value shut3_9987 = (({ Value t4239 = ({ const Value t4236[] = {Value(7.0)}; call(r_9934, undefined, t4236, uint32_t(1)); }); less(t4239, ({ const Value t4238 = ({ const Value t4237 = get(o_9932, NM(410), SITE(2719)); !t4237.none() ? t4237 : element(made(SHAPE(39), {Value(0.85), Value(0.6), Value(0.5), Value(0.35), Value(0.3)}), k_9940); }); !t4238.none() ? t4238 : Value(0.0); }), 0); }) ? ({ Value t4235 = listed({listed({Value(74.0), Value(110.0), Value(84.0)}), listed({Value(96.0), Value(72.0), Value(54.0)}), listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(84.0), Value(108.0), Value(128.0)})}); element(t4235, double(i32((num(({ const Value t4234[] = {Value(8.0)}; call(r_9934, undefined, t4234, uint32_t(1)); })) * 4.0)) | i32(0.0))); }) : Value(0.0));
{ double f3_9988 = 0.0;
for (; less(Value(f3_9988), rows4_9960, 0); (f3_9988 = (f3_9988 + 1.0))) {
{ double e_9989 = 0.0;
for (; (e_9989 < nx_9954); (e_9989 = (e_9989 + 1.0))) {
{
if ((!truthy(f3_9988) && (e_9989 == door4_9962))) {
continue;
}
double a2_9990 = (a0_9958 + (e_9989 * d_9955)); double b_9991 = (b0_9959 + (f3_9988 * f0_9944));
if (truthy(shut3_9987)) {
{
(void)({ const Value t4242 = P15_9935; ({ const Value t4243[] = {Value((a2_9990 - 0.52)), Value(b_9991), Value(0.44), Value(wh_9957), shut3_9987, Value(false)}; invoke(t4242, NM(113), SITE(2720), t4243, uint32_t(6)); }); });
(void)({ const Value t4244 = P15_9935; ({ const Value t4245[] = {Value(((a2_9990 + ww_9956) + 0.08)), Value(b_9991), Value(0.44), Value(wh_9957), shut3_9987, Value(false)}; invoke(t4244, NM(113), SITE(2721), t4245, uint32_t(6)); }); });
}
}
if ((equal(k_9940, TX(188)) && less(({ const Value t4246[] = {Value(9.0)}; call(r_9934, undefined, t4246, uint32_t(1)); }), Value(0.6), 0))) {
{
(void)({ const Value t4247 = P15_9935; ({ const Value t4248[] = {Value((a2_9990 - 0.2)), Value(((b_9991 + wh_9957) + 0.08)), Value((ww_9956 + 0.4)), Value(0.2), trim_9950, Value(false)}; invoke(t4247, NM(113), SITE(2722), t4248, uint32_t(6)); }); });
if ((f3_9988 == 0.0)) {
(void)({ const Value t4249 = P15_9935; ({ const Value t4250[] = {listed({listed({Value((a2_9990 - 0.25)), Value(((b_9991 + wh_9957) + 0.3))}), listed({Value((a2_9990 + (ww_9956 / 2.0))), Value(((b_9991 + wh_9957) + 0.75))}), listed({Value(((a2_9990 + ww_9956) + 0.25)), Value(((b_9991 + wh_9957) + 0.3))})}), trim_9950, Value(false)}; invoke(t4249, NM(275), SITE(2723), t4250, uint32_t(3)); }); });
}
}
}
if ((((less(get(K_9928, NM(358), SITE(2724)), Value(0.3), 0) && less(get(L3_9939, NM(293), SITE(2725)), Value(0.1), 1)) && less(get(K_9928, NM(305), SITE(2726)), Value(0.4), 0)) && ({ Value t4253 = ({ const Value t4251[] = {get(o_9932, NM(137), SITE(2727)), Value(e_9989), Value(f3_9988)}; call(G.hash_260, undefined, t4251, uint32_t(3)); }); less(t4253, ({ const Value t4252 = element(made(SHAPE(40), {Value(0.85), Value(0.5), Value(0.45), Value(0.5)}), k_9940); truthy(t4252) ? t4252 : Value(0.1); }), 0); }))) {
(void)({ const Value t4254 = P15_9935; ({ const Value t4255[] = {Value((a2_9990 - 0.12)), Value((b_9991 - 0.26)), Value((ww_9956 + 0.24)), Value(0.26), ({ Value t4257 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(214.0), Value(92.0), Value(122.0)}), listed({Value(226.0), Value(180.0), Value(80.0)})}); element(t4257, double(i32((num(({ const Value t4256[] = {get(o_9932, NM(137), SITE(2728)), Value(f3_9988)}; call(G.hash_260, undefined, t4256, uint32_t(2)); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t4254, NM(113), SITE(2729), t4255, uint32_t(6)); }); });
}
}
} }
} }
}
}
}
}
if (near__9961) {
{
if (((equal(k_9940, TX(188)) || (equal(k_9940, TX(40)) && less(({ const Value t4258[] = {Value(10.0)}; call(r_9934, undefined, t4258, uint32_t(1)); }), Value(0.5), 0))) || equal(k_9940, TX(189)))) {
(void)({ const Value t4259 = P15_9935; ({ const Value t4260[] = {listed({listed({listed({Value(0.0), Value(g0_9943)}), listed({w_9941, Value(g0_9943)})}), listed({listed({Value(0.0), Value((H6_9945 - 0.25))}), listed({w_9941, Value((H6_9945 - 0.25))})})}), trim_9950, Value(Jmax(1.2, (0.22 * m3_9931)))}; invoke(t4259, NM(276), SITE(2730), t4260, uint32_t(3)); }); });
}
if (((equal(k_9940, TX(188)) && less(({ const Value t4261[] = {Value(11.0)}; call(r_9934, undefined, t4261, uint32_t(1)); }), Value(0.55), 0)) && less(fl_9942, Value(3.0), 1))) {
{ Box* f3_9992 = box(Value(1.0));
for (bool t4262 = false;; t4262 = true) { if (t4262) { f3_9992 = box(f3_9992->v); (f3_9992->v = Value((num(f3_9992->v) + 1.0)));
 } if (!less(f3_9992->v, fl_9942, 0)) break;
{
double a2_9993 = ((num(w_9941) * 0.5) - 1.7);
(void)({ const Value t4263 = P15_9935; ({ const Value t4264[] = {Value(a2_9993), Value(((g0_9943 + ((num(f3_9992->v) - 1.0) * f0_9944)) + 0.1)), Value(3.4), Value(0.16), listed({Value(140.0), Value(138.0), Value(132.0)})}; invoke(t4263, NM(113), SITE(2731), t4264, uint32_t(5)); }); });
(void)({ const Value t4265 = P15_9935; ({ const Value t4266[] = {({ const Value t4269 = ({ const Value t4267 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(6.0), Value(7.0)}); ({ const Value t4268[] = {Value(function(w305, "", 1, {Value(a2_9993), Value(g0_9943), Value(reinterpret_cast<uint64_t>(f3_9992), 0), Value(f0_9944)}, 2))}; invoke(t4267, NM(16), SITE(2732), t4268, uint32_t(1)); }); }); ({ const Value t4270[] = {listed({listed({listed({Value(a2_9993), Value(((g0_9943 + ((num(f3_9992->v) - 1.0) * f0_9944)) + 1.15))}), listed({Value((a2_9993 + 3.4)), Value(((g0_9943 + ((num(f3_9992->v) - 1.0) * f0_9944)) + 1.15))})})})}; invoke(t4269, NM(413), SITE(2733), t4270, uint32_t(1)); }); }), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.8)}; invoke(t4265, NM(276), SITE(2734), t4266, uint32_t(3)); }); });
}
} }
}
if ((equal(k_9940, TX(196)) && less(({ const Value t4271[] = {Value(11.0)}; call(r_9934, undefined, t4271, uint32_t(1)); }), Value(0.5), 0))) {
{
double b_9995 = (g0_9943 + 0.05);
(void)({ const Value t4272 = P15_9935; ({ const Value t4273[] = {Value((num(w_9941) * 0.12)), Value(b_9995), Value((num(w_9941) * 0.76)), Value(0.95), listed({Value(112.0), Value(80.0), Value(56.0)})}; invoke(t4272, NM(113), SITE(2735), t4273, uint32_t(5)); }); });
if ((less(get(K_9928, NM(358), SITE(2736)), Value(0.3), 0) && less(get(L3_9939, NM(293), SITE(2737)), Value(0.1), 1))) {
(void)({ const Value t4274 = P15_9935; ({ const Value t4275[] = {Value((num(w_9941) * 0.12)), Value((b_9995 + 0.9)), Value((num(w_9941) * 0.76)), Value(0.3), listed({Value(196.0), Value(58.0), Value(60.0)}), Value(false)}; invoke(t4274, NM(113), SITE(2738), t4275, uint32_t(6)); }); });
}
}
}
if (equal(k_9940, TX(189))) {
{
double n22_9996 = Jmax(1.0, Jround((nx_9954 * 0.45))); double e0_9997 = double(i32((nx_9954 - n22_9996)) >> (u32(1.0) & 31)); double x02_9998 = ((e0_9997 * d_9955) + 0.12); double x12_9999 = (((e0_9997 + n22_9996) * d_9955) - 0.12); Value W9_10000 = listed({Value(240.0), Value(240.0), Value(236.0)}); Value deep4_10001 = ({ const Value t4276 = wall5_9947; ({ const Value t4277[] = {Value(function(w306, "", 1, {}, 2))}; invoke(t4276, NM(16), SITE(2739), t4277, uint32_t(1)); }); }); double thin2_10002 = Jmax(0.8, (0.05 * m3_9931));
{ double f3_10004 = (truthy(get(o_9932, NM(388), SITE(2740))) ? 1.0 : 0.0);
for (; less(Value(f3_10004), fl_9942, 0); (f3_10004 = (f3_10004 + 1.0))) {
{
double b_10005 = (truthy(f3_10004) ? ((g0_9943 + ((f3_10004 - 1.0) * f0_9944)) + 0.15) : 0.3); double t_10006 = (f0_9944 - 0.45); Value l_10007 = listed({listed({Value(x02_9998), Value((b_10005 + t_10006))}), listed({Value(x02_9998), Value(((b_10005 + t_10006) - 0.3))})}); double N8_10008 = (n22_9996 * 4.0);
(void)({ const Value t4279 = P15_9935; ({ const Value t4280[] = {Value(x02_9998), Value(b_10005), Value((x12_9999 - x02_9998)), Value(t_10006), deep4_10001, Value(false)}; invoke(t4279, NM(113), SITE(2741), t4280, uint32_t(6)); }); });
{ double e_10009 = 0.0;
for (; (e_10009 < n22_9996); (e_10009 = (e_10009 + 1.0))) {
if (truthy(({ const double t4282 = f3_10004; truthy(t4282) ? Value(t4282) : Value(!((e0_9997 + e_10009) == door4_9962)); }))) {
(void)({ const Value t4283 = P15_9935; ({ const Value t4284[] = {Value((((e0_9997 + e_10009) * d_9955) + a0_9958)), Value((b_10005 + 0.15)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(ww_9956), Value((t_10006 - 0.75)), ({ Value t4286 = ({ Value t4285 = add(get(o_9932, NM(137), SITE(2742)), Value(40.0)); add(t4285, Value((f3_10004 * 5.0))); }); add(t4286, Value(e_10009)); }), made(SHAPE(31), {W9_10000})}; invoke(t4283, NM(284), SITE(2743), t4284, uint32_t(10)); }); });
}
} }
{ double e_10010 = 0.0;
for (; (e_10010 < n22_9996); (e_10010 = (e_10010 + 1.0))) {
if (truthy(({ const double t4288 = f3_10004; truthy(t4288) ? Value(t4288) : Value(!((e0_9997 + e_10010) == door4_9962)); }))) {
{
double q2_10011 = Jmax(x02_9998, ((e0_9997 + e_10010) * d_9955)); double v_10012 = Jmin(x12_9999, (((e0_9997 + e_10010) + 1.0) * d_9955));
(void)({ const Value t4289 = P15_9935; ({ const Value t4290[] = {Value(q2_10011), Value(b_10005), Value((v_10012 - q2_10011)), Value(0.9), W9_10000, Value(false)}; invoke(t4289, NM(113), SITE(2744), t4290, uint32_t(6)); }); });
(void)({ const Value t4291 = P15_9935; ({ const Value t4292[] = {({ const Value t4293 = global(NM(175), SITE(2745)); ({ const Value t4294[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w307, "", 2, {Value(q2_10011), Value(v_10012), Value(b_10005)}, 2))}; invoke(t4293, NM(131), SITE(2746), t4294, uint32_t(2)); }); }), listed({Value(196.0), Value(198.0), Value(196.0)}), Value(thin2_10002)}; invoke(t4291, NM(276), SITE(2747), t4292, uint32_t(3)); }); });
}
}
} }
{ double e_10015 = 0.0;
for (; (e_10015 <= n22_9996); (e_10015 = (e_10015 + 1.0))) {
(void)({ const Value t4296 = P15_9935; ({ const Value t4297[] = {Value((num(({ const Value t4298[] = {Value(((e0_9997 + e_10015) * d_9955)), Value((x02_9998 + 0.08)), Value((x12_9999 - 0.08))}; call(G.clamp4_256, undefined, t4298, uint32_t(3)); })) - 0.08)), Value(b_10005), Value(0.16), Value(t_10006), W9_10000, Value(false)}; invoke(t4296, NM(113), SITE(2748), t4297, uint32_t(6)); }); });
} }
{ double e_10016 = 0.0;
for (; (e_10016 < N8_10008); (e_10016 = (e_10016 + 1.0))) {
{ double i_10017 = 1.0;
for (; (i_10017 <= 4.0); (i_10017 = (i_10017 + 1.0))) {
(void)({ const Value t4301 = l_10007; ({ const Value t4302[] = {listed({Value((x02_9998 + (((x12_9999 - x02_9998) * ({ double t4303 = e_10016; (t4303 + (i_10017 / 4.0)); })) / N8_10008))), Value((((b_10005 + t_10006) - 0.3) - (0.16 * std::sin(((i_10017 / 4.0) * M_PI)))))})}; invoke(t4301, NM(2), SITE(2749), t4302, uint32_t(1)); }); });
} }
} }
(void)({ const Value t4304 = l_10007; ({ const Value t4305[] = {listed({Value(x12_9999), Value((b_10005 + t_10006))})}; invoke(t4304, NM(2), SITE(2750), t4305, uint32_t(1)); }); });
(void)({ const Value t4306 = P15_9935; ({ const Value t4307[] = {l_10007, W9_10000, Value(false)}; invoke(t4306, NM(275), SITE(2751), t4307, uint32_t(3)); }); });
}
} }
}
}
if ((equal(k_9940, TX(196)) && less(({ const Value t4308[] = {Value(12.0)}; call(r_9934, undefined, t4308, uint32_t(1)); }), Value(0.35), 0))) {
{
(void)({ const Value t4309 = P15_9935; ({ const Value t4310[] = {Value((num(w_9941) * 0.42)), Value((H6_9945 - 2.7)), Value(1.9), Value(2.0), null}; invoke(t4309, NM(113), SITE(2752), t4310, uint32_t(5)); }); });
(void)({ const Value t4311 = P15_9935; ({ const Value t4312[] = {Value(((num(w_9941) * 0.42) + 0.95)), Value((H6_9945 - 1.6)), Value(0.6), listed({Value(206.0), Value(168.0), Value(110.0)}), Value(false)}; invoke(t4311, NM(262), SITE(2753), t4312, uint32_t(5)); }); });
(void)({ const Value t4313 = P15_9935; ({ const Value t4314[] = {listed({listed({Value(((num(w_9941) * 0.42) + 0.3)), Value((H6_9945 - 2.6))}), listed({Value(((num(w_9941) * 0.42) + 0.95)), Value((H6_9945 - 1.7))}), listed({Value(((num(w_9941) * 0.42) + 1.6)), Value((H6_9945 - 2.6))})}), listed({Value(110.0), Value(130.0), Value(170.0)}), Value(false)}; invoke(t4313, NM(275), SITE(2754), t4314, uint32_t(3)); }); });
}
}
}
}
if (truthy(get(o_9932, NM(388), SITE(2755)))) {
{
Value names6_10018 = ({ const Value t4317 = ({ const Value t4316 = ({ const Value t4315 = get(o_9932, NM(414), SITE(2756)); truthy(t4315) ? t4315 : element(G.trades_752, k_9940); }); truthy(t4316) ? t4316 : element(G.SHOPS_749, k_9940); }); truthy(t4317) ? t4317 : get(G.SHOPS_749, NM(300), SITE(2757)); }); Value t0_10019 = element(names6_10018, (({ Value t4323 = get(o_9932, NM(407), SITE(2763)); !equal(t4323, ({ 0.0; undefined; })); }) ? ({ Value t4320 = ({ double t4319 = ({ Value t4318 = get(o_9932, NM(407), SITE(2758)); Jmod(num(t4318), num(lengthOf(names6_10018, SITE(2759)))); }); add(Value(t4319), lengthOf(names6_10018, SITE(2760))); }); Jmod(num(t4320), num(lengthOf(names6_10018, SITE(2761)))); }) : double(i32(({ Value t4322 = ({ const Value t4321[] = {Value(13.0)}; call(r_9934, undefined, t4321, uint32_t(1)); }); (num(t4322) * num(lengthOf(names6_10018, SITE(2762)))); })) | i32(0.0)))); Value t_10020 = (truthy(({ const Value t4328 = regex(TX(197), ""); ({ const Value t4329[] = {t0_10019}; invoke(t4328, NM(231), SITE(2768), t4329, uint32_t(1)); }); })) ? ({ Value t4327 = G.INNS_751; element(t4327, Jmod((Jmod(({ double t4326 = (std::floor(({ Value t4325 = ({ const Value t4324 = get(o_9932, NM(407), SITE(2764)); truthy(t4324) ? t4324 : Value(0.0); }); (num(t4325) / num(lengthOf(names6_10018, SITE(2765)))); })) * 3.0); (t4326 + double(i32(num(get(get(K_9928, NM(150), SITE(2766)), NM(137), SITE(2767)))) & i32(7.0))); }), 8.0) + 8.0), 8.0)); }) : t0_10019); double open__10021 = ({ double t4339 = ({ Value t4336 = ({ const Value t4330 = L3_9939; ({ const Value t4331[] = {({ const Value t4332[] = {Value(14.0)}; call(r_9934, undefined, t4332, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t4330, NM(132), SITE(2769), t4331, uint32_t(4)); }); }); (num(t4336) * (1.0 - (0.8 * num(({ const Value t4333[] = {get(K_9928, NM(133), SITE(2770)), add(Value(22.0), ({ const Value t4334[] = {Value(15.0)}; call(r_9934, undefined, t4334, uint32_t(1)); })), add(Value(22.1), ({ const Value t4335[] = {Value(15.0)}; call(r_9934, undefined, t4335, uint32_t(1)); }))}; call(G.ease_259, undefined, t4333, uint32_t(3)); }))))); }); (t4339 * (({ Value t4338 = get(K_9928, NM(133), SITE(2771)); less(t4338, add(Value(5.0), ({ const Value t4337[] = {Value(15.0)}; call(r_9934, undefined, t4337, uint32_t(1)); })), 0); }) ? 0.2 : 1.0)); }); Value q2_10022 = ({ Value t4341 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(120.0), Value(90.0), Value(60.0)}), listed({Value(70.0), Value(72.0), Value(78.0)})}); element(t4341, double(i32((num(({ const Value t4340[] = {Value(16.0)}; call(r_9934, undefined, t4340, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t4342 = P15_9935; ({ const Value t4343[] = {Value(0.0), Value((-0.3)), w_9941, Value((g0_9943 + 0.1)), (brick2_9948 ? ({ const Value t4344 = wall5_9947; ({ const Value t4345[] = {Value(function(w308, "", 1, {}, 2))}; invoke(t4344, NM(16), SITE(2772), t4345, uint32_t(1)); }); }) : ({ const Value t4346 = wall5_9947; ({ const Value t4347[] = {Value(function(w309, "", 1, {}, 2))}; invoke(t4346, NM(16), SITE(2773), t4347, uint32_t(1)); }); }))}; invoke(t4342, NM(113), SITE(2774), t4343, uint32_t(5)); }); });
Value G17_10023 = ({ const Value t4348[] = {({ const Value t4349[] = {({ const Value t4350 = L3_9939; ({ const Value t4351[] = {listed({Value(84.0), Value(98.0), Value(106.0)})}; invoke(t4350, NM(297), SITE(2775), t4351, uint32_t(1)); }); }), G.WARM4_460, Value((0.62 * open__10021))}; call(mixc17_9938, undefined, t4349, uint32_t(3)); })}; call(css12_9937, undefined, t4348, uint32_t(1)); });
(void)({ const Value t4352 = P15_9935; ({ const Value t4353[] = {Value(0.6), Value(0.5), Value((num(w_9941) * 0.52)), Value(2.2), G17_10023}; invoke(t4352, NM(113), SITE(2776), t4353, uint32_t(5)); }); });
(void)({ const Value t4354 = P15_9935; ({ const Value t4355[] = {Value(((num(w_9941) * 0.52) + 1.0)), Value(0.0), Value(1.2), Value(2.5), G17_10023}; invoke(t4354, NM(113), SITE(2777), t4355, uint32_t(5)); }); });
if (less(w_9941, Value(9.0), 1)) {
(void)({ const Value t4356 = P15_9935; ({ const Value t4357[] = {Value(((num(w_9941) * 0.52) + 2.6)), Value(0.5), Value(((num(w_9941) * 0.48) - 3.2)), Value(2.2), G17_10023}; invoke(t4356, NM(113), SITE(2778), t4357, uint32_t(5)); }); });
}
if (near__9961) {
{
(void)({ const Value t4358[] = {K_9928, P15_9935, Value(0.6), Value(0.5), Value((num(w_9941) * 0.52)), Value(2.2), made(SHAPE(41), {t_10020, add(get(o_9932, NM(137), SITE(2779)), Value(1.0)), Value(open__10021)})}; call(G.goods_6480, undefined, t4358, uint32_t(7)); });
if (less(w_9941, Value(9.0), 1)) {
(void)({ const Value t4359[] = {K_9928, P15_9935, Value(((num(w_9941) * 0.52) + 2.6)), Value(0.5), Value(((num(w_9941) * 0.48) - 3.2)), Value(2.2), made(SHAPE(41), {t_10020, add(get(o_9932, NM(137), SITE(2780)), Value(2.0)), Value(open__10021)})}; call(G.goods_6480, undefined, t4359, uint32_t(7)); });
}
(void)({ const Value t4360 = P15_9935; ({ const Value t4361[] = {listed({listed({listed({Value((0.6 + (num(w_9941) * 0.26))), Value(0.5)}), listed({Value((0.6 + (num(w_9941) * 0.26))), Value(2.7)})})}), listed({Value(206.0), Value(204.0), Value(196.0)}), Value(1.1)}; invoke(t4360, NM(276), SITE(2781), t4361, uint32_t(3)); }); });
}
}
if (less(({ const Value t4362[] = {Value(17.0)}; call(r_9934, undefined, t4362, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t4363 = P15_9935; ({ const Value t4364[] = {Value(0.3), Value(3.36), Value((num(w_9941) - 0.6)), Value(0.7), q2_10022}; invoke(t4363, NM(113), SITE(2782), t4364, uint32_t(5)); }); });
{ double e_10026 = 0.0;
for (; (e_10026 < 8.0); (e_10026 = (e_10026 + 1.0))) {
(void)({ const Value t4366 = P15_9935; ({ const Value t4367[] = {listed({listed({Value((0.4 + (({ double t4368 = (num(w_9941) - 0.8); (t4368 * e_10026); }) / 8.0))), Value(3.36)}), listed({Value((0.4 + (({ double t4369 = (num(w_9941) - 0.8); (t4369 * (e_10026 + 1.0)); }) / 8.0))), Value(3.36)}), listed({Value((0.1 + (({ double t4370 = (num(w_9941) - 0.2); (t4370 * (e_10026 + 1.0)); }) / 8.0))), Value(2.6)}), listed({Value((0.1 + (({ double t4371 = (num(w_9941) - 0.2); (t4371 * e_10026); }) / 8.0))), Value(2.6)})}), (truthy(double(i32(e_10026) & i32(1.0))) ? listed({Value(226.0), Value(222.0), Value(212.0)}) : q2_10022), Value(false)}; invoke(t4366, NM(275), SITE(2783), t4367, uint32_t(3)); }); });
} }
}
} else {
(void)({ const Value t4372 = P15_9935; ({ const Value t4373[] = {Value(0.3), Value(2.85), Value((num(w_9941) - 0.6)), Value(0.75), q2_10022}; invoke(t4372, NM(113), SITE(2784), t4373, uint32_t(5)); }); });
}
(void)({ const Value t4376 = ({ const Value t4374 = K_9928; ({ const Value t4375[] = {Value(Jmax(8.0, Jmin(12.5, ((0.62 * m3_9931) * 1.9)))), Value(700.0)}; invoke(t4374, NM(312), SITE(2785), t4375, uint32_t(2)); }); }); set(c2_9936, NM(26), t4376, SITE(2786)); t4376; });
if (({ Value t4379 = get(({ const Value t4377 = c2_9936; ({ const Value t4378[] = {t_10020}; invoke(t4377, NM(28), SITE(2787), t4378, uint32_t(1)); }); }), NM(29), SITE(2788)); less(t4379, Value(((num(w_9941) * m3_9931) - 8.0)), 0); })) {
{
(void)({ const Value t4380 = TX(11); set(c2_9936, NM(31), t4380, SITE(2789)); t4380; });
(void)({ const Value t4382 = ({ const Value t4381[] = {listed({Value(244.0), Value(238.0), Value(222.0)}), Value((0.6 + (0.4 * Jmax(num(get(L3_9939, NM(293), SITE(2790))), open__10021))))}; call(css12_9937, undefined, t4381, uint32_t(2)); }); set(c2_9936, NM(27), t4382, SITE(2791)); t4382; });
(void)({ const Value t4383 = c2_9936; ({ const Value t4384[] = {t_10020, ({ const Value t4385 = P15_9935; ({ const Value t4386[] = {Value((num(w_9941) / 2.0))}; invoke(t4385, NM(114), SITE(2792), t4386, uint32_t(1)); }); }), ({ const Value t4387 = P15_9935; ({ const Value t4388[] = {Value((less(({ const Value t4389[] = {Value(17.0)}; call(r_9934, undefined, t4389, uint32_t(1)); }), Value(0.5), 0) ? 3.48 : 2.98))}; invoke(t4387, NM(271), SITE(2793), t4388, uint32_t(1)); }); })}; invoke(t4383, NM(33), SITE(2794), t4384, uint32_t(3)); }); });
(void)({ const Value t4390 = TX(13); set(c2_9936, NM(31), t4390, SITE(2795)); t4390; });
}
}
}
} else {
{
double a2_10027 = ((d_9955 * double(i32(nx_9954) >> (u32(1.0) & 31))) + ((d_9955 - 1.2) / 2.0));
(void)({ const Value t4391 = P15_9935; ({ const Value t4392[] = {Value(a2_10027), Value(0.0), Value(1.2), Value(2.2), ({ Value t4394 = listed({listed({Value(92.0), Value(64.0), Value(46.0)}), listed({Value(70.0), Value(96.0), Value(78.0)}), listed({Value(120.0), Value(60.0), Value(50.0)}), listed({Value(70.0), Value(76.0), Value(88.0)})}); element(t4394, double(i32((num(({ const Value t4393[] = {Value(18.0)}; call(r_9934, undefined, t4393, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t4391, NM(113), SITE(2796), t4392, uint32_t(5)); }); });
if (equal(k_9940, TX(188))) {
(void)({ const Value t4395 = P15_9935; ({ const Value t4396[] = {Value((a2_10027 - 0.3)), Value(0.0), Value(1.9), Value(2.9), listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t4395, NM(113), SITE(2797), t4396, uint32_t(5)); }); });
}
}
}
return undefined;
}
// hold4 20463
Value f335(double q2_10270, double m3_10194, double lim9_10182, Value X_10192, Value H6_10198) { Globals& G = *now_; 
{ double i_10271 = 2.0;
for (; (i_10271 < (m3_10194 - 1.0)); (i_10271 = (i_10271 + 1.0))) {
{
double d_10272 = ((lim9_10182 * q2_10270) * ({ Value t5060 = element(X_10192, i_10271); (num(t5060) - num(element(X_10192, (i_10271 - 1.0)))); }));
(void)({ double t5063 = i_10271; ({ const Value t5062 = ({ const Value t5061[] = {element(H6_10198, i_10271), Value((num(element(H6_10198, (i_10271 - 1.0))) - d_10272)), add(element(H6_10198, (i_10271 - 1.0)), Value(d_10272))}; call(G.clamp4_256, undefined, t5061, uint32_t(3)); }); put(H6_10198, Value(t5063), t5062); t5062; }); });
}
} }
{ double i_10273 = (m3_10194 - 2.0);
for (; (i_10273 > 1.0); (i_10273 = (i_10273 - 1.0))) {
{
double d_10274 = ((lim9_10182 * q2_10270) * ({ Value t5065 = element(X_10192, (i_10273 + 1.0)); (num(t5065) - num(element(X_10192, i_10273))); }));
(void)({ double t5068 = i_10273; ({ const Value t5067 = ({ const Value t5066[] = {element(H6_10198, i_10273), Value((num(element(H6_10198, (i_10273 + 1.0))) - d_10274)), add(element(H6_10198, (i_10273 + 1.0)), Value(d_10274))}; call(G.clamp4_256, undefined, t5066, uint32_t(3)); }); put(H6_10198, Value(t5068), t5067); t5067; }); });
}
} }
return undefined;
}
// plain11 20496
Value f336(Value x2_10288, double m3_10194, Value X_10192, Value E2_10200, Value H6_10198, Value G17_10199) { Globals& G = *now_; 
double a2_10289 = 0.0; double b_10290 = m3_10194;
while ((({ double t5069 = b_10290; (t5069 - a2_10289); }) > 1.0)) {
{
double q2_10296 = double(i32(({ double t5070 = a2_10289; (t5070 + b_10290); })) >> (u32(1.0) & 31));
if (less(element(X_10192, q2_10296), x2_10288, 2)) {
(void)(a2_10289 = q2_10296);
} else {
(void)(b_10290 = q2_10296);
}
}
}
double i_10291 = (truthy(({ const Value t5074 = element(E2_10200, a2_10289); !truthy(t5074) ? t5074 : Value(less(x2_10288, ({ Value t5073 = element(X_10192, a2_10289); add(t5073, element(E2_10200, a2_10289)); }), 0)); })) ? a2_10289 : (truthy(({ const Value t5072 = element(E2_10200, b_10290); !truthy(t5072) ? t5072 : Value(less(x2_10288, Value(({ Value t5071 = element(X_10192, b_10290); (num(t5071) - num(element(E2_10200, b_10290))); })), 1)); })) ? b_10290 : (-1.0)));
if ((i_10291 < 0.0)) {
return listed({({ Value t5076 = element(H6_10198, a2_10289); add(t5076, Value(({ Value t5075 = element(G17_10199, a2_10289); (num(t5075) * (num(x2_10288) - num(element(X_10192, a2_10289)))); }))); }), element(G17_10199, a2_10289), Value(0.0)});
}
Value e_10292 = element(E2_10200, i_10291); Value t_10293 = ({ const Value t5077[] = {Value(({ Value t5078 = add(Value((num(x2_10288) - num(element(X_10192, i_10291)))), e_10292); (num(t5078) / (2.0 * num(e_10292))); }))}; call(G.clamp4_256, undefined, t5077, uint32_t(1)); }); Value g0_10294 = element(G17_10199, (i_10291 - 1.0)); double dg_10295 = (num(element(G17_10199, i_10291)) - num(g0_10294));
return listed({Value(({ double t5083 = ({ double t5080 = ({ Value t5079 = element(H6_10198, i_10291); (num(t5079) - (num(g0_10294) * num(e_10292))); }); (t5080 + (((num(g0_10294) * 2.0) * num(e_10292)) * num(t_10293))); }); (t5083 + ({ double t5082 = ((dg_10295 * 2.0) * num(e_10292)); (t5082 * num(({ const Value t5081[] = {t_10293}; call(G.area2_797, undefined, t5081, uint32_t(1)); }))); })); })), add(g0_10294, Value((dg_10295 * num(({ const Value t5084[] = {t_10293}; call(G.S2_258, undefined, t5084, uint32_t(1)); }))))), Value(({ double t5086 = ({ double t5085 = ((dg_10295 * 6.0) * num(t_10293)); (t5085 * (1.0 - num(t_10293))); }); (t5086 / (2.0 * num(e_10292))); }))});
}
// function 20676
Value w367(const Call& c) { (void)c;   const Value high4_10205 = c.fn->held_()[0]; const Value e_10425 = c.fn->held_()[1]; const Value humps_10203 = c.fn->held_()[2]; const double m3_10194 = num(c.fn->held_()[3]); const Value X_10192 = c.fn->held_()[4]; const Value E2_10200 = c.fn->held_()[5]; const Value H6_10198 = c.fn->held_()[6]; const Value G17_10199 = c.fn->held_()[7];  Value u_10427 = c[0]; 
return Value(std::fabs(num(element(f337(add(e_10425, u_10427), humps_10203, m3_10194, X_10192, E2_10200, H6_10198, G17_10199), 1.0))));
}
// idOf3 20371
double f404(double j_10557, double i_10558, Box* N8_10123) { 
return ((j_10557 * num(N8_10123->v)) + i_10558);
}
// orbit 21014
Value w481(const Call& c) { Globals& G = *now_; (void)c;   const double d_10787 = num(c.fn->held_()[0]);  const Value t5656 = listOf(c[0]); Value l0_10806 = element(t5656, 0.0); Value n3_10807 = element(t5656, 1.0); Value a2_10808 = element(t5656, 2.0); Value k_10809 = element(t5656, 3.0); Value w_10810 = element(t5656, 4.0); Value i_10811 = element(t5656, 5.0); Value N8_10812 = element(t5656, 6.0); 
double M_2_10813 = f480(Value((num(add(l0_10806, Value((num(n3_10807) * d_10787)))) - num(w_10810)))); double v_10814 = ({ double t5658 = ({ double t5657 = f480(add(l0_10806, Value((num(n3_10807) * d_10787)))); (t5657 + ((2.0 * num(k_10809)) * std::sin(M_2_10813))); }); (t5658 + (((1.25 * num(k_10809)) * num(k_10809)) * std::sin((2.0 * M_2_10813)))); }); double r_10815 = ({ double t5659 = (num(a2_10808) * (1.0 - (num(k_10809) * num(k_10809)))); (t5659 / (1.0 + (num(k_10809) * std::cos((v_10814 - (num(w_10810) * G.RAD2_799)))))); });
return listed({Value((r_10815 * std::cos(v_10814))), Value((r_10815 * std::sin(v_10814))), Value(({ double t5660 = (r_10815 * std::sin((num(i_10811) * G.RAD2_799))); (t5660 * std::sin((v_10814 - (num(N8_10812) * G.RAD2_799)))); })), Value(r_10815)});
}
// t 21416
Value f497(double x_10978, double y_10979, double z_10980, double X_10972, double c2_10975, double Z6_10973, double s2_10974) { 
return listed({Value(((X_10972 + ((x_10978 - X_10972) * c2_10975)) + ((z_10980 - Z6_10973) * s2_10974))), Value(y_10979), Value(((Z6_10973 - ((x_10978 - X_10972) * s2_10974)) + ((z_10980 - Z6_10973) * c2_10975)))});
}
// body3 26778
Value f655(Value o_12014, Value ctx_12009, Value lean5_12066, Value a2_12015, Value d_12016) { 
if (truthy(get(o_12014, NM(700), SITE(5563)))) {
(void)({ const Value t8477 = ctx_12009; ({ const Value t8478[] = {Value(0.0), Value(((-num(get(o_12014, NM(700), SITE(5564)))) * 100.0))}; invoke(t8477, NM(201), SITE(5565), t8478, uint32_t(2)); }); });
}
if (truthy(lean5_12066)) {
{
double c2_12205 = (truthy(get(a2_12015, NM(594), SITE(5567))) ? 0.0 : (num(get(d_12016, NM(701), SITE(5566))) / 2.0)); double h4_12206 = (num(get(element(get(a2_12015, NM(588), SITE(5568)), 0.0), NM(158), SITE(5569))) * 100.0);
(void)({ const Value t8479 = ctx_12009; ({ const Value t8480[] = {Value(c2_12205), Value(h4_12206)}; invoke(t8479, NM(201), SITE(5570), t8480, uint32_t(2)); }); });
(void)({ const Value t8481 = ctx_12009; ({ const Value t8482[] = {lean5_12066}; invoke(t8481, NM(650), SITE(5571), t8482, uint32_t(1)); }); });
(void)({ const Value t8483 = ctx_12009; ({ const Value t8484[] = {Value((-c2_12205)), Value((-h4_12206))}; invoke(t8483, NM(201), SITE(5572), t8484, uint32_t(2)); }); });
}
}
return undefined;
}
// turned3 26988
Value f662(double x2_12258, double y2_12259, double r_12260, Value L3_12261, Value ctx_12009, Value tone3_12027) { 
Value z_12262 = ({ const Value t8851 = ctx_12009; ({ const Value t8852[] = {Value(x2_12258), Value(y2_12259), Value(0.0), Value(x2_12258), Value(y2_12259), Value(r_12260)}; invoke(t8851, NM(44), SITE(5806), t8852, uint32_t(6)); }); });
(void)({ const Value t8853 = L3_12261; ({ const Value t8854[] = {Value(function(w663, "", 1, {z_12262, tone3_12027}, 2))}; invoke(t8853, NM(21), SITE(5807), t8854, uint32_t(1)); }); });
return z_12262;
}
// ink2 28247
Value f714(Value p_12649, Value f3_12650, double W9_12651, double A3_12652, Value c2_12623, Value al_12640, double w_12638) { if (missing(W9_12651)) W9_12651 = 1.0; if (missing(A3_12652)) A3_12652 = 1.0; 
if (!truthy(p_12649)) {
return undefined;
}
if (truthy(f3_12650)) {
{
(void)({ const Value t9999 = f3_12650; set(c2_12623, NM(27), t9999, SITE(6679)); t9999; });
(void)({ const Value t10000 = c2_12623; ({ const Value t10001[] = {p_12649}; invoke(t10000, NM(182), SITE(6680), t10001, uint32_t(1)); }); });
}
}
if (truthy(W9_12651)) {
{
(void)({ const double t10002 = (num(al_12640) * A3_12652); set(c2_12623, NM(30), Value(t10002), SITE(6681)); t10002; });
(void)({ const double t10003 = (w_12638 * W9_12651); set(c2_12623, NM(183), Value(t10003), SITE(6682)); t10003; });
(void)({ const Value t10004 = c2_12623; ({ const Value t10005[] = {p_12649}; invoke(t10004, NM(184), SITE(6683), t10005, uint32_t(1)); }); });
(void)({ const Value t10006 = al_12640; set(c2_12623, NM(30), t10006, SITE(6684)); t10006; });
}
}
return undefined;
}
// stonesIn 29295
Value f739(Value w_12874, Value a2_12875, Value b_12876) { 
Value l_12877 = Value(array());
if (!equal(get(get(w_12874, NM(79), SITE(7066)), NM(50), SITE(7067)), TX(79))) {
return l_12877;
}
{ double k_12878 = std::ceil((num(a2_12875) / 1000.0));
for (; less(Value((k_12878 * 1000.0)), b_12876, 0); (k_12878 = (k_12878 + 1.0))) {
{
double s2_12879 = (k_12878 * 1000.0);
if (truthy(({ const Value t10473 = get(({ Value t10468 = get(get(w_12874, NM(79), SITE(7068)), NM(419), SITE(7069)); element(t10468, get(({ const Value t10466 = w_12874; ({ const Value t10467[] = {Value(s2_12879)}; invoke(t10466, NM(118), SITE(7070), t10467, uint32_t(1)); }); }), NM(120), SITE(7071))); }), NM(130), SITE(7072)); truthy(t10473) ? t10473 : ({ const Value t10471 = ({ const Value t10469 = w_12874; ({ const Value t10470[] = {Value((s2_12879 - 110.0)), Value((s2_12879 + 110.0))}; invoke(t10469, NM(75), SITE(7073), t10470, uint32_t(2)); }); }); ({ const Value t10472[] = {Value(function(w740, "", 1, {Value(s2_12879)}, 2))}; invoke(t10471, NM(56), SITE(7074), t10472, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t10474 = l_12877; ({ const Value t10475[] = {made(SHAPE(113), {TX(646), Value(s2_12879), Value(Jmod(std::fabs(k_12878), 1000.0))})}; invoke(t10474, NM(2), SITE(7075), t10475, uint32_t(1)); }); });
}
} }
return l_12877;
}
// carton 33836
Value w801(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value it_13337 = c.fn->held_()[2]; const Value tint4_13327 = c.fn->held_()[3]; const Value area5_13330 = c.fn->held_()[4]; const Value S37_13332 = c.fn->held_()[5]; const Value c2_13324 = c.fn->held_()[6]; const Value w_13325 = c.fn->held_()[7]; const Value line9_13328 = c.fn->held_()[8];   
(void)({ double t11754 = (num(x_13335) - 0.035); f795(Value(t11754), Value((num(y_13336) - 0.05)), 0.085, 0.13, it_13337, undefined, area5_13330); });
(void)({ double t11756 = (num(x_13335) - 0.035); double t11757 = (num(y_13336) - 0.01); f795(Value(t11756), Value(t11757), 0.085, 0.04, ({ const Value t11755[] = {TX(672)}; call(tint4_13327, undefined, t11755, uint32_t(1)); }), Value(false), area5_13330); });
(void)({ Value t11758 = add(x_13335, Value(0.02)); f798(t11758, add(y_13336, Value(0.08)), S37_13332, tint4_13327, c2_13324, w_13325, line9_13328); });
return undefined;
}
// basket 34066
Value w862(const Call& c) { (void)c;   const Value area5_13330 = c.fn->held_()[0]; const Value x_13335 = c.fn->held_()[1]; const Value y_13336 = c.fn->held_()[2]; const Value tint4_13327 = c.fn->held_()[3]; const Value disc_13331 = c.fn->held_()[4];   
(void)({ const Value t12016[] = {listed({listed({Value((num(x_13335) - 0.16)), add(y_13336, Value(0.04))}), listed({add(x_13335, Value(0.2)), add(y_13336, Value(0.04))}), listed({add(x_13335, Value(0.14)), Value((num(y_13336) - 0.14))}), listed({Value((num(x_13335) - 0.1)), Value((num(y_13336) - 0.14))})}), ({ const Value t12017[] = {TX(736)}; call(tint4_13327, undefined, t12017, uint32_t(1)); })}; call(area5_13330, undefined, t12016, uint32_t(2)); });
for (Walk t12018(listed({listed({Value((-0.08)), TX(737)}), listed({Value(0.02), TX(738)}), listed({Value(0.12), TX(739)})})); t12018.next();) { const Value t12019 = listOf(t12018.now()); Value a2_13385 = element(t12019, 0.0); Value q2_13386 = element(t12019, 1.0);
(void)({ const Value t12020[] = {add(x_13335, a2_13385), add(y_13336, Value(0.07)), Value(0.055), ({ const Value t12021[] = {q2_13386}; call(tint4_13327, undefined, t12021, uint32_t(1)); }), Value(false)}; call(disc_13331, undefined, t12020, uint32_t(5)); });
}
return undefined;
}
// guitar 34070
Value w863(const Call& c) { (void)c;   const Value S37_13332 = c.fn->held_()[0]; const Value L3_13323 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value disc_13331 = c.fn->held_()[3]; const Value o_13333 = c.fn->held_()[4]; const Value line9_13328 = c.fn->held_()[5]; const Value c2_13324 = c.fn->held_()[6]; const Value w_13325 = c.fn->held_()[7];   
Value a2_13387 = listed({add(element(S37_13332, 0.0), Value(0.02)), Value((num(element(S37_13332, 1.0)) - 0.42))}); Value b_13388 = L3_13323;
(void)({ Value t12023 = listed({a2_13387, listed({add(element(b_13388, 0.0), Value(0.16)), add(element(b_13388, 1.0), Value(0.08))})}); f796(t12023, 0.05, ({ const Value t12022[] = {TX(740)}; call(tint4_13327, undefined, t12022, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
(void)({ const Value t12024[] = {add(element(a2_13387, 0.0), Value(0.02)), add(element(a2_13387, 1.0), Value(0.0)), Value(0.17), ({ const Value t12025[] = {({ const Value t12026 = get(o_13333, NM(171), SITE(8088)); truthy(t12026) ? t12026 : TX(741); })}; call(tint4_13327, undefined, t12025, uint32_t(1)); })}; call(disc_13331, undefined, t12024, uint32_t(4)); });
(void)({ const Value t12027[] = {add(element(a2_13387, 0.0), Value(0.17)), add(element(a2_13387, 1.0), Value(0.06)), Value(0.125), ({ const Value t12028[] = {({ const Value t12029 = get(o_13333, NM(171), SITE(8089)); truthy(t12029) ? t12029 : TX(741); })}; call(tint4_13327, undefined, t12028, uint32_t(1)); })}; call(disc_13331, undefined, t12027, uint32_t(4)); });
(void)({ const Value t12030[] = {add(element(a2_13387, 0.0), Value(0.11)), add(element(a2_13387, 1.0), Value(0.04)), Value(0.045), ({ const Value t12031[] = {TX(742)}; call(tint4_13327, undefined, t12031, uint32_t(1)); }), Value(false)}; call(disc_13331, undefined, t12030, uint32_t(5)); });
return undefined;
}
// function 34971
Value w925(const Call& c) { Globals& G = *now_; (void)c;   const Value base10_13439 = c.fn->held_()[0]; Box* c2_13416 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_13422 = c.fn->held_()[2]; const bool fine_13431 = truthy(c.fn->held_()[3]); const Value suit2_13436 = c.fn->held_()[4]; const Value pat_13440 = c.fn->held_()[5]; const Value other2_13441 = c.fn->held_()[6]; const Value id_13428 = c.fn->held_()[7]; const Value o_13421 = c.fn->held_()[8]; const double drop4_13463 = num(c.fn->held_()[9]); const bool close3_13433 = truthy(c.fn->held_()[10]); const double m3_13425 = num(c.fn->held_()[11]);   
(void)({ const Value t13132 = base10_13439; set(c2_13416->v, NM(27), t13132, SITE(8662)); t13132; });
(void)({ const Value t13133 = c2_13416->v; ({ const Value t13134[] = {get(q2_13422, NM(644), SITE(8663))}; invoke(t13133, NM(182), SITE(8664), t13134, uint32_t(1)); }); });
if (truthy(get(q2_13422, NM(63), SITE(8665)))) {
{
(void)f917(q2_13422, c2_13416);
(void)({ const Value t13135 = c2_13416->v; invoke(t13135, NM(182), SITE(8666), nullptr, uint32_t(0)); });
}
}
if ((fine_13431 && !truthy(suit2_13436))) {
{
Value l_13687 = element(G.PAT_1256, pat_13440);
if (truthy(({ const Value t13137 = ({ const Value t13136 = l_13687; truthy(t13136) ? t13136 : get(q2_13422, NM(950), SITE(8667)); }); truthy(t13137) ? t13137 : get(q2_13422, NM(951), SITE(8668)); }))) {
{
(void)({ const Value t13138 = c2_13416->v; invoke(t13138, NM(35), SITE(8669), nullptr, uint32_t(0)); });
(void)({ const Value t13139 = c2_13416->v; ({ const Value t13140[] = {get(q2_13422, NM(644), SITE(8670))}; invoke(t13139, NM(317), SITE(8671), t13140, uint32_t(1)); }); });
if (truthy(l_13687)) {
{
(void)({ Value t13143 = c2_13416->v; ({ const Value t13142 = ((equal(pat_13440, TX(823)) || equal(pat_13440, TX(824))) ? ({ const Value t13141[] = {base10_13439, other2_13441, Value(0.8)}; call(G.blend3_1228, undefined, t13141, uint32_t(3)); }) : other2_13441); set(t13143, NM(27), t13142, SITE(8672)); t13142; }); });
if (truthy(get(q2_13422, NM(913), SITE(8673)))) {
(void)({ Value t13147 = c2_13416->v; ({ const Value t13146 = ({ const Value t13144[] = {({ const Value t13145[] = {base10_13439, TX(825), Value(0.3)}; call(G.blend3_1228, undefined, t13145, uint32_t(3)); }), other2_13441, Value(0.12)}; call(G.blend3_1228, undefined, t13144, uint32_t(3)); }); set(t13147, NM(27), t13146, SITE(8674)); t13146; }); });
}
(void)({ const Value t13148 = c2_13416->v; ({ const Value t13149[] = {element(l_13687, ({ const Value t13150[] = {Value(({ Value t13152 = ({ const Value t13151[] = {id_13428, Value(43.0)}; call(G.hash_260, undefined, t13151, uint32_t(2)); }); (num(t13152) * num(lengthOf(l_13687, SITE(8675)))); }))}; call(G.floor_1222, undefined, t13150, uint32_t(1)); }))}; invoke(t13148, NM(182), SITE(8676), t13149, uint32_t(1)); }); });
}
}
if (truthy(get(q2_13422, NM(951), SITE(8677)))) {
{
(void)({ const Value t13153 = TX(826); set(c2_13416->v, NM(27), t13153, SITE(8678)); t13153; });
(void)({ const Value t13154 = c2_13416->v; ({ const Value t13155[] = {element(get(G.PAT_1256, NM(951), SITE(8679)), 0.0)}; invoke(t13154, NM(182), SITE(8680), t13155, uint32_t(1)); }); });
}
}
if (truthy(get(q2_13422, NM(950), SITE(8681)))) {
{
(void)({ const Value t13156 = c2_13416->v; invoke(t13156, NM(180), SITE(8682), nullptr, uint32_t(0)); });
(void)({ const Value t13157 = c2_13416->v; ({ const Value t13158[] = {Value((-0.64)), Value(0.84), Value(0.1), Value(0.15), Value(0.2), Value(0.0), Value(G.TAU17_1213)}; invoke(t13157, NM(181), SITE(8683), t13158, uint32_t(7)); }); });
(void)({ Value t13163 = c2_13416->v; ({ const Value t13162 = (truthy(get(o_13421, NM(318), SITE(8687))) ? ({ const Value t13159 = o_13421; ({ const Value t13160[] = {get(q2_13422, NM(950), SITE(8684))}; invoke(t13159, NM(318), SITE(8685), t13160, uint32_t(1)); }); }) : ({ const Value t13161[] = {base10_13439, get(q2_13422, NM(950), SITE(8686)), Value(0.8)}; call(G.blend3_1228, undefined, t13161, uint32_t(3)); })); set(t13163, NM(27), t13162, SITE(8688)); t13162; }); });
(void)({ const Value t13164 = c2_13416->v; invoke(t13164, NM(182), SITE(8689), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t13165 = c2_13416->v; invoke(t13165, NM(40), SITE(8690), nullptr, uint32_t(0)); });
}
}
}
}
if (fine_13431) {
{
Value G17_13688 = ({ const Value t13166 = c2_13416->v; ({ const Value t13167[] = {Value(0.0), Value((1.05 - drop4_13463)), Value(0.0), Value(0.12)}; invoke(t13166, NM(295), SITE(8691), t13167, uint32_t(4)); }); });
(void)({ const Value t13168 = G17_13688; ({ const Value t13169[] = {Value(0.0), TX(827)}; invoke(t13168, NM(45), SITE(8692), t13169, uint32_t(2)); }); });
(void)({ const Value t13170 = G17_13688; ({ const Value t13171[] = {Value(0.3), TX(828)}; invoke(t13170, NM(45), SITE(8693), t13171, uint32_t(2)); }); });
(void)({ const Value t13172 = G17_13688; ({ const Value t13173[] = {Value(0.42), TX(792)}; invoke(t13172, NM(45), SITE(8694), t13173, uint32_t(2)); }); });
(void)({ const Value t13174 = G17_13688; ({ const Value t13175[] = {Value(1.0), TX(829)}; invoke(t13174, NM(45), SITE(8695), t13175, uint32_t(2)); }); });
(void)({ const Value t13176 = G17_13688; set(c2_13416->v, NM(27), t13176, SITE(8696)); t13176; });
(void)({ const Value t13177 = c2_13416->v; ({ const Value t13178[] = {get(q2_13422, NM(644), SITE(8697))}; invoke(t13177, NM(182), SITE(8698), t13178, uint32_t(1)); }); });
}
}
if (close3_13433) {
{
(void)({ const Value t13179 = TX(830); set(c2_13416->v, NM(179), t13179, SITE(8699)); t13179; });
(void)({ Value t13182 = c2_13416->v; ({ const Value t13181 = ({ const Value t13180[] = {Value(0.011), Value((0.7 / m3_13425))}; call(G.max3_1217, undefined, t13180, uint32_t(2)); }); set(t13182, NM(183), t13181, SITE(8700)); t13181; }); });
(void)({ const Value t13183 = c2_13416->v; invoke(t13183, NM(180), SITE(8701), nullptr, uint32_t(0)); });
(void)({ const Value t13184 = c2_13416->v; ({ const Value t13185[] = {add(element(get(q2_13422, NM(723), SITE(8702)), 0.0), Value(0.2)), Value((num(element(get(q2_13422, NM(723), SITE(8703)), 1.0)) - 0.14))}; invoke(t13184, NM(187), SITE(8704), t13185, uint32_t(2)); }); });
(void)({ const Value t13186 = c2_13416->v; ({ const Value t13187[] = {add(element(get(q2_13422, NM(723), SITE(8705)), 0.0), Value(0.2)), add(element(get(q2_13422, NM(723), SITE(8706)), 1.0), Value(0.06)), add(element(get(q2_13422, NM(723), SITE(8707)), 0.0), Value(0.08)), add(element(get(q2_13422, NM(723), SITE(8708)), 1.0), Value(0.12))}; invoke(t13186, NM(243), SITE(8709), t13187, uint32_t(4)); }); });
(void)({ const Value t13188 = c2_13416->v; ({ const Value t13189[] = {Value((num(element(get(q2_13422, NM(922), SITE(8710)), 0.0)) - 0.13)), add(element(get(q2_13422, NM(922), SITE(8711)), 1.0), Value(0.06))}; invoke(t13188, NM(187), SITE(8712), t13189, uint32_t(2)); }); });
(void)({ const Value t13190 = c2_13416->v; ({ const Value t13191[] = {Value((num(element(get(q2_13422, NM(922), SITE(8713)), 0.0)) - 0.1)), add(element(get(q2_13422, NM(922), SITE(8714)), 1.0), Value(0.24)), add(element(get(q2_13422, NM(922), SITE(8715)), 0.0), Value(0.02)), add(element(get(q2_13422, NM(922), SITE(8716)), 1.0), Value(0.34))}; invoke(t13190, NM(243), SITE(8717), t13191, uint32_t(4)); }); });
if (!truthy(get(q2_13422, NM(930), SITE(8718)))) {
{
(void)({ const Value t13192 = c2_13416->v; ({ const Value t13193[] = {Value((num(element(get(q2_13422, NM(922), SITE(8719)), 0.0)) - 0.16)), Value((num(element(get(q2_13422, NM(922), SITE(8720)), 1.0)) - 0.06))}; invoke(t13192, NM(187), SITE(8721), t13193, uint32_t(2)); }); });
(void)({ const Value t13194 = c2_13416->v; ({ const Value t13195[] = {Value(0.0), Value((num(element(get(q2_13422, NM(922), SITE(8722)), 1.0)) - 0.06)), add(element(get(q2_13422, NM(723), SITE(8723)), 0.0), Value(0.26)), add(element(get(q2_13422, NM(922), SITE(8724)), 1.0), Value(0.04))}; invoke(t13194, NM(243), SITE(8725), t13195, uint32_t(4)); }); });
}
}
(void)({ const Value t13196 = c2_13416->v; invoke(t13196, NM(184), SITE(8726), nullptr, uint32_t(0)); });
if (truthy(get(q2_13422, NM(930), SITE(8727)))) {
{
(void)({ const Value t13197 = c2_13416->v; invoke(t13197, NM(180), SITE(8728), nullptr, uint32_t(0)); });
{ double i_13689 = 0.0;
for (; (i_13689 < 26.0); (i_13689 = (i_13689 + 1.0))) {
{
double X_13690 = ((-0.56) + (1.08 * num(({ const Value t13199[] = {Value(9.0), Value(i_13689)}; call(G.hash_260, undefined, t13199, uint32_t(2)); })))); double Y_13691 = (0.5 + (0.5 * num(({ const Value t13200[] = {Value(11.0), Value(i_13689)}; call(G.hash_260, undefined, t13200, uint32_t(2)); })))); double r_13692 = 0.034;
(void)({ const Value t13201 = c2_13416->v; ({ const Value t13202[] = {Value((X_13690 - r_13692)), Value(Y_13691)}; invoke(t13201, NM(187), SITE(8729), t13202, uint32_t(2)); }); });
(void)({ const Value t13203 = c2_13416->v; ({ const Value t13204[] = {Value(X_13690), Value((Y_13691 - (r_13692 * 1.3))), Value((X_13690 + r_13692)), Value(Y_13691)}; invoke(t13203, NM(243), SITE(8730), t13204, uint32_t(4)); }); });
}
} }
(void)({ const Value t13205 = c2_13416->v; invoke(t13205, NM(184), SITE(8731), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_13422, NM(952), SITE(8732)))) {
{
(void)({ const Value t13206 = c2_13416->v; invoke(t13206, NM(180), SITE(8733), nullptr, uint32_t(0)); });
{ double i_13693 = 0.0;
for (; (i_13693 < 16.0); (i_13693 = (i_13693 + 1.0))) {
{
double X_13694 = ((-0.75) + (i_13693 * 0.085));
(void)({ const Value t13208 = c2_13416->v; ({ const Value t13209[] = {Value(X_13694), Value((1.0 + (0.02 * num(({ const Value t13210[] = {Value(i_13693), Value(3.0)}; call(G.hash_260, undefined, t13210, uint32_t(2)); })))))}; invoke(t13208, NM(187), SITE(8734), t13209, uint32_t(2)); }); });
(void)({ const Value t13211 = c2_13416->v; ({ const Value t13212[] = {Value((X_13694 - 0.05)), Value((1.06 + ({ double t13214 = (less(get(q2_13422, NM(952), SITE(8735)), Value(1.0), 1) ? 0.07 : 0.0); (t13214 * num(({ const Value t13213[] = {Value(i_13693), Value(4.0)}; call(G.hash_260, undefined, t13213, uint32_t(2)); }))); })))}; invoke(t13211, NM(186), SITE(8736), t13212, uint32_t(2)); }); });
}
} }
(void)({ const Value t13215 = c2_13416->v; invoke(t13215, NM(184), SITE(8737), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// on 36127
Value w947(const Call& c) { (void)c;   Box* c2_13955 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x2_13973 = c[0]; 
(void)(c2_13955->v = x2_13973);
return undefined;
}
// function 40730
Value w1242(const Call& c) { (void)c;     Value S37_15504 = c[0]; 
return ({ Obj* t19278 = object(5); copyInto(t19278, ({ const Value t19279 = S37_15504; ({ const Value t19280[] = {TX(1042)}; invoke(t19279, NM(696), SITE(12489), t19280, uint32_t(1)); }); })); t19278->put(NM(94), Value(1.0)); t19278->put(NM(101), Value(1.0)); t19278->put(NM(96), Value((truthy(({ const Value t19281 = S37_15504; ({ const Value t19282[] = {Value(0.5)}; invoke(t19281, NM(254), SITE(12490), t19282, uint32_t(1)); }); })) ? 1.0 : 0.0))); t19278->put(NM(162), TX(1334)); Value{t19278}; });
}
// function 40731
static Sleeper g1243(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_15505 = c[0]; 
Value s2_15506 = ({ const Value t19283 = S37_15505; ({ const Value t19284[] = {TX(13), TX(9)}; invoke(t19283, NM(1063), SITE(12491), t19284, uint32_t(2)); }); }); Value a2_15507 = ({ const Value t19285 = S37_15505; ({ const Value t19286[] = {TX(1042), s2_15506}; invoke(t19285, NM(1064), SITE(12492), t19286, uint32_t(2)); }); }); Value b_15508 = ({ const Value t19287 = S37_15505; ({ const Value t19288[] = {TX(1335), get(a2_15507, NM(7), SITE(12493)), Value((num(get(S37_15505, NM(139), SITE(12494))) - 0.02))}; invoke(t19287, NM(684), SITE(12495), t19288, uint32_t(3)); }); }); double d_15509 = (equal(s2_15506, TX(13)) ? 1.0 : (-1.0));
(void)({ const Value t19290 = ({ const Value t19289 = TX(1336); set(a2_15507, NM(487), t19289, SITE(12496)); t19289; }); set(a2_15507, NM(144), t19290, SITE(12497)); t19290; });
(void)({ const double t19291 = 0.12; set(a2_15507, NM(664), Value(t19291), SITE(12498)); t19291; });
(void)({ const Value t19292 = S37_15505; ({ const Value t19293[] = {TX(1336), Value((-20.0)), a2_15507}; invoke(t19292, NM(1048), SITE(12499), t19293, uint32_t(3)); }); });
Value roll4_15510 = Value(function(w1244, "roll4", 1, {a2_15507, Value(d_15509), S37_15505, b_15508}, 0));
(void)(co_await Each{({ const Value t19294[] = {get(S37_15505, NM(7), SITE(12500))}; call(roll4_15510, undefined, t19294, uint32_t(1)); })});
double t_15511 = 0.0;
Value good_15512 = ({ const Value t19295 = S37_15505; ({ const Value t19296[] = {Value(0.65)}; invoke(t19295, NM(254), SITE(12501), t19296, uint32_t(1)); }); });
while ((t_15511 < 1.0)) {
{
(void)(t_15511 = ({ double t19297 = t_15511; (t19297 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t19298 = a2_15507; const Value t19300 = get(t19298, NM(7), SITE(12502)); const Value t19301 = add(t19300, Value((d_15509 * 0.035))); set(t19298, NM(7), t19301, SITE(12503)); t19301; });
(void)({ const Value t19302 = get(a2_15507, NM(7), SITE(12504)); set(b_15508, NM(7), t19302, SITE(12505)); t19302; });
(void)({ const double t19304 = (0.12 + ({ double t19303 = (2.2 * t_15511); (t19303 * (1.0 - t_15511)); })); set(a2_15507, NM(664), Value(t19304), SITE(12506)); t19304; });
(void)({ const double t19306 = Jmax(0.0, ({ double t19305 = (1.9 * t_15511); (t19305 * (1.0 - t_15511)); })); set(b_15508, NM(664), Value(t19306), SITE(12507)); t19306; });
}
}
(void)({ const double t19307 = 0.0; set(b_15508, NM(664), Value(t19307), SITE(12508)); t19307; });
(void)({ const double t19308 = 0.12; set(a2_15507, NM(664), Value(t19308), SITE(12509)); t19308; });
if (!truthy(good_15512)) {
{
(void)({ const double t19309 = 0.0; set(a2_15507, NM(664), Value(t19309), SITE(12510)); t19309; });
(void)({ const double t19310 = 0.0; set(a2_15507, NM(487), Value(t19310), SITE(12511)); t19310; });
(void)({ const Value t19311 = S37_15505; ({ const Value t19312[] = {TX(1299), Value((-14.0)), a2_15507}; invoke(t19311, NM(1048), SITE(12512), t19312, uint32_t(3)); }); });
(void)({ const Value t19313 = b_15508; const Value t19315 = get(t19313, NM(7), SITE(12513)); const Value t19316 = add(t19315, Value((d_15509 * 1.5))); set(t19313, NM(7), t19316, SITE(12514)); t19316; });
(void)(co_await Each{({ const Value t19317 = a2_15507; ({ const Value t19318[] = {TX(1337), Value(2.2)}; invoke(t19317, NM(1066), SITE(12515), t19318, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19319 = a2_15507; ({ const Value t19320[] = {TX(1010), Value(2.0)}; invoke(t19319, NM(1066), SITE(12516), t19320, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19321 = a2_15507; ({ const Value t19322[] = {get(b_15508, NM(7), SITE(12517)), get(S37_15505, NM(139), SITE(12518))}; invoke(t19321, NM(1062), SITE(12519), t19322, uint32_t(2)); }); })});
(void)({ const double t19323 = 0.12; set(a2_15507, NM(664), Value(t19323), SITE(12520)); t19323; });
(void)({ const Value t19325 = ({ const Value t19324 = TX(1336); set(a2_15507, NM(487), t19324, SITE(12521)); t19324; }); set(a2_15507, NM(144), t19325, SITE(12522)); t19325; });
}
} else {
if (truthy(({ const Value t19326 = S37_15505; ({ const Value t19327[] = {Value(0.4)}; invoke(t19326, NM(254), SITE(12523), t19327, uint32_t(1)); }); }))) {
(void)({ const Value t19328 = S37_15505; ({ const Value t19329[] = {TX(1113), Value((-22.0)), a2_15507}; invoke(t19328, NM(1048), SITE(12524), t19329, uint32_t(3)); }); });
}
}
(void)({ const Value t19330 = S37_15505; ({ const Value t19331[] = {TX(1336), Value((-20.0)), a2_15507}; invoke(t19330, NM(1048), SITE(12525), t19331, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19332[] = {((d_15509 > 0.0) ? add(element(get(S37_15505, NM(348), SITE(12526)), 1.0), Value(2.0)) : Value((num(element(get(S37_15505, NM(348), SITE(12527)), 0.0)) - 2.0)))}; call(roll4_15510, undefined, t19332, uint32_t(1)); })});
co_return undefined;
}
Value w1243(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1243(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41076
static Sleeper g1302(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15629 = c[0]; 
Value l_15630 = ({ const Value t19999[] = {S37_15629, Value(function(w1303, "", 1, {}, 2)), Value(4.0), TX(13), Value(0.8)}; call(G.group2_1475, undefined, t19999, uint32_t(5)); }); Value d_15631 = ({ const Value t20000 = S37_15629; ({ const Value t20001[] = {({ Obj* t20002 = object(2); copyInto(t20002, ({ const Value t20003 = S37_15629; ({ const Value t20004[] = {TX(996)}; invoke(t20003, NM(696), SITE(13014), t20004, uint32_t(1)); }); })); t20002->put(NM(92), TX(1037)); Value{t20002}; }), TX(9)}; invoke(t20000, NM(1064), SITE(13015), t20001, uint32_t(2)); }); });
(void)({ const Value t20005 = TX(981); set(d_15631, NM(58), t20005, SITE(13016)); t20005; });
(void)(co_await Each{({ const Value t20006 = S37_15629; ({ Arr* t20007 = array(2); t20007->push(({ const Value t20008 = d_15631; ({ const Value t20009[] = {add(get(S37_15629, NM(7), SITE(13017)), Value(2.6)), get(S37_15629, NM(139), SITE(13018))}; invoke(t20008, NM(1062), SITE(13019), t20009, uint32_t(2)); }); })); spread(t20007, ({ const Value t20010 = l_15630; ({ const Value t20011[] = {Value(function(w1304, "", 2, {S37_15629}, 2))}; invoke(t20010, NM(16), SITE(13020), t20011, uint32_t(1)); }); })); const Value t20007r = invoke(t20006, NM(300), SITE(13021), t20007->a, uint32_t(t20007->n)); keep(t20007); t20007r; }); })});
Value t_15632 = ({ const Value t20012 = S37_15629; ({ const Value t20013[] = {TX(1375), get(d_15631, NM(7), SITE(13022)), add(get(d_15631, NM(139), SITE(13023)), Value(0.05))}; invoke(t20012, NM(684), SITE(13024), t20013, uint32_t(3)); }); });
(void)({ const double t20014 = (-1.0); set(d_15631, NM(145), Value(t20014), SITE(13025)); t20014; });
(void)({ const Value t20016 = ({ const Value t20015 = TX(981); set(d_15631, NM(144), t20015, SITE(13026)); t20015; }); set(d_15631, NM(487), t20016, SITE(13027)); t20016; });
Value o_15633 = ({ const Value t20017 = S37_15629; ({ const Value t20018[] = {TX(1193), d_15631, Value((-12.0))}; invoke(t20017, NM(1079), SITE(13028), t20018, uint32_t(3)); }); });
{ Box* i_15637 = box(Value(0.0));
for (bool t20019 = false;; t20019 = true) { if (t20019) { i_15637 = box(i_15637->v); (i_15637->v = Value((num(i_15637->v) + 1.0)));
 } if (!less(i_15637->v, Value(4.0), 0)) break;
(void)(co_await Each{({ const Value t20020 = S37_15629; ({ Arr* t20021 = array(1); spread(t20021, ({ const Value t20022 = l_15630; ({ const Value t20023[] = {Value(function(w1305, "", 1, {Value(reinterpret_cast<uint64_t>(i_15637), 0)}, 2))}; invoke(t20022, NM(16), SITE(13029), t20023, uint32_t(1)); }); })); const Value t20021r = invoke(t20020, NM(300), SITE(13030), t20021->a, uint32_t(t20021->n)); keep(t20021); t20021r; }); })});
} }
(void)call(o_15633, undefined, nullptr, uint32_t(0));
(void)({ const double t20024 = 0.0; set(d_15631, NM(487), Value(t20024), SITE(13031)); t20024; });
(void)({ const Value t20025 = TX(70); set(d_15631, NM(144), t20025, SITE(13032)); t20025; });
(void)({ const bool t20026 = true; set(t_15632, NM(1070), Value(t20026), SITE(13033)); t20026; });
(void)({ const Value t20027 = S37_15629; ({ const Value t20028[] = {TX(1113), Value((-16.0)), element(l_15630, 1.0)}; invoke(t20027, NM(1048), SITE(13034), t20028, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20029 = S37_15629; ({ Arr* t20030 = array(1); spread(t20030, ({ const Value t20031 = l_15630; ({ const Value t20032[] = {Value(function(w1306, "", 1, {}, 2))}; invoke(t20031, NM(16), SITE(13035), t20032, uint32_t(1)); }); })); const Value t20030r = invoke(t20029, NM(300), SITE(13036), t20030->a, uint32_t(t20030->n)); keep(t20030); t20030r; }); })});
(void)(co_await Each{({ const Value t20033 = S37_15629; ({ Arr* t20034 = array(2); t20034->push(({ const Value t20035 = d_15631; ({ const Value t20036[] = {Value(1.0)}; invoke(t20035, NM(581), SITE(13037), t20036, uint32_t(1)); }); })); spread(t20034, ({ const Value t20037 = l_15630; ({ const Value t20038[] = {Value(function(w1307, "", 1, {}, 2))}; invoke(t20037, NM(16), SITE(13038), t20038, uint32_t(1)); }); })); const Value t20034r = invoke(t20033, NM(300), SITE(13039), t20034->a, uint32_t(t20034->n)); keep(t20034); t20034r; }); })});
co_return undefined;
}
Value w1302(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1302(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41130
Value w1310(const Call& c) { (void)c;     Value q2_15651 = c[0]; 
return Value(({ const bool t20140 = true; set(q2_15651, NM(1070), Value(t20140), SITE(13115)); t20140; }));
}
// function 41248
static Sleeper g1330(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15691 = c[0]; 
bool cold3_15692 = less(get(get(S37_15691, NM(577), SITE(13283)), NM(135), SITE(13284)), Value(14.0), 0); Value a2_15693 = ({ const Value t20397 = S37_15691; ({ const Value t20398[] = {({ const Value t20399 = S37_15691; ({ const Value t20400[] = {TX(1245), TX(1003), TX(1012), TX(1042), TX(995)}; invoke(t20399, NM(1063), SITE(13285), t20400, uint32_t(5)); }); })}; invoke(t20397, NM(1064), SITE(13286), t20398, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20401 = a2_15693; ({ const Value t20402[] = {get(S37_15691, NM(7), SITE(13287)), get(S37_15691, NM(139), SITE(13288))}; invoke(t20401, NM(1062), SITE(13289), t20402, uint32_t(2)); }); })});
(void)({ const Value t20403 = S37_15691; ({ const Value t20404[] = {TX(1386), Value((-19.0)), a2_15693, Value(0.9)}; invoke(t20403, NM(1048), SITE(13290), t20404, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20405 = a2_15693; ({ const Value t20406[] = {TX(800), Value(1.8)}; invoke(t20405, NM(1066), SITE(13291), t20406, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20407 = a2_15693; ({ const Value t20408[] = {TX(212), Value(1.4)}; invoke(t20407, NM(1066), SITE(13292), t20408, uint32_t(2)); }); })});
if (cold3_15692) {
(void)(co_await Each{({ const Value t20409 = a2_15693; ({ const Value t20410[] = {TX(1252), ({ const Value t20411 = S37_15691; ({ const Value t20412[] = {Value(3.0), Value(5.0)}; invoke(t20411, NM(146), SITE(13293), t20412, uint32_t(2)); }); }), made(SHAPE(140), {TX(1017)})}; invoke(t20409, NM(1066), SITE(13294), t20410, uint32_t(3)); }); })});
}
(void)({ const Value t20413 = S37_15691; ({ const Value t20414[] = {TX(1107), Value((-21.0)), a2_15693}; invoke(t20413, NM(1048), SITE(13295), t20414, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20415 = a2_15693; ({ const Value t20416[] = {TX(998), ({ const Value t20417 = S37_15691; ({ const Value t20418[] = {Value(8.0), Value(14.0)}; invoke(t20417, NM(146), SITE(13296), t20418, uint32_t(2)); }); }), made(SHAPE(140), {TX(1017)})}; invoke(t20415, NM(1066), SITE(13297), t20416, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20419 = a2_15693; ({ const Value t20420[] = {TX(69), Value(3.0), made(SHAPE(140), {({ 0.0; undefined; })})}; invoke(t20419, NM(1066), SITE(13298), t20420, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20421 = a2_15693; ({ const Value t20422[] = {Value(1.0)}; invoke(t20421, NM(581), SITE(13299), t20422, uint32_t(1)); }); })});
co_return undefined;
}
Value w1330(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1330(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41839
static Sleeper g1412(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15877 = c[0]; 
Value first3_15878 = ({ const Value t21746 = S37_15877; ({ const Value t21747[] = {Value(0.6)}; invoke(t21746, NM(254), SITE(14165), t21747, uint32_t(1)); }); }); Value D10_15879 = ({ const Value t21748[] = {S37_15877}; call(G.door_1477, undefined, t21748, uint32_t(1)); });
Value v_15880 = (truthy(first3_15878) ? (co_await Each{({ const Value t21749[] = {S37_15877, Value((num(D10_15879) - 5.0))}; call(G.police_6614, undefined, t21749, uint32_t(2)); })}) : null); Box* c2_15881 = box(null); Box* busy3_15882 = box(null);
if (truthy(v_15880)) {
{
(void)(c2_15881->v = ({ const Value t21750 = v_15880; ({ const Value t21751[] = {({ const Value t21752 = S37_15877; invoke(t21752, NM(1094), SITE(14166), nullptr, uint32_t(0)); })}; invoke(t21750, NM(581), SITE(14167), t21751, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t21753 = c2_15881->v; ({ const Value t21754[] = {TX(1055), Value(2.0)}; invoke(t21753, NM(1066), SITE(14168), t21754, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21755 = c2_15881->v; ({ const Value t21756[] = {TX(1031), Value(1.6)}; invoke(t21755, NM(1066), SITE(14169), t21756, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21757 = c2_15881->v; ({ const Value t21758[] = {D10_15879, get(G.Z_1493, NM(367), SITE(14170)), made(SHAPE(240), {Value(true)})}; invoke(t21757, NM(1062), SITE(14171), t21758, uint32_t(3)); }); })});
(void)({ const Value t21759 = S37_15877; ({ const Value t21760[] = {TX(1467), Value((-18.0)), c2_15881->v}; invoke(t21759, NM(1048), SITE(14172), t21760, uint32_t(3)); }); });
Value R6_15888 = get(get(S37_15877, NM(1015), SITE(14173)), NM(446), SITE(14174));
if (truthy(R6_15888)) {
(void)(co_await Each{({ const Value t21761 = c2_15881->v; ({ const Value t21762[] = {get(get(R6_15888, NM(254), SITE(14175)), NM(110), SITE(14176)), Value(27.85), made(SHAPE(286), {Value(true), Value(true)})}; invoke(t21761, NM(1062), SITE(14177), t21762, uint32_t(3)); }); })});
}
(void)({ const bool t21763 = true; set(c2_15881->v, NM(1093), Value(t21763), SITE(14178)); t21763; });
(void)(co_await Each{({ const Value t21764 = S37_15877; ({ const Value t21765[] = {({ const Value t21766 = S37_15877; ({ const Value t21767[] = {Value(3.0), Value(6.0)}; invoke(t21766, NM(146), SITE(14179), t21767, uint32_t(2)); }); })}; invoke(t21764, NM(1001), SITE(14180), t21765, uint32_t(1)); }); })});
}
}
Value n3_15883 = ({ const Value t21768 = S37_15877; ({ const Value t21769[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t21768, NM(1063), SITE(14181), t21769, uint32_t(3)); }); }); Value l_15884 = ({ const Value t21770[] = {S37_15877, TX(1468), n3_15883, TX(13), Value(0.8)}; call(G.group3_1478, undefined, t21770, uint32_t(5)); });
(void)({ const Value t21771 = l_15884; ({ const Value t21772[] = {Value(function(w1413, "", 1, {}, 2))}; invoke(t21771, NM(21), SITE(14182), t21772, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21773 = S37_15877; ({ Arr* t21774 = array(1); spread(t21774, ({ const Value t21775 = l_15884; ({ const Value t21776[] = {Value(function(w1414, "", 2, {D10_15879}, 2))}; invoke(t21775, NM(16), SITE(14183), t21776, uint32_t(1)); }); })); const Value t21774r = invoke(t21773, NM(300), SITE(14184), t21774->a, uint32_t(t21774->n)); keep(t21774); t21774r; }); })});
(void)(co_await Each{({ const Value t21777 = S37_15877; ({ Arr* t21778 = array(1); spread(t21778, ({ const Value t21779 = l_15884; ({ const Value t21780[] = {Value(function(w1415, "", 2, {}, 2))}; invoke(t21779, NM(16), SITE(14185), t21780, uint32_t(1)); }); })); const Value t21778r = invoke(t21777, NM(300), SITE(14186), t21778->a, uint32_t(t21778->n)); keep(t21778); t21778r; }); })});
(void)({ const Value t21781 = l_15884; ({ const Value t21782[] = {Value(function(w1416, "", 1, {}, 2))}; invoke(t21781, NM(21), SITE(14187), t21782, uint32_t(1)); }); });
(void)({ const Value t21783 = TX(1469); set(element(l_15884, 0.0), NM(58), t21783, SITE(14188)); t21783; });
(void)(co_await Each{({ const Value t21784 = S37_15877; ({ Arr* t21785 = array(1); spread(t21785, ({ const Value t21786 = l_15884; ({ const Value t21787[] = {Value(function(w1417, "", 2, {S37_15877, D10_15879}, 2))}; invoke(t21786, NM(16), SITE(14189), t21787, uint32_t(1)); }); })); const Value t21785r = invoke(t21784, NM(300), SITE(14190), t21785->a, uint32_t(t21785->n)); keep(t21785); t21785r; }); })});
Value R5_15885 = get(get(S37_15877, NM(1015), SITE(14191)), NM(446), SITE(14192)); Value T5_15886 = ({ const Value t21788 = S37_15877; ({ const Value t21789[] = {Value(6.0), Value(10.0)}; invoke(t21788, NM(146), SITE(14193), t21789, uint32_t(2)); }); });
if (truthy(R5_15885)) {
{
(void)({ const Value t21790 = R5_15885; ({ const Value t21791[] = {add(T5_15886, Value(1.0))}; invoke(t21790, NM(1095), SITE(14194), t21791, uint32_t(1)); }); });
(void)({ const Value t21792 = l_15884; ({ const Value t21793[] = {Value(function(w1419, "", 2, {R5_15885}, 2))}; invoke(t21792, NM(21), SITE(14195), t21793, uint32_t(1)); }); });
}
} else {
(void)({ const Value t21794 = l_15884; ({ const Value t21795[] = {Value(function(w1420, "", 1, {}, 2))}; invoke(t21794, NM(21), SITE(14196), t21795, uint32_t(1)); }); });
}
(void)({ const Value t21796 = S37_15877; ({ const Value t21797[] = {TX(1470), Value((-12.0)), made(SHAPE(246), {D10_15879, get(G.Z_1493, NM(367), SITE(14197))}), Value(1.4)}; invoke(t21796, NM(1048), SITE(14198), t21797, uint32_t(4)); }); });
(void)(busy3_15882->v = ({ const Value t21798 = S37_15877; ({ const Value t21799[] = {({ const Value t21800[] = {S37_15877, ({ const Value t21801 = S37_15877; ({ const Value t21802[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t21801, NM(1063), SITE(14199), t21802, uint32_t(3)); }); })}; call(G.panic_6615, undefined, t21800, uint32_t(2)); })}; invoke(t21798, NM(343), SITE(14200), t21799, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t21803 = S37_15877; ({ const Value t21804[] = {T5_15886}; invoke(t21803, NM(1001), SITE(14201), t21804, uint32_t(1)); }); })});
if (truthy(R5_15885)) {
{
(void)({ const Value t21805 = l_15884; ({ const Value t21806[] = {Value(function(w1421, "", 1, {n3_15883, l_15884}, 2))}; invoke(t21805, NM(21), SITE(14202), t21806, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21807 = S37_15877; ({ Arr* t21808 = array(1); spread(t21808, ({ const Value t21809 = l_15884; ({ const Value t21810[] = {Value(function(w1422, "", 2, {S37_15877, D10_15879}, 2))}; invoke(t21809, NM(16), SITE(14203), t21810, uint32_t(1)); }); })); const Value t21808r = invoke(t21807, NM(300), SITE(14204), t21808->a, uint32_t(t21808->n)); keep(t21808); t21808r; }); })});
}
}
(void)({ const Value t21811 = l_15884; ({ const Value t21812[] = {Value(function(w1424, "", 2, {D10_15879, n3_15883}, 2))}; invoke(t21811, NM(21), SITE(14205), t21812, uint32_t(1)); }); });
if (!truthy(v_15880)) {
{
(void)(co_await Each{({ const Value t21813 = S37_15877; ({ Arr* t21814 = array(1); spread(t21814, ({ const Value t21815 = l_15884; ({ const Value t21816[] = {Value(function(w1425, "", 1, {}, 2))}; invoke(t21815, NM(16), SITE(14206), t21816, uint32_t(1)); }); })); const Value t21814r = invoke(t21813, NM(300), SITE(14207), t21814->a, uint32_t(t21814->n)); keep(t21814); t21814r; }); })});
Value b_15905 = ({ const Value t21817 = S37_15877; ({ const Value t21818[] = {TX(1240), TX(250), get(G.Z_1493, NM(142), SITE(14208))}; invoke(t21817, NM(1064), SITE(14209), t21818, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21819 = b_15905; ({ const Value t21820[] = {TX(1259), Value(2.4)}; invoke(t21819, NM(1066), SITE(14210), t21820, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21821 = b_15905; ({ const Value t21822[] = {TX(1060), Value(5.0), made(SHAPE(140), {TX(68)})}; invoke(t21821, NM(1066), SITE(14211), t21822, uint32_t(3)); }); })});
(void)(v_15880 = (co_await Each{({ const Value t21823[] = {S37_15877, Value((num(D10_15879) - 5.0)), Value(true)}; call(G.police_6614, undefined, t21823, uint32_t(3)); })}));
if (!truthy(v_15880)) {
{
(void)(co_await Each{({ const Value t21824 = b_15905; invoke(t21824, NM(476), SITE(14212), nullptr, uint32_t(0)); })});
co_return undefined;
}
}
(void)(c2_15881->v = ({ const Value t21825 = v_15880; ({ const Value t21826[] = {({ const Value t21827 = S37_15877; invoke(t21827, NM(1094), SITE(14213), nullptr, uint32_t(0)); })}; invoke(t21825, NM(581), SITE(14214), t21826, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t21828 = c2_15881->v; ({ const Value t21829[] = {Value((num(D10_15879) - 0.9)), get(G.Z_1493, NM(142), SITE(14215)), made(SHAPE(240), {Value(true)})}; invoke(t21828, NM(1062), SITE(14216), t21829, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21830 = S37_15877; ({ const Value t21831[] = {({ const Value t21832 = b_15905; ({ const Value t21833[] = {TX(800), Value(3.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t21832, NM(1066), SITE(14217), t21833, uint32_t(3)); }); }), ({ const Value t21834 = c2_15881->v; ({ const Value t21835[] = {TX(1253), Value(5.0), made(SHAPE(257), {TX(1016), Value(1.0)})}; invoke(t21834, NM(1066), SITE(14218), t21835, uint32_t(3)); }); })}; invoke(t21830, NM(300), SITE(14219), t21831, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21836 = b_15905; ({ const Value t21837[] = {TX(1256), Value(4.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t21836, NM(1066), SITE(14220), t21837, uint32_t(3)); }); })});
(void)({ const Value t21838 = S37_15877; ({ const Value t21839[] = {({ const Value t21840 = b_15905; invoke(t21840, NM(476), SITE(14221), nullptr, uint32_t(0)); })}; invoke(t21838, NM(343), SITE(14222), t21839, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21841 = v_15880; ({ const Value t21842[] = {c2_15881->v}; invoke(t21841, NM(1073), SITE(14223), t21842, uint32_t(1)); }); })});
(void)({ const Value t21843 = v_15880; invoke(t21843, NM(1074), SITE(14224), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t21844 = S37_15877; ({ const Value t21845[] = {Value(1.0)}; invoke(t21844, NM(1001), SITE(14225), t21845, uint32_t(1)); }); })});
(void)({ const Value t21846 = S37_15877; ({ const Value t21847[] = {TX(1062), Value((-10.0)), v_15880}; invoke(t21846, NM(1048), SITE(14226), t21847, uint32_t(3)); }); });
(void)({ const Value t21848 = v_15880; invoke(t21848, NM(1096), SITE(14227), nullptr, uint32_t(0)); });
co_return undefined;
}
}
Value outside5_15887 = ({ const Value t21849 = S37_15877; ({ const Value t21850[] = {({ const Value t21851 = Value(function(w1426, "", 0, {S37_15877, Value(reinterpret_cast<uint64_t>(c2_15881), 0), D10_15879}, 0)); call(t21851, undefined, nullptr, uint32_t(0)); })}; invoke(t21849, NM(343), SITE(14228), t21850, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21852 = S37_15877; ({ Arr* t21853 = array(1); spread(t21853, ({ const Value t21854 = l_15884; ({ const Value t21855[] = {Value(function(w1427, "", 2, {D10_15879}, 2))}; invoke(t21854, NM(16), SITE(14229), t21855, uint32_t(1)); }); })); const Value t21853r = invoke(t21852, NM(300), SITE(14230), t21853->a, uint32_t(t21853->n)); keep(t21853); t21853r; }); })});
(void)(co_await Each{({ const Value t21856 = S37_15877; ({ const Value t21857[] = {Value(function(w1428, "", 0, {outside5_15887}, 2)), Value(14.0)}; invoke(t21856, NM(1077), SITE(14231), t21857, uint32_t(2)); }); })});
(void)({ const Value t21858 = S37_15877; ({ const Value t21859[] = {TX(1384), Value((-8.0)), c2_15881->v}; invoke(t21858, NM(1048), SITE(14232), t21859, uint32_t(3)); }); });
(void)({ Value t21862 = c2_15881->v; ({ const Value t21861 = ({ const Value t21860 = TX(1471); set(c2_15881->v, NM(487), t21860, SITE(14233)); t21860; }); set(t21862, NM(144), t21861, SITE(14234)); t21861; }); });
(void)({ const Value t21863 = TX(1469); set(c2_15881->v, NM(58), t21863, SITE(14235)); t21863; });
if (truthy(({ const Value t21864 = S37_15877; ({ const Value t21865[] = {Value(0.62)}; invoke(t21864, NM(254), SITE(14236), t21865, uint32_t(1)); }); }))) {
{
(void)({ const Value t21866 = l_15884; ({ const Value t21867[] = {Value(function(w1429, "", 1, {}, 2))}; invoke(t21866, NM(21), SITE(14237), t21867, uint32_t(1)); }); });
Value b_15909 = ({ const Value t21868 = S37_15877; ({ const Value t21869[] = {TX(654), add(get(element(l_15884, 0.0), NM(7), SITE(14238)), Value(0.5)), get(G.Z_1493, NM(142), SITE(14239)), made(SHAPE(238), {TX(1472)})}; invoke(t21868, NM(684), SITE(14240), t21869, uint32_t(4)); }); });
(void)({ const Value t21870 = S37_15877; ({ const Value t21871[] = {TX(1316), Value((-18.0)), b_15909}; invoke(t21870, NM(1048), SITE(14241), t21871, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21872 = S37_15877; ({ const Value t21873[] = {Value(2.4)}; invoke(t21872, NM(1001), SITE(14242), t21873, uint32_t(1)); }); })});
(void)({ const double t21874 = 0.0; set(c2_15881->v, NM(487), Value(t21874), SITE(14243)); t21874; });
(void)({ Value t21876 = c2_15881->v; ({ const Value t21875 = ({ 0.0; undefined; }); set(t21876, NM(58), t21875, SITE(14244)); t21875; }); });
for (Walk t21877(l_15884); t21877.next();) { Value r_15911 = t21877.now();
(void)(co_await Each{({ const Value t21878[] = {S37_15877, c2_15881->v, r_15911}; call(G.cuff_6616, undefined, t21878, uint32_t(3)); })});
}
(void)({ const bool t21879 = true; set(b_15909, NM(1070), Value(t21879), SITE(14245)); t21879; });
(void)(co_await Each{({ const Value t21880[] = {S37_15877, c2_15881->v, l_15884, v_15880}; call(G.takeAway_6617, undefined, t21880, uint32_t(4)); })});
if (truthy(({ const Value t21881 = S37_15877; ({ const Value t21882[] = {Value(0.5)}; invoke(t21881, NM(254), SITE(14246), t21882, uint32_t(1)); }); }))) {
{
Value h4_15912 = ({ const Value t21883 = S37_15877; ({ const Value t21884[] = {TX(1240), TX(250), get(G.Z_1493, NM(142), SITE(14247))}; invoke(t21883, NM(1064), SITE(14248), t21884, uint32_t(3)); }); });
(void)({ const Value t21885 = S37_15877; ({ const Value t21886[] = {TX(1297), Value((-16.0)), h4_15912}; invoke(t21885, NM(1048), SITE(14249), t21886, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21887 = h4_15912; ({ const Value t21888[] = {TX(1306), Value(3.0)}; invoke(t21887, NM(1066), SITE(14250), t21888, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21889 = h4_15912; ({ const Value t21890[] = {TX(1006), Value(2.0)}; invoke(t21889, NM(1066), SITE(14251), t21890, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21891 = h4_15912; invoke(t21891, NM(476), SITE(14252), nullptr, uint32_t(0)); })});
}
}
}
} else {
{
(void)(co_await Each{({ const Value t21892 = S37_15877; ({ const Value t21893[] = {Value(0.6)}; invoke(t21892, NM(1001), SITE(14253), t21893, uint32_t(1)); }); })});
(void)({ const double t21894 = 0.0; set(c2_15881->v, NM(487), Value(t21894), SITE(14254)); t21894; });
(void)({ Value t21896 = c2_15881->v; ({ const Value t21895 = ({ 0.0; undefined; }); set(t21896, NM(58), t21895, SITE(14255)); t21895; }); });
(void)({ const Value t21897 = S37_15877; ({ const Value t21898[] = {({ const Value t21899 = S37_15877; ({ Arr* t21900 = array(1); spread(t21900, ({ const Value t21901 = l_15884; ({ const Value t21902[] = {Value(function(w1430, "", 1, {}, 2))}; invoke(t21901, NM(16), SITE(14256), t21902, uint32_t(1)); }); })); const Value t21900r = invoke(t21899, NM(300), SITE(14257), t21900->a, uint32_t(t21900->n)); keep(t21900); t21900r; }); })}; invoke(t21897, NM(343), SITE(14258), t21898, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21903 = c2_15881->v; ({ const Value t21904[] = {Value((num(D10_15879) - 5.0)), get(G.Z_1493, NM(142), SITE(14259)), made(SHAPE(240), {Value(true)})}; invoke(t21903, NM(1062), SITE(14260), t21904, uint32_t(3)); }); })});
(void)({ const Value t21905 = S37_15877; ({ const Value t21906[] = {TX(1299), Value((-14.0)), c2_15881->v}; invoke(t21905, NM(1048), SITE(14261), t21906, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21907 = c2_15881->v; ({ const Value t21908[] = {TX(1337), Value(2.0)}; invoke(t21907, NM(1066), SITE(14262), t21908, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21909 = c2_15881->v; ({ const Value t21910[] = {TX(1010), Value(3.0)}; invoke(t21909, NM(1066), SITE(14263), t21910, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21911 = c2_15881->v; ({ const Value t21912[] = {TX(1086), Value(2.0)}; invoke(t21911, NM(1066), SITE(14264), t21912, uint32_t(2)); }); })});
(void)({ const Value t21913 = S37_15877; ({ const Value t21914[] = {TX(1398), Value((-14.0)), c2_15881->v}; invoke(t21913, NM(1048), SITE(14265), t21914, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21915 = c2_15881->v; ({ const Value t21916[] = {TX(1060), Value(4.0), made(SHAPE(140), {TX(68)})}; invoke(t21915, NM(1066), SITE(14266), t21916, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21917 = v_15880; ({ const Value t21918[] = {c2_15881->v}; invoke(t21917, NM(1073), SITE(14267), t21918, uint32_t(1)); }); })});
(void)({ const Value t21919 = v_15880; invoke(t21919, NM(1074), SITE(14268), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t21920 = S37_15877; ({ const Value t21921[] = {Value(0.8)}; invoke(t21920, NM(1001), SITE(14269), t21921, uint32_t(1)); }); })});
(void)({ const Value t21922[] = {S37_15877, TX(1393), v_15880, made(SHAPE(262), {Value(1.5)})}; call(G.ride3_1479, undefined, t21922, uint32_t(4)); });
(void)({ const Value t21923 = S37_15877; ({ const Value t21924[] = {TX(1062), Value((-10.0)), v_15880}; invoke(t21923, NM(1048), SITE(14270), t21924, uint32_t(3)); }); });
(void)({ const Value t21925 = v_15880; invoke(t21925, NM(1096), SITE(14271), nullptr, uint32_t(0)); });
}
}
(void)(co_await Each{({ const Value t21926 = S37_15877; ({ const Value t21927[] = {Value(function(w1431, "", 0, {Value(reinterpret_cast<uint64_t>(busy3_15882), 0)}, 2)), Value(40.0)}; invoke(t21926, NM(1077), SITE(14272), t21927, uint32_t(2)); }); })});
co_return undefined;
}
Value w1412(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1412(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42847
static Sleeper g1517(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16126 = c[0]; 
Value n3_16127 = ({ const Value t23706 = S37_16126; ({ const Value t23707[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t23706, NM(1063), SITE(15491), t23707, uint32_t(3)); }); }); Value l_16128 = ({ const Value t23708 = global(NM(175), SITE(15492)); ({ const Value t23709[] = {made(SHAPE(12), {n3_16127}), Value(function(w1518, "", 2, {S37_16126}, 2))}; invoke(t23708, NM(131), SITE(15493), t23709, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23710 = S37_16126; ({ Arr* t23711 = array(1); spread(t23711, ({ const Value t23712 = l_16128; ({ const Value t23713[] = {Value(function(w1519, "", 2, {l_16128, S37_16126}, 2))}; invoke(t23712, NM(16), SITE(15494), t23713, uint32_t(1)); }); })); const Value t23711r = invoke(t23710, NM(300), SITE(15495), t23711->a, uint32_t(t23711->n)); keep(t23711); t23711r; }); })});
co_return undefined;
}
Value w1517(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1517(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42901
Value w1526(const Call& c) { Globals& G = *now_; (void)c;     Value a2_16147 = c[0]; Value i_16148 = c[1]; 
return ({ const Value t23836 = a2_16147; ({ const Value t23837[] = {Value(({ double t23838 = G.BOARD2_1451; (t23838 + (truthy(i_16148) ? 1.1 : (-0.9))); })), Value(24.7)}; invoke(t23836, NM(1062), SITE(15573), t23837, uint32_t(2)); }); });
}
// function 42961
Value w1539(const Call& c) { (void)c;     Value a2_16176 = c[0]; 
return ({ const Value t23999 = a2_16176; ({ const Value t24000[] = {Value((-1.0))}; invoke(t23999, NM(581), SITE(15671), t24000, uint32_t(1)); }); });
}
// leap 43366
static Sleeper g1582(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_16308 = c[0]; Value a2_16309 = c[1]; Value x_16310 = c[2]; Value t24825 = c[3]; if (t24825.undef()) t24825 = Value(0.3); Value high4_16311 = t24825; 
double d_16312 = (less(x_16310, get(a2_16309, NM(7), SITE(16225)), 1) ? 1.0 : (-1.0));
(void)({ const double t24826 = d_16312; set(a2_16309, NM(145), Value(t24826), SITE(16226)); t24826; });
while ((((num(x_16310) - num(get(a2_16309, NM(7), SITE(16227)))) * d_16312) > 0.05)) {
{
{ double n3_16317 = 0.0;
for (; truthy(({ const bool t24831 = (n3_16317 < 600.0); !t24831 ? Value(t24831) : ({ const Value t24828 = get(S37_16308, NM(1015), SITE(16228)); ({ const Value t24829[] = {({ Value t24830 = get(a2_16309, NM(7), SITE(16229)); add(t24830, Value((d_16312 * Jmin(1.8, (std::fabs((num(x_16310) - num(get(a2_16309, NM(7), SITE(16230))))) + 0.3))))); }), get(a2_16309, NM(139), SITE(16231)), get(a2_16309, NM(7), SITE(16232)), get(a2_16309, NM(139), SITE(16233))}; invoke(t24828, NM(1082), SITE(16234), t24829, uint32_t(4)); }); }); })); (n3_16317 = (n3_16317 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_16313 = 0.0;
Value x02_16314 = get(a2_16309, NM(7), SITE(16235)); double w_16315 = Jmin(1.5, std::fabs((num(x_16310) - num(x02_16314)))); double T5_16316 = (2.0 * std::sqrt(((2.0 * num(high4_16311)) / 1.62)));
(void)({ const Value t24832 = TX(1282); set(a2_16309, NM(144), t24832, SITE(16236)); t24832; });
while ((t_16313 < 1.0)) {
{
(void)(t_16313 = Jmin(1.0, ({ double t24833 = t_16313; (t24833 + (num((co_await Rest{undefined})) / T5_16316)); })));
(void)({ const Value t24834 = add(x02_16314, Value(((d_16312 * w_16315) * t_16313))); set(a2_16309, NM(7), t24834, SITE(16237)); t24834; });
(void)({ const double t24837 = ({ double t24836 = ({ double t24835 = (4.0 * num(high4_16311)); (t24835 * t_16313); }); (t24836 * (1.0 - t_16313)); }); set(a2_16309, NM(664), Value(t24837), SITE(16238)); t24837; });
}
}
(void)({ const double t24838 = 0.0; set(a2_16309, NM(664), Value(t24838), SITE(16239)); t24838; });
(void)({ const Value t24839 = TX(70); set(a2_16309, NM(144), t24839, SITE(16240)); t24839; });
(void)(co_await Each{({ const Value t24840 = S37_16308; ({ const Value t24841[] = {Value(0.14)}; invoke(t24840, NM(1001), SITE(16241), t24841, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1582(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1582(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// walkies 44111
static Sleeper g1647(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16543 = c[0]; Value car3_16544 = c[1]; 
(void)(co_await Each{({ const Value t26347 = S37_16543; ({ const Value t26348[] = {({ const Value t26349 = S37_16543; ({ const Value t26350[] = {Value(2.0), Value(6.0)}; invoke(t26349, NM(146), SITE(17203), t26350, uint32_t(2)); }); })}; invoke(t26347, NM(1001), SITE(17204), t26348, uint32_t(1)); }); })});
Value o_16545 = ({ const Value t26351 = car3_16544; ({ const Value t26352[] = {({ const Value t26353 = S37_16543; ({ const Value t26354[] = {TX(1219), TX(996), TX(1042), TX(995)}; invoke(t26353, NM(1063), SITE(17205), t26354, uint32_t(4)); }); }), Value(0.8)}; invoke(t26351, NM(581), SITE(17206), t26352, uint32_t(2)); }); }); Value L3_16546 = get(get(S37_16543, NM(577), SITE(17207)), NM(79), SITE(17208)); Value k_16547 = (truthy(({ const Value t26358 = S37_16543; ({ const Value t26359[] = {Value(0.8)}; invoke(t26358, NM(254), SITE(17210), t26359, uint32_t(1)); }); })) ? ({ const Value t26355[] = {S37_16543}; call(G.breed_1496, undefined, t26355, uint32_t(1)); }) : ({ const Value t26356 = S37_16543; ({ const Value t26357[] = {((equal(L3_16546, TX(43)) || equal(L3_16546, TX(36))) ? listed({TX(1019), TX(1243), TX(1044), TX(1041)}) : (equal(L3_16546, TX(146)) ? listed({TX(1243), TX(1041), TX(1044), TX(1243)}) : (equal(L3_16546, TX(79)) ? listed({TX(1360), TX(1243), TX(1361), TX(1362)}) : (equal(L3_16546, TX(34)) ? listed({TX(926), TX(1243), TX(1351), TX(1041)}) : (equal(L3_16546, TX(35)) ? listed({TX(1352), TX(1243), TX(253), TX(1019)}) : listed({TX(1019), TX(1360), TX(1243)}))))))}; invoke(t26356, NM(1063), SITE(17209), t26357, uint32_t(1)); }); })); Value d_16548 = ({ const Value t26360 = S37_16543; ({ const Value t26361[] = {k_16547, o_16545}; invoke(t26360, NM(1065), SITE(17211), t26361, uint32_t(2)); }); }); Value spot6_16549 = ({ const Value t26362 = S37_16543; ({ const Value t26363[] = {Value(({ Value t26366 = get(car3_16544, NM(7), SITE(17212)); (num(t26366) - num(({ const Value t26364 = S37_16543; ({ const Value t26365[] = {Value(3.0), Value(7.0)}; invoke(t26364, NM(146), SITE(17213), t26365, uint32_t(2)); }); }))); })), ({ Value t26369 = get(car3_16544, NM(7), SITE(17214)); add(t26369, ({ const Value t26367 = S37_16543; ({ const Value t26368[] = {Value(3.0), Value(7.0)}; invoke(t26367, NM(146), SITE(17215), t26368, uint32_t(2)); }); })); })}; invoke(t26362, NM(1063), SITE(17216), t26363, uint32_t(2)); }); }); Value z_16550 = (truthy(({ const Value t26370 = S37_16543; ({ const Value t26371[] = {Value(0.6)}; invoke(t26370, NM(254), SITE(17219), t26371, uint32_t(1)); }); })) ? get(G.Z_1493, NM(1115), SITE(17217)) : get(G.Z_1493, NM(653), SITE(17218)));
if (truthy(({ const Value t26372 = S37_16543; ({ const Value t26373[] = {Value(0.4)}; invoke(t26372, NM(254), SITE(17220), t26373, uint32_t(1)); }); }))) {
(void)({ const Value t26374[] = {S37_16543, d_16548}; call(G.bark_1497, undefined, t26374, uint32_t(2)); });
}
(void)(co_await Each{({ const Value t26375 = o_16545; ({ const Value t26376[] = {(equal(z_16550, get(G.Z_1493, NM(653), SITE(17221))) ? Value((less(spot6_16549, Value(0.0), 0) ? Jmin(num(spot6_16549), (-12.0)) : Jmax(num(spot6_16549), 17.5))) : spot6_16549), z_16550}; invoke(t26375, NM(1062), SITE(17222), t26376, uint32_t(2)); }); })});
(void)({ const Value t26377 = TX(68); set(o_16545, NM(144), t26377, SITE(17223)); t26377; });
(void)({ const Value t26378 = TX(68); set(o_16545, NM(58), t26378, SITE(17224)); t26378; });
(void)(co_await Each{({ const Value t26379[] = {S37_16543, d_16548, ({ const Value t26380 = S37_16543; ({ const Value t26381[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t26380, NM(1063), SITE(17225), t26381, uint32_t(3)); }); })}; call(G.sniff_6627, undefined, t26379, uint32_t(3)); })});
(void)(co_await Each{({ const Value t26382[] = {S37_16543, d_16548}; call(G.pee_6628, undefined, t26382, uint32_t(2)); })});
if (truthy(({ const Value t26383 = S37_16543; ({ const Value t26384[] = {Value(0.4)}; invoke(t26383, NM(254), SITE(17226), t26384, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t26385[] = {S37_16543, d_16548, Value(1.0)}; call(G.sniff_6627, undefined, t26385, uint32_t(3)); })});
Value p_16551 = (co_await Each{({ const Value t26386[] = {S37_16543, d_16548, Value((truthy(({ const Value t26387 = G.SMALL2_1495; ({ const Value t26388[] = {k_16547}; invoke(t26387, NM(58), SITE(17227), t26388, uint32_t(1)); }); })) ? 0.7 : 1.0))}; call(G.poo_6629, undefined, t26386, uint32_t(3)); })});
(void)({ const Value t26389 = TX(70); set(o_16545, NM(144), t26389, SITE(17228)); t26389; });
(void)({ const Value t26390 = ({ 0.0; undefined; }); set(o_16545, NM(58), t26390, SITE(17229)); t26390; });
(void)(co_await Each{({ const Value t26391[] = {S37_16543, o_16545, p_16551}; call(G.pickup_6630, undefined, t26391, uint32_t(3)); })});
}
}
(void)({ const Value t26392 = TX(70); set(o_16545, NM(144), t26392, SITE(17230)); t26392; });
(void)({ const Value t26393 = ({ 0.0; undefined; }); set(o_16545, NM(58), t26393, SITE(17231)); t26393; });
(void)({ const bool t26394 = false; set(d_16548, NM(1067), Value(t26394), SITE(17232)); t26394; });
if (truthy(({ const Value t26395 = S37_16543; ({ const Value t26396[] = {Value(0.35)}; invoke(t26395, NM(254), SITE(17233), t26396, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t26397 = o_16545; ({ const Value t26398[] = {add(get(car3_16544, NM(7), SITE(17234)), Value(1.8)), get(car3_16544, NM(115), SITE(17235))}; invoke(t26397, NM(1062), SITE(17236), t26398, uint32_t(2)); }); })});
Value b_16552 = ({ const Value t26399 = S37_16543; ({ const Value t26400[] = {TX(1156), add(get(o_16545, NM(7), SITE(17237)), Value(0.6)), Value((num(get(o_16545, NM(139), SITE(17238))) - 0.05))}; invoke(t26399, NM(684), SITE(17239), t26400, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26401 = o_16545; ({ const Value t26402[] = {TX(678), Value(1.2), made(SHAPE(140), {TX(1136)})}; invoke(t26401, NM(1066), SITE(17240), t26402, uint32_t(3)); }); })});
(void)({ const bool t26403 = true; set(d_16548, NM(1067), Value(t26403), SITE(17241)); t26403; });
(void)(co_await Each{({ const Value t26404 = d_16548; ({ const Value t26405[] = {Value((num(get(b_16552, NM(7), SITE(17242))) - 0.5)), Value((num(get(o_16545, NM(139), SITE(17243))) - 0.06))}; invoke(t26404, NM(1062), SITE(17244), t26405, uint32_t(2)); }); })});
(void)({ const double t26406 = 1.0; set(d_16548, NM(145), Value(t26406), SITE(17245)); t26406; });
(void)({ const double t26407 = 0.9; set(d_16548, NM(916), Value(t26407), SITE(17246)); t26407; });
(void)({ const Value t26408 = S37_16543; ({ const Value t26409[] = {TX(1246), Value((-26.0)), d_16548}; invoke(t26408, NM(1048), SITE(17247), t26409, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26410 = o_16545; ({ const Value t26411[] = {TX(1086), ({ const Value t26412 = S37_16543; ({ const Value t26413[] = {Value(4.0), Value(8.0)}; invoke(t26412, NM(146), SITE(17248), t26413, uint32_t(2)); }); })}; invoke(t26410, NM(1066), SITE(17249), t26411, uint32_t(2)); }); })});
(void)({ const double t26414 = 0.0; set(d_16548, NM(916), Value(t26414), SITE(17250)); t26414; });
(void)({ const bool t26415 = false; set(d_16548, NM(1067), Value(t26415), SITE(17251)); t26415; });
(void)({ const bool t26416 = true; set(b_16552, NM(1070), Value(t26416), SITE(17252)); t26416; });
}
}
(void)(co_await Each{({ const Value t26417 = car3_16544; ({ const Value t26418[] = {o_16545, Value(0.8)}; invoke(t26417, NM(1073), SITE(17253), t26418, uint32_t(2)); }); })});
co_return undefined;
}
Value w1647(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1647(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45244
Value w1661(const Call& c) { Globals& G = *now_; (void)c;     Value a2_16602 = c[0]; 
return ({ const Value t26639 = a2_16602; ({ const Value t26640[] = {Value(1.0), G.slow3_1505}; invoke(t26639, NM(581), SITE(17388), t26640, uint32_t(2)); }); });
}
// function 45558
Value w1720(const Call& c) { (void)c;   const Value S37_16725 = c.fn->held_()[0];  Value a2_16733 = c[0]; 
return ({ const Value t27410 = a2_16733; ({ const Value t27411[] = {({ const Value t27412 = S37_16725; ({ const Value t27413[] = {TX(1114), TX(68), TX(67)}; invoke(t27412, NM(1063), SITE(17902), t27413, uint32_t(3)); }); }), Value(5.0), made(SHAPE(140), {({ 0.0; undefined; })})}; invoke(t27410, NM(1066), SITE(17903), t27411, uint32_t(3)); }); });
}
// function 45659
Value w1731(const Call& c) { Globals& G = *now_; (void)c;   Box* x2_16780 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_16782 = c.fn->held_()[1];  Value a2_16786 = c[0]; Value b_16787 = c[1]; 
return (({ Value t27498 = ({ Value t27494 = ({ const Value t27492[] = {Value((num(b_16787) - num(x2_16780->v)))}; call(G.abs6_1512, undefined, t27492, uint32_t(1)); }); add(t27494, Value((num(({ const Value t27493[] = {Value((num(b_16787) - num(X_16782)))}; call(G.abs6_1512, undefined, t27493, uint32_t(1)); })) * 0.5))); }); less(t27498, ({ Value t27497 = ({ const Value t27495[] = {Value((num(a2_16786) - num(x2_16780->v)))}; call(G.abs6_1512, undefined, t27495, uint32_t(1)); }); add(t27497, Value((num(({ const Value t27496[] = {Value((num(a2_16786) - num(X_16782)))}; call(G.abs6_1512, undefined, t27496, uint32_t(1)); })) * 0.5))); }), 0); }) ? b_16787 : a2_16786);
}
// function 52091
Value w1840(const Call& c) { (void)c;   const Value stop2_18167 = c.fn->held_()[0];   
return ({ const Value t30181 = stop2_18167; invoke(t30181, NM(1253), SITE(19796), nullptr, uint32_t(0)); });
}
// function 55787
Value w1927(const Call& c) { (void)c;   const Value c2_18651 = c.fn->held_()[0];  Value p_18768 = c[0]; Value x_18769 = c[1]; Value y_18770 = c[2]; Value k_18771 = c[3]; 
if (equal(get(p_18768, NM(164), SITE(20415)), TX(98))) {
(void)f1925(p_18768, x_18769, y_18770, k_18771, 1.0, c2_18651);
}
return undefined;
}
// function 56388
Value w1979(const Call& c) { (void)c;   const Value M7_19040 = c.fn->held_()[0]; const Value f3_19128 = c.fn->held_()[1];  Value q2_19129 = c[0]; Value i_19130 = c[1]; 
return ({ const bool t32052 = less(i_19130, M7_19040, 2); !t32052 ? Value(t32052) : ({ const Value t32051[] = {q2_19129}; call(f3_19128, undefined, t32051, uint32_t(1)); }); });
}
// grey_ 57066
Value f2054(Value v_19604) { Globals& G = *now_; 
(void)(v_19604 = ({ const Value t32952[] = {v_19604, Value(0.0), Value(255.0)}; call(G.clamp4_256, undefined, t32952, uint32_t(3)); }));
return element(({ const Value t32953[] = {listed({v_19604, v_19604, v_19604})}; call(G.lab_1907, undefined, t32953, uint32_t(1)); }), 0.0);
}
// mist 57415
Value f2069(Value K_19728, double n3_19729, Value z_19730, double a2_19731, Value Y_19732, double n__19733) { Globals& G = *now_; 
if ((!truthy(({ const Value t33147 = G.ROWS3_1957; ({ const Value t33148[] = {Value(n3_19729)}; invoke(t33147, NM(58), SITE(21330), t33148, uint32_t(1)); }); })) || (a2_19731 < 0.02))) {
return undefined;
}
const Value t33149 = K_19728; needObject(t33149); Value c2_19734 = get(t33149, NM(160), SITE(21331)); Value box10_19735 = get(t33149, NM(113), SITE(21332)); Value right_19736 = get(t33149, NM(327), SITE(21333)); Value s2_19737 = get(t33149, NM(78), SITE(21334)); Value f3_19738 = get(t33149, NM(202), SITE(21335)); Value dz_19739 = get(t33149, NM(314), SITE(21336)); Value world_19740 = get(t33149, NM(150), SITE(21337)); Value L3_19741 = get(t33149, NM(192), SITE(21338)); Value css12_19742 = get(t33149, NM(263), SITE(21339)); Value mixc17_19743 = get(t33149, NM(264), SITE(21340)); double m3_19744 = (num(f3_19738) / num(add(z_19730, dz_19739))); double w_19745 = (num(right_19736) - num(get(box10_19735, NM(7), SITE(21341))));
double y02_19746 = 0.0; double lo_19747 = 0.0;
{ double i_19753 = 0.0;
for (; (i_19753 < n__19733); (i_19753 = (i_19753 + 1.0))) {
(void)(y02_19746 = ({ double t33151 = y02_19746; (t33151 + (num(element(Y_19732, i_19753)) / n__19733)); }));
} }
{ double i_19754 = 0.0;
for (; (i_19754 < n__19733); (i_19754 = (i_19754 + 1.0))) {
(void)(lo_19747 = ({ double t33154 = lo_19747; (t33154 + ((Jmax(0.0, ({ Value t33153 = element(Y_19732, i_19754); (num(t33153) - y02_19746); })) * 2.0) / n__19733)); }));
} }
(void)(y02_19746 = ({ double t33155 = y02_19746; (t33155 + lo_19747); }));
double N8_19748 = 16.0; double top3_19749 = (y02_19746 - (23.0 * (0.5 + (0.5 * m3_19744)))); double low9_19750 = (y02_19746 + 30.0); Value col_19751 = ({ const Value t33156[] = {({ const Value t33157[] = {get(L3_19741, NM(303), SITE(21342)), get(L3_19741, NM(363), SITE(21343)), Value((0.55 * (1.0 - num(({ const Value t33158[] = {get(L3_19741, NM(350), SITE(21344)), Value((-2.0)), Value(5.0)}; call(G.ease_259, undefined, t33158, uint32_t(3)); })))))}; call(mixc17_19743, undefined, t33157, uint32_t(3)); }), listed({Value(214.0), Value(222.0), Value(232.0)}), Value((0.1 + (0.16 * num(get(L3_19741, NM(293), SITE(21345))))))}; call(mixc17_19743, undefined, t33156, uint32_t(3)); }); Value g_19752 = ({ const Value t33159 = c2_19734; ({ const Value t33160[] = {Value(0.0), Value(top3_19749), Value(0.0), Value(low9_19750)}; invoke(t33159, NM(295), SITE(21346), t33160, uint32_t(4)); }); });
for (Walk t33161(listed({listed({Value(0.0), Value(0.25)}), listed({Value(0.3), Value(0.8)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.68), Value(0.72)}), listed({Value(0.84), Value(0.28)}), listed({Value(1.0), Value(0.0)})})); t33161.next();) { const Value t33162 = listOf(t33161.now()); Value u_19755 = element(t33162, 0.0); Value q2_19756 = element(t33162, 1.0);
(void)({ const Value t33163 = g_19752; ({ const Value t33164[] = {u_19755, ({ const Value t33165[] = {col_19751, Value((((0.5 * num(q2_19756)) * a2_19731) * ((n3_19729 == 4.0) ? 1.0 : ((n3_19729 == 6.0) ? 0.8 : 0.5))))}; call(css12_19742, undefined, t33165, uint32_t(2)); })}; invoke(t33163, NM(45), SITE(21347), t33164, uint32_t(2)); }); });
}
(void)({ const Value t33166 = g_19752; set(c2_19734, NM(27), t33166, SITE(21348)); t33166; });
for (Walk t33167(listed({Value(16.0), Value(10.0), Value(5.0)})); t33167.next();) { Value up6_19757 = t33167.now();
{
(void)({ const Value t33168 = c2_19734; invoke(t33168, NM(180), SITE(21349), nullptr, uint32_t(0)); });
{ double i_19759 = 0.0;
for (; (i_19759 <= N8_19748); (i_19759 = (i_19759 + 1.0))) {
{
Value X_19760 = add(s2_19737, Value(((((i_19759 / N8_19748) - 0.3) * w_19745) / m3_19744)));
(void)({ const Value t33170 = c2_19734; ({ const Value t33171[] = {({ Value t33172 = get(box10_19735, NM(7), SITE(21350)); add(t33172, Value(((w_19745 * i_19759) / N8_19748))); }), Value(({ double t33175 = y02_19746; (t33175 - ({ double t33174 = (num(up6_19757) * (0.5 + (0.5 * m3_19744))); (t33174 * (0.75 + (0.7 * num(({ const Value t33173[] = {get(world_19740, NM(137), SITE(21351)), Value((889.0 + n3_19729)), Value((num(X_19760) / (260.0 + (num(z_19730) * 0.4))))}; call(G.noise_261, undefined, t33173, uint32_t(3)); }))))); })); }))}; invoke(t33170, NM(186), SITE(21352), t33171, uint32_t(2)); }); });
}
} }
double y12_19758 = low9_19750;
(void)({ const Value t33176 = c2_19734; ({ const Value t33177[] = {right_19736, Value(y12_19758)}; invoke(t33176, NM(186), SITE(21353), t33177, uint32_t(2)); }); });
(void)({ const Value t33178 = c2_19734; ({ const Value t33179[] = {get(box10_19735, NM(7), SITE(21354)), Value(y12_19758)}; invoke(t33178, NM(186), SITE(21355), t33179, uint32_t(2)); }); });
(void)({ const Value t33180 = c2_19734; invoke(t33180, NM(182), SITE(21356), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// glint 57502
Value f2074(Value K_19840, Value x_19841, double y_19842, double m3_19843, Value a2_19844) { 
const Value t33289 = K_19840; needObject(t33289); Value c2_19845 = get(t33289, NM(160), SITE(21445)); Value css12_19846 = get(t33289, NM(263), SITE(21446)); Value LAMP9_19847 = get(t33289, NM(1367), SITE(21447)); Value WHITE34_19848 = get(t33289, NM(1162), SITE(21448)); double dim15_19849 = (1.0 - (0.6 * num(({ const Value t33290 = get(K_19840, NM(1368), SITE(21449)); truthy(t33290) ? t33290 : Value(0.0); })))); double r_19850 = ((1.5 * m3_19843) * (0.6 + (0.4 * dim15_19849))); Value g_19851 = ({ const Value t33291 = c2_19845; ({ const Value t33292[] = {x_19841, Value(y_19842), Value(0.0), x_19841, Value(y_19842), Value(r_19850)}; invoke(t33291, NM(44), SITE(21450), t33292, uint32_t(6)); }); });
(void)({ const Value t33293 = g_19851; ({ const Value t33294[] = {Value(0.0), ({ const Value t33295[] = {WHITE34_19848, Value((0.95 * num(a2_19844)))}; call(css12_19846, undefined, t33295, uint32_t(2)); })}; invoke(t33293, NM(45), SITE(21451), t33294, uint32_t(2)); }); });
(void)({ const Value t33296 = g_19851; ({ const Value t33297[] = {Value(0.14), ({ const Value t33298[] = {LAMP9_19847, Value(((0.6 * num(a2_19844)) * dim15_19849))}; call(css12_19846, undefined, t33298, uint32_t(2)); })}; invoke(t33296, NM(45), SITE(21452), t33297, uint32_t(2)); }); });
(void)({ const Value t33299 = g_19851; ({ const Value t33300[] = {Value(0.5), ({ const Value t33301[] = {LAMP9_19847, Value(((0.12 * num(a2_19844)) * dim15_19849))}; call(css12_19846, undefined, t33301, uint32_t(2)); })}; invoke(t33299, NM(45), SITE(21453), t33300, uint32_t(2)); }); });
(void)({ const Value t33302 = g_19851; ({ const Value t33303[] = {Value(1.0), ({ const Value t33304[] = {LAMP9_19847, Value(0.0)}; call(css12_19846, undefined, t33304, uint32_t(2)); })}; invoke(t33302, NM(45), SITE(21454), t33303, uint32_t(2)); }); });
(void)({ const Value t33305 = g_19851; set(c2_19845, NM(27), t33305, SITE(21455)); t33305; });
(void)({ const Value t33306 = c2_19845; ({ const Value t33307[] = {Value((num(x_19841) - r_19850)), Value((y_19842 - r_19850)), Value((2.0 * r_19850)), Value((2.0 * r_19850))}; invoke(t33306, NM(46), SITE(21456), t33307, uint32_t(4)); }); });
return undefined;
}
// rimmed 57533
Value f2077(Value K_19873, Value ink2_19874, Value a2_19875) { Globals& G = *now_; 
const Value t33340 = K_19873; needObject(t33340); Value c2_19876 = get(t33340, NM(160), SITE(21488)); Value L3_19877 = get(t33340, NM(192), SITE(21489)); Value css12_19878 = get(t33340, NM(263), SITE(21490)); Value mixc17_19879 = get(t33340, NM(264), SITE(21491)); Value box10_19880 = get(t33340, NM(113), SITE(21492)); Value right_19881 = get(t33340, NM(327), SITE(21493));
if (less(get(L3_19877, NM(227), SITE(21494)), Value(0.02), 0)) {
return ({ const Value t33341[] = {ink2_19874, a2_19875}; call(css12_19878, undefined, t33341, uint32_t(2)); });
}
Value g_19882 = ({ const Value t33342 = c2_19876; ({ const Value t33343[] = {get(box10_19880, NM(7), SITE(21495)), Value(0.0), right_19881, Value(0.0)}; invoke(t33342, NM(295), SITE(21496), t33343, uint32_t(4)); }); }); Value S37_19883 = get(L3_19877, NM(115), SITE(21497));
{ double i_19884 = 0.0;
for (; (i_19884 <= 2.0); (i_19884 = (i_19884 + 1.0))) {
(void)({ const Value t33345 = g_19882; ({ const Value t33346[] = {Value((i_19884 / 2.0)), ({ const Value t33347[] = {({ const Value t33348[] = {ink2_19874, get(L3_19877, NM(262), SITE(21498)), Value(({ Value t33351 = get(L3_19877, NM(227), SITE(21499)); (num(t33351) * num(({ const Value t33349[] = {Value((0.35 + ({ double t33350 = (0.45 * num(S37_19883)); (t33350 * (i_19884 - 1.0)); })))}; call(G.clamp4_256, undefined, t33349, uint32_t(1)); }))); }))}; call(mixc17_19879, undefined, t33348, uint32_t(3)); }), a2_19875}; call(css12_19878, undefined, t33347, uint32_t(2)); })}; invoke(t33345, NM(45), SITE(21500), t33346, uint32_t(2)); }); });
} }
return g_19882;
}
// down5 59329
Value f2119(Value j_20503, double u_20504, double i0_20427, double dx_20426, Value way3_20478, Value from3_20433, Value world_19902, double n3_20424, Value x02_20429, Box* SP_20002, Box* PX_19936, Value z2_20441, Value Y2_20430, Box* PY_19937, Value R5_20434, Box* land2_19918, Box* f3_19921, Value z_20425, Value R22_20443, double dx2_20442, double G17_20485, Box* carX_19931, Box* s2_19923, Box* dz_19913, Box* yh_19933, Box* H0_19930) { Globals& G = *now_; 
double X_20505 = (num(add(Value(i0_20427), j_20503)) * dx_20426); Value own10_20506 = ({ const Value t35487[] = {Value(f2116(X_20505, j_20503, way3_20478, R5_20434, land2_19918, n3_20424, f3_19921, i0_20427, dx_20426, z_20425, z2_20441, R22_20443, dx2_20442, world_19902)), Value(0.12), Value((num(from3_20433) * 0.8))}; call(G.ease_259, undefined, t35487, uint32_t(3)); }); double k2_20507 = ({ double t35490 = ({ double t35488 = (u_20504 * num(own10_20506)); (t35488 * (0.62 + (0.38 * num(f2118(X_20505, G17_20485, way3_20478, R5_20434, land2_19918, n3_20424, f3_19921, dx_20426, z_20425, z2_20441, R22_20443, dx2_20442, world_19902))))); }); (t35490 * (1.0 + (0.22 * num(({ const Value t35489[] = {get(world_19902, NM(137), SITE(22905)), Value((1747.0 + n3_20424)), Value((X_20505 / 7.0))}; call(G.noise_261, undefined, t35489, uint32_t(3)); }))))); });
return listed({({ const Value t35491[] = {add(x02_20429, Value((num(j_20503) * num(SP_20002->v)))), f2364(Value(X_20505), z2_20441, carX_19931, s2_19923, f3_19921, dz_19913), Value(k2_20507)}; call(G.mix3_257, undefined, t35491, uint32_t(3)); }), ({ const Value t35492[] = {element(Y2_20430, j_20503), Value(({ Value t35493 = element(Y2_20430, j_20503); Jmax(num(t35493), f2365(f2113(X_20505, R22_20443, land2_19918, n3_20424, f3_19921, dx2_20442, world_19902), z2_20441, yh_19933, H0_19930, f3_19921, dz_19913)); })), Value(k2_20507)}; call(G.mix3_257, undefined, t35492, uint32_t(3)); })});
}
// function 59961
Value w2180(const Call& c) { (void)c;     Value a2_20942 = c[0]; Value q2_20943 = c[1]; 
return Value(Jmax(num(a2_20942), num(lengthOf(get(q2_20943, NM(220), SITE(23419)), SITE(23420)))));
}
// function 60190
Value w2199(const Call& c) { (void)c;     Value w2_21092 = c[0]; 
return get(w2_21092, NM(227), SITE(23654));
}
// function 60217
Value w2203(const Call& c) { (void)c;   const double k2_21061 = num(c.fn->held_()[0]);  Value w2_21114 = c[0]; 
return element(get(w2_21114, NM(225), SITE(23658)), k2_21061);
}
// done2 60314
Value f2219(Box* c2_19900) { 
(void)({ const Value t37623 = c2_19900->v; invoke(t37623, NM(182), SITE(24101), nullptr, uint32_t(0)); });
(void)({ const Value t37624 = c2_19900->v; invoke(t37624, NM(184), SITE(24102), nullptr, uint32_t(0)); });
return undefined;
}
Value w2219(const Call& c) { (void)c; Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2219(c2_19900)); }
// function 61630
Value w2299(const Call& c) { (void)c;   Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_21784 = c[0]; Value i_21785 = c[1]; 
return ({ const Value t38971 = c2_19900->v; const Value t38972 = element(t38971, (truthy(i_21785) ? TX(116) : TX(117))); ({ Arr* t38973 = array(1); spread(t38973, p_21784); const Value t38973r = call(t38972, t38971, t38973->a, uint32_t(t38973->n)); keep(t38973); t38973r; }); });
}
// frost 58322
Value f2381(Value q2_22355, Value a2_22356, Box* snowy7_19989, Box* white2_19951) { Globals& G = *now_; if (missing(a2_22356)) a2_22356 = Value(1.0); 
return (truthy(snowy7_19989->v) ? ({ const Value t40317[] = {q2_22355, snowy7_19989->v, Value(((num(white2_19951->v) * 0.86) * num(a2_22356)))}; call(G.mixc2_1897, undefined, t40317, uint32_t(3)); }) : q2_22355);
}
Value w2381(const Call& c) { (void)c; Box* snowy7_19989 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2381(c[0], c[1], snowy7_19989, white2_19951)); }
// lay4 62609
Value f2478(Value q2_22820, Value dir_22784, double up6_22802, double lean5_22803, Value x_22791, double y_22792) { 
(void)({ const Value t40850 = q2_22820; ({ const Value t40851[] = {dir_22784, Value(up6_22802), Value(lean5_22803), Value(1.0), x_22791, Value(y_22792)}; invoke(t40850, NM(1536), SITE(26047), t40851, uint32_t(6)); }); });
(void)({ const bool t40852 = true; set(q2_22820, NM(1192), Value(t40852), SITE(26048)); t40852; });
return undefined;
}
// function 62748
Value w2493(const Call& c) { (void)c;     Value p_22922 = c[0]; Value q2_22923 = c[1]; 
return Value(({ Value t41126 = get(p_22922, NM(78), SITE(26291)); (num(t41126) - num(get(q2_22923, NM(78), SITE(26292)))); }));
}
// function 67310
Value w2592(const Call& c) { Globals& G = *now_; (void)c;   const double X_23510 = num(c.fn->held_()[0]);  Value q3_23516 = c[0]; 
return Value((((equal(get(q3_23516, NM(57), SITE(27054)), TX(204)) && less(get(q3_23516, NM(139), SITE(27055)), Value(90.0), 0)) && ((X_23510 + 14.0) > ({ Value t42278 = get(q3_23516, NM(78), SITE(27056)); (num(t42278) - num(element(({ const Value t42277 = ({ Value t42276 = G.WIDE5_2211; element(t42276, get(q3_23516, NM(116), SITE(27057))); }); truthy(t42277) ? t42277 : listed({Value(16.0), Value(16.0)}); }), 0.0))); }))) && less(Value(X_23510), ({ Value t42281 = get(q3_23516, NM(78), SITE(27058)); add(t42281, element(({ const Value t42280 = ({ Value t42279 = G.WIDE5_2211; element(t42279, get(q3_23516, NM(116), SITE(27059))); }); truthy(t42280) ? t42280 : listed({Value(16.0), Value(16.0)}); }), 1.0)); }), 0)));
}
// function 68145
Value w2658(const Call& c) { (void)c;   const double X_23996 = num(c.fn->held_()[0]); const Value W9_23997 = c.fn->held_()[1];  Value t_24003 = c[0]; 
return Value(((X_23996 > (num(get(t_24003, NM(78), SITE(27624))) - 160.0)) && ({ Value t43246 = add(Value(X_23996), W9_23997); less(t43246, add(get(t_24003, NM(76), SITE(27625)), Value(200.0)), 0); })));
}
// piece2 69008
Value f2691(double a3_24178, double b_24179, Value K_24152, Value D10_24173, double sh3_24174, Value z_24154, double m3_24169, Value sd_24168, Value i0_24155, Value dx_24158, Value on13_24170, Value css12_24163, Value c2_24162, Value x02_24157, Value SP_24159, Value Y_24160, double st4_24171, Value tone3_24167, Value L3_24165, Value mixc17_24164, Value n3_24153) { Globals& G = *now_; 
double X02_24181 = (num(add(i0_24155, Value(a3_24178))) * num(dx_24158)); double X12_24182 = (num(add(i0_24155, Value(b_24179))) * num(dx_24158)); Value w0_24183 = ({ const Value t43702[] = {Value(X02_24181)}; call(on13_24170, undefined, t43702, uint32_t(1)); }); Value w1_24184 = ({ const Value t43703[] = {Value(X12_24182)}; call(on13_24170, undefined, t43703, uint32_t(1)); }); bool whole3_24185 = (less(w0_24183, Value(0.98), 1) && less(w1_24184, Value(0.98), 1));
double hi_24187 = 1000000000.0;
{ double i_24198 = a3_24178;
for (; (i_24198 <= b_24179); (i_24198 = (i_24198 + 1.0))) {
(void)(hi_24187 = ({ double t43705 = hi_24187; Jmin(t43705, num(element(Y_24160, i_24198))); }));
} }
(void)({ const Value t43706 = c2_24162; invoke(t43706, NM(35), SITE(27880), nullptr, uint32_t(0)); });
(void)({ const Value t43707 = c2_24162; invoke(t43707, NM(180), SITE(27881), nullptr, uint32_t(0)); });
(void)({ const Value t43708 = c2_24162; ({ const Value t43709[] = {add(x02_24157, Value((a3_24178 * num(SP_24159)))), element(Y_24160, a3_24178)}; invoke(t43708, NM(187), SITE(27882), t43709, uint32_t(2)); }); });
{ double i_24199 = (a3_24178 + 1.0);
for (; (i_24199 <= b_24179); (i_24199 = (i_24199 + 1.0))) {
(void)({ const Value t43711 = c2_24162; ({ const Value t43712[] = {add(x02_24157, Value((i_24199 * num(SP_24159)))), element(Y_24160, i_24199)}; invoke(t43711, NM(186), SITE(27883), t43712, uint32_t(2)); }); });
} }
(void)({ const Value t43713 = c2_24162; ({ const Value t43714[] = {add(x02_24157, Value((b_24179 * num(SP_24159)))), add(get(K_24152, NM(321), SITE(27884)), Value(4.0))}; invoke(t43713, NM(186), SITE(27885), t43714, uint32_t(2)); }); });
(void)({ const Value t43715 = c2_24162; ({ const Value t43716[] = {add(x02_24157, Value((a3_24178 * num(SP_24159)))), add(get(K_24152, NM(321), SITE(27886)), Value(4.0))}; invoke(t43715, NM(186), SITE(27887), t43716, uint32_t(2)); }); });
(void)({ const Value t43717 = c2_24162; invoke(t43717, NM(185), SITE(27888), nullptr, uint32_t(0)); });
(void)({ const Value t43718 = c2_24162; invoke(t43718, NM(317), SITE(27889), nullptr, uint32_t(0)); });
{ double e_24200 = 0.0;
for (; ({ double t43720 = e_24200; less(Value(t43720), lengthOf(G.LAYERS2_2290, SITE(27890)), 0); }); (e_24200 = (e_24200 + 1.0))) {
{
const Value t43722 = listOf(({ Value t43721 = G.LAYERS2_2290; element(t43721, e_24200); })); Value h4_24201 = element(t43722, 0.0); Value q2_24202 = element(t43722, 1.0); Value h1_24203 = ({ const Value t43727 = ({ Value t43724; t43724 = ({ const Value t43726 = ({ Value t43725 = G.LAYERS2_2290; element(t43725, (e_24200 + 1.0)); }); if (t43726.none()) goto L43723; element(t43726, 0.0); }); L43723: t43724; }); !t43727.none() ? t43727 : Value(0.0); }); Value y02_24204 = ({ const Value t43728 = K_24152; ({ const Value t43729[] = {add(h4_24201, D10_24173), z_24154}; invoke(t43728, NM(324), SITE(27891), t43729, uint32_t(2)); }); }); Value y12_24205 = ({ const Value t43730 = K_24152; ({ const Value t43731[] = {add(h1_24203, D10_24173), z_24154}; invoke(t43730, NM(324), SITE(27892), t43731, uint32_t(2)); }); });
if (((less(y12_24205, Value((hi_24187 - 6.0)), 0) && ({ double t43732 = e_24200; (t43732 < (num(lengthOf(G.LAYERS2_2290, SITE(27893))) - 1.0)); })) || less(y02_24204, add(get(K_24152, NM(321), SITE(27894)), Value(6.0)), 1))) {
continue;
}
(void)({ const Value t43733 = c2_24162; invoke(t43733, NM(180), SITE(27895), nullptr, uint32_t(0)); });
{ double i_24206 = a3_24178;
for (; (i_24206 <= (b_24179 + st4_24171)); (void)(i_24206 = (i_24206 + st4_24171))) {
{
double p_24207 = Jmin(i_24206, b_24179);
(void)({ const Value t43735 = c2_24162; ({ const Value t43736[] = {add(x02_24157, Value((p_24207 * num(SP_24159)))), (truthy(e_24200) ? f2692(p_24207, h4_24201, K_24152, D10_24173, sh3_24174, z_24154, m3_24169, sd_24168, i0_24155, dx_24158) : Value((hi_24187 - 4.0)))}; invoke(t43735, NM(186), SITE(27896), t43736, uint32_t(2)); }); });
}
} }
(void)({ const Value t43737 = c2_24162; ({ const Value t43738[] = {add(x02_24157, Value((b_24179 * num(SP_24159)))), add(get(K_24152, NM(321), SITE(27897)), Value(6.0))}; invoke(t43737, NM(186), SITE(27898), t43738, uint32_t(2)); }); });
(void)({ const Value t43739 = c2_24162; ({ const Value t43740[] = {add(x02_24157, Value((a3_24178 * num(SP_24159)))), add(get(K_24152, NM(321), SITE(27899)), Value(6.0))}; invoke(t43739, NM(186), SITE(27900), t43740, uint32_t(2)); }); });
(void)({ const Value t43741 = c2_24162; invoke(t43741, NM(185), SITE(27901), nullptr, uint32_t(0)); });
(void)({ const Value t43748 = f2693(({ const Value t43742[] = {z_24154, ({ const Value t43743 = K_24152; ({ const Value t43744[] = {({ const Value t43745 = L3_24165; ({ const Value t43746[] = {q2_24202}; invoke(t43745, NM(297), SITE(27902), t43746, uint32_t(1)); }); }), Value((truthy(element(({ Value t43747 = G.LAYERS2_2290; element(t43747, e_24200); }), 2.0)) ? 0.22 : 0.85))}; invoke(t43743, NM(310), SITE(27903), t43744, uint32_t(2)); }); })}; call(tone3_24167, undefined, t43742, uint32_t(2)); }), MISSING, whole3_24185, css12_24163, c2_24162, x02_24157, a3_24178, SP_24159, b_24179, on13_24170, X02_24181, X12_24182); set(c2_24162, NM(27), t43748, SITE(27904)); t43748; });
(void)({ const Value t43749[] = {Value(function(w2694, "", 0, {c2_24162}, 2))}; call(G.row_503, undefined, t43749, uint32_t(1)); });
if (truthy(({ const bool t43751 = ((num(y12_24205) - num(y02_24204)) > 7.0); !t43751 ? Value(t43751) : element(({ Value t43750 = G.LAYERS2_2290; element(t43750, e_24200); }), 2.0); }))) {
{
(void)({ const Value t43752 = c2_24162; invoke(t43752, NM(180), SITE(27905), nullptr, uint32_t(0)); });
for (Walk t43753(listed({Value(0.36), Value(0.7)})); t43753.next();) { Value v_24208 = t43753.now();
{
bool pen7_24209 = false;
{ double i_24210 = a3_24178;
for (; (i_24210 <= (b_24179 + st4_24171)); (void)(i_24210 = (i_24210 + st4_24171))) {
{
double p_24211 = Jmin(i_24210, b_24179);
if (less(({ const Value t43755[] = {sd_24168, Value(({ double t43756 = (1720.0 + e_24200); (t43756 + (num(v_24208) * 10.0)); })), Value(({ double t43757 = (num(add(i0_24155, Value(p_24211))) * num(dx_24158)); (t43757 / (num(z_24154) * 0.06)); }))}; call(G.noise_261, undefined, t43755, uint32_t(3)); }), Value((-0.2)), 0)) {
{
(void)(pen7_24209 = false);
continue;
}
}
Value x_24212 = add(x02_24157, Value((p_24211 * num(SP_24159)))); Value y_24213 = ({ const Value t43758[] = {f2692(p_24211, h4_24201, K_24152, D10_24173, sh3_24174, z_24154, m3_24169, sd_24168, i0_24155, dx_24158), y12_24205, v_24208}; call(G.mix3_257, undefined, t43758, uint32_t(3)); });
if (pen7_24209) { (void)({ const Value t43759 = c2_24162; ({ const Value t43760[] = {x_24212, y_24213}; invoke(t43759, NM(186), SITE(27906), t43760, uint32_t(2)); }); });
 } else { (void)({ const Value t43761 = c2_24162; ({ const Value t43762[] = {x_24212, y_24213}; invoke(t43761, NM(187), SITE(27907), t43762, uint32_t(2)); }); });
 }
(void)(pen7_24209 = true);
}
} }
}
}
(void)({ const Value t43770 = ({ Value t43769 = ({ const Value t43763[] = {({ const Value t43764[] = {z_24154, ({ const Value t43765 = L3_24165; ({ const Value t43766[] = {q2_24202}; invoke(t43765, NM(297), SITE(27908), t43766, uint32_t(1)); }); })}; call(tone3_24167, undefined, t43764, uint32_t(2)); }), G.BLACK2_461, Value(0.34)}; call(mixc17_24164, undefined, t43763, uint32_t(3)); }); f2693(t43769, (0.34 * (1.0 - num(({ const Value t43767 = K_24152; ({ const Value t43768[] = {z_24154}; invoke(t43767, NM(319), SITE(27909), t43768, uint32_t(1)); }); })))), whole3_24185, css12_24163, c2_24162, x02_24157, a3_24178, SP_24159, b_24179, on13_24170, X02_24181, X12_24182); }); set(c2_24162, NM(179), t43770, SITE(27910)); t43770; });
(void)({ const double t43771 = 0.8; set(c2_24162, NM(183), Value(t43771), SITE(27911)); t43771; });
(void)({ const Value t43772 = c2_24162; invoke(t43772, NM(184), SITE(27912), nullptr, uint32_t(0)); });
}
}
}
} }
Value sun_24188 = ({ const Value t43774 = ({ const Value t43773[] = {K_24152}; call(G.sunSide_2191, undefined, t43773, uint32_t(1)); }); truthy(t43774) ? t43774 : Value(1.0); }); double day17_24189 = (0.25 + (0.75 * num(get(L3_24165, NM(293), SITE(27913))))); double hard_24190 = ({ double t43777 = (1.0 - (0.6 * num(({ const Value t43775 = K_24152; ({ const Value t43776[] = {z_24154}; invoke(t43775, NM(319), SITE(27914), t43776, uint32_t(1)); }); })))); (t43777 * (0.35 + (0.65 * num(get(L3_24165, NM(311), SITE(27915)))))); }); Value bound2_24191 = ({ const Value t43778 = G.LAYERS2_2290; ({ const Value t43779[] = {Value(function(w2695, "", 2, {}, 2))}; invoke(t43778, NM(16), SITE(27916), t43779, uint32_t(1)); }); });
(void)({ bound2_24191; undefined; });
for (Walk t43780(listed({listed({Value(((num(z_24154) * 0.05) + 16.0)), Value(0.0), Value(0.2), G.BLACK2_461}), listed({Value(((num(z_24154) * 0.017) + 5.0)), Value(0.0), Value(0.15), G.BLACK2_461}), listed({Value(((num(z_24154) * 0.03) + 9.0)), Value(1.0), Value(0.12), listed({Value(255.0), Value(224.0), Value(178.0)})})})); t43780.next();) { const Value t43781 = listOf(t43780.now()); Value w_24216 = element(t43781, 0.0); Value k_24217 = element(t43781, 1.0); Value al_24218 = element(t43781, 2.0); Value col_24219 = element(t43781, 3.0);
{
if (((num(w_24216) * m3_24169) < 3.0)) {
continue;
}

(void)({ const Value t43782 = c2_24162; invoke(t43782, NM(180), SITE(27917), nullptr, uint32_t(0)); });
double p0_24221 = (-1.0);

{ double i_24225 = a3_24178;
for (; (i_24225 <= (b_24179 + 1.0)); (i_24225 = (i_24225 + 1.0))) {
{
bool q2_24226 = ((i_24225 <= b_24179) && (f2697(i_24225, i0_24155, dx_24158, w_24216, sun_24188, k_24217, sd_24168, n3_24153) > 0.16));
if ((q2_24226 && (p0_24221 < 0.0))) {
(void)(p0_24221 = i_24225);
}
if ((q2_24226 || (p0_24221 < 0.0))) {
continue;
}
Value xa_24227 = add(x02_24157, Value((p0_24221 * num(SP_24159)))); Value xb_24228 = add(x02_24157, Value(((i_24225 - 1.0) * num(SP_24159)))); Value r_24229 = ({ const Value t43784[] = {sd_24168, Value(1738.0), add(i0_24155, Value(p0_24221))}; call(G.hash_260, undefined, t43784, uint32_t(3)); }); Value r22_24230 = ({ const Value t43785[] = {sd_24168, Value(1739.0), add(i0_24155, Value(p0_24221))}; call(G.hash_260, undefined, t43785, uint32_t(3)); }); double len2_24231 = ({ double t43786 = (((num(z_24154) * 0.05) + 26.0) * m3_24169); (t43786 * (0.5 + ((1.3 * num(r_24229)) * num(r_24229)))); }); double W9_24232 = (num(xb_24228) - num(xa_24227)); double up6_24233 = (len2_24231 * (less(w_24216, Value(((num(z_24154) * 0.02) + 6.0)), 1) ? 0.0 : (0.5 * num(r22_24230))));
if ((W9_24232 > 1.0)) {
{
(void)({ const Value t43787 = c2_24162; ({ const Value t43788[] = {xa_24227, Value(((num(element(Y_24160, p0_24221)) - 1.0) + up6_24233))}; invoke(t43787, NM(187), SITE(27918), t43788, uint32_t(2)); }); });
(void)({ const Value t43789 = c2_24162; ({ const Value t43790[] = {xb_24228, Value(((num(element(Y_24160, (i_24225 - 1.0))) - 1.0) + up6_24233))}; invoke(t43789, NM(186), SITE(27919), t43790, uint32_t(2)); }); });
(void)({ const Value t43791 = c2_24162; ({ const Value t43792[] = {add(xb_24228, Value(((W9_24232 * 0.22) * num(sun_24188)))), add(add(element(Y_24160, (i_24225 - 1.0)), Value(up6_24233)), Value((len2_24231 * 0.42)))}; invoke(t43791, NM(186), SITE(27920), t43792, uint32_t(2)); }); });
(void)({ const Value t43793 = c2_24162; ({ const Value t43794[] = {Value((num(xb_24228) - (W9_24232 * 0.1))), ({ Value t43795 = add(element(Y_24160, (i_24225 - 1.0)), Value(up6_24233)); add(t43795, Value((len2_24231 * (0.7 + (0.3 * num(r22_24230)))))); })}; invoke(t43793, NM(186), SITE(27921), t43794, uint32_t(2)); }); });
(void)({ const Value t43796 = c2_24162; ({ const Value t43797[] = {Value(({ double t43798 = (num(add(xa_24227, xb_24228)) / 2.0); (t43798 + ((W9_24232 * 0.3) * (num(r22_24230) - 0.5))); })), add(add(element(Y_24160, p0_24221), Value(up6_24233)), Value((len2_24231 * 1.12)))}; invoke(t43796, NM(186), SITE(27922), t43797, uint32_t(2)); }); });
(void)({ const Value t43799 = c2_24162; ({ const Value t43800[] = {add(xa_24227, Value((W9_24232 * 0.06))), ({ Value t43801 = add(element(Y_24160, p0_24221), Value(up6_24233)); add(t43801, Value((len2_24231 * (0.6 + (0.3 * num(r_24229)))))); })}; invoke(t43799, NM(186), SITE(27923), t43800, uint32_t(2)); }); });
(void)({ const Value t43802 = c2_24162; invoke(t43802, NM(185), SITE(27924), nullptr, uint32_t(0)); });
}
}
(void)(p0_24221 = (-1.0));
}
} }
(void)({ const Value t43804 = f2693(col_24219, ({ double t43803 = (num(al_24218) * day17_24189); (t43803 * (truthy(k_24217) ? (hard_24190 * num(get(L3_24165, NM(293), SITE(27925)))) : (0.4 + (0.6 * hard_24190)))); }), whole3_24185, css12_24163, c2_24162, x02_24157, a3_24178, SP_24159, b_24179, on13_24170, X02_24181, X12_24182); set(c2_24162, NM(27), t43804, SITE(27926)); t43804; });
(void)({ const Value t43805 = c2_24162; invoke(t43805, NM(182), SITE(27927), nullptr, uint32_t(0)); });
}
}
if (less(z_24154, Value(5000.0), 0)) {
{
(void)({ const Value t43806 = c2_24162; invoke(t43806, NM(180), SITE(27928), nullptr, uint32_t(0)); });
double G17_24234 = ((num(z_24154) * 0.012) + 3.0);
{ double j_24235 = std::floor((X02_24181 / G17_24234));
for (; (j_24235 < (X12_24182 / G17_24234)); (j_24235 = (j_24235 + 1.0))) {
{
Value r_24236 = ({ const Value t43808[] = {sd_24168, add(Value(1741.0), n3_24153), Value(j_24235)}; call(G.hash_260, undefined, t43808, uint32_t(3)); });
if (less(r_24236, Value(0.7), 1)) {
continue;
}
double X_24237 = (num(add(Value(j_24235), r_24236)) * G17_24234); double i_24238 = Jround(((X_24237 / num(dx_24158)) - num(i0_24155))); Value e_24239 = ({ Value t43810 = listed({Value(0.0), Value(2.0), Value(4.0), Value(6.0), Value(8.0), Value(11.0)}); element(t43810, double(i32((num(({ const Value t43809[] = {sd_24168, add(Value(1742.0), n3_24153), Value(j_24235)}; call(G.hash_260, undefined, t43809, uint32_t(3)); })) * 6.0)) | i32(0.0))); });
if (((i_24238 <= a3_24178) || (i_24238 >= b_24179))) {
continue;
}
double y02_24240 = ({ Value t43811 = element(Y_24160, i_24238); Jmax(num(t43811), num(f2692(i_24238, element(element(G.LAYERS2_2290, e_24239), 0.0), K_24152, D10_24173, sh3_24174, z_24154, m3_24169, sd_24168, i0_24155, dx_24158))); }); Value y12_24241 = ({ const Value t43812 = K_24152; ({ const Value t43813[] = {add(element(({ Value t43814 = G.LAYERS2_2290; element(t43814, add(e_24239, Value(1.0))); }), 0.0), D10_24173), z_24154}; invoke(t43812, NM(324), SITE(27929), t43813, uint32_t(2)); }); });
if (((num(y12_24241) - y02_24240) < 5.0)) {
continue;
}
Value x_24242 = add(x02_24157, Value((i_24238 * num(SP_24159))));
(void)({ const Value t43815 = c2_24162; ({ const Value t43816[] = {x_24242, Value((y02_24240 + 1.0))}; invoke(t43815, NM(187), SITE(27930), t43816, uint32_t(2)); }); });
(void)({ const Value t43817 = c2_24162; ({ const Value t43818[] = {add(x_24242, Value(((num(r_24236) - 0.35) * 3.0))), ({ const Value t43819[] = {Value(y02_24240), y12_24241, Value((0.5 + (0.4 * num(r_24236))))}; call(G.mix3_257, undefined, t43819, uint32_t(3)); })}; invoke(t43817, NM(186), SITE(27931), t43818, uint32_t(2)); }); });
}
} }
(void)({ const Value t43821 = f2693(({ const Value t43820[] = {get(L3_24165, NM(79), SITE(27932)), G.BLACK2_461, Value(0.3)}; call(mixc17_24164, undefined, t43820, uint32_t(3)); }), (0.3 * day17_24189), whole3_24185, css12_24163, c2_24162, x02_24157, a3_24178, SP_24159, b_24179, on13_24170, X02_24181, X12_24182); set(c2_24162, NM(179), t43821, SITE(27933)); t43821; });
(void)({ const double t43822 = 0.8; set(c2_24162, NM(183), Value(t43822), SITE(27934)); t43822; });
(void)({ const Value t43823 = c2_24162; invoke(t43823, NM(184), SITE(27935), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t43824 = c2_24162; invoke(t43824, NM(40), SITE(27936), nullptr, uint32_t(0)); });
return undefined;
}
// pick 75887
Value w2816(const Call& c) { (void)c;   const Value r_25076 = c.fn->held_()[0]; const double i_25069 = num(c.fn->held_()[1]);  Value l_25091 = c[0]; Value n3_25092 = c[1]; 
return element(l_25091, double(i32(({ Value t45753 = f2814(n3_25092, i_25069); (num(t45753) * num(lengthOf(l_25091, SITE(29143)))); })) | i32(0.0)));
}
// function 81395
Value w3022(const Call& c) { (void)c;   const double X_26846 = num(c.fn->held_()[0]); const double G17_26824 = num(c.fn->held_()[1]); const Value rooms2_26827 = c.fn->held_()[2];  Value q2_26852 = c[0]; 
return Value(((equal(get(q2_26852, NM(57), SITE(31213)), TX(204)) && less(get(q2_26852, NM(139), SITE(31214)), Value(90.0), 0)) && ({ double t49468 = std::fabs(((X_26846 + (G17_26824 / 2.0)) - num(get(q2_26852, NM(78), SITE(31215))))); less(Value(t49468), add(({ const Value t49467 = element(rooms2_26827, get(q2_26852, NM(116), SITE(31216))); truthy(t49467) ? t49467 : Value(11.0); }), Value((G17_26824 / 2.0))), 0); })));
}
// function 87123
Value w3069(const Call& c) { (void)c;   const Value dim15_27320 = c.fn->held_()[0]; const Value c2_27319 = c.fn->held_()[1];  Value p_27323 = c[0]; Value v_27324 = c[1]; Value t50399 = c[2]; if (t50399.undef()) t50399 = Value(true); Value s2_27325 = t50399; 
(void)({ const Value t50401 = ({ const Value t50400[] = {v_27324}; call(dim15_27320, undefined, t50400, uint32_t(1)); }); set(c2_27319, NM(27), t50401, SITE(31810)); t50401; });
(void)({ const Value t50402 = c2_27319; ({ const Value t50403[] = {p_27323}; invoke(t50402, NM(182), SITE(31811), t50403, uint32_t(1)); }); });
if (truthy(s2_27325)) {
(void)({ const Value t50404 = c2_27319; ({ const Value t50405[] = {p_27323}; invoke(t50404, NM(184), SITE(31812), t50405, uint32_t(1)); }); });
}
return undefined;
}
// function 87194
Value w3083(const Call& c) { (void)c;     Value v_27425 = c[0]; 
return Value((num(v_27425) * 0.5));
}
// done2 87679
Value f3102(Box* l_27587, Value c2_27568, Value PX_27572, double z1_27580, Value PY_27573, Value K_27567, double z0_27581, Value css12_27569, Value mixc17_27570, Value L3_27571, Value sky2_27586) { Globals& G = *now_; 
if (less(lengthOf(l_27587->v, SITE(32104)), Value(2.0), 0)) {
{
(void)(l_27587->v = Value(array()));
return undefined;
}
}
(void)({ const Value t50916 = c2_27568; invoke(t50916, NM(180), SITE(32105), nullptr, uint32_t(0)); });
(void)({ const Value t50917 = l_27587->v; ({ const Value t50918[] = {Value(function(w3103, "", 2, {c2_27568, PX_27572, Value(z1_27580), PY_27573, K_27567}, 2))}; invoke(t50917, NM(21), SITE(32106), t50918, uint32_t(1)); }); });
for (Walk t50919(({ const Value t50921 = ({ const Value t50920 = l_27587->v; invoke(t50920, NM(232), SITE(32107), nullptr, uint32_t(0)); }); invoke(t50921, NM(222), SITE(32108), nullptr, uint32_t(0)); })); t50919.next();) { Value X_27593 = t50919.now();
(void)({ const Value t50922 = c2_27568; ({ const Value t50923[] = {({ const Value t50924[] = {X_27593, Value(z0_27581)}; call(PX_27572, undefined, t50924, uint32_t(2)); }), add(({ const Value t50925[] = {({ const Value t50926[] = {K_27567, X_27593}; call(G.levOf_2851, undefined, t50926, uint32_t(2)); }), Value(z0_27581)}; call(PY_27573, undefined, t50925, uint32_t(2)); }), Value(1.0))}; invoke(t50922, NM(186), SITE(32109), t50923, uint32_t(2)); }); });
}
(void)({ const Value t50927 = c2_27568; invoke(t50927, NM(185), SITE(32110), nullptr, uint32_t(0)); });
Value g_27590 = ({ const Value t50928 = c2_27568; ({ const Value t50929[] = {Value(0.0), ({ const Value t50930[] = {({ const Value t50931[] = {K_27567, element(l_27587->v, 0.0)}; call(G.levOf_2851, undefined, t50931, uint32_t(2)); }), Value(z1_27580)}; call(PY_27573, undefined, t50930, uint32_t(2)); }), Value(0.0), ({ const Value t50932[] = {({ const Value t50933[] = {K_27567, element(l_27587->v, 0.0)}; call(G.levOf_2851, undefined, t50933, uint32_t(2)); }), Value(z0_27581)}; call(PY_27573, undefined, t50932, uint32_t(2)); })}; invoke(t50928, NM(295), SITE(32111), t50929, uint32_t(4)); }); });
(void)({ const Value t50934 = g_27590; ({ const Value t50935[] = {Value(0.0), ({ const Value t50936[] = {({ const Value t50937[] = {({ const Value t50938[] = {({ const Value t50939 = L3_27571; ({ const Value t50940[] = {listed({Value(48.0), Value(104.0), Value(104.0)})}; invoke(t50939, NM(297), SITE(32112), t50940, uint32_t(1)); }); }), sky2_27586, Value(0.24)}; call(mixc17_27570, undefined, t50938, uint32_t(3)); }), get(L3_27571, NM(79), SITE(32113)), Value(0.25)}; call(mixc17_27570, undefined, t50937, uint32_t(3)); })}; call(css12_27569, undefined, t50936, uint32_t(1)); })}; invoke(t50934, NM(45), SITE(32114), t50935, uint32_t(2)); }); });
(void)({ const Value t50941 = g_27590; ({ const Value t50942[] = {Value(0.3), ({ const Value t50943[] = {({ const Value t50944[] = {({ const Value t50945 = L3_27571; ({ const Value t50946[] = {listed({Value(72.0), Value(178.0), Value(182.0)})}; invoke(t50945, NM(297), SITE(32115), t50946, uint32_t(1)); }); }), sky2_27586, Value(0.16)}; call(mixc17_27570, undefined, t50944, uint32_t(3)); })}; call(css12_27569, undefined, t50943, uint32_t(1)); })}; invoke(t50941, NM(45), SITE(32116), t50942, uint32_t(2)); }); });
(void)({ const Value t50947 = g_27590; ({ const Value t50948[] = {Value(1.0), ({ const Value t50949[] = {({ const Value t50950[] = {({ const Value t50951 = L3_27571; ({ const Value t50952[] = {listed({Value(164.0), Value(218.0), Value(200.0)})}; invoke(t50951, NM(297), SITE(32117), t50952, uint32_t(1)); }); }), sky2_27586, Value(0.12)}; call(mixc17_27570, undefined, t50950, uint32_t(3)); })}; call(css12_27569, undefined, t50949, uint32_t(1)); })}; invoke(t50947, NM(45), SITE(32118), t50948, uint32_t(2)); }); });
(void)({ const Value t50953 = g_27590; set(c2_27568, NM(27), t50953, SITE(32119)); t50953; });
(void)({ const Value t50954 = c2_27568; invoke(t50954, NM(182), SITE(32120), nullptr, uint32_t(0)); });
(void)(l_27587->v = Value(array()));
return undefined;
}
// lattice 96745
Value f3501(Value P15_30532, Value x_30533, double w0_30534, double w1_30535, Value h4_30536, double n3_30537) { 
Value l_30538 = listed({listed({listed({Value((num(x_30533) - w0_30534)), Value(0.0)}), listed({Value((num(x_30533) - w1_30535)), h4_30536})}), listed({listed({add(x_30533, Value(w0_30534)), Value(0.0)}), listed({add(x_30533, Value(w1_30535)), h4_30536})})});
{ double i_30539 = 0.0;
for (; (i_30539 < n3_30537); (i_30539 = (i_30539 + 1.0))) {
{
double a2_30540 = ((num(h4_30536) * i_30539) / n3_30537); double b_30541 = ((num(h4_30536) * (i_30539 + 1.0)) / n3_30537);
(void)({ const Value t57788 = l_30538; ({ const Value t57789[] = {listed({listed({Value((num(x_30533) - num(f3502(a2_30540, w0_30534, w1_30535, h4_30536)))), Value(a2_30540)}), listed({add(x_30533, f3502(b_30541, w0_30534, w1_30535, h4_30536)), Value(b_30541)})}), listed({listed({add(x_30533, f3502(a2_30540, w0_30534, w1_30535, h4_30536)), Value(a2_30540)}), listed({Value((num(x_30533) - num(f3502(b_30541, w0_30534, w1_30535, h4_30536)))), Value(b_30541)})}), listed({listed({Value((num(x_30533) - num(f3502(b_30541, w0_30534, w1_30535, h4_30536)))), Value(b_30541)}), listed({add(x_30533, f3502(b_30541, w0_30534, w1_30535, h4_30536)), Value(b_30541)})})}; invoke(t57788, NM(2), SITE(36263), t57789, uint32_t(3)); }); });
}
} }
return l_30538;
}
// function 97056
Value w3505(const Call& c) { (void)c;   const Value x_30554 = c.fn->held_()[0]; const double C6_30566 = num(c.fn->held_()[1]); const double S37_30567 = num(c.fn->held_()[2]); const double R5_30556 = num(c.fn->held_()[3]); const double y_30555 = num(c.fn->held_()[4]);  const Value t57861 = listOf(c[0]); Value u_30569 = element(t57861, 0.0); Value v_30570 = element(t57861, 1.0); 
return listed({add(x_30554, Value((({ double t57862 = (num(u_30569) * C6_30566); (t57862 - (num(v_30570) * S37_30567)); }) * R5_30556))), Value((y_30555 + (({ double t57863 = (num(u_30569) * S37_30567); (t57863 + (num(v_30570) * C6_30566)); }) * R5_30556)))});
}
// function 97283
Value w3515(const Call& c) { (void)c;   const double i_30611 = num(c.fn->held_()[0]); const Value K_30607 = c.fn->held_()[1];  Value e_30625 = c[0]; 
return Value(Jmod(num(add(Value(f3514(i_30611, K_30607)), e_30625)), 5.0));
}
// function 98748
Value w3581(const Call& c) { (void)c;   const Value c2_31117 = c.fn->held_()[0];   
return ({ const Value t59050 = c2_31117; invoke(t59050, NM(182), SITE(37052), nullptr, uint32_t(0)); });
}
// function 100650
Value w3751(const Call& c) { (void)c;   const double a2_32438 = num(c.fn->held_()[0]); const double h4_32439 = num(c.fn->held_()[1]);  Value __32440 = c[0]; Value k_32441 = c[1]; 
return listed({listed({Value((a2_32438 - 1.0)), Value(((h4_32439 * num(add(k_32441, Value(1.0)))) / 7.0))}), listed({Value((a2_32438 + 6.0)), Value(((h4_32439 * num(add(k_32441, Value(1.0)))) / 7.0))})});
}
// function 104755
Value w3800(const Call& c) { (void)c;     Value q3_32836 = c[0]; 
return Value((truthy(get(q3_32836, NM(1588), SITE(39167))) ? 1.0 : 0.0));
}
// function 105240
Value w3878(const Call& c) { (void)c;   const double X_33524 = num(c.fn->held_()[0]);  Value q2_33539 = c[0]; 
return Value(((X_33524 > (num(get(q2_33539, NM(78), SITE(39777))) - 14.0)) && less(Value(X_33524), add(get(q2_33539, NM(76), SITE(39778)), Value(14.0)), 0)));
}
// P15 105413
Value f3909(Value t_33742, double h4_33743, Value out10_33691) { 
return listed({get(t_33742, NM(7), SITE(39934)), Value((h4_33743 - num(get(out10_33691, NM(8), SITE(39935))))), get(t_33742, NM(139), SITE(39936))});
}
// step4 105538
double f3921(double q2_33878, Value N8_33824, Value LG_33816, Value X_33832, Value col_33817, Box* j_33839, Value h4_33843) { 
return ((((q2_33878 >= 0.0) && less(Value(q2_33878), N8_33824, 0)) && (std::fabs((num(get(element(LG_33816, q2_33878), NM(78), SITE(40241))) - num(X_33832))) < 1.0)) ? f3920(get(({ Value t65270 = element(col_33817, q2_33878); element(t65270, j_33839->v); }), NM(203), SITE(40240)), h4_33843, Value(0.0)) : 0.0);
}
// function 106573
Value w4047(const Call& c) { (void)c;   const Value ro_34530 = c.fn->held_()[0];  Value p2_34555 = c[0]; 
return add(f4042(p2_34555), Value(0.4));
}
// function 109792
Value w4155(const Call& c) { (void)c;   const Value h4_35427 = c.fn->held_()[0]; const Value j_35430 = c.fn->held_()[1];  Value e_35433 = restArgs(c, 0); 
return ({ Arr* t67697 = array(3); t67697->push(j_35430); t67697->push(Value(7.0)); spread(t67697, e_35433); const Value t67697r = call(h4_35427, undefined, t67697->a, uint32_t(t67697->n)); keep(t67697); t67697r; });
}
// pt 110528
Value f4242(double x_36147, double z_36148, double y_36149, Value a2_36076, Value s2_36143, double o_36144, Value g_36145) { 
return ({ const Value t68654[] = {add(s2_36143, Value(x_36147)), Value((o_36144 + z_36148)), add(g_36145, Value(y_36149))}; call(a2_36076, undefined, t68654, uint32_t(3)); });
}
// function 112278
Value w4258(const Call& c) { Globals& G = *now_; (void)c;   const Value notes_36299 = c.fn->held_()[0]; const Value L3_36303 = c.fn->held_()[1]; const Value roofs_36305 = c.fn->held_()[2];  Value r_36313 = c[0]; Value i_36314 = c[1]; 
Value up6_36315 = ({ const Value t69140[] = {get(r_36313, NM(254), SITE(42520)), ({ Value t69141 = get(r_36313, NM(257), SITE(42521)); add(t69141, Value((0.16 * num(get(r_36313, NM(203), SITE(42522)))))); })}; call(G.span5_3789, undefined, t69140, uint32_t(2)); });
if (truthy(({ const Value t69156 = ({ const Value t69152 = ({ const Value t69150 = ({ const Value t69149 = ({ const Value t69148 = ({ const Value t69147 = ({ const Value t69146 = ({ const bool t69143 = (({ Value t69142 = get(r_36313, NM(13), SITE(42523)); less(t69142, Value((0.3 * num(get(r_36313, NM(479), SITE(42524))))), 0); }) && less(get(r_36313, NM(4), SITE(42525)), Value(5.0), 1)); !t69143 ? Value(t69143) : up6_36315; }); !truthy(t69146) ? t69146 : Value(({ double t69145 = ({ Value t69144 = element(up6_36315, 1.0); (num(t69144) - num(element(up6_36315, 0.0))); }); (t69145 > (0.985 * num(get(r_36313, NM(4), SITE(42526))))); })); }); truthy(t69147) ? t69147 : get(r_36313, NM(999), SITE(42527)); }); truthy(t69148) ? t69148 : get(r_36313, NM(1314), SITE(42528)); }); truthy(t69149) ? t69149 : Value(less(get(r_36313, NM(4), SITE(42529)), Value(1.8), 0)); }); truthy(t69150) ? t69150 : Value(less(get(r_36313, NM(203), SITE(42530)), Value(0.7), 0)); }); truthy(t69152) ? t69152 : Value(({ Value t69151 = get(r_36313, NM(257), SITE(42531)); less(t69151, add(get(r_36313, NM(266), SITE(42532)), Value(1.3)), 0); })); }); truthy(t69156) ? t69156 : Value(({ Value t69155 = get(r_36313, NM(182), SITE(42533)); less(t69155, Value(((({ Value t69153 = get(r_36313, NM(203), SITE(42534)); less(t69153, get(r_36313, NM(4), SITE(42535)), 1); }) && ({ Value t69154 = get(r_36313, NM(13), SITE(42536)); less(t69154, Value((0.2 * num(get(r_36313, NM(479), SITE(42537))))), 0); })) ? 0.24 : 0.4)), 0); })); }))) {
return undefined;
}
bool lean5_36316 = ({ Value t69157 = get(r_36313, NM(13), SITE(42538)); less(t69157, Value((num(get(r_36313, NM(479), SITE(42539))) * 0.985)), 0); }); bool flat11_36317 = (equal(lengthOf(get(r_36313, NM(254), SITE(42540)), SITE(42541)), Value(4.0)) && less(get(r_36313, NM(182), SITE(42542)), Value(0.97), 1)); Value told5_36318 = ({ Value t69159; t69159 = ({ const Value t69160 = get(notes_36299, NM(261), SITE(42543)); if (t69160.none()) goto L69158; ({ const Value t69161[] = {Value(function(w4259, "", 1, {r_36313}, 2))}; invoke(t69160, NM(56), SITE(42544), t69161, uint32_t(1)); }); }); L69158: t69159; });
Value best2_36319 = null; double d_36320 = 0.95;
if (((((lean5_36316 && ({ Value t69162 = get(r_36313, NM(203), SITE(42545)); less(t69162, Value((0.5 * num(get(r_36313, NM(4), SITE(42546))))), 1); })) && less(get(r_36313, NM(182), SITE(42547)), Value(0.7), 1)) && !truthy(({ const Value t69163[] = {r_36313}; call(G.taper2_3800, undefined, t69163, uint32_t(1)); }))) || ((({ Value t69164 = get(r_36313, NM(203), SITE(42548)); less(t69164, Value((1.6 * num(get(r_36313, NM(4), SITE(42549))))), 1); }) && ({ Value t69165 = get(r_36313, NM(13), SITE(42550)); less(t69165, Value((0.3 * num(get(r_36313, NM(479), SITE(42551))))), 1); })) && less(get(r_36313, NM(4), SITE(42552)), Value(6.0), 1)))) {
return undefined;
}
{ double e_36323 = Jmax(0.0, (num(i_36314) - 60.0));
for (; ({ double t69168 = e_36323; (t69168 < ({ Value t69167 = lengthOf(L3_36303, SITE(42553)); Jmin(num(t69167), num(add(i_36314, Value(7.0)))); })); }); (e_36323 = (e_36323 + 1.0))) {
{
Value q2_36324 = element(L3_36303, e_36323);
if (((equal(Value(e_36323), i_36314) || !f4257(q2_36324)) || less(get(q2_36324, NM(203), SITE(42554)), Value(1.5), 0))) {
continue;
}
Value g_36325 = ({ const Value t69169[] = {Value(({ Value t69170 = get(q2_36324, NM(258), SITE(42555)); (num(t69170) - num(get(r_36313, NM(257), SITE(42556)))); }))}; call(G.abs10_3787, undefined, t69169, uint32_t(1)); });
if (((((lean5_36316 && ({ Value t69171 = get(r_36313, NM(13), SITE(42557)); less(t69171, Value((0.3 * num(get(r_36313, NM(479), SITE(42558))))), 0); })) && less(lengthOf(get(r_36313, NM(254), SITE(42559)), SITE(42560)), Value(6.0), 0)) && less(get(r_36313, NM(4), SITE(42561)), Value(3.5), 1)) && less(({ const Value t69172[] = {get(q2_36324, NM(160), SITE(42562)), get(r_36313, NM(160), SITE(42563))}; call(G.far4_3793, undefined, t69172, uint32_t(2)); }), Value(34.0), 0))) {
continue;
}
if (({ Value t69173 = get(r_36313, NM(945), SITE(42564)); equal(t69173, ({ 0.0; undefined; })); })) {
(void)({ const Value t69175 = ({ const Value t69174[] = {r_36313}; call(G.curled_3798, undefined, t69174, uint32_t(1)); }); set(r_36313, NM(945), t69175, SITE(42565)); t69175; });
}
if (truthy(({ const Value t69186 = ({ const Value t69182 = ({ const Value t69181 = ({ const Value t69179 = ({ const Value t69178 = ({ const Value t69177 = ({ const Value t69176 = get(r_36313, NM(945), SITE(42566)); !truthy(t69176) ? t69176 : Value(lean5_36316); }); !truthy(t69177) ? t69177 : Value(less(get(q2_36324, NM(4), SITE(42567)), Value(4.5), 1)); }); !truthy(t69178) ? t69178 : Value(less(get(q2_36324, NM(257), SITE(42568)), Value(1.35), 0)); }); !truthy(t69179) ? t69179 : Value(less(get(q2_36324, NM(182), SITE(42569)), Value(0.9), 1)); }); !truthy(t69181) ? t69181 : Value(less(({ const Value t69180[] = {get(q2_36324, NM(160), SITE(42570)), get(r_36313, NM(160), SITE(42571))}; call(G.far4_3793, undefined, t69180, uint32_t(2)); }), Value(34.0), 0)); }); !truthy(t69182) ? t69182 : Value(less(g_36325, Value(d_36320), 2)); }); !truthy(t69186) ? t69186 : Value(({ Value t69185 = ({ const Value t69183[] = {get(q2_36324, NM(255), SITE(42572)), get(q2_36324, NM(256), SITE(42573)), get(r_36313, NM(255), SITE(42574)), get(r_36313, NM(256), SITE(42575))}; call(G.cross3_3796, undefined, t69183, uint32_t(4)); }); less(t69185, Value((0.85 * ({ Value t69184 = get(q2_36324, NM(4), SITE(42576)); Jmax(num(t69184), num(get(r_36313, NM(4), SITE(42577)))); }))), 1); })); }))) {
{
(void)({ const double t69187 = 1.0; set(r_36313, NM(1781), Value(t69187), SITE(42578)); t69187; });
(void)(best2_36319 = null);
break;
}
}
if (((less(g_36325, Value(d_36320), 1) || ({ Value t69190 = ({ const Value t69188[] = {get(q2_36324, NM(255), SITE(42579)), get(q2_36324, NM(256), SITE(42580)), get(r_36313, NM(255), SITE(42581)), get(r_36313, NM(256), SITE(42582))}; call(G.cross3_3796, undefined, t69188, uint32_t(4)); }); less(t69190, Value((0.72 * ({ Value t69189 = get(q2_36324, NM(4), SITE(42583)); Jmax(num(t69189), num(get(r_36313, NM(4), SITE(42584)))); }))), 0); })) || ({ Value t69191 = get(q2_36324, NM(258), SITE(42585)); less(t69191, Value((num(get(r_36313, NM(258), SITE(42586))) - 0.4)), 1); }))) {
continue;
}
if ((flat11_36317 && ((less(({ const Value t69192[] = {get(q2_36324, NM(160), SITE(42587)), get(r_36313, NM(160), SITE(42588))}; call(G.far4_3793, undefined, t69192, uint32_t(2)); }), Value(26.0), 0) || less(get(r_36313, NM(203), SITE(42589)), Value(1.1), 0)) || ({ Value t69193 = get(r_36313, NM(203), SITE(42590)); less(t69193, Value((num(get(q2_36324, NM(4), SITE(42591))) * 0.5)), 1); })))) {
continue;
}
if ((!lean5_36316 && !flat11_36317)) {
continue;
}
if (truthy(({ const Value t69197 = ({ const Value t69195 = told5_36318; !truthy(t69195) ? t69195 : Value((flat11_36317 || less(({ const Value t69194[] = {get(q2_36324, NM(160), SITE(42592)), get(r_36313, NM(160), SITE(42593))}; call(G.far4_3793, undefined, t69194, uint32_t(2)); }), Value(34.0), 0))); }); !truthy(t69197) ? t69197 : Value(less(({ const Value t69196[] = {L3_36303, r_36313}; call(G.lit32_3797, undefined, t69196, uint32_t(2)); }), Value(4.0), 0)); }))) {
{
(void)({ const double t69198 = 1.0; set(r_36313, NM(1775), Value(t69198), SITE(42594)); t69198; });
(void)(best2_36319 = null);
break;
}
}
(void)(d_36320 = (num(g_36325) - (less(Value(e_36323), i_36314, 0) ? 0.05 : 0.0)));
(void)(best2_36319 = q2_36324);
}
} }
if (truthy(({ const Value t69201 = best2_36319; !truthy(t69201) ? t69201 : Value(!truthy(({ const Value t69199 = roofs_36305; ({ const Value t69200[] = {best2_36319}; invoke(t69199, NM(58), SITE(42595), t69200, uint32_t(1)); }); }))); }))) {
{
Value n3_36326 = lengthOf(({ const Value t69202 = L3_36303; ({ const Value t69203[] = {Value(function(w4260, "", 1, {r_36313}, 2))}; invoke(t69202, NM(53), SITE(42596), t69203, uint32_t(1)); }); }), SITE(42597));
if ((flat11_36317 && less(n3_36326, Value(5.0), 1))) {
return undefined;
}
(void)({ const Value t69204 = roofs_36305; ({ const Value t69205[] = {best2_36319, r_36313}; invoke(t69204, NM(200), SITE(42598), t69205, uint32_t(2)); }); });
(void)({ const Value t69206 = best2_36319; set(r_36313, NM(1774), t69206, SITE(42599)); t69206; });
}
}
return undefined;
}
// topAt2 112313
Value f4261(double x_36328, Value l_36302) { Globals& G = *now_; 
Value y_36329 = Value(0.0); Value s2_36330 = null;
for (Walk t69212(l_36302); t69212.next();) { Value q2_36331 = t69212.now();
{
if (((x_36328 < (num(get(q2_36331, NM(255), SITE(42614))) - 0.05)) || less(Value(x_36328), add(get(q2_36331, NM(256), SITE(42615)), Value(0.05)), 1))) {
continue;
}
Value a2_36332 = ({ const Value t69213[] = {get(q2_36331, NM(254), SITE(42616)), Value(0.0)}; call(G.span5_3789, undefined, t69213, uint32_t(2)); }); Value t_36333 = (truthy(({ const Value t69215 = ({ const Value t69214 = get(q2_36331, NM(279), SITE(42620)); !truthy(t69214) ? t69214 : Value(less(Value(x_36328), get(get(q2_36331, NM(279), SITE(42621)), NM(255), SITE(42622)), 1)); }); !truthy(t69215) ? t69215 : Value(less(Value(x_36328), get(get(q2_36331, NM(279), SITE(42623)), NM(256), SITE(42624)), 0)); })) ? get(get(q2_36331, NM(279), SITE(42617)), NM(258), SITE(42618)) : get(q2_36331, NM(258), SITE(42619)));
(void)({ a2_36332; undefined; });
if (less(t_36333, y_36329, 1)) {
{
(void)(y_36329 = t_36333);
(void)(s2_36330 = q2_36331);
}
}
}
}
return listed({y_36329, s2_36330});
}
// go4 112637
Value f4287(Value s2_36453) { 
if (truthy(get(s2_36453, NM(1785), SITE(43045)))) {
return get(s2_36453, NM(1785), SITE(43046));
}
Value u_36454 = get(s2_36453, NM(1019), SITE(43047)); Value d_36455 = (truthy(u_36454) ? (equal(get(u_36454, NM(1777), SITE(43049)), TX(2490)) ? f4287(u_36454) : get(u_36454, NM(127), SITE(43048))) : Value(0.0));
(void)({ const Value t69534 = ({ const Value t69533 = d_36455; truthy(t69533) ? t69533 : Value(1e-9); }); set(s2_36453, NM(1785), t69534, SITE(43050)); t69534; });
(void)({ const Value t69535 = s2_36453; const Value t69537 = get(t69535, NM(127), SITE(43051)); const Value t69538 = add(t69537, d_36455); set(t69535, NM(127), t69538, SITE(43052)); t69538; });
return get(s2_36453, NM(1785), SITE(43053));
}
// function 112809
Value w4315(const Call& c) { (void)c;     Value q2_36570 = c[0]; 
return Value((Jround((num(element(q2_36570, 1.0)) * 20.0)) / 20.0));
}
// function 112887
Value w4340(const Call& c) { (void)c;   const double g_36697 = num(c.fn->held_()[0]);  Value q2_36698 = c[0]; 
return Value((num(q2_36698) / g_36697));
}
// e 113188
double f4398(Value z_37011, Value card4_36974, double k_36980, double q2_36986) { 
return Jround((((num(z_37011) - num(get(card4_36974, NM(255), SITE(43764)))) * k_36980) / q2_36986));
}
// function 113553
Value w4448(const Call& c) { (void)c;   const Value t_37325 = c.fn->held_()[0];  Value v_37337 = c[0]; Value k_37338 = c[1]; 
return Value(({ double t70771 = (num(v_37337) * 0.55); (t70771 + (num(element(get(t_37325, NM(1038), SITE(44062)), k_37338)) * 0.25)); }));
}
// y 114894
double f4532(double u_37825) { 
return ((4.35 - (0.32 * std::sin((u_37825 * M_PI)))) + (0.1 * u_37825));
}
// draw 118816
Value w4710(const Call& c) { Globals& G = *now_; (void)c;   const Value o_38971 = c.fn->held_()[0]; const Value A3_38979 = c.fn->held_()[1];  Value c2_38982 = c[0]; Value k_38983 = c[1]; Value alone_38984 = c[2]; 
(void)({ const Value t73516 = c2_38982; invoke(t73516, NM(35), SITE(45819), nullptr, uint32_t(0)); });
(void)({ Value t73521 = get(o_38971, NM(1433), SITE(45820)); double t73522 = (((-num(get(A3_38979, NM(665), SITE(45821)))) * 100.0) * num(k_38983)); double t73523 = (100.0 * num(k_38983)); f626(c2_38982, t73521, Value(t73522), Value(0.0), Value(t73523), made(SHAPE(682), {Value(1.0), get(o_38971, NM(297), SITE(45822)), Value(function(w4711, "tone", 1, {}, 2)), TX(621), ({ const Value t73519 = ({ const Value t73518 = ({ const Value t73517 = get(A3_38979, NM(399), SITE(45823)); truthy(t73517) ? t73517 : get(A3_38979, NM(657), SITE(45824)); }); !truthy(t73518) ? t73518 : Value(!truthy(get(o_38971, NM(720), SITE(45825)))); }); !truthy(t73519) ? t73519 : Value(!truthy(alone_38984)); }), (truthy(get(o_38971, NM(1847), SITE(45829))) ? ({ const Value t73520[] = {get(o_38971, NM(1433), SITE(45826)), get(get(o_38971, NM(297), SITE(45827)), NM(160), SITE(45828))}; call(G.racer_991, undefined, t73520, uint32_t(2)); }) : ({ 0.0; undefined; })), Value(2.0)})); });
(void)({ const Value t73524 = c2_38982; invoke(t73524, NM(40), SITE(45830), nullptr, uint32_t(0)); });
return undefined;
}
// function 118832
Value w4717(const Call& c) { (void)c;   const double k_38997 = num(c.fn->held_()[0]);  Value v_38998 = c[0]; 
return Value((num(v_38998) * k_38997));
}
// card4 119166
Value f4771(double z_39299, double r_39300, double dir_39301, double X_39295, double Y_39296, Value put7_39121, Value V5_39120, Value len2_39081, double tw_39085, double kE_39087, double S37_39075, double sideY_39084, double th2_39086, double TT_39077) { 
Value a2_39302 = listed({Value((-X_39295)), Value(0.0), Value(z_39299)}); Value b_39303 = listed({Value(X_39295), Value(0.0), Value(z_39299)}); Value d_39304 = listed({Value(X_39295), Value(Y_39296), Value(z_39299)}); Value e_39305 = listed({Value((-X_39295)), Value(Y_39296), Value(z_39299)}); double m3_39306 = (truthy(r_39300) ? 2.0 : 1.0); Value n3_39308 = listed({Value(0.0), Value(0.0), Value(((dir_39301 > 0.0) ? (-1.0) : 1.0))});
for (Walk t74646(listed({a2_39302, b_39303, d_39304, a2_39302, d_39304, e_39305})); t74646.next();) { Value p_39310 = t74646.now();
(void)f4770(p_39310, f4772(p_39310, dir_39301, r_39300, tw_39085, kE_39087, S37_39075, sideY_39084, th2_39086, TT_39077), Value(6.0), Value(m3_39306), n3_39308, V5_39120, len2_39081);
}
return undefined;
}
// function 119232
Value w4785(const Call& c) { (void)c;     Value t_39400 = c[0]; 
return Value((-num(t_39400)));
}
// strip5 143530
Value f5056(Value r_41047, Value w_41048, double a0_41049, double a1_41050, Value fill_41051, double side7_41052, double inner2_41053, Value x_41017, Value P15_41025, Value B13_41020) { if (missing(side7_41052)) side7_41052 = 1.0; if (missing(inner2_41053)) inner2_41053 = 0.0; 
(void)({ const Value t77652 = x_41017; invoke(t77652, NM(180), SITE(48143), nullptr, uint32_t(0)); });
{ double a2_41054 = a0_41049;
for (; (a2_41054 <= (a1_41050 + 0.1)); (void)(a2_41054 = (a2_41054 + 4.0))) {
{
const Value t77654 = listOf(f5055(r_41047, a2_41054, B13_41020)); Value h4_41055 = element(t77654, 0.0); Value z_41056 = element(t77654, 1.0);
(void)({ const Value t77655 = x_41017; ({ Arr* t77656 = array(1); spread(t77656, ({ const Value t77657[] = {Value((side7_41052 * num(w_41048))), h4_41055, z_41056}; call(P15_41025, undefined, t77657, uint32_t(3)); })); const Value t77656r = invoke(t77655, NM(186), SITE(48144), t77656->a, uint32_t(t77656->n)); keep(t77656); t77656r; }); });
}
} }
{ double a2_41057 = a1_41050;
for (; (a2_41057 >= (a0_41049 - 0.1)); (void)(a2_41057 = (a2_41057 - 4.0))) {
{
const Value t77659 = listOf(f5055(r_41047, a2_41057, B13_41020)); Value h4_41058 = element(t77659, 0.0); Value z_41059 = element(t77659, 1.0);
(void)({ const Value t77660 = x_41017; ({ Arr* t77661 = array(1); spread(t77661, ({ const Value t77662[] = {Value(((side7_41052 * inner2_41053) - num((truthy(inner2_41053) ? Value(0.0) : w_41048)))), h4_41058, z_41059}; call(P15_41025, undefined, t77662, uint32_t(3)); })); const Value t77661r = invoke(t77660, NM(186), SITE(48145), t77661->a, uint32_t(t77661->n)); keep(t77661); t77661r; }); });
}
} }
(void)({ const Value t77663 = x_41017; invoke(t77663, NM(185), SITE(48146), nullptr, uint32_t(0)); });
(void)({ const Value t77664 = fill_41051; set(x_41017, NM(27), t77664, SITE(48147)); t77664; });
(void)({ const Value t77665 = x_41017; invoke(t77665, NM(182), SITE(48148), nullptr, uint32_t(0)); });
return undefined;
}
// h4 144561
double f5069(double n3_41265, double seed2_41253) { 
double q2_41266 = (std::sin(((seed2_41253 * 12.9) + (n3_41265 * 78.2))) * 43758.5);
return (q2_41266 - std::floor(q2_41266));
}
// bubble2 153022
Value f5150(Value x_41685, Value text2_41686, Value a2_41687, double top3_41688, Value w_41689, double alpha_41690, Value wide4_41691) { Globals& G = *now_; if (missing(alpha_41690)) alpha_41690 = 1.0; if (missing(wide4_41691)) wide4_41691 = Value(128.0); 
if (!(alpha_41690 > 0.01)) {
return undefined;
}
(void)({ const Value t78822 = ({ const Value t78821[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t78821, uint32_t(2)); }); set(x_41685, NM(26), t78822, SITE(48842)); t78822; });
Value words2_41692 = ({ const Value t78823 = text2_41686; ({ const Value t78824[] = {TX(231)}; invoke(t78823, NM(20), SITE(48843), t78824, uint32_t(1)); }); }); Value L3_41693 = listed({TX(2)});
for (Walk t78825(words2_41692); t78825.next();) { Value q2_41699 = t78825.now();
{
Value s2_41700 = (truthy(({ const Value t78828 = L3_41693; ({ const Value t78829[] = {Value((-1.0))}; invoke(t78828, NM(54), SITE(48845), t78829, uint32_t(1)); }); })) ? add(add(({ const Value t78826 = L3_41693; ({ const Value t78827[] = {Value((-1.0))}; invoke(t78826, NM(54), SITE(48844), t78827, uint32_t(1)); }); }), TX(231)), q2_41699) : q2_41699);
if (truthy(({ const bool t78834 = less(get(({ const Value t78830 = x_41685; ({ const Value t78831[] = {s2_41700}; invoke(t78830, NM(28), SITE(48846), t78831, uint32_t(1)); }); }), NM(29), SITE(48847)), wide4_41691, 1); !t78834 ? Value(t78834) : ({ const Value t78832 = L3_41693; ({ const Value t78833[] = {Value((-1.0))}; invoke(t78832, NM(54), SITE(48848), t78833, uint32_t(1)); }); }); }))) {
(void)({ const Value t78835 = L3_41693; ({ const Value t78836[] = {q2_41699}; invoke(t78835, NM(2), SITE(48849), t78836, uint32_t(1)); }); });
} else {
(void)({ const Value t78837 = s2_41700; put(L3_41693, Value((num(lengthOf(L3_41693, SITE(48850))) - 1.0)), t78837); t78837; });
}
}
}
double W9_41694 = num(add(({ const Value t78838 = global(NM(14), SITE(48851)); ({ Arr* t78839 = array(1); spread(t78839, ({ const Value t78840 = L3_41693; ({ const Value t78841[] = {Value(function(w5151, "", 1, {x_41685}, 2))}; invoke(t78840, NM(16), SITE(48852), t78841, uint32_t(1)); }); })); const Value t78839r = invoke(t78838, NM(251), SITE(48853), t78839->a, uint32_t(t78839->n)); keep(t78839); t78839r; }); }), Value(14.0))); double H6_41695 = ((num(lengthOf(L3_41693, SITE(48854))) * 14.0) + 8.0); Value l_41696 = ({ const Value t78842[] = {Value((num(a2_41687) - (W9_41694 * 0.5))), Value(4.0), Value(((num(w_41689) - W9_41694) - 4.0))}; call(G.clamp23_4905, undefined, t78842, uint32_t(3)); }); double y_41697 = Jmax(3.0, ((top3_41688 - H6_41695) - 7.0)); Value p_41698 = ({ const Value t78843[] = {a2_41687, add(l_41696, Value(10.0)), Value((num(add(l_41696, Value(W9_41694))) - 10.0))}; call(G.clamp23_4905, undefined, t78843, uint32_t(3)); });
(void)({ const Value t78844 = x_41685; invoke(t78844, NM(35), SITE(48855), nullptr, uint32_t(0)); });
(void)({ const double t78845 = alpha_41690; set(x_41685, NM(30), Value(t78845), SITE(48856)); t78845; });
(void)({ const Value t78846 = TX(2794); set(x_41685, NM(27), t78846, SITE(48857)); t78846; });
(void)({ const Value t78847 = G.INK8_4908; set(x_41685, NM(179), t78847, SITE(48858)); t78847; });
(void)({ const double t78848 = 1.2; set(x_41685, NM(183), Value(t78848), SITE(48859)); t78848; });
(void)({ const Value t78849 = x_41685; invoke(t78849, NM(180), SITE(48860), nullptr, uint32_t(0)); });
(void)({ const Value t78850 = x_41685; ({ const Value t78851[] = {l_41696, Value(y_41697), Value(W9_41694), Value(H6_41695), Value(6.0)}; invoke(t78850, NM(1544), SITE(48861), t78851, uint32_t(5)); }); });
(void)({ const Value t78852 = x_41685; invoke(t78852, NM(184), SITE(48862), nullptr, uint32_t(0)); });
(void)({ const Value t78853 = x_41685; invoke(t78853, NM(182), SITE(48863), nullptr, uint32_t(0)); });
(void)({ const Value t78854 = x_41685; invoke(t78854, NM(180), SITE(48864), nullptr, uint32_t(0)); });
(void)({ const Value t78855 = x_41685; ({ const Value t78856[] = {Value((num(p_41698) - 5.0)), Value(((y_41697 + H6_41695) - 0.6))}; invoke(t78855, NM(187), SITE(48865), t78856, uint32_t(2)); }); });
(void)({ const Value t78857 = x_41685; ({ const Value t78858[] = {p_41698, Value(((y_41697 + H6_41695) + 6.0))}; invoke(t78857, NM(186), SITE(48866), t78858, uint32_t(2)); }); });
(void)({ const Value t78859 = x_41685; ({ const Value t78860[] = {add(p_41698, Value(5.0)), Value(((y_41697 + H6_41695) - 0.6))}; invoke(t78859, NM(186), SITE(48867), t78860, uint32_t(2)); }); });
(void)({ const Value t78861 = x_41685; invoke(t78861, NM(182), SITE(48868), nullptr, uint32_t(0)); });
(void)({ const Value t78862 = x_41685; invoke(t78862, NM(180), SITE(48869), nullptr, uint32_t(0)); });
(void)({ const Value t78863 = x_41685; ({ const Value t78864[] = {Value((num(p_41698) - 5.0)), Value((y_41697 + H6_41695))}; invoke(t78863, NM(187), SITE(48870), t78864, uint32_t(2)); }); });
(void)({ const Value t78865 = x_41685; ({ const Value t78866[] = {p_41698, Value(((y_41697 + H6_41695) + 6.0))}; invoke(t78865, NM(186), SITE(48871), t78866, uint32_t(2)); }); });
(void)({ const Value t78867 = x_41685; ({ const Value t78868[] = {add(p_41698, Value(5.0)), Value((y_41697 + H6_41695))}; invoke(t78867, NM(186), SITE(48872), t78868, uint32_t(2)); }); });
(void)({ const Value t78869 = x_41685; invoke(t78869, NM(184), SITE(48873), nullptr, uint32_t(0)); });
(void)({ const Value t78870 = TX(2795); set(x_41685, NM(27), t78870, SITE(48874)); t78870; });
(void)({ const Value t78871 = TX(11); set(x_41685, NM(31), t78871, SITE(48875)); t78871; });
(void)({ const Value t78872 = L3_41693; ({ const Value t78873[] = {Value(function(w5152, "", 2, {x_41685, l_41696, Value(W9_41694), Value(y_41697)}, 2))}; invoke(t78872, NM(21), SITE(48876), t78873, uint32_t(1)); }); });
(void)({ const Value t78874 = x_41685; invoke(t78874, NM(40), SITE(48877), nullptr, uint32_t(0)); });
(void)({ const Value t78875 = TX(13); set(x_41685, NM(31), t78875, SITE(48878)); t78875; });
return listed({l_41696, Value(y_41697), Value(W9_41694), Value(H6_41695)});
}
// luck 158700
Value f5184(Value n3_41928, Box* die2_41796, Value s2_41922, Value now4_41923) { 
return ({ const Value t79269[] = {({ const Value t79270 = get(s2_41922, NM(137), SITE(49315)); truthy(t79270) ? t79270 : Value(1.0); }), now4_41923, n3_41928}; call(die2_41796->v, undefined, t79269, uint32_t(3)); });
}
// cost 158376
Value f5229(Value x_42056, Value who3_42057, Box* round53_41811, Box* HANDS2_41779) { Globals& G = *now_; 
return ({ const Value t79569 = ({ const Value t79565[] = {({ Value t79568 = get(x_42056, NM(508), SITE(49642)); add(t79568, Value((equal(who3_42057, TX(2952)) ? 0.0 : ({ double t79567 = ({ Value t79566 = get(x_42056, NM(2036), SITE(49643)); (num(t79566) * G.HOURS3_5027); }); (t79567 * num(get(element(HANDS2_41779->v, who3_42057), NM(1627), SITE(49644)))); })))); })}; call(round53_41811->v, undefined, t79565, uint32_t(1)); }); truthy(t79569) ? t79569 : Value(0.0); });
}
// newCareer 160198
Value w5335(const Call& c) { Globals& G = *now_; (void)c;     Value t80322 = c[0]; if (t80322.undef()) t80322 = Value(1.0); Value seed2_42360 = t80322; Value t80323 = c[1]; if (t80323.undef()) t80323 = Value(object()); const Value t80324 = t80323; needObject(t80324); Value t80325 = get(t80324, NM(449), SITE(50360)); if (t80325.undef()) t80325 = Value(2.0); Value level2_42361 = t80325; Value t80326 = get(t80324, NM(65), SITE(50361)); if (t80326.undef()) t80326 = TX(2); Value name_42362 = t80326; Value t80327 = get(t80324, NM(1224), SITE(50362)); if (t80327.undef()) t80327 = TX(3084); Value begin4_42363 = t80327; Value t80328 = get(t80324, NM(1074), SITE(50363)); if (t80328.undef()) t80328 = ({ const Value t80329 = element(made(SHAPE(791), {Value(3600.0), Value(8000.0)}), begin4_42363); truthy(t80329) ? t80329 : Value(5000.0); }); Value start3_42364 = t80328; Value t80330 = get(t80324, NM(1956), SITE(50364)); if (t80330.undef()) t80330 = Value(5.0); Value fame_42365 = t80330; 
Value s2_42366 = made(SHAPE(792), {Value(G.VERSION_5052), seed2_42360, Value(double(i32((num(seed2_42360) * 2654435761.0)) | i32(0.0))), name_42362, Value(1.0), Value(1.0), Value(4.0), Value(0.0), Value(false), Value(false), start3_42364, fame_42365, Value(25.0), level2_42361, Value(array()), null, Value(1.0), Value(object()), null, Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(object()), Value(object()), Value(object()), Value(object()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(0.0), null, null, null, null, Value(array()), Value(object()), Value(array()), Value(object()), Value(object()), Value(object()), Value(object()), Value(object()), Value(object()), made(SHAPE(793), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(object())})});
for (Walk t80331(({ const Value t80333 = global(NM(51), SITE(50365)); ({ const Value t80334[] = {G.RIVALS_5123}; invoke(t80333, NM(52), SITE(50366), t80334, uint32_t(1)); }); })); t80331.next();) { const Value t80332 = listOf(t80331.now()); Value id_42370 = element(t80332, 0.0); Value r_42371 = element(t80332, 1.0);
(void)({ Value t80336 = get(s2_42366, NM(2029), SITE(50368)); ({ const Value t80335 = made(SHAPE(794), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), get(r_42371, NM(2097), SITE(50367)), Value(0.0), null, null, Value(0.0), Value(false)}); put(t80336, id_42370, t80335); t80335; }); });
}
Value f3_42367 = ({ const Value t80337[] = {s2_42366, G.FIRST4_5126}; call(G.shuffle_5067, undefined, t80337, uint32_t(2)); }); Value l_42368 = ({ const Value t80338[] = {s2_42366, G.LAST_5127}; call(G.shuffle_5067, undefined, t80338, uint32_t(2)); });
Box* n3_42369 = box(Value(0.0));
for (Walk t80339(({ const Value t80340 = global(NM(51), SITE(50369)); ({ const Value t80341[] = {G.CLASSES_5106}; invoke(t80340, NM(469), SITE(50370), t80341, uint32_t(1)); }); })); t80339.next();) { Value c2_42372 = t80339.now();
(void)({ Value t80345 = get(s2_42366, NM(2023), SITE(50373)); ({ const Value t80344 = ({ const Value t80342 = global(NM(175), SITE(50371)); ({ const Value t80343[] = {made(SHAPE(12), {Value(14.0)}), Value(function(w5336, "", 2, {c2_42372, Value(reinterpret_cast<uint64_t>(n3_42369), 0), f3_42367, l_42368, s2_42366}, 2))}; invoke(t80342, NM(131), SITE(50372), t80343, uint32_t(2)); }); }); put(t80345, c2_42372, t80344); t80344; }); });
}
(void)({ const Value t80348 = ({ const Value t80346 = global(NM(51), SITE(50374)); ({ const Value t80347[] = {G.CLASSES_5106}; invoke(t80346, NM(469), SITE(50375), t80347, uint32_t(1)); }); }); ({ const Value t80349[] = {Value(function(w5337, "", 1, {s2_42366}, 2))}; invoke(t80348, NM(21), SITE(50376), t80349, uint32_t(1)); }); });
(void)({ const Value t80350 = listed({f5388(s2_42366, Value(19.0), undefined), f5388(s2_42366, Value(14.0), undefined), f5388(s2_42366, Value(22.0), Value(0.2)), (equal(begin4_42363, TX(3085)) ? f5390(f5388(s2_42366, Value(9.0), Value(0.6)), 7400.0) : f5388(s2_42366, Value(9.0), Value(0.15))), f5388(s2_42366, Value(61.0), undefined)}); set(s2_42366, NM(1793), t80350, SITE(50377)); t80350; });
if (equal(begin4_42363, TX(3086))) {
{
Value c2_42378 = f5340(s2_42366, Value(19.0), Value(0.75));
(void)({ const Value t80351 = global(NM(51), SITE(50378)); ({ const Value t80352[] = {c2_42378, made(SHAPE(795), {Value(0.0), Value(58.0), Value(52.0), Value(55.0), Value(48.0), Value(340000.0), Value(340000.0), made(SHAPE(796), {TX(3087), Value(64.0)}), listed({made(SHAPE(739), {TX(1087), Value(false)})})})}; invoke(t80351, NM(454), SITE(50379), t80352, uint32_t(2)); }); });
(void)({ const Value t80353 = get(s2_42366, NM(1431), SITE(50380)); ({ const Value t80354[] = {c2_42378}; invoke(t80353, NM(2), SITE(50381), t80354, uint32_t(1)); }); });
}
}
if (equal(begin4_42363, TX(3085))) {
(void)({ const Value t80355 = made(SHAPE(797), {Value(3400.0), Value(3000.0)}); set(s2_42366, NM(2038), t80355, SITE(50382)); t80355; });
}
(void)f5397(s2_42366);
(void)({ const Value t80356[] = {s2_42366, (equal(begin4_42363, TX(3086)) ? TX(3088) : (equal(begin4_42363, TX(3085)) ? TX(3089) : ({ const Value t80357[] = {s2_42366, TX(239), listed({TX(3090), TX(3091), TX(3092)})}; call(G.say3_5068, undefined, t80357, uint32_t(3)); })))}; call(G.note_5136, undefined, t80356, uint32_t(2)); });
return s2_42366;
}
// run7 161865
Value w5432(const Call& c) { Globals& G = *now_; (void)c;     Value s2_42723 = c[0]; Value name_42724 = c[1]; Value x_42725 = restArgs(c, 2); 
if (!truthy(element(G.A2_5250, name_42724))) {
(void)({ const Value t81492[] = {add(TX(3291), name_42724)}; call(G.stop_5245, undefined, t81492, uint32_t(1)); });
}
(void)({ const Value t81493 = Value(array()); set(s2_42723, NM(2125), t81493, SITE(51339)); t81493; });
(void)eraseName(s2_42723, NM(585));
(void)({ const Value t81494 = G.A2_5250; const Value t81495 = element(t81494, name_42724); ({ Arr* t81496 = array(2); t81496->push(s2_42723); spread(t81496, x_42725); const Value t81496r = call(t81495, t81494, t81496->a, uint32_t(t81496->n)); keep(t81496); t81496r; }); });
return s2_42723;
}
// pairOff 162160
Value f5469(Value s2_42843, Value e_42844, Value x_42845, Value y_42846) { Globals& G = *now_; 

return (truthy(get(({ const Value t82001[] = {f5470(x_42845, e_42844, s2_42843), f5470(y_42846, e_42844, s2_42843), made(SHAPE(838), {get(e_42844, NM(2131), SITE(51836)), get(e_42844, NM(572), SITE(51837))})}; call(G.decide_7359, undefined, t82001, uint32_t(3)); }), NM(299), SITE(51838))) ? x_42845 : y_42846);
}
// row7 162919
Value f5549(Value r_43137, Value s2_43095) { Globals& G = *now_; 
return ({ const Value t83431[] = {get(get(r_43137, NM(726), SITE(53321)), NM(65), SITE(53322)), listed({TX(3691), get(get(r_43137, NM(726), SITE(53323)), NM(214), SITE(53324))}), made(SHAPE(870), {({ const Value t83432[] = {get(r_43137, NM(726), SITE(53325)), s2_43095}; call(G.shortly_5307, undefined, t83432, uint32_t(2)); }), get(r_43137, NM(2174), SITE(53326)), get(r_43137, NM(706), SITE(53327))})}; call(G.go_5317, undefined, t83431, uint32_t(3)); });
}
Value w5549(const Call& c) { (void)c; const Value s2_43095 = c.fn->held_()[0]; return Value(f5549(c[0], s2_43095)); }
// function 164078
Value w5651(const Call& c) { Globals& G = *now_; (void)c;   const Value b_43439 = c.fn->held_()[0]; const Value a2_43438 = c.fn->held_()[1];  Value p2_43462 = c[0]; 
double L3_43463 = (num(b_43439) - num(a2_43438)); double D10_43464 = G.DEEP5_5349;
(void)({ const Value t84191 = p2_43462; ({ const Value t84192[] = {Value((-0.12)), Value(((-D10_43464) - 0.12)), Value((L3_43463 + 0.24)), Value((D10_43464 + 0.12)), TX(3945)}; invoke(t84191, NM(158), SITE(53820), t84192, uint32_t(5)); }); });
(void)({ const Value t84193 = p2_43462; ({ const Value t84194[] = {Value(0.0), Value((-D10_43464)), Value(L3_43463), Value(D10_43464), ({ const Value t84195 = p2_43462; ({ const Value t84196[] = {Value(0.0), Value(0.0), Value(0.0), Value((-D10_43464)), listed({Value(0.0), TX(3946)}), listed({Value(0.5), TX(3947)}), listed({Value(1.0), TX(3948)})}; invoke(t84195, NM(266), SITE(53821), t84196, uint32_t(7)); }); })}; invoke(t84193, NM(158), SITE(53822), t84194, uint32_t(5)); }); });
{ double n3_43465 = 0.0;
for (; (n3_43465 < 5.0); (n3_43465 = (n3_43465 + 1.0))) {
(void)({ const Value t84198 = p2_43462; ({ const Value t84199[] = {listed({listed({Value(0.0), Value((((-0.3) * n3_43465) - 0.15))}), listed({Value(L3_43463), Value((((-0.3) * n3_43465) - 0.15))})}), TX(3949), Value(0.01)}; invoke(t84198, NM(204), SITE(53823), t84199, uint32_t(3)); }); });
} }
(void)({ const Value t84200 = p2_43462; ({ const Value t84201[] = {Value((L3_43463 * 0.72)), Value(((-D10_43464) + 0.012)), Value(0.42), Value(0.02), TX(3950), Value(0.0)}; invoke(t84200, NM(247), SITE(53824), t84201, uint32_t(6)); }); });
(void)({ const Value t84202 = p2_43462; ({ const Value t84203[] = {listed({listed({Value((L3_43463 * 0.62)), Value(((-D10_43464) + 0.016))}), listed({Value((L3_43463 * 0.74)), Value(((-D10_43464) + 0.016))})}), TX(3951), Value(0.006)}; invoke(t84202, NM(204), SITE(53825), t84203, uint32_t(3)); }); });
{ double n3_43466 = 0.0;
for (; (n3_43466 < 5.0); (n3_43466 = (n3_43466 + 1.0))) {
(void)({ const Value t84205 = p2_43462; ({ const Value t84206[] = {listed({listed({Value(0.06), Value(((-0.25) - (n3_43466 * 0.27)))}), listed({Value(0.06), Value(((-0.2) - (n3_43466 * 0.27)))}), listed({Value(0.3), Value(((-0.2) - (n3_43466 * 0.27)))}), listed({Value(0.3), Value(((-0.25) - (n3_43466 * 0.27)))})}), TX(3952), Value(0.022)}; invoke(t84205, NM(204), SITE(53826), t84206, uint32_t(3)); }); });
} }
(void)({ const Value t84207 = p2_43462; ({ const Value t84208[] = {TX(3953), Value((L3_43463 * 0.5)), Value((-0.36)), Value(0.1), TX(3954)}; invoke(t84207, NM(153), SITE(53827), t84208, uint32_t(5)); }); });
(void)({ const Value t84209 = p2_43462; ({ const Value t84210[] = {Value((L3_43463 * 0.28)), Value((-D10_43464)), Value(function(w5652, "", 1, {}, 2))}; invoke(t84209, NM(458), SITE(53828), t84210, uint32_t(3)); }); });
(void)({ const Value t84211 = p2_43462; ({ const Value t84212[] = {Value((L3_43463 - 0.5)), Value((-1.02)), Value(0.5), Value(0.03), TX(3905)}; invoke(t84211, NM(158), SITE(53829), t84212, uint32_t(5)); }); });
(void)({ const Value t84213 = p2_43462; ({ const Value t84214[] = {Value((L3_43463 - 0.42)), Value((-0.99)), Value(function(w5653, "", 1, {}, 2))}; invoke(t84213, NM(458), SITE(53830), t84214, uint32_t(3)); }); });
return undefined;
}
// function 165022
Value w5718(const Call& c) { (void)c;     Value q2_43741 = c[0]; 
return listed({get(q2_43741, NM(50), SITE(54174)), q2_43741});
}
// hang2 166151
Value f5803(Value id_44063, Value f3_44064, Value p_44028, Value X_44023, Value B13_44027, Value k_44022, Value P15_44020) { 
Value q2_44065 = f5802(id_44063, P15_44020);
if (truthy(q2_44065)) {
(void)({ const Value t85527 = p_44028; ({ const Value t85528[] = {({ const Value t85529[] = {get(q2_44065, NM(7), SITE(54617))}; call(X_44023, undefined, t85529, uint32_t(1)); }), Value((num(B13_44027) - (num(get(q2_44065, NM(8), SITE(54618))) * num(k_44022)))), f3_44064}; invoke(t85527, NM(54), SITE(54619), t85528, uint32_t(3)); }); });
}
return undefined;
}
// function 167049
Value w5875(const Call& c) { Globals& G = *now_; (void)c;   const double L3_44267 = num(c.fn->held_()[0]);  Value p3_44269 = c[0]; 
return ({ const Value t86398[] = {p3_44269, Value(L3_44267)}; call(G.spanner_1798, undefined, t86398, uint32_t(2)); });
}
// function 168451
Value w6022(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44690 = c.fn->held_()[0]; const double t0_44682 = num(c.fn->held_()[1]); const double x02_44683 = num(c.fn->held_()[2]); const Value G17_44680 = c.fn->held_()[3];  Value p_44694 = c[0]; 
double u_44695 = ((num(t_44690) - t0_44682) / 0.28);
if ((u_44695 < 1.0)) {
(void)({ const Value t87329 = p_44694; ({ const Value t87330[] = {f6019(t_44690, x02_44683, G17_44680, t0_44682), Value(((0.39 * (1.0 - (u_44695 * u_44695))) - 0.03)), Value(function(w6023, "", 1, {t_44690}, 2)), Value(0.035)}; invoke(t87329, NM(458), SITE(55597), t87330, uint32_t(4)); }); });
} else {
(void)({ const Value t87331[] = {p_44694, f6019(t_44690, x02_44683, G17_44680, t0_44682), made(SHAPE(959), {Value(1.0), t_44690}), Value((0.006 * std::sin((num(t_44690) * 31.0))))}; call(G.dropped_5570, undefined, t87331, uint32_t(4)); });
}
return undefined;
}
// view 168477
Value w6029(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_44710 = c.fn->held_()[0];  Value t_44719 = c[0]; 
return listed({({ const Value t87382[] = {add(get(P15_44710, NM(160), SITE(55632)), Value(0.6)), Value((num(get(P15_44710, NM(160), SITE(55633))) - 0.1)), ({ const Value t87383[] = {t_44719, Value(1.0), Value(3.0)}; call(G.S19_5543, undefined, t87383, uint32_t(3)); })}; call(G.mix25_5538, undefined, t87382, uint32_t(3)); }), Value(1.05), Value(1.5)});
}
// function 168516
Value w6048(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44764 = c[0]; 
return ({ const Value t87465[] = {p2_44764, Value(0.5)}; call(G.sack_1847, undefined, t87465, uint32_t(2)); });
}
// function 168893
Value w6118(const Call& c) { Globals& G = *now_; (void)c;     Value n4_45062 = c[0]; 
return listed({Value((0.02 + (num(n4_45062) * G.NUT_5603))), TX(4564)});
}
// function 169022
Value w6156(const Call& c) { Globals& G = *now_; (void)c;   const double arm3_45181 = num(c.fn->held_()[0]); const double L3_45182 = num(c.fn->held_()[1]); const double pump_45176 = num(c.fn->held_()[2]); const Value i_45185 = c.fn->held_()[3]; const Value y_45174 = c.fn->held_()[4]; const Value s2_45186 = c.fn->held_()[5]; const Value G17_45173 = c.fn->held_()[6];  Value p2_45187 = c[0]; 
Value e_45188 = ({ const Value t88257[] = {p2_45187, made(SHAPE(1019), {Value(arm3_45181), Value(L3_45182), Value(pump_45176)})}; call(G.hoist_1790, undefined, t88257, uint32_t(2)); });
if (!equal(i_45185, ({ 0.0; undefined; }))) {
{
(void)({ const Value t88258[] = {p2_45187, e_45188, listed({element(e_45188, 0.0), add(add(y_45174, ({ const Value t88259 = get(s2_45186, NM(221), SITE(56189)); !t88259.none() ? t88259 : get(G17_45173, NM(221), SITE(56190)); })), Value(0.12))})}; call(G.chain_1791, undefined, t88258, uint32_t(3)); });
const Value t88261 = listOf(({ const Value t88260[] = {i_45185}; call(G.engineSize_1784, undefined, t88260, uint32_t(1)); })); Value W9_45189 = element(t88261, 0.0);
(void)({ const Value t88262[] = {p2_45187, listed({element(e_45188, 0.0), add(add(y_45174, ({ const Value t88263 = get(s2_45186, NM(221), SITE(56191)); !t88263.none() ? t88263 : get(G17_45173, NM(221), SITE(56192)); })), Value(0.12))}), listed({Value(({ Value t88264 = element(e_45188, 0.0); (num(t88264) - (num(W9_45189) * 0.28)); })), Value((num(add(y_45174, ({ const Value t88265 = get(s2_45186, NM(221), SITE(56193)); !t88265.none() ? t88265 : get(G17_45173, NM(221), SITE(56194)); }))) - 0.02))})}; call(G.chain_1791, undefined, t88262, uint32_t(3)); });
(void)({ const Value t88266[] = {p2_45187, listed({element(e_45188, 0.0), add(add(y_45174, ({ const Value t88267 = get(s2_45186, NM(221), SITE(56195)); !t88267.none() ? t88267 : get(G17_45173, NM(221), SITE(56196)); })), Value(0.12))}), listed({({ Value t88268 = element(e_45188, 0.0); add(t88268, Value((num(W9_45189) * 0.28))); }), Value((num(add(y_45174, ({ const Value t88269 = get(s2_45186, NM(221), SITE(56197)); !t88269.none() ? t88269 : get(G17_45173, NM(221), SITE(56198)); }))) - 0.02))})}; call(G.chain_1791, undefined, t88266, uint32_t(3)); });
}
}
return undefined;
}
// add10 173952
Value f6338(Value m3_45939, Value k_45940, Value P15_45916, Box* t_45932) { 
(void)({ const Value t89589 = get(P15_45916, NM(550), SITE(57153)); ({ const Value t89590[] = {listed({t_45932->v, m3_45939})}; invoke(t89589, NM(2), SITE(57154), t89590, uint32_t(1)); }); });
(void)({ const Value t89591 = get(P15_45916, NM(2194), SITE(57155)); ({ const Value t89592[] = {listed({t_45932->v, k_45940, Value((equal(k_45940, TX(1283)) ? 0.0 : (equal(k_45940, TX(997)) ? (-5.0) : 4.0))), Value((equal(k_45940, TX(997)) ? 0.5 : 0.75))})}; invoke(t89591, NM(2), SITE(57156), t89592, uint32_t(1)); }); });
return undefined;
}
// newRun 180157
Value f6390() { Globals& G = *now_; 
(void)f6389(undefined);
(void)({ Value t90220 = G.S36_6039; ({ const Value t90219 = ({ Value t90217; t90217 = ({ const Value t90218 = G.place8_6042; if (t90218.none()) goto L90216; get(t90218, NM(392), SITE(57763)); }); L90216: t90217; }); set(t90220, NM(1443), t90219, SITE(57764)); t90219; }); });
(void)({ const bool t90221 = false; set(G.S36_6039, NM(1785), Value(t90221), SITE(57765)); t90221; });
(void)({ Value t90224 = G.S36_6039; ({ const Value t90223 = made(SHAPE(1104), {Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(false), ({ const Value t90222[] = {get(G.S36_6039, NM(141), SITE(57766))}; call(G.bestKey_6045, undefined, t90222, uint32_t(1)); })}); set(t90224, NM(362), t90223, SITE(57767)); t90223; }); });
(void)f6395(false);
(void)({ const Value t90225[] = {TX(2)}; call(G.say4_7562, undefined, t90225, uint32_t(1)); });
(void)f6391();
(void)({ Value t90227 = G.S36_6039; ({ const Value t90226 = Value(object()); set(t90227, NM(2409), t90226, SITE(57768)); t90226; }); });
Value k_46136 = ({ const Value t90228[] = {get(G.S36_6039, NM(141), SITE(57769))}; call(G.track2_6044, undefined, t90228, uint32_t(1)); });
(void)({ const Value t90229 = G.stand7_6022; ({ const Value t90230[] = {made(SHAPE(1105), {get(G.S36_6039, NM(141), SITE(57770)), get(k_46136, NM(1763), SITE(57771)), ({ Value t90231 = get(k_46136, NM(1763), SITE(57772)); add(t90231, get(k_46136, NM(1940), SITE(57773))); })})}; invoke(t90229, NM(2067), SITE(57774), t90230, uint32_t(1)); }); });
(void)({ const Value t90232 = G.stand7_6022; ({ const Value t90233[] = {TX(4816)}; invoke(t90232, NM(132), SITE(57775), t90233, uint32_t(1)); }); });
return undefined;
}
// angle 183417
Value w6458(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.tilt_6241, NM(2491), SITE(59615));
}
// c2 522
Value f6534(Value v_46566, Value unit3_46558) { Globals& G = *now_; 
return ({ const Value t92425 = G.U_21; ({ const Value t92426[] = {unit3_46558, v_46566}; invoke(t92425, NM(329), SITE(60164), t92426, uint32_t(2)); }); });
}
// back 2393
Value w6759(const Call& c) { (void)c;   const Value DIN3_47205 = c.fn->held_()[0]; const Value clk2_47192 = c.fn->held_()[1];  Value p_47738 = c[0]; Value S37_47739 = c[1]; Value D10_47740 = c[2]; 
Value W9_47741 = TX(5582); Value x_47742 = get(p_47738, NM(7), SITE(62147));
(void)({ const Value t95103 = p_47738; ({ const Value t95104[] = {row({-138.0, -6.0, -134.0, -52.0, -60.0, -58.0, -28.0, -92.0, 38.0, -100.0, 112.0, -86.0, 142.0, -20.0, 142.0, 40.0, 118.0, 86.0, 38.0, 100.0, -40.0, 86.0, -70.0, 40.0, -130.0, 36.0}), row({16.0, 24.0, 10.0, 30.0, 60.0, 50.0, 60.0, 50.0, 50.0, 60.0, 50.0, 14.0, 24.0}), ({ const Value t95105 = p_47738; ({ const Value t95106[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5460), TX(5571), TX(5583)}; invoke(t95105, NM(618), SITE(62148), t95106, uint32_t(7)); }); }), TX(5584), Value(1.3)}; invoke(t95103, NM(307), SITE(62149), t95104, uint32_t(5)); }); });
(void)({ const Value t95107 = p_47738; ({ const Value t95108[] = {Value(38.0), Value(0.0), Value(95.6), TX(5585)}; invoke(t95107, NM(262), SITE(62150), t95108, uint32_t(4)); }); });
(void)({ const Value t95109 = p_47738; ({ const Value t95110[] = {Value(38.0), Value(0.0), Value(93.6), Value(2.6), ({ const Value t95111 = p_47738; ({ const Value t95112[] = {Value(38.0), Value(0.0), Value(94.0)}; invoke(t95111, NM(601), SITE(62151), t95112, uint32_t(3)); }); })}; invoke(t95109, NM(48), SITE(62152), t95110, uint32_t(5)); }); });
(void)({ const Value t95113 = p_47738; ({ const Value t95114[] = {Value(38.0), Value(0.0), Value(91.0), TX(5586)}; invoke(t95113, NM(262), SITE(62153), t95114, uint32_t(4)); }); });
(void)({ const Value t95115 = p_47738; ({ const Value t95116[] = {Value(38.0), Value(0.0), Value(56.0), ({ const Value t95117 = p_47738; ({ const Value t95118[] = {Value(38.0), Value((-56.0)), Value(38.0), Value(56.0), TX(5587), TX(5588)}; invoke(t95117, NM(618), SITE(62154), t95118, uint32_t(6)); }); })}; invoke(t95115, NM(262), SITE(62155), t95116, uint32_t(4)); }); });
(void)({ const Value t95119 = p_47738; ({ const Value t95120[] = {Value(38.0), Value(0.0), Value(56.0), Value(1.2), TX(5589)}; invoke(t95119, NM(48), SITE(62156), t95120, uint32_t(5)); }); });
(void)({ const Value t95121 = p_47738; ({ const Value t95122[] = {Value(38.0), Value(0.0), Value(84.0), Value(7.0), TX(5590), ({ const Value t95123 = p_47738; ({ const Value t95124[] = {S37_47739, Value(0.0)}; invoke(t95123, NM(1425), SITE(62157), t95124, uint32_t(2)); }); }), ({ const Value t95125 = p_47738; ({ const Value t95126[] = {S37_47739, get(S37_47739, NM(251), SITE(62158))}; invoke(t95125, NM(1425), SITE(62159), t95126, uint32_t(2)); }); })}; invoke(t95121, NM(48), SITE(62160), t95122, uint32_t(7)); }); });
(void)({ const Value t95127 = p_47738; ({ const Value t95128[] = {S37_47739, get(S37_47739, NM(24), SITE(62161)), get(S37_47739, NM(251), SITE(62162)), Value(84.0), Value(7.0), TX(5591)}; invoke(t95127, NM(1047), SITE(62163), t95128, uint32_t(6)); }); });
(void)({ const Value t95129 = p_47738; ({ const Value t95130[] = {S37_47739, Value(88.0), made(SHAPE(1162), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_47741, TX(5592), Value(0.0)}), TX(5593)})}; invoke(t95129, NM(2583), SITE(62164), t95130, uint32_t(3)); }); });
(void)({ const Value t95131 = p_47738; ({ const Value t95132[] = {S37_47739, Value(67.6), Value(12.6), W9_47741, made(SHAPE(1163), {({ Obj* t95133 = object(2); copyInto(t95133, DIN3_47205); t95133->put(NM(153), Value(0.15)); Value{t95133}; }), TX(5283)})}; invoke(t95131, NM(2584), SITE(62165), t95132, uint32_t(5)); }); });
(void)({ const Value t95134 = p_47738; ({ const Value t95135[] = {add(TX(5532), get(S37_47739, NM(2585), SITE(62166))), Value(38.0), Value((-41.0)), Value(6.6), TX(5594), made(SHAPE(1166), {Value(60.0)})}; invoke(t95134, NM(109), SITE(62167), t95135, uint32_t(6)); }); });
for (Walk t95136(listed({Value(4.0), Value(72.0)})); t95136.next();) { Value X_47746 = t95136.now();
(void)({ const Value t95137 = p_47738; ({ const Value t95138[] = {Value((num(X_47746) - 15.0)), Value(70.0), Value(30.0), Value(5.0), Value(1.4), TX(5590)}; invoke(t95137, NM(113), SITE(62168), t95138, uint32_t(6)); }); });
}
Value c0_47743 = TX(5595); double w0_47744 = Jmax(1.5, (0.8 / num(get(p_47738, NM(164), SITE(62169)))));
(void)({ const Value t95139 = p_47738; ({ const Value t95140[] = {Value((-3.0)), Value(51.0), Value(9.0), Value(14.0), Value(1.2), TX(2), c0_47743, Value(w0_47744)}; invoke(t95139, NM(113), SITE(62170), t95140, uint32_t(8)); }); });
(void)({ const Value t95141 = p_47738; ({ const Value t95142[] = {c0_47743, Value(w0_47744), Value((-0.6)), Value(55.6), Value(3.6), Value(55.6)}; invoke(t95141, NM(49), SITE(62171), t95142, uint32_t(6)); }); });
(void)({ const Value t95143 = p_47738; ({ const Value t95144[] = {c0_47743, Value(w0_47744), Value((-5.0)), Value(65.6), Value(8.0), Value(65.6)}; invoke(t95143, NM(49), SITE(62172), t95144, uint32_t(6)); }); });
(void)({ const Value t95145 = p_47738; ({ const Value t95146[] = {c0_47743, Value(w0_47744), Value(6.0), Value(58.0), Value(9.4), Value(59.4)}; invoke(t95145, NM(49), SITE(62173), t95146, uint32_t(6)); }); });
(void)({ const Value t95147 = p_47738; ({ const Value t95148[] = {c0_47743, Value(w0_47744), Value(9.4), Value(53.6), Value(9.4), Value(62.6)}; invoke(t95147, NM(49), SITE(62174), t95148, uint32_t(6)); }); });
(void)({ const Value t95149 = p_47738; ({ const Value t95150[] = {Value(70.0), Value(63.4), Value(3.2), c0_47743}; invoke(t95149, NM(262), SITE(62175), t95150, uint32_t(4)); }); });
(void)({ const Value t95151 = p_47738; ({ const Value t95152[] = {c0_47743, Value((w0_47744 * 1.5)), Value(70.0), Value(50.4), Value(70.0), Value(63.0)}; invoke(t95151, NM(49), SITE(62176), t95152, uint32_t(6)); }); });
for (Walk t95153(listed({Value(52.0), Value(55.6), Value(59.2)})); t95153.next();) { Value Y_47747 = t95153.now();
(void)({ const Value t95154 = p_47738; ({ const Value t95155[] = {c0_47743, Value(w0_47744), Value(72.6), Y_47747, Value(76.4), Y_47747}; invoke(t95154, NM(49), SITE(62177), t95155, uint32_t(6)); }); });
}
(void)({ const Value t95156 = p_47738; ({ const Value t95157[] = {Value((-100.0)), Value((-8.0)), Value(36.5), TX(5280)}; invoke(t95156, NM(262), SITE(62178), t95157, uint32_t(4)); }); });
(void)({ const Value t95158 = p_47738; ({ const Value t95159[] = {Value((-100.0)), Value((-8.0)), Value(35.0), Value(1.8), ({ const Value t95160 = p_47738; ({ const Value t95161[] = {Value((-100.0)), Value((-8.0)), Value(35.0)}; invoke(t95160, NM(601), SITE(62179), t95161, uint32_t(3)); }); })}; invoke(t95158, NM(48), SITE(62180), t95159, uint32_t(5)); }); });
(void)({ const Value t95162 = p_47738; ({ const Value t95163[] = {Value((-100.0)), Value((-8.0)), Value(33.4), TX(5571), TX(5359)}; invoke(t95162, NM(838), SITE(62181), t95163, uint32_t(5)); }); });

(void)({ const Value t95164 = p_47738; ({ const Value t95165[] = {Value((-100.0)), Value((-8.0)), Value(29.0), Value(2.6), TX(5596), f6760(1.4, clk2_47192), f6760(2.0, clk2_47192)}; invoke(t95164, NM(48), SITE(62182), t95165, uint32_t(7)); }); });
{ double i_47749 = 0.0;
for (; (i_47749 <= 15.0); (i_47749 = (i_47749 + 1.0))) {
{
double v_47750 = ((-1.0) + (i_47749 * 0.2)); Value w_47751 = f6760(v_47750, clk2_47192); double c2_47752 = std::cos(num(w_47751)); double s2_47753 = std::sin(num(w_47751)); bool b_47754 = (Jmod(i_47749, 5.0) == 0.0);
(void)({ const Value t95167 = p_47738; ({ const Value t95168[] = {W9_47741, Value((b_47754 ? 1.9 : 0.9)), Value(((-100.0) + (c2_47752 * 31.0))), Value(((-8.0) + (s2_47753 * 31.0))), Value(((-100.0) + (c2_47752 * (b_47754 ? 25.0 : 28.0)))), Value(((-8.0) + (s2_47753 * (b_47754 ? 25.0 : 28.0))))}; invoke(t95167, NM(49), SITE(62183), t95168, uint32_t(6)); }); });
if (b_47754) {
(void)({ const Value t95169 = p_47738; ({ const Value t95170[] = {Value(toStr(Value(std::fabs(Jround(v_47750))))), Value(((-100.0) + (c2_47752 * 18.6))), Value(((-8.0) + (s2_47753 * 18.6))), Value(7.4), W9_47741, DIN3_47205}; invoke(t95169, NM(2582), SITE(62184), t95170, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t95171 = p_47738; ({ const Value t95172[] = {TX(3106), Value((-100.0)), Value(14.0), Value(6.2), TX(5594), made(SHAPE(144), {Value(5.4)})}; invoke(t95171, NM(109), SITE(62185), t95172, uint32_t(6)); }); });
(void)({ x_47742; undefined; });
(void)({ D10_47740; undefined; });
return undefined;
}
// back 2662
Value w6781(const Call& c) { (void)c; Value self = c.self;  const Value figured_47222 = c.fn->held_()[0]; const Value U2_47203 = c.fn->held_()[1]; const Value clk2_47192 = c.fn->held_()[2]; const Value TOP13_47214 = c.fn->held_()[3]; const Value bodyOf3_47204 = c.fn->held_()[4];  Value p_47901 = c[0]; Value S37_47902 = c[1]; Value D10_47903 = c[2]; 
Value W9_47904 = TX(4169); Value st4_47905 = made(SHAPE(1188), {Value(0.72), Value(0.13), Value(0.6), Value(0.1)}); Value R5_47906 = TX(5662);
(void)({ const Value t95525 = p_47901; ({ const Value t95526[] = {row({-172.0, 60.0, -160.0, 14.0, -120.0, -46.0, -70.0, -88.0, 70.0, -88.0, 120.0, -46.0, 160.0, 14.0, 172.0, 60.0, 150.0, 88.0, -150.0, 88.0}), row({16.0, 24.0, 30.0, 30.0, 30.0, 30.0, 24.0, 16.0, 12.0, 12.0}), ({ const Value t95527 = p_47901; ({ const Value t95528[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(88.0), TX(5663), TX(5460), TX(476)}; invoke(t95527, NM(618), SITE(62397), t95528, uint32_t(7)); }); }), TX(5664), Value(1.2)}; invoke(t95525, NM(307), SITE(62398), t95526, uint32_t(5)); }); });
(void)({ const Value t95529 = p_47901; ({ const Value t95530[] = {row({-34.0, -83.0, 34.0, -83.0, 38.0, -74.0, 28.0, -46.0, -28.0, -46.0, -38.0, -74.0}), listed({Value(4.0), Value(4.0), Value(5.0), Value(6.0), Value(6.0), Value(5.0)}), TX(5665), TX(495), Value(1.4)}; invoke(t95529, NM(307), SITE(62399), t95530, uint32_t(5)); }); });
for (Walk t95531(listed({Value((-1.0)), Value(1.0)})); t95531.next();) { Value k_47907 = t95531.now();
{
Value T5_47908 = listed({Value((num(k_47907) * 66.0)), Value((-58.0)), Value((num(k_47907) * 104.0)), Value((-46.0)), Value((num(k_47907) * 166.0)), Value(24.0), Value((num(k_47907) * 166.0)), Value(46.0), Value((num(k_47907) * 126.0)), Value(66.0), Value((num(k_47907) * 66.0)), Value(72.0), Value((num(k_47907) * 10.0)), Value(60.0), Value((num(k_47907) * 4.0)), Value(6.0), Value((num(k_47907) * 10.0)), Value((-46.0))});
(void)({ const Value t95532 = p_47901; ({ const Value t95533[] = {T5_47908, row({30.0, 34.0, 16.0, 14.0, 40.0, 40.0, 44.0, 50.0, 44.0}), TX(5646), TX(535), Value(5.0)}; invoke(t95532, NM(307), SITE(62400), t95533, uint32_t(5)); }); });
(void)({ const Value t95534 = p_47901; ({ const Value t95535[] = {T5_47908, row({30.0, 34.0, 16.0, 14.0, 40.0, 40.0, 44.0, 50.0, 44.0}), TX(5646), TX(498), Value(2.0)}; invoke(t95534, NM(307), SITE(62401), t95535, uint32_t(5)); }); });
(void)({ const Value t95536 = p_47901; ({ const Value t95537[] = {Value((num(k_47907) * 66.0)), Value(6.0), Value(58.0), TX(5253)}; invoke(t95536, NM(262), SITE(62402), t95537, uint32_t(4)); }); });
(void)({ const Value t95538 = p_47901; ({ const Value t95539[] = {Value((num(k_47907) * 66.0)), Value(6.0), Value(55.4), TX(555), TX(5665)}; invoke(t95538, NM(838), SITE(62403), t95539, uint32_t(5)); }); });
(void)({ const Value t95540 = p_47901; ({ const Value t95541[] = {Value((num(k_47907) * 66.0)), Value(6.0), Value(56.0), Value(1.8), R5_47906}; invoke(t95540, NM(48), SITE(62404), t95541, uint32_t(5)); }); });
}
}
(void)({ const Value t95542 = p_47901; ({ const Value t95543[] = {S37_47902, Value(53.0), made(SHAPE(1162), {listed({Value(7.6), Value(5.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({W9_47904, W9_47904, W9_47904}), TX(5666)})}; invoke(t95542, NM(2583), SITE(62405), t95543, uint32_t(3)); }); });
(void)({ const Value t95544 = p_47901; ({ const Value t95545[] = {S37_47902, get(S37_47902, NM(24), SITE(62406)), get(S37_47902, NM(251), SITE(62407)), Value(51.4), Value(4.0), TX(5667)}; invoke(t95544, NM(1047), SITE(62408), t95545, uint32_t(6)); }); });
(void)({ const Value t95546 = p_47901; ({ const Value t95547[] = {S37_47902, Value(37.0), Value(9.6), W9_47904, made(SHAPE(1163), {st4_47905, TX(5283)})}; invoke(t95546, NM(2584), SITE(62409), t95547, uint32_t(5)); }); });
(void)({ const Value t95548 = p_47901; ({ const Value t95549[] = {add(TX(5320), get(S37_47902, NM(2585), SITE(62410))), Value((-66.0)), Value((-14.0)), Value(6.2), TX(5668), made(SHAPE(1166), {Value(46.0)})}; invoke(t95548, NM(109), SITE(62411), t95549, uint32_t(6)); }); });
(void)({ const Value t95550[] = {p_47901, Value(66.0), Value(6.0), Value(53.0), f6681(D10_47903, TOP13_47214, bodyOf3_47204), made(SHAPE(1190), {Value((-128.0)), Value(126.0), Value(40.0), Value(6.8), ({ Obj* t95551 = object(2); copyInto(t95551, st4_47905); t95551->put(NM(4), Value(0.62)); Value{t95551}; }), listed({Value(0.13), Value(0.08)}), listed({Value(2.0), Value(1.2)}), Value(0.68), Value(0.25)})}; call(figured_47222, undefined, t95550, uint32_t(6)); });
(void)({ const Value t95552 = p_47901; ({ const Value t95553[] = {get(U2_47203, NM(146), SITE(62412)), Value(66.0), Value((-14.0)), Value(6.2), TX(5668)}; invoke(t95552, NM(109), SITE(62413), t95553, uint32_t(5)); }); });
for (Walk t95554(listed({Value((-1.0)), Value(1.0)})); t95554.next();) { Value k_47909 = t95554.now();
(void)({ const Value t95555 = p_47901; ({ const Value t95556[] = {Value(((num(k_47909) * 66.0) - 17.0)), Value(33.0), Value(34.0), Value(15.0), Value(1.6), TX(5616), TX(5669), Value(0.8)}; invoke(t95555, NM(299), SITE(62414), t95556, uint32_t(8)); }); });
}
(void)({ const Value t95557 = get(self, NM(1191), SITE(62415)); ({ const Value t95558[] = {Value(function(w6782, "", 2, {clk2_47192, p_47901, W9_47904}, 2))}; invoke(t95557, NM(21), SITE(62416), t95558, uint32_t(1)); }); });
return undefined;
}
// function 3347
Value w6843(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_48345 = c.fn->held_()[0]; const Value clk2_47192 = c.fn->held_()[1]; const Value clamp54_47194 = c.fn->held_()[2]; const Value N8_48350 = c.fn->held_()[3]; const Value hub2_48351 = c.fn->held_()[4];  Value f3_48352 = c[0]; Value i_48353 = c[1]; 
const Value t96613 = listOf(element(get(self, NM(1191), SITE(63017)), i_48353)); Value X_48354 = element(t96613, 0.0); Value y_48355 = element(t96613, 1.0);
(void)({ const Value t96614 = p_48345; ({ const Value t96615[] = {X_48354, add(y_48355, Value(5.0)), ({ const Value t96616[] = {Value(((-52.0) + (104.0 * num(({ const Value t96617[] = {f3_48352, Value((-0.02)), Value(1.02)}; call(clamp54_47194, undefined, t96617, uint32_t(3)); })))))}; call(clk2_47192, undefined, t96616, uint32_t(1)); }), TX(5302), Value(20.0), Value(2.4), N8_48350, Value(0.0), made(SHAPE(1177), {Value(1.0)})}; invoke(t96614, NM(681), SITE(63018), t96615, uint32_t(9)); }); });
(void)({ const Value t96618 = p_48345; ({ const Value t96619[] = {X_48354, add(y_48355, Value(5.0)), Value(4.0), hub2_48351}; invoke(t96618, NM(262), SITE(63019), t96619, uint32_t(4)); }); });
return undefined;
}
// doomOf 4169
Value w6869(const Call& c) { Globals& G = *now_; (void)c;     Value place9_48510 = c[0]; 
return ({ const Value t96968 = ({ const Value t96966 = ({ const Value t96964 = global(NM(51), SITE(63222)); ({ const Value t96965[] = {G.DOOMED_123}; invoke(t96964, NM(469), SITE(63223), t96965, uint32_t(1)); }); }); ({ const Value t96967[] = {Value(function(w6870, "", 1, {place9_48510}, 2))}; invoke(t96966, NM(381), SITE(63224), t96967, uint32_t(1)); }); }); truthy(t96968) ? t96968 : TX(2); });
}
// live 5444
Value w7003(const Call& c) { Globals& G = *now_; (void)c;     Value p_49266 = c[0]; Value S37_49267 = c[1]; Value D10_49268 = c[2]; Value v_49269 = c[3]; 
for (Walk t98751(listed({listed({Value((-35.0)), TX(6078), Value(less(get(get(v_49269, NM(153), SITE(64386)), NM(2541), SITE(64387)), Value(0.7), 0))}), listed({Value(35.0), TX(6079), Value(equal(get(v_49269, NM(38), SITE(64388)), TX(18)))})})); t98751.next();) { const Value t98752 = listOf(t98751.now()); Value px3_49270 = element(t98752, 0.0); Value c2_49271 = element(t98752, 1.0); Value on13_49272 = element(t98752, 2.0);
(void)({ const Value t98753 = p_49266; ({ const Value t98754[] = {px3_49270, Value(74.0), Value(6.0), c2_49271, ({ const Value t98755 = get(v_49269, NM(132), SITE(64389)); !truthy(t98755) ? t98755 : on13_49272; }), TX(4177)}; invoke(t98753, NM(287), SITE(64390), t98754, uint32_t(6)); }); });
}
(void)({ const Value t98756 = p_49266; ({ const Value t98757[] = {get(v_49269, NM(38), SITE(64391)), Value((-17.5)), Value(19.5), Value(13.0), ({ const Value t98758 = v_49269; ({ const Value t98759[] = {TX(6072), TX(6080)}; invoke(t98758, NM(269), SITE(64392), t98759, uint32_t(2)); }); }), ({ Obj* t98760 = object(3); copyInto(t98760, G.DECO_154); t98760->put(NM(4), Value(0.6)); t98760->put(NM(2433), Value(14.0)); Value{t98760}; })}; invoke(t98756, NM(2582), SITE(64393), t98757, uint32_t(6)); }); });
(void)({ const Value t98761 = p_49266; ({ const Value t98762[] = {get(v_49269, NM(1045), SITE(64394)), Value(10.5), Value(19.5), Value(12.0), TX(6072), ({ Obj* t98763 = object(4); copyInto(t98763, G.DECO_154); t98763->put(NM(4), Value(0.6)); t98763->put(NM(330), Value(0.34)); t98763->put(NM(2433), Value(29.0)); Value{t98763}; })}; invoke(t98761, NM(2582), SITE(64395), t98762, uint32_t(6)); }); });
(void)({ const Value t98764 = p_49266; ({ const Value t98765[] = {get(v_49269, NM(2590), SITE(64396)), Value(0.0), Value(35.0), Value(6.0), TX(6072), made(SHAPE(1168), {Value(1.0), Value(30.0)})}; invoke(t98764, NM(39), SITE(64397), t98765, uint32_t(6)); }); });
(void)({ const Value t98766 = p_49266; ({ const Value t98767[] = {Value(0.0), Value((-23.0)), ({ const Value t98768 = p_49266; ({ const Value t98769[] = {S37_49267, get(v_49269, NM(0), SITE(64398))}; invoke(t98768, NM(1425), SITE(64399), t98769, uint32_t(2)); }); }), TX(5873), Value(63.0), Value(6.4), TX(4093), Value(14.0)}; invoke(t98766, NM(681), SITE(64400), t98767, uint32_t(8)); }); });
(void)({ const Value t98770 = p_49266; ({ const Value t98771[] = {Value(0.0), Value((-23.0)), Value(8.5), ({ const Value t98772 = p_49266; ({ const Value t98773[] = {Value(0.0), Value((-23.0)), Value(8.5)}; invoke(t98772, NM(601), SITE(64401), t98773, uint32_t(3)); }); })}; invoke(t98770, NM(262), SITE(64402), t98771, uint32_t(4)); }); });
return undefined;
}
// mix2 7320
Value w7182(const Call& c) { (void)c;     Value a2_50201 = c[0]; Value b_50202 = c[1]; Value f3_50203 = c[2]; 
return add(a2_50201, Value(((num(b_50202) - num(a2_50201)) * num(f3_50203))));
}
// side7 7707
Value f7233(Value v_50384, Value p_50383) { 
(void)({ const Value t101729 = listed({listed({TX(5713), Value(((num(get(v_50384, NM(1509), SITE(66741))) - 40.0) / 90.0)), Value(less(get(v_50384, NM(1509), SITE(66742)), Value(116.0), 1)), Value((-1.0))}), listed({TX(238), get(v_50384, NM(468), SITE(66743)), Value(less(get(v_50384, NM(468), SITE(66744)), Value(0.12), 0)), Value(1.0)})}); ({ const Value t101730[] = {Value(function(w7234, "", 1, {p_50383}, 2))}; invoke(t101729, NM(21), SITE(66745), t101730, uint32_t(1)); }); });
return undefined;
}
// function 8117
Value w7290(const Call& c) { (void)c;   const Value a2_50593 = c.fn->held_()[0]; const Value b_50594 = c.fn->held_()[1]; const Value f3_50595 = c.fn->held_()[2];  Value c2_50596 = c[0]; Value i_50597 = c[1]; 
Value p_50598 = element(a2_50593, i_50597); Value q2_50599 = ({ Value t102214; t102214 = ({ const Value t102215 = b_50594; if (t102215.none()) goto L102213; element(t102215, i_50597); }); L102213: t102214; });
if (!truthy(p_50598)) {
return undefined;
}
Value l_50600 = (((!truthy(q2_50599) || ({ Value t102218 = lengthOf(q2_50599, SITE(67214)); !equal(t102218, lengthOf(p_50598, SITE(67215))); })) || less(f3_50595, Value(0.004), 2)) ? p_50598 : ({ const Value t102216 = p_50598; ({ const Value t102217[] = {Value(function(w7291, "", 2, {q2_50599, f3_50595}, 2))}; invoke(t102216, NM(16), SITE(67213), t102217, uint32_t(1)); }); }));
Box* n3_50601 = box(Value(0.0));
if (truthy(get(c2_50596, NM(1219), SITE(67216)))) {
(void)({ const Value t102221 = ({ const Value t102219 = get(c2_50596, NM(1219), SITE(67217)); ({ const Value t102220[] = {Value(function(w7292, "", 0, {l_50600, Value(reinterpret_cast<uint64_t>(n3_50601), 0)}, 2))}; invoke(t102219, NM(16), SITE(67218), t102220, uint32_t(1)); }); }); set(c2_50596, NM(1219), t102221, SITE(67219)); t102221; });
}
Value col_50602 = element(l_50600, ({ const double t102222 = num(n3_50601->v); n3_50601->v = Value((t102222 + 1.0)); t102222; })); Value win3_50603 = element(l_50600, ({ const double t102223 = num(n3_50601->v); n3_50601->v = Value((t102223 + 1.0)); t102223; }));
if (truthy(get(c2_50596, NM(194), SITE(67220)))) {
(void)({ const Value t102224 = col_50602; set(c2_50596, NM(194), t102224, SITE(67221)); t102224; });
}
if (truthy(({ Value t102226; t102226 = ({ const Value t102227 = get(c2_50596, NM(299), SITE(67222)); if (t102227.none()) goto L102225; get(t102227, NM(194), SITE(67223)); }); L102225: t102226; }))) {
(void)({ const Value t102228 = win3_50603; set(get(c2_50596, NM(299), SITE(67224)), NM(194), t102228, SITE(67225)); t102228; });
}
if (truthy(({ Value t102230; t102230 = ({ const Value t102231 = get(c2_50596, NM(2634), SITE(67226)); if (t102231.none()) goto L102229; get(t102231, NM(194), SITE(67227)); }); L102229: t102230; }))) {
(void)({ Value t102235 = get(c2_50596, NM(2634), SITE(67231)); ({ const Value t102234 = ({ const Value t102232 = get(get(c2_50596, NM(2634), SITE(67228)), NM(194), SITE(67229)); ({ const Value t102233[] = {Value(function(w7293, "", 0, {l_50600, Value(reinterpret_cast<uint64_t>(n3_50601), 0)}, 2))}; invoke(t102232, NM(16), SITE(67230), t102233, uint32_t(1)); }); }); set(t102235, NM(194), t102234, SITE(67232)); t102234; }); });
}
return undefined;
}
// function 10459
Value w7521(const Call& c) { (void)c;     Value __51690 = c[0]; Value n3_51691 = c[1]; 
return ({ const Value t104536 = global(NM(175), SITE(69194)); ({ const Value t104537[] = {made(SHAPE(12), {n3_51691}), Value(function(w7522, "", 2, {n3_51691}, 2))}; invoke(t104536, NM(131), SITE(69195), t104537, uint32_t(2)); }); });
}
// function 10459
Value w7522(const Call& c) { (void)c;   const Value n3_51691 = c.fn->held_()[0];  Value _2_51692 = c[0]; Value j_51693 = c[1]; 
return Value((less(n3_51691, Value(2.0), 0) ? 0.0 : ((1.05 * std::asin((((2.0 * num(add(j_51693, Value(0.5)))) / num(n3_51691)) - 1.0))) / (M_PI / 2.0))));
}
// near 12079
Value w7602(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_52012 = c[0]; Value b_52013 = c[1]; 
return ({ const Value t105041 = ({ const Value t105039 = self; ({ const Value t105040[] = {a2_52012, b_52013}; invoke(t105039, NM(75), SITE(69601), t105040, uint32_t(2)); }); }); ({ const Value t105042[] = {Value(function(w7603, "", 1, {}, 2))}; invoke(t105041, NM(56), SITE(69602), t105042, uint32_t(1)); }); });
}
// burg 12433
Value w7622(const Call& c) { Globals& G = *now_; (void)c;     Value K_52093 = c[0]; Value i_52094 = c[1]; Value T5_52095 = c[2]; 
const Value t105181 = T5_52095; needObject(t105181); Value r_52096 = get(t105181, NM(158), SITE(69692)); double m3_52097 = (Jmax(num(get(T5_52095, NM(265), SITE(69693))), 0.4) * 1.45); double flip4_52098 = (less(({ const Value t105182[] = {Value(1.0)}; call(r_52096, undefined, t105182, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); Value P15_52099 = ({ const Value t105183[] = {K_52093, get(T5_52095, NM(114), SITE(69694)), add(get(T5_52095, NM(8), SITE(69695)), Value(3.0)), Value(m3_52097), get(T5_52095, NM(49), SITE(69696)), Value(flip4_52098)}; call(G.pen_531, undefined, t105183, uint32_t(6)); }); Value stone3_52100 = listed({({ const Value t105184 = T5_52095; ({ const Value t105185[] = {listed({Value(178.0), Value(162.0), Value(136.0)})}; invoke(t105184, NM(270), SITE(69697), t105185, uint32_t(1)); }); }), ({ const Value t105186 = K_52093; ({ const Value t105187[] = {G.WARM5_528, Value((0.32 * num(({ const Value t105188 = get(K_52093, NM(192), SITE(69698)); ({ const Value t105189[] = {({ const Value t105190[] = {Value(8.0)}; call(r_52096, undefined, t105190, uint32_t(1)); })}; invoke(t105188, NM(294), SITE(69699), t105189, uint32_t(1)); }); }))))}; invoke(t105186, NM(263), SITE(69700), t105187, uint32_t(2)); }); })}); Value slate_52101 = (less(get(K_52093, NM(358), SITE(69703)), Value(0.4), 1) ? ({ const Value t105191 = T5_52095; ({ const Value t105192[] = {listed({Value(206.0), Value(213.0), Value(221.0)})}; invoke(t105191, NM(270), SITE(69701), t105192, uint32_t(1)); }); }) : ({ const Value t105193 = T5_52095; ({ const Value t105194[] = {listed({Value(82.0), Value(88.0), Value(100.0)})}; invoke(t105193, NM(270), SITE(69702), t105194, uint32_t(1)); }); }));
(void)({ const double t105195 = 0.8; set(get(K_52093, NM(160), SITE(69704)), NM(183), Value(t105195), SITE(69705)); t105195; });
(void)({ const Value t105196 = P15_52099; ({ const Value t105197[] = {listed({listed({Value((-46.0)), Value((-6.0))}), listed({Value((-30.0)), Value(5.0)}), listed({Value((-24.0)), Value(9.0)}), listed({Value(30.0), Value(10.0)}), listed({Value(36.0), Value(4.0)}), listed({Value(52.0), Value((-7.0))})}), get(T5_52095, NM(1327), SITE(69706))}; invoke(t105196, NM(275), SITE(69707), t105197, uint32_t(2)); }); });
(void)({ const Value t105198 = P15_52099; ({ const Value t105199[] = {listed({listed({Value((-26.0)), Value(4.0)}), listed({Value((-26.0)), Value(13.0)}), listed({Value((-12.0)), Value(13.0)}), listed({Value((-12.0)), Value(15.0)}), listed({Value(31.0), Value(15.0)}), listed({Value(31.0), Value(5.0)})}), stone3_52100}; invoke(t105198, NM(275), SITE(69708), t105199, uint32_t(2)); }); });
(void)({ const Value t105200 = P15_52099; ({ const Value t105201[] = {Value(6.0), Value(12.0), Value(20.0), Value(11.0), stone3_52100}; invoke(t105200, NM(113), SITE(69709), t105201, uint32_t(5)); }); });
(void)({ const Value t105202 = P15_52099; ({ const Value t105203[] = {listed({listed({Value(5.0), Value(23.0)}), listed({Value(9.0), Value(31.0)}), listed({Value(23.0), Value(31.0)}), listed({Value(27.0), Value(23.0)})}), slate_52101}; invoke(t105202, NM(275), SITE(69710), t105203, uint32_t(2)); }); });
(void)({ const Value t105204 = P15_52099; ({ const Value t105205[] = {Value((-22.0)), Value(11.0), Value(9.0), Value(9.0), stone3_52100}; invoke(t105204, NM(113), SITE(69711), t105205, uint32_t(5)); }); });
(void)({ const Value t105206 = P15_52099; ({ const Value t105207[] = {listed({listed({Value((-23.0)), Value(20.0)}), listed({Value((-17.5)), Value(27.0)}), listed({Value((-12.0)), Value(20.0)})}), slate_52101}; invoke(t105206, NM(275), SITE(69712), t105207, uint32_t(2)); }); });
(void)({ const Value t105208 = P15_52099; ({ const Value t105209[] = {Value((-8.0)), Value(12.0), Value(10.5), Value(21.0), stone3_52100}; invoke(t105208, NM(113), SITE(69713), t105209, uint32_t(5)); }); });
for (Walk t105210(listed({Value((-9.3)), Value(0.6)})); t105210.next();) { Value a2_52102 = t105210.now();
{
(void)({ const Value t105211 = P15_52099; ({ const Value t105212[] = {a2_52102, Value(29.0), Value(3.2), Value(6.5), stone3_52100}; invoke(t105211, NM(113), SITE(69714), t105212, uint32_t(5)); }); });
(void)({ const Value t105213 = P15_52099; ({ const Value t105214[] = {listed({listed({Value((num(a2_52102) - 0.4)), Value(35.5)}), listed({add(a2_52102, Value(1.6)), Value(42.5)}), listed({add(a2_52102, Value(3.6)), Value(35.5)})}), slate_52101}; invoke(t105213, NM(275), SITE(69715), t105214, uint32_t(2)); }); });
}
}
(void)({ const Value t105215 = P15_52099; ({ const Value t105216[] = {listed({listed({Value((-7.0)), Value(33.0)}), listed({Value((-2.8)), Value(46.0)}), listed({Value(1.4), Value(33.0)})}), slate_52101}; invoke(t105215, NM(275), SITE(69716), t105216, uint32_t(2)); }); });
(void)({ const Value t105217 = P15_52099; ({ const Value t105218[] = {Value(28.0), Value(5.0), Value(5.0), Value(14.0), stone3_52100}; invoke(t105217, NM(113), SITE(69717), t105218, uint32_t(5)); }); });
(void)({ const Value t105219 = P15_52099; ({ const Value t105220[] = {listed({listed({Value(27.4), Value(19.0)}), listed({Value(30.5), Value(27.0)}), listed({Value(33.6), Value(19.0)})}), slate_52101}; invoke(t105219, NM(275), SITE(69718), t105220, uint32_t(2)); }); });
(void)({ Value t105233 = get(K_52093, NM(160), SITE(69728)); ({ const Value t105232 = ({ const Value t105221 = K_52093; ({ const Value t105222[] = {({ const Value t105223 = K_52093; ({ const Value t105224[] = {({ const Value t105225 = K_52093; ({ const Value t105226[] = {({ const Value t105227 = get(K_52093, NM(192), SITE(69719)); ({ const Value t105228[] = {listed({Value(62.0), Value(66.0), Value(72.0)})}; invoke(t105227, NM(297), SITE(69720), t105228, uint32_t(1)); }); }), get(get(K_52093, NM(192), SITE(69721)), NM(79), SITE(69722)), Value(0.4)}; invoke(t105225, NM(264), SITE(69723), t105226, uint32_t(3)); }); }), G.WARM5_528, Value((0.8 * num(({ const Value t105229 = get(K_52093, NM(192), SITE(69724)); ({ const Value t105230[] = {({ const Value t105231[] = {Value(9.0)}; call(r_52096, undefined, t105231, uint32_t(1)); }), Value(0.0), Value((-4.0)), Value(1.0)}; invoke(t105229, NM(132), SITE(69725), t105230, uint32_t(4)); }); }))))}; invoke(t105223, NM(264), SITE(69726), t105224, uint32_t(3)); }); })}; invoke(t105221, NM(263), SITE(69727), t105222, uint32_t(1)); }); }); set(t105233, NM(27), t105232, SITE(69729)); t105232; }); });
for (Walk t105234(listed({listed({Value((-5.5)), Value(24.0)}), listed({Value((-1.5)), Value(24.0)}), listed({Value((-3.4)), Value(18.0)}), listed({Value(9.0), Value(18.0)}), listed({Value(13.0), Value(18.0)}), listed({Value(17.0), Value(18.0)}), listed({Value(21.0), Value(18.0)}), listed({Value((-18.5)), Value(15.0)})})); t105234.next();) { const Value t105235 = listOf(t105234.now()); Value a2_52103 = element(t105235, 0.0); Value b_52104 = element(t105235, 1.0);
(void)({ const Value t105236 = get(K_52093, NM(160), SITE(69730)); ({ const Value t105237[] = {({ const Value t105238 = P15_52099; ({ const Value t105239[] = {a2_52103}; invoke(t105238, NM(114), SITE(69731), t105239, uint32_t(1)); }); }), ({ const Value t105240 = P15_52099; ({ const Value t105241[] = {b_52104}; invoke(t105240, NM(271), SITE(69732), t105241, uint32_t(1)); }); }), Value(Jmax(0.9, (0.9 * m3_52097))), Value(Jmax(1.1, (1.5 * m3_52097)))}; invoke(t105236, NM(46), SITE(69733), t105237, uint32_t(4)); }); });
}
return undefined;
}
// brickOf 13975
Value w7755(const Call& c) { Globals& G = *now_; (void)c;     Value i_52927 = c[0]; 
return (truthy(({ const Value t107388 = G.LOWLAND_616; ({ const Value t107389[] = {get(i_52927, NM(404), SITE(71106))}; invoke(t107388, NM(58), SITE(71107), t107389, uint32_t(1)); }); })) ? listed({Value(143.0), Value(74.0), Value(56.0)}) : listed({Value(221.0), Value(211.0), Value(186.0)}));
}
// function 14101
Value w7804(const Call& c) { (void)c;   const Value c2_53001 = c.fn->held_()[0]; const Value Q6_53027 = c.fn->held_()[1];  const Value t107632 = listOf(c[0]); Value x_53029 = element(t107632, 0.0); Value y2_53030 = element(t107632, 1.0); Value n3_53031 = c[1]; 
return ({ const Value t107633 = c2_53001; const Value t107634 = element(t107633, (truthy(n3_53031) ? TX(116) : TX(117))); ({ const Value t107635[] = {({ const Value t107636 = Q6_53027; ({ const Value t107637[] = {x_53029}; invoke(t107636, NM(114), SITE(71261), t107637, uint32_t(1)); }); }), ({ const Value t107638 = Q6_53027; ({ const Value t107639[] = {y2_53030}; invoke(t107638, NM(271), SITE(71262), t107639, uint32_t(1)); }); })}; call(t107634, t107633, t107635, uint32_t(2)); }); });
}
// plane 14125
Value w7808(const Call& c) { Globals& G = *now_; (void)c;     Value K_53051 = c[0]; Value i_53052 = c[1]; Value B13_53053 = c[2]; Value T5_53054 = c[3]; Value box10_53055 = c[4]; 
const Value t107659 = K_53051; needObject(t107659); Value L3_53056 = get(t107659, NM(192), SITE(71269)); Value c2_53057 = get(t107659, NM(160), SITE(71270)); Value W9_53058 = G.PLANE_643; Value F7_53059 = ({ const Value t107660[] = {Value(22.0)}; call(box10_53055, undefined, t107660, uint32_t(1)); }); Value P15_53060 = get(T5_53054, NM(794), SITE(71271)); Value ochre_53061 = G.PLASTER_661; Value white2_53062 = listed({Value(250.0), Value(246.0), Value(232.0)});
for (Walk t107661(listed({Value((-1.0)), Value(1.0)})); t107661.next();) { Value e_53063 = t107661.now();
{
(void)({ const Value t107662 = c2_53057; invoke(t107662, NM(180), SITE(71272), nullptr, uint32_t(0)); });
(void)({ const Value t107663 = c2_53057; ({ const Value t107664[] = {({ const Value t107665 = B13_53053; ({ const Value t107666[] = {Value(0.0)}; invoke(t107665, NM(114), SITE(71273), t107666, uint32_t(1)); }); }), ({ const Value t107667 = B13_53053; ({ const Value t107668[] = {get(W9_53058, NM(1019), SITE(71274))}; invoke(t107667, NM(271), SITE(71275), t107668, uint32_t(1)); }); })}; invoke(t107663, NM(187), SITE(71276), t107664, uint32_t(2)); }); });
(void)({ const Value t107669 = c2_53057; ({ const Value t107670[] = {({ const Value t107671 = B13_53053; ({ const Value t107672[] = {Value((num(e_53063) * num(get(W9_53058, NM(662), SITE(71277)))))}; invoke(t107671, NM(114), SITE(71278), t107672, uint32_t(1)); }); }), ({ const Value t107673 = B13_53053; ({ const Value t107674[] = {get(W9_53058, NM(1019), SITE(71279))}; invoke(t107673, NM(271), SITE(71280), t107674, uint32_t(1)); }); })}; invoke(t107669, NM(186), SITE(71281), t107670, uint32_t(2)); }); });
(void)({ const Value t107675 = c2_53057; ({ const Value t107676[] = {({ const Value t107677 = F7_53059; ({ const Value t107678[] = {Value((num(e_53063) * num(get(W9_53058, NM(662), SITE(71282)))))}; invoke(t107677, NM(114), SITE(71283), t107678, uint32_t(1)); }); }), ({ const Value t107679 = F7_53059; ({ const Value t107680[] = {get(W9_53058, NM(1019), SITE(71284))}; invoke(t107679, NM(271), SITE(71285), t107680, uint32_t(1)); }); })}; invoke(t107675, NM(186), SITE(71286), t107676, uint32_t(2)); }); });
(void)({ const Value t107681 = c2_53057; ({ const Value t107682[] = {({ const Value t107683 = F7_53059; ({ const Value t107684[] = {Value(0.0)}; invoke(t107683, NM(114), SITE(71287), t107684, uint32_t(1)); }); }), ({ const Value t107685 = F7_53059; ({ const Value t107686[] = {get(W9_53058, NM(1019), SITE(71288))}; invoke(t107685, NM(271), SITE(71289), t107686, uint32_t(1)); }); })}; invoke(t107681, NM(186), SITE(71290), t107682, uint32_t(2)); }); });
(void)({ const Value t107687 = c2_53057; invoke(t107687, NM(185), SITE(71291), nullptr, uint32_t(0)); });
(void)({ const Value t107693 = ({ const Value t107688 = K_53051; ({ const Value t107689[] = {({ const Value t107690 = K_53051; ({ const Value t107691[] = {({ const Value t107692[] = {listed({Value(208.0), Value(200.0), Value(178.0)})}; call(P15_53060, undefined, t107692, uint32_t(1)); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.55 * num(get(L3_53056, NM(224), SITE(71292)))))}; invoke(t107690, NM(264), SITE(71293), t107691, uint32_t(3)); }); })}; invoke(t107688, NM(263), SITE(71294), t107689, uint32_t(1)); }); }); set(c2_53057, NM(27), t107693, SITE(71295)); t107693; });
(void)({ const Value t107694 = c2_53057; invoke(t107694, NM(182), SITE(71296), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t107695 = B13_53053; ({ const Value t107696[] = {listed({listed({Value((-num(get(W9_53058, NM(662), SITE(71297))))), get(W9_53058, NM(1019), SITE(71298))}), listed({Value((-num(get(W9_53058, NM(662), SITE(71299))))), ({ Value t107697 = get(W9_53058, NM(1019), SITE(71300)); add(t107697, get(W9_53058, NM(559), SITE(71301))); })}), listed({Value((-num(get(W9_53058, NM(6), SITE(71302))))), ({ Value t107698 = get(W9_53058, NM(1019), SITE(71303)); add(t107698, get(W9_53058, NM(1729), SITE(71304))); })}), listed({get(W9_53058, NM(6), SITE(71305)), ({ Value t107699 = get(W9_53058, NM(1019), SITE(71306)); add(t107699, get(W9_53058, NM(1729), SITE(71307))); })}), listed({get(W9_53058, NM(662), SITE(71308)), ({ Value t107700 = get(W9_53058, NM(1019), SITE(71309)); add(t107700, get(W9_53058, NM(559), SITE(71310))); })}), listed({get(W9_53058, NM(662), SITE(71311)), get(W9_53058, NM(1019), SITE(71312))})}), ({ const Value t107701[] = {ochre_53061}; call(P15_53060, undefined, t107701, uint32_t(1)); })}; invoke(t107695, NM(307), SITE(71313), t107696, uint32_t(2)); }); });
(void)({ const Value t107702 = B13_53053; ({ const Value t107703[] = {listed({listed({listed({Value(((-num(get(W9_53058, NM(662), SITE(71314)))) + 0.3)), add(get(W9_53058, NM(1019), SITE(71315)), Value(0.12))}), listed({Value((num(get(W9_53058, NM(662), SITE(71316))) - 0.3)), add(get(W9_53058, NM(1019), SITE(71317)), Value(0.12))})}), listed({listed({Value((-9.0)), add(get(W9_53058, NM(1019), SITE(71318)), Value(0.4))}), listed({Value(9.0), add(get(W9_53058, NM(1019), SITE(71319)), Value(0.4))})})}), Value(1.6), Value(0.9), ({ const Value t107704[] = {white2_53062}; call(P15_53060, undefined, t107704, uint32_t(1)); })}; invoke(t107702, NM(276), SITE(71320), t107703, uint32_t(4)); }); });
if (less(get(L3_53056, NM(224), SITE(71321)), Value(0.01), 1)) {
{
(void)({ const Value t107707 = ({ const Value t107705 = K_53051; ({ const Value t107706[] = {listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.3 + (0.6 * num(get(L3_53056, NM(224), SITE(71322))))))}; invoke(t107705, NM(263), SITE(71323), t107706, uint32_t(2)); }); }); set(c2_53057, NM(27), t107707, SITE(71324)); t107707; });
{ double e_53064 = (-12.0);
for (; (e_53064 <= 12.0); (void)(e_53064 = (e_53064 + 4.0))) {
(void)({ const Value t107709 = c2_53057; ({ const Value t107710[] = {({ const Value t107711 = B13_53053; ({ const Value t107712[] = {Value(e_53064)}; invoke(t107711, NM(114), SITE(71325), t107712, uint32_t(1)); }); }), ({ const Value t107713 = B13_53053; ({ const Value t107714[] = {Value((num(get(W9_53058, NM(1019), SITE(71326))) - 0.06))}; invoke(t107713, NM(271), SITE(71327), t107714, uint32_t(1)); }); }), Value((1.2 * num(get(B13_53053, NM(265), SITE(71328))))), Value(1.6)}; invoke(t107709, NM(46), SITE(71329), t107710, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// P15 15050
Value f7906(double t_53575, Value z_53569, double z2_53571, Value i_53564, double up6_53570, Value K_53563, double w_53572) { Globals& G = *now_; 
Value Z6_53576 = ({ const Value t109106[] = {z_53569, Value(z2_53571), Value(t_53575)}; call(G.mix3_257, undefined, t109106, uint32_t(3)); }); Value X_53577 = ({ Value t109107 = add(get(i_53564, NM(78), SITE(72207)), Value(((up6_53570 * 150.0) * t_53575))); add(t109107, Value(((26.0 * std::sin(num(add(Value((t_53575 * 7.0)), get(i_53564, NM(137), SITE(72208)))))) * t_53575))); });
return listed({({ const Value t109108 = K_53563; ({ const Value t109109[] = {X_53577, Z6_53576}; invoke(t109108, NM(323), SITE(72209), t109109, uint32_t(2)); }); }), ({ const Value t109110 = K_53563; ({ const Value t109111[] = {add(({ const Value t109112 = get(K_53563, NM(79), SITE(72210)); ({ const Value t109113[] = {X_53577, Z6_53576}; invoke(t109112, NM(54), SITE(72211), t109113, uint32_t(2)); }); }), Value(1.0)), Z6_53576}; invoke(t109110, NM(324), SITE(72212), t109111, uint32_t(2)); }); }), Value((({ double t109114 = (w_53572 * num(get(K_53563, NM(202), SITE(72213)))); (t109114 / num(add(Z6_53576, get(K_53563, NM(314), SITE(72214))))); }) * (0.7 + (0.3 * std::cos((t_53575 * 5.0))))))});
}
// snowpoles 16109
Value w7968(const Call& c) { (void)c;     Value K_54035 = c[0]; Value q2_54036 = c[1]; Value T5_54037 = c[2]; 
const Value t110650 = K_54035; needObject(t110650); Value c2_54038 = get(t110650, NM(160), SITE(73371)); const Value t110651 = T5_54037; needObject(t110651); Value m3_54039 = get(t110651, NM(265), SITE(73372));
{ double j_54040 = 0.0;
for (; (j_54040 < 12.0); (j_54040 = (j_54040 + 1.0))) {
{
const Value t110656 = listOf(({ const Value t110653 = T5_54037; ({ const Value t110654[] = {({ Value t110655 = get(q2_54036, NM(78), SITE(73373)); add(t110655, Value(((j_54040 - 6.0) * 12.0))); })}; invoke(t110653, NM(54), SITE(73374), t110654, uint32_t(1)); }); })); Value x_54041 = element(t110656, 0.0); Value y_54042 = element(t110656, 1.0);
(void)({ const double t110657 = Jmax(1.2, (0.09 * num(m3_54039))); set(c2_54038, NM(183), Value(t110657), SITE(73375)); t110657; });
{ double e_54043 = 0.0;
for (; (e_54043 < 5.0); (e_54043 = (e_54043 + 1.0))) {
{
(void)({ const Value t110661 = ({ const Value t110659 = T5_54037; ({ const Value t110660[] = {(truthy(double(i32(e_54043) & i32(1.0))) ? listed({Value(226.0), Value(226.0), Value(220.0)}) : listed({Value(200.0), Value(64.0), Value(44.0)}))}; invoke(t110659, NM(182), SITE(73376), t110660, uint32_t(1)); }); }); set(c2_54038, NM(179), t110661, SITE(73377)); t110661; });
(void)({ const Value t110662 = c2_54038; invoke(t110662, NM(180), SITE(73378), nullptr, uint32_t(0)); });
(void)({ const Value t110663 = c2_54038; ({ const Value t110664[] = {x_54041, Value((num(y_54042) - ((e_54043 * 0.6) * num(m3_54039))))}; invoke(t110663, NM(187), SITE(73379), t110664, uint32_t(2)); }); });
(void)({ const Value t110665 = c2_54038; ({ const Value t110666[] = {x_54041, Value((num(y_54042) - (((e_54043 + 1.0) * 0.6) * num(m3_54039))))}; invoke(t110665, NM(186), SITE(73380), t110666, uint32_t(2)); }); });
(void)({ const Value t110667 = c2_54038; invoke(t110667, NM(184), SITE(73381), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// solarfield 17186
Value w8024(const Call& c) { Globals& G = *now_; (void)c;     Value K_54538 = c[0]; Value i_54539 = c[1]; Value T5_54540 = c[2]; 
double n3_54541 = 5.0;
{ double e_54543 = (n3_54541 - 1.0);
for (; (e_54543 >= 0.0); (e_54543 = (e_54543 - 1.0))) {
{
Value z_54544 = ({ Value t112139 = get(i_54539, NM(139), SITE(74303)); add(t112139, Value((e_54543 * 9.0))); }); double m3_54545 = ({ Value t112140 = get(K_54538, NM(202), SITE(74304)); (num(t112140) / num(add(z_54544, get(K_54538, NM(314), SITE(74305))))); }); Value y_54546 = ({ const Value t112141 = K_54538; ({ const Value t112142[] = {({ const Value t112143 = get(K_54538, NM(79), SITE(74306)); ({ const Value t112144[] = {get(i_54539, NM(78), SITE(74307)), z_54544}; invoke(t112143, NM(54), SITE(74308), t112144, uint32_t(2)); }); }), z_54544}; invoke(t112141, NM(324), SITE(74309), t112142, uint32_t(2)); }); }); Value P16_54547 = f139(K_54538, ({ Obj* t112145 = object(4); copyInto(t112145, T5_54540); t112145->put(NM(265), Value(m3_54545)); t112145->put(NM(114), ({ const Value t112146 = K_54538; ({ const Value t112147[] = {get(i_54539, NM(78), SITE(74310)), z_54544}; invoke(t112146, NM(323), SITE(74311), t112147, uint32_t(2)); }); })); t112145->put(NM(8), y_54546); Value{t112145}; }), undefined); double W9_54548 = (66.0 + (12.0 * num(({ const Value t112148 = T5_54540; ({ const Value t112149[] = {Value(1.0)}; invoke(t112148, NM(158), SITE(74312), t112149, uint32_t(1)); }); }))));
(void)({ const Value t112150 = P16_54547; ({ const Value t112151[] = {({ const Value t112152 = global(NM(175), SITE(74313)); ({ const Value t112153[] = {made(SHAPE(12), {Value(23.0)}), Value(function(w8025, "", 2, {Value(W9_54548)}, 2))}; invoke(t112152, NM(131), SITE(74314), t112153, uint32_t(2)); }); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t112150, NM(276), SITE(74315), t112151, uint32_t(3)); }); });
Value g_54549 = ({ const Value t112154 = K_54538; ({ const Value t112155[] = {({ const Value t112156 = K_54538; ({ const Value t112157[] = {({ const Value t112158 = K_54538; ({ const Value t112159[] = {({ const Value t112160 = get(K_54538, NM(192), SITE(74316)); ({ const Value t112161[] = {listed({Value(44.0), Value(58.0), Value(88.0)})}; invoke(t112160, NM(297), SITE(74317), t112161, uint32_t(1)); }); }), get(get(K_54538, NM(192), SITE(74318)), NM(303), SITE(74319)), Value((0.22 + (0.3 * num(get(get(K_54538, NM(192), SITE(74320)), NM(311), SITE(74321))))))}; invoke(t112158, NM(264), SITE(74322), t112159, uint32_t(3)); }); }), get(get(K_54538, NM(192), SITE(74323)), NM(79), SITE(74324)), Value((0.4 * num(get(get(K_54538, NM(192), SITE(74325)), NM(224), SITE(74326)))))}; invoke(t112156, NM(264), SITE(74327), t112157, uint32_t(3)); }); })}; invoke(t112154, NM(263), SITE(74328), t112155, uint32_t(1)); }); });
(void)({ const Value t112162 = P16_54547; ({ const Value t112163[] = {listed({listed({Value((-W9_54548)), Value(0.7)}), listed({Value(((-W9_54548) + 0.8)), Value(2.7)}), listed({Value((W9_54548 + 0.8)), Value(2.7)}), listed({Value(W9_54548), Value(0.7)})}), (less(get(K_54538, NM(358), SITE(74329)), Value(0.5), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : g_54549)}; invoke(t112162, NM(275), SITE(74330), t112163, uint32_t(2)); }); });
if ((m3_54545 > 1.2)) {
(void)({ const Value t112164 = P16_54547; ({ const Value t112165[] = {({ Arr* t112166 = array(2); spread(t112166, ({ const Value t112167 = global(NM(175), SITE(74331)); ({ const Value t112168[] = {made(SHAPE(12), {Value(32.0)}), Value(function(w8026, "", 2, {Value(W9_54548)}, 2))}; invoke(t112167, NM(131), SITE(74332), t112168, uint32_t(2)); }); })); t112166->push(listed({listed({Value(((-W9_54548) + 0.4)), Value(1.7)}), listed({Value((W9_54548 + 0.4)), Value(1.7)})})); Value{t112166}; }), ({ const Value t112169 = K_54538; ({ const Value t112170[] = {G.WHITE2_459, Value(0.28)}; invoke(t112169, NM(263), SITE(74333), t112170, uint32_t(2)); }); }), Value(0.6)}; invoke(t112164, NM(276), SITE(74334), t112165, uint32_t(3)); }); });
}
}
} }
Value P15_54542 = f139(K_54538, T5_54540, undefined);
(void)({ const Value t112171 = P15_54542; ({ const Value t112172[] = {Value(74.0), Value(0.0), Value(5.0), Value(2.8), listed({Value(208.0), Value(210.0), Value(206.0)})}; invoke(t112171, NM(113), SITE(74335), t112172, uint32_t(5)); }); });
return undefined;
}
// rhine 17770
Value w8069(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54879 = c[0]; Value X_54880 = c[1]; 
return Value((330.0 + (90.0 * num(({ const Value t113293[] = {sd_54879, Value(1425.0), Value((num(X_54880) / 2400.0))}; call(G.noise_261, undefined, t113293, uint32_t(3)); })))));
}
// juniper 19947
Value w8253(const Call& c) { (void)c;     Value set8_55868 = c[0]; Value h4_55869 = c[1]; 
return ({ const Value t115600[] = {Value(5.0), Value(function(w8254, "", 1, {h4_55869}, 2))}; call(set8_55868, undefined, t115600, uint32_t(2)); });
}
// closePath 21672
Value w8342(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ Value t116012; t116012 = ({ const Value t116013 = get(self, NM(726), SITE(76597)); if (t116013.none()) goto L116011; lengthOf(t116013, SITE(76598)); }); L116011: t116012; }))) {
(void)({ const Value t116014 = get(self, NM(726), SITE(76599)); ({ const Value t116015[] = {({ Arr* t116016 = array(1); spread(t116016, element(get(self, NM(726), SITE(76600)), 0.0)); Value{t116016}; })}; invoke(t116014, NM(2), SITE(76601), t116015, uint32_t(1)); }); });
}
return undefined;
}
// function 26358
Value w8452(const Call& c) { (void)c;   const Value h4_56570 = c.fn->held_()[0];  Value n3_56571 = c[0]; 
return ({ const Value t116847[] = {({ const Value t116848 = h4_56570; ({ const Value t116849[] = {n3_56571, add(n3_56571, Value(2.0))}; invoke(t116848, NM(232), SITE(77028), t116849, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(77027)), undefined, t116847, uint32_t(2)); });
}
// box2 28044
Value w8477(const Call& c) { Globals& G = *now_; (void)c;     Value more8_56652 = c[0]; 
return ({ Obj* t116964 = object(9); t116964->put(NM(716), Value(1.5)); t116964->put(NM(653), Value((-12.1))); t116964->put(NM(455), Value(4.0)); t116964->put(NM(127), TX(6866)); t116964->put(NM(728), G.UNDER_1028); t116964->put(NM(204), TX(6867)); t116964->put(NM(4), G.BOG_1027); t116964->put(NM(665), listed({Value((-12.1)), Value(1.0)})); copyInto(t116964, more8_56652); Value{t116964}; });
}
// band 30850
Value w8706(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57673 = c[0]; 
Value w_57674 = ({ const Value t119527 = self; ({ const Value t119528[] = {o_57673}; invoke(t119527, NM(1052), SITE(79636), t119528, uint32_t(1)); }); });
return (truthy(({ const Value t119532 = w_57674; !truthy(t119532) ? t119532 : Value(less(element(w_57674, 0.0), Value(4.0), 0)); })) ? ({ Obj* t119529 = object(4); t119529->put(NM(726), get(self, NM(562), SITE(79637))); copyInto(t119529, ({ const Value t119530 = self; ({ const Value t119531[] = {element(w_57674, 0.0), element(w_57674, 1.0)}; invoke(t119530, NM(1205), SITE(79638), t119531, uint32_t(2)); }); })); t119529->put(NM(1175), element(w_57674, 0.0)); t119529->put(NM(1176), element(w_57674, 1.0)); Value{t119529}; }) : null);
}
// r 37503
Value w9063(const Call& c) { Globals& G = *now_; (void)c;   const Value w_59169 = c.fn->held_()[0]; const double id_59187 = num(c.fn->held_()[1]);  Value n4_59190 = c[0]; 
return ({ const Value t123662[] = {get(w_59169, NM(137), SITE(83608)), add(Value(964.0), n4_59190), Value(id_59187)}; call(G.hash_260, undefined, t123662, uint32_t(3)); });
}
// busy3 37987
Value w9132(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return Value((less(lengthOf(get(self, NM(726), SITE(84082)), SITE(84083)), Value(0.0), 1) || less(get(self, NM(2900), SITE(84084)), Value(0.0), 1)));
}
// drum 38579
Value w9157(const Call& c) { Globals& G = *now_; (void)c;     Value K_59562 = c[0]; Value i_59563 = c[1]; Value B13_59564 = c[2]; Value T5_59565 = c[3]; 
Value P15_59566 = get(T5_59565, NM(794), SITE(84386)); bool burma_59567 = equal(({ const Value t124806[] = {get(K_59562, NM(150), SITE(84387)), get(i_59563, NM(78), SITE(84388)), TX(3873)}; call(G.wordAt_343, undefined, t124806, uint32_t(3)); }), TX(6957)); Value wood4_59568 = (burma_59567 ? listed({Value(104.0), Value(78.0), Value(60.0)}) : listed({Value(142.0), Value(116.0), Value(86.0)})); Value leaf4_59569 = listed({Value(166.0), Value(140.0), Value(98.0)});
(void)({ const Value t124807 = B13_59564; ({ const Value t124808[] = {Value((-6.9)), Value(0.0), Value(11.8), Value(2.9), ({ const Value t124809[] = {wood4_59568}; call(P15_59566, undefined, t124809, uint32_t(1)); })}; invoke(t124807, NM(245), SITE(84389), t124808, uint32_t(5)); }); });
if (less(get(B13_59564, NM(265), SITE(84390)), Value(6.0), 1)) {
(void)({ const Value t124810 = B13_59564; ({ const Value t124811[] = {({ const Value t124812[] = {Value(0.0), Value(2.9), Value((-6.6)), Value(4.8), Value(0.5)}; call(G.cols_1409, undefined, t124812, uint32_t(5)); }), Value(0.5), Value(0.3)}; invoke(t124810, NM(276), SITE(84391), t124811, uint32_t(3)); }); });
}
(void)({ const Value t124813 = B13_59564; ({ const Value t124814[] = {listed({listed({Value((-8.2)), Value(2.4)}), listed({Value((-6.0)), Value(5.4)}), listed({Value(4.0), Value(5.4)}), listed({Value(6.2), Value(2.4)})}), ({ const Value t124815[] = {leaf4_59569}; call(P15_59566, undefined, t124815, uint32_t(1)); })}; invoke(t124813, NM(307), SITE(84392), t124814, uint32_t(2)); }); });
if (less(get(B13_59564, NM(265), SITE(84393)), Value(5.0), 1)) {
(void)({ const Value t124816 = B13_59564; ({ const Value t124817[] = {({ Arr* t124818 = array(4); t124818->push(listed({listed({Value((-7.6)), Value(3.2)}), listed({Value(5.6), Value(3.2)})})); t124818->push(listed({listed({Value((-7.0)), Value(4.0)}), listed({Value(5.0), Value(4.0)})})); t124818->push(listed({listed({Value((-6.5)), Value(4.7)}), listed({Value(4.5), Value(4.7)})})); spread(t124818, ({ const Value t124819 = global(NM(175), SITE(84394)); ({ const Value t124820[] = {made(SHAPE(12), {Value(26.0)}), Value(function(w9158, "", 2, {}, 2))}; invoke(t124819, NM(131), SITE(84395), t124820, uint32_t(2)); }); })); Value{t124818}; }), Value(0.7), Value(0.32)}; invoke(t124816, NM(276), SITE(84396), t124817, uint32_t(3)); }); });
}
(void)({ const Value t124821 = B13_59564; ({ const Value t124822[] = {listed({listed({Value((-2.6)), Value(3.0)}), listed({Value((-2.4)), Value(4.3)}), listed({Value(0.4), Value(4.3)}), listed({Value(0.5), Value(3.0)})}), ({ const Value t124823[] = {listed({Value(150.0), Value(110.0), Value(86.0)})}; call(P15_59566, undefined, t124823, uint32_t(1)); }), Value(false)}; invoke(t124821, NM(307), SITE(84397), t124822, uint32_t(3)); }); });
(void)({ const Value t124824 = B13_59564; ({ const Value t124825[] = {Value((-6.3)), Value(5.3), Value(10.6), Value(0.3), ({ const Value t124826[] = {listed({Value(128.0), Value(104.0), Value(72.0)})}; call(P15_59566, undefined, t124826, uint32_t(1)); })}; invoke(t124824, NM(245), SITE(84398), t124825, uint32_t(5)); }); });
(void)({ const Value t124827 = T5_59565; ({ const Value t124828[] = {B13_59564}; invoke(t124827, NM(446), SITE(84399), t124828, uint32_t(1)); }); });
(void)({ const Value t124829 = B13_59564; ({ const Value t124830[] = {Value((-6.4)), Value(0.0), Value(4.4), Value(0.8), ({ const Value t124831[] = {({ const Value t124832 = wood4_59568; ({ const Value t124833[] = {Value(function(w9159, "", 1, {}, 2))}; invoke(t124832, NM(16), SITE(84400), t124833, uint32_t(1)); }); })}; call(P15_59566, undefined, t124831, uint32_t(1)); })}; invoke(t124829, NM(245), SITE(84401), t124830, uint32_t(5)); }); });
(void)({ const Value t124834 = B13_59564; ({ const Value t124835[] = {Value(0.6), Value(0.0), Value(3.8), Value(0.8), ({ const Value t124836[] = {({ const Value t124837 = wood4_59568; ({ const Value t124838[] = {Value(function(w9160, "", 1, {}, 2))}; invoke(t124837, NM(16), SITE(84402), t124838, uint32_t(1)); }); })}; call(P15_59566, undefined, t124836, uint32_t(1)); })}; invoke(t124834, NM(245), SITE(84403), t124835, uint32_t(5)); }); });
(void)({ const Value t124839 = listed({listed({Value(196.0), Value(62.0), Value(50.0)}), listed({Value(226.0), Value(174.0), Value(60.0)}), listed({Value(96.0), Value(140.0), Value(84.0)}), listed({Value(214.0), Value(120.0), Value(60.0)})}); ({ const Value t124840[] = {Value(function(w9161, "", 2, {B13_59564, P15_59566}, 2))}; invoke(t124839, NM(21), SITE(84404), t124840, uint32_t(1)); }); });
{ double e_59579 = 0.0;
for (; (e_59579 < 4.0); (e_59579 = (e_59579 + 1.0))) {
(void)({ const Value t124842 = B13_59564; ({ const Value t124843[] = {listed({listed({Value((5.1 + (e_59579 * 0.5))), Value(0.0)}), listed({Value((5.0 + (e_59579 * 0.5))), Value(0.5)}), listed({Value((5.2 + (e_59579 * 0.5))), Value(0.62)}), listed({Value((5.5 + (e_59579 * 0.5))), Value(0.5)}), listed({Value((5.52 + (e_59579 * 0.5))), Value(0.0)})}), ({ const Value t124844[] = {(truthy(double(i32(e_59579) & i32(1.0))) ? listed({Value(214.0), Value(202.0), Value(172.0)}) : listed({Value(196.0), Value(180.0), Value(146.0)}))}; call(P15_59566, undefined, t124844, uint32_t(1)); })}; invoke(t124842, NM(307), SITE(84405), t124843, uint32_t(2)); }); });
} }
(void)({ const Value t124845 = B13_59564; ({ const Value t124846[] = {listed({listed({listed({Value((-6.7)), Value(2.4)}), listed({Value((-6.7)), Value(0.0)})}), listed({listed({Value(4.7), Value(2.4)}), listed({Value(4.7), Value(0.0)})})}), Value(Jmax(1.5, (0.16 * num(get(B13_59564, NM(265), SITE(84406)))))), Value(1.0), listed({Value(104.0), Value(78.0), Value(58.0)})}; invoke(t124845, NM(276), SITE(84407), t124846, uint32_t(4)); }); });
if (!truthy(get(T5_59565, NM(425), SITE(84408)))) {
{
double s2_59580 = (0.16 * std::sin((num(get(K_59562, NM(154), SITE(84409))) * 0.9)));
(void)({ const Value t124847 = B13_59564; ({ const Value t124848[] = {listed({listed({listed({Value(7.6), Value(0.0)}), listed({Value(7.6), Value(2.3)})}), listed({listed({Value(11.0), Value(0.0)}), listed({Value(11.0), Value(2.2)})})}), Value(Jmax(1.6, (0.16 * num(get(B13_59564, NM(265), SITE(84410)))))), Value(1.0), listed({Value(104.0), Value(78.0), Value(58.0)})}; invoke(t124847, NM(276), SITE(84411), t124848, uint32_t(4)); }); });
(void)({ const Value t124849 = B13_59564; ({ const Value t124850[] = {listed({listed({Value(7.6), Value(1.8)}), listed({Value(8.4), Value((0.8 + (s2_59580 * 0.3)))}), listed({Value(9.3), Value(0.56)}), listed({Value(10.2), Value((0.8 - (s2_59580 * 0.3)))}), listed({Value(11.0), Value(1.8)}), listed({Value(10.2), Value(0.98)}), listed({Value(9.3), Value(0.76)}), listed({Value(8.4), Value(0.98)})}), ({ const Value t124851[] = {listed({Value(86.0), Value(122.0), Value(130.0)})}; call(P15_59566, undefined, t124851, uint32_t(1)); })}; invoke(t124849, NM(307), SITE(84412), t124850, uint32_t(2)); }); });
(void)({ const Value t124852 = B13_59564; ({ const Value t124853[] = {listed({listed({Value(8.5), Value(0.82)}), listed({Value(8.9), Value(0.98)}), listed({Value(9.8), Value(0.96)}), listed({Value(10.1), Value(0.82)}), listed({Value(9.3), Value(0.62)})}), ({ const Value t124854[] = {listed({Value(196.0), Value(172.0), Value(122.0)})}; call(P15_59566, undefined, t124854, uint32_t(1)); })}; invoke(t124852, NM(307), SITE(84413), t124853, uint32_t(2)); }); });
(void)({ const Value t124855 = B13_59564; ({ const Value t124856[] = {Value(8.5), Value(1.02), Value(0.16), ({ const Value t124857[] = {listed({Value(150.0), Value(108.0), Value(80.0)})}; call(P15_59566, undefined, t124857, uint32_t(1)); })}; invoke(t124855, NM(262), SITE(84414), t124856, uint32_t(4)); }); });
for (Walk t124858(listed({listed({Value(12.6), Value(4.2)}), listed({Value((-9.6)), Value(3.6)})})); t124858.next();) { const Value t124859 = listOf(t124858.now()); Value x_59581 = element(t124859, 0.0); Value h4_59582 = element(t124859, 1.0);
{
(void)({ const Value t124860 = B13_59564; ({ const Value t124861[] = {Value((num(x_59581) - 0.12)), Value(0.0), Value(0.24), Value((num(h4_59582) * 0.5)), ({ const Value t124862[] = {listed({Value(128.0), Value(136.0), Value(88.0)})}; call(P15_59566, undefined, t124862, uint32_t(1)); })}; invoke(t124860, NM(245), SITE(84415), t124861, uint32_t(5)); }); });
{ double e_59583 = 0.0;
for (; (e_59583 < 7.0); (e_59583 = (e_59583 + 1.0))) {
{
double a2_59584 = ({ double t124865 = ((-1.25) + (e_59583 * 0.42)); (t124865 + (0.03 * std::sin(num(({ Value t124864 = get(K_59562, NM(154), SITE(84416)); add(t124864, Value(e_59583)); }))))); }); double l_59585 = (num(h4_59582) * 0.58);
(void)({ const Value t124866 = B13_59564; ({ const Value t124867[] = {listed({listed({x_59581, Value((num(h4_59582) * 0.48))}), listed({Value((num(add(x_59581, Value(((std::sin(a2_59584) * l_59585) * 0.5)))) - (0.26 * std::cos(a2_59584)))), Value(((num(h4_59582) * 0.48) + ((std::cos(a2_59584) * l_59585) * 0.5)))}), listed({add(x_59581, Value((std::sin(a2_59584) * l_59585))), Value(((num(h4_59582) * 0.48) + ((std::cos(a2_59584) * l_59585) * 0.74)))}), listed({add(add(x_59581, Value(((std::sin(a2_59584) * l_59585) * 0.5))), Value((0.26 * std::cos(a2_59584)))), Value(((num(h4_59582) * 0.48) + ((std::cos(a2_59584) * l_59585) * 0.5)))})}), ({ const Value t124868[] = {(truthy(double(i32(e_59583) & i32(1.0))) ? listed({Value(108.0), Value(142.0), Value(76.0)}) : listed({Value(92.0), Value(126.0), Value(68.0)}))}; call(P15_59566, undefined, t124868, uint32_t(1)); })}; invoke(t124866, NM(307), SITE(84417), t124867, uint32_t(2)); }); });
}
} }
}
}
}
}
return undefined;
}
// constructor 39257
Value w9201(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_59777 = c[0]; 
(void)({ const Value t125468 = w_59777; set(self, NM(4), t125468, SITE(84699)); t125468; });
(void)({ const Value t125469 = Value(array()); set(self, NM(204), t125469, SITE(84700)); t125469; });
(void)({ const Value t125470 = null; set(self, NM(141), t125470, SITE(84701)); t125470; });
(void)({ const double t125471 = 0.0; set(self, NM(132), Value(t125471), SITE(84702)); t125471; });
(void)({ const double t125472 = 0.0; set(self, NM(146), Value(t125472), SITE(84703)); t125472; });
(void)({ const Value t125473 = null; set(self, NM(939), t125473, SITE(84704)); t125473; });
(void)({ const Value t125474 = null; set(self, NM(439), t125474, SITE(84705)); t125474; });
(void)({ const double t125475 = 0.0; set(self, NM(2181), Value(t125475), SITE(84706)); t125475; });
return self;
}
// function 39490
Value w9234(const Call& c) { (void)c;   const Value t_59920 = c.fn->held_()[0];  Value e_59921 = c[0]; 
return Value(({ Value t126110 = get(e_59921, NM(113), SITE(85410)); f995(t126110, get(t_59920, NM(113), SITE(85411)), Value(0.05), Value(0.05)); }));
}
// deep 45700
Value w9420(const Call& c) { (void)c;     Value x_60468 = c[0]; Value z_60469 = c[1]; Value b_60470 = c[2]; Value X_60471 = c[3]; Value Z6_60472 = c[4]; Value w_60473 = c[5]; Value d_60474 = c[6]; 
double u_60475 = ((num(x_60468) - num(X_60471)) / num(w_60473)); double v_60476 = ((num(z_60469) - num(Z6_60472)) / num(d_60474));
return Value(((u_60475 * u_60475) + (v_60476 * v_60476)));
}
// do 45969
static Sleeper g9436(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value pose3_60535 = c[0]; Value t129290 = c[1]; if (t129290.undef()) t129290 = Value(2.0); Value secs2_60536 = t129290; Value t129291 = c[2]; if (t129291.undef()) t129291 = Value(object()); Value o_60537 = t129291; 
if (truthy(({ const bool t129292 = !truthy(get(self, NM(458), SITE(87761))); !t129292 ? Value(t129292) : get(get(self, NM(1015), SITE(87762)), NM(1061), SITE(87763)); }))) {
{
if (truthy(({ const Value t129293 = G.NOAIR_1541; ({ const Value t129294[] = {pose3_60535}; invoke(t129293, NM(58), SITE(87764), t129294, uint32_t(1)); }); }))) {
{
(void)(pose3_60535 = TX(69));
(void)(o_60537 = ({ Obj* t129295 = object(2); copyInto(t129295, o_60537); t129295->put(NM(58), ({ 0.0; undefined; })); Value{t129295}; }));
}
} else {
(void)(pose3_60535 = ({ const Value t129297 = ({ Value t129296 = G.SIP_1542; element(t129296, pose3_60535); }); truthy(t129297) ? t129297 : pose3_60535; }));
}
}
}
const Value t129298 = o_60537; needObject(t129298); Value dir_60538 = get(t129298, NM(145), SITE(87765)); Value t129299 = get(t129298, NM(3), SITE(87766)); if (t129299.undef()) t129299 = Value(90.0); Value most2_60539 = t129299; Value more8_60540 = restOf(t129298, {NM(145), NM(3)});
if ((equal(pose3_60535, TX(999)) && equal(get(o_60537, NM(58), SITE(87767)), TX(1013)))) {
(void)({ const Value t129300 = get(self, NM(766), SITE(87768)); ({ const Value t129301[] = {TX(4483), Value((-30.0)), self, Value(0.8)}; invoke(t129300, NM(1048), SITE(87769), t129301, uint32_t(4)); }); });
}
if (truthy(dir_60538)) {
(void)({ const Value t129302 = dir_60538; set(self, NM(145), t129302, SITE(87770)); t129302; });
}
if (({ Value t129303 = get(self, NM(144), SITE(87771)); !equal(t129303, pose3_60535); })) {
(void)({ const double t129304 = 0.0; set(self, NM(153), Value(t129304), SITE(87772)); t129304; });
}
(void)({ const Value t129305 = pose3_60535; set(self, NM(144), t129305, SITE(87773)); t129305; });
Value was_60541 = Value(object());
for (Keys t129306(more8_60540); t129306.next();) { Value k_60543 = t129306.now();
{
(void)({ const Value t129307 = element(self, k_60543); put(was_60541, k_60543, t129307); t129307; });
(void)({ const Value t129308 = element(more8_60540, k_60543); put(self, k_60543, t129308); t129308; });
}
}
Value t_60542 = Value(0.0);
while ((equal(Value(kindOf(secs2_60536)), TX(125)) ? (!truthy(call(secs2_60536, undefined, nullptr, uint32_t(0))) && less(t_60542, most2_60539, 0)) : less(t_60542, secs2_60536, 0))) {
(void)(t_60542 = ({ Value t129309 = t_60542; add(t129309, (co_await Rest{undefined})); }));
}
(void)({ const Value t129310 = global(NM(51), SITE(87774)); ({ const Value t129311[] = {self, was_60541}; invoke(t129310, NM(454), SITE(87775), t129311, uint32_t(2)); }); });
if (!truthy(get(o_60537, NM(1058), SITE(87776)))) {
{
(void)({ const Value t129313 = ({ const Value t129312 = get(self, NM(487), SITE(87777)); truthy(t129312) ? t129312 : TX(70); }); set(self, NM(144), t129313, SITE(87778)); t129313; });
(void)({ const double t129314 = 0.0; set(self, NM(153), Value(t129314), SITE(87779)); t129314; });
}
}
co_return undefined;
}
Value w9436(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9436(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// shut3 46386
Value f9492(Value x_60708, Value z_60709, Value L3_60697, Value a2_60694, Value w_60698, Value h4_60699) { Globals& G = *now_; 
return ({ const Value t129943 = ({ const Value t129941[] = {L3_60697, a2_60694, x_60708, z_60709, made(SHAPE(1515), {Value(false)})}; call(G.touch_6646, undefined, t129941, uint32_t(5)); }); truthy(t129943) ? t129943 : ({ const Value t129942[] = {L3_60697, x_60708, z_60709, Value((num(w_60698) * 0.8)), h4_60699}; call(G.deepIn_1526, undefined, t129942, uint32_t(5)); }); });
}
// pace 46602
Value w9518(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value N8_60789 = get(self, NM(577), SITE(88628)); Value H6_60790 = listed({listed({Value(0.0), Value(0.16)}), listed({Value(4.0), Value(0.1)}), listed({Value(6.0), Value(0.36)}), listed({Value(8.0), Value(0.72)}), listed({Value(10.0), Value(0.78)}), listed({Value(12.5), Value(1.0)}), listed({Value(14.5), Value(0.82)}), listed({Value(17.5), Value(0.86)}), listed({Value(20.0), Value(0.55)}), listed({Value(22.0), Value(0.3)}), listed({Value(24.0), Value(0.16)})}); double h4_60791 = Jmod(num(({ const Value t130221 = get(N8_60789, NM(133), SITE(88629)); !t130221.none() ? t130221 : Value(13.0); })), 24.0); Value i_60792 = ({ const Value t130222 = H6_60790; ({ const Value t130223[] = {Value(function(w9519, "", 1, {Value(h4_60791)}, 2))}; invoke(t130222, NM(471), SITE(88630), t130223, uint32_t(1)); }); }); const Value t130224 = listOf(element(H6_60790, (num(i_60792) - 1.0))); Value a2_60793 = element(t130224, 0.0); Value p_60794 = element(t130224, 1.0); const Value t130225 = listOf(element(H6_60790, i_60792)); Value b_60795 = element(t130225, 0.0); Value q2_60796 = element(t130225, 1.0); double c2_60797 = (Jmod((num(({ const Value t130229 = ({ Value t130227; t130227 = ({ const Value t130228 = get(self, NM(1071), SITE(88631)); if (t130228.none()) goto L130226; get(t130228, NM(137), SITE(88632)); }); L130226: t130227; }); truthy(t130229) ? t130229 : Value(1.0); })) * 7919.0), 101.0) / 100.0);
return ({ const Value t130230[] = {Value(({ double t130237 = (({ Value t130235 = add(p_60794, Value(({ double t130232 = ({ double t130231 = (num(q2_60796) - num(p_60794)); (t130231 * (h4_60791 - num(a2_60793))); }); (t130232 / (num(b_60795) - num(a2_60793))); }))); (num(t130235) * num(({ const Value t130234 = ({ Value t130233 = made(SHAPE(1542), {Value(0.8), Value(0.85), Value(0.85), Value(1.05), Value(1.05)}); element(t130233, get(N8_60789, NM(79), SITE(88633))); }); truthy(t130234) ? t130234 : Value(1.0); }))); }) * (0.78 + (0.44 * c2_60797))); (t130237 * (truthy(({ const bool t130236 = less(get(N8_60789, NM(134), SITE(88634)), Value(0.3), 1); t130236 ? Value(t130236) : get(N8_60789, NM(273), SITE(88635)); })) ? 0.75 : 1.0)); })), Value(0.08), Value(1.15)}; call(G.clamp7_1536, undefined, t130230, uint32_t(3)); });
}
// function 46686
Value w9538(const Call& c) { (void)c;   const Value L3_60837 = c.fn->held_()[0];  Value q2_60850 = c[0]; 
return Value(({ Value t130417 = element(get(q2_60850, NM(203), SITE(88805)), 0.0); equal(t130417, element(get(element(L3_60837, 0.0), NM(203), SITE(88806)), 0.0)); }));
}
// function 46851
Value w9571(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_60996 = c[0]; 
return ({ const Value t130711 = self; ({ const Value t130712[] = {a2_60996}; invoke(t130711, NM(764), SITE(89065), t130712, uint32_t(1)); }); });
}
// courier 47029
Value w9604(const Call& c) { Globals& G = *now_; (void)c;     Value K_61105 = c[0]; Value a2_61106 = c[1]; Value x_61107 = c[2]; Value y_61108 = c[3]; Value m3_61109 = c[4]; Value t_61110 = c[5]; Value line9_61111 = c[6]; 
Value P15_61112 = ({ const Value t130921[] = {K_61105, a2_61106, x_61107, y_61108, m3_61109, line9_61111}; call(G.pen2_1554, undefined, t130921, uint32_t(6)); });
(void)({ const Value t130922 = P15_61112; ({ const Value t130923[] = {Value(0.0), Value(0.02), Value(0.5), Value(0.05), TX(7021)}; invoke(t130922, NM(278), SITE(89223), t130923, uint32_t(5)); }); });
for (Walk t130924(listed({Value((-0.3)), Value(0.0), Value(0.3)})); t130924.next();) { Value q2_61113 = t130924.now();
(void)({ const Value t130925[] = {P15_61112, t_61110, q2_61113, Value(0.12)}; call(G.wheel3_1555, undefined, t130925, uint32_t(4)); });
}
(void)({ const Value t130926 = P15_61112; ({ const Value t130927[] = {listed({listed({Value((-0.42)), Value(0.18)}), listed({Value((-0.44)), Value(0.5)}), listed({Value((-0.36)), Value(0.62)}), listed({Value(0.34), Value(0.62)}), listed({Value(0.44), Value(0.46)}), listed({Value(0.42), Value(0.18)})}), ({ const Value t130928[] = {({ const Value t130929 = get(a2_61106, NM(171), SITE(89224)); truthy(t130929) ? t130929 : TX(7022); })}; call(t_61110, undefined, t130928, uint32_t(1)); })}; invoke(t130926, NM(307), SITE(89225), t130927, uint32_t(2)); }); });
(void)({ const Value t130930 = P15_61112; ({ const Value t130931[] = {listed({listed({Value(0.2), Value(0.3)}), listed({Value(0.2), Value(0.52)}), listed({Value(0.33), Value(0.52)}), listed({Value(0.41), Value(0.42)}), listed({Value(0.41), Value(0.3)})}), ({ const Value t130932[] = {TX(7023)}; call(t_61110, undefined, t130932, uint32_t(1)); })}; invoke(t130930, NM(307), SITE(89226), t130931, uint32_t(2)); }); });
(void)({ const Value t130933 = P15_61112; ({ const Value t130934[] = {listed({listed({Value((-0.36)), Value(0.4)}), listed({Value(0.12), Value(0.4)})}), ({ const Value t130935[] = {TX(7024)}; call(t_61110, undefined, t130935, uint32_t(1)); }), Value(0.05)}; invoke(t130933, NM(49), SITE(89227), t130934, uint32_t(3)); }); });
(void)({ const Value t130936 = P15_61112; ({ const Value t130937[] = {listed({listed({Value((-0.34)), Value(0.62)}), listed({Value((-0.34)), Value(1.16)})}), line9_61111, Value(0.014)}; invoke(t130936, NM(49), SITE(89228), t130937, uint32_t(3)); }); });
(void)({ const Value t130938 = P15_61112; ({ const Value t130939[] = {listed({listed({Value((-0.34)), Value(1.16)}), listed({Value((-0.12)), Value(1.09)}), listed({Value((-0.34)), Value(1.02)})}), ({ const Value t130940[] = {TX(1378)}; call(t_61110, undefined, t130940, uint32_t(1)); })}; invoke(t130938, NM(307), SITE(89229), t130939, uint32_t(2)); }); });
(void)({ const Value t130941 = P15_61112; ({ const Value t130942[] = {Value(0.4), Value(0.36), Value(0.03), TX(7025), Value(false)}; invoke(t130941, NM(262), SITE(89230), t130942, uint32_t(5)); }); });
return undefined;
}
// chair 47098
Value w9615(const Call& c) { Globals& G = *now_; (void)c;     Value K_61203 = c[0]; Value a2_61204 = c[1]; Value x_61205 = c[2]; Value y_61206 = c[3]; Value m3_61207 = c[4]; Value t_61208 = c[5]; Value line9_61209 = c[6]; 
Value P15_61210 = ({ const Value t131057[] = {K_61203, a2_61204, x_61205, y_61206, m3_61207, line9_61209}; call(G.pen2_1554, undefined, t131057, uint32_t(6)); }); Value q2_61211 = ({ const Value t131058[] = {({ const Value t131059 = get(a2_61204, NM(171), SITE(89277)); truthy(t131059) ? t131059 : TX(7046); })}; call(t_61208, undefined, t131058, uint32_t(1)); });
(void)({ const Value t131060 = P15_61210; ({ const Value t131061[] = {listed({listed({Value((-0.22)), Value(0.95)}), listed({Value((-0.18)), Value(0.44)}), listed({Value(0.24), Value(0.44)})}), q2_61211, Value(0.06)}; invoke(t131060, NM(49), SITE(89278), t131061, uint32_t(3)); }); });
(void)({ const Value t131062 = P15_61210; ({ const Value t131063[] = {listed({listed({Value((-0.2)), Value(0.44)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t131064[] = {TX(725)}; call(t_61208, undefined, t131064, uint32_t(1)); }), Value(0.025)}; invoke(t131062, NM(49), SITE(89279), t131063, uint32_t(3)); }); });
(void)({ const Value t131065 = P15_61210; ({ const Value t131066[] = {listed({listed({Value(0.2), Value(0.44)}), listed({Value((-0.22)), Value(0.0)})}), ({ const Value t131067[] = {TX(725)}; call(t_61208, undefined, t131067, uint32_t(1)); }), Value(0.025)}; invoke(t131065, NM(49), SITE(89280), t131066, uint32_t(3)); }); });
return undefined;
}
// crate 47178
Value w9637(const Call& c) { Globals& G = *now_; (void)c;     Value K_61374 = c[0]; Value a2_61375 = c[1]; Value x_61376 = c[2]; Value y_61377 = c[3]; Value m3_61378 = c[4]; Value t_61379 = c[5]; Value line9_61380 = c[6]; 
Value P15_61381 = ({ const Value t131207[] = {K_61374, a2_61375, x_61376, y_61377, m3_61378, line9_61380}; call(G.pen2_1554, undefined, t131207, uint32_t(6)); });
(void)({ const Value t131208 = P15_61381; ({ const Value t131209[] = {Value((-0.35)), Value(0.0), Value(0.7), Value(0.34), ({ const Value t131210[] = {TX(760)}; call(t_61379, undefined, t131210, uint32_t(1)); })}; invoke(t131208, NM(113), SITE(89332), t131209, uint32_t(5)); }); });
{ double i_61382 = 0.0;
for (; (i_61382 < 5.0); (i_61382 = (i_61382 + 1.0))) {
(void)({ const Value t131212 = P15_61381; ({ const Value t131213[] = {Value(((-0.26) + (i_61382 * 0.13))), Value(0.36), Value(0.07), ({ const Value t131214[] = {({ const Value t131216 = get(a2_61375, NM(171), SITE(89333)); truthy(t131216) ? t131216 : ({ Value t131215 = listed({TX(737), TX(761), TX(739)}); element(t131215, Jmod(i_61382, 3.0)); }); })}; call(t_61379, undefined, t131214, uint32_t(1)); }), Value(false)}; invoke(t131212, NM(262), SITE(89334), t131213, uint32_t(5)); }); });
} }
return undefined;
}
// mower 47356
Value w9656(const Call& c) { Globals& G = *now_; (void)c;     Value K_61538 = c[0]; Value a2_61539 = c[1]; Value x_61540 = c[2]; Value y_61541 = c[3]; Value m3_61542 = c[4]; Value t_61543 = c[5]; Value line9_61544 = c[6]; 
Value P15_61545 = ({ const Value t131519[] = {K_61538, a2_61539, x_61540, y_61541, m3_61542, line9_61544}; call(G.pen2_1554, undefined, t131519, uint32_t(6)); });
(void)({ const Value t131520 = P15_61545; ({ const Value t131521[] = {Value((-0.3)), Value(0.12), Value(0.6), Value(0.2), ({ const Value t131522[] = {TX(1154)}; call(t_61543, undefined, t131522, uint32_t(1)); })}; invoke(t131520, NM(113), SITE(89520), t131521, uint32_t(5)); }); });
(void)({ const Value t131523[] = {P15_61545, t_61543, Value((-0.26)), Value(0.11)}; call(G.wheel3_1555, undefined, t131523, uint32_t(4)); });
(void)({ const Value t131524[] = {P15_61545, t_61543, Value(0.26), Value(0.11)}; call(G.wheel3_1555, undefined, t131524, uint32_t(4)); });
(void)({ const Value t131525 = P15_61545; ({ const Value t131526[] = {listed({listed({Value((-0.3)), Value(0.3)}), listed({Value((-0.85)), Value(1.0)})}), ({ const Value t131527[] = {TX(90)}; call(t_61543, undefined, t131527, uint32_t(1)); }), Value(0.035)}; invoke(t131525, NM(49), SITE(89521), t131526, uint32_t(3)); }); });
return undefined;
}
// glider 47545
Value w9674(const Call& c) { (void)c;     Value c2_61631 = c[0]; Value x_61632 = c[1]; Value y_61633 = c[2]; Value m3_61634 = c[3]; Value d_61635 = c[4]; Value o_61636 = c[5]; 
double k_61637 = Jmax(num(m3_61634), 0.55);
(void)({ const Value t131768 = ({ const Value t131766 = o_61636; ({ const Value t131767[] = {listed({Value(222.0), Value(224.0), Value(224.0)})}; invoke(t131766, NM(194), SITE(89746), t131767, uint32_t(1)); }); }); set(c2_61631, NM(27), t131768, SITE(89747)); t131768; });
(void)({ const Value t131769 = get(o_61636, NM(269), SITE(89748)); set(c2_61631, NM(179), t131769, SITE(89749)); t131769; });
(void)({ const double t131770 = 0.7; set(c2_61631, NM(183), Value(t131770), SITE(89750)); t131770; });
(void)({ const Value t131771 = c2_61631; invoke(t131771, NM(35), SITE(89751), nullptr, uint32_t(0)); });
(void)({ const Value t131772 = c2_61631; ({ const Value t131773[] = {x_61632, y_61633}; invoke(t131772, NM(201), SITE(89752), t131773, uint32_t(2)); }); });
(void)({ const Value t131774 = c2_61631; ({ const Value t131775[] = {Value((num(d_61635) * k_61637)), Value(k_61637)}; invoke(t131774, NM(176), SITE(89753), t131775, uint32_t(2)); }); });
(void)({ const Value t131776 = c2_61631; invoke(t131776, NM(180), SITE(89754), nullptr, uint32_t(0)); });
(void)({ const Value t131777 = c2_61631; ({ const Value t131778[] = {Value(3.2), Value(0.0)}; invoke(t131777, NM(187), SITE(89755), t131778, uint32_t(2)); }); });
(void)({ const Value t131779 = c2_61631; ({ const Value t131780[] = {Value(1.6), Value((-0.6)), Value(0.0), Value((-0.4))}; invoke(t131779, NM(243), SITE(89756), t131780, uint32_t(4)); }); });
(void)({ const Value t131781 = c2_61631; ({ const Value t131782[] = {Value((-3.6)), Value((-0.1))}; invoke(t131781, NM(186), SITE(89757), t131782, uint32_t(2)); }); });
(void)({ const Value t131783 = c2_61631; ({ const Value t131784[] = {Value((-4.0)), Value((-1.3))}; invoke(t131783, NM(186), SITE(89758), t131784, uint32_t(2)); }); });
(void)({ const Value t131785 = c2_61631; ({ const Value t131786[] = {Value((-3.3)), Value((-1.3))}; invoke(t131785, NM(186), SITE(89759), t131786, uint32_t(2)); }); });
(void)({ const Value t131787 = c2_61631; ({ const Value t131788[] = {Value((-2.9)), Value(0.1)}; invoke(t131787, NM(186), SITE(89760), t131788, uint32_t(2)); }); });
(void)({ const Value t131789 = c2_61631; ({ const Value t131790[] = {Value(0.0), Value(0.6), Value(3.2), Value(0.0)}; invoke(t131789, NM(243), SITE(89761), t131790, uint32_t(4)); }); });
(void)({ const Value t131791 = c2_61631; invoke(t131791, NM(182), SITE(89762), nullptr, uint32_t(0)); });
(void)({ const Value t131792 = c2_61631; invoke(t131792, NM(180), SITE(89763), nullptr, uint32_t(0)); });
double w_61638 = (2.0 + (7.0 * num(({ const Value t131793 = get(o_61636, NM(391), SITE(89764)); truthy(t131793) ? t131793 : Value(0.15); }))));
(void)({ const Value t131794 = c2_61631; ({ const Value t131795[] = {Value(0.9), Value((-0.3))}; invoke(t131794, NM(187), SITE(89765), t131795, uint32_t(2)); }); });
(void)({ const Value t131796 = c2_61631; ({ const Value t131797[] = {Value((0.6 - (w_61638 * 0.15))), Value(((-0.3) - (w_61638 * 0.35)))}; invoke(t131796, NM(186), SITE(89766), t131797, uint32_t(2)); }); });
(void)({ const Value t131798 = c2_61631; ({ const Value t131799[] = {Value(0.0), Value((-0.2))}; invoke(t131798, NM(186), SITE(89767), t131799, uint32_t(2)); }); });
(void)({ const Value t131800 = c2_61631; ({ const Value t131801[] = {Value((0.2 + (w_61638 * 0.1))), Value((w_61638 * 0.28))}; invoke(t131800, NM(186), SITE(89768), t131801, uint32_t(2)); }); });
(void)({ const Value t131802 = c2_61631; invoke(t131802, NM(185), SITE(89769), nullptr, uint32_t(0)); });
(void)({ const Value t131803 = c2_61631; invoke(t131803, NM(182), SITE(89770), nullptr, uint32_t(0)); });
(void)({ const Value t131804 = c2_61631; invoke(t131804, NM(40), SITE(89771), nullptr, uint32_t(0)); });
return undefined;
}
// spot 48576
Value w9694(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_61753 = c[0]; 
Value q2_61754 = ({ const Value t132264 = get(self, NM(951), SITE(90083)); ({ const Value t132265[] = {n3_61753}; invoke(t132264, NM(197), SITE(90084), t132265, uint32_t(1)); }); });
if (({ Value t132266 = q2_61754; !equal(t132266, ({ 0.0; undefined; })); })) {
return q2_61754;
}
(void)(q2_61754 = null);
Value w_61755 = get(self, NM(4), SITE(90085)); Value H6_61756 = get(get(w_61755, NM(79), SITE(90086)), NM(2803), SITE(90087));
if (truthy(({ const Value t132267 = H6_61756; !truthy(t132267) ? t132267 : Value(less(n3_61753, Value(0.0), 1)); }))) {
{ double i_61760 = 0.0;
for (; ((i_61760 < 5.0) && !truthy(q2_61754)); (i_61760 = (i_61760 + 1.0))) {
{
double s2_61761 = ({ Value t132270 = ({ Value t132269 = add(n3_61753, Value(0.08)); add(t132269, Value((0.84 * num(f9695(1.0, i_61760, w_61755, n3_61753))))); }); (num(t132270) * G.CELL6_1579); }); Value c2_61762 = ({ const Value t132271 = w_61755; ({ const Value t132272[] = {Value(s2_61761)}; invoke(t132271, NM(118), SITE(90088), t132272, uint32_t(1)); }); }); Value R5_61763 = ({ Value t132273 = get(get(w_61755, NM(79), SITE(90089)), NM(419), SITE(90090)); element(t132273, get(c2_61762, NM(120), SITE(90091))); });
if (truthy(({ const bool t132276 = (({ Value t132275 = f9695(2.0, MISSING, w_61755, n3_61753); less(t132275, ({ const Value t132274 = get(R5_61763, NM(496), SITE(90092)); truthy(t132274) ? t132274 : Value(0.0); }), 1); }) || !truthy(element(H6_61756, get(c2_61762, NM(120), SITE(90093))))); t132276 ? Value(t132276) : get(R5_61763, NM(459), SITE(90094)); }))) {
break;
}
if (truthy(({ const Value t132294 = ({ const Value t132289 = ({ const Value t132284 = ({ const Value t132277 = listed({Value(0.0), Value((-400.0)), Value(300.0)}); ({ const Value t132278[] = {Value(function(w9696, "", 1, {w_61755, Value(s2_61761)}, 2))}; invoke(t132277, NM(331), SITE(90095), t132278, uint32_t(1)); }); }); !truthy(t132284) ? t132284 : Value(!truthy(({ Value t132280; t132280 = ({ const Value t132281 = self; const Value t132282 = get(t132281, NM(367), SITE(90096)); if (t132282.none()) goto L132279; ({ const Value t132283[] = {Value((s2_61761 - 45.0)), Value((s2_61761 + 45.0))}; call(t132282, t132281, t132283, uint32_t(2)); }); }); L132279: t132280; }))); }); !truthy(t132289) ? t132289 : Value(!truthy(({ const Value t132287 = ({ const Value t132285 = w_61755; ({ const Value t132286[] = {Value((s2_61761 - 420.0)), Value((s2_61761 + 420.0))}; invoke(t132285, NM(75), SITE(90097), t132286, uint32_t(2)); }); }); ({ const Value t132288[] = {Value(function(w9697, "", 1, {Value(s2_61761)}, 2))}; invoke(t132287, NM(56), SITE(90098), t132288, uint32_t(1)); }); }))); }); !truthy(t132294) ? t132294 : Value(!truthy(({ const Value t132292 = ({ const Value t132290 = w_61755; ({ const Value t132291[] = {Value((s2_61761 - 9000.0)), Value((s2_61761 + 60.0))}; invoke(t132290, NM(75), SITE(90099), t132291, uint32_t(2)); }); }); ({ const Value t132293[] = {Value(function(w9698, "", 1, {Value(s2_61761)}, 2))}; invoke(t132292, NM(56), SITE(90100), t132293, uint32_t(1)); }); }))); }))) {
(void)(q2_61754 = made(SHAPE(1559), {Value(s2_61761), n3_61753, get(c2_61762, NM(120), SITE(90101))}));
}
}
} }
}
if (less(get(get(self, NM(951), SITE(90102)), NM(198), SITE(90103)), Value(400.0), 1)) {
(void)({ const Value t132295 = get(self, NM(951), SITE(90104)); invoke(t132295, NM(199), SITE(90105), nullptr, uint32_t(0)); });
}
(void)({ const Value t132296 = get(self, NM(951), SITE(90106)); ({ const Value t132297[] = {n3_61753, q2_61754}; invoke(t132296, NM(200), SITE(90107), t132297, uint32_t(2)); }); });
return q2_61754;
}
// g 49352
Value w9864(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value j_62015 = c.fn->held_()[0]; Box* e_62183 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value h4_62177 = c.fn->held_()[2];  Value q2_62187 = c[0]; 
return ({ const Value t133125 = self; ({ const Value t133126[] = {add(Value(213.0), q2_62187), ({ double t133127 = (num(j_62015) * 8.0); add(Value(t133127), e_62183->v); }), ({ const Value t133128[] = {Value((num(({ const Value t133129[] = {Value(6.0)}; call(h4_62177, undefined, t133129, uint32_t(1)); })) * 999.0))}; call(G.floor4_1599, undefined, t133128, uint32_t(1)); })}; invoke(t133125, NM(203), SITE(90689), t133126, uint32_t(3)); }); });
}
// function 49385
Value w9867(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const double S03_62019 = num(c.fn->held_()[0]); const Value on13_62045 = c.fn->held_()[1]; const Value free4_62027 = c.fn->held_()[2]; const Value N8_62020 = c.fn->held_()[3]; const Value near13_62028 = c.fn->held_()[4]; const Value far7_62029 = c.fn->held_()[5]; const Value pit3_62034 = c.fn->held_()[6];  Value h4_62204 = c[0]; 
double X_62205 = (S03_62019 + ({ Value t133187 = ({ const Value t133186[] = {Value(0.0)}; call(h4_62204, undefined, t133186, uint32_t(1)); }); (num(t133187) * G.CELL7_1594); })); double l_62206 = (2.5 + (9.0 * Jpow(num(({ const Value t133188[] = {Value(1.0)}; call(h4_62204, undefined, t133188, uint32_t(1)); })), 1.5))); double side7_62207 = (less(({ const Value t133189[] = {Value(2.0)}; call(h4_62204, undefined, t133189, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double d_62208 = (0.24 + (0.42 * num(({ const Value t133190[] = {Value(3.0)}; call(h4_62204, undefined, t133190, uint32_t(1)); }))));
if (truthy(({ const Value t133193 = f9854(Value(X_62205), Value((X_62205 + l_62206)), free4_62027, N8_62020); !truthy(t133193) ? t133193 : Value(!truthy(({ const Value t133191 = self; ({ const Value t133192[] = {Value(X_62205), Value((X_62205 + l_62206)), Value(side7_62207)}; invoke(t133191, NM(111), SITE(90702), t133192, uint32_t(3)); }); }))); }))) {
(void)f9852(0.0, X_62205, l_62206, d_62208, side7_62207, h4_62204, made(SHAPE(1580), {Value(0.07), Value(1.0)}), near13_62028, far7_62029, pit3_62034);
}
return undefined;
}
// bumps 49573
Value w9902(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_62420 = c[0]; Value b_62421 = c[1]; 
Value out10_62422 = Value(array());
{ Box* j_62423 = box(({ const Value t133532[] = {Value((num(a2_62420) / G.CELL7_1594))}; call(G.floor4_1599, undefined, t133532, uint32_t(1)); }));
for (bool t133531 = false;; t133531 = true) { if (t133531) { j_62423 = box(j_62423->v); (j_62423->v = Value((num(j_62423->v) + 1.0)));
 } if (!less(Value(({ Value t133533 = j_62423->v; (num(t133533) * G.CELL7_1594); })), b_62421, 0)) break;
for (Walk t133534(({ const Value t133535 = self; ({ const Value t133536[] = {get(self, NM(644), SITE(90821)), j_62423->v, Value(function(w9903, "", 0, {Value(reinterpret_cast<uint64_t>(j_62423), 0), self}, 2)), Value(200.0)}; invoke(t133535, NM(673), SITE(90822), t133536, uint32_t(4)); }); })); t133534.next();) { Value s2_62431 = t133534.now();
if (((less(s2_62431, a2_62420, 3) && less(s2_62431, b_62421, 0)) && (!truthy(lengthOf(out10_62422, SITE(90823))) || ((num(s2_62431) - num(({ const Value t133537 = out10_62422; ({ const Value t133538[] = {Value((-1.0))}; invoke(t133537, NM(54), SITE(90824), t133538, uint32_t(1)); }); }))) > 70.0)))) {
(void)({ const Value t133539 = out10_62422; ({ const Value t133540[] = {s2_62431}; invoke(t133539, NM(2), SITE(90825), t133540, uint32_t(1)); }); });
}
}
} }
return out10_62422;
}
// function 49965
Value w9932(const Call& c) { Globals& G = *now_; (void)c;   const Value lean5_62611 = c.fn->held_()[0]; const Value s2_62610 = c.fn->held_()[1]; const Value ph_62608 = c.fn->held_()[2]; const Value C6_62613 = c.fn->held_()[3]; const double reach8_62614 = num(c.fn->held_()[4]);  Value x_62616 = c[0]; Value y_62617 = c[1]; 
Value X_62618 = add(x_62616, Value((num(lean5_62611) * (num(y_62617) - 0.82)))); Value m3_62619 = ({ const Value t133800[] = {add(Value((num(X_62618) * 0.7)), s2_62610), Value(({ double t133801 = (num(y_62617) * 0.22); (t133801 + (num(ph_62608) * 0.05)); }))}; call(G.fb_1632, undefined, t133800, uint32_t(2)); }); Value n12_62620 = ({ const Value t133802[] = {add(Value((num(X_62618) * 1.6)), s2_62610), Value(({ double t133803 = (num(y_62617) * 0.13); (t133803 + (num(ph_62608) * 0.09)); }))}; call(G.fb_1632, undefined, t133802, uint32_t(2)); }); Value n22_62621 = ({ const Value t133804[] = {add(Value((num(X_62618) * 4.1)), s2_62610), Value(({ double t133805 = (num(y_62617) * 0.18); (t133805 + (num(ph_62608) * 0.14)); }))}; call(G.fb_1632, undefined, t133804, uint32_t(2)); }); Value b_62622 = ({ const Value t133806[] = {Value(({ double t133807 = (num(x_62616) * 1.9); (t133807 + (num(s2_62610) * 3.0)); })), Value(({ double t133808 = (num(y_62617) * 3.1); (t133808 + (num(ph_62608) * 0.04)); }))}; call(G.fb_1632, undefined, t133806, uint32_t(2)); }); Value b2_62623 = ({ const Value t133809[] = {add(Value((num(x_62616) * 5.2)), s2_62610), Value(({ double t133810 = (num(y_62617) * 7.3); (t133810 + (num(ph_62608) * 0.06)); }))}; call(G.fb_1632, undefined, t133809, uint32_t(2)); });
double v_62624 = 0.0; double cap4_62625 = 0.0;
for (Walk t133811(C6_62613); t133811.next();) { const Value t133812 = listOf(t133811.now()); Value c2_62628 = element(t133812, 0.0); Value w_62629 = element(t133812, 1.0); Value k_62630 = element(t133812, 2.0);
{
double d_62631 = ({ double t133813 = (num(X_62618) - num(c2_62628)); (t133813 / (num(w_62629) * (1.45 - (0.45 * num(y_62617))))); }); double e_62632 = ({ double t133814 = (num(x_62616) - num(c2_62628)); (t133814 / (num(w_62629) * 2.3)); }); double h4_62633 = ({ double t133816 = ({ double t133815 = (num(y_62617) - 0.845); (t133815 - (0.03 * num(b_62622))); }); (t133816 / (less(y_62617, Value(0.845), 1) ? 0.1 : (0.055 + (0.03 * num(b2_62623))))); });
(void)(v_62624 = ({ double t133817 = v_62624; Jmax(t133817, (num(k_62630) * std::exp((((-d_62631) * d_62631) * 1.2)))); }));
(void)(cap4_62625 = ({ double t133818 = cap4_62625; Jmax(t133818, (num(k_62630) * std::exp(((((-e_62632) * e_62632) * 1.6) - (h4_62633 * h4_62633))))); }));
}
}
(void)(v_62624 = ({ double t133822 = v_62624; (t133822 * num(({ const Value t133819[] = {Value(({ double t133821 = ({ double t133820 = (1.0 + (0.55 * num(m3_62619))); (t133820 + (0.3 * num(n12_62620))); }); (t133821 + (0.1 * num(n22_62621))); }))}; call(G.clamp4_256, undefined, t133819, uint32_t(1)); }))); }));
Value foot8_62626 = ((reach8_62614 > 0.0) ? ({ const Value t133823[] = {y_62617, Value((reach8_62614 * (0.6 + (0.8 * num(add(Value(0.5), n12_62620)))))), Value((reach8_62614 + 0.34))}; call(G.ease_259, undefined, t133823, uint32_t(3)); }) : Value((0.55 + (0.45 * num(({ const Value t133824[] = {y_62617, Value(0.0), Value(0.45)}; call(G.ease_259, undefined, t133824, uint32_t(3)); })))))); double up6_62627 = (1.0 - num(({ const Value t133825[] = {y_62617, Value(0.8), Value(0.9)}; call(G.ease_259, undefined, t133825, uint32_t(3)); })));
(void)(cap4_62625 = ({ Value t133830 = ({ const Value t133826[] = {Value(({ double t133828 = ({ double t133827 = cap4_62625; (t133827 + (0.35 * num(b_62622))); }); (t133828 + (0.14 * num(b2_62623))); })), Value(0.22), Value(0.8)}; call(G.ease_259, undefined, t133826, uint32_t(3)); }); (num(t133830) * num(({ const Value t133829[] = {Value(cap4_62625), Value(0.02), Value(0.2)}; call(G.ease_259, undefined, t133829, uint32_t(3)); }))); }));
(void)(G.A_1634 = Value(({ double t133832 = (((0.62 * num(({ const Value t133831[] = {Value(v_62624), Value(0.0), Value(1.05)}; call(G.ease_259, undefined, t133831, uint32_t(3)); }))) * num(foot8_62626)) * up6_62627); Jmax(t133832, (0.92 * cap4_62625)); })));
(void)(G.H2_1635 = Value(0.0));
(void)(G.O_1636 = ({ const Value t133833[] = {Value(({ double t133835 = ({ double t133834 = (0.1 + ((0.62 * v_62624) * up6_62627)); (t133834 + (0.55 * cap4_62625)); }); (t133835 + (0.08 * num(n22_62621))); }))}; call(G.clamp4_256, undefined, t133833, uint32_t(1)); }));
return undefined;
}
// function 50940
Value w9998(const Call& c) { (void)c;   const Value q2_63137 = c.fn->held_()[0];  Value e_63143 = c[0]; Value i_63144 = c[1]; 
return Value((std::fabs((num(e_63143) - num(element(get(q2_63137, NM(2958), SITE(91184)), i_63144)))) < 5.0));
}
// function 51617
Value w10023(const Call& c) { (void)c;     Value e_63263 = c[0]; 
return Value(less(element(e_63263, 1.0), Value(0.0), 1));
}
// snowman 52820
Value w10115(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_63715 = c[0]; Value P15_63716 = c[1]; Value r_63717 = c[2]; Value thumb_63718 = c[3]; 
Value w_63719 = get(c2_63715, NM(183), SITE(93022));
(void)({ const Value t136767 = ({ const Value t136766[] = {listed({Value(228.0), Value(234.0), Value(240.0)})}; call(P15_63716, undefined, t136766, uint32_t(1)); }); set(c2_63715, NM(27), t136767, SITE(93023)); t136767; });
for (Walk t136768(listed({listed({Value(0.5), Value(0.52)}), listed({Value(1.18), Value(0.37)}), listed({Value(1.68), Value(0.25)})})); t136768.next();) { const Value t136769 = listOf(t136768.now()); Value y_63720 = element(t136769, 0.0); Value R5_63721 = element(t136769, 1.0);
{
(void)({ const Value t136770 = c2_63715; invoke(t136770, NM(180), SITE(93024), nullptr, uint32_t(0)); });
(void)({ const Value t136771 = c2_63715; ({ const Value t136772[] = {Value(0.0), y_63720, R5_63721, Value(0.0), Value(G.TAU27_1739)}; invoke(t136771, NM(196), SITE(93025), t136772, uint32_t(5)); }); });
(void)({ const Value t136773 = c2_63715; invoke(t136773, NM(182), SITE(93026), nullptr, uint32_t(0)); });
(void)({ const double t136774 = (num(w_63719) * 0.7); set(c2_63715, NM(183), Value(t136774), SITE(93027)); t136774; });
(void)({ const Value t136775 = c2_63715; invoke(t136775, NM(184), SITE(93028), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t136777 = ({ const Value t136776[] = {listed({Value(222.0), Value(112.0), Value(44.0)})}; call(P15_63716, undefined, t136776, uint32_t(1)); }); set(c2_63715, NM(27), t136777, SITE(93029)); t136777; });
(void)({ const Value t136778 = c2_63715; invoke(t136778, NM(180), SITE(93030), nullptr, uint32_t(0)); });
(void)({ const Value t136779 = c2_63715; ({ const Value t136780[] = {Value(0.2), Value(1.74)}; invoke(t136779, NM(187), SITE(93031), t136780, uint32_t(2)); }); });
(void)({ const Value t136781 = c2_63715; ({ const Value t136782[] = {Value(0.52), Value(1.68)}; invoke(t136781, NM(186), SITE(93032), t136782, uint32_t(2)); }); });
(void)({ const Value t136783 = c2_63715; ({ const Value t136784[] = {Value(0.21), Value(1.64)}; invoke(t136783, NM(186), SITE(93033), t136784, uint32_t(2)); }); });
(void)({ const Value t136785 = c2_63715; invoke(t136785, NM(182), SITE(93034), nullptr, uint32_t(0)); });
(void)({ const Value t136787 = ({ const Value t136786[] = {listed({Value(34.0), Value(36.0), Value(40.0)})}; call(P15_63716, undefined, t136786, uint32_t(1)); }); set(c2_63715, NM(27), t136787, SITE(93035)); t136787; });
(void)({ const Value t136788 = c2_63715; invoke(t136788, NM(180), SITE(93036), nullptr, uint32_t(0)); });
(void)({ const Value t136789 = c2_63715; ({ const Value t136790[] = {Value(0.12), Value(1.79), Value(0.035), Value(0.0), Value(G.TAU27_1739)}; invoke(t136789, NM(196), SITE(93037), t136790, uint32_t(5)); }); });
for (Walk t136791(listed({Value(1.05), Value(1.25)})); t136791.next();) { Value y_63722 = t136791.now();
{
(void)({ const Value t136792 = c2_63715; ({ const Value t136793[] = {Value(0.34), y_63722}; invoke(t136792, NM(187), SITE(93038), t136793, uint32_t(2)); }); });
(void)({ const Value t136794 = c2_63715; ({ const Value t136795[] = {Value(0.32), y_63722, Value(0.035), Value(0.0), Value(G.TAU27_1739)}; invoke(t136794, NM(196), SITE(93039), t136795, uint32_t(5)); }); });
}
}
(void)({ const Value t136796 = c2_63715; invoke(t136796, NM(182), SITE(93040), nullptr, uint32_t(0)); });
if (less(r_63717, Value(0.6), 0)) {
{
(void)({ const Value t136797 = c2_63715; ({ const Value t136798[] = {Value((-0.3)), Value(1.87), Value(0.6), Value(0.06)}; invoke(t136797, NM(46), SITE(93041), t136798, uint32_t(4)); }); });
(void)({ const Value t136799 = c2_63715; ({ const Value t136800[] = {Value((-0.19)), Value(1.9), Value(0.38), Value(0.32)}; invoke(t136799, NM(46), SITE(93042), t136800, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t136802 = ({ const Value t136801[] = {listed({Value(178.0), Value(52.0), Value(46.0)})}; call(P15_63716, undefined, t136801, uint32_t(1)); }); set(c2_63715, NM(27), t136802, SITE(93043)); t136802; });
(void)({ const Value t136803 = c2_63715; invoke(t136803, NM(180), SITE(93044), nullptr, uint32_t(0)); });
(void)({ const Value t136804 = c2_63715; ({ const Value t136805[] = {Value(0.0), Value(1.78), Value(0.25), Value(0.2), Value((M_PI - 0.2))}; invoke(t136804, NM(196), SITE(93045), t136805, uint32_t(5)); }); });
(void)({ const Value t136806 = c2_63715; invoke(t136806, NM(182), SITE(93046), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t136808 = ({ const Value t136807[] = {listed({Value(88.0), Value(66.0), Value(48.0)})}; call(P15_63716, undefined, t136807, uint32_t(1)); }); set(c2_63715, NM(179), t136808, SITE(93047)); t136808; });
(void)({ const double t136809 = Jmax(0.05, num(w_63719)); set(c2_63715, NM(183), Value(t136809), SITE(93048)); t136809; });
(void)({ const Value t136810 = c2_63715; invoke(t136810, NM(180), SITE(93049), nullptr, uint32_t(0)); });
(void)({ const Value t136811 = c2_63715; ({ const Value t136812[] = {Value((-0.3)), Value(1.3)}; invoke(t136811, NM(187), SITE(93050), t136812, uint32_t(2)); }); });
(void)({ const Value t136813 = c2_63715; ({ const Value t136814[] = {Value((-0.75)), Value(1.05)}; invoke(t136813, NM(186), SITE(93051), t136814, uint32_t(2)); }); });
if (truthy(thumb_63718)) {
{
(void)({ const Value t136815 = c2_63715; ({ const Value t136816[] = {Value(0.3), Value(1.28)}; invoke(t136815, NM(187), SITE(93052), t136816, uint32_t(2)); }); });
(void)({ const Value t136817 = c2_63715; ({ const Value t136818[] = {Value(0.8), Value(1.36)}; invoke(t136817, NM(186), SITE(93053), t136818, uint32_t(2)); }); });
(void)({ const Value t136819 = c2_63715; ({ const Value t136820[] = {Value(0.84), Value(1.58)}; invoke(t136819, NM(186), SITE(93054), t136820, uint32_t(2)); }); });
(void)({ const Value t136821 = c2_63715; ({ const Value t136822[] = {Value(0.8), Value(1.36)}; invoke(t136821, NM(187), SITE(93055), t136822, uint32_t(2)); }); });
(void)({ const Value t136823 = c2_63715; ({ const Value t136824[] = {Value(0.96), Value(1.36)}; invoke(t136823, NM(186), SITE(93056), t136824, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t136825 = c2_63715; ({ const Value t136826[] = {Value(0.3), Value(1.28)}; invoke(t136825, NM(187), SITE(93057), t136826, uint32_t(2)); }); });
(void)({ const Value t136827 = c2_63715; ({ const Value t136828[] = {Value(0.72), Value(1.5)}; invoke(t136827, NM(186), SITE(93058), t136828, uint32_t(2)); }); });
}
}
(void)({ const Value t136829 = c2_63715; invoke(t136829, NM(184), SITE(93059), nullptr, uint32_t(0)); });
return undefined;
}
// shelter 53007
Value w10128(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63800 = c[0]; Value out10_63801 = c[1]; 
const Value t137047 = K_63800; needObject(t137047); Value here3_63802 = get(t137047, NM(151), SITE(93267)); Value time_63803 = get(t137047, NM(154), SITE(93268)); Value near13_63804 = get(t137047, NM(218), SITE(93269)); Value q2_63805 = ({ const Value t137050 = get(self, NM(726), SITE(93270)); truthy(t137050) ? t137050 : ({ const Value t137048 = self; ({ const Value t137049[] = {here3_63802}; invoke(t137048, NM(550), SITE(93271), t137049, uint32_t(1)); }); }); }); Value st4_63806 = ({ const Value t137051 = near13_63804; ({ const Value t137052[] = {Value(function(w10129, "", 1, {K_63800}, 2))}; invoke(t137051, NM(381), SITE(93272), t137052, uint32_t(1)); }); }); double wet7_63807 = ({ Value t137053 = get(q2_63805, NM(134), SITE(93273)); Jmax(num(t137053), (0.8 * num(get(here3_63802, NM(1291), SITE(93274))))); });
(void)({ const Value t137056 = ({ const Value t137054 = get(self, NM(1488), SITE(93275)); ({ const Value t137055[] = {Value(function(w10130, "", 1, {time_63803}, 2))}; invoke(t137054, NM(53), SITE(93276), t137055, uint32_t(1)); }); }); set(self, NM(1488), t137056, SITE(93277)); t137056; });
if (truthy(({ const Value t137059 = ({ const Value t137057 = st4_63806; !truthy(t137057) ? t137057 : Value((wet7_63807 > 0.28)); }); !truthy(t137059) ? t137059 : Value(!({ Value t137058 = get(self, NM(3010), SITE(93278)); less(t137058, add(time_63803, Value(40.0)), 1); })); }))) {
{
if (!less(get(self, NM(3010), SITE(93279)), time_63803, 1)) {
{
Value r_63810 = get(self, NM(1305), SITE(93280)); bool first3_63811 = (({ Value t137060 = get(self, NM(3010), SITE(93281)); equal(t137060, ({ 0.0; undefined; })); }) || ((num(time_63803) - num(get(self, NM(3010), SITE(93282)))) > 60.0));
(void)({ const Value t137062 = ({ Value t137061 = add(time_63803, Value(7.0)); add(t137061, Value((26.0 * num(call(r_63810, undefined, nullptr, uint32_t(0)))))); }); set(self, NM(3010), t137062, SITE(93283)); t137062; });
if ((!first3_63811 || less(call(r_63810, undefined, nullptr, uint32_t(0)), Value(0.7), 0))) {
{
double side7_63812 = (less(call(r_63810, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0);
Value door4_63813 = ({ Value t137067 = get(st4_63806, NM(78), SITE(93284)); add(t137067, ({ const Value t137066 = ({ Value t137064; t137064 = ({ const Value t137065 = get(get(get(self, NM(4), SITE(93285)), NM(79), SITE(93286)), NM(552), SITE(93287)); if (t137065.none()) goto L137063; get(t137065, NM(1005), SITE(93288)); }); L137063: t137064; }); !t137066.none() ? t137066 : Value(3.2); })); }); double edge5_63814 = ((side7_63812 < 0.0) ? (num(door4_63813) - num(get(K_63800, NM(148), SITE(93289)))) : (num(get(K_63800, NM(149), SITE(93290))) - num(door4_63813))); double a2_63815 = ({ double t137068 = (27.0 + (8.0 * num(call(r_63810, undefined, nullptr, uint32_t(0))))); Jmax(t137068, ((edge5_63814 + 3.0) + (3.0 * num(call(r_63810, undefined, nullptr, uint32_t(0)))))); });
if ((a2_63815 < 75.0)) {
(void)({ const Value t137069 = get(self, NM(1488), SITE(93291)); ({ const Value t137070[] = {made(SHAPE(1622), {door4_63813, time_63803, Value(side7_63812), Value((a2_63815 / 3.6)), Value(a2_63815), Value(double(i32((num(call(r_63810, undefined, nullptr, uint32_t(0))) * 90000.0)) | i32(0.0))), Value(24.6), Value(less(call(r_63810, undefined, nullptr, uint32_t(0)), Value(0.3), 0))})}; invoke(t137069, NM(2), SITE(93292), t137070, uint32_t(1)); }); });
}
}
}
}
}
}
} else {
if (!truthy(st4_63806)) {
(void)({ const Value t137071 = ({ 0.0; undefined; }); set(self, NM(3010), t137071, SITE(93293)); t137071; });
}
}
for (Walk t137072(get(self, NM(1488), SITE(93294))); t137072.next();) { Value e_63816 = t137072.now();
{
double v_63817 = 3.6; Value X_63818 = ({ Value t137075 = get(e_63816, NM(78), SITE(93295)); add(t137075, Value(({ Value t137074 = get(e_63816, NM(115), SITE(93296)); (num(t137074) * Jmax(0.0, ({ Value t137073 = get(e_63816, NM(126), SITE(93297)); (num(t137073) - (v_63817 * (num(time_63803) - num(get(e_63816, NM(1175), SITE(93298)))))); }))); }))); });
double left_63819 = ({ Value t137076 = get(e_63816, NM(562), SITE(93299)); (num(t137076) - (num(time_63803) - num(get(e_63816, NM(1175), SITE(93300))))); });
if ((left_63819 <= 0.0)) {
continue;
}
(void)({ const Value t137077 = out10_63801; ({ const Value t137078[] = {listed({get(e_63816, NM(139), SITE(93301)), Value(function(w10131, "", 0, {K_63800, Value(left_63819), X_63818, e_63816, time_63803, here3_63802, self}, 2))})}; invoke(t137077, NM(2), SITE(93302), t137078, uint32_t(1)); }); });
}
}
return undefined;
}
// track3 53483
Value f10170(Value z_64139, double w_64140, Value c2_64119, Value R5_64118) { 
(void)({ const Value t137829 = c2_64119; invoke(t137829, NM(180), SITE(93978), nullptr, uint32_t(0)); });
(void)({ const Value t137830 = R5_64118; ({ const Value t137831[] = {({ const Value t137832 = z_64139; ({ const Value t137833[] = {Value(function(w10171, "", 1, {Value(w_64140)}, 2))}; invoke(t137832, NM(16), SITE(93979), t137833, uint32_t(1)); }); })}; invoke(t137830, NM(208), SITE(93980), t137831, uint32_t(1)); }); });
(void)({ const Value t137834 = R5_64118; ({ const Value t137835[] = {({ const Value t137836 = z_64139; ({ const Value t137837[] = {Value(function(w10172, "", 1, {Value(w_64140)}, 2))}; invoke(t137836, NM(16), SITE(93981), t137837, uint32_t(1)); }); })}; invoke(t137834, NM(653), SITE(93982), t137835, uint32_t(1)); }); });
(void)({ const Value t137838 = c2_64119; invoke(t137838, NM(185), SITE(93983), nullptr, uint32_t(0)); });
return undefined;
}
// some2 53546
double f10178(Value X_64172, Value world_64128) { Globals& G = *now_; 
return (0.25 + (0.6 * num(({ const Value t137888[] = {get(world_64128, NM(137), SITE(94006)), Value(2116.0), Value(Jround(num(X_64172)))}; call(G.hash_260, undefined, t137888, uint32_t(3)); }))));
}
Value w10178(const Call& c) { (void)c; const Value world_64128 = c.fn->held_()[0]; return Value(f10178(c[0], world_64128)); }
// grit 54060
Value w10209(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64729 = c[0]; 
const Value t138755 = K_64729; needObject(t138755); Value c2_64730 = get(t138755, NM(160), SITE(94753)); Value box10_64731 = get(t138755, NM(113), SITE(94754)); Value css12_64732 = get(t138755, NM(263), SITE(94755)); Value mixc17_64733 = get(t138755, NM(264), SITE(94756)); Value L3_64734 = get(t138755, NM(192), SITE(94757)); Value here3_64735 = get(t138755, NM(151), SITE(94758)); Value f3_64736 = get(t138755, NM(202), SITE(94759)); Value dz_64737 = get(t138755, NM(314), SITE(94760)); Value WHITE34_64738 = get(t138755, NM(1162), SITE(94761)); Value PX_64739 = get(t138755, NM(323), SITE(94762)); Value PY_64740 = get(t138755, NM(324), SITE(94763)); Value world_64741 = get(t138755, NM(150), SITE(94764)); Value time_64742 = get(t138755, NM(154), SITE(94765)); Value a2_64743 = get(here3_64735, NM(210), SITE(94766)); Value own9_64744 = ({ const Value t138756 = self; ({ const Value t138757[] = {({ const Value t138758 = get(get(K_64729, NM(152), SITE(94767)), NM(188), SITE(94768)); truthy(t138758) ? t138758 : Value(0.0); })}; invoke(t138756, NM(709), SITE(94769), t138757, uint32_t(1)); }); }); Value speed_64745 = add(own9_64744, get(here3_64735, NM(302), SITE(94770))); Value expo_64746 = ({ const Value t138759[] = {Value((1.05 * num(({ const Value t138760 = get(self, NM(1099), SITE(94771)); truthy(t138760) ? t138760 : Value(0.0); })))), Value(0.014), Value(0.03)}; call(G.clamp4_256, undefined, t138759, uint32_t(3)); }); double G17_64747 = 9.0; double big3_64748 = ({ double t138762 = std::sqrt((({ Value t138761 = get(box10_64731, NM(4), SITE(94772)); (num(t138761) * num(get(box10_64731, NM(203), SITE(94773)))); }) / 100000.0)); (t138762 * num(get(self, NM(1041), SITE(94774)))); }); Value light5_64749 = ({ const Value t138763[] = {({ const Value t138764 = L3_64734; ({ const Value t138765[] = {listed({Value(246.0), Value(220.0), Value(178.0)})}; invoke(t138764, NM(297), SITE(94775), t138765, uint32_t(1)); }); }), WHITE34_64738, Value((0.3 * num(get(L3_64734, NM(293), SITE(94776)))))}; call(mixc17_64733, undefined, t138763, uint32_t(3)); }); Value deep4_64750 = ({ const Value t138766 = L3_64734; ({ const Value t138767[] = {listed({Value(140.0), Value(98.0), Value(58.0)})}; invoke(t138766, NM(297), SITE(94777), t138767, uint32_t(1)); }); });
for (Walk t138768(listed({listed({Value(0.0), Value(52.0), Value(420.0), Value(0.55), Value(0.8)}), listed({Value(1.0), Value(38.0), Value(420.0), Value(0.6), Value(0.5)}), listed({Value(2.0), Value(26.0), Value(360.0), Value(0.75), Value(0.9)}), listed({Value(3.0), Value(17.0), Value(130.0), Value(1.0), Value(0.5)})})); t138768.next();) { const Value t138769 = listOf(t138768.now()); Value e_64751 = element(t138769, 0.0); Value z_64752 = element(t138769, 1.0); Value n3_64753 = element(t138769, 2.0); Value w_64754 = element(t138769, 3.0); Value al_64755 = element(t138769, 4.0);
{
double m3_64756 = (num(f3_64736) / num(add(z_64752, dz_64737))); double W9_64757 = ((num(get(box10_64731, NM(4), SITE(94778))) / m3_64756) + G17_64747); double X02_64758 = (num(({ Value t138772 = get(K_64729, NM(78), SITE(94779)); add(t138772, Value((({ Value t138771 = get(box10_64731, NM(7), SITE(94780)); (num(t138771) - num(({ const Value t138770[] = {get(K_64729, NM(78), SITE(94781)), Value(1.0)}; call(PX_64739, undefined, t138770, uint32_t(2)); }))); }) / m3_64756))); })) - 3.0);
(void)({ const Value t138773 = c2_64730; invoke(t138773, NM(180), SITE(94782), nullptr, uint32_t(0)); });
{ double i_64759 = 0.0; double N8_64760 = Jround(((((num(n3_64753) * num(a2_64743)) * big3_64748) * W9_64757) / 40.0));
for (; (i_64759 < N8_64760); (i_64759 = (i_64759 + 1.0))) {
{
double k_64761 = (0.55 + (0.5 * num(({ const Value t138775[] = {Value(82.0), Value(i_64759), e_64751}; call(G.hash_260, undefined, t138775, uint32_t(3)); })))); const Value t138778 = listOf(({ const Value t138776[] = {({ const Value t138777[] = {Value(81.0), Value(i_64759), e_64751}; call(G.hash_260, undefined, t138777, uint32_t(3)); }), Value(W9_64757), Value(((num(get(self, NM(1228), SITE(94783))) * k_64761) + X02_64758))}; call(G.pass_1745, undefined, t138776, uint32_t(3)); })); Value d_64762 = element(t138778, 0.0); Value j_64763 = element(t138778, 1.0); Value X_64764 = add(Value(X02_64758), d_64762); double gust2_64765 = (0.5 + (0.5 * std::sin(({ double t138781 = ({ double t138780 = ({ double t138779 = (num(X_64764) * 0.21); (t138779 + (num(get(self, NM(1228), SITE(94784))) * 0.2)); }); (t138780 + (num(e_64751) * 2.0)); }); (t138781 + (std::sin((num(X_64764) * 0.07)) * 2.0)); }))));
if (less(({ const Value t138782[] = {Value(84.0), Value(i_64759), e_64751}; call(G.hash_260, undefined, t138782, uint32_t(3)); }), Value((0.25 + (0.75 * gust2_64765))), 1)) {
continue;
}
double up6_64766 = ({ double t138785 = (((-0.6) * std::log((1.0 - (0.985 * num(({ const Value t138783[] = {Value(83.0), Value(i_64759), e_64751, j_64763}; call(G.hash_260, undefined, t138783, uint32_t(4)); })))))) * (0.6 + (0.8 * gust2_64765))); (t138785 + (0.05 * std::sin(({ double t138784 = (num(time_64742) * 9.0); (t138784 + i_64759); })))); }); Value x_64767 = ({ const Value t138786[] = {X_64764, z_64752}; call(PX_64739, undefined, t138786, uint32_t(2)); }); Value y_64768 = ({ const Value t138787[] = {add(({ const Value t138788 = world_64741; ({ const Value t138789[] = {X_64764}; invoke(t138788, NM(42), SITE(94785), t138789, uint32_t(1)); }); }), Value(up6_64766)), z_64752}; call(PY_64740, undefined, t138787, uint32_t(2)); });
(void)({ const Value t138790 = c2_64730; ({ const Value t138791[] = {x_64767, y_64768}; invoke(t138790, NM(187), SITE(94786), t138791, uint32_t(2)); }); });
(void)({ const Value t138792 = c2_64730; ({ const Value t138793[] = {add(x_64767, ({ const Value t138794[] = {Value(((num(add(own9_64744, Value((num(get(here3_64735, NM(302), SITE(94787))) * k_64761)))) * num(expo_64746)) * m3_64756)), Value((-34.0)), Value(34.0)}; call(G.clamp4_256, undefined, t138794, uint32_t(3)); })), Value((num(y_64768) - (0.02 * m3_64756)))}; invoke(t138792, NM(186), SITE(94788), t138793, uint32_t(2)); }); });
}
} }
(void)({ const Value t138797 = ({ const Value t138795[] = {(truthy(double(i32(num(e_64751)) & i32(1.0))) ? deep4_64750 : light5_64749), Value(({ double t138796 = (num(al_64755) * (0.4 + (0.6 * num(get(L3_64734, NM(293), SITE(94789)))))); (t138796 * Jmax(0.45, Jpow((6.0 / (6.0 + ((std::fabs(num(speed_64745)) * num(expo_64746)) * m3_64756))), 0.5))); }))}; call(css12_64732, undefined, t138795, uint32_t(2)); }); set(c2_64730, NM(179), t138797, SITE(94790)); t138797; });
(void)({ const Value t138798 = w_64754; set(c2_64730, NM(183), t138798, SITE(94791)); t138798; });
(void)({ const Value t138799 = c2_64730; invoke(t138799, NM(184), SITE(94792), nullptr, uint32_t(0)); });
}
}
{ double i_64769 = 0.0;
for (; (i_64769 < 9.0); (i_64769 = (i_64769 + 1.0))) {
{
double W9_64770 = (75.0 + (45.0 * num(({ const Value t138801[] = {Value(84.0), Value(i_64769)}; call(G.hash_260, undefined, t138801, uint32_t(2)); })))); const Value t138807 = listOf(({ const Value t138802[] = {({ const Value t138803[] = {Value(86.0), Value(i_64769)}; call(G.hash_260, undefined, t138803, uint32_t(2)); }), Value(W9_64770), ({ Value t138806 = get(self, NM(78), SITE(94793)); add(t138806, Value(({ Value t138805 = get(self, NM(1228), SITE(94794)); (num(t138805) * (0.7 + (0.3 * num(({ const Value t138804[] = {Value(87.0), Value(i_64769)}; call(G.hash_260, undefined, t138804, uint32_t(2)); }))))); }))); })}; call(G.pass_1745, undefined, t138802, uint32_t(3)); })); Value d_64771 = element(t138807, 0.0); Value j_64772 = element(t138807, 1.0); double X_64773 = (num(d_64771) - (W9_64770 * 0.4)); double z_64774 = (16.0 + (34.0 * num(({ const Value t138808[] = {Value(85.0), Value(i_64769), j_64772}; call(G.hash_260, undefined, t138808, uint32_t(3)); })))); double m3_64775 = (num(f3_64736) / num(add(Value(z_64774), dz_64737)));
(void)({ Value t138817 = ({ const Value t138809[] = {add(get(self, NM(78), SITE(94795)), Value(X_64773)), Value(z_64774)}; call(PX_64739, undefined, t138809, uint32_t(2)); }); Value t138818 = ({ const Value t138810[] = {({ Value t138814 = add(({ const Value t138811 = world_64741; ({ const Value t138812[] = {add(get(self, NM(78), SITE(94796)), Value(X_64773))}; invoke(t138811, NM(42), SITE(94797), t138812, uint32_t(1)); }); }), Value(0.35)); add(t138814, Value((0.5 * num(({ const Value t138813[] = {Value(88.0), Value(i_64769), j_64772}; call(G.hash_260, undefined, t138813, uint32_t(3)); }))))); }), Value(z_64774)}; call(PY_64740, undefined, t138810, uint32_t(2)); }); double t138819 = ((5.0 + (12.0 * num(({ const Value t138815[] = {Value(89.0), Value(i_64769), j_64772}; call(G.hash_260, undefined, t138815, uint32_t(3)); })))) * m3_64775); double t138820 = ((0.3 + (0.6 * num(({ const Value t138816[] = {Value(90.0), Value(i_64769), j_64772}; call(G.hash_260, undefined, t138816, uint32_t(3)); })))) * m3_64775); Value t138821 = (truthy(double(i32(i_64769) & i32(1.0))) ? light5_64749 : deep4_64750); f1856(c2_64730, t138817, t138818, Value(t138819), Value(t138820), t138821, Value((0.26 * num(a2_64743)))); });
}
} }
return undefined;
}
// clamp8 54133
Value w10211(const Call& c) { (void)c;     Value x_64818 = c[0]; Value t138883 = c[1]; if (t138883.undef()) t138883 = Value(0.0); Value a2_64819 = t138883; Value t138884 = c[2]; if (t138884.undef()) t138884 = Value(1.0); Value b_64820 = t138884; 
return (less(x_64818, a2_64819, 0) ? a2_64819 : (less(x_64818, b_64820, 1) ? b_64820 : x_64818));
}
// rng 54995
Value w10316(const Call& c) { (void)c;     Box* s2_65202 = box(c[0]); 
return Value(function(w10317, "", 0, {Value(reinterpret_cast<uint64_t>(s2_65202), 0)}, 2));
}
// real 57290
Value w10456(const Call& c) { (void)c;     Value sky2_65770 = c[0]; 
return ({ Obj* t141007 = object(2); copyInto(t141007, sky2_65770); t141007->put(NM(292), ({ Obj* t141008 = object(2); copyInto(t141008, get(sky2_65770, NM(292), SITE(96097))); t141008->put(NM(1660), ({ const Value t141009 = get(get(sky2_65770, NM(292), SITE(96098)), NM(1660), SITE(96099)); !t141009.none() ? t141009 : get(get(sky2_65770, NM(292), SITE(96100)), NM(353), SITE(96101)); })); Value{t141008}; })); Value{t141007}; });
}
// topOf 58141
Value w10524(const Call& c) { Globals& G = *now_; (void)c;     Value l_66231 = c[0]; 
Value y_66232 = ({ const Value t141924 = G.TOPS3_1999; ({ const Value t141925[] = {l_66231}; invoke(t141924, NM(197), SITE(96706), t141925, uint32_t(1)); }); });
if (({ Value t141926 = y_66232; equal(t141926, ({ 0.0; undefined; })); })) {
{
(void)(y_66232 = Value(1.0));
for (Walk t141927(({ const Value t141928 = get(l_66231, NM(229), SITE(96707)); truthy(t141928) ? t141928 : Value(array()); })); t141927.next();) { Value q2_66233 = t141927.now();
if (less(lengthOf(q2_66233, SITE(96708)), Value(5.0), 1)) {
{ double i_66234 = 0.0;
for (; ({ double t141930 = i_66234; less(Value(t141930), lengthOf(q2_66233, SITE(96709)), 0); }); (i_66234 = (i_66234 + 1.0))) {
{
Value a2_66235 = element(q2_66233, i_66234); Value b_66236 = element(q2_66233, ({ double t141931 = (i_66234 + 1.0); Jmod(t141931, num(lengthOf(q2_66233, SITE(96710)))); }));
if (({ bool t141932 = less(element(a2_66235, 0.0), Value(0.0), 2); !(t141932 == less(element(b_66236, 0.0), Value(0.0), 2)); })) {
{
Value v_66237 = ({ Value t141937 = element(a2_66235, 1.0); add(t141937, Value(({ double t141936 = ({ double t141934 = ({ Value t141933 = element(b_66236, 1.0); (num(t141933) - num(element(a2_66235, 1.0))); }); (t141934 * (0.0 - num(element(a2_66235, 0.0)))); }); (t141936 / ({ Value t141935 = element(b_66236, 0.0); (num(t141935) - num(element(a2_66235, 0.0))); })); }))); });
if (less(v_66237, Value(0.1), 1)) {
(void)(y_66232 = Value(Jmin(num(y_66232), num(v_66237))));
}
}
}
}
} }
}
}
(void)({ const Value t141938 = G.TOPS3_1999; ({ const Value t141939[] = {l_66231, (y_66232 = (less(y_66232, Value(1.0), 0) ? add(y_66232, Value(0.015)) : Value(0.42)))}; invoke(t141938, NM(200), SITE(96711), t141939, uint32_t(2)); }); });
}
}
return y_66232;
}
// edgeOf 58274
Value w10539(const Call& c) { Globals& G = *now_; (void)c;     Value col_66292 = c[0]; Value line9_66293 = c[1]; 
return ({ const Value t142087[] = {({ const Value t142088[] = {col_66292, line9_66293, Value(0.34)}; call(G.mixc2_1897, undefined, t142088, uint32_t(3)); }), ({ const Value t142089[] = {col_66292, G.BLACK7_1975, Value(0.66)}; call(G.mixc2_1897, undefined, t142089, uint32_t(3)); }), ({ const Value t142090[] = {Value(({ double t142092 = ({ double t142091 = (num(element(col_66292, 0.0)) * 0.3); (t142091 + (num(element(col_66292, 1.0)) * 0.59)); }); (t142092 + (num(element(col_66292, 2.0)) * 0.11)); })), Value(34.0), Value(78.0)}; call(G.ease_259, undefined, t142090, uint32_t(3)); })}; call(G.mixc2_1897, undefined, t142087, uint32_t(3)); });
}
// lift 63814
Value w10632(const Call& c) { Globals& G = *now_; (void)c;     Value K_66950 = c[0]; Value i_66951 = c[1]; Value from3_66952 = c[2]; Value to2_66953 = c[3]; 
const Value t143793 = K_66950; needObject(t143793); Value c2_66954 = get(t143793, NM(160), SITE(97840)); Value css12_66955 = get(t143793, NM(263), SITE(97841)); Value L3_66956 = get(t143793, NM(192), SITE(97842)); Value R5_66957 = ({ const Value t143794[] = {K_66950, i_66951}; call(G.ropeOf_2068, undefined, t143794, uint32_t(2)); }); Value cols3_66958 = ({ const Value t143795 = K_66950; ({ const Value t143796[] = {({ const Value t143797 = K_66950; ({ const Value t143798[] = {({ const Value t143799 = get(K_66950, NM(192), SITE(97843)); ({ const Value t143800[] = {listed({Value(70.0), Value(76.0), Value(80.0)})}; invoke(t143799, NM(297), SITE(97844), t143800, uint32_t(1)); }); }), get(get(K_66950, NM(192), SITE(97845)), NM(79), SITE(97846)), Value((0.4 * num(get(get(K_66950, NM(192), SITE(97847)), NM(224), SITE(97848)))))}; invoke(t143797, NM(264), SITE(97849), t143798, uint32_t(3)); }); })}; invoke(t143795, NM(263), SITE(97850), t143796, uint32_t(1)); }); });
if ((({ double t143810 = ({ Value t143809 = ({ const Value t143801 = K_66950; ({ const Value t143802[] = {({ const Value t143803 = R5_66957; ({ const Value t143804[] = {to2_66953}; invoke(t143803, NM(114), SITE(97851), t143804, uint32_t(1)); }); }), to2_66953}; invoke(t143801, NM(323), SITE(97852), t143802, uint32_t(2)); }); }); Jmin(num(t143809), num(({ const Value t143805 = K_66950; ({ const Value t143806[] = {({ const Value t143807 = R5_66957; ({ const Value t143808[] = {from3_66952}; invoke(t143807, NM(114), SITE(97853), t143808, uint32_t(1)); }); }), from3_66952}; invoke(t143805, NM(323), SITE(97854), t143806, uint32_t(2)); }); }))); }); less(Value(t143810), add(get(K_66950, NM(327), SITE(97855)), Value(90.0)), 1); }) || ({ double t143820 = ({ Value t143819 = ({ const Value t143811 = K_66950; ({ const Value t143812[] = {({ const Value t143813 = R5_66957; ({ const Value t143814[] = {to2_66953}; invoke(t143813, NM(114), SITE(97856), t143814, uint32_t(1)); }); }), to2_66953}; invoke(t143811, NM(323), SITE(97857), t143812, uint32_t(2)); }); }); Jmax(num(t143819), num(({ const Value t143815 = K_66950; ({ const Value t143816[] = {({ const Value t143817 = R5_66957; ({ const Value t143818[] = {from3_66952}; invoke(t143817, NM(114), SITE(97858), t143818, uint32_t(1)); }); }), from3_66952}; invoke(t143815, NM(323), SITE(97859), t143816, uint32_t(2)); }); }))); }); (t143820 < (num(get(get(K_66950, NM(113), SITE(97860)), NM(7), SITE(97861))) - 90.0)); }))) {
return undefined;
}
for (Walk t143821(listed({Value(3.4), Value((-3.4))})); t143821.next();) { Value d_66960 = t143821.now();
{
(void)({ const Value t143822 = c2_66954; invoke(t143822, NM(180), SITE(97862), nullptr, uint32_t(0)); });
double n3_66961 = 22.0;
{ double e_66962 = 0.0;
for (; (e_66962 <= n3_66961); (e_66962 = (e_66962 + 1.0))) {
{
Value z_66963 = add(from3_66952, Value(({ double t143824 = (num(to2_66953) - num(from3_66952)); (t143824 * Jpow((e_66962 / n3_66961), 1.6)); })));
(void)({ const Value t143825 = c2_66954; const Value t143826 = element(t143825, (truthy(e_66962) ? TX(116) : TX(117))); ({ const Value t143827[] = {({ const Value t143828 = K_66950; ({ const Value t143829[] = {add(({ const Value t143830 = R5_66957; ({ const Value t143831[] = {z_66963}; invoke(t143830, NM(114), SITE(97863), t143831, uint32_t(1)); }); }), d_66960), z_66963}; invoke(t143828, NM(323), SITE(97864), t143829, uint32_t(2)); }); }), ({ const Value t143832 = K_66950; ({ const Value t143833[] = {({ const Value t143834 = R5_66957; ({ const Value t143835[] = {z_66963}; invoke(t143834, NM(8), SITE(97865), t143835, uint32_t(1)); }); }), z_66963}; invoke(t143832, NM(324), SITE(97866), t143833, uint32_t(2)); }); })}; call(t143826, t143825, t143827, uint32_t(2)); }); });
}
} }
(void)({ const Value t143836 = cols3_66958; set(c2_66954, NM(179), t143836, SITE(97867)); t143836; });
(void)({ const double t143837 = (less(from3_66952, Value(100.0), 0) ? 1.1 : 0.8); set(c2_66954, NM(183), Value(t143837), SITE(97868)); t143837; });
(void)({ const Value t143838 = c2_66954; invoke(t143838, NM(184), SITE(97869), nullptr, uint32_t(0)); });
}
}
Value draw4_66959 = Value(array());
for (Walk t143839(G.TOWERS_2067); t143839.next();) { const Value t143840 = listOf(t143839.now()); Value z_66964 = element(t143840, 0.0); Value h4_66965 = element(t143840, 1.0);
if ((less(z_66964, from3_66952, 3) && less(z_66964, to2_66953, 0))) {
(void)({ const Value t143841 = draw4_66959; ({ const Value t143842[] = {listed({z_66964, Value(0.0), h4_66965})}; invoke(t143841, NM(2), SITE(97870), t143842, uint32_t(1)); }); });
}
}
if (((less(get(K_66950, NM(133), SITE(97871)), Value(7.6), 1) && less(get(K_66950, NM(133), SITE(97872)), Value(22.5), 0)) && less(get(get(K_66950, NM(151), SITE(97873)), NM(302), SITE(97874)), Value(19.0), 0))) {
{
double len2_66966 = 936.0; double gap3_66967 = 62.0; double go4_66968 = (num(get(K_66950, NM(154), SITE(97875))) * 5.0);
for (Walk t143843(listed({Value(1.0), Value((-1.0))})); t143843.next();) { Value d_66969 = t143843.now();
{ double e_66970 = 0.0;
for (; (e_66970 < std::ceil((len2_66966 / gap3_66967))); (e_66970 = (e_66970 + 1.0))) {
{
double u_66971 = Jmod((Jmod(({ double t143846 = ({ double t143845 = (e_66970 * gap3_66967); (t143845 + (go4_66968 * num(d_66969))); }); (t143846 + (less(d_66969, Value(0.0), 1) ? 0.0 : 31.0)); }), len2_66966) + len2_66966), len2_66966); double z_66972 = (4.0 + u_66971);
if (((less(Value(z_66972), from3_66952, 3) && less(Value(z_66972), to2_66953, 0)) && (z_66972 > 11.0))) {
(void)({ const Value t143847 = draw4_66959; ({ const Value t143848[] = {listed({Value(z_66972), d_66969, Value(e_66970)})}; invoke(t143847, NM(2), SITE(97876), t143848, uint32_t(1)); }); });
}
}
} }
}
}
}
for (Walk t143849(({ const Value t143851 = draw4_66959; ({ const Value t143852[] = {Value(function(w10633, "", 2, {}, 2))}; invoke(t143851, NM(68), SITE(97877), t143852, uint32_t(1)); }); })); t143849.next();) { const Value t143850 = listOf(t143849.now()); Value z_66975 = element(t143850, 0.0); Value d_66976 = element(t143850, 1.0); Value e_66977 = element(t143850, 2.0);
{
double m3_66978 = ({ Value t143853 = get(K_66950, NM(202), SITE(97878)); (num(t143853) / num(add(z_66975, get(K_66950, NM(314), SITE(97879))))); }); Value mat5_66979 = ({ const Value t143854[] = {K_66950, Value(Jmax(num(z_66975), 60.0))}; call(G.matAt2_2056, undefined, t143854, uint32_t(2)); }); Value X_66980 = ({ Value t143857 = ({ const Value t143855 = R5_66957; ({ const Value t143856[] = {z_66975}; invoke(t143855, NM(114), SITE(97880), t143856, uint32_t(1)); }); }); add(t143857, Value((num(d_66976) * 3.4))); }); Value P15_66981 = f139(K_66950, made(SHAPE(38), {({ const Value t143858 = K_66950; ({ const Value t143859[] = {X_66980, z_66975}; invoke(t143858, NM(323), SITE(97881), t143859, uint32_t(2)); }); }), ({ const Value t143860 = K_66950; ({ const Value t143861[] = {(truthy(d_66976) ? ({ const Value t143862 = R5_66957; ({ const Value t143863[] = {z_66975}; invoke(t143862, NM(8), SITE(97882), t143863, uint32_t(1)); }); }) : ({ const Value t143864 = get(K_66950, NM(79), SITE(97883)); ({ const Value t143865[] = {X_66980, z_66975}; invoke(t143864, NM(54), SITE(97884), t143865, uint32_t(2)); }); })), z_66975}; invoke(t143860, NM(324), SITE(97885), t143861, uint32_t(2)); }); }), Value(m3_66978), mat5_66979, ({ const Value t143866[] = {({ const Value t143867 = K_66950; ({ const Value t143868[] = {get(K_66950, NM(49), SITE(97886)), get(L3_66956, NM(303), SITE(97887)), ({ const Value t143869 = K_66950; ({ const Value t143870[] = {Value(Jmax(num(z_66975), 60.0))}; invoke(t143869, NM(319), SITE(97888), t143870, uint32_t(1)); }); })}; invoke(t143867, NM(264), SITE(97889), t143868, uint32_t(3)); }); }), Value(0.7)}; call(css12_66955, undefined, t143866, uint32_t(2)); }), Value(function(w10634, "r", 1, {i_66951, e_66977}, 2))}), undefined);
if (!truthy(d_66976)) {
{
(void)({ const Value t143871 = P15_66981; ({ const Value t143872[] = {Value((-0.55)), Value((-1.0)), Value(1.1), add(e_66977, Value(1.0)), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(0.8)}; invoke(t143871, NM(285), SITE(97890), t143872, uint32_t(6)); }); });
(void)({ const Value t143873 = P15_66981; ({ const Value t143874[] = {Value((-4.4)), Value((num(e_66977) - 0.5)), Value(8.8), Value(0.6), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t143873, NM(113), SITE(97891), t143874, uint32_t(5)); }); });
for (Walk t143875(listed({Value((-3.4)), Value(3.4)})); t143875.next();) { Value q3_66984 = t143875.now();
(void)({ const Value t143876 = P15_66981; ({ const Value t143877[] = {Value((num(q3_66984) - 1.1)), Value((num(e_66977) - 0.1)), Value(2.2), Value(0.45), listed({Value(70.0), Value(76.0), Value(80.0)})}; invoke(t143876, NM(113), SITE(97892), t143877, uint32_t(5)); }); });
}
(void)({ const Value t143878 = P15_66981; ({ const Value t143879[] = {Value(0.0), add(e_66977, Value(0.6)), Value(1.6), listed({Value(230.0), Value(70.0), Value(60.0)}), Value(0.5)}; invoke(t143878, NM(287), SITE(97893), t143879, uint32_t(5)); }); });
continue;
}
}
Value q2_66982 = ({ Value t143881 = G.TINT_2053; element(t143881, Jmod(num(({ Value t143880 = get(i_66951, NM(137), SITE(97894)); add(t143880, Value((truthy(Jmod(num(e_66977), 5.0)) ? 0.0 : 3.0))); })), 5.0)); });
(void)({ const Value t143882 = P15_66981; ({ const Value t143883[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-1.5))})})}), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(Jmax(1.0, (0.1 * m3_66978)))}; invoke(t143882, NM(276), SITE(97895), t143883, uint32_t(3)); }); });
(void)({ const Value t143884 = P15_66981; ({ const Value t143885[] = {listed({listed({Value((-0.95)), Value((-1.6))}), listed({Value((-1.15)), Value((-2.1))}), listed({Value((-1.15)), Value((-3.5))}), listed({Value((-0.9)), Value((-3.9))}), listed({Value(0.9), Value((-3.9))}), listed({Value(1.15), Value((-3.5))}), listed({Value(1.15), Value((-2.1))}), listed({Value(0.95), Value((-1.6))})}), q2_66982}; invoke(t143884, NM(275), SITE(97896), t143885, uint32_t(2)); }); });
(void)({ const Value t143886 = P15_66981; ({ const Value t143887[] = {listed({listed({Value((-1.02)), Value((-2.0))}), listed({Value((-1.02)), Value((-2.95))}), listed({Value(1.02), Value((-2.95))}), listed({Value(1.02), Value((-2.0))})}), ({ const Value t143888[] = {({ const Value t143889 = K_66950; ({ const Value t143890[] = {({ const Value t143891 = K_66950; ({ const Value t143892[] = {({ const Value t143893 = L3_66956; ({ const Value t143894[] = {listed({Value(72.0), Value(92.0), Value(104.0)})}; invoke(t143893, NM(297), SITE(97897), t143894, uint32_t(1)); }); }), get(L3_66956, NM(303), SITE(97898)), Value(0.3)}; invoke(t143891, NM(264), SITE(97899), t143892, uint32_t(3)); }); }), G.WARM4_460, Value((0.55 * num(({ const Value t143895 = L3_66956; ({ const Value t143896[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t143895, NM(132), SITE(97900), t143896, uint32_t(4)); }); }))))}; invoke(t143889, NM(264), SITE(97901), t143890, uint32_t(3)); }); })}; call(css12_66955, undefined, t143888, uint32_t(1)); })}; invoke(t143886, NM(275), SITE(97902), t143887, uint32_t(2)); }); });
if ((m3_66978 > 5.0)) {
{
{ double u_66985 = 0.0;
for (; (u_66985 < 3.0); (u_66985 = (u_66985 + 1.0))) {
if (less(({ const Value t143898[] = {get(i_66951, NM(137), SITE(97903)), e_66977, Value(u_66985)}; call(G.hash_260, undefined, t143898, uint32_t(3)); }), Value(0.8), 0)) {
{
(void)({ const Value t143899 = P15_66981; ({ const Value t143900[] = {Value(((-0.62) + (u_66985 * 0.6))), Value((-2.42)), Value(0.2), listed({Value(196.0), Value(160.0), Value(136.0)}), Value(false)}; invoke(t143899, NM(262), SITE(97904), t143900, uint32_t(5)); }); });
(void)({ const Value t143901 = P15_66981; ({ const Value t143902[] = {Value(((-0.84) + (u_66985 * 0.6))), Value((-2.95)), Value(0.46), Value(0.36), ({ Value t143904 = G.SUITS__2070; element(t143904, Jmod(({ double t143903 = (num(e_66977) * 3.0); (t143903 + u_66985); }), 6.0)); }), Value(false)}; invoke(t143901, NM(113), SITE(97905), t143902, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t143905 = P15_66981; ({ const Value t143906[] = {listed({listed({listed({Value(0.0), Value((-2.0))}), listed({Value(0.0), Value((-3.8))})})}), get(P15_66981, NM(269), SITE(97906)), Value(1.0)}; invoke(t143905, NM(276), SITE(97907), t143906, uint32_t(3)); }); });
if (truthy(({ const Value t143907[] = {K_66950}; call(G.snowy_2058, undefined, t143907, uint32_t(1)); }))) {
(void)({ const Value t143908 = P15_66981; ({ const Value t143909[] = {({ const Value t143910 = listed({Value(0.35), Value(0.5), Value(0.65)}); ({ const Value t143911[] = {Value(function(w10635, "", 1, {}, 2))}; invoke(t143910, NM(16), SITE(97908), t143911, uint32_t(1)); }); }), ({ Value t143912 = listed({listed({Value(210.0), Value(70.0), Value(60.0)}), listed({Value(60.0), Value(110.0), Value(170.0)}), listed({Value(230.0), Value(200.0), Value(80.0)})}); element(t143912, Jmod(num(e_66977), 3.0)); }), Value(Jmax(1.0, (0.07 * m3_66978)))}; invoke(t143908, NM(276), SITE(97909), t143909, uint32_t(3)); }); });
} else {
if (less(({ const Value t143913[] = {get(i_66951, NM(137), SITE(97910)), e_66977, Value(9.0)}; call(G.hash_260, undefined, t143913, uint32_t(3)); }), Value(0.5), 0)) {
{
for (Walk t143914(listed({Value((-0.45)), Value(0.45)})); t143914.next();) { Value a2_66987 = t143914.now();
(void)({ const Value t143915 = P15_66981; ({ const Value t143916[] = {a2_66987, Value((-3.3)), Value(0.33), null}; invoke(t143915, NM(262), SITE(97911), t143916, uint32_t(4)); }); });
}
(void)({ const Value t143917 = P15_66981; ({ const Value t143918[] = {listed({listed({listed({Value((-0.45)), Value((-3.3))}), listed({Value((-0.1)), Value((-2.95))}), listed({Value(0.3), Value((-2.95))}), listed({Value(0.45), Value((-3.3))})}), listed({listed({Value((-0.1)), Value((-2.95))}), listed({Value(0.0), Value((-3.35))}), listed({Value(0.3), Value((-2.95))})})}), listed({Value(200.0), Value(70.0), Value(50.0)}), Value(1.2)}; invoke(t143917, NM(276), SITE(97912), t143918, uint32_t(3)); }); });
}
}
}
}
}
}
}
return undefined;
}
// at15 64310
Value f10697(double X_67275, Value K_67212) { 
return ({ const Value t144619 = get(K_67212, NM(150), SITE(98317)); ({ const Value t144620[] = {Value(X_67275), Value(function(w10698, "", 1, {}, 2))}; invoke(t144619, NM(329), SITE(98318), t144620, uint32_t(2)); }); });
}
// ashore 64530
Value w10714(const Call& c) { (void)c;     Value f3_67350 = c[0]; 
return ({ const Value t144744 = global(NM(51), SITE(98412)); ({ const Value t144745[] = {Value(function(w10715, "", 3, {f3_67350}, 2)), made(SHAPE(888), {f3_67350})}; invoke(t144744, NM(454), SITE(98413), t144745, uint32_t(2)); }); });
}
// netboats 64843
Value w10755(const Call& c) { Globals& G = *now_; (void)c;     Value K_67444 = c[0]; Value q2_67445 = c[1]; Value T5_67446 = c[2]; 
Value P15_67447 = f139(K_67444, T5_67446, undefined);
{ double e_67449 = 0.0;
for (; (e_67449 < 2.0); (e_67449 = (e_67449 + 1.0))) {
{
double a2_67450 = ((-5.0) + (e_67449 * 5.4)); Value c2_67451 = ({ Value t144848 = listed({listed({Value(60.0), Value(104.0), Value(140.0)}), listed({Value(178.0), Value(66.0), Value(52.0)}), listed({Value(88.0), Value(128.0), Value(92.0)})}); element(t144848, Jmod(double(i32(num(({ double t144847 = e_67449; add(Value(t144847), get(q2_67445, NM(141), SITE(98513))); }))) & i32(3.0)), 3.0)); });
(void)({ const Value t144849 = P15_67447; ({ const Value t144850[] = {listed({listed({Value((a2_67450 - 2.2)), Value(0.95)}), listed({Value((a2_67450 - 1.6)), Value(0.0)}), listed({Value((a2_67450 + 1.5)), Value(0.0)}), listed({Value((a2_67450 + 2.4)), Value(1.1)}), listed({Value((a2_67450 + 0.4)), Value(0.78)})}), c2_67451}; invoke(t144849, NM(275), SITE(98514), t144850, uint32_t(2)); }); });
(void)({ const Value t144851 = P15_67447; ({ const Value t144852[] = {listed({listed({listed({Value((a2_67450 - 2.1)), Value(0.82)}), listed({Value((a2_67450 + 2.2)), Value(0.95)})})}), listed({Value(232.0), Value(226.0), Value(210.0)}), Value(1.2)}; invoke(t144851, NM(276), SITE(98515), t144852, uint32_t(3)); }); });
}
} }
(void)({ const Value t144853 = P15_67447; ({ const Value t144854[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.0)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(2.0)})}), listed({listed({Value(4.0), Value(1.9)}), listed({Value(9.0), Value(1.9)})})}), listed({Value(110.0), Value(88.0), Value(66.0)}), Value(1.3)}; invoke(t144853, NM(276), SITE(98516), t144854, uint32_t(3)); }); });
Value l_67448 = Value(array());
{ double e_67452 = 0.0;
for (; (e_67452 <= 12.0); (e_67452 = (e_67452 + 1.0))) {
(void)({ const Value t144856 = l_67448; ({ const Value t144857[] = {listed({listed({Value((4.0 + (e_67452 * 0.417))), Value(1.9)}), listed({Value((4.1 + (e_67452 * 0.4))), Value((0.55 + (0.2 * std::sin(e_67452))))})})}; invoke(t144856, NM(2), SITE(98517), t144857, uint32_t(1)); }); });
} }
(void)({ const Value t144858 = P15_67447; ({ const Value t144859[] = {l_67448, ({ const Value t144860 = K_67444; ({ const Value t144861[] = {({ const Value t144862 = get(K_67444, NM(192), SITE(98518)); ({ const Value t144863[] = {listed({Value(110.0), Value(140.0), Value(128.0)})}; invoke(t144862, NM(297), SITE(98519), t144863, uint32_t(1)); }); }), Value(0.8)}; invoke(t144860, NM(263), SITE(98520), t144861, uint32_t(2)); }); }), Value(0.8)}; invoke(t144858, NM(276), SITE(98521), t144859, uint32_t(3)); }); });
if (truthy(({ const Value t144864[] = {K_67444}; call(G.out4_2129, undefined, t144864, uint32_t(1)); }))) {
{
(void)({ const Value t144865[] = {K_67444, q2_67445, Value(7.0), made(SHAPE(1349), {TX(951), Value((-1.0)), Value(2.0), TX(713)})}; call(G.one3_2132, undefined, t144865, uint32_t(4)); });
(void)({ const Value t144866 = K_67444; ({ const Value t144867[] = {add(get(q2_67445, NM(78), SITE(98522)), Value(8.4)), get(q2_67445, NM(139), SITE(98523)), ({ const Value t144868[] = {K_67444, get(q2_67445, NM(141), SITE(98524)), made(SHAPE(231), {Value((-1.0))})}; call(G.kids_469, undefined, t144868, uint32_t(3)); })}; invoke(t144866, NM(157), SITE(98525), t144867, uint32_t(3)); }); });
}
}
return undefined;
}
// function 65132
Value w10782(const Call& c) { (void)c;   const Value l_67601 = c.fn->held_()[0]; const Value c2_67602 = c.fn->held_()[1]; const Value T5_67598 = c.fn->held_()[2];  const Value t145238 = listOf(c[0]); Value x_67607 = element(t145238, 0.0); Value y_67608 = element(t145238, 1.0); Value e_67609 = c[1]; 
if (truthy(e_67609)) {
{
const Value t145239 = listOf(element(l_67601, (num(e_67609) - 1.0))); Value a2_67610 = element(t145239, 0.0); Value b_67611 = element(t145239, 1.0);
(void)({ const Value t145240 = c2_67602; ({ const Value t145241[] = {Value((num(add(a2_67610, x_67607)) / 2.0)), Value(({ double t145242 = (num(add(b_67611, y_67608)) / 2.0); (t145242 + (0.3 * num(get(T5_67598, NM(265), SITE(98730))))); })), x_67607, y_67608}; invoke(t145240, NM(243), SITE(98731), t145241, uint32_t(4)); }); });
}
} else {
(void)({ const Value t145243 = c2_67602; ({ const Value t145244[] = {x_67607, y_67608}; invoke(t145243, NM(187), SITE(98732), t145244, uint32_t(2)); }); });
}
return undefined;
}
// sunSide 66070
Value w10879(const Call& c) { (void)c;     Value K_67999 = c[0]; 
double d_68000 = ({ Value t146001 = get(get(get(K_67999, NM(347), SITE(99140)), NM(292), SITE(99141)), NM(353), SITE(99142)); (num(t146001) - (num(({ const Value t145999 = get(K_67999, NM(150), SITE(99143)); ({ const Value t146000[] = {get(K_67999, NM(78), SITE(99144))}; invoke(t145999, NM(438), SITE(99145), t146000, uint32_t(1)); }); })) - (M_PI / 2.0))); });
return Value(((std::sin(d_68000) >= 0.0) ? 1.0 : (-1.0)));
}
// range2 67544
Value w11003(const Call& c) { (void)c;     Value near__68740 = c[0]; Value far_2_68741 = c[1]; Value w_68742 = c[2]; 
return Value(function(w11004, "", 5, {near__68740, far_2_68741, w_68742}, 2));
}
// stem 67599
Value w11019(const Call& c) { (void)c;     Value x02_68827 = c[0]; Value y02_68828 = c[1]; Value x12_68829 = c[2]; Value y12_68830 = c[3]; Value w0_68831 = c[4]; Value w1_68832 = c[5]; 
return listed({listed({Value((num(x02_68827) - num(w0_68831))), y02_68828}), listed({Value((num(x12_68829) - num(w1_68832))), y12_68830}), listed({add(x12_68829, w1_68832), y12_68830}), listed({add(x02_68827, w0_68831), y02_68828})});
}
// L3 70884
Value f11271(Value l_70103, double w_70104, Value k_70105, Value c2_70097, Value x_70099, Value d_70095, double m3_70098, Value y_70100, Value K_70092) { 
(void)({ const Value t151625 = c2_70097; invoke(t151625, NM(180), SITE(102577), nullptr, uint32_t(0)); });
(void)({ const Value t151626 = l_70103; ({ const Value t151627[] = {Value(function(w11272, "", 2, {c2_70097, x_70099, d_70095, Value(m3_70098), y_70100}, 2))}; invoke(t151626, NM(21), SITE(102578), t151627, uint32_t(1)); }); });
(void)({ const double t151628 = w_70104; set(c2_70097, NM(183), Value(t151628), SITE(102579)); t151628; });
(void)({ const Value t151633 = ({ const Value t151629 = K_70092; ({ const Value t151630[] = {({ const Value t151631 = get(K_70092, NM(192), SITE(102580)); ({ const Value t151632[] = {k_70105}; invoke(t151631, NM(297), SITE(102581), t151632, uint32_t(1)); }); })}; invoke(t151629, NM(263), SITE(102582), t151630, uint32_t(1)); }); }); set(c2_70097, NM(179), t151633, SITE(102583)); t151633; });
(void)({ const Value t151634 = c2_70097; invoke(t151634, NM(184), SITE(102584), nullptr, uint32_t(0)); });
return undefined;
}
// set6 73446
Value w11506(const Call& c) { (void)c;     Value n3_71408 = c[0]; Value f3_71409 = c[1]; 
return ({ const Value t154834 = global(NM(175), SITE(104609)); ({ const Value t154835[] = {made(SHAPE(12), {n3_71408}), Value(function(w11507, "", 2, {f3_71409}, 2))}; invoke(t154834, NM(131), SITE(104610), t154835, uint32_t(2)); }); });
}
// function 74012
Value w11598(const Call& c) { (void)c;     Value __71811 = c[0]; Value j_71812 = c[1]; 
return ((equal(j_71812, Value(1.0)) || equal(j_71812, Value(4.0))) ? TX(1483) : TX(1482));
}
// angler 74453
Value w11678(const Call& c) { Globals& G = *now_; (void)c;     Value K_72172 = c[0]; Value q2_72173 = c[1]; Value T5_72174 = c[2]; 
Value P15_72175 = ({ const Value t156399[] = {K_72172, q2_72173, T5_72174}; call(G.straight2_2436, undefined, t156399, uint32_t(3)); });
(void)({ const Value t156400[] = {K_72172, q2_72173, made(SHAPE(1801), {TX(1614), Value((num(get(q2_72173, NM(78), SITE(105433))) - 5.0)), Value(5.4), TX(7924)})}; call(G.van_2450, undefined, t156400, uint32_t(3)); });
{ double j_72176 = 0.0;
for (; (j_72176 < 2.0); (j_72176 = (j_72176 + 1.0))) {
{
(void)({ const Value t156402 = K_72172; ({ const Value t156403[] = {({ Value t156404 = get(q2_72173, NM(78), SITE(105434)); add(t156404, Value((j_72176 * 2.4))); }), get(q2_72173, NM(139), SITE(105435)), ({ Obj* t156405 = object(3); copyInto(t156405, ({ const Value t156406 = K_72172; ({ const Value t156407[] = {({ Value t156408 = get(q2_72173, NM(141), SITE(105436)); add(t156408, Value(j_72176)); })}; invoke(t156406, NM(379), SITE(105437), t156407, uint32_t(1)); }); })); t156405->put(NM(104), Value(1.0)); t156405->put(NM(144), TX(107)); Value{t156405}; })}; invoke(t156402, NM(157), SITE(105438), t156403, uint32_t(3)); }); });
(void)({ const Value t156409 = P15_72175; ({ const Value t156410[] = {listed({listed({listed({Value(((j_72176 * 2.4) + 0.34)), Value(0.8)}), listed({Value(((j_72176 * 2.4) + 0.5)), Value((2.6 + (0.2 * j_72176)))}), listed({Value(((j_72176 * 2.4) + 0.72)), Value((4.1 + (0.2 * j_72176)))})})}), get(T5_72174, NM(269), SITE(105439)), Value(1.0)}; invoke(t156409, NM(276), SITE(105440), t156410, uint32_t(3)); }); });
}
} }
(void)({ const Value t156411 = P15_72175; ({ const Value t156412[] = {Value((-1.4)), Value(0.0), Value(0.7), Value(0.4), ({ const Value t156413 = T5_72174; ({ const Value t156414[] = {listed({Value(70.0), Value(120.0), Value(160.0)})}; invoke(t156413, NM(182), SITE(105441), t156414, uint32_t(1)); }); })}; invoke(t156411, NM(113), SITE(105442), t156412, uint32_t(5)); }); });
return undefined;
}
// church 74900
Value w11733(const Call& c) { Globals& G = *now_; (void)c;     Value K_72468 = c[0]; Value i_72469 = c[1]; Value T5_72470 = c[2]; 
if (!truthy(({ const Value t157239[] = {K_72468, i_72469, Value((-18.0)), Value(18.0)}; call(G.wide2_2457, undefined, t157239, uint32_t(4)); }))) {
return undefined;
}
Value w_72471 = ({ const Value t157240 = T5_72470; ({ const Value t157241[] = {listed({Value(234.0), Value(230.0), Value(218.0)})}; invoke(t157240, NM(270), SITE(106010), t157241, uint32_t(1)); }); }); Value roof5_72472 = ({ const Value t157242 = T5_72470; ({ const Value t157243[] = {listed({Value(112.0), Value(84.0), Value(74.0)})}; invoke(t157242, NM(270), SITE(106011), t157243, uint32_t(1)); }); }); Value P15_72473 = ({ const Value t157244[] = {K_72468, i_72469, T5_72470}; call(G.at6_2456, undefined, t157244, uint32_t(3)); }); Value lit7_72474 = ({ const Value t157245[] = {K_72468, get(i_72469, NM(137), SITE(106012))}; call(G.inside5_2455, undefined, t157245, uint32_t(2)); });
(void)({ const Value t157246 = P15_72473; ({ const Value t157247[] = {Value((-8.0)), Value(0.0), Value(13.0), Value(4.6), w_72471}; invoke(t157246, NM(113), SITE(106013), t157247, uint32_t(5)); }); });
(void)({ const Value t157248 = P15_72473; ({ const Value t157249[] = {listed({listed({Value((-8.5)), Value(4.5)}), listed({Value((-7.4)), Value(8.0)}), listed({Value(4.6), Value(8.0)}), listed({Value(5.4), Value(4.5)})}), roof5_72472}; invoke(t157248, NM(275), SITE(106014), t157249, uint32_t(2)); }); });
for (Walk t157250(listed({Value((-6.6)), Value((-3.8)), Value((-1.0)), Value(1.8)})); t157250.next();) { Value x_72475 = t157250.now();
(void)({ const Value t157251 = P15_72473; ({ const Value t157252[] = {listed({listed({x_72475, Value(1.3)}), listed({x_72475, Value(3.0)}), listed({add(x_72475, Value(0.5)), Value(3.7)}), listed({add(x_72475, Value(1.0)), Value(3.0)}), listed({add(x_72475, Value(1.0)), Value(1.3)})}), ({ const Value t157253 = T5_72470; ({ const Value t157254[] = {listed({Value(72.0), Value(96.0), Value(110.0)})}; invoke(t157253, NM(270), SITE(106015), t157254, uint32_t(1)); }); })}; invoke(t157251, NM(275), SITE(106016), t157252, uint32_t(2)); }); });
if (less(lit7_72474, Value(0.02), 1)) { (void)({ const Value t157255 = P15_72473; ({ const Value t157256[] = {listed({listed({x_72475, Value(1.3)}), listed({x_72475, Value(3.0)}), listed({add(x_72475, Value(0.5)), Value(3.7)}), listed({add(x_72475, Value(1.0)), Value(3.0)}), listed({add(x_72475, Value(1.0)), Value(1.3)})}), ({ const Value t157257 = K_72468; ({ const Value t157258[] = {G.WARM12_2425, Value((0.8 * num(lit7_72474)))}; invoke(t157257, NM(263), SITE(106017), t157258, uint32_t(2)); }); }), Value(false)}; invoke(t157255, NM(275), SITE(106018), t157256, uint32_t(3)); }); });
 }
}
(void)({ const Value t157259 = P15_72473; ({ const Value t157260[] = {Value(4.6), Value(0.0), Value(3.8), Value(9.6), w_72471}; invoke(t157259, NM(113), SITE(106019), t157260, uint32_t(5)); }); });
(void)({ const Value t157261 = P15_72473; ({ const Value t157262[] = {listed({listed({Value(4.2), Value(9.5)}), listed({Value(6.5), Value(14.6)}), listed({Value(8.8), Value(9.5)})}), roof5_72472}; invoke(t157261, NM(275), SITE(106020), t157262, uint32_t(2)); }); });
(void)({ const Value t157263 = P15_72473; ({ const Value t157264[] = {listed({listed({listed({Value(6.5), Value(14.6)}), listed({Value(6.5), Value(16.2)})}), listed({listed({Value(6.0), Value(15.6)}), listed({Value(7.0), Value(15.6)})})}), get(T5_72470, NM(49), SITE(106021)), Value(1.0)}; invoke(t157263, NM(276), SITE(106022), t157264, uint32_t(3)); }); });
(void)({ const Value t157265 = P15_72473; ({ const Value t157266[] = {Value(5.7), Value(0.0), Value(1.6), Value(2.6), ({ const Value t157267 = T5_72470; ({ const Value t157268[] = {listed({Value(110.0), Value(74.0), Value(54.0)})}; invoke(t157267, NM(270), SITE(106023), t157268, uint32_t(1)); }); })}; invoke(t157265, NM(113), SITE(106024), t157266, uint32_t(5)); }); });
(void)({ const Value t157269 = P15_72473; ({ const Value t157270[] = {listed({listed({Value(5.9), Value(6.4)}), listed({Value(5.9), Value(7.8)}), listed({Value(6.5), Value(8.5)}), listed({Value(7.1), Value(7.8)}), listed({Value(7.1), Value(6.4)})}), ({ const Value t157271 = T5_72470; ({ const Value t157272[] = {listed({Value(64.0), Value(62.0), Value(62.0)})}; invoke(t157271, NM(270), SITE(106025), t157272, uint32_t(1)); }); })}; invoke(t157269, NM(275), SITE(106026), t157270, uint32_t(2)); }); });
(void)({ double t157273 = (num(get(i_72469, NM(78), SITE(106027))) - 12.0); Value t157274 = add(get(i_72469, NM(139), SITE(106028)), Value(2.0)); Value t157275 = get(i_72469, NM(137), SITE(106029)); f2757(K_72468, TX(8142), Value(t157273), t157274, Value(14.0), t157275, get(T5_72470, NM(270), SITE(106030)), undefined, undefined); });
(void)({ const Value t157276[] = {K_72468, ({ const Value t157277[] = {K_72468, get(i_72469, NM(137), SITE(106031)), Value(0.8)}; call(G.day10_2419, undefined, t157277, uint32_t(3)); }), Value(function(w11734, "", 0, {K_72468, i_72469}, 2))}; call(G.show_2421, undefined, t157276, uint32_t(3)); });
return undefined;
}
// tube4 76601
Value w11901(const Call& c) { Globals& G = *now_; (void)c;     Value K_73193 = c[0]; Value P15_73194 = c[1]; Value l_73195 = c[2]; Value col_73196 = c[3]; Value t159455 = c[4]; if (t159455.undef()) t159455 = Value(1.3); Value w_73197 = t159455; Value t159456 = c[5]; if (t159456.undef()) t159456 = Value(1.0); Value on13_73198 = t159456; 
for (Walk t159457(l_73195); t159457.next();) { Value q2_73201 = t159457.now();
(void)({ const Value t159458[] = {get(K_73193, NM(160), SITE(107439)), ({ const Value t159459 = q2_73201; ({ const Value t159460[] = {Value(function(w11902, "", 1, {P15_73194}, 2))}; invoke(t159459, NM(16), SITE(107440), t159460, uint32_t(1)); }); })}; call(G.strung_457, undefined, t159458, uint32_t(2)); });
}
double n3_73199 = (num(get(get(K_73193, NM(192), SITE(107441)), NM(224), SITE(107442))) * num(on13_73198)); Value b_73200 = ({ const Value t159461[] = {Value(n3_73199), Value(0.02), Value(0.4)}; call(G.ease_259, undefined, t159461, uint32_t(3)); });
if ((n3_73199 > 0.02)) {
(void)({ const Value t159462 = P15_73194; ({ const Value t159463[] = {l_73195, ({ const Value t159464 = K_73193; ({ const Value t159465[] = {col_73196, Value((0.26 * n3_73199))}; invoke(t159464, NM(263), SITE(107443), t159465, uint32_t(2)); }); }), Value((num(w_73197) * 3.4))}; invoke(t159462, NM(276), SITE(107444), t159463, uint32_t(3)); }); });
}
(void)({ const Value t159466 = P15_73194; ({ const Value t159467[] = {l_73195, ({ const Value t159468 = K_73193; ({ const Value t159469[] = {({ const Value t159470 = K_73193; ({ const Value t159471[] = {({ const Value t159472 = K_73193; ({ const Value t159473[] = {({ const Value t159474 = get(K_73193, NM(192), SITE(107445)); ({ const Value t159475[] = {col_73196}; invoke(t159474, NM(297), SITE(107446), t159475, uint32_t(1)); }); }), get(get(K_73193, NM(192), SITE(107447)), NM(79), SITE(107448)), Value(0.28)}; invoke(t159472, NM(264), SITE(107449), t159473, uint32_t(3)); }); }), ({ const Value t159476 = K_73193; ({ const Value t159477[] = {col_73196, G.WHITE13_2503, Value(0.35)}; invoke(t159476, NM(264), SITE(107450), t159477, uint32_t(3)); }); }), b_73200}; invoke(t159470, NM(264), SITE(107451), t159471, uint32_t(3)); }); }), Value((1.0 - ((num(b_73200) * 0.65) * (1.0 - n3_73199))))}; invoke(t159468, NM(263), SITE(107452), t159469, uint32_t(2)); }); }), w_73197}; invoke(t159466, NM(276), SITE(107453), t159467, uint32_t(3)); }); });
return undefined;
}
// waterfall 77561
Value w11972(const Call& c) { Globals& G = *now_; (void)c;     Value K_73538 = c[0]; Value i_73539 = c[1]; Value T5_73540 = c[2]; 
const Value t160071 = T5_73540; needObject(t160071); Value r_73541 = get(t160071, NM(158), SITE(107742)); Value P15_73542 = ({ const Value t160072[] = {K_73538, get(T5_73540, NM(114), SITE(107743)), add(get(T5_73540, NM(8), SITE(107744)), Value(1.0)), get(T5_73540, NM(265), SITE(107745)), get(T5_73540, NM(49), SITE(107746))}; call(G.pen5_2513, undefined, t160072, uint32_t(5)); }); const Value t160073 = K_73538; needObject(t160073); Value c2_73543 = get(t160073, NM(160), SITE(107747)); Value css12_73544 = get(t160073, NM(263), SITE(107748)); Value L3_73545 = get(t160073, NM(192), SITE(107749)); Value time_73546 = get(t160073, NM(154), SITE(107750)); double H6_73547 = (24.0 + (12.0 * num(({ const Value t160074[] = {Value(1.0)}; call(r_73541, undefined, t160074, uint32_t(1)); })))); Value st4_73548 = listed({Value(0.0), Value((0.3 + (0.08 * num(({ const Value t160075[] = {Value(2.0)}; call(r_73541, undefined, t160075, uint32_t(1)); }))))), Value((0.62 + (0.08 * num(({ const Value t160076[] = {Value(3.0)}; call(r_73541, undefined, t160076, uint32_t(1)); }))))), Value(1.0)}); double W9_73549 = (30.0 + (12.0 * num(({ const Value t160077[] = {Value(4.0)}; call(r_73541, undefined, t160077, uint32_t(1)); })))); Value face5_73550 = ({ const Value t160078 = T5_73540; ({ const Value t160079[] = {listed({Value(92.0), Value(88.0), Value(78.0)})}; invoke(t160078, NM(270), SITE(107751), t160079, uint32_t(1)); }); }); Value wood4_73551 = ({ const Value t160080 = T5_73540; ({ const Value t160081[] = {listed({Value(69.0), Value(85.0), Value(52.0)})}; invoke(t160080, NM(270), SITE(107752), t160081, uint32_t(1)); }); }); Value wood22_73552 = ({ const Value t160082 = T5_73540; ({ const Value t160083[] = {listed({Value(86.0), Value(104.0), Value(63.0)})}; invoke(t160082, NM(270), SITE(107753), t160083, uint32_t(1)); }); }); Value out10_73553 = listed({listed({Value(((-W9_73549) * 1.5)), Value((-1.0))})}); double full_73554 = (0.6 + (0.4 * num(get(get(K_73538, NM(151), SITE(107754)), NM(520), SITE(107755)))));
{ double e_73557 = 0.0;
for (; (e_73557 <= 12.0); (e_73557 = (e_73557 + 1.0))) {
{
double u_73558 = (((e_73557 / 12.0) * 2.0) - 1.0);
(void)({ const Value t160085 = out10_73553; ({ const Value t160086[] = {listed({Value(((u_73558 * W9_73549) * (1.25 - (0.3 * (1.0 - std::fabs(u_73558)))))), Value(((H6_73547 * Jpow(Jmax(0.02, (1.0 - Jpow(std::fabs(u_73558), 3.0))), 0.8)) * (1.0 + (0.1 * (num(({ const Value t160087[] = {Value((10.0 + e_73557))}; call(r_73541, undefined, t160087, uint32_t(1)); })) - 0.5)))))})}; invoke(t160085, NM(2), SITE(107756), t160086, uint32_t(1)); }); });
}
} }
(void)({ const Value t160088 = out10_73553; ({ const Value t160089[] = {listed({Value((W9_73549 * 1.5)), Value((-1.0))})}; invoke(t160088, NM(2), SITE(107757), t160089, uint32_t(1)); }); });
(void)({ const double t160090 = 0.8; set(get(K_73538, NM(160), SITE(107758)), NM(183), Value(t160090), SITE(107759)); t160090; });
(void)({ const Value t160091 = P15_73542; ({ const Value t160092[] = {out10_73553, face5_73550}; invoke(t160091, NM(275), SITE(107760), t160092, uint32_t(2)); }); });
{ double e_73559 = 0.0;
for (; (e_73559 < 9.0); (e_73559 = (e_73559 + 1.0))) {
{
double a2_73560 = (((num(({ const Value t160094[] = {Value((30.0 + e_73559))}; call(r_73541, undefined, t160094, uint32_t(1)); })) - 0.5) * W9_73549) * 1.7); double h4_73561 = (H6_73547 * (0.2 + (0.5 * num(({ const Value t160095[] = {Value((40.0 + e_73559))}; call(r_73541, undefined, t160095, uint32_t(1)); })))));
(void)({ const Value t160096 = P15_73542; ({ const Value t160097[] = {listed({listed({listed({Value(a2_73560), Value(h4_73561)}), listed({Value((a2_73560 + (1.5 * (num(({ const Value t160098[] = {Value((50.0 + e_73559))}; call(r_73541, undefined, t160098, uint32_t(1)); })) - 0.5)))), Value((h4_73561 - (H6_73547 * 0.2)))})})}), ({ const Value t160099[] = {G.BLACK11_2505, Value(0.28)}; call(css12_73544, undefined, t160099, uint32_t(2)); }), Value(1.0)}; invoke(t160096, NM(276), SITE(107761), t160097, uint32_t(3)); }); });
}
} }
{ double e_73562 = 0.0;
for (; (e_73562 < 15.0); (e_73562 = (e_73562 + 1.0))) {
{
double u_73563 = (((e_73562 / 14.0) * 2.0) - 1.0); Value b_73564 = element(out10_73553, (1.0 + Jround(((u_73563 + 1.0) * 6.0))));
if ((std::fabs(num(element(b_73564, 0.0))) < 3.4)) {
continue;
}
(void)({ const Value t160101 = P15_73542; ({ const Value t160102[] = {({ const Value t160103[] = {({ Value t160104 = get(i_73539, NM(137), SITE(107762)); add(t160104, Value(e_73562)); }), element(b_73564, 0.0), Value((Jmax(1.5, num(element(b_73564, 1.0))) + 0.6)), Value((3.0 + (2.0 * num(({ const Value t160105[] = {Value((60.0 + e_73562))}; call(r_73541, undefined, t160105, uint32_t(1)); }))))), Value((1.8 + (1.6 * num(({ const Value t160106[] = {Value((80.0 + e_73562))}; call(r_73541, undefined, t160106, uint32_t(1)); }))))), Value(11.0), Value(0.3)}; call(G.blob2_2527, undefined, t160103, uint32_t(7)); }), (truthy(double(i32(e_73562) & i32(1.0))) ? wood4_73551 : wood22_73552), Value(false)}; invoke(t160101, NM(275), SITE(107763), t160102, uint32_t(3)); }); });
}
} }
Value x02_73555 = ({ const Value t160107 = listed({Value(0.0), Value((-1.4)), Value(1.2)}); ({ const Value t160108[] = {Value(function(w11973, "", 2, {r_73541}, 2))}; invoke(t160107, NM(16), SITE(107764), t160108, uint32_t(1)); }); }); Value w_73556 = listed({Value(3.2), Value(4.4), Value(6.0)});
{ double e_73567 = 0.0;
for (; (e_73567 < 3.0); (e_73567 = (e_73567 + 1.0))) {
{
Value a2_73568 = element(x02_73555, e_73567); double top3_73569 = ((H6_73547 * (1.0 - num(element(st4_73548, e_73567)))) - 0.3); double bot_73570 = Jmax(0.0, (H6_73547 * (1.0 - num(element(st4_73548, (e_73567 + 1.0)))))); double q2_73571 = (num(element(w_73556, e_73567)) * full_73554);
(void)({ const Value t160110 = P15_73542; ({ const Value t160111[] = {listed({listed({Value((num(a2_73568) - (q2_73571 * 0.42))), Value(top3_73569)}), listed({add(a2_73568, Value((q2_73571 * 0.42))), Value(top3_73569)}), listed({add(a2_73568, Value((q2_73571 * 0.56))), Value(bot_73570)}), listed({Value((num(a2_73568) - (q2_73571 * 0.56))), Value(bot_73570)})}), ({ const Value t160112[] = {({ const Value t160113 = K_73538; ({ const Value t160114[] = {get(L3_73545, NM(303), SITE(107765)), G.WHITE13_2503, Value((0.3 + (0.5 * num(get(L3_73545, NM(293), SITE(107766))))))}; invoke(t160113, NM(264), SITE(107767), t160114, uint32_t(3)); }); }), Value(0.92)}; call(css12_73544, undefined, t160112, uint32_t(2)); }), Value(false)}; invoke(t160110, NM(275), SITE(107768), t160111, uint32_t(3)); }); });
Value l_73572 = Value(array());
{ double g_73573 = 0.0;
for (; (g_73573 < 7.0); (g_73573 = (g_73573 + 1.0))) {
{
double u_73574 = (((g_73573 + 0.5) / 7.0) - 0.5); double v_73575 = Jmod(num(({ double t160117 = (num(time_73546) * 0.55); add(Value(t160117), ({ const Value t160116[] = {Value(g_73573), Value(e_73567)}; call(G.hash_260, undefined, t160116, uint32_t(2)); })); })), 1.0);
(void)({ const Value t160118 = l_73572; ({ const Value t160119[] = {listed({listed({add(a2_73568, Value(((u_73574 * q2_73571) * 0.9))), ({ const Value t160120[] = {Value(top3_73569), Value(bot_73570), Value(v_73575)}; call(G.mix3_257, undefined, t160120, uint32_t(3)); })}), listed({add(a2_73568, Value((u_73574 * q2_73571))), ({ const Value t160121[] = {Value(top3_73569), Value(bot_73570), Value(Jmin(1.0, (v_73575 + 0.22)))}; call(G.mix3_257, undefined, t160121, uint32_t(3)); })})})}; invoke(t160118, NM(2), SITE(107769), t160119, uint32_t(1)); }); });
}
} }
(void)({ const Value t160122 = P15_73542; ({ const Value t160123[] = {l_73572, ({ const Value t160124[] = {({ const Value t160125 = K_73538; ({ const Value t160126[] = {get(L3_73545, NM(303), SITE(107770)), ({ const Value t160127 = face5_73550; !truthy(t160127) ? t160127 : get(L3_73545, NM(79), SITE(107771)); }), Value(0.3)}; invoke(t160125, NM(264), SITE(107772), t160126, uint32_t(3)); }); }), Value(0.4)}; call(css12_73544, undefined, t160124, uint32_t(2)); }), Value(0.8)}; invoke(t160122, NM(276), SITE(107773), t160123, uint32_t(3)); }); });
(void)({ const Value t160128 = P15_73542; ({ const Value t160129[] = {({ const Value t160130[] = {({ double t160131 = e_73567; add(Value(t160131), get(i_73539, NM(137), SITE(107774))); }), a2_73568, Value((bot_73570 + 0.1)), Value((q2_73571 * 0.8)), Value(0.55), Value(11.0), Value(0.4)}; call(G.blob2_2527, undefined, t160130, uint32_t(7)); }), ({ const Value t160132[] = {({ const Value t160133 = K_73538; ({ const Value t160134[] = {get(L3_73545, NM(303), SITE(107775)), G.WHITE13_2503, Value((0.4 + (0.4 * num(get(L3_73545, NM(293), SITE(107776))))))}; invoke(t160133, NM(264), SITE(107777), t160134, uint32_t(3)); }); }), Value(0.75)}; call(css12_73544, undefined, t160132, uint32_t(2)); }), Value(false)}; invoke(t160128, NM(275), SITE(107778), t160129, uint32_t(3)); }); });
if ((e_73567 < 2.0)) {
{
(void)({ const Value t160135 = P15_73542; ({ const Value t160136[] = {({ const Value t160137[] = {({ double t160138 = (e_73567 * 7.0); add(Value(t160138), get(i_73539, NM(137), SITE(107779))); }), Value(((num(a2_73568) - q2_73571) - 2.2)), Value((bot_73570 + 0.4)), Value(2.4), Value(1.2), Value(9.0), Value(0.3)}; call(G.blob2_2527, undefined, t160137, uint32_t(7)); }), wood4_73551, Value(false)}; invoke(t160135, NM(275), SITE(107780), t160136, uint32_t(3)); }); });
(void)({ const Value t160139 = P15_73542; ({ const Value t160140[] = {({ const Value t160141[] = {({ double t160142 = (e_73567 * 9.0); add(Value(t160142), get(i_73539, NM(137), SITE(107781))); }), add(add(a2_73568, Value(q2_73571)), Value(2.0)), Value((bot_73570 + 0.3)), Value(2.0), Value(1.0), Value(9.0), Value(0.3)}; call(G.blob2_2527, undefined, t160141, uint32_t(7)); }), wood22_73552, Value(false)}; invoke(t160139, NM(275), SITE(107782), t160140, uint32_t(3)); }); });
}
}
}
} }
{ double e_73576 = 0.0;
for (; (e_73576 < 4.0); (e_73576 = (e_73576 + 1.0))) {
{
Value u_73577 = f61(time_73546, 0.07, e_73576, Value(4.0), undefined);
(void)({ const Value t160147 = ({ const Value t160144[] = {({ const Value t160145 = K_73538; ({ const Value t160146[] = {get(L3_73545, NM(303), SITE(107783)), G.WHITE13_2503, Value((0.5 * num(get(L3_73545, NM(293), SITE(107784)))))}; invoke(t160145, NM(264), SITE(107785), t160146, uint32_t(3)); }); }), Value((0.2 * std::sin((num(u_73577) * M_PI))))}; call(css12_73544, undefined, t160144, uint32_t(2)); }); set(c2_73543, NM(27), t160147, SITE(107786)); t160147; });
(void)({ const Value t160148 = c2_73543; invoke(t160148, NM(180), SITE(107787), nullptr, uint32_t(0)); });
(void)({ const Value t160149 = c2_73543; ({ const Value t160150[] = {({ const Value t160151 = P15_73542; ({ const Value t160152[] = {({ Value t160153 = add(element(x02_73555, 2.0), Value(2.0)); add(t160153, Value((num(u_73577) * 9.0))); })}; invoke(t160151, NM(114), SITE(107788), t160152, uint32_t(1)); }); }), ({ const Value t160154 = P15_73542; ({ const Value t160155[] = {Value((1.5 + (num(u_73577) * 5.0)))}; invoke(t160154, NM(271), SITE(107789), t160155, uint32_t(1)); }); }), Value(({ double t160156 = (3.0 + (num(u_73577) * 6.0)); (t160156 * num(get(T5_73540, NM(265), SITE(107790)))); })), Value(({ double t160157 = (2.0 + (num(u_73577) * 3.0)); (t160157 * num(get(T5_73540, NM(265), SITE(107791)))); })), Value(0.0), Value(0.0), Value(G.TAU40_2502)}; invoke(t160149, NM(181), SITE(107792), t160150, uint32_t(7)); }); });
(void)({ const Value t160158 = c2_73543; invoke(t160158, NM(182), SITE(107793), nullptr, uint32_t(0)); });
}
} }
{ double e_73578 = 0.0;
for (; (e_73578 < 7.0); (e_73578 = (e_73578 + 1.0))) {
(void)({ const Value t160160 = P15_73542; ({ const Value t160161[] = {({ const Value t160162[] = {({ double t160163 = (e_73578 + 40.0); add(Value(t160163), get(i_73539, NM(137), SITE(107794))); }), Value((((((e_73578 / 6.0) * 2.0) - 1.0) * W9_73549) * 1.15)), Value(0.8), Value((4.0 + (2.0 * num(({ const Value t160164[] = {Value((90.0 + e_73578))}; call(r_73541, undefined, t160164, uint32_t(1)); }))))), add(Value(1.8), ({ const Value t160165[] = {Value((100.0 + e_73578))}; call(r_73541, undefined, t160165, uint32_t(1)); })), Value(11.0), Value(0.3)}; call(G.blob2_2527, undefined, t160162, uint32_t(7)); }), (truthy(double(i32(e_73578) & i32(1.0))) ? wood22_73552 : wood4_73551), Value(false)}; invoke(t160160, NM(275), SITE(107795), t160161, uint32_t(3)); }); });
} }
return undefined;
}
// dogs 78370
Value w12027(const Call& c) { Globals& G = *now_; (void)c;     Value K_74119 = c[0]; Value q2_74120 = c[1]; Value T5_74121 = c[2]; 
const Value t161980 = T5_74121; needObject(t161980); Value r_74122 = get(t161980, NM(158), SITE(108975)); Value m3_74123 = get(t161980, NM(265), SITE(108976)); double n3_74124 = (1.0 + double(i32((num(({ const Value t161981[] = {Value(1.0)}; call(r_74122, undefined, t161981, uint32_t(1)); })) * 2.0)) | i32(0.0))); Value P15_74125 = ({ const Value t161982[] = {K_74119, get(T5_74121, NM(7), SITE(108977)), get(T5_74121, NM(8), SITE(108978)), m3_74123, get(T5_74121, NM(269), SITE(108979))}; call(G.pen5_2513, undefined, t161982, uint32_t(5)); }); Value f3_74126 = get(T5_74121, NM(182), SITE(108980));
{ double j_74127 = 0.0;
for (; (j_74127 < n3_74124); (j_74127 = (j_74127 + 1.0))) {
{
double u_74128 = Jmod(double(i32(({ double t161985 = (num(({ const Value t161984[] = {Value(8.0)}; call(r_74122, undefined, t161984, uint32_t(1)); })) * 3.0); (t161985 + j_74127); })) | i32(0.0)), 3.0); Value c0_74129 = element(listed({listed({Value(186.0), Value(144.0), Value(92.0)}), listed({Value(84.0), Value(70.0), Value(58.0)}), listed({Value(206.0), Value(196.0), Value(176.0)})}), u_74128);
if (less(({ const Value t161986[] = {Value((3.0 + j_74127))}; call(r_74122, undefined, t161986, uint32_t(1)); }), Value(0.5), 0)) {
{
double a2_74130 = (j_74127 * 1.6);
(void)({ const Value t161987 = P15_74125; ({ const Value t161988[] = {listed({listed({Value((a2_74130 - 0.5)), Value(0.02)}), listed({Value((a2_74130 - 0.5)), Value(0.34), Value((a2_74130 - 0.1)), Value(0.34)}), listed({Value((a2_74130 + 0.3)), Value(0.32), Value((a2_74130 + 0.38)), Value(0.02)})}), ({ const Value t161989[] = {c0_74129}; call(f3_74126, undefined, t161989, uint32_t(1)); })}; invoke(t161987, NM(513), SITE(108981), t161988, uint32_t(2)); }); });
(void)({ const Value t161990 = P15_74125; ({ const Value t161991[] = {listed({listed({Value((a2_74130 + 0.3)), Value(0.04)}), listed({Value((a2_74130 + 0.4)), Value(0.26), Value((a2_74130 + 0.6)), Value(0.16)}), listed({Value((a2_74130 + 0.74)), Value(0.06)}), listed({Value((a2_74130 + 0.6)), Value(0.0)})}), ({ const Value t161992[] = {c0_74129}; call(f3_74126, undefined, t161992, uint32_t(1)); })}; invoke(t161990, NM(513), SITE(108982), t161991, uint32_t(2)); }); });
(void)({ const Value t161993 = P15_74125; ({ const Value t161994[] = {listed({listed({listed({Value((a2_74130 - 0.48)), Value(0.06)}), listed({Value((a2_74130 - 0.84)), Value((0.1 + (0.05 * std::sin(({ double t161995 = (num(get(K_74119, NM(154), SITE(108983))) * 2.0); (t161995 + j_74127); })))))})})}), ({ const Value t161996[] = {c0_74129}; call(f3_74126, undefined, t161996, uint32_t(1)); }), Value(Jmax(1.1, (0.07 * num(m3_74123))))}; invoke(t161993, NM(276), SITE(108984), t161994, uint32_t(3)); }); });
}
} else {
{
double w_74131 = ({ double t161998 = (num(get(K_74119, NM(154), SITE(108985))) * 0.2); (t161998 + (num(({ const Value t161997[] = {Value(5.0)}; call(r_74122, undefined, t161997, uint32_t(1)); })) * 9.0)); });
(void)({ const Value t161999 = K_74119; ({ const Value t162000[] = {TX(841), ({ Value t162001 = add(get(q2_74120, NM(78), SITE(108986)), Value((std::sin(w_74131) * 3.0))); add(t162001, Value((j_74127 * 1.4))); }), get(q2_74120, NM(139), SITE(108987)), made(SHAPE(427), {Value(((std::cos(w_74131) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K_74119, NM(154), SITE(108988))) * 5.0)), element(listed({TX(8188), TX(8189), TX(8190)}), u_74128), Value((num(get(K_74119, NM(154), SITE(108989))) * 5.0))})}; invoke(t161999, NM(1087), SITE(108990), t162000, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// buffaloking 78451
Value w12034(const Call& c) { Globals& G = *now_; (void)c;     Value K_74196 = c[0]; Value q2_74197 = c[1]; Value T5_74198 = c[2]; 
(void)({ const Value t162153 = K_74196; ({ const Value t162154[] = {TX(1437), get(q2_74197, NM(78), SITE(109095)), get(q2_74197, NM(139), SITE(109096)), made(SHAPE(1839), {Value(1.0), Value(0.1), TX(8205), get(K_74196, NM(154), SITE(109097)), TX(8206)})}; invoke(t162153, NM(1087), SITE(109098), t162154, uint32_t(4)); }); });
Value P15_74199 = ({ const Value t162155[] = {K_74196, get(T5_74198, NM(7), SITE(109099)), get(T5_74198, NM(8), SITE(109100)), get(T5_74198, NM(265), SITE(109101)), get(T5_74198, NM(269), SITE(109102))}; call(G.pen5_2513, undefined, t162155, uint32_t(5)); });
(void)({ const Value t162156 = P15_74199; ({ const Value t162157[] = {listed({listed({Value((-0.5)), Value(1.42)}), listed({Value(0.0), Value(1.6), Value(0.5), Value(1.42)}), listed({Value(0.4), Value(0.8)}), listed({Value((-0.4)), Value(0.8)})}), ({ const Value t162158 = T5_74198; ({ const Value t162159[] = {listed({Value(192.0), Value(58.0), Value(62.0)})}; invoke(t162158, NM(182), SITE(109103), t162159, uint32_t(1)); }); })}; invoke(t162156, NM(513), SITE(109104), t162157, uint32_t(2)); }); });
(void)({ const Value t162160 = P15_74199; ({ const Value t162161[] = {listed({listed({Value(0.7), Value(1.3)}), listed({Value(0.8), Value(0.8), Value(1.2), Value(0.9)})}), null, ({ const Value t162162 = T5_74198; ({ const Value t162163[] = {listed({Value(240.0), Value(180.0), Value(60.0)})}; invoke(t162162, NM(182), SITE(109105), t162163, uint32_t(1)); }); })}; invoke(t162160, NM(513), SITE(109106), t162161, uint32_t(3)); }); });
{ double e_74200 = 0.0;
for (; (e_74200 < 5.0); (e_74200 = (e_74200 + 1.0))) {
(void)({ const Value t162165 = K_74196; ({ const Value t162166[] = {({ Value t162168 = get(q2_74197, NM(78), SITE(109107)); add(t162168, ({ Value t162167 = listed({Value((-3.0)), Value((-2.0)), Value(2.4), Value(3.3), Value(4.2)}); element(t162167, e_74200); })); }), Value((num(get(q2_74197, NM(139), SITE(109108))) - 0.5)), ({ Obj* t162169 = object(5); copyInto(t162169, ({ const Value t162170 = K_74196; ({ const Value t162171[] = {({ Value t162172 = get(q2_74197, NM(141), SITE(109109)); add(t162172, Value(e_74200)); })}; invoke(t162170, NM(379), SITE(109110), t162171, uint32_t(1)); }); })); t162169->put(NM(145), Value(((e_74200 < 2.0) ? 1.0 : (-1.0)))); t162169->put(NM(144), ((e_74200 == 3.0) ? TX(70) : TX(1291))); t162169->put(NM(58), ((e_74200 == 3.0) ? TX(950) : ({ 0.0; undefined; }))); t162169->put(NM(164), Value(((e_74200 == 4.0) ? 0.66 : 1.0))); Value{t162169}; })}; invoke(t162165, NM(157), SITE(109111), t162166, uint32_t(3)); }); });
} }
return undefined;
}
// roof5 80028
Value f12114(double a2_74768, double w_74769, double y_74770, double h4_74771, Value P15_74758, Value green4_74761, Value T5_74757) { 
(void)({ const Value t163757 = P15_74758; ({ const Value t163758[] = {listed({listed({Value((a2_74768 - w_74769)), Value((y_74770 + 0.5))}), listed({Value((a2_74768 - (w_74769 * 0.9))), Value(y_74770), Value((a2_74768 - (w_74769 * 0.74))), Value((y_74770 + h4_74771))}), listed({Value((a2_74768 + (w_74769 * 0.74))), Value((y_74770 + h4_74771))}), listed({Value((a2_74768 + (w_74769 * 0.9))), Value(y_74770), Value((a2_74768 + w_74769)), Value((y_74770 + 0.5))}), listed({Value((a2_74768 + (w_74769 * 0.88))), Value((y_74770 - 0.3))}), listed({Value((a2_74768 - (w_74769 * 0.88))), Value((y_74770 - 0.3))})}), green4_74761}; invoke(t163757, NM(513), SITE(110159), t163758, uint32_t(2)); }); });
for (Walk t163759(listed({Value((-1.0)), Value(1.0)})); t163759.next();) { Value d_74772 = t163759.now();
(void)({ const Value t163760 = P15_74758; ({ const Value t163761[] = {listed({listed({Value((a2_74768 + ((num(d_74772) * w_74769) * 0.7))), Value((y_74770 + h4_74771))}), listed({Value((a2_74768 + ((num(d_74772) * w_74769) * 0.5))), Value(((y_74770 + h4_74771) + 1.2)), Value((a2_74768 + ((num(d_74772) * w_74769) * 0.3))), Value(((y_74770 + h4_74771) + 0.5))}), listed({Value((a2_74768 + ((num(d_74772) * w_74769) * 0.16))), Value((y_74770 + h4_74771)), Value((a2_74768 + ((num(d_74772) * w_74769) * 0.1))), Value(((y_74770 + h4_74771) + 0.7))})}), null, ({ const Value t163762 = T5_74757; ({ const Value t163763[] = {listed({Value(214.0), Value(120.0), Value(70.0)})}; invoke(t163762, NM(270), SITE(110160), t163763, uint32_t(1)); }); })}; invoke(t163760, NM(513), SITE(110161), t163761, uint32_t(3)); }); });
}
(void)({ const Value t163764 = P15_74758; ({ const Value t163765[] = {Value(a2_74768), Value(((y_74770 + h4_74771) + 0.7)), Value(0.32), ({ const Value t163766 = T5_74757; ({ const Value t163767[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; invoke(t163766, NM(270), SITE(110162), t163767, uint32_t(1)); }); })}; invoke(t163764, NM(262), SITE(110163), t163765, uint32_t(4)); }); });
return undefined;
}
// function 80071
Value w12117(const Call& c) { (void)c;     Value a2_74793 = c[0]; 
return listed({a2_74793, Value(4.4)});
}
// function 80312
Value w12140(const Call& c) { (void)c;     Value __74989 = c[0]; Value e_74990 = c[1]; 
return listed({listed({Value(((-19.0) + (num(e_74990) * 2.92))), Value(0.0)}), listed({Value(((-19.0) + (num(e_74990) * 2.92))), Value(2.6)})});
}
// function 80530
Value w12162(const Call& c) { (void)c;   const Value q2_75151 = c.fn->held_()[0]; const Value K_75150 = c.fn->held_()[1];  Value X_75152 = c[0]; 
return (less(get(q2_75151, NM(139), SITE(110819)), Value(52.0), 0) ? ({ const Value t164904 = get(K_75150, NM(150), SITE(110814)); ({ const Value t164905[] = {X_75152}; invoke(t164904, NM(42), SITE(110815), t164905, uint32_t(1)); }); }) : ({ const Value t164906 = get(K_75150, NM(79), SITE(110816)); ({ const Value t164907[] = {X_75152, get(q2_75151, NM(139), SITE(110817))}; invoke(t164906, NM(54), SITE(110818), t164907, uint32_t(2)); }); }));
}
// function 80788
Value w12180(const Call& c) { Globals& G = *now_; (void)c;   const Value T5_75330 = c.fn->held_()[0]; Box* j_75332 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_75329 = c.fn->held_()[2];  Value K2_75336 = c[0]; 
{ double e_75337 = 0.0;
for (; (e_75337 < 14.0); (e_75337 = (e_75337 + 1.0))) {
if (less(({ const Value t165442 = T5_75330; ({ const Value t165443[] = {Value(({ double t165444 = (20.0 + e_75337); (t165444 + (num(j_75332->v) * 20.0)); }))}; invoke(t165442, NM(158), SITE(111179), t165443, uint32_t(1)); }); }), Value(0.92), 0)) {
{
const Value t165449 = listOf(({ const Value t165445[] = {K2_75336, ({ Value t165447 = ({ Value t165446 = get(q2_75329, NM(78), SITE(111180)); add(t165446, Value(((e_75337 - 6.0) * 0.86))); }); add(t165447, Value((num(j_75332->v) * 0.3))); }), ({ Value t165448 = get(q2_75329, NM(139), SITE(111181)); add(t165448, Value((num(j_75332->v) * 1.9))); })}; call(G.foot4_2560, undefined, t165445, uint32_t(3)); })); Value x_75338 = element(t165449, 0.0); Value y_75339 = element(t165449, 1.0); Value m3_75340 = element(t165449, 2.0);
(void)({ const Value t165450[] = {({ const Value t165451[] = {K2_75336, x_75338, y_75339, m3_75340, get(T5_75330, NM(269), SITE(111182))}; call(G.pen5_2513, undefined, t165451, uint32_t(5)); }), Value(std::fabs(num(({ double t165453 = ({ double t165452 = (num(get(q2_75329, NM(141), SITE(111183))) * 3.0); (t165452 + (e_75337 * 5.0)); }); add(Value(t165453), j_75332->v); })))), get(T5_75330, NM(182), SITE(111184))}; call(G.rear_2575, undefined, t165450, uint32_t(3)); });
}
}
} }
return undefined;
}
// ropebridge 81611
Value w12230(const Call& c) { Globals& G = *now_; (void)c;     Value K_75656 = c[0]; Value i_75657 = c[1]; Value T5_75658 = c[2]; 
Value P15_75659 = ({ const Value t166193[] = {K_75656, T5_75658, ({ const Value t166194[] = {T5_75658}; call(G.flip_2630, undefined, t166194, uint32_t(1)); })}; call(G.P02_2627, undefined, t166193, uint32_t(3)); }); Value st4_75660 = ({ const Value t166195 = T5_75658; ({ const Value t166196[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t166195, NM(270), SITE(111594), t166196, uint32_t(1)); }); });
(void)({ const Value t166197 = P15_75659; ({ const Value t166198[] = {Value((-150.0)), Value(13.0), Value(300.0), Value(2.4), st4_75660}; invoke(t166197, NM(113), SITE(111595), t166198, uint32_t(5)); }); });
{ double e_75661 = (-4.0);
for (; (e_75661 < 5.0); (e_75661 = (e_75661 + 1.0))) {
(void)({ const Value t166200 = P15_75659; ({ const Value t166201[] = {Value(((e_75661 * 34.0) - 1.0)), Value(0.0), Value(2.0), Value(13.0), st4_75660}; invoke(t166200, NM(113), SITE(111596), t166201, uint32_t(5)); }); });
} }
(void)({ const Value t166202 = P15_75659; ({ const Value t166203[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-1.2)), Value(45.0)}), listed({Value(1.2), Value(45.0)}), listed({Value(2.6), Value(0.0)})}), st4_75660}; invoke(t166202, NM(275), SITE(111597), t166203, uint32_t(2)); }); });
(void)({ const Value t166204 = P15_75659; ({ const Value t166205[] = {({ const Value t166208 = ({ const Value t166206 = global(NM(175), SITE(111598)); ({ const Value t166207[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12231, "", 2, {}, 2))}; invoke(t166206, NM(131), SITE(111599), t166207, uint32_t(2)); }); }); ({ const Value t166209[] = {({ const Value t166210 = global(NM(175), SITE(111600)); ({ const Value t166211[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12232, "", 2, {}, 2))}; invoke(t166210, NM(131), SITE(111601), t166211, uint32_t(2)); }); })}; invoke(t166208, NM(413), SITE(111602), t166209, uint32_t(1)); }); }), ({ const Value t166212 = T5_75658; ({ const Value t166213[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t166212, NM(270), SITE(111603), t166213, uint32_t(1)); }); }), Value(1.0)}; invoke(t166204, NM(276), SITE(111604), t166205, uint32_t(3)); }); });
if (less(get(get(K_75656, NM(192), SITE(111605)), NM(224), SITE(111606)), Value(0.01), 1)) {
(void)({ const Value t166214[] = {K_75656, P15_75659, ({ Arr* t166215 = array(2); t166215->push(listed({Value(0.0), Value(46.0)})); spread(t166215, ({ const Value t166216 = global(NM(175), SITE(111607)); ({ const Value t166217[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w12233, "", 2, {}, 2))}; invoke(t166216, NM(131), SITE(111608), t166217, uint32_t(2)); }); })); Value{t166215}; }), G.WARM16_2623, Value(1.0), Value(5.0)}; call(G.lampRow_2569, undefined, t166214, uint32_t(6)); });
}
return undefined;
}
// bandas 81974
Value w12267(const Call& c) { Globals& G = *now_; (void)c;     Value K_75935 = c[0]; Value i_75936 = c[1]; Value T5_75937 = c[2]; 
const Value t167127 = T5_75937; needObject(t167127); Value r_75938 = get(t167127, NM(158), SITE(112133)); Value P15_75939 = ({ const Value t167128[] = {K_75935, T5_75937}; call(G.P02_2627, undefined, t167128, uint32_t(2)); }); Value th2_75940 = ({ const Value t167129 = T5_75937; ({ const Value t167130[] = {listed({Value(166.0), Value(140.0), Value(98.0)})}; invoke(t167129, NM(270), SITE(112134), t167130, uint32_t(1)); }); });
for (Walk t167131(listed({Value((-27.0)), Value((-16.0)), Value((-6.0)), Value(6.0), Value(17.0), Value(28.0)})); t167131.next();) { Value a2_75941 = t167131.now();
(void)({ Value t167133 = add(get(i_75936, NM(78), SITE(112135)), a2_75941); Value t167134 = add(get(i_75936, NM(139), SITE(112136)), Value(2.0)); double t167135 = (9.0 + (4.0 * num(({ const Value t167132[] = {add(a2_75941, Value(40.0))}; call(r_75938, undefined, t167132, uint32_t(1)); })))); double t167136 = double(i32(num(a2_75941)) & i32(7.0)); f2757(K_75935, TX(2123), t167133, t167134, Value(t167135), Value(t167136), get(T5_75937, NM(270), SITE(112137)), undefined, undefined); });
}
{ double e_75942 = 0.0;
for (; (e_75942 < 4.0); (e_75942 = (e_75942 + 1.0))) {
{
double a2_75943 = ((-22.0) + (e_75942 * 13.6));
(void)({ const Value t167138 = P15_75939; ({ const Value t167139[] = {Value(a2_75943), Value(0.0), Value(6.0), Value(2.3), ({ const Value t167140 = T5_75937; ({ const Value t167141[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; invoke(t167140, NM(270), SITE(112138), t167141, uint32_t(1)); }); })}; invoke(t167138, NM(113), SITE(112139), t167139, uint32_t(5)); }); });
(void)({ const Value t167142 = P15_75939; ({ const Value t167143[] = {Value((a2_75943 + 2.6)), Value(0.0), Value(0.9), Value(1.9), ({ const Value t167144 = T5_75937; ({ const Value t167145[] = {listed({Value(106.0), Value(78.0), Value(58.0)})}; invoke(t167144, NM(270), SITE(112140), t167145, uint32_t(1)); }); })}; invoke(t167142, NM(113), SITE(112141), t167143, uint32_t(5)); }); });
(void)({ const Value t167146 = P15_75939; ({ const Value t167147[] = {Value((a2_75943 + 4.3)), Value(0.9), Value(0.9), Value(0.8), ({ const Value t167148[] = {K_75935, ({ const Value t167149[] = {Value((e_75942 + 10.0))}; call(r_75938, undefined, t167149, uint32_t(1)); }), G.OIL_2626}; call(G.pane3_2512, undefined, t167148, uint32_t(3)); })}; invoke(t167146, NM(113), SITE(112142), t167147, uint32_t(5)); }); });
(void)({ const Value t167150 = P15_75939; ({ const Value t167151[] = {listed({listed({Value((a2_75943 - 1.4)), Value(1.9)}), listed({Value((a2_75943 + 0.4)), Value(4.4)}), listed({Value((a2_75943 + 3.0)), Value(5.4)}), listed({Value((a2_75943 + 5.6)), Value(4.4)}), listed({Value((a2_75943 + 7.4)), Value(1.9)}), listed({Value((a2_75943 + 5.0)), Value(2.2)}), listed({Value((a2_75943 + 3.0)), Value(1.9)}), listed({Value((a2_75943 + 1.0)), Value(2.2)})}), th2_75940}; invoke(t167150, NM(275), SITE(112143), t167151, uint32_t(2)); }); });
}
} }
if (less(get(get(K_75935, NM(192), SITE(112144)), NM(224), SITE(112145)), Value(0.01), 1)) {
(void)({ const Value t167152[] = {K_75935, P15_75939, listed({listed({Value((-15.0)), Value(2.2)}), listed({Value((-1.4)), Value(2.2)}), listed({Value(12.0), Value(2.2)}), listed({Value(26.0), Value(2.2)})}), G.OIL_2626, Value(1.0), Value(2.8)}; call(G.lampRow_2569, undefined, t167152, uint32_t(6)); });
}
return undefined;
}
// seafort 81987
Value w12268(const Call& c) { Globals& G = *now_; (void)c;     Value K_75944 = c[0]; Value i_75945 = c[1]; Value T5_75946 = c[2]; 
Value P15_75947 = ({ const Value t167153[] = {K_75944, i_75945, T5_75946}; call(G.PT2_2628, undefined, t167153, uint32_t(3)); }); Value st4_75948 = ({ const Value t167154 = T5_75946; ({ const Value t167155[] = {listed({Value(188.0), Value(156.0), Value(118.0)})}; invoke(t167154, NM(270), SITE(112146), t167155, uint32_t(1)); }); }); Value dk_75949 = ({ const Value t167156 = T5_75946; ({ const Value t167157[] = {listed({Value(164.0), Value(132.0), Value(100.0)})}; invoke(t167156, NM(270), SITE(112147), t167157, uint32_t(1)); }); });
(void)({ const Value t167158 = P15_75947; ({ const Value t167159[] = {Value((-26.0)), Value((-1.4)), Value(52.0), Value(10.4), st4_75948}; invoke(t167158, NM(113), SITE(112148), t167159, uint32_t(5)); }); });

(void)f12269((-26.0), Value(26.0), Value(9.0), st4_75948, P15_75947);
for (Walk t167160(listed({listed({Value((-25.0)), Value(4.6), Value(12.0)}), listed({Value(25.0), Value(4.6), Value(12.0)}), listed({Value(2.0), Value(3.8), Value(11.0)})})); t167160.next();) { const Value t167161 = listOf(t167160.now()); Value a2_75956 = element(t167161, 0.0); Value w_75957 = element(t167161, 1.0); Value h4_75958 = element(t167161, 2.0);
{
(void)({ const Value t167162 = P15_75947; ({ const Value t167163[] = {listed({listed({Value(((num(a2_75956) - num(w_75957)) - 0.5)), Value((-1.4))}), listed({Value((num(a2_75956) - num(w_75957))), h4_75958}), listed({add(a2_75956, w_75957), h4_75958}), listed({add(add(a2_75956, w_75957), Value(0.5)), Value((-1.4))})}), dk_75949}; invoke(t167162, NM(275), SITE(112149), t167163, uint32_t(2)); }); });
(void)({ double t167164 = (num(a2_75956) - num(w_75957)); f12269(t167164, add(a2_75956, w_75957), h4_75958, dk_75949, P15_75947); });
(void)({ const Value t167165 = P15_75947; ({ const Value t167166[] = {Value((num(a2_75956) - 0.3)), Value((num(h4_75958) * 0.6)), Value(0.6), Value(1.4), ({ const Value t167167[] = {K_75944, Value(0.5)}; call(G.shade6_2629, undefined, t167167, uint32_t(2)); })}; invoke(t167165, NM(113), SITE(112150), t167166, uint32_t(5)); }); });
}
}
(void)({ const Value t167168 = P15_75947; ({ const Value t167169[] = {listed({listed({Value((-11.6)), Value(0.0)}), listed({Value((-11.6)), Value(2.8)}), listed({Value((-11.6)), Value(4.4), Value((-10.0)), Value(4.6)}), listed({Value((-8.4)), Value(4.4), Value((-8.4)), Value(2.8)}), listed({Value((-8.4)), Value(0.0)})}), ({ const Value t167170 = T5_75946; ({ const Value t167171[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t167170, NM(270), SITE(112151), t167171, uint32_t(1)); }); })}; invoke(t167168, NM(513), SITE(112152), t167169, uint32_t(2)); }); });
(void)({ const Value t167172 = P15_75947; ({ const Value t167173[] = {({ const Value t167174[] = {get(i_75945, NM(137), SITE(112153)), Value(14.0), Value(8.0), Value(2.4), Value(0.9), Value(11.0), Value(0.4)}; call(G.blob2_2527, undefined, t167174, uint32_t(7)); }), ({ const Value t167175 = T5_75946; ({ const Value t167176[] = {listed({Value(102.0), Value(119.0), Value(76.0)})}; invoke(t167175, NM(270), SITE(112154), t167176, uint32_t(1)); }); }), Value(false)}; invoke(t167172, NM(275), SITE(112155), t167173, uint32_t(3)); }); });
if (less(get(get(K_75944, NM(192), SITE(112156)), NM(224), SITE(112157)), Value(0.01), 1)) {
(void)({ const Value t167177[] = {K_75944, P15_75947, listed({listed({Value((-12.6)), Value(3.4)}), listed({Value((-7.4)), Value(3.4)})}), G.OIL_2626, Value(1.0), Value(3.4)}; call(G.lampRow_2569, undefined, t167177, uint32_t(6)); });
}
for (Walk t167178(listed({Value((-17.0)), Value(12.0)})); t167178.next();) { Value a2_75959 = t167178.now();
(void)({ Value t167181 = add(get(i_75945, NM(78), SITE(112158)), a2_75959); double t167182 = (num(get(i_75945, NM(139), SITE(112159))) - 0.3); double t167183 = double(i32(num(a2_75959)) & i32(7.0)); Value t167184 = get(T5_75946, NM(270), SITE(112160)); Value t167185 = ({ 0.0; undefined; }); f2757(K_75944, TX(2123), t167181, Value(t167182), Value(9.0), Value(t167183), t167184, t167185, ({ const Value t167179 = P15_75947; ({ const Value t167180[] = {Value(0.0)}; invoke(t167179, NM(271), SITE(112161), t167180, uint32_t(1)); }); })); });
}
return undefined;
}
// pounding 82276
Value w12302(const Call& c) { Globals& G = *now_; (void)c;     Value K_76147 = c[0]; Value q2_76148 = c[1]; Value T5_76149 = c[2]; 
Value P15_76150 = ({ const Value t167754[] = {K_76147, get(T5_76149, NM(7), SITE(112538)), get(T5_76149, NM(8), SITE(112539)), get(T5_76149, NM(265), SITE(112540)), get(T5_76149, NM(269), SITE(112541))}; call(G.pen5_2513, undefined, t167754, uint32_t(5)); }); Value f3_76151 = get(T5_76149, NM(182), SITE(112542)); double w_76152 = (num(get(K_76147, NM(154), SITE(112543))) * 4.4);
(void)({ const Value t167755 = P15_76150; ({ const Value t167756[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.22)), Value(0.3)}), listed({Value((-0.34)), Value(0.62)}), listed({Value(0.34), Value(0.62)}), listed({Value(0.22), Value(0.3)}), listed({Value(0.3), Value(0.0)})}), ({ const Value t167757[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; call(f3_76151, undefined, t167757, uint32_t(1)); })}; invoke(t167755, NM(275), SITE(112544), t167756, uint32_t(2)); }); });
for (Walk t167758(listed({Value((-1.0)), Value(1.0)})); t167758.next();) { Value d_76153 = t167758.now();
{
double u_76154 = ((std::sin((w_76152 + (less(d_76153, Value(0.0), 1) ? M_PI : 0.0))) * 0.5) + 0.5);
(void)({ const Value t167759 = K_76147; ({ const Value t167760[] = {({ Value t167761 = get(q2_76148, NM(78), SITE(112545)); add(t167761, Value((num(d_76153) * 0.8))); }), get(q2_76148, NM(139), SITE(112546)), ({ Obj* t167762 = object(3); copyInto(t167762, ({ const Value t167763 = K_76147; ({ const Value t167764[] = {add(get(q2_76148, NM(141), SITE(112547)), d_76153)}; invoke(t167763, NM(379), SITE(112548), t167764, uint32_t(1)); }); })); t167762->put(NM(144), TX(951)); t167762->put(NM(145), Value((-num(d_76153)))); Value{t167762}; })}; invoke(t167759, NM(157), SITE(112549), t167760, uint32_t(3)); }); });
(void)({ const Value t167765 = P15_76150; ({ const Value t167766[] = {listed({listed({listed({Value((num(d_76153) * 0.1)), Value((0.5 + (0.5 * u_76154)))}), listed({Value((num(d_76153) * 0.26)), Value((1.9 + (0.5 * u_76154)))})})}), ({ const Value t167767[] = {listed({Value(150.0), Value(116.0), Value(84.0)})}; call(f3_76151, undefined, t167767, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(T5_76149, NM(265), SITE(112550))))))}; invoke(t167765, NM(276), SITE(112551), t167766, uint32_t(3)); }); });
Value c0_76155 = ({ const Value t167768[] = {({ Value t167769 = G.STRONG_2427; element(t167769, Jmod(double(i32(num(add(add(get(q2_76148, NM(141), SITE(112552)), d_76153), Value(3.0)))) & i32(255.0)), 7.0)); })}; call(f3_76151, undefined, t167768, uint32_t(1)); });
(void)({ const Value t167770 = P15_76150; ({ const Value t167771[] = {listed({listed({Value(((num(d_76153) * 0.8) - 0.22)), Value(1.0)}), listed({Value(((num(d_76153) * 0.8) - 0.3)), Value(0.14)}), listed({Value(((num(d_76153) * 0.8) + 0.3)), Value(0.14)}), listed({Value(((num(d_76153) * 0.8) + 0.2)), Value(1.0)})}), c0_76155}; invoke(t167770, NM(275), SITE(112553), t167771, uint32_t(2)); }); });
}
}
(void)({ const Value t167772 = P15_76150; ({ const Value t167773[] = {listed({listed({Value(1.7), Value(0.0)}), listed({Value(2.3), Value(0.4)}), listed({Value(3.0), Value(0.0)})}), ({ const Value t167774[] = {listed({Value(206.0), Value(184.0), Value(130.0)})}; call(f3_76151, undefined, t167774, uint32_t(1)); })}; invoke(t167772, NM(275), SITE(112554), t167773, uint32_t(2)); }); });
{ double e_76156 = 0.0;
for (; (e_76156 < 3.0); (e_76156 = (e_76156 + 1.0))) {
(void)({ const Value t167776 = K_76147; ({ const Value t167777[] = {TX(1360), ({ Value t167778 = add(get(q2_76148, NM(78), SITE(112555)), Value(2.0)); add(t167778, Value((e_76156 * 0.7))); }), Value((num(get(q2_76148, NM(139), SITE(112556))) - 0.2)), made(SHAPE(1863), {Value((truthy(double(i32(e_76156) & i32(1.0))) ? 1.0 : (-1.0))), Value(((Jmod(num(({ Value t167779 = get(K_76147, NM(154), SITE(112557)); add(t167779, Value(e_76156)); })), 3.0) < 1.6) ? 1.0 : 0.0)), Value(1.0), ({ Value t167780 = listed({TX(8265), TX(8266), TX(8115)}); element(t167780, e_76156); })})}; invoke(t167776, NM(1087), SITE(112558), t167777, uint32_t(4)); }); });
} }
return undefined;
}
// rgb6 82398
Value w12315(const Call& c) { (void)c;     Value a2_76248 = c[0]; Value b_76249 = c[1]; Value t_76250 = c[2]; 
return ({ const Value t168016 = a2_76248; ({ const Value t168017[] = {Value(function(w12316, "", 2, {b_76249, t_76250}, 2))}; invoke(t168016, NM(16), SITE(112718), t168017, uint32_t(1)); }); });
}
// species 83452
Value w12374(const Call& c) { (void)c;     Value r_76402 = c[0]; 
return (less(r_76402, Value(0.34), 0) ? listed({TX(2112), Value(3.0), Value(6.0)}) : (less(r_76402, Value(0.48), 0) ? listed({TX(82), Value(5.0), Value(9.0)}) : (less(r_76402, Value(0.62), 0) ? listed({TX(8135), Value(5.0), Value(9.0)}) : (less(r_76402, Value(0.7), 0) ? listed({TX(8249), Value(7.0), Value(12.0)}) : (less(r_76402, Value(0.92), 0) ? listed({TX(257), Value(0.5), Value(1.2)}) : listed({TX(1893), Value(0.8), Value(1.8)}))))));
}
// grill 83812
Value w12398(const Call& c) { Globals& G = *now_; (void)c;     Value S37_76466 = c[0]; 
const Value t168338 = S37_76466; needObject(t168338); Value P15_76467 = get(t168338, NM(794), SITE(112847)); Value mat5_76468 = get(t168338, NM(270), SITE(112848)); Value K_76469 = get(t168338, NM(1130), SITE(112849));
(void)({ const Value t168339[] = {S37_76466, Value(0.2), ({ const Value t168340 = S37_76466; ({ const Value t168341[] = {listed({listed({Value(206.0), Value(62.0), Value(54.0)}), listed({Value(226.0), Value(180.0), Value(70.0)}), listed({Value(62.0), Value(120.0), Value(90.0)})}), Value(2.0)}; invoke(t168340, NM(1063), SITE(112850), t168341, uint32_t(2)); }); }), made(SHAPE(1826), {G.WHITE12_2474})}; call(G.sunshade_6803, undefined, t168339, uint32_t(4)); });
(void)({ const Value t168342[] = {S37_76466, Value(0.0), Value(2.0), listed({Value(176.0), Value(62.0), Value(50.0)})}; call(G.cart_2698, undefined, t168342, uint32_t(4)); });
(void)({ const Value t168343 = P15_76467; ({ const Value t168344[] = {Value((-0.85)), Value(1.12), Value(1.7), Value(0.16), ({ const Value t168345[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_76468, undefined, t168345, uint32_t(1)); })}; invoke(t168343, NM(113), SITE(112851), t168344, uint32_t(5)); }); });
(void)({ const Value t168346 = S37_76466; ({ const Value t168347[] = {Value(function(w12399, "", 0, {P15_76467, K_76469, S37_76466, mat5_76468}, 2))}; invoke(t168346, NM(585), SITE(112852), t168347, uint32_t(1)); }); });
(void)f2827(S37_76466, 0.0, 1.4, 5.0, 0.26);
if (less(get(S37_76466, NM(225), SITE(112853)), Value(0.03), 1)) {
(void)({ const Value t168348[] = {K_76469, ({ const Value t168349 = P15_76467; ({ const Value t168350[] = {Value(0.0)}; invoke(t168349, NM(114), SITE(112854), t168350, uint32_t(1)); }); }), ({ const Value t168351 = P15_76467; ({ const Value t168352[] = {Value(1.3)}; invoke(t168351, NM(271), SITE(112855), t168352, uint32_t(1)); }); }), Value((3.4 * num(get(S37_76466, NM(265), SITE(112856))))), listed({Value(255.0), Value(150.0), Value(74.0)}), Value(({ double t168353 = (0.3 * num(get(S37_76466, NM(225), SITE(112857)))); (t168353 * num(get(S37_76466, NM(581), SITE(112858)))); }))}; call(G.glow3_2514, undefined, t168348, uint32_t(6)); });
}
(void)({ const Value t168354[] = {S37_76466, listed({Value((-1.0)), Value(2.6)})}; call(G.buyers2_2696, undefined, t168354, uint32_t(2)); });
(void)({ const Value t168355 = S37_76466; ({ const Value t168356[] = {Value(0.2), Value(2.0)}; invoke(t168355, NM(1584), SITE(112859), t168356, uint32_t(2)); }); });
return undefined;
}
// function 83911
Value w12414(const Call& c) { (void)c;   const double x_76511 = num(c.fn->held_()[0]);  Value __76512 = c[0]; Value k_76513 = c[1]; 
return listed({listed({Value(((x_76511 - 0.5) + (num(k_76513) * 0.2))), Value(0.0)}), listed({Value(((x_76511 - 0.28) + (num(k_76513) * 0.11))), Value(0.7)})});
}
// function 84190
Value w12454(const Call& c) { (void)c;     Value e_76675 = c[0]; 
return Value(less(get(e_76675, NM(224), SITE(113196)), Value(0.5), 0));
}
// day12 84198
Value w12455(const Call& c) { (void)c;     Value e_76676 = c[0]; 
return Value(less(get(e_76676, NM(224), SITE(113197)), Value(0.6), 0));
}
// shades 86549
Value w12622(const Call& c) { Globals& G = *now_; (void)c;     Value K_77602 = c[0]; Value q2_77603 = c[1]; Value T5_77604 = c[2]; 
const Value t171528 = T5_77604; needObject(t171528); Value r_77605 = get(t171528, NM(158), SITE(114671)); Value m3_77606 = get(t171528, NM(265), SITE(114672)); Value f3_77607 = get(T5_77604, NM(182), SITE(114673)); Value two8_77608 = ({ Value t171530 = G.SHADE_2754; element(t171530, double(i32((num(({ const Value t171529[] = {Value(1.0)}; call(r_77605, undefined, t171529, uint32_t(1)); })) * 6.0)) | i32(0.0))); }); Value P15_77609 = ({ const Value t171531[] = {K_77602, T5_77604}; call(G.small6_2759, undefined, t171531, uint32_t(2)); });
{ double j_77611 = 0.0;
for (; (j_77611 < 7.0); (j_77611 = (j_77611 + 1.0))) {
{
double a2_77612 = ((-9.0) + (j_77611 * 3.0)); Value col_77613 = (less(({ const Value t171536[] = {Value(2.0)}; call(r_77605, undefined, t171536, uint32_t(1)); }), Value(0.6), 0) ? two8_77608 : ({ Value t171535 = G.SHADE_2754; element(t171535, Jmod(({ double t171534 = j_77611; (t171534 + double(i32((num(({ const Value t171533[] = {Value(3.0)}; call(r_77605, undefined, t171533, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), 6.0)); }));
if (less(({ const Value t171537[] = {Value((10.0 + j_77611))}; call(r_77605, undefined, t171537, uint32_t(1)); }), Value(0.86), 1)) {
continue;
}
(void)({ const Value t171538 = T5_77604; ({ const Value t171539[] = {({ const Value t171540 = P15_77609; ({ const Value t171541[] = {Value((a2_77612 + 0.8))}; invoke(t171540, NM(114), SITE(114674), t171541, uint32_t(1)); }); }), get(T5_77604, NM(8), SITE(114675)), Value(1.3)}; invoke(t171538, NM(341), SITE(114676), t171539, uint32_t(3)); }); });
(void)({ const Value t171542[] = {P15_77609, Value((a2_77612 - 0.7)), ({ const Value t171543[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_77607, undefined, t171543, uint32_t(1)); }), Value(true)}; call(G.lounger_2794, undefined, t171542, uint32_t(4)); });
(void)({ const Value t171544[] = {P15_77609, Value((a2_77612 + 1.5)), ({ const Value t171545[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_77607, undefined, t171545, uint32_t(1)); }), Value(less(({ const Value t171546[] = {Value((20.0 + j_77611))}; call(r_77605, undefined, t171546, uint32_t(1)); }), Value(0.5), 0))}; call(G.lounger_2794, undefined, t171544, uint32_t(4)); });
(void)({ const Value t171547[] = {K_77602, P15_77609, Value(a2_77612), Value(2.1), ({ const Value t171548[] = {col_77613}; call(f3_77607, undefined, t171548, uint32_t(1)); })}; call(G.parasol2_2795, undefined, t171547, uint32_t(5)); });
if (less(({ const Value t171549[] = {Value((30.0 + j_77611))}; call(r_77605, undefined, t171549, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t171550 = P15_77609; ({ const Value t171551[] = {Value((a2_77612 + 0.3)), Value(0.92), Value(0.13), ({ const Value t171552[] = {listed({Value(190.0), Value(140.0), Value(108.0)})}; call(f3_77607, undefined, t171552, uint32_t(1)); }), Value(false)}; invoke(t171550, NM(262), SITE(114677), t171551, uint32_t(5)); }); });
(void)({ const Value t171553 = P15_77609; ({ const Value t171554[] = {listed({listed({listed({Value((a2_77612 - 1.4)), Value(0.42)}), listed({Value((a2_77612 - 0.4)), Value(0.46)}), listed({Value((a2_77612 + 0.2)), Value(0.8)})})}), ({ const Value t171555[] = {listed({Value(196.0), Value(146.0), Value(112.0)})}; call(f3_77607, undefined, t171555, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(m3_77606))))}; invoke(t171553, NM(276), SITE(114678), t171554, uint32_t(3)); }); });
(void)({ const Value t171556 = P15_77609; ({ const Value t171557[] = {listed({listed({listed({Value((a2_77612 - 0.7)), Value(0.46)}), listed({Value((a2_77612 - 0.3)), Value(0.48)})})}), ({ const Value t171558[] = {({ Value t171559 = G.SHADE_2754; element(t171559, Jmod(((j_77611 * 2.0) + 1.0), 6.0)); })}; call(f3_77607, undefined, t171558, uint32_t(1)); }), Value(Jmax(1.4, (0.24 * num(m3_77606))))}; invoke(t171556, NM(276), SITE(114679), t171557, uint32_t(3)); }); });
}
}
}
} }
double n3_77610 = double(i32((3.0 + (num(({ const Value t171560[] = {Value(5.0)}; call(r_77605, undefined, t171560, uint32_t(1)); })) * 3.0))) | i32(0.0));
{ double j_77614 = 0.0;
for (; (j_77614 < n3_77610); (j_77614 = (j_77614 + 1.0))) {
(void)({ const Value t171562[] = {K_77602, Value(({ double t171566 = ({ double t171564 = (num(get(q2_77603, NM(78), SITE(114680))) - 14.0); (t171564 + (30.0 * num(({ const Value t171563[] = {Value((40.0 + j_77614))}; call(r_77605, undefined, t171563, uint32_t(1)); })))); }); (t171566 + std::sin(({ double t171565 = (num(get(K_77602, NM(154), SITE(114681))) * 0.2); (t171565 + j_77614); }))); })), Value((124.0 + (30.0 * num(({ const Value t171567[] = {Value((50.0 + j_77614))}; call(r_77605, undefined, t171567, uint32_t(1)); }))))), Value(j_77614)}; call(G.swimmer_2796, undefined, t171562, uint32_t(4)); });
} }
return undefined;
}
// buildsite 88277
Value w12745(const Call& c) { Globals& G = *now_; (void)c;     Value K_78384 = c[0]; Value i_78385 = c[1]; Value T5_78386 = c[2]; 
Value P15_78387 = ({ const Value t173603[] = {K_78384, i_78385, T5_78386}; call(G.PT3_2823, undefined, t173603, uint32_t(3)); }); const Value t173604 = T5_78386; needObject(t173604); Value mat5_78388 = get(t173604, NM(270), SITE(116007)); Value r_78389 = get(t173604, NM(158), SITE(116008)); Value con_78390 = ({ const Value t173605[] = {listed({Value(190.0), Value(186.0), Value(178.0)})}; call(mat5_78388, undefined, t173605, uint32_t(1)); }); double done2_78391 = (11.0 + double(i32((num(({ const Value t173606[] = {Value(1.0)}; call(r_78389, undefined, t173606, uint32_t(1)); })) * 6.0)) | i32(0.0))); double n3_78392 = 24.0;
(void)({ const Value t173607 = P15_78387; ({ const Value t173608[] = {Value((-28.0)), Value(0.0), Value(24.0), Value((n3_78392 * 3.4)), ({ const Value t173609[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; call(mat5_78388, undefined, t173609, uint32_t(1)); })}; invoke(t173607, NM(113), SITE(116009), t173608, uint32_t(5)); }); });
(void)({ const Value t173610[] = {K_78384, P15_78387, Value((-27.4)), Value(6.0), Value(22.8), Value(((n3_78392 * 3.4) - 7.0)), Value(7.0), Value((n3_78392 - 2.0)), listed({Value(86.0), Value(122.0), Value(138.0)}), Value(double(i32(num(get(i_78385, NM(137), SITE(116010)))) & i32(1023.0))), Value(0.84), Value(0.66)}; call(G.grid_2831, undefined, t173610, uint32_t(12)); });
(void)({ const Value t173611 = P15_78387; ({ const Value t173612[] = {({ const Value t173613 = global(NM(175), SITE(116011)); ({ const Value t173614[] = {made(SHAPE(12), {Value((n3_78392 - 2.0))}), Value(function(w12746, "", 2, {}, 2))}; invoke(t173613, NM(131), SITE(116012), t173614, uint32_t(2)); }); }), ({ const Value t173615[] = {G.CREAM5_2821}; call(mat5_78388, undefined, t173615, uint32_t(1)); }), Value(Jmax(1.1, (0.5 * num(get(P15_78387, NM(265), SITE(116013))))))}; invoke(t173611, NM(276), SITE(116014), t173612, uint32_t(3)); }); });
{ double e_78400 = 0.0;
for (; (e_78400 < done2_78391); (e_78400 = (e_78400 + 1.0))) {
{
double y_78401 = (e_78400 * 3.4);
(void)({ const Value t173617 = P15_78387; ({ const Value t173618[] = {Value(6.0), Value((y_78401 + 3.0)), Value(24.0), Value(0.45), con_78390}; invoke(t173617, NM(113), SITE(116015), t173618, uint32_t(5)); }); });
(void)({ const Value t173619 = P15_78387; ({ const Value t173620[] = {({ const Value t173621 = listed({Value(7.0), Value(12.5), Value(18.0), Value(23.5), Value(29.0)}); ({ const Value t173622[] = {Value(function(w12747, "", 1, {Value(y_78401)}, 2))}; invoke(t173621, NM(16), SITE(116016), t173622, uint32_t(1)); }); }), con_78390, Value(Jmax(1.2, (0.7 * num(get(P15_78387, NM(265), SITE(116017))))))}; invoke(t173619, NM(276), SITE(116018), t173620, uint32_t(3)); }); });
if ((e_78400 < (done2_78391 - 5.0))) {
(void)({ const Value t173623 = P15_78387; ({ const Value t173624[] = {Value(6.4), Value((y_78401 + 0.1)), Value(23.2), Value(2.9), ({ const Value t173625 = K_78384; ({ const Value t173626[] = {({ const Value t173627 = K_78384; ({ const Value t173628[] = {({ const Value t173629 = get(K_78384, NM(192), SITE(116019)); ({ const Value t173630[] = {listed({Value(98.0), Value(134.0), Value(150.0)})}; invoke(t173629, NM(297), SITE(116020), t173630, uint32_t(1)); }); }), get(get(K_78384, NM(192), SITE(116021)), NM(303), SITE(116022)), Value(0.2)}; invoke(t173627, NM(264), SITE(116023), t173628, uint32_t(3)); }); })}; invoke(t173625, NM(263), SITE(116024), t173626, uint32_t(1)); }); }), Value(false)}; invoke(t173623, NM(113), SITE(116025), t173624, uint32_t(6)); }); });
} else {
if ((e_78400 < (done2_78391 - 2.0))) {
(void)({ const Value t173631 = P15_78387; ({ const Value t173632[] = {Value(6.2), Value((y_78401 + 0.1)), Value(11.0), Value(2.8), ({ const Value t173633[] = {listed({Value(206.0), Value(124.0), Value(70.0)})}; call(mat5_78388, undefined, t173633, uint32_t(1)); }), Value(false)}; invoke(t173631, NM(113), SITE(116026), t173632, uint32_t(6)); }); });
}
}
}
} }
double X_78393 = 34.0; double H6_78394 = ((done2_78391 * 3.4) + 24.0); Value crane3_78395 = ({ const Value t173634[] = {listed({Value(226.0), Value(176.0), Value(64.0)})}; call(mat5_78388, undefined, t173634, uint32_t(1)); });
(void)({ const Value t173635 = P15_78387; ({ const Value t173636[] = {({ Arr* t173637 = array(3); t173637->push(listed({listed({Value((X_78393 - 0.9)), Value(0.0)}), listed({Value((X_78393 - 0.9)), Value(H6_78394)})})); t173637->push(listed({listed({Value((X_78393 + 0.9)), Value(0.0)}), listed({Value((X_78393 + 0.9)), Value(H6_78394)})})); spread(t173637, ({ const Value t173638 = global(NM(175), SITE(116027)); ({ const Value t173639[] = {made(SHAPE(12), {Value(double(i32((H6_78394 / 3.0)) | i32(0.0)))}), Value(function(w12748, "", 2, {Value(X_78393)}, 2))}; invoke(t173638, NM(131), SITE(116028), t173639, uint32_t(2)); }); })); Value{t173637}; }), crane3_78395, Value(1.0)}; invoke(t173635, NM(276), SITE(116029), t173636, uint32_t(3)); }); });
double g_78396 = (1.0 + (0.16 * std::sin(num(({ double t173640 = (num(get(K_78384, NM(154), SITE(116030))) * 0.05); add(Value(t173640), get(i_78385, NM(137), SITE(116031))); }))))); double a2_78397 = (X_78393 - (44.0 * g_78396));
(void)({ const Value t173641 = P15_78387; ({ const Value t173642[] = {listed({listed({listed({Value(a2_78397), Value(H6_78394)}), listed({Value((X_78393 + 13.0)), Value(H6_78394)})}), listed({listed({Value(a2_78397), Value(H6_78394)}), listed({Value(X_78393), Value((H6_78394 + 7.0))})}), listed({listed({Value((X_78393 + 13.0)), Value(H6_78394)}), listed({Value(X_78393), Value((H6_78394 + 7.0))})}), listed({listed({Value(X_78393), Value(H6_78394)}), listed({Value(X_78393), Value((H6_78394 + 7.0))})}), listed({listed({Value(a2_78397), Value((H6_78394 + 1.4))}), listed({Value(X_78393), Value((H6_78394 + 1.4))})})}), crane3_78395, Value(1.4)}; invoke(t173641, NM(276), SITE(116032), t173642, uint32_t(3)); }); });
(void)({ const Value t173643 = P15_78387; ({ const Value t173644[] = {Value((X_78393 + 9.0)), Value((H6_78394 - 3.0)), Value(4.0), Value(3.0), con_78390}; invoke(t173643, NM(113), SITE(116033), t173644, uint32_t(5)); }); });
(void)({ const Value t173645 = P15_78387; ({ const Value t173646[] = {listed({listed({listed({Value((a2_78397 + 14.0)), Value(H6_78394)}), listed({Value((a2_78397 + 14.0)), Value(((H6_78394 - 16.0) - (6.0 * std::sin((num(get(K_78384, NM(154), SITE(116034))) * 0.1)))))})})}), ({ const Value t173647[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(mat5_78388, undefined, t173647, uint32_t(1)); }), Value(0.8)}; invoke(t173645, NM(276), SITE(116035), t173646, uint32_t(3)); }); });
(void)({ const Value t173648 = P15_78387; ({ const Value t173649[] = {Value((-32.0)), Value(0.0), Value(72.0), Value(2.4), ({ const Value t173650[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_78388, undefined, t173650, uint32_t(1)); })}; invoke(t173648, NM(113), SITE(116036), t173649, uint32_t(5)); }); });
(void)({ const Value t173651 = P15_78387; ({ const Value t173652[] = {TX(8522), Value(4.0), Value(0.8), Value(1.2), ({ const Value t173653 = K_78384; ({ const Value t173654[] = {G.WHITE17_2814, Value(0.95)}; invoke(t173653, NM(263), SITE(116037), t173654, uint32_t(2)); }); })}; invoke(t173651, NM(39), SITE(116038), t173652, uint32_t(5)); }); });
(void)({ const Value t173655[] = {K_78384, P15_78387, listed({listed({Value(X_78393), Value((H6_78394 + 7.0))}), listed({Value(a2_78397), Value(H6_78394)}), listed({Value((X_78393 + 13.0)), Value(H6_78394)})}), G.RED14_2817}; call(G.lampRow_2569, undefined, t173655, uint32_t(4)); });
(void)({ const Value t173656[] = {K_78384, P15_78387, ({ const Value t173657 = global(NM(175), SITE(116039)); ({ const Value t173658[] = {made(SHAPE(12), {Value(done2_78391)}), Value(function(w12749, "", 2, {}, 2))}; invoke(t173657, NM(131), SITE(116040), t173658, uint32_t(2)); }); }), listed({Value(255.0), Value(232.0), Value(200.0)})}; call(G.lampRow_2569, undefined, t173656, uint32_t(4)); });
return undefined;
}
// function 90004
Value w12929(const Call& c) { Globals& G = *now_; (void)c;     Value e_79513 = c[0]; 
return ({ const Value t177053 = ({ const Value t177052[] = {e_79513}; call(G.night6_2898, undefined, t177052, uint32_t(1)); }); !truthy(t177053) ? t177053 : Value(less(get(get(e_79513, NM(151), SITE(117856)), NM(134), SITE(117857)), Value(0.05), 0)); });
}
// snow 90022
Value w12931(const Call& c) { (void)c;      
return Value(9000.0);
}
// apply 94304
Value w13249(const Call& c) { Globals& G = *now_; (void)c;      
return G.NOTHING_3062;
}
// hexa 95118
Value w13281(const Call& c) { (void)c;     Value v_80817 = c[0]; 
return (equal(Value(kindOf(v_80817)), TX(112)) ? ({ const Value t179653 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t179654[] = {Value(function(w13282, "", 1, {v_80817}, 2))}; invoke(t179653, NM(16), SITE(119377), t179654, uint32_t(1)); }); }) : v_80817);
}
// lockFolk 95457
Value w13299(const Call& c) { (void)c;     Value q2_80872 = c[0]; 
Value l_80873 = Value(array());
{ Box* i_80874 = box(Value(0.0));
for (bool t179740 = false;; t179740 = true) { if (t179740) { i_80874 = box(i_80874->v); (i_80874->v = Value((num(i_80874->v) + 1.0)));
 } if (!({ Value t179741 = i_80874->v; less(t179741, get(q2_80872, NM(1623), SITE(119418)), 0); })) break;
(void)({ const Value t179742 = f3441(q2_80872, num(i_80874->v)); ({ const Value t179743[] = {Value(function(w13300, "", 2, {l_80873, Value(reinterpret_cast<uint64_t>(i_80874), 0)}, 2))}; invoke(t179742, NM(21), SITE(119419), t179743, uint32_t(1)); }); });
} }
return l_80873;
}
// shell5 95564
Value f13313(Value x_80947, double w_80948, double H6_80949, Value c2_80938, Value P15_80936, Value wall5_80941, Value mat5_80937) { 
(void)({ const Value t179909 = c2_80938; invoke(t179909, NM(35), SITE(119530), nullptr, uint32_t(0)); });
(void)({ const Value t179910 = c2_80938; invoke(t179910, NM(180), SITE(119531), nullptr, uint32_t(0)); });
(void)({ const Value t179911 = c2_80938; ({ const Value t179912[] = {({ const Value t179913 = P15_80936; ({ const Value t179914[] = {Value(((num(x_80947) - w_80948) - 1.0))}; invoke(t179913, NM(114), SITE(119532), t179914, uint32_t(1)); }); }), ({ const Value t179915 = P15_80936; ({ const Value t179916[] = {Value(H6_80949)}; invoke(t179915, NM(271), SITE(119533), t179916, uint32_t(1)); }); }), Value((((2.0 * w_80948) + 2.0) * num(get(P15_80936, NM(265), SITE(119534))))), Value(((H6_80949 * num(get(P15_80936, NM(265), SITE(119535)))) + 2.0))}; invoke(t179911, NM(245), SITE(119536), t179912, uint32_t(4)); }); });
(void)({ const Value t179917 = c2_80938; invoke(t179917, NM(317), SITE(119537), nullptr, uint32_t(0)); });
(void)({ const Value t179918 = P15_80936; ({ const Value t179919[] = {listed({listed({Value((num(x_80947) - w_80948)), Value(0.0)}), listed({Value((num(x_80947) - w_80948)), Value(4.6), Value((num(x_80947) - (w_80948 * 0.5))), Value(6.2)}), listed({x_80947, Value(7.2), add(x_80947, Value((w_80948 * 0.5))), Value(6.2)}), listed({add(x_80947, Value(w_80948)), Value(4.6), add(x_80947, Value(w_80948)), Value(0.0)})}), wall5_80941}; invoke(t179918, NM(513), SITE(119538), t179919, uint32_t(2)); }); });
(void)({ const Value t179920 = c2_80938; const Value t179922 = get(t179920, NM(30), SITE(119539)); const double t179923 = (num(t179922) * 0.4); set(t179920, NM(30), Value(t179923), SITE(119540)); t179923; });
(void)({ const Value t179924 = P15_80936; ({ const Value t179925[] = {({ const Value t179926 = global(NM(175), SITE(119541)); ({ const Value t179927[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w13314, "", 2, {x_80947, Value(w_80948)}, 2))}; invoke(t179926, NM(131), SITE(119542), t179927, uint32_t(2)); }); }), null, Value(0.7)}; invoke(t179924, NM(276), SITE(119543), t179925, uint32_t(3)); }); });
(void)({ const Value t179928 = c2_80938; const Value t179930 = get(t179928, NM(30), SITE(119544)); const double t179931 = (num(t179930) / 0.4); set(t179928, NM(30), Value(t179931), SITE(119545)); t179931; });
(void)({ const Value t179932 = c2_80938; invoke(t179932, NM(40), SITE(119546), nullptr, uint32_t(0)); });
if ((H6_80949 < 6.4)) {
(void)({ const Value t179933 = P15_80936; ({ const Value t179934[] = {listed({listed({listed({Value((num(x_80947) - (w_80948 * std::sqrt(Jmax(0.0, (1.0 - Jpow((H6_80949 / 7.4), 2.0))))))), Value(H6_80949)}), listed({add(x_80947, Value((w_80948 * std::sqrt(Jmax(0.0, (1.0 - Jpow((H6_80949 / 7.4), 2.0))))))), Value(H6_80949)})})}), ({ const Value t179935[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_80937, undefined, t179935, uint32_t(1)); }), Value(1.6)}; invoke(t179933, NM(276), SITE(119547), t179934, uint32_t(3)); }); });
}
return undefined;
}
// function 96141
Value w13349(const Call& c) { (void)c;   const double y_81235 = num(c.fn->held_()[0]);  Value __81238 = c[0]; Value e_81239 = c[1]; 
return listed({listed({Value(((-14.0) + (num(e_81239) * 2.0))), Value((y_81235 + (truthy(double(i32(num(e_81239)) & i32(1.0))) ? 0.5 : 0.0)))}), listed({Value(((-12.0) + (num(e_81239) * 2.0))), Value((y_81235 + (truthy(double(i32(num(e_81239)) & i32(1.0))) ? 0.0 : 0.5)))})});
}
// dish 97184
Value w13427(const Call& c) { Globals& G = *now_; (void)c;     Value K_81692 = c[0]; Value q2_81693 = c[1]; Value T5_81694 = c[2]; 
Value P15_81695 = ({ const Value t182066[] = {K_81692, T5_81694}; call(G.small8_3177, undefined, t182066, uint32_t(2)); }); Value mat5_81696 = get(T5_81694, NM(182), SITE(120825));
(void)({ const Value t182067 = T5_81694; ({ const Value t182068[] = {get(T5_81694, NM(7), SITE(120826)), get(T5_81694, NM(8), SITE(120827)), Value(2.4)}; invoke(t182067, NM(341), SITE(120828), t182068, uint32_t(3)); }); });
(void)({ double t182073 = (0.5 + (0.5 * num(({ const Value t182069 = q2_81693; ({ const Value t182070[] = {Value(1.0)}; invoke(t182069, NM(158), SITE(120829), t182070, uint32_t(1)); }); })))); Value t182074 = ({ const Value t182071[] = {listed({Value(210.0), Value(210.0), Value(204.0)})}; call(mat5_81696, undefined, t182071, uint32_t(1)); }); f3499(K_81692, P15_81695, 0.0, Value(3.6), Value(2.5), Value(t182073), t182074, ({ const Value t182072[] = {listed({Value(140.0), Value(142.0), Value(146.0)})}; call(mat5_81696, undefined, t182072, uint32_t(1)); })); });
(void)({ const Value t182075 = P15_81695; ({ const Value t182076[] = {Value((-3.4)), Value(0.0), Value(1.6), Value(1.2), ({ const Value t182077[] = {listed({Value(190.0), Value(160.0), Value(82.0)})}; call(mat5_81696, undefined, t182077, uint32_t(1)); })}; invoke(t182075, NM(113), SITE(120830), t182076, uint32_t(5)); }); });
(void)({ const Value t182078[] = {K_81692, P15_81695, Value((-2.6)), Value(1.4), G.MINT2_3172, Value(((Jmod(num(({ Value t182079 = get(K_81692, NM(154), SITE(120831)); add(t182079, get(q2_81693, NM(141), SITE(120832))); })), 2.0) < 0.3) ? 1.0 : 0.2))}; call(G.c4_3195, undefined, t182078, uint32_t(6)); });
return undefined;
}
// mare 97390
Value w13445(const Call& c) { Globals& G = *now_; (void)c;     Value X_81766 = c[0]; Value z_81767 = c[1]; Value base10_81768 = c[2]; Value k_81769 = c[3]; Value sd_81770 = c[4]; 
Value n3_81771 = ({ const Value t182252[] = {sd_81770, k_81769, X_81766, Value(((num(z_81767) * 0.42) + 230.0)), Value(((num(z_81767) * 0.15) + 70.0)), Value(((num(z_81767) * 0.05) + 22.0))}; call(G.N33_3205, undefined, t182252, uint32_t(6)); }); double low9_81772 = (9.5 * num(({ const Value t182253[] = {z_81767, Value(64.0), Value(190.0)}; call(G.ease_259, undefined, t182253, uint32_t(3)); })));
return Value(({ double t182261 = ({ double t182255 = ({ double t182254 = ((num(base10_81768) - 0.4) - low9_81772); (t182254 + (Jmin(3.5, (num(z_81767) * 0.012)) * num(n3_81771))); }); (t182255 + (less(z_81767, Value(1200.0), 1) ? ((Jmax(0.0, num(add(n3_81771, Value(0.1)))) * num(z_81767)) * 0.012) : 0.0)); }); (t182261 + (less(z_81767, Value(5000.0), 1) ? ({ double t182260 = (620.0 * num(({ const Value t182256[] = {({ const Value t182257[] = {({ Value t182259 = ({ const Value t182258[] = {sd_81770, add(k_81769, Value(300.0)), Value((num(X_81766) / (num(z_81767) * 0.3)))}; call(G.noise_261, undefined, t182258, uint32_t(3)); }); add(t182259, Value((0.4 * num(n3_81771)))); }), Value((-0.05)), Value(0.8)}; call(G.ease_259, undefined, t182257, uint32_t(3)); })}; call(G.S12_3206, undefined, t182256, uint32_t(1)); }))); (t182260 * (less(z_81767, Value(20000.0), 1) ? 1.8 : 1.0)); }) : 0.0)); }));
}
// whole 98562
Value w13554(const Call& c) { Globals& G = *now_; (void)c;     Value n3_82313 = c[0]; Value f3_82314 = c[1]; Value K_82315 = c[2]; Value P15_82316 = c[3]; Value a2_82317 = c[4]; Value w_82318 = c[5]; Value s2_82319 = c[6]; Value X_82320 = c[7]; Value o_82321 = restArgs(c, 8); 
return ({ const Value t183196[] = {K_82315, glue({n3_82313, s2_82319, TX(129), Value(Jround(num(add(X_82320, a2_82317))))}), ({ const Value t183197 = P15_82316; ({ const Value t183198[] = {Value(0.0)}; invoke(t183197, NM(114), SITE(121350), t183198, uint32_t(1)); }); }), ({ const Value t183199 = P15_82316; ({ const Value t183200[] = {Value(0.0)}; invoke(t183199, NM(271), SITE(121351), t183200, uint32_t(1)); }); }), get(P15_82316, NM(265), SITE(121352)), listed({Value((num(a2_82317) - 5.0)), Value(90.0), add(add(a2_82317, w_82318), Value(5.0)), Value(2.0)}), Value(function(w13555, "", 2, {f3_82314, a2_82317, w_82318, s2_82319, X_82320, o_82321}, 2)), Value(function(w13556, "", 1, {P15_82316}, 2))}; call(G.kept4_1952, undefined, t183196, uint32_t(8)); });
}
// goes 100076
Value w13619(const Call& c) { Globals& G = *now_; (void)c;     Value K_82636 = c[0]; Value X_82637 = c[1]; Value z_82638 = c[2]; Value seed2_82639 = c[3]; Value len2_82640 = c[4]; Value v_82641 = c[5]; Value t183657 = c[6]; if (t183657.undef()) t183657 = Value(object()); Value o_82642 = t183657; Value f3_82643 = c[7]; 
double dir_82644 = (less(({ const Value t183658[] = {seed2_82639, Value(31.0)}; call(G.hash_260, undefined, t183658, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t183661 = listOf(({ const Value t183659[] = {get(K_82636, NM(154), SITE(121573)), v_82641, len2_82640, Value((num(({ const Value t183660[] = {seed2_82639, Value(32.0)}; call(G.hash_260, undefined, t183660, uint32_t(2)); })) * num(len2_82640))), Value(4.0)}; call(G.way_3293, undefined, t183659, uint32_t(5)); })); Value u_82645 = element(t183661, 0.0); Value a2_82646 = element(t183661, 1.0); Value k_82647 = ({ const Value t183662 = K_82636; ({ const Value t183663[] = {seed2_82639}; invoke(t183662, NM(379), SITE(121574), t183663, uint32_t(1)); }); });
if (less(a2_82646, Value(0.02), 0)) {
return undefined;
}
Value c2_82648 = get(K_82636, NM(160), SITE(121575)); Value g_82649 = get(c2_82648, NM(30), SITE(121576));
(void)({ const double t183664 = (num(g_82649) * num(a2_82646)); set(c2_82648, NM(30), Value(t183664), SITE(121577)); t183664; });
if (truthy(f3_82643)) {
(void)({ const Value t183665[] = {add(X_82637, Value((dir_82644 * num(u_82645)))), Value(dir_82644), u_82645}; call(f3_82643, undefined, t183665, uint32_t(3)); });
} else {
(void)({ const Value t183666 = K_82636; ({ const Value t183667[] = {add(X_82637, Value((dir_82644 * num(u_82645)))), z_82638, ({ Obj* t183668 = object(4); copyInto(t183668, k_82647); t183668->put(NM(145), Value(dir_82644)); t183668->put(NM(142), Value(((num(u_82645) / 0.72) * M_PI))); copyInto(t183668, o_82642); Value{t183668}; })}; invoke(t183666, NM(157), SITE(121578), t183667, uint32_t(3)); }); });
}
(void)({ const Value t183669 = g_82649; set(c2_82648, NM(30), t183669, SITE(121579)); t183669; });
return undefined;
}
// garden 101405
Value w13685(const Call& c) { Globals& G = *now_; (void)c;     Value K_83184 = c[0]; Value i_83185 = c[1]; Value T5_83186 = c[2]; 
Value P15_83187 = ({ const Value t185261[] = {K_83184, T5_83186}; call(G.at7_3349, undefined, t185261, uint32_t(2)); }); Value f3_83188 = ({ const Value t185262[] = {K_83184}; call(G.near6_2510, undefined, t185262, uint32_t(1)); }); Value s2_83189 = get(i_83185, NM(137), SITE(122413));
(void)({ const Value t185263 = P15_83187; ({ const Value t185264[] = {listed({listed({Value((-19.0)), Value((-0.9))}), listed({Value((-16.0)), Value(0.5)}), listed({Value(14.0), Value(0.7)}), listed({Value(19.0), Value((-0.9))})}), ({ const Value t185265 = K_83184; ({ const Value t185266[] = {({ const Value t185267 = K_83184; ({ const Value t185268[] = {get(get(K_83184, NM(192), SITE(122414)), NM(303), SITE(122415)), ({ const Value t185269 = get(K_83184, NM(192), SITE(122416)); ({ const Value t185270[] = {listed({Value(70.0), Value(104.0), Value(96.0)})}; invoke(t185269, NM(297), SITE(122417), t185270, uint32_t(1)); }); }), Value(0.45)}; invoke(t185267, NM(264), SITE(122418), t185268, uint32_t(3)); }); })}; invoke(t185265, NM(263), SITE(122419), t185266, uint32_t(1)); }); }), Value(false)}; invoke(t185263, NM(275), SITE(122420), t185264, uint32_t(3)); }); });
(void)({ const Value t185271 = P15_83187; ({ const Value t185272[] = {listed({listed({listed({Value((-10.0)), Value(0.1)}), listed({Value((-4.0)), Value(0.15)})}), listed({listed({Value(3.0), Value((-0.3))}), listed({Value(9.0), Value((-0.25))})})}), ({ const Value t185273 = K_83184; ({ const Value t185274[] = {({ const Value t185275 = K_83184; ({ const Value t185276[] = {get(get(K_83184, NM(192), SITE(122421)), NM(303), SITE(122422)), G.WHITE24_3222, Value(0.4)}; invoke(t185275, NM(264), SITE(122423), t185276, uint32_t(3)); }); }), Value(0.6)}; invoke(t185273, NM(263), SITE(122424), t185274, uint32_t(2)); }); }), Value(1.0)}; invoke(t185271, NM(276), SITE(122425), t185272, uint32_t(3)); }); });
(void)({ const Value t185277[] = {K_83184, P15_83187, listed({listed({Value((-17.0)), Value(7.0), TX(2326)}), listed({Value(15.0), Value(8.0), TX(2365)}), listed({Value((-11.0)), Value(5.0), TX(2365)}), listed({Value(19.0), Value(6.0), TX(2326)})}), s2_83189}; call(G.trees_3354, undefined, t185277, uint32_t(4)); });
(void)({ const Value t185278 = P15_83187; ({ const Value t185279[] = {listed({listed({Value((-6.0)), Value(0.3)}), listed({Value((-3.0)), Value(2.8), Value(0.0), Value(2.8)}), listed({Value(3.0), Value(2.8), Value(6.0), Value(0.3)}), listed({Value(4.8), Value(0.3)}), listed({Value(2.6), Value(2.1), Value(0.0), Value(2.1)}), listed({Value((-2.6)), Value(2.1), Value((-4.8)), Value(0.3)})}), ({ const Value t185280[] = {G.VERM_3227}; call(f3_83188, undefined, t185280, uint32_t(1)); })}; invoke(t185278, NM(513), SITE(122426), t185279, uint32_t(2)); }); });
(void)({ const Value t185281 = P15_83187; ({ const Value t185282[] = {listed({listed({listed({Value((-5.6)), Value(1.1)}), listed({Value((-3.0)), Value(3.3)}), listed({Value(0.0), Value(3.6)}), listed({Value(3.0), Value(3.3)}), listed({Value(5.6), Value(1.1)})}), listed({listed({Value((-3.0)), Value(2.4)}), listed({Value((-3.0)), Value(3.3)})}), listed({listed({Value(0.0), Value(2.8)}), listed({Value(0.0), Value(3.6)})}), listed({listed({Value(3.0), Value(2.4)}), listed({Value(3.0), Value(3.3)})})}), ({ const Value t185283[] = {G.VERM_3227}; call(f3_83188, undefined, t185283, uint32_t(1)); }), Value(Jmax(1.3, (0.14 * num(get(P15_83187, NM(265), SITE(122427))))))}; invoke(t185281, NM(276), SITE(122428), t185282, uint32_t(3)); }); });
(void)({ const Value t185284[] = {K_83184, P15_83187, Value(9.6), Value(2.0)}; call(G.lantern_3343, undefined, t185284, uint32_t(4)); });
for (Walk t185285(listed({listed({Value((-9.0)), Value(1.0)}), listed({Value(11.6), Value(0.8)}), listed({Value((-14.0)), Value(0.7)}), listed({Value(7.6), Value(0.6)})})); t185285.next();) { const Value t185286 = listOf(t185285.now()); Value a2_83190 = element(t185286, 0.0); Value r_83191 = element(t185286, 1.0);
(void)({ const Value t185287 = P15_83187; ({ const Value t185288[] = {({ const Value t185289[] = {add(s2_83189, a2_83190), a2_83190, Value(0.2), Value((num(r_83191) * 1.3)), r_83191, Value(9.0), Value(0.3)}; call(G.blob2_2527, undefined, t185289, uint32_t(7)); }), ({ const Value t185290[] = {listed({Value(134.0), Value(132.0), Value(122.0)})}; call(f3_83188, undefined, t185290, uint32_t(1)); })}; invoke(t185287, NM(275), SITE(122429), t185288, uint32_t(2)); }); });
}
{ double e_83192 = 0.0;
for (; (e_83192 < 7.0); (e_83192 = (e_83192 + 1.0))) {
(void)({ const Value t185292 = P15_83187; ({ const Value t185293[] = {({ const Value t185294[] = {add(s2_83189, Value((e_83192 * 5.0))), Value(((-18.0) + (e_83192 * 6.0))), Value(0.5), Value(1.2), Value(0.8), Value(11.0), Value(0.2)}; call(G.blob2_2527, undefined, t185294, uint32_t(7)); }), ({ const Value t185295[] = {(less(({ const Value t185296 = G.WHEN_3235; ({ const Value t185297[] = {Value((num(({ const Value t185298[] = {K_83184}; call(G.dayOf2_3230, undefined, t185298, uint32_t(1)); })) - 30.0))}; invoke(t185296, NM(3139), SITE(122430), t185297, uint32_t(1)); }); }), Value(0.2), 1) ? listed({Value(214.0), Value(104.0), Value(150.0)}) : listed({Value(84.0), Value(120.0), Value(62.0)}))}; call(f3_83188, undefined, t185295, uint32_t(1)); }), Value(false)}; invoke(t185292, NM(275), SITE(122431), t185293, uint32_t(3)); }); });
} }
{ double e_83193 = 0.0;
for (; (e_83193 < 4.0); (e_83193 = (e_83193 + 1.0))) {
{
double u_83194 = ({ double t185300 = (num(get(K_83184, NM(154), SITE(122432))) * 0.18); (t185300 + (e_83193 * 1.7)); });
(void)({ const Value t185301 = P15_83187; ({ const Value t185302[] = {({ const Value t185303[] = {Value(e_83193), Value((((-7.0) + (14.0 * num(({ const Value t185304 = T5_83186; ({ const Value t185305[] = {Value(e_83193)}; invoke(t185304, NM(158), SITE(122433), t185305, uint32_t(1)); }); })))) + (2.4 * std::sin(u_83194)))), Value(((-0.5) + (0.2 * std::cos((u_83194 * 0.7))))), Value(0.5), Value(0.13), Value(7.0), Value(0.1)}; call(G.blob2_2527, undefined, t185303, uint32_t(7)); }), ({ const Value t185306[] = {({ Value t185307 = listed({listed({Value(236.0), Value(120.0), Value(60.0)}), listed({Value(240.0), Value(240.0), Value(234.0)}), listed({Value(220.0), Value(80.0), Value(50.0)})}); element(t185307, Jmod(e_83193, 3.0)); })}; call(f3_83188, undefined, t185306, uint32_t(1)); }), Value(false)}; invoke(t185301, NM(275), SITE(122434), t185302, uint32_t(3)); }); });
}
} }
(void)({ const Value t185308 = K_83184; ({ const Value t185309[] = {Value(({ double t185310 = (num(get(i_83185, NM(78), SITE(122435))) - 1.0); (t185310 + (2.0 * std::sin((num(get(K_83184, NM(154), SITE(122436))) * 0.1)))); })), Value((num(get(i_83185, NM(139), SITE(122437))) - 0.1)), ({ Obj* t185311 = object(3); copyInto(t185311, ({ const Value t185312 = K_83184; ({ const Value t185313[] = {s2_83189}; invoke(t185312, NM(379), SITE(122438), t185313, uint32_t(1)); }); })); t185311->put(NM(92), TX(8789)); t185311->put(NM(98), TX(8789)); Value{t185311}; })}; invoke(t185308, NM(157), SITE(122439), t185309, uint32_t(3)); }); });
return undefined;
}
// anglers 102593
Value w13809(const Call& c) { Globals& G = *now_; (void)c;     Value K_83979 = c[0]; Value q2_83980 = c[1]; Value T5_83981 = c[2]; 
if ((less(({ const Value t187560 = get(K_83979, NM(79), SITE(123710)); ({ const Value t187561[] = {add(get(q2_83980, NM(78), SITE(123711)), Value(4.0)), Value(70.0)}; invoke(t187560, NM(54), SITE(123712), t187561, uint32_t(2)); }); }), Value(0.6), 1) && less(({ const Value t187562 = get(K_83979, NM(79), SITE(123713)); ({ const Value t187563[] = {add(get(q2_83980, NM(78), SITE(123714)), Value(4.0)), Value(96.0)}; invoke(t187562, NM(54), SITE(123715), t187563, uint32_t(2)); }); }), Value(0.6), 1))) {
return undefined;
}
double n3_83982 = (1.0 + double(i32((num(({ const Value t187564 = T5_83981; ({ const Value t187565[] = {Value(1.0)}; invoke(t187564, NM(158), SITE(123716), t187565, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); Value P15_83983 = ({ const Value t187566[] = {K_83979, T5_83981}; call(G.at8_3388, undefined, t187566, uint32_t(2)); });
{ double j_83984 = 0.0;
for (; (j_83984 < n3_83982); (j_83984 = (j_83984 + 1.0))) {
{
(void)({ const Value t187568 = K_83979; ({ const Value t187569[] = {({ Value t187570 = get(q2_83980, NM(78), SITE(123717)); add(t187570, Value((j_83984 * 3.0))); }), get(q2_83980, NM(139), SITE(123718)), ({ Obj* t187571 = object(6); copyInto(t187571, ({ const Value t187572 = K_83979; ({ const Value t187573[] = {({ Value t187574 = get(q2_83980, NM(141), SITE(123719)); add(t187574, Value(j_83984)); })}; invoke(t187572, NM(379), SITE(123720), t187573, uint32_t(1)); }); })); t187571->put(NM(144), TX(1197)); t187571->put(NM(718), TX(1261)); t187571->put(NM(145), Value(1.0)); t187571->put(NM(104), Value(2.0)); t187571->put(NM(105), TX(8862)); Value{t187571}; })}; invoke(t187568, NM(157), SITE(123721), t187569, uint32_t(3)); }); });
double w_83985 = (0.08 * std::sin(({ double t187575 = (num(get(K_83979, NM(154), SITE(123722))) * 0.9); (t187575 + j_83984); })));
(void)({ const Value t187576 = P15_83983; ({ const Value t187577[] = {listed({listed({Value(((j_83984 * 3.0) + 0.4)), Value(0.9)}), listed({Value(((j_83984 * 3.0) + 1.6)), Value(2.6), Value(((j_83984 * 3.0) + 3.4)), Value((2.9 + w_83985))})}), null, get(T5_83981, NM(269), SITE(123723))}; invoke(t187576, NM(513), SITE(123724), t187577, uint32_t(3)); }); });
(void)({ const Value t187578 = P15_83983; ({ const Value t187579[] = {listed({listed({listed({Value(((j_83984 * 3.0) + 3.4)), Value((2.9 + w_83985))}), listed({Value(((j_83984 * 3.0) + 3.6)), Value(1.2)})})}), get(T5_83981, NM(269), SITE(123725)), Value(0.5)}; invoke(t187578, NM(276), SITE(123726), t187579, uint32_t(3)); }); });
(void)({ const Value t187580 = P15_83983; ({ const Value t187581[] = {Value(((j_83984 * 3.0) - 0.8)), Value(0.0), Value(0.5), Value(0.36), ({ const Value t187583 = ({ const Value t187582[] = {K_83979}; call(G.near6_2510, undefined, t187582, uint32_t(1)); }); ({ const Value t187584[] = {listed({Value(70.0), Value(130.0), Value(190.0)})}; call(t187583, undefined, t187584, uint32_t(1)); }); })}; invoke(t187580, NM(113), SITE(123727), t187581, uint32_t(5)); }); });
}
} }
return undefined;
}
// back 104173
Value w13932(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_84549 = c[0]; 
while (less(get(self, NM(265), SITE(124338)), m3_84549, 1)) {
{
double N8_84550 = 1000.0; double m0_84551 = (num(get(self, NM(265), SITE(124339))) - N8_84550);
if (less(add(get(self, NM(143), SITE(124340)), Value(m0_84551)), Value(1.0), 0)) {
(void)({ const Value t188804 = self; ({ const Value t188805[] = {Value((N8_84550 + (G.BLOCK2_3467 * 4.0))), Value(0.0)}; invoke(t188804, NM(446), SITE(124341), t188805, uint32_t(2)); }); });
}
Value i0_84552 = add(get(self, NM(143), SITE(124342)), Value(m0_84551)); Value s2_84553 = ({ Value t188806 = get(self, NM(129), SITE(124343)); add(t188806, Value((m0_84551 * G.STEP9_3466))); });
(void)({ const Value t188807 = ({ const Value t188811 = self; ({ const Value t188812[] = {s2_84553}; invoke(t188811, NM(1069), SITE(124346), t188812, uint32_t(1)); }); }); const Value t188808 = listOf(t188807); ({ const Value t188809 = element(t188808, 0.0); put(get(self, NM(1425), SITE(124344)), i0_84552, t188809); t188809; }); ({ const Value t188810 = element(t188808, 1.0); put(get(self, NM(1130), SITE(124345)), i0_84552, t188810); t188810; }); t188807; });
{ double n3_84554 = 1.0;
for (; (n3_84554 < N8_84550); (n3_84554 = (n3_84554 + 1.0))) {
{
Value i_84555 = add(i0_84552, Value(n3_84554));
(void)({ Value t188825 = get(self, NM(1130), SITE(124351)); ({ const Value t188824 = ({ const Value t188814[] = {({ Value t188815 = get(self, NM(1130), SITE(124347)); element(t188815, (num(i_84555) - 1.0)); }), ({ Value t188816 = get(self, NM(1425), SITE(124348)); element(t188816, (num(i_84555) - 1.0)); }), ({ const Value t188817 = self; ({ const Value t188818[] = {add(s2_84553, Value(({ double t188819 = n3_84554; (t188819 * G.STEP9_3466); })))}; invoke(t188817, NM(3163), SITE(124349), t188818, uint32_t(1)); }); }), ({ const Value t188820 = self; ({ const Value t188821[] = {Value(({ Value t188823 = add(s2_84553, Value(({ double t188822 = n3_84554; (t188822 * G.STEP9_3466); }))); (num(t188823) - G.STEP9_3466); }))}; invoke(t188820, NM(3163), SITE(124350), t188821, uint32_t(1)); }); })}; call(G.turn3_3472, undefined, t188814, uint32_t(4)); }); put(t188825, i_84555, t188824); t188824; }); });
(void)({ Value t188830 = get(self, NM(1425), SITE(124354)); ({ const Value t188829 = ({ Value t188828 = ({ Value t188826 = get(self, NM(1425), SITE(124352)); element(t188826, (num(i_84555) - 1.0)); }); add(t188828, Value(({ Value t188827 = element(get(self, NM(1130), SITE(124353)), i_84555); (num(t188827) * G.STEP9_3466); }))); }); put(t188830, i_84555, t188829); t188829; }); });
}
} }
{ Value i_84556 = add(i0_84552, Value(N8_84550));
for (; less(i_84556, i0_84552, 1); (i_84556 = Value((num(i_84556) - 1.0)))) {
{
double a2_84557 = (num(({ Value t188834 = ({ Value t188832 = get(self, NM(1425), SITE(124355)); element(t188832, i_84556); }); add(t188834, ({ Value t188833 = get(self, NM(1425), SITE(124356)); element(t188833, (num(i_84556) - 1.0)); })); })) / 2.0);
(void)({ Value t188838 = get(self, NM(114), SITE(124358)); double t188839 = (num(i_84556) - 1.0); ({ const double t188837 = ({ Value t188836 = ({ Value t188835 = get(self, NM(114), SITE(124357)); element(t188835, i_84556); }); (num(t188836) - (std::sin(a2_84557) * G.STEP9_3466)); }); put(t188838, Value(t188839), Value(t188837)); t188837; }); });
(void)({ Value t188843 = get(self, NM(787), SITE(124360)); double t188844 = (num(i_84556) - 1.0); ({ const Value t188842 = ({ Value t188841 = ({ Value t188840 = get(self, NM(787), SITE(124359)); element(t188840, i_84556); }); add(t188841, Value((std::cos(a2_84557) * G.STEP9_3466))); }); put(t188843, Value(t188844), t188842); t188842; }); });
}
} }
(void)({ const double t188845 = m0_84551; set(self, NM(265), Value(t188845), SITE(124361)); t188845; });
}
}
return undefined;
}
// dim3 105466
Value w14023(const Call& c) { (void)c;     Value c2_84906 = c[0]; Value k_84907 = c[1]; 
return listed({Value((num(element(c2_84906, 0.0)) * num(k_84907))), Value((num(element(c2_84906, 1.0)) * num(k_84907))), Value((num(element(c2_84906, 2.0)) * num(k_84907)))});
}
// e 105990
Value f14060(Value v_85138, double r4_85139) { 
return listed({Value((num(element(v_85138, 0.0)) * (1.0 + (0.003 * r4_85139)))), element(v_85138, 1.0)});
}
// b 106001
Value f14061(Value v_85146, Value d_85147, Value a2_85113, Value m3_85115, double y2_85143) { 
return ({ const Value t189736[] = {add(m3_85115, element(v_85146, 0.0)), element(v_85146, 1.0), add(Value(y2_85143), d_85147)}; call(a2_85113, undefined, t189736, uint32_t(3)); });
}
// clear 106755
Value w14139(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lines5_85588 = c[0]; Value X_85589 = c[1]; Value z_85590 = c[2]; 
double k_85591 = 1.0;
for (Walk t190441(lines5_85588); t190441.next();) { Value l_85592 = t190441.now();
if (({ double t190442 = std::fabs((num(X_85589) - num(get(l_85592, NM(78), SITE(125436))))); (t190442 < (num(get(l_85592, NM(371), SITE(125437))) - 20.0)); })) {
(void)(k_85591 = ({ double t190444 = k_85591; Jmin(t190444, num(({ const Value t190443[] = {Value(std::fabs((num(z_85590) - num(get(l_85592, NM(139), SITE(125438)))))), add(get(l_85592, NM(326), SITE(125439)), Value(5.0)), add(get(l_85592, NM(326), SITE(125440)), Value(7.0))}; call(G.ease_259, undefined, t190443, uint32_t(3)); }))); }));
}
}
return Value(k_85591);
}
// blocks 108550
Value w14258(const Call& c) { Globals& G = *now_; (void)c;     Value K_86412 = c[0]; Value a2_86413 = c[1]; Value b_86414 = c[2]; 
{ double X_86415 = (std::ceil((num(a2_86413) / 4.0)) * 4.0);
for (; less(Value(X_86415), b_86414, 0); (void)(X_86415 = (X_86415 + 4.0))) {
{
Value c2_86416 = ({ const Value t191832[] = {listed({Value(164.0), Value(162.0), Value(154.0)}), Value((0.9 + (0.14 * num(({ const Value t191833[] = {Value(78.0), Value(X_86415), add(get(K_86412, NM(78), SITE(126161)), Value(2.0))}; call(G.hash_260, undefined, t191833, uint32_t(3)); })))))}; call(G.dim8_3669, undefined, t191832, uint32_t(2)); });
(void)({ const Value t191834 = K_86412; ({ const Value t191835[] = {listed({listed({Value((X_86415 + 0.04)), Value(0.0), Value(0.0)}), listed({Value((X_86415 + 3.96)), Value(0.0), Value(0.0)}), listed({Value((X_86415 + 3.96)), Value(0.32), Value(0.14)}), listed({Value((X_86415 + 0.04)), Value(0.32), Value(0.14)})}), ({ const Value t191836[] = {c2_86416, Value(0.74)}; call(G.dim8_3669, undefined, t191836, uint32_t(2)); })}; invoke(t191834, NM(801), SITE(126162), t191835, uint32_t(2)); }); });
(void)({ const Value t191837 = K_86412; ({ const Value t191838[] = {listed({listed({Value((X_86415 + 0.04)), Value(0.32), Value(0.14)}), listed({Value((X_86415 + 3.96)), Value(0.32), Value(0.14)}), listed({Value((X_86415 + 3.96)), Value(0.86), Value(0.22)}), listed({Value((X_86415 + 0.04)), Value(0.86), Value(0.22)})}), ({ const Value t191839[] = {c2_86416, Value(0.92)}; call(G.dim8_3669, undefined, t191839, uint32_t(2)); })}; invoke(t191837, NM(801), SITE(126163), t191838, uint32_t(2)); }); });
(void)({ const Value t191840 = K_86412; ({ const Value t191841[] = {Value((X_86415 + 0.04)), Value((X_86415 + 3.96)), Value(0.22), Value(0.4), Value(0.86), Value(0.86), ({ const Value t191842[] = {c2_86416, Value(1.1)}; call(G.dim8_3669, undefined, t191842, uint32_t(2)); })}; invoke(t191840, NM(445), SITE(126164), t191841, uint32_t(7)); }); });
(void)({ const Value t191843 = K_86412; ({ const Value t191844[] = {Value((X_86415 + 0.04)), Value((X_86415 + 3.96)), Value(0.0), Value(0.86), Value(0.6), ({ const Value t191845[] = {c2_86416, Value(0.6)}; call(G.dim8_3669, undefined, t191845, uint32_t(2)); })}; invoke(t191843, NM(367), SITE(126165), t191844, uint32_t(6)); }); });
if (truthy(({ const Value t191846 = get(get(K_86412, NM(1810), SITE(126166)), NM(1195), SITE(126167)); !truthy(t191846) ? t191846 : Value((Jmod(X_86415, 16.0) == 0.0)); }))) {
{ double i_86417 = 0.0;
for (; (i_86417 < 5.0); (i_86417 = (i_86417 + 1.0))) {
(void)({ const Value t191848 = K_86412; ({ const Value t191849[] = {listed({listed({Value(({ double t191850 = (X_86415 + 0.3); (t191850 + (i_86417 * 0.72)); })), Value(0.36), Value(0.13)}), listed({Value(({ double t191851 = (X_86415 + 0.66); (t191851 + (i_86417 * 0.72)); })), Value(0.36), Value(0.13)}), listed({Value(({ double t191852 = (X_86415 + 0.96); (t191852 + (i_86417 * 0.72)); })), Value(0.8), Value(0.2)}), listed({Value(({ double t191853 = (X_86415 + 0.6); (t191853 + (i_86417 * 0.72)); })), Value(0.8), Value(0.2)})}), (truthy(double(i32(i_86417) & i32(1.0))) ? listed({Value(188.0), Value(150.0), Value(60.0)}) : listed({Value(48.0), Value(48.0), Value(48.0)}))}; invoke(t191848, NM(801), SITE(126168), t191849, uint32_t(2)); }); });
} }
}
}
} }
return undefined;
}
// each4 108610
Value f14266(Value A3_86465, Value B13_86466, double w_86467, Value fn_86468, Value a2_86454, Value b_86455, Value g_86456, Value S37_86459) { 
{ double i_86469 = Jmax(0.0, std::ceil((((num(a2_86454) - num(A3_86465)) / w_86467) - 0.000001)));
for (; (less(add(A3_86465, Value((i_86469 * w_86467))), Value((Jmin(num(b_86455), num(B13_86466)) - 0.000001)), 0) && less(add(add(A3_86465, Value((i_86469 * w_86467))), Value((w_86467 * 0.7))), B13_86466, 0)); (i_86469 = (i_86469 + 1.0))) {
{
Value X_86470 = add(A3_86465, Value((i_86469 * w_86467)));
if (truthy(({ const Value t191942 = ({ const Value t191941 = g_86456; !truthy(t191941) ? t191941 : Value(({ Value t191940 = add(X_86470, Value(w_86467)); less(t191940, add(element(g_86456, 0.0), Value(0.2)), 1); })); }); !truthy(t191942) ? t191942 : Value(less(X_86470, Value((num(element(g_86456, 1.0)) - 0.2)), 0)); }))) {
continue;
}
(void)({ const Value t191943[] = {X_86470, Value(i_86469), Value(function(w14267, "", 0, {X_86470, S37_86459}, 2))}; call(fn_86468, undefined, t191943, uint32_t(3)); });
}
} }
return undefined;
}
// up 109184
Value w14311(const Call& c) { (void)c;      
return TX(8932);
}
// function 109187
Value w14315(const Call& c) { (void)c;   Box* X02_86766 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_86772 = c[0]; 
return Value(({ Value t193054 = element(q2_86772, 1.0); less(t193054, X02_86766->v, 1); }));
}
// hands 109711
Value w14341(const Call& c) { Globals& G = *now_; (void)c;     Value hour_86891 = c[0]; 
double min12_86892 = std::floor(((num(add(hour_86891, Value(G.FAST2_3688))) * 60.0) + 0.000001)); double h4_86893 = ((Jmod((Jmod((min12_86892 / 720.0), 1.0) + 1.0), 1.0) * 2.0) * M_PI); double m3_86894 = ((Jmod((Jmod((min12_86892 / 60.0), 1.0) + 1.0), 1.0) * 2.0) * M_PI);
return listed({f14342(h4_86893, 0.52, 0.085), f14342(m3_86894, 0.84, 0.055)});
}
// function 109714
Value w14343(const Call& c) { (void)c;   const double s2_86899 = num(c.fn->held_()[0]); const double c2_86900 = num(c.fn->held_()[1]);  const Value t193404 = listOf(c[0]); Value t_86901 = element(t193404, 0.0); Value e_86902 = element(t193404, 1.0); 
return listed({Value(({ double t193405 = (s2_86899 * num(t_86901)); (t193405 + (c2_86900 * num(e_86902))); })), Value(({ double t193406 = (c2_86900 * num(t_86901)); (t193406 - (s2_86899 * num(e_86902))); }))});
}
// cell 110740
Value w14388(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_87040 = c[0]; Value pick6_87041 = c[1]; Value draw4_87042 = c[2]; Value t193624 = c[3]; if (t193624.undef()) t193624 = Value(1.0); Value wide4_87043 = t193624; 
Value key7_87044 = add(name_87040, pick6_87041);
Value q2_87045 = ({ const Value t193625 = get(self, NM(1648), SITE(127109)); ({ const Value t193626[] = {key7_87044}; invoke(t193625, NM(197), SITE(127110), t193626, uint32_t(1)); }); });
if (truthy(q2_87045)) {
return q2_87045;
}
Value n3_87046 = get(get(self, NM(1648), SITE(127111)), NM(198), SITE(127112));
if (less(n3_87046, Value(({ double t193627 = G.ROW4_3758; (t193627 * G.ROW4_3758); })), 3)) {
return get(({ const Value t193629 = ({ const Value t193628 = get(self, NM(1648), SITE(127113)); invoke(t193628, NM(1333), SITE(127114), nullptr, uint32_t(0)); }); invoke(t193629, NM(526), SITE(127115), nullptr, uint32_t(0)); }), NM(527), SITE(127116));
}
Value c2_87047 = get(self, NM(160), SITE(127117)); double k_87048 = ((G.CELL15_3757 / Jmax(num(wide4_87043), 1.02)) * 0.97);
(void)({ const Value t193630 = c2_87047; ({ const Value t193631[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t193630, NM(568), SITE(127118), t193631, uint32_t(6)); }); });
(void)({ const Value t193632 = c2_87047; ({ const Value t193633[] = {Value(0.0), Value(0.0), Value(G.CELL15_3757), Value(G.CELL15_3757)}; invoke(t193632, NM(1835), SITE(127119), t193633, uint32_t(4)); }); });
(void)({ const Value t193634 = c2_87047; ({ const Value t193635[] = {Value(k_87048), Value(0.0), Value(0.0), Value((-k_87048)), Value((G.CELL15_3757 / 2.0)), Value((G.CELL15_3757 - 1.0))}; invoke(t193634, NM(568), SITE(127120), t193635, uint32_t(6)); }); });
(void)({ const Value t193637 = ({ const Value t193636 = TX(91); set(c2_87047, NM(178), t193636, SITE(127121)); t193636; }); set(c2_87047, NM(177), t193637, SITE(127122)); t193637; });
(void)({ const Value t193638[] = {c2_87047, pick6_87041}; call(draw4_87042, undefined, t193638, uint32_t(2)); });
(void)(q2_87045 = made(SHAPE(2033), {Value(({ double t193639 = Jmod(num(n3_87046), G.ROW4_3758); (t193639 / G.ROW4_3758); })), Value(({ double t193640 = double(i32((num(n3_87046) / G.ROW4_3758)) | i32(0.0)); (t193640 / G.ROW4_3758); })), Value((G.CELL15_3757 / k_87048)), Value((G.CELL15_3757 / k_87048))}));
(void)({ const Value t193641 = get(self, NM(1648), SITE(127123)); ({ const Value t193642[] = {key7_87044, q2_87045}; invoke(t193641, NM(200), SITE(127124), t193642, uint32_t(2)); }); });
(void)({ const Value t193643 = get(self, NM(339), SITE(127125)); ({ const Value t193644[] = {get(self, NM(1358), SITE(127126)), get(c2_87047, NM(1535), SITE(127127)), Value(({ double t193645 = Jmod(num(n3_87046), G.ROW4_3758); (t193645 * G.CELL15_3757); })), Value(({ double t193646 = double(i32((num(n3_87046) / G.ROW4_3758)) | i32(0.0)); (t193646 * G.CELL15_3757); })), Value(false)}; invoke(t193643, NM(182), SITE(127128), t193644, uint32_t(5)); }); });
(void)({ const bool t193647 = true; set(self, NM(1390), Value(t193647), SITE(127129)); t193647; });
return q2_87045;
}
// stone 110797
Value w14394(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pick6_87072 = c[0]; 
return ({ const Value t193694 = self; ({ const Value t193695[] = {TX(98), pick6_87072, Value(function(w14395, "", 2, {}, 2)), Value(2.7)}; invoke(t193694, NM(1639), SITE(127152), t193695, uint32_t(4)); }); });
}
// e 111544
Value f14547(Value v_87905, Value c2_87906, Value L3_87826, Value p_87896, double h4_87903, Value q2_87897) { 
Value f3_87907 = f14541(v_87905);
(void)({ const Value t195052 = L3_87826; ({ const Value t195053[] = {f14543(p_87896, f3_87907, h4_87903), f14543(p_87896, f3_87907, (-h4_87903)), f14543(q2_87897, f3_87907, (-h4_87903)), f14543(q2_87897, f3_87907, h4_87903), c2_87906, Value(3.0)}; invoke(t195052, NM(1663), SITE(127971), t195053, uint32_t(6)); }); });
return undefined;
}
// front 111637
Value w14564(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_88018 = c[0]; Value i_88019 = c[1]; Value out10_88020 = c[2]; Value paint4_88021 = c[3]; 
Value Q6_88022 = ({ const Value t195153[] = {get(get(self, NM(152), SITE(128033)), NM(4), SITE(128034)), get(i_88019, NM(726), SITE(128035)), get(i_88019, NM(115), SITE(128036))}; call(G.place32_3061, undefined, t195153, uint32_t(3)); }); Value sum5_88023 = (({ Value t195155 = get(get(i_88019, NM(726), SITE(128043)), NM(126), SITE(128044)); !equal(t195155, ({ 0.0; undefined; })); }) ? ({ Value t195154 = get(get(i_88019, NM(726), SITE(128037)), NM(126), SITE(128038)); add(t195154, get(get(i_88019, NM(726), SITE(128039)), NM(127), SITE(128040))); }) : Value((2.0 * num(get(get(i_88019, NM(726), SITE(128041)), NM(613), SITE(128042)))))); Value X2_88024 = add((less(get(i_88019, NM(115), SITE(128047)), Value(0.0), 0) ? get(i_88019, NM(114), SITE(128045)) : Value(((num(sum5_88023) - num(get(i_88019, NM(114), SITE(128046)))) - 50.0))), Value(25.0)); Value g_88025 = ({ const Value t195156 = get(get(self, NM(152), SITE(128048)), NM(4), SITE(128049)); ({ const Value t195157[] = {({ const Value t195158 = Q6_88022; ({ const Value t195159[] = {X2_88024}; invoke(t195158, NM(78), SITE(128050), t195159, uint32_t(1)); }); })}; invoke(t195156, NM(42), SITE(128051), t195157, uint32_t(1)); }); }); Value flat11_88026 = ({ const Value t195160 = global(NM(51), SITE(128052)); ({ const Value t195161[] = {({ const Value t195162 = global(NM(51), SITE(128053)); ({ const Value t195163[] = {Q6_88022}; invoke(t195162, NM(1525), SITE(128054), t195163, uint32_t(1)); }); }), made(SHAPE(2045), {Value(function(w14565, "ground", 0, {g_88025}, 2))})}; invoke(t195160, NM(454), SITE(128055), t195161, uint32_t(2)); }); });
(void)({ const Value t195165 = ({ const Value t195164[] = {made(SHAPE(2046), {X2_88024, Value(60.0), add(g_88025, Value(0.2)), Value(8.5), Value(2.2), Value(1024.0), Value(512.0), Value(!truthy(get(i_88019, NM(1901), SITE(128056)))), Value(25.2)}), Value(function(w14566, "", 1, {g_88025, flat11_88026, X2_88024, self}, 2))}; call(paint4_88021, undefined, t195164, uint32_t(2)); }); set(i_88019, NM(1730), t195165, SITE(128057)); t195165; });
if (!truthy(get(i_88019, NM(1730), SITE(128058)))) {
return undefined;
}
Value T5_88027 = ({ const Value t195172 = ({ Value t195167; t195167 = ({ const Value t195168 = get(get(i_88019, NM(1730), SITE(128059)), NM(367), SITE(128060)); if (t195168.none()) goto L195166; get(t195168, NM(431), SITE(128061)); }); L195166: t195167; }); truthy(t195172) ? t195172 : ({ Value t195170; t195170 = ({ const Value t195171 = get(i_88019, NM(1901), SITE(128062)); if (t195171.none()) goto L195169; get(t195171, NM(431), SITE(128063)); }); L195169: t195170; }); });
if (truthy(({ const Value t195177 = ({ const Value t195173 = T5_88027; !truthy(t195173) ? t195173 : Value(!truthy(lengthOf(get(T5_88027, NM(370), SITE(128064)), SITE(128065)))); }); !truthy(t195177) ? t195177 : Value((({ Value t195176 = lengthOf(({ const Value t195174 = get(T5_88027, NM(203), SITE(128066)); ({ const Value t195175[] = {Value(function(w14568, "", 1, {}, 2))}; invoke(t195174, NM(53), SITE(128067), t195175, uint32_t(1)); }); }), SITE(128068)); (num(t195176) * num(get(T5_88027, NM(424), SITE(128069)))); }) < 3.0)); }))) {
{
(void)({ const Value t195178 = get(i_88019, NM(1730), SITE(128070)); invoke(t195178, NM(499), SITE(128071), nullptr, uint32_t(0)); });
(void)({ const Value t195179 = null; set(i_88019, NM(1730), t195179, SITE(128072)); t195179; });
(void)({ const bool t195180 = true; set(i_88019, NM(1798), Value(t195180), SITE(128073)); t195180; });
return undefined;
}
}
(void)({ const Value t195181 = get(self, NM(224), SITE(128074)); set(i_88019, NM(146), t195181, SITE(128075)); t195181; });
(void)({ Value t195183 = get(i_88019, NM(1730), SITE(128076)); ({ const Value t195182 = listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}); set(t195183, NM(225), t195182, SITE(128077)); t195182; }); });
if (truthy(get(get(i_88019, NM(1730), SITE(128078)), NM(367), SITE(128079)))) {
(void)({ const Value t195184 = get(get(i_88019, NM(1730), SITE(128080)), NM(367), SITE(128081)); set(i_88019, NM(1901), t195184, SITE(128082)); t195184; });
}
(void)({ Value t195186 = get(i_88019, NM(1730), SITE(128084)); ({ const Value t195185 = get(i_88019, NM(1901), SITE(128083)); set(t195186, NM(367), t195185, SITE(128085)); t195185; }); });
(void)({ const Value t195187 = sc_88018; ({ const Value t195188[] = {i_88019, out10_88020}; invoke(t195187, NM(1417), SITE(128086), t195188, uint32_t(2)); }); });
return undefined;
}
// function 111639
Value w14566(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value g_88025 = c.fn->held_()[0]; const Value flat11_88026 = c.fn->held_()[1]; const Value X2_88024 = c.fn->held_()[2];  Value K_88028 = c[0]; 
(void)({ const Value t195189 = get(get(K_88028, NM(192), SITE(128087)), NM(224), SITE(128088)); set(self, NM(224), t195189, SITE(128089)); t195189; });
(void)f3382(({ Obj* t195190 = object(2); copyInto(t195190, K_88028); t195190->put(NM(150), ({ Obj* t195191 = object(2); copyInto(t195191, get(K_88028, NM(150), SITE(128090))); t195191->put(NM(42), Value(function(w14567, "height", 0, {g_88025}, 2))); Value{t195191}; })); Value{t195190}; }), flat11_88026, X2_88024, 50.0);
return undefined;
}
// tube 111658
Value w14569(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_88030 = c[0]; Value h4_88031 = c[1]; Value Q6_88032 = c[2]; Value l_88033 = c[3]; const Value t195192 = c[4]; needObject(t195192); Value z_88034 = get(t195192, NM(139), SITE(128091)); Value H6_88035 = get(t195192, NM(221), SITE(128092)); Value a2_88036 = c[5]; Value b_88037 = c[6]; 
const Value t195193 = k_88030; needObject(t195193); Value L3_88038 = get(t195193, NM(192), SITE(128093)); Value F7_88039 = get(t195193, NM(312), SITE(128094)); Value pt_88040 = get(t195193, NM(3215), SITE(128095)); Value band7_88041 = get(t195193, NM(690), SITE(128096)); Value sc_88042 = get(t195193, NM(1183), SITE(128097)); Value fine_88043 = get(t195193, NM(980), SITE(128098)); Value o_88044 = Value(function(w14570, "o", 1, {Q6_88032, z_88034, self}, 2)); Value m3_88045 = ({ const Value t195194 = l_88033; ({ const Value t195195[] = {Value(function(w14571, "", 1, {h4_88031}, 2))}; invoke(t195194, NM(53), SITE(128099), t195195, uint32_t(1)); }); }); Value st4_88046 = listed({Value(178.0), Value(182.0), Value(184.0)}); Value at15_88047 = Value(function(w14572, "at15", 3, {pt_88040}, 2));
if (less(lengthOf(m3_88045, SITE(128100)), Value(2.0), 0)) {
return undefined;
}
for (Walk t195196(listed({listed({Value((-2.2)), Value((-0.5)), Value(0.3), st4_88046}), listed({Value(2.2), Value((-0.5)), Value(0.3), st4_88046}), listed({Value(0.0), Value(3.8), Value(4.1), listed({Value(206.0), Value(210.0), Value(212.0)})})})); t195196.next();) { const Value t195197 = listOf(t195196.now()); Value e_88053 = element(t195197, 0.0); Value y02_88054 = element(t195197, 1.0); Value y12_88055 = element(t195197, 2.0); Value q2_88056 = element(t195197, 3.0);
(void)({ const Value t195198[] = {m3_88045, Value(function(w14573, "", 1, {o_88044, e_88053}, 2)), add(H6_88035, y02_88054), Value(function(w14574, "", 1, {o_88044, e_88053}, 2)), add(H6_88035, y12_88055), q2_88056, get(self, NM(3221), SITE(128101))}; call(band7_88041, undefined, t195198, uint32_t(7)); });
}
(void)({ const Value t195199[] = {m3_88045, Value(function(w14575, "", 1, {o_88044}, 2)), Value((num(H6_88035) - 0.5)), Value(function(w14576, "", 1, {o_88044}, 2)), Value((num(H6_88035) - 0.5)), ({ const Value t195200[] = {st4_88046, Value(0.5)}; call(G.dim10_3767, undefined, t195200, uint32_t(2)); }), get(self, NM(3221), SITE(128102))}; call(band7_88041, undefined, t195199, uint32_t(7)); });
if (truthy(get(self, NM(572), SITE(128103)))) {
{ double i_88061 = 0.0;
for (; ({ double t195202 = (i_88061 + 1.0); less(Value(t195202), lengthOf(m3_88045, SITE(128104)), 0); }); (i_88061 = (i_88061 + 1.0))) {
{
Value f3_88062 = ({ const Value t195203[] = {element(m3_88045, i_88061)}; call(F7_88039, undefined, t195203, uint32_t(1)); }); Value g_88063 = ({ const Value t195204[] = {element(m3_88045, (i_88061 + 1.0))}; call(F7_88039, undefined, t195204, uint32_t(1)); });
for (Walk t195205(listed({listed({Value((-2.2)), Value(0.3), Value((-1.6)), Value(3.2)}), listed({Value((-1.6)), Value(3.2), Value(0.0), Value(4.0)}), listed({Value(0.0), Value(4.0), Value(1.6), Value(3.2)}), listed({Value(1.6), Value(3.2), Value(2.2), Value(0.3)})})); t195205.next();) { const Value t195206 = listOf(t195205.now()); Value x02_88064 = element(t195206, 0.0); Value y02_88065 = element(t195206, 1.0); Value x12_88066 = element(t195206, 2.0); Value y12_88067 = element(t195206, 3.0);
(void)({ const Value t195207 = self; ({ const Value t195208[] = {({ const Value t195209[] = {f3_88062, add(({ const Value t195210[] = {f3_88062}; call(o_88044, undefined, t195210, uint32_t(1)); }), x02_88064), add(H6_88035, y02_88065)}; call(pt_88040, undefined, t195209, uint32_t(3)); }), ({ const Value t195211[] = {g_88063, add(({ const Value t195212[] = {g_88063}; call(o_88044, undefined, t195212, uint32_t(1)); }), x02_88064), add(H6_88035, y02_88065)}; call(pt_88040, undefined, t195211, uint32_t(3)); }), ({ const Value t195213[] = {g_88063, add(({ const Value t195214[] = {g_88063}; call(o_88044, undefined, t195214, uint32_t(1)); }), x12_88066), add(H6_88035, y12_88067)}; call(pt_88040, undefined, t195213, uint32_t(3)); }), ({ const Value t195215[] = {f3_88062, add(({ const Value t195216[] = {f3_88062}; call(o_88044, undefined, t195216, uint32_t(1)); }), x12_88066), add(H6_88035, y12_88067)}; call(pt_88040, undefined, t195215, uint32_t(3)); }), listed({Value(150.0), Value(200.0), Value(220.0)}), Value(0.16)}; invoke(t195207, NM(984), SITE(128105), t195208, uint32_t(6)); }); });
}
}
} }
}
{ double s2_88068 = (std::ceil((num(a2_88036) / 46.0)) * 46.0);
for (; less(Value(s2_88068), b_88037, 0); (void)(s2_88068 = (s2_88068 + 46.0))) {
if ((({ double t195218 = s2_88068; less(Value(t195218), add(get(h4_88031, NM(126), SITE(128106)), Value(14.0)), 1); }) && ({ double t195219 = s2_88068; (t195219 < (num(get(h4_88031, NM(127), SITE(128107))) - 14.0)); }))) {
{
Value p_88069 = ({ const Value t195220[] = {Value(s2_88068)}; call(F7_88039, undefined, t195220, uint32_t(1)); });
(void)({ const Value t195221 = sc_88042; ({ const Value t195222[] = {L3_88038, p_88069, at15_88047, ({ const Value t195223[] = {p_88069}; call(o_88044, undefined, t195223, uint32_t(1)); }), Value((truthy(fine_88043) ? 0.9 : 1.6)), Value(((num(H6_88035) - 0.5) + 0.4)), Value(0.9), st4_88046, Value((-0.4)), get(self, NM(3221), SITE(128108))}; invoke(t195221, NM(1031), SITE(128109), t195222, uint32_t(10)); }); });
for (Walk t195224(listed({Value((-1.0)), Value(1.0)})); t195224.next();) { Value e_88070 = t195224.now();
(void)({ const Value t195225 = L3_88038; ({ const Value t195226[] = {({ const Value t195227[] = {p_88069, ({ const Value t195228[] = {p_88069}; call(o_88044, undefined, t195228, uint32_t(1)); }), Value((num(H6_88035) - 4.4))}; call(pt_88040, undefined, t195227, uint32_t(3)); }), ({ const Value t195229[] = {p_88069, ({ Value t195231 = ({ const Value t195230[] = {p_88069}; call(o_88044, undefined, t195230, uint32_t(1)); }); add(t195231, Value((num(e_88070) * 0.5))); }), Value((num(H6_88035) - 4.4))}; call(pt_88040, undefined, t195229, uint32_t(3)); }), ({ const Value t195232[] = {p_88069, ({ Value t195234 = ({ const Value t195233[] = {p_88069}; call(o_88044, undefined, t195233, uint32_t(1)); }); add(t195234, Value((num(e_88070) * 3.4))); }), Value((num(H6_88035) - 0.5))}; call(pt_88040, undefined, t195232, uint32_t(3)); }), ({ const Value t195235[] = {p_88069, ({ Value t195237 = ({ const Value t195236[] = {p_88069}; call(o_88044, undefined, t195236, uint32_t(1)); }); add(t195237, Value((num(e_88070) * 2.4))); }), Value((num(H6_88035) - 0.5))}; call(pt_88040, undefined, t195235, uint32_t(3)); }), ({ const Value t195238[] = {st4_88046, Value(0.8)}; call(G.dim10_3767, undefined, t195238, uint32_t(2)); }), get(self, NM(3221), SITE(128110))}; invoke(t195225, NM(1663), SITE(128111), t195226, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// function 111708
Value w14605(const Call& c) { (void)c;   const Value o_88144 = c.fn->held_()[0]; const Value e_88152 = c.fn->held_()[1];  Value f3_88155 = c[0]; 
return add(({ const Value t195351[] = {f3_88155}; call(o_88144, undefined, t195351, uint32_t(1)); }), e_88152);
}
// function 111749
Value w14623(const Call& c) { (void)c;   const Value k_88204 = c.fn->held_()[0];  Value p_88218 = c[0]; Value o2_88219 = c[1]; Value y_88220 = c[2]; 
return ({ const Value t195407 = k_88204; ({ const Value t195408[] = {p_88218, o2_88219, Value((num(y_88220) - num(get(p_88218, NM(221), SITE(128228)))))}; invoke(t195407, NM(3215), SITE(128229), t195408, uint32_t(3)); }); });
}
// function 111794
Value w14636(const Call& c) { (void)c;   const Value o_88300 = c.fn->held_()[0];  Value f3_88313 = c[0]; 
return add(({ const Value t195517[] = {f3_88313}; call(o_88300, undefined, t195517, uint32_t(1)); }), Value(3.4));
}
// constructor 111895
Value w14648(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_88378 = c[0]; Value id_88379 = c[1]; Value q2_88380 = c[2]; 
(void)({ const Value t195615 = M7_88378; set(self, NM(1338), t195615, SITE(128401)); t195615; });
(void)({ const Value t195616 = id_88379; set(self, NM(50), t195616, SITE(128402)); t195616; });
(void)({ const Value t195617 = q2_88380; set(self, NM(726), t195617, SITE(128403)); t195617; });
(void)({ const double t195618 = 0.0; set(self, NM(3214), Value(t195618), SITE(128404)); t195618; });
(void)({ const double t195619 = 0.0; set(self, NM(146), Value(t195619), SITE(128405)); t195619; });
(void)({ const bool t195620 = false; set(self, NM(1958), Value(t195620), SITE(128406)); t195620; });
(void)({ const Value t195621 = null; set(self, NM(153), t195621, SITE(128407)); t195621; });
(void)({ const Value t195622 = null; set(self, NM(1006), t195622, SITE(128408)); t195622; });
(void)({ const double t195623 = G.SHEET2_3765; set(self, NM(3225), Value(t195623), SITE(128409)); t195623; });
(void)({ const double t195624 = G.SHEET2_3765; set(self, NM(3226), Value(t195624), SITE(128410)); t195624; });
return self;
}
// put7 112174
Value w14687(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value D10_88571 = c.fn->held_()[0]; const Value V5_88567 = c.fn->held_()[1];  Value key7_88581 = c[0]; Value A3_88582 = c[1]; Value B13_88583 = c[2]; Value C6_88584 = c[3]; Value E2_88585 = c[4]; Value t195997 = c[5]; if (t195997.undef()) t195997 = Value(1.0); Value sh3_88586 = t195997; Value t195998 = c[6]; if (t195998.undef()) t195998 = Value((-1.0)); Value m0_88587 = t195998; Value t195999 = c[7]; if (t195999.undef()) t195999 = Value(1.0); Value m1_88588 = t195999; 
Value d_88589 = ({ const Value t196000 = D10_88571; ({ const Value t196001[] = {key7_88581}; invoke(t196000, NM(197), SITE(128817), t196001, uint32_t(1)); }); });
if (({ Value t196005 = ({ Value t196003; t196003 = ({ const Value t196004 = d_88589; if (t196004.none()) goto L196002; get(t196004, NM(7), SITE(128818)); }); L196002: t196003; }); equal(t196005, ({ 0.0; undefined; })); })) {
return undefined;
}
double u0_88590 = ({ Value t196006 = add(get(d_88589, NM(7), SITE(128819)), Value(0.5)); (num(t196006) / num(get(self, NM(3225), SITE(128820)))); }); double u1_88591 = ({ double t196008 = (num(({ Value t196007 = get(d_88589, NM(7), SITE(128821)); add(t196007, get(d_88589, NM(924), SITE(128822))); })) - 0.5); (t196008 / num(get(self, NM(3225), SITE(128823)))); }); double v0_88592 = ({ double t196010 = (num(({ Value t196009 = get(d_88589, NM(8), SITE(128824)); add(t196009, get(d_88589, NM(221), SITE(128825))); })) - 0.5); (t196010 / num(get(self, NM(3226), SITE(128826)))); }); double v1_88593 = ({ Value t196011 = add(get(d_88589, NM(8), SITE(128827)), Value(0.5)); (num(t196011) / num(get(self, NM(3226), SITE(128828)))); });
for (Walk t196012(listed({listed({A3_88582, m0_88587, Value(v0_88592)}), listed({B13_88583, m1_88588, Value(v0_88592)}), listed({C6_88584, m1_88588, Value(v1_88593)}), listed({A3_88582, m0_88587, Value(v0_88592)}), listed({C6_88584, m1_88588, Value(v1_88593)}), listed({E2_88585, m0_88587, Value(v1_88593)})})); t196012.next();) { const Value t196013 = listOf(t196012.now()); Value p_88596 = element(t196013, 0.0); Value u_88597 = element(t196013, 1.0); Value v_88598 = element(t196013, 2.0);
(void)({ const Value t196014 = V5_88567; ({ const Value t196015[] = {element(p_88596, 0.0), element(p_88596, 1.0), element(p_88596, 2.0), Value(f14688(u_88597, u0_88590, u1_88591)), v_88598, Value(0.0), sh3_88586}; invoke(t196014, NM(2), SITE(128829), t196015, uint32_t(7)); }); });
}
return undefined;
}
// function 112182
Value w14690(const Call& c) { (void)c;      
return Value((-8.2));
}
// function 113794
Value w14777(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_88844 = c.fn->held_()[0]; const Value Q6_88843 = c.fn->held_()[1]; const Value dt_88838 = c.fn->held_()[2];  Value i_88851 = c[0]; 
return ({ const Value t196392[] = {element(get(P15_88844, NM(247), SITE(129120)), i_88851), element(get(Q6_88843, NM(247), SITE(129121)), i_88851), Value(f14776(11.0, dt_88838))}; call(G.mix8_3832, undefined, t196392, uint32_t(3)); });
}
// marks 116056
Value w14894(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S03_89355 = c[0]; Value len2_89356 = c[1]; Value fine_89357 = c[2]; 
Value w_89358 = get(self, NM(4), SITE(129988)); Value M7_89359 = ({ Value t197627; t197627 = ({ const Value t197628 = get(self, NM(351), SITE(129989)); if (t197628.none()) goto L197626; ({ const Value t197629[] = {S03_89355, add(S03_89355, len2_89356)}; invoke(t197628, NM(218), SITE(129990), t197629, uint32_t(2)); }); }); L197626: t197627; }); Value more8_89360 = (truthy(M7_89359) ? ({ const Value t197632 = ({ const Value t197630 = w_89358; ({ const Value t197631[] = {Value((num(S03_89355) - 5.0)), add(add(S03_89355, len2_89356), Value(5.0)), TX(48)}; invoke(t197630, NM(75), SITE(129991), t197631, uint32_t(3)); }); }); ({ const Value t197633[] = {Value(function(w14895, "", 1, {}, 2))}; invoke(t197632, NM(501), SITE(129992), t197633, uint32_t(1)); }); }) : f4054(w_89358, S03_89355, add(S03_89355, len2_89356)));
(void)({ const Value t197634 = more8_89360; ({ Arr* t197635 = array(1); spread(t197635, ({ Value t197636 = get(self, NM(79), SITE(129993)); f3883(w_89358, t197636, S03_89355, add(S03_89355, len2_89356), fine_89357); })); const Value t197635r = invoke(t197634, NM(2), SITE(129994), t197635->a, uint32_t(t197635->n)); keep(t197635); t197635r; }); });
if (truthy(({ const Value t197638 = ({ const Value t197637 = fine_89357; !truthy(t197637) ? t197637 : Value(!truthy(M7_89359)); }); !truthy(t197638) ? t197638 : Value(!truthy(get(w_89358, NM(123), SITE(129995)))); }))) {
for (Walk t197639(({ const Value t197640 = get(self, NM(79), SITE(129996)); ({ const Value t197641[] = {Value((num(S03_89355) - 30.0)), add(add(S03_89355, len2_89356), Value(30.0))}; invoke(t197640, NM(1394), SITE(129997), t197641, uint32_t(2)); }); })); t197639.next();) { Value q2_89362 = t197639.now();
for (Walk t197642(listed({Value(0.0), Value(3.0), Value(6.0), Value(10.0), Value(15.0), Value(20.0), Value(26.0)})); t197642.next();) { Value e_89363 = t197642.now();
(void)({ const Value t197643 = more8_89360; ({ const Value t197644[] = {add(get(q2_89362, NM(126), SITE(129998)), e_89363), Value((num(get(q2_89362, NM(127), SITE(129999))) - num(e_89363)))}; invoke(t197643, NM(2), SITE(130000), t197644, uint32_t(2)); }); });
}
}
}
return more8_89360;
}
// function 116375
Value w14944(const Call& c) { (void)c;   const Value s2_89705 = c.fn->held_()[0];  Value i_89706 = c[0]; 
return Value((less(s2_89705, get(i_89706, NM(78), SITE(130847)), 1) && less(s2_89705, get(i_89706, NM(76), SITE(130848)), 0)));
}
// f3 117027
Value w15072(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value C6_90212 = c.fn->held_()[0]; const Value o_90245 = c.fn->held_()[1];  Value X_90279 = c[0]; 
Value p_90280 = ({ const Value t199523[] = {X_90279}; call(C6_90212, undefined, t199523, uint32_t(1)); });
return Value(Jmin((-0.1), (num(({ const Value t199524 = self; ({ const Value t199525[] = {p_90280, ({ const Value t199526[] = {p_90280}; call(o_90245, undefined, t199526, uint32_t(1)); })}; invoke(t199524, NM(2245), SITE(131642), t199525, uint32_t(2)); }); })) - 0.15)));
}
// function 117382
Value w15125(const Call& c) { (void)c;   const Value i_90627 = c.fn->held_()[0];  Value K_90670 = c[0]; 
(void)f1078(K_90670, get(i_90627, NM(141), SITE(132763)), 0.0, undefined, undefined);
return undefined;
}
// function 117422
Value w15132(const Call& c) { (void)c;   const Value face5_90683 = c.fn->held_()[0]; const Value st4_90636 = c.fn->held_()[1];  Value K_90687 = c[0]; 
(void)({ const Value t200537 = ({ const Value t200536 = ({ const Value t200535 = ({ Value t200533; t200533 = ({ const Value t200534 = face5_90683; if (t200534.none()) goto L200532; get(t200534, NM(334), SITE(132776)); }); L200532: t200533; }); truthy(t200535) ? t200535 : get(get(get(st4_90636, NM(4), SITE(132777)), NM(79), SITE(132778)), NM(1405), SITE(132779)); }); truthy(t200536) ? t200536 : get(K_90687, NM(1405), SITE(132780)); }); ({ const Value t200538[] = {({ Obj* t200539 = object(2); copyInto(t200539, K_90687); t200539->put(NM(415), Value(true)); Value{t200539}; })}; call(t200537, undefined, t200538, uint32_t(1)); }); });
return undefined;
}
// stand 117647
Value w15147(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_90801 = c[0]; Value out10_90802 = c[1]; Value p_90803 = c[2]; Value o_90804 = c[3]; Value H6_90805 = c[4]; Value flip4_90806 = c[5]; Value t200667 = c[6]; if (t200667.undef()) t200667 = Value(0.0); Value down5_90807 = t200667; 
Value far0_90808 = o_90804;
(void)(o_90804 = ({ const Value t200668[] = {p_90803, o_90804}; call(G.bow2_3475, undefined, t200668, uint32_t(2)); }));
Value c2_90809 = get(i_90801, NM(1730), SITE(132982)); Value y02_90810 = ({ double t200669 = (num(H6_90805) - num(get(out10_90802, NM(8), SITE(132983)))); add(Value(t200669), get(c2_90809, NM(257), SITE(132984))); }); Value y12_90811 = ({ double t200670 = (num(H6_90805) - num(get(out10_90802, NM(8), SITE(132985)))); add(Value(t200670), get(c2_90809, NM(258), SITE(132986))); }); Value a2_90812 = listed({({ Value t200673 = get(p_90803, NM(7), SITE(132987)); add(t200673, Value(({ Value t200672 = get(p_90803, NM(160), SITE(132988)); (num(t200672) * num(({ Value t200671 = o_90804; add(t200671, get(c2_90809, NM(255), SITE(132989))); }))); }))); }), ({ Value t200676 = get(p_90803, NM(139), SITE(132990)); add(t200676, Value(({ Value t200675 = get(p_90803, NM(146), SITE(132991)); (num(t200675) * num(({ Value t200674 = o_90804; add(t200674, get(c2_90809, NM(255), SITE(132992))); }))); }))); })}); Value b_90813 = listed({({ Value t200679 = get(p_90803, NM(7), SITE(132993)); add(t200679, Value(({ Value t200678 = get(p_90803, NM(160), SITE(132994)); (num(t200678) * num(({ Value t200677 = o_90804; add(t200677, get(c2_90809, NM(256), SITE(132995))); }))); }))); }), ({ Value t200682 = get(p_90803, NM(139), SITE(132996)); add(t200682, Value(({ Value t200681 = get(p_90803, NM(146), SITE(132997)); (num(t200681) * num(({ Value t200680 = o_90804; add(t200680, get(c2_90809, NM(256), SITE(132998))); }))); }))); })}); double u0_90814 = (truthy(flip4_90806) ? 1.0 : 0.0); double u1_90815 = (1.0 - u0_90814);
(void)({ const Value t200683 = self; ({ const Value t200684[] = {i_90801, out10_90802, p_90803, far0_90808, H6_90805, a2_90812, b_90813, y02_90810, Value(u0_90814), Value(u1_90815)}; invoke(t200683, NM(3300), SITE(132999), t200684, uint32_t(10)); }); });
Value V5_90816 = listed({element(a2_90812, 0.0), y02_90810, element(a2_90812, 1.0), Value(u0_90814), Value(1.0), element(b_90813, 0.0), y02_90810, element(b_90813, 1.0), Value(u1_90815), Value(1.0), element(b_90813, 0.0), y12_90811, element(b_90813, 1.0), Value(u1_90815), Value(0.0), element(a2_90812, 0.0), y02_90810, element(a2_90812, 1.0), Value(u0_90814), Value(1.0), element(b_90813, 0.0), y12_90811, element(b_90813, 1.0), Value(u1_90815), Value(0.0), element(a2_90812, 0.0), y12_90811, element(a2_90812, 1.0), Value(u0_90814), Value(0.0)});
if ((less(down5_90807, Value((-0.04)), 0) || (equal(get(i_90801, NM(57), SITE(133000)), TX(1558)) && less(get(c2_90809, NM(257), SITE(133001)), Value(0.04), 1)))) {
(void)({ const Value t200685 = self; ({ const Value t200686[] = {V5_90816, element(a2_90812, 0.0), element(a2_90812, 1.0), Value(u0_90814), element(b_90813, 0.0), element(b_90813, 1.0), Value(u1_90815), Value((num(H6_90805) - num(get(out10_90802, NM(8), SITE(133002))))), y02_90810, Value((num(down5_90807) - 0.2)), c2_90809}; invoke(t200685, NM(98), SITE(133003), t200686, uint32_t(11)); }); });
}
(void)({ const Value t200690 = ({ const Value t200687 = get(self, NM(339), SITE(133004)); ({ const Value t200688[] = {TX(2495), ({ const Value t200689[] = {V5_90816}; construct(global(NM(540), SITE(133005)), t200689, uint32_t(1)); })}; invoke(t200687, NM(1797), SITE(133006), t200688, uint32_t(2)); }); }); set(i_90801, NM(265), t200690, SITE(133007)); t200690; });
return undefined;
}
// quad2 117695
Value f15157(Value a2_90910, Value b_90911, Value d_90912, Value e_90913, double k_90914, Value L3_90883, Value pt_90892, Value C6_90889, Value W9_90893) { 
return ({ const Value t200810 = L3_90883; ({ const Value t200811[] = {({ Arr* t200812 = array(1); spread(t200812, a2_90910); const Value t200812r = call(pt_90892, undefined, t200812->a, uint32_t(t200812->n)); keep(t200812); t200812r; }), ({ Arr* t200813 = array(1); spread(t200813, b_90911); const Value t200813r = call(pt_90892, undefined, t200813->a, uint32_t(t200813->n)); keep(t200813); t200813r; }), ({ Arr* t200814 = array(1); spread(t200814, d_90912); const Value t200814r = call(pt_90892, undefined, t200814->a, uint32_t(t200814->n)); keep(t200814); t200814r; }), ({ Arr* t200815 = array(1); spread(t200815, e_90913); const Value t200815r = call(pt_90892, undefined, t200815->a, uint32_t(t200815->n)); keep(t200815); t200815r; }), ({ const Value t200816 = C6_90889; ({ const Value t200817[] = {Value(function(w15158, "", 1, {Value(k_90914)}, 2))}; invoke(t200816, NM(16), SITE(133130), t200817, uint32_t(1)); }); }), Value(0.0), ({ Arr* t200818 = array(1); spread(t200818, a2_90910); const Value t200818r = call(W9_90893, undefined, t200818->a, uint32_t(t200818->n)); keep(t200818); t200818r; }), ({ Arr* t200819 = array(1); spread(t200819, b_90911); const Value t200819r = call(W9_90893, undefined, t200819->a, uint32_t(t200819->n)); keep(t200819); t200819r; }), ({ Arr* t200820 = array(1); spread(t200820, d_90912); const Value t200820r = call(W9_90893, undefined, t200820->a, uint32_t(t200820->n)); keep(t200820); t200820r; }), ({ Arr* t200821 = array(1); spread(t200821, e_90913); const Value t200821r = call(W9_90893, undefined, t200821->a, uint32_t(t200821->n)); keep(t200821); t200821r; })}; invoke(t200810, NM(1663), SITE(133131), t200811, uint32_t(10)); }); });
}
// show 118186
Value w15208(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_91260 = c[0]; 
(void)({ const Value t201570 = get(self, NM(1875), SITE(133916)); set(q2_91260, NM(564), t201570, SITE(133917)); t201570; });
(void)({ const Value t201571 = self; ({ const Value t201572[] = {q2_91260}; invoke(t201571, NM(1485), SITE(133918), t201572, uint32_t(1)); }); });
(void)({ const Value t201575 = ({ const Value t201573 = get(self, NM(1358), SITE(133919)); ({ const Value t201574[] = {get(q2_91260, NM(2372), SITE(133920))}; invoke(t201573, NM(197), SITE(133921), t201574, uint32_t(1)); }); }); set(q2_91260, NM(203), t201575, SITE(133922)); t201575; });
(void)({ const double t201576 = 0.0; set(self, NM(2785), Value(t201576), SITE(133923)); t201576; });
if (truthy(get(self, NM(3323), SITE(133924)))) {
{
(void)({ const bool t201577 = false; set(self, NM(3323), Value(t201577), SITE(133925)); t201577; });
(void)({ const bool t201578 = true; set(self, NM(3313), Value(t201578), SITE(133926)); t201578; });
}
}
if (!truthy(element(get(self, NM(164), SITE(133927)), 0.0))) {
{
(void)({ const Value t201579 = q2_91260; put(get(self, NM(164), SITE(133928)), Value(0.0), t201579); t201579; });
(void)({ const double t201580 = 1.0; set(self, NM(153), Value(t201580), SITE(133929)); t201580; });
}
} else {
{
(void)({ const Value t201581 = q2_91260; put(get(self, NM(164), SITE(133930)), Value(1.0), t201581); t201581; });
(void)({ const double t201582 = 0.0; set(self, NM(153), Value(t201582), SITE(133931)); t201582; });
}
}
(void)({ const double t201583 = 0.0; set(self, NM(1173), Value(t201583), SITE(133932)); t201583; });
return undefined;
}
// up6 118356
double f15221(Value e_91342) { 
return ({ double t201915 = ({ Value t201914 = get(e_91342, NM(776), SITE(134271)); (num(t201914) - num(get(e_91342, NM(13), SITE(134272)))); }); (t201915 / num(get(e_91342, NM(3308), SITE(134273)))); });
}
// lid 120217
Value w15317(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91683 = c[0]; 
(void)({ const Value t202614 = P15_91683; ({ const Value t202615[] = {({ const Value t202616[] = {Value(88.0), Value(82.0), Value(98.0), Value(72.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_4027, undefined, t202616, uint32_t(7)); }), Value(86.0), Value(98.0), listed({listed({Value(0.0), TX(289), Value(0.1)}), listed({Value(0.4), TX(289), Value(0.6)}), listed({Value(1.0), TX(289), Value(0.15)})})}; invoke(t202614, NM(266), SITE(134587), t202615, uint32_t(4)); }); });
return undefined;
}
// nose 122111
Value w15463(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92018 = c[0]; 
(void)f4940(P15_92018, 5.0);
(void)({ const Value t204689 = P15_92018; ({ const Value t204690[] = {({ const Value t204691[] = {Value((-122.0)), Value(134.0), Value(122.0), Value(250.0), Value(2.0)}; call(G.bx2_4025, undefined, t204691, uint32_t(5)); }), TX(2603)}; invoke(t204689, NM(202), SITE(135179), t204690, uint32_t(2)); }); });
{ double y_92019 = 146.0;
for (; (y_92019 < 246.0); (void)(y_92019 = (y_92019 + 12.0))) {
(void)({ const Value t204693 = P15_92018; ({ const Value t204694[] = {glue({TX(9152), Value(y_92019), TX(9153), Value(y_92019)}), Value(1.0), TX(242), Value(0.4)}; invoke(t204693, NM(204), SITE(135180), t204694, uint32_t(4)); }); });
} }
(void)({ const Value t204695 = P15_92018; ({ const Value t204696[] = {({ const Value t204697[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx2_4025, undefined, t204697, uint32_t(5)); }), TX(2603)}; invoke(t204695, NM(127), SITE(135181), t204696, uint32_t(2)); }); });
(void)({ const Value t204698 = P15_92018; ({ const Value t204699[] = {({ const Value t204700[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx2_4025, undefined, t204700, uint32_t(4)); }), TX(2581)}; invoke(t204698, NM(127), SITE(135182), t204699, uint32_t(2)); }); });
return undefined;
}
// wire3 123882
Value w15581(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92367 = c[0]; Value x_92368 = c[1]; Value r_92369 = c[2]; Value w_92370 = c[3]; 
Value d_92371 = ({ const Value t206728[] = {Value((num(x_92368) - (num(w_92370) / 2.0))), Value(0.0), add(x_92368, Value((num(w_92370) / 2.0))), Value((2.0 * num(r_92369))), Value((num(w_92370) * 0.3))}; call(G.bx2_4025, undefined, t206728, uint32_t(5)); });
(void)({ const Value t206729 = P15_92367; ({ const Value t206730[] = {d_92371, listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t206729, NM(127), SITE(135904), t206730, uint32_t(2)); }); });
(void)({ const Value t206731 = P15_92367; ({ const Value t206732[] = {d_92371, Value(0.0), Value((2.0 * num(r_92369))), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.5), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t206731, NM(1869), SITE(135905), t206732, uint32_t(4)); }); });
{ double i_92372 = 0.0;
for (; (i_92372 < 9.0); (i_92372 = (i_92372 + 1.0))) {
{
Value y_92373 = ({ const Value t206734[] = {Value(2.0), Value(((2.0 * num(r_92369)) - 6.0)), Value((i_92372 / 8.0))}; call(G.I_4023, undefined, t206734, uint32_t(3)); });
(void)({ const Value t206735 = P15_92367; ({ const Value t206736[] = {glue({TX(260), Value(((num(x_92368) - (num(w_92370) / 2.0)) + 1.0)), TX(1), ({ const Value t206737[] = {y_92373}; call(G.N4_4022, undefined, t206737, uint32_t(1)); }), TX(241), x_92368, TX(1), ({ const Value t206738[] = {add(y_92373, Value(5.0))}; call(G.N4_4022, undefined, t206738, uint32_t(1)); }), TX(241), Value((num(add(x_92368, Value((num(w_92370) / 2.0)))) - 1.0)), TX(1), ({ const Value t206739[] = {y_92373}; call(G.N4_4022, undefined, t206739, uint32_t(1)); })}), Value(1.3), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.7)}; invoke(t206735, NM(570), SITE(135906), t206736, uint32_t(4)); }); });
}
} }
(void)({ const Value t206740 = P15_92367; ({ const Value t206741[] = {d_92371, Value(0.7), TX(242), Value(0.8)}; invoke(t206740, NM(570), SITE(135907), t206741, uint32_t(4)); }); });
return undefined;
}
// face 124258
Value w15614(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92445 = c[0]; 
(void)({ const Value t207072 = P15_92445; ({ const Value t207073[] = {({ const Value t207074[] = {Value((-108.0)), Value(120.0), Value(108.0), Value(136.0)}; call(G.bx2_4025, undefined, t207074, uint32_t(4)); }), TX(2632), Value(0.9)}; invoke(t207072, NM(202), SITE(136011), t207073, uint32_t(3)); }); });
return undefined;
}
// dash 125653
Value w15699(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92761 = c[0]; 
Value TOP13_92762 = TX(9770); Value SHINY_92763 = listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(0.55), listed({Value(44.0), Value(48.0), Value(51.0)})}), listed({Value(0.8), listed({Value(92.0), Value(99.0), Value(104.0)})}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)})})});
(void)({ const Value t209472 = P15_92761; ({ const Value t209473[] = {({ const Value t209474[] = {add(TOP13_92762, TX(9771))}; call(G.s_4156, undefined, t209474, uint32_t(1)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t209472, NM(202), SITE(136799), t209473, uint32_t(2)); }); });
(void)({ const Value t209475 = P15_92761; ({ const Value t209476[] = {({ const Value t209477[] = {add(TOP13_92762, TX(9772))}; call(G.s_4156, undefined, t209477, uint32_t(1)); }), Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)})})}; invoke(t209475, NM(266), SITE(136800), t209476, uint32_t(4)); }); });
(void)({ const Value t209478 = P15_92761; ({ const Value t209479[] = {({ const Value t209480[] = {TX(9773)}; call(G.s_4156, undefined, t209480, uint32_t(1)); }), Value(0.35), TX(242), Value(0.7)}; invoke(t209478, NM(204), SITE(136801), t209479, uint32_t(4)); }); });
(void)({ const Value t209481 = P15_92761; ({ const Value t209482[] = {({ const Value t209483[] = {TX(9774)}; call(G.s_4156, undefined, t209483, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t209481, NM(202), SITE(136802), t209482, uint32_t(2)); }); });
(void)({ const Value t209484 = P15_92761; ({ const Value t209485[] = {({ const Value t209486[] = {TX(9775)}; call(G.s_4156, undefined, t209486, uint32_t(1)); }), Value(0.4), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.5)}; invoke(t209484, NM(204), SITE(136803), t209485, uint32_t(4)); }); });
for (Walk t209487(listed({Value((-60.0))})); t209487.next();) { Value x_92766 = t209487.now();
{
Value V5_92767 = ({ const Value t209488[] = {glue({Value((num(x_92766) - 7.0)), TX(9776), add(x_92766, Value(6.4)), TX(9777), add(x_92766, Value(7.4)), TX(9418), add(x_92766, Value(5.0)), TX(9778), Value((num(x_92766) - 6.0)), TX(9779)})}; call(G.s_4156, undefined, t209488, uint32_t(1)); });
(void)({ const Value t209489 = P15_92761; ({ const Value t209490[] = {V5_92767, TX(242)}; invoke(t209489, NM(202), SITE(136804), t209490, uint32_t(2)); }); });
(void)({ const Value t209491 = P15_92761; ({ const Value t209492[] = {V5_92767, Value(0.5), listed({Value(96.0), Value(103.0), Value(108.0)}), Value(0.8)}; invoke(t209491, NM(204), SITE(136805), t209492, uint32_t(4)); }); });
{ double i_92768 = 0.0;
for (; (i_92768 < 8.0); (i_92768 = (i_92768 + 1.0))) {
(void)({ const Value t209494 = P15_92761; ({ const Value t209495[] = {glue({TX(260), Value((num(x_92766) - 6.0)), TX(1), ({ const Value t209496[] = {Value(((-28.0) - (i_92768 * 2.2)))}; call(G.n2_4154, undefined, t209496, uint32_t(1)); }), TX(241), add(x_92766, Value(6.4)), TX(1), ({ const Value t209497[] = {Value(((-27.0) - (i_92768 * 2.2)))}; call(G.n2_4154, undefined, t209497, uint32_t(1)); })}), Value(0.8), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.95)}; invoke(t209494, NM(204), SITE(136806), t209495, uint32_t(4)); }); });
} }
}
}
for (Walk t209498(listed({TX(9780), TX(9781)})); t209498.next();) { Value q2_92769 = t209498.now();
{
(void)({ const Value t209499 = P15_92761; ({ const Value t209500[] = {({ const Value t209501[] = {q2_92769}; call(G.s_4156, undefined, t209501, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t209499, NM(202), SITE(136807), t209500, uint32_t(2)); }); });
(void)({ const Value t209502 = P15_92761; ({ const Value t209503[] = {({ const Value t209504[] = {q2_92769}; call(G.s_4156, undefined, t209504, uint32_t(1)); }), Value((equal(element(q2_92769, 0.0), TX(306)) ? (-49.0) : 27.0)), Value((equal(element(q2_92769, 0.0), TX(306)) ? (-40.0) : 38.0)), SHINY_92763}; invoke(t209502, NM(1868), SITE(136808), t209503, uint32_t(4)); }); });
(void)({ const Value t209505 = P15_92761; ({ const Value t209506[] = {({ const Value t209507[] = {q2_92769}; call(G.s_4156, undefined, t209507, uint32_t(1)); }), Value(0.3), TX(242), Value(0.8)}; invoke(t209505, NM(204), SITE(136809), t209506, uint32_t(4)); }); });
}
}
(void)({ const Value t209508 = P15_92761; ({ const Value t209509[] = {({ const Value t209510[] = {Value((-35.6)), Value((-46.0)), Value(13.0), Value(9.4), Value(1.4)}; call(G.box5_4160, undefined, t209510, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t209508, NM(202), SITE(136810), t209509, uint32_t(2)); }); });
(void)({ const Value t209511 = P15_92761; ({ const Value t209512[] = {({ const Value t209513[] = {Value((-35.6)), Value((-46.0)), Value(13.0), Value(9.4), Value(1.4)}; call(G.box5_4160, undefined, t209513, uint32_t(5)); }), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t209511, NM(204), SITE(136811), t209512, uint32_t(4)); }); });
(void)({ const Value t209514 = P15_92761; ({ const Value t209515[] = {({ const Value t209516[] = {Value((-37.4)), Value((-46.0)), Value(3.5)}; call(G.ring4_4159, undefined, t209516, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t209514, NM(202), SITE(136812), t209515, uint32_t(2)); }); });
(void)({ const Value t209517 = P15_92761; ({ const Value t209518[] = {({ const Value t209519[] = {Value((-37.4)), Value((-46.0)), Value(3.5)}; call(G.ring4_4159, undefined, t209519, uint32_t(3)); }), Value(0.5), listed({Value(130.0), Value(137.0), Value(141.0)}), Value(0.8)}; invoke(t209517, NM(204), SITE(136813), t209518, uint32_t(4)); }); });
(void)({ const Value t209520 = P15_92761; ({ const Value t209521[] = {TX(9782), Value(0.9), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(1.0)}; invoke(t209520, NM(204), SITE(136814), t209521, uint32_t(4)); }); });
for (Walk t209522(listed({Value((-43.6)), Value((-46.0)), Value((-48.4))})); t209522.next();) { Value y_92770 = t209522.now();
(void)({ const Value t209523 = P15_92761; ({ const Value t209524[] = {({ const Value t209525[] = {Value((-31.0)), y_92770, Value(2.6), Value(1.7), Value(0.3)}; call(G.box5_4160, undefined, t209525, uint32_t(5)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t209523, NM(202), SITE(136815), t209524, uint32_t(2)); }); });
}
Value H6_92764 = ({ const Value t209526[] = {TX(9783)}; call(G.m_4157, undefined, t209526, uint32_t(1)); });
(void)({ const Value t209527 = P15_92761; ({ const Value t209528[] = {H6_92764, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t209527, NM(202), SITE(136816), t209528, uint32_t(2)); }); });
(void)({ const Value t209529 = P15_92761; ({ const Value t209530[] = {H6_92764, Value((-30.0)), Value((-12.4)), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.85)})})}; invoke(t209529, NM(266), SITE(136817), t209530, uint32_t(4)); }); });
(void)({ const Value t209531 = P15_92761; ({ const Value t209532[] = {H6_92764, Value(0.4), TX(242), Value(0.8)}; invoke(t209531, NM(204), SITE(136818), t209532, uint32_t(4)); }); });
(void)({ const Value t209533 = P15_92761; ({ const Value t209534[] = {({ const Value t209535[] = {TX(9784)}; call(G.m_4157, undefined, t209535, uint32_t(1)); }), Value(0.28), listed({Value(196.0), Value(200.0), Value(202.0)}), Value(0.5)}; invoke(t209533, NM(204), SITE(136819), t209534, uint32_t(4)); }); });
(void)({ const Value t209536 = P15_92761; ({ const Value t209537[] = {({ const Value t209538[] = {TX(9785)}; call(G.m_4157, undefined, t209538, uint32_t(1)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t209536, NM(202), SITE(136820), t209537, uint32_t(2)); }); });
for (Walk t209539(listed({Value((-1.0)), Value(1.0)})); t209539.next();) { Value k_92771 = t209539.now();
{
Value T5_92772 = ({ const Value t209540[] = {add(({ const Value t209543 = ({ const Value t209541 = listed({TX(9786), TX(9787), TX(9788), TX(9789), TX(9790), TX(9791), TX(9792), TX(9793), TX(9794), TX(9795)}); ({ const Value t209542[] = {Value(function(w15700, "", 1, {k_92771}, 2))}; invoke(t209541, NM(16), SITE(136821), t209542, uint32_t(1)); }); }); ({ const Value t209544[] = {TX(231)}; invoke(t209543, NM(17), SITE(136822), t209544, uint32_t(1)); }); }), TX(9685))}; call(G.s_4156, undefined, t209540, uint32_t(1)); });
(void)({ const Value t209545 = P15_92761; ({ const Value t209546[] = {T5_92772, listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t209545, NM(202), SITE(136823), t209546, uint32_t(2)); }); });
(void)({ const Value t209547 = P15_92761; ({ const Value t209548[] = {T5_92772, Value(1.0), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t209547, NM(204), SITE(136824), t209548, uint32_t(4)); }); });
(void)({ const Value t209549 = P15_92761; ({ const Value t209550[] = {T5_92772, Value(0.65), TX(2619), Value(1.0)}; invoke(t209549, NM(204), SITE(136825), t209550, uint32_t(4)); }); });
(void)({ const Value t209551 = P15_92761; ({ const Value t209552[] = {T5_92772, Value(0.22), TX(263), Value(0.7)}; invoke(t209551, NM(204), SITE(136826), t209552, uint32_t(4)); }); });
}
}
(void)({ const Value t209553 = P15_92761; ({ const Value t209554[] = {({ const Value t209555[] = {TX(9796)}; call(G.m_4157, undefined, t209555, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t209553, NM(202), SITE(136827), t209554, uint32_t(2)); }); });
(void)({ const Value t209556 = P15_92761; ({ const Value t209557[] = {({ const Value t209558[] = {TX(9796)}; call(G.m_4157, undefined, t209558, uint32_t(1)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.8)}; invoke(t209556, NM(204), SITE(136828), t209557, uint32_t(4)); }); });
(void)({ const Value t209559 = P15_92761; ({ const Value t209560[] = {({ const Value t209561[] = {TX(9797)}; call(G.m_4157, undefined, t209561, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t209559, NM(202), SITE(136829), t209560, uint32_t(2)); }); });
for (Walk t209562(listed({Value(42.0), Value(57.0)})); t209562.next();) { Value x_92776 = t209562.now();
{
(void)({ const Value t209563 = P15_92761; ({ const Value t209564[] = {({ const Value t209565[] = {x_92776, Value((-25.0)), Value(13.6), Value(7.4), Value(1.2)}; call(G.box5_4160, undefined, t209565, uint32_t(5)); }), TX(242)}; invoke(t209563, NM(202), SITE(136830), t209564, uint32_t(2)); }); });
(void)({ const Value t209566 = P15_92761; ({ const Value t209567[] = {({ const Value t209568[] = {x_92776, Value((-25.0)), Value(13.6), Value(7.4), Value(1.2)}; call(G.box5_4160, undefined, t209568, uint32_t(5)); }), Value(0.4), listed({Value(110.0), Value(117.0), Value(122.0)}), Value(0.8)}; invoke(t209566, NM(204), SITE(136831), t209567, uint32_t(4)); }); });
{ double i_92777 = 0.0;
for (; (i_92777 < 4.0); (i_92777 = (i_92777 + 1.0))) {
(void)({ const Value t209570 = P15_92761; ({ const Value t209571[] = {glue({TX(260), Value((num(x_92776) - 6.0)), TX(1), ({ const Value t209572[] = {Value(((-27.6) + (i_92777 * 1.75)))}; call(G.n2_4154, undefined, t209572, uint32_t(1)); }), TX(9798)}), Value(0.7), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.95)}; invoke(t209570, NM(204), SITE(136832), t209571, uint32_t(4)); }); });
} }
(void)({ const Value t209573 = P15_92761; ({ const Value t209574[] = {glue({TX(260), x_92776, TX(9799)}), Value(0.6), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.9)}; invoke(t209573, NM(204), SITE(136833), t209574, uint32_t(4)); }); });
}
}
Value S37_92765 = ({ const Value t209575[] = {TX(9800)}; call(G.s_4156, undefined, t209575, uint32_t(1)); });
(void)({ const Value t209576 = P15_92761; ({ const Value t209577[] = {S37_92765, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t209576, NM(202), SITE(136834), t209577, uint32_t(2)); }); });
(void)({ const Value t209578 = P15_92761; ({ const Value t209579[] = {S37_92765, Value(0.7), listed({Value(146.0), Value(153.0), Value(158.0)}), Value(0.85)}; invoke(t209578, NM(204), SITE(136835), t209579, uint32_t(4)); }); });
(void)({ const Value t209580 = P15_92761; ({ const Value t209581[] = {({ const Value t209582[] = {Value(49.5), Value((-36.4)), Value(23.0), Value(10.4), Value(0.6)}; call(G.box5_4160, undefined, t209582, uint32_t(5)); }), listed({Value(16.0), Value(26.0), Value(38.0)})}; invoke(t209580, NM(202), SITE(136836), t209581, uint32_t(2)); }); });
(void)({ const Value t209583 = P15_92761; ({ const Value t209584[] = {({ const Value t209585[] = {Value(49.5), Value((-36.4)), Value(23.0), Value(10.4), Value(0.6)}; call(G.box5_4160, undefined, t209585, uint32_t(5)); }), Value((-42.0)), Value((-31.0)), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(1.0), listed({Value(150.0), Value(176.0), Value(196.0)}), Value(0.22)})})}; invoke(t209583, NM(266), SITE(136837), t209584, uint32_t(4)); }); });
for (Walk t209586(({ const Value t209588 = listed({Value((-37.8)), Value((-35.6)), Value((-33.4))}); invoke(t209588, NM(52), SITE(136838), nullptr, uint32_t(0)); })); t209586.next();) { const Value t209587 = listOf(t209586.now()); Value i_92778 = element(t209587, 0.0); Value y_92779 = element(t209587, 1.0);
(void)({ const Value t209589 = P15_92761; ({ const Value t209590[] = {glue({TX(9801), y_92779, TX(2577), element(listed({Value(12.0), Value(8.0), Value(10.0)}), i_92778)}), Value(0.5), listed({Value(176.0), Value(196.0), Value(208.0)}), Value(0.6)}; invoke(t209589, NM(204), SITE(136839), t209590, uint32_t(4)); }); });
}
(void)({ const Value t209591 = P15_92761; ({ const Value t209592[] = {({ const Value t209593[] = {Value(56.4), Value((-36.4)), Value(2.6)}; call(G.ring4_4159, undefined, t209593, uint32_t(3)); }), listed({Value(60.0), Value(92.0), Value(116.0)}), Value(0.6)}; invoke(t209591, NM(202), SITE(136840), t209592, uint32_t(3)); }); });
(void)({ const Value t209594 = P15_92761; ({ const Value t209595[] = {({ const Value t209596[] = {Value(49.5), Value((-45.2)), Value(2.5)}; call(G.ring4_4159, undefined, t209596, uint32_t(3)); }), listed({Value(54.0), Value(58.0), Value(61.0)})}; invoke(t209594, NM(202), SITE(136841), t209595, uint32_t(2)); }); });
(void)({ const Value t209597 = P15_92761; ({ const Value t209598[] = {({ const Value t209599[] = {Value(49.5), Value((-45.2)), Value(2.5)}; call(G.ring4_4159, undefined, t209599, uint32_t(3)); }), Value(0.7), TX(2619), Value(1.0)}; invoke(t209597, NM(204), SITE(136842), t209598, uint32_t(4)); }); });
for (Walk t209600(listed({Value(39.4), Value(43.8), Value(55.2), Value(59.6)})); t209600.next();) { Value x_92780 = t209600.now();
for (Walk t209601(listed({Value((-44.0)), Value((-46.6))})); t209601.next();) { Value y_92781 = t209601.now();
(void)({ const Value t209602 = P15_92761; ({ const Value t209603[] = {({ const Value t209604[] = {x_92780, y_92781, Value(3.8), Value(1.8), Value(0.3)}; call(G.box5_4160, undefined, t209604, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t209602, NM(202), SITE(136843), t209603, uint32_t(2)); }); });
}
}
(void)({ const Value t209605 = P15_92761; ({ const Value t209606[] = {({ const Value t209607[] = {TX(9802)}; call(G.s_4156, undefined, t209607, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t209605, NM(202), SITE(136844), t209606, uint32_t(2)); }); });
for (Walk t209608(listed({Value(41.0), Value(50.0), Value(59.0)})); t209608.next();) { Value x_92782 = t209608.now();
{
(void)({ const Value t209609 = P15_92761; ({ const Value t209610[] = {({ const Value t209611[] = {x_92782, Value((-53.6)), Value(3.0)}; call(G.ring4_4159, undefined, t209611, uint32_t(3)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t209609, NM(202), SITE(136845), t209610, uint32_t(2)); }); });
(void)({ const Value t209612 = P15_92761; ({ const Value t209613[] = {({ const Value t209614[] = {x_92782, Value((-53.6)), Value(2.8)}; call(G.ring4_4159, undefined, t209614, uint32_t(3)); }), Value(0.9), TX(2619), Value(0.95)}; invoke(t209612, NM(204), SITE(136846), t209613, uint32_t(4)); }); });
(void)({ const Value t209615 = P15_92761; ({ const Value t209616[] = {glue({TX(260), x_92782, TX(9803)}), Value(0.5), listed({Value(214.0), Value(58.0), Value(44.0)}), Value(0.9)}; invoke(t209615, NM(204), SITE(136847), t209616, uint32_t(4)); }); });
}
}
{ double x_92783 = 39.0;
for (; (x_92783 < 63.0); (void)(x_92783 = (x_92783 + 4.0))) {
(void)({ const Value t209618 = P15_92761; ({ const Value t209619[] = {({ const Value t209620[] = {Value(x_92783), Value((-57.4)), Value(3.0), Value(1.0), Value(0.2)}; call(G.box5_4160, undefined, t209620, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t209618, NM(202), SITE(136848), t209619, uint32_t(2)); }); });
} }
(void)({ const Value t209621 = P15_92761; ({ const Value t209622[] = {({ const Value t209623[] = {TX(9804)}; call(G.s_4156, undefined, t209623, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t209621, NM(202), SITE(136849), t209622, uint32_t(2)); }); });
(void)({ const Value t209624 = P15_92761; ({ const Value t209625[] = {({ const Value t209626[] = {Value(50.0), Value((-75.0)), Value(12.4), Value(6.6)}; call(G.ring4_4159, undefined, t209626, uint32_t(4)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t209624, NM(202), SITE(136850), t209625, uint32_t(2)); }); });
(void)({ const Value t209627 = P15_92761; ({ const Value t209628[] = {({ const Value t209629[] = {Value(50.0), Value((-75.0)), Value(12.4), Value(6.6)}; call(G.ring4_4159, undefined, t209629, uint32_t(4)); }), Value(0.5), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.8)}; invoke(t209627, NM(204), SITE(136851), t209628, uint32_t(4)); }); });
(void)({ const Value t209630 = P15_92761; ({ const Value t209631[] = {({ const Value t209632[] = {Value(50.0), Value((-75.0)), Value(9.4), Value(4.8)}; call(G.ring4_4159, undefined, t209632, uint32_t(4)); }), Value((-80.0)), Value((-70.0)), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)})}), listed({Value(0.5), listed({Value(186.0), Value(192.0), Value(196.0)})}), listed({Value(1.0), listed({Value(228.0), Value(232.0), Value(234.0)})})})}; invoke(t209630, NM(266), SITE(136852), t209631, uint32_t(4)); }); });
for (Walk t209633(listed({Value(45.4), Value(50.0), Value(54.6)})); t209633.next();) { Value x_92784 = t209633.now();
(void)({ const Value t209634 = P15_92761; ({ const Value t209635[] = {glue({TX(260), x_92784, TX(9805)}), Value(1.1), TX(242), Value(1.0)}; invoke(t209634, NM(204), SITE(136853), t209635, uint32_t(4)); }); });
}
(void)({ const Value t209636 = P15_92761; ({ const Value t209637[] = {TX(9806), Value(1.1), TX(242), Value(1.0)}; invoke(t209636, NM(204), SITE(136854), t209637, uint32_t(4)); }); });
(void)({ const Value t209638 = P15_92761; ({ const Value t209639[] = {TX(9807), Value(1.1), TX(242), Value(1.0)}; invoke(t209638, NM(204), SITE(136855), t209639, uint32_t(4)); }); });
(void)({ const Value t209640 = P15_92761; ({ const Value t209641[] = {({ const Value t209642[] = {TX(9808)}; call(G.s_4156, undefined, t209642, uint32_t(1)); }), Value(48.8), Value(51.2), listed({listed({Value(0.0), listed({Value(84.0), Value(91.0), Value(96.0)})}), listed({Value(0.35), TX(263)}), listed({Value(0.7), listed({Value(150.0), Value(158.0), Value(163.0)})}), listed({Value(1.0), listed({Value(70.0), Value(77.0), Value(82.0)})})})}; invoke(t209640, NM(1868), SITE(136856), t209641, uint32_t(4)); }); });
(void)({ const Value t209643 = P15_92761; ({ const Value t209644[] = {({ const Value t209645[] = {Value(50.0), Value((-63.4)), Value(5.4), Value(7.6), Value(1.2)}; call(G.box5_4160, undefined, t209645, uint32_t(5)); }), Value(47.3), Value(52.7), listed({listed({Value(0.0), listed({Value(74.0), Value(81.0), Value(86.0)})}), listed({Value(0.3), TX(263)}), listed({Value(0.6), listed({Value(168.0), Value(176.0), Value(181.0)})}), listed({Value(1.0), listed({Value(64.0), Value(71.0), Value(76.0)})})})}; invoke(t209643, NM(1868), SITE(136857), t209644, uint32_t(4)); }); });
for (Walk t209646(listed({Value((-61.4)), Value((-65.2))})); t209646.next();) { Value y_92785 = t209646.now();
(void)({ const Value t209647 = P15_92761; ({ const Value t209648[] = {glue({TX(9809), y_92785, TX(9810)}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t209647, NM(204), SITE(136858), t209648, uint32_t(4)); }); });
}
(void)({ const Value t209649 = P15_92761; ({ const Value t209650[] = {({ const Value t209651[] = {Value(50.0), Value((-59.7)), Value(2.6), Value(0.7)}; call(G.ring4_4159, undefined, t209651, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t209649, NM(202), SITE(136859), t209650, uint32_t(2)); }); });
(void)({ const Value t209652 = P15_92761; ({ const Value t209653[] = {({ const Value t209654[] = {TX(9595)}; call(G.s_4156, undefined, t209654, uint32_t(1)); }), TX(242)}; invoke(t209652, NM(202), SITE(136860), t209653, uint32_t(2)); }); });
(void)({ const Value t209655 = P15_92761; ({ const Value t209656[] = {({ const Value t209657[] = {TX(9683)}; call(G.s_4156, undefined, t209657, uint32_t(1)); }), TX(242)}; invoke(t209655, NM(202), SITE(136861), t209656, uint32_t(2)); }); });
(void)({ const Value t209658 = P15_92761; ({ const Value t209659[] = {({ const Value t209660[] = {TX(9684)}; call(G.s_4156, undefined, t209660, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t209658, NM(202), SITE(136862), t209659, uint32_t(2)); }); });
return undefined;
}
// function 128242
Value w15812(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_93458 = c.fn->held_()[0];   
Value b_93459 = ({ const Value t214798[] = {TX(10759)}; call(G.shut_4183, undefined, t214798, uint32_t(1)); });
(void)({ const Value t214799 = P15_93458; ({ const Value t214800[] = {b_93459, Value((-30.0)), Value((-16.0)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.6), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t214799, NM(266), SITE(138620), t214800, uint32_t(4)); }); });
(void)({ const Value t214801 = P15_93458; ({ const Value t214802[] = {({ const Value t214803[] = {TX(10760)}; call(G.run4_4184, undefined, t214803, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.7)}; invoke(t214801, NM(204), SITE(138621), t214802, uint32_t(4)); }); });
(void)({ const Value t214804 = P15_93458; ({ const Value t214805[] = {({ const Value t214806[] = {TX(10761)}; call(G.run4_4184, undefined, t214806, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.5)}; invoke(t214804, NM(204), SITE(138622), t214805, uint32_t(4)); }); });
(void)({ const Value t214807 = P15_93458; ({ const Value t214808[] = {({ const Value t214809[] = {TX(10762)}; call(G.run4_4184, undefined, t214809, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.4)}; invoke(t214807, NM(204), SITE(138623), t214808, uint32_t(4)); }); });
(void)({ const Value t214810 = P15_93458; ({ const Value t214811[] = {({ const Value t214812[] = {TX(10763)}; call(G.run4_4184, undefined, t214812, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.4)}; invoke(t214810, NM(204), SITE(138624), t214811, uint32_t(4)); }); });
return undefined;
}
// function 130648
Value w15910(const Call& c) { (void)c;     const Value t219130 = listOf(c[0]); Value q2_93977 = element(t219130, 0.0); Value a2_93978 = element(t219130, 1.0); 
return listed({q2_93977, (less(a2_93978, Value(0.0), 0) ? TX(263) : TX(242)), Value(std::fabs(num(a2_93978)))});
}
// shell3 130857
Value w15926(const Call& c) { (void)c;     Value P15_94072 = c[0]; Value d_94073 = c[1]; Value hw_94074 = c[2]; Value h4_94075 = c[3]; Value t219395 = c[4]; if (t219395.undef()) t219395 = Value(object()); const Value t219396 = t219395; needObject(t219396); Value t219397 = get(t219396, NM(247), SITE(140329)); if (t219397.undef()) t219397 = Value(0.16); Value e_94076 = t219397; Value t219398 = get(t219396, NM(115), SITE(140330)); if (t219398.undef()) t219398 = Value(0.5); Value side7_94077 = t219398; Value t219399 = get(t219396, NM(608), SITE(140331)); if (t219399.undef()) t219399 = Value(0.42); Value lo_94078 = t219399; Value t219400 = get(t219396, NM(13), SITE(140332)); if (t219400.undef()) t219400 = Value(0.28); Value top3_94079 = t219400; 
(void)({ const Value t219401 = P15_94072; ({ const Value t219402[] = {d_94073}; invoke(t219401, NM(202), SITE(140333), t219402, uint32_t(1)); }); });
(void)({ const Value t219403 = P15_94072; ({ const Value t219404[] = {d_94073, Value((-num(hw_94074))), hw_94074, listed({listed({Value(0.0), TX(1850), side7_94077}), listed({e_94076, TX(1850), Value(0.0)}), listed({Value((1.0 - num(e_94076))), TX(1850), Value(0.0)}), listed({Value(1.0), TX(1850), side7_94077})})}; invoke(t219403, NM(1868), SITE(140334), t219404, uint32_t(4)); }); });
(void)({ const Value t219405 = P15_94072; ({ const Value t219406[] = {d_94073, Value(0.0), Value((num(h4_94075) * num(lo_94078))), listed({listed({Value(0.0), TX(1850), Value(0.85)}), listed({Value(0.45), TX(1850), Value(0.4)}), listed({Value(1.0), TX(1850), Value(0.0)})})}; invoke(t219405, NM(266), SITE(140335), t219406, uint32_t(4)); }); });
(void)({ const Value t219407 = P15_94072; ({ const Value t219408[] = {d_94073, Value((num(h4_94075) * 0.5)), h4_94075, listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), top3_94079})})}; invoke(t219407, NM(266), SITE(140336), t219408, uint32_t(4)); }); });
(void)({ const Value t219409 = P15_94072; ({ const Value t219410[] = {d_94073, Value(0.5), TX(2576), Value(0.5)}; invoke(t219409, NM(204), SITE(140337), t219410, uint32_t(4)); }); });
return undefined;
}
// rear 135764
Value w16121(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95308 = c[0]; 
(void)({ const Value t228184 = P15_95308; ({ const Value t228185[] = {({ const Value t228186[] = {TX(13361)}; call(G.half2_4181, undefined, t228186, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t228184, NM(202), SITE(143628), t228185, uint32_t(2)); }); });
(void)({ const Value t228187 = P15_95308; ({ const Value t228188[] = {Value(78.0), Value(37.0), Value(35.5)}; invoke(t228187, NM(719), SITE(143629), t228188, uint32_t(3)); }); });
for (Walk t228189(listed({Value(1.0), Value((-1.0))})); t228189.next();) { Value s2_95313 = t228189.now();
{
Value d_95314 = ({ const Value t228190[] = {glue({Value((num(s2_95313) * 17.0)), TX(13362), Value((num(s2_95313) * 21.0)), TX(13363), Value((num(s2_95313) * 57.0)), TX(13364), Value((num(s2_95313) * 59.0)), TX(13365)})}; call(G.shut_4183, undefined, t228190, uint32_t(1)); });
(void)({ const Value t228191 = P15_95308; ({ const Value t228192[] = {d_95314, Value(9.0), Value(38.0), listed({listed({Value(0.0), listed({Value(8.0), Value(9.0), Value(10.0)})}), listed({Value(0.7), listed({Value(31.0), Value(34.0), Value(36.0)})}), listed({Value(1.0), listed({Value(15.0), Value(16.0), Value(18.0)})})})}; invoke(t228191, NM(266), SITE(143630), t228192, uint32_t(4)); }); });
}
}
(void)({ const Value t228193 = P15_95308; ({ const Value t228194[] = {TX(13366), Value(0.9), listed({Value(50.0), Value(54.0), Value(57.0)}), Value(0.9)}; invoke(t228193, NM(570), SITE(143631), t228194, uint32_t(4)); }); });
Value G17_95309 = ({ const Value t228195[] = {TX(13367)}; call(G.half2_4181, undefined, t228195, uint32_t(1)); });
(void)({ const Value t228196 = P15_95308; ({ const Value t228197[] = {G17_95309, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t228196, NM(202), SITE(143632), t228197, uint32_t(2)); }); });
(void)({ const Value t228198 = P15_95308; ({ const Value t228199[] = {G17_95309, Value(14.0), Value(49.0), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(0.6), TX(242), Value(0.12)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t228198, NM(266), SITE(143633), t228199, uint32_t(4)); }); });
(void)({ const Value t228200 = P15_95308; ({ const Value t228201[] = {G17_95309, Value(0.5), TX(242), Value(0.8)}; invoke(t228200, NM(204), SITE(143634), t228201, uint32_t(4)); }); });
(void)({ const Value t228202 = P15_95308; ({ const Value t228203[] = {({ const Value t228204[] = {Value((-9.0)), Value(24.0), Value(18.0), Value(13.0), Value(1.4)}; call(G.box6_4186, undefined, t228204, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t228202, NM(202), SITE(143635), t228203, uint32_t(2)); }); });
(void)({ const Value t228205 = P15_95308; ({ const Value t228206[] = {({ const Value t228207[] = {Value((-9.0)), Value(24.0), Value(18.0), Value(13.0), Value(1.4)}; call(G.box6_4186, undefined, t228207, uint32_t(5)); }), Value(0.5), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t228205, NM(204), SITE(143636), t228206, uint32_t(4)); }); });
for (Walk t228208(listed({Value((-6.8)), Value(6.8)})); t228208.next();) { Value x_95315 = t228208.now();
for (Walk t228209(listed({Value(26.4), Value(34.6)})); t228209.next();) { Value y_95316 = t228209.now();
(void)({ const Value t228210 = P15_95308; ({ const Value t228211[] = {({ const Value t228212[] = {x_95315, y_95316, Value(0.8)}; call(G.ov3_4185, undefined, t228212, uint32_t(3)); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t228210, NM(202), SITE(143637), t228211, uint32_t(2)); }); });
}
}
(void)({ const Value t228213 = P15_95308; ({ const Value t228214[] = {TX(13368), Value(2.4), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.95)}; invoke(t228213, NM(570), SITE(143638), t228214, uint32_t(4)); }); });
(void)({ const Value t228215 = P15_95308; ({ const Value t228216[] = {TX(13369), Value(0.5), TX(263), Value(0.3)}; invoke(t228215, NM(570), SITE(143639), t228216, uint32_t(4)); }); });
(void)({ const Value t228217 = P15_95308; ({ const Value t228218[] = {TX(13370), Value(1.6), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(1.0)}; invoke(t228217, NM(570), SITE(143640), t228218, uint32_t(4)); }); });
Value C6_95310 = ({ const Value t228219[] = {TX(13371)}; call(G.shut_4183, undefined, t228219, uint32_t(1)); });
(void)({ const Value t228220 = P15_95308; ({ const Value t228221[] = {C6_95310, TX(387)}; invoke(t228220, NM(127), SITE(143641), t228221, uint32_t(2)); }); });
(void)({ const Value t228222 = P15_95308; ({ const Value t228223[] = {C6_95310, Value(30.0), Value(64.0), listed({listed({Value(0.0), TX(1850), Value(0.55)}), listed({Value(0.4), TX(356), Value(0.3)}), listed({Value(1.0), TX(289), Value(0.08)})})}; invoke(t228222, NM(1869), SITE(143642), t228223, uint32_t(4)); }); });
(void)({ const Value t228224 = P15_95308; ({ const Value t228225[] = {({ const Value t228226[] = {TX(13372)}; call(G.run4_4184, undefined, t228226, uint32_t(1)); }), Value(0.55), TX(2576), Value(0.8)}; invoke(t228224, NM(570), SITE(143643), t228225, uint32_t(4)); }); });
Value D10_95311 = ({ const Value t228227[] = {TX(13373)}; call(G.half2_4181, undefined, t228227, uint32_t(1)); });
(void)({ const Value t228228 = P15_95308; ({ const Value t228229[] = {D10_95311, TX(387)}; invoke(t228228, NM(202), SITE(143644), t228229, uint32_t(2)); }); });
(void)({ const Value t228230 = P15_95308; ({ const Value t228231[] = {D10_95311, Value(60.0), Value(105.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(0.12), TX(356), Value(0.1)}), listed({Value(0.34), TX(289), Value(0.14)}), listed({Value(0.42), TX(356), Value(0.12)}), listed({Value(0.7), TX(289), Value(0.06)}), listed({Value(1.0), TX(263), Value(0.34)})})}; invoke(t228230, NM(266), SITE(143645), t228231, uint32_t(4)); }); });
(void)({ const Value t228232 = P15_95308; ({ const Value t228233[] = {D10_95311, Value((-96.0)), Value(96.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.1), TX(263), Value(0.1)}), listed({Value(0.2), TX(242), Value(0.12)}), listed({Value(0.3), TX(242), Value(0.16)}), listed({Value(0.42), TX(263), Value(0.08)}), listed({Value(0.5), TX(263), Value(0.14)}), listed({Value(0.58), TX(263), Value(0.08)}), listed({Value(0.7), TX(242), Value(0.16)}), listed({Value(0.8), TX(242), Value(0.12)}), listed({Value(0.9), TX(263), Value(0.1)}), listed({Value(1.0), TX(242), Value(0.3)})})}; invoke(t228232, NM(1868), SITE(143646), t228233, uint32_t(4)); }); });
(void)({ const Value t228234 = P15_95308; ({ const Value t228235[] = {({ const Value t228236[] = {TX(13374)}; call(G.run4_4184, undefined, t228236, uint32_t(1)); }), Value(0.4), TX(242), Value(0.4)}; invoke(t228234, NM(204), SITE(143647), t228235, uint32_t(4)); }); });
(void)({ const Value t228237 = P15_95308; ({ const Value t228238[] = {({ const Value t228239[] = {TX(13375)}; call(G.run4_4184, undefined, t228239, uint32_t(1)); }), Value(0.4), TX(242), Value(0.4)}; invoke(t228237, NM(204), SITE(143648), t228238, uint32_t(4)); }); });
Value L3_95312 = ({ const Value t228240[] = {TX(13376)}; call(G.half2_4181, undefined, t228240, uint32_t(1)); });
(void)({ const Value t228241 = P15_95308; ({ const Value t228242[] = {L3_95312, TX(387)}; invoke(t228241, NM(202), SITE(143649), t228242, uint32_t(2)); }); });
(void)({ const Value t228243 = P15_95308; ({ const Value t228244[] = {L3_95312, Value(57.0), Value(63.0), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(0.5), TX(242), Value(0.15)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t228243, NM(266), SITE(143650), t228244, uint32_t(4)); }); });
(void)({ const Value t228245 = P15_95308; ({ const Value t228246[] = {({ const Value t228247[] = {TX(13377)}; call(G.run4_4184, undefined, t228247, uint32_t(1)); }), Value(0.5), TX(242), Value(0.8)}; invoke(t228245, NM(204), SITE(143651), t228246, uint32_t(4)); }); });
(void)({ const Value t228248 = P15_95308; ({ const Value t228249[] = {({ const Value t228250[] = {Value(83.4), Value(51.6), Value(8.6)}; call(G.ov3_4185, undefined, t228250, uint32_t(3)); }), listed({Value(18.0), Value(19.0), Value(21.0)})}; invoke(t228248, NM(127), SITE(143652), t228249, uint32_t(2)); }); });
(void)({ const Value t228251 = P15_95308; ({ const Value t228252[] = {TX(47), ({ const Value t228253[] = {Value(83.4), Value(51.6), Value(7.4)}; call(G.ov3_4185, undefined, t228253, uint32_t(3)); }), listed({Value(158.0), Value(18.0), Value(22.0)})}; invoke(t228251, NM(287), SITE(143653), t228252, uint32_t(3)); }); });
(void)({ const Value t228254 = P15_95308; ({ const Value t228255[] = {TX(1937), ({ const Value t228256[] = {Value(83.4), Value(51.6), Value(2.6)}; call(G.ov3_4185, undefined, t228256, uint32_t(3)); }), listed({Value(176.0), Value(62.0), Value(28.0)})}; invoke(t228254, NM(287), SITE(143654), t228255, uint32_t(3)); }); });
(void)({ const Value t228257 = P15_95308; ({ const Value t228258[] = {({ const Value t228259[] = {Value(83.4), Value(51.6), Value(5.0)}; call(G.ov3_4185, undefined, t228259, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(8.0), Value(12.0)}), Value(0.8)}; invoke(t228257, NM(570), SITE(143655), t228258, uint32_t(4)); }); });
(void)({ const Value t228260 = P15_95308; ({ const Value t228261[] = {({ const Value t228262[] = {Value(83.4), Value(51.6), Value(7.4)}; call(G.ov3_4185, undefined, t228262, uint32_t(3)); }), Value(44.0), Value(59.0), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(0.6), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.22)})})}; invoke(t228260, NM(1869), SITE(143656), t228261, uint32_t(4)); }); });
(void)({ const Value t228263 = P15_95308; ({ const Value t228264[] = {({ const Value t228265[] = {Value((-3.4)), Value(47.0), Value(6.8), Value(6.0), Value(0.8)}; call(G.box6_4186, undefined, t228265, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t228263, NM(202), SITE(143657), t228264, uint32_t(2)); }); });
(void)({ const Value t228266 = P15_95308; ({ const Value t228267[] = {TX(1678), ({ const Value t228268[] = {Value((-2.6)), Value(47.8), Value(5.2), Value(4.4), Value(0.6)}; call(G.box6_4186, undefined, t228268, uint32_t(5)); }), listed({Value(168.0), Value(22.0), Value(26.0)})}; invoke(t228266, NM(287), SITE(143658), t228267, uint32_t(3)); }); });
if (!truthy(get(get(P15_95308, NM(143), SITE(143659)), NM(1120), SITE(143660)))) {
{
(void)({ const Value t228269 = P15_95308; ({ const Value t228270[] = {TX(13378), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t228269, NM(202), SITE(143661), t228270, uint32_t(2)); }); });
Value W9_95317 = TX(13379);
(void)({ const Value t228271 = P15_95308; ({ const Value t228272[] = {W9_95317, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t228271, NM(202), SITE(143662), t228272, uint32_t(2)); }); });
(void)({ const Value t228273 = P15_95308; ({ const Value t228274[] = {W9_95317, Value(84.6), Value(97.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(263), Value(0.04)}), listed({Value(0.9), TX(263), Value(0.12)}), listed({Value(1.0), TX(263), Value(0.35)})})}; invoke(t228273, NM(266), SITE(143663), t228274, uint32_t(4)); }); });
(void)({ const Value t228275 = P15_95308; ({ const Value t228276[] = {TX(13380), Value(0.5), TX(242), Value(0.8)}; invoke(t228275, NM(204), SITE(143664), t228276, uint32_t(4)); }); });
(void)({ const Value t228277 = P15_95308; ({ const Value t228278[] = {TX(13381), TX(387)}; invoke(t228277, NM(127), SITE(143665), t228278, uint32_t(2)); }); });
}
}
return undefined;
}
// dash 136111
Value w16129(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95399 = c[0]; 
Value W9_95400 = ({ const Value t228805[] = {TX(13476)}; call(G.half2_4181, undefined, t228805, uint32_t(1)); });
(void)({ const Value t228806 = P15_95399; ({ const Value t228807[] = {W9_95400, listed({Value(196.0), Value(208.0), Value(206.0)}), Value(0.1)}; invoke(t228806, NM(202), SITE(143855), t228807, uint32_t(3)); }); });
(void)({ const Value t228808 = P15_95399; ({ const Value t228809[] = {W9_95400, Value((-24.0)), Value((-2.6)), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t228808, NM(266), SITE(143856), t228809, uint32_t(4)); }); });
(void)({ const Value t228810 = P15_95399; ({ const Value t228811[] = {({ const Value t228812[] = {TX(13477)}; call(G.run4_4184, undefined, t228812, uint32_t(1)); }), Value(0.55), listed({Value(222.0), Value(230.0), Value(230.0)}), Value(0.75)}; invoke(t228810, NM(204), SITE(143857), t228811, uint32_t(4)); }); });
(void)({ const Value t228813 = P15_95399; ({ const Value t228814[] = {({ const Value t228815[] = {TX(13478)}; call(G.run4_4184, undefined, t228815, uint32_t(1)); }), Value(1.6), TX(263), Value(0.1)}; invoke(t228813, NM(204), SITE(143858), t228814, uint32_t(4)); }); });
Value R5_95401 = ({ const Value t228816[] = {TX(13479)}; call(G.half2_4181, undefined, t228816, uint32_t(1)); });
(void)({ const Value t228817 = P15_95399; ({ const Value t228818[] = {R5_95401, TX(387)}; invoke(t228817, NM(202), SITE(143859), t228818, uint32_t(2)); }); });
(void)({ const Value t228819 = P15_95399; ({ const Value t228820[] = {R5_95401, Value((-44.0)), Value((-17.0)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t228819, NM(266), SITE(143860), t228820, uint32_t(4)); }); });
{ double x_95404 = 3.0;
for (; (x_95404 < 34.0); (void)(x_95404 = (x_95404 + 3.1))) {
for (Walk t228822(listed({Value(1.0), Value((-1.0))})); t228822.next();) { Value s2_95405 = t228822.now();
(void)({ const Value t228823 = P15_95399; ({ const Value t228824[] = {({ const Value t228825[] = {Value((num(s2_95405) * x_95404)), Value(((-18.5) - (Jpow((x_95404 / 34.0), 2.0) * 5.2))), Value(0.38)}; call(G.ov3_4185, undefined, t228825, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(160.0)}), Value(0.8)}; invoke(t228823, NM(202), SITE(143861), t228824, uint32_t(3)); }); });
}
} }
Value I2_95402 = ({ const Value t228826[] = {TX(13480)}; call(G.half2_4181, undefined, t228826, uint32_t(1)); });
(void)({ const Value t228827 = P15_95399; ({ const Value t228828[] = {I2_95402, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t228827, NM(202), SITE(143862), t228828, uint32_t(2)); }); });
(void)({ const Value t228829 = P15_95399; ({ const Value t228830[] = {I2_95402, Value(1.1), TX(242), Value(0.85)}; invoke(t228829, NM(204), SITE(143863), t228830, uint32_t(4)); }); });
(void)({ const Value t228831 = P15_95399; ({ const Value t228832[] = {I2_95402, Value((-50.0)), Value((-18.0)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(66.0)}), Value(0.35)})})}; invoke(t228831, NM(266), SITE(143864), t228832, uint32_t(4)); }); });
Value D10_95403 = ({ const Value t228833[] = {TX(13481)}; call(G.half2_4181, undefined, t228833, uint32_t(1)); });
(void)({ const Value t228834 = P15_95399; ({ const Value t228835[] = {D10_95403, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t228834, NM(202), SITE(143865), t228835, uint32_t(2)); }); });
(void)({ const Value t228836 = P15_95399; ({ const Value t228837[] = {D10_95403, Value((-37.0)), Value((-20.0)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.35)})})}; invoke(t228836, NM(266), SITE(143866), t228837, uint32_t(4)); }); });
(void)({ const Value t228838 = P15_95399; ({ const Value t228839[] = {D10_95403, Value(0.4), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.6)}; invoke(t228838, NM(204), SITE(143867), t228839, uint32_t(4)); }); });
(void)({ const Value t228840[] = {P15_95399, Value(10.6), Value((-34.0))}; call(G.flick2_4341, undefined, t228840, uint32_t(3)); });
(void)({ const Value t228841[] = {P15_95399, Value((-10.6)), Value((-34.0))}; call(G.flick2_4341, undefined, t228841, uint32_t(3)); });
(void)({ const Value t228842 = P15_95399; ({ const Value t228843[] = {({ const Value t228844[] = {Value(10.6), Value((-34.0)), Value(0.6)}; call(G.ov3_4185, undefined, t228844, uint32_t(3)); }), listed({Value(190.0), Value(30.0), Value(28.0)})}; invoke(t228842, NM(202), SITE(143868), t228843, uint32_t(2)); }); });
(void)({ const Value t228845[] = {P15_95399, Value(0.0), Value((-35.4)), Value(1.0), listed({Value(196.0), Value(30.0), Value(28.0)})}; call(G.bulb_4340, undefined, t228845, uint32_t(5)); });
(void)({ const Value t228846 = P15_95399; ({ const Value t228847[] = {TX(13482), Value(1.8), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.9)}; invoke(t228846, NM(204), SITE(143869), t228847, uint32_t(4)); }); });
(void)({ const Value t228848 = P15_95399; ({ const Value t228849[] = {TX(13483), Value(1.8), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.9)}; invoke(t228848, NM(204), SITE(143870), t228849, uint32_t(4)); }); });
(void)({ const Value t228850 = P15_95399; ({ const Value t228851[] = {TX(13484), Value(1.5), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t228850, NM(204), SITE(143871), t228851, uint32_t(4)); }); });
(void)({ const Value t228852 = P15_95399; ({ const Value t228853[] = {({ const Value t228854[] = {Value(36.4), Value((-44.6)), Value(2.5)}; call(G.ov3_4185, undefined, t228854, uint32_t(3)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t228852, NM(202), SITE(143872), t228853, uint32_t(2)); }); });
(void)({ const Value t228855 = P15_95399; ({ const Value t228856[] = {({ const Value t228857[] = {Value(35.8), Value((-43.8)), Value(0.7)}; call(G.ov3_4185, undefined, t228857, uint32_t(3)); }), TX(263), Value(0.4)}; invoke(t228855, NM(202), SITE(143873), t228856, uint32_t(3)); }); });
return undefined;
}
// draw 136312
Value w16159(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95577 = c[0]; Value L3_95578 = c[1]; Value X_95579 = c[2]; 
const Value t229202 = listOf(({ const Value t229201[] = {P15_95577, L3_95578, X_95579, made(SHAPE(2154), {Value(0.9), Value(0.92), Value(7.0), Value(4.0), Value(1.0)})}; call(G.gap2_4355, undefined, t229201, uint32_t(4)); })); Value x_95580 = element(t229202, 0.0); Value y_95581 = element(t229202, 1.0);
for (Walk t229203(listed({Value(1.0), Value((-1.0))})); t229203.next();) { Value s2_95582 = t229203.now();
(void)({ const Value t229204[] = {P15_95577, listed({listed({Value((num(s2_95582) * 15.6)), Value((num(y_95581) * 0.56))}), listed({Value((num(s2_95582) * 26.0)), Value((num(y_95581) * 0.84))}), listed({Value((num(s2_95582) * 5.0)), Value((num(y_95581) * 0.84))}), listed({Value((num(s2_95582) * 13.6)), Value((num(y_95581) * 0.56))})}), made(SHAPE(2158), {Value(1.0), Value(1.7)})}; call(G.hole3_4359, undefined, t229204, uint32_t(3)); });
}
(void)({ const Value t229205[] = {P15_95577, listed({listed({Value((-7.0)), Value((num(y_95581) * 0.52))}), listed({Value(7.0), Value((num(y_95581) * 0.52))}), listed({Value(1.0), Value((num(y_95581) * 0.74))}), listed({Value((-1.0)), Value((num(y_95581) * 0.74))})}), made(SHAPE(2158), {Value(1.0), Value(1.7)})}; call(G.hole3_4359, undefined, t229205, uint32_t(3)); });
(void)({ const Value t229206[] = {P15_95577, listed({listed({Value(15.0), Value((num(y_95581) * 0.08))}), listed({Value(42.0), Value((num(y_95581) * 0.08))}), listed({Value(42.0), Value((num(y_95581) * 0.19))}), listed({Value(15.0), Value((num(y_95581) * 0.19))})}), made(SHAPE(2159), {Value(1.7)})}; call(G.hole3_4359, undefined, t229206, uint32_t(3)); });
(void)({ const Value t229207[] = {P15_95577, listed({listed({Value(42.0), Value((num(y_95581) * 0.905))}), listed({Value(66.0), Value((num(y_95581) * 0.905))}), listed({Value(66.0), Value((num(y_95581) * 0.955))}), listed({Value(42.0), Value((num(y_95581) * 0.955))})}), made(SHAPE(2158), {Value(1.0), Value(1.7)})}; call(G.hole3_4359, undefined, t229207, uint32_t(3)); });
(void)({ const Value t229208[] = {P15_95577, Value((num(x_95580) * 0.55)), Value((num(y_95581) * 0.34)), Value((num(y_95581) * 0.7)), Value(9.0), Value(5.0), Value(false), Value((-9.0))}; call(G.slits_4360, undefined, t229208, uint32_t(8)); });
for (Walk t229209(listed({Value(0.8)})); t229209.next();) { Value e_95583 = t229209.now();
{
(void)({ const Value t229210 = P15_95577; ({ const Value t229211[] = {({ const Value t229212[] = {Value(((num(x_95580) * num(e_95583)) - 2.0)), Value((num(y_95581) - 9.0)), Value(((num(x_95580) * num(e_95583)) + 2.0)), Value((num(y_95581) - 5.0)), Value(1.9)}; call(G.box8_4361, undefined, t229212, uint32_t(5)); }), TX(363)}; invoke(t229210, NM(127), SITE(143970), t229211, uint32_t(2)); }); });
(void)({ const Value t229213 = P15_95577; ({ const Value t229214[] = {glue({TX(260), ({ const Value t229215[] = {Value(((num(x_95580) * num(e_95583)) - 1.4))}; call(G.N5_4351, undefined, t229215, uint32_t(1)); }), TX(1), ({ const Value t229216[] = {Value((num(y_95581) - 7.0))}; call(G.N5_4351, undefined, t229216, uint32_t(1)); }), TX(13485)}), Value(0.5), TX(242), Value(0.9)}; invoke(t229213, NM(570), SITE(143971), t229214, uint32_t(4)); }); });
}
}
(void)({ const Value t229217[] = {P15_95577, ({ const Value t229218[] = {Value((num(x_95580) * 0.8)), Value(0.0), Value((num(x_95580) * 0.78)), Value((num(y_95581) - 12.0))}; call(G.two7_4364, undefined, t229218, uint32_t(4)); }), Value(0.18)}; call(G.fold_4357, undefined, t229217, uint32_t(3)); });
return undefined;
}
// r 136836
Value f16240(Value z_95945, Value x02_95937, Value y02_95939, Value x12_95938, Value y12_95940) { 
return listed({listed({x02_95937, y02_95939, z_95945}), listed({x12_95938, y02_95939, z_95945}), listed({x12_95938, y12_95940, z_95945}), listed({x02_95937, y12_95940, z_95945})});
}
// draw 137815
Value w16368(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_96409 = c[0]; Value w_96410 = c[1]; Value halls_96411 = c[2]; Value domes2_96412 = c[3]; Value s2_96413 = c[4]; Value time_96414 = c[5]; Value day17_96415 = c[6]; 
(void)({ const Value t231155 = listed({({ const Value t231152[] = {Value(255.0), Value(150.0), Value((num(day17_96415) * 0.75))}; call(G.mix3_257, undefined, t231152, uint32_t(3)); }), ({ const Value t231153[] = {Value(230.0), Value(166.0), Value((num(day17_96415) * 0.75))}; call(G.mix3_257, undefined, t231153, uint32_t(3)); }), ({ const Value t231154[] = {Value(188.0), Value(172.0), Value((num(day17_96415) * 0.75))}; call(G.mix3_257, undefined, t231154, uint32_t(3)); })}); set(self, NM(2749), t231155, SITE(145229)); t231155; });
Value L3_96416 = get(self, NM(192), SITE(145230)); Value T5_96417 = get(A3_96409, NM(1471), SITE(145231)); Value E2_96418 = get(A3_96409, NM(954), SITE(145232));
(void)({ const double t231156 = 0.0; set(L3_96416, NM(146), Value(t231156), SITE(145233)); t231156; });
(void)({ const Value t231157 = Value(array()); set(self, NM(288), t231157, SITE(145234)); t231157; });
for (Walk t231158(({ Arr* t231160 = array(2); spread(t231160, ({ const Value t231161 = halls_96411; ({ const Value t231162[] = {Value(function(w16369, "", 1, {}, 2))}; invoke(t231161, NM(16), SITE(145235), t231162, uint32_t(1)); }); })); spread(t231160, ({ const Value t231163 = domes2_96412; ({ const Value t231164[] = {Value(function(w16370, "", 1, {}, 2))}; invoke(t231163, NM(16), SITE(145236), t231164, uint32_t(1)); }); })); Value{t231160}; })); t231158.next();) { const Value t231159 = listOf(t231158.now()); Value q2_96421 = element(t231159, 0.0); Value hall5_96422 = element(t231159, 1.0);
{
Value a2_96423 = (truthy(hall5_96422) ? get(q2_96421, NM(126), SITE(145237)) : Value(({ Value t231165 = get(q2_96421, NM(613), SITE(145238)); (num(t231165) - num(get(q2_96421, NM(121), SITE(145239)))); }))); Value b_96424 = (truthy(hall5_96422) ? get(q2_96421, NM(127), SITE(145240)) : ({ Value t231166 = get(q2_96421, NM(613), SITE(145241)); add(t231166, get(q2_96421, NM(121), SITE(145242))); }));
if ((less(b_96424, Value((num(s2_96413) - 60.0)), 0) || less(a2_96423, add(s2_96413, Value(2400.0)), 1))) {
continue;
}
for (Walk t231167(listed({Value((-1.0)), Value(1.0)})); t231167.next();) { Value side7_96425 = t231167.now();
{
const Value t231169 = ({ const Value t231168[] = {w_96410, q2_96421, side7_96425}; call(G.linesOf_3781, undefined, t231168, uint32_t(3)); }); needObject(t231169); Value Q6_96426 = get(t231169, NM(1191), SITE(145243)); Value tubes2_96427 = get(t231169, NM(253), SITE(145244)); Value tram2_96428 = get(t231169, NM(1649), SITE(145245)); Value run9_96429 = Value(function(w16371, "run9", 9, {Q6_96426, s2_96413, T5_96417, side7_96425, w_96410, E2_96418, hall5_96422, self}, 2));
for (Walk t231170(tubes2_96427); t231170.next();) { const Value t231171 = t231170.now(); needObject(t231171); Value z_96449 = get(t231171, NM(139), SITE(145246)); Value H6_96450 = get(t231171, NM(221), SITE(145247)); Value many4_96451 = get(t231171, NM(229), SITE(145248));
{
double a0_96452 = ({ Value t231174 = ({ const Value t231172 = Q6_96426; ({ const Value t231173[] = {z_96449}; invoke(t231172, NM(126), SITE(145249), t231173, uint32_t(1)); }); }); Jmax(num(t231174), num((truthy(hall5_96422) ? add(get(q2_96421, NM(126), SITE(145250)), Value(14.0)) : Value((-1000000000.0))))); }); double b0_96453 = ({ Value t231177 = ({ const Value t231175 = Q6_96426; ({ const Value t231176[] = {z_96449}; invoke(t231175, NM(127), SITE(145251), t231176, uint32_t(1)); }); }); Jmin(num(t231177), (truthy(hall5_96422) ? (num(get(q2_96421, NM(127), SITE(145252))) - 14.0) : 1000000000.0)); });
for (Walk t231178(({ const Value t231180[] = {Q6_96426, z_96449, time_96414, many4_96451}; call(G.tubesAt_3023, undefined, t231180, uint32_t(4)); })); t231178.next();) { const Value t231179 = t231178.now(); needObject(t231179); Value X_96454 = get(t231179, NM(114), SITE(145253)); Value d_96455 = get(t231179, NM(248), SITE(145254)); Value j_96456 = get(t231179, NM(382), SITE(145255));
(void)({ const Value t231181[] = {G.TUBE2_4427, z_96449, H6_96450, X_96454, d_96455, j_96456, Value(0.0), Value(a0_96452), Value(b0_96453)}; call(run9_96429, undefined, t231181, uint32_t(9)); });
}
}
}
if (truthy(({ const Value t231182 = tram2_96428; !truthy(t231182) ? t231182 : Value(less(side7_96425, Value(0.0), 0)); }))) {
{
Value z_96457 = tram2_96428; double a0_96458 = ({ Value t231185 = ({ const Value t231183 = Q6_96426; ({ const Value t231184[] = {z_96457}; invoke(t231183, NM(126), SITE(145256), t231184, uint32_t(1)); }); }); Jmax(num(t231185), num(add(a2_96423, Value(14.0)))); }); double b0_96459 = ({ Value t231188 = ({ const Value t231186 = Q6_96426; ({ const Value t231187[] = {z_96457}; invoke(t231186, NM(127), SITE(145257), t231187, uint32_t(1)); }); }); Jmin(num(t231188), (num(b_96424) - 14.0)); });
for (Walk t231189(({ const Value t231191[] = {Q6_96426, z_96457, time_96414}; call(G.tramsAt_3022, undefined, t231191, uint32_t(3)); })); t231189.next();) { const Value t231190 = t231189.now(); needObject(t231190); Value X_96460 = get(t231190, NM(114), SITE(145258)); Value d_96461 = get(t231190, NM(248), SITE(145259)); Value j_96462 = get(t231190, NM(382), SITE(145260));
(void)({ const Value t231192[] = {G.TRAM_4428, z_96457, Value(0.15), X_96460, d_96461, j_96462, Value((truthy(j_96462) ? (-G.TRACK2_3782) : G.TRACK2_3782)), Value(a0_96458), Value(b0_96459)}; call(run9_96429, undefined, t231192, uint32_t(9)); });
}
}
}
}
}
}
}
return get(L3_96416, NM(146), SITE(145261));
}
// function 138890
Value w16445(const Call& c) { (void)c;     Value i_97018 = c[0]; 
return Value(equal(get(i_97018, NM(57), SITE(146406)), TX(65)));
}
// function 139781
Value w16513(const Call& c) { (void)c;   const double X_97438 = num(c.fn->held_()[0]);  Value t_97439 = c[0]; 
return Value(((X_97438 > (num(get(t_97439, NM(126), SITE(147368))) - 8.0)) && less(Value(X_97438), add(get(t_97439, NM(127), SITE(147369)), Value(8.0)), 0)));
}
// function 140153
Value w16528(const Call& c) { Globals& G = *now_; (void)c;     Value o_97509 = c[0]; 
return ({ const Value t233840[] = {o_97509, Value(0.7)}; call(G.put5_4547, undefined, t233840, uint32_t(2)); });
}
// function 141279
Value w16655(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_98256 = c.fn->held_()[0];  const Value t235972 = listOf(c[0]); Value b_98257 = element(t235972, 0.0); Value h4_98258 = element(t235972, 1.0); Value c2_98259 = element(t235972, 2.0); 
return ({ Arr* t235973 = array(2); spread(t235973, ({ const Value t235974 = self; ({ const Value t235975[] = {b_98257, h4_98258, o_98256}; invoke(t235974, NM(54), SITE(149311), t235975, uint32_t(3)); }); })); t235973->push(c2_98259); Value{t235973}; });
}
// function 141331
Value w16669(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t236082 = listOf(c[0]); Value u_98330 = element(t236082, 0.0); Value v_98331 = element(t236082, 1.0); Value c2_98332 = element(t236082, 2.0); 
return listed({Value((num(u_98330) * num(get(self, NM(78), SITE(149362))))), v_98331, c2_98332});
}
// function 142982
Value w16787(const Call& c) { (void)c;     Value q2_98773 = c[0]; 
return Value((({ Value t238222 = element(q2_98773, 1.0); (num(t238222) - num(element(q2_98773, 0.0))); }) < 16.0));
}
// unlike 143069
Value w16806(const Call& c) { (void)c;     Value a2_98813 = c[0]; Value b_98814 = c[1]; 
if (({ Value t238266 = get(a2_98813, NM(458), SITE(150480)); !equal(t238266, get(b_98814, NM(458), SITE(150481))); })) {
return Value(true);
}
if (truthy(get(a2_98813, NM(458), SITE(150482)))) {
return Value(false);
}
double most2_98815 = 0.0;
for (Walk t238267(listed({TX(1597), TX(13841), TX(1847), TX(2859)})); t238267.next();) { Value k_98816 = t238267.now();
(void)(most2_98815 = ({ double t238273 = most2_98815; Jmax(t238273, ({ double t238272 = ({ double t238270 = std::fabs(({ Value t238268 = element(element(a2_98813, k_98816), 0.0); (num(t238268) - num(element(element(b_98814, k_98816), 0.0))); })); (t238270 + std::fabs(({ Value t238269 = element(element(a2_98813, k_98816), 1.0); (num(t238269) - num(element(element(b_98814, k_98816), 1.0))); }))); }); (t238272 + std::fabs(({ Value t238271 = element(element(a2_98813, k_98816), 2.0); (num(t238271) - num(element(element(b_98814, k_98816), 2.0))); }))); })); }));
}
return Value((most2_98815 > 24.0));
}
// at15 146229
Value w17031(const Call& c) { (void)c;   Box* c2_100154 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double ux_100160 = num(c.fn->held_()[1]); const double uy_100161 = num(c.fn->held_()[2]); const Value ox_100138 = c.fn->held_()[3]; const Value k_100140 = c.fn->held_()[4]; const Value y_100139 = c.fn->held_()[5];  Value u_100167 = c[0]; Value v_100168 = c[1]; 
return listed({f17029(({ Value t242212 = ({ Value t242211 = element(c2_100154->v, 0.0); add(t242211, Value((ux_100160 * num(u_100167)))); }); add(t242212, Value((uy_100161 * num(v_100168)))); }), ox_100138, k_100140), Value(f17030(Value(({ Value t242214 = ({ Value t242213 = element(c2_100154->v, 1.0); add(t242213, Value((uy_100161 * num(u_100167)))); }); (num(t242214) - (ux_100160 * num(v_100168))); })), y_100139, k_100140))});
}
// marks 146953
Value w17078(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_100524 = c[0]; Value q2_100525 = c[1]; Value L3_100526 = c[2]; Value from3_100527 = c[3]; 
Value f3_100528 = get(self, NM(539), SITE(154755)); Value l_100529 = ({ const Value t243287 = self; Value t243286 = get(t243287, NM(1327), SITE(154756)); if (!truthy(t243286)) { t243286 = ({ const Value t243288[] = {Value((700.0 * 54.0))}; construct(global(NM(540), SITE(154758)), t243288, uint32_t(1)); }); set(t243287, NM(1327), t243286, SITE(154757)); } t243286; }); Value e_100530 = get(A3_100524, NM(954), SITE(154759)); Value g_100531 = get(get(A3_100524, NM(339), SITE(154760)), NM(266), SITE(154761)); Value pale2_100532 = ({ const Value t243291 = ({ const Value t243289 = L3_100526; ({ const Value t243290[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t243289, NM(297), SITE(154762), t243290, uint32_t(1)); }); }); ({ const Value t243292[] = {Value(function(w17079, "", 1, {}, 2))}; invoke(t243291, NM(16), SITE(154763), t243292, uint32_t(1)); }); });
Box* j_100533 = box(Value(0.0));
Value strip5_100534 = Value(function(w17080, "strip5", 7, {Value(reinterpret_cast<uint64_t>(j_100533), 0), l_100529, A3_100524, q2_100525, e_100530, self}, 2));
double t_100535 = (num(get(get(self, NM(160), SITE(154764)), NM(4), SITE(154765))) * 0.42); Value RUB2_100536 = listed({Value(0.02), Value(0.021), Value(0.024)});
if (truthy(({ Value t243294; t243294 = ({ const Value t243295 = f3_100528; if (t243295.none()) goto L243293; get(t243295, NM(1338), SITE(154766)); }); L243293: t243294; }))) {
{ double i_100551 = 0.0;
for (; ({ double t243297 = i_100551; less(Value(t243297), lengthOf(get(f3_100528, NM(1338), SITE(154767)), SITE(154768)), 0); }); (void)(i_100551 = (i_100551 + 4.0))) {
{
Value k_100552 = ({ Value t243298 = get(f3_100528, NM(1338), SITE(154769)); element(t243298, (i_100551 + 3.0)); });
if ((!truthy(k_100552) || less(({ Value t243299 = get(f3_100528, NM(1338), SITE(154770)); element(t243299, (i_100551 + 1.0)); }), from3_100527, 0))) {
continue;
}
const Value t243303 = listOf(listed({({ Value t243300 = get(f3_100528, NM(1338), SITE(154771)); element(t243300, i_100551); }), ({ Value t243301 = get(f3_100528, NM(1338), SITE(154772)); element(t243301, (i_100551 + 1.0)); }), ({ Value t243302 = get(f3_100528, NM(1338), SITE(154773)); element(t243302, (i_100551 + 2.0)); })})); Value x02_100553 = element(t243303, 0.0); Value x12_100554 = element(t243303, 1.0); Value dark5_100555 = element(t243303, 2.0);
if (equal(k_100552, Value(1.0))) {
{
(void)({ const Value t243304[] = {x02_100553, Value((-t_100535)), x12_100554, Value((-t_100535)), Value(0.13), RUB2_100536, Value((0.75 * num(dark5_100555)))}; call(strip5_100534, undefined, t243304, uint32_t(7)); });
(void)({ const Value t243305[] = {x02_100553, Value(t_100535), x12_100554, Value(t_100535), Value(0.13), RUB2_100536, Value((0.75 * num(dark5_100555)))}; call(strip5_100534, undefined, t243305, uint32_t(7)); });
}
} else {
if (equal(k_100552, Value(2.0))) {
(void)({ const Value t243306[] = {x02_100553, Value(0.12), x12_100554, Value(0.12), Value((0.2 + (0.1 * num(dark5_100555)))), listed({Value(0.045), Value(0.034), Value(0.02)}), Value((0.8 * num(dark5_100555)))}; call(strip5_100534, undefined, t243306, uint32_t(7)); });
} else {
(void)({ const Value t243307[] = {x02_100553, Value((equal(get(self, NM(57), SITE(154774)), TX(6987)) ? t_100535 : (-0.1))), x12_100554, Value((equal(get(self, NM(57), SITE(154775)), TX(6987)) ? t_100535 : (-0.1))), Value(0.05), pale2_100532, Value((0.55 * num(dark5_100555)))}; call(strip5_100534, undefined, t243307, uint32_t(7)); });
}
}
}
} }
}
for (Walk t243308(get(self, NM(3598), SITE(154776))); t243308.next();) { const Value t243309 = listOf(t243308.now()); Value x02_100556 = element(t243309, 0.0); Value z0_100557 = element(t243309, 1.0); Value x12_100558 = element(t243309, 2.0); Value z1_100559 = element(t243309, 3.0); Value dark5_100560 = element(t243309, 4.0); Value k_100561 = element(t243309, 5.0);
(void)({ const Value t243310[] = {x02_100556, z0_100557, x12_100558, z1_100559, Value((truthy(k_100561) ? 0.05 : 0.11)), (truthy(k_100561) ? pale2_100532 : RUB2_100536), Value((0.85 * num(dark5_100560)))}; call(strip5_100534, undefined, t243310, uint32_t(7)); });
}
if (!truthy(j_100533->v)) {
return undefined;
}
(void)({ const Value t243311 = g_100531; ({ const Value t243312[] = {get(g_100531, NM(1736), SITE(154777))}; invoke(t243311, NM(1737), SITE(154778), t243312, uint32_t(1)); }); });
(void)({ const Value t243313 = g_100531; ({ const Value t243314[] = {Value(false)}; invoke(t243313, NM(1738), SITE(154779), t243314, uint32_t(1)); }); });
(void)({ const Value t243315 = get(A3_100524, NM(339), SITE(154780)); ({ const Value t243316[] = {TX(2452)}; invoke(t243315, NM(760), SITE(154781), t243316, uint32_t(1)); }); });
(void)({ const Value t243317 = g_100531; ({ const Value t243318[] = {element(get(get(get(get(get(A3_100524, NM(339), SITE(154782)), NM(254), SITE(154783)), NM(572), SITE(154784)), NM(569), SITE(154785)), NM(54), SITE(154786)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t243317, NM(1739), SITE(154787), t243318, uint32_t(4)); }); });
(void)({ const Value t243319 = get(A3_100524, NM(339), SITE(154788)); ({ const Value t243320[] = {TX(2452), l_100529, j_100533->v}; invoke(t243319, NM(942), SITE(154789), t243320, uint32_t(3)); }); });
(void)({ const Value t243321 = g_100531; ({ const Value t243322[] = {Value(true)}; invoke(t243321, NM(1738), SITE(154790), t243322, uint32_t(1)); }); });
return undefined;
}
// lost 147344
Value w17107(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_100762 = c[0]; 
(void)({ const Value t243737 = ({ const Value t243735 = ({ const Value t243734 = get(self, NM(1984), SITE(155121)); truthy(t243734) ? t243734 : Value(array()); }); ({ const Value t243736[] = {Value(function(w17108, "", 1, {now4_100762}, 2))}; invoke(t243735, NM(53), SITE(155122), t243736, uint32_t(1)); }); }); set(self, NM(1984), t243737, SITE(155123)); t243737; });
(void)({ const Value t243738 = get(self, NM(1984), SITE(155124)); ({ const Value t243739[] = {now4_100762}; invoke(t243738, NM(2), SITE(155125), t243739, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1984), SITE(155126)), SITE(155127)), Value(2.0), 1)) {
(void)({ const Value t243740 = TX(13900); set(self, NM(2210), t243740, SITE(155128)); t243740; });
}
return undefined;
}
// floor 147412
Value w17117(const Call& c) { (void)c;   const Value foot8_100786 = c.fn->held_()[0]; const Value box10_100784 = c.fn->held_()[1];  Value a2_100793 = c[0]; Value b_100794 = c[1]; 
return Value(((less(b_100794, Value(0.06), 0) || less(a2_100793, Value(0.94), 1)) ? 9.0 : (1.0 - ({ Value t243824 = add(foot8_100786, Value(2.0)); (num(t243824) / num(get(box10_100784, NM(203), SITE(155230)))); }))));
}
// function 147644
Value w17152(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_100919 = c[0]; 
(void)({ const Value t244224 = global(NM(2352), SITE(155684)); ({ const Value t244225[] = {TX(13909), get(e_100919, NM(2667), SITE(155685))}; invoke(t244224, NM(32), SITE(155686), t244225, uint32_t(2)); }); });
(void)({ const Value t244226 = null; set(self, NM(2766), t244226, SITE(155687)); t244226; });
(void)({ const Value t244227 = TX(13912); set(get(self, NM(3629), SITE(155688)), NM(3630), t244227, SITE(155689)); t244227; });
return undefined;
}
// function 150229
Value w17477(const Call& c) { (void)c;     Value e_101875 = c[0]; 
return Value((({ Value t248128 = ({ const Value t248124 = e_101875; ({ const Value t248125[] = {TX(233)}; invoke(t248124, NM(54), SITE(159269), t248125, uint32_t(1)); }); }); (num(t248128) * num(({ const Value t248126 = e_101875; ({ const Value t248127[] = {Value((-1.0)), Value(4.0)}; invoke(t248126, NM(405), SITE(159270), t248127, uint32_t(2)); }); }))); }) * 0.9));
}
// function 150388
Value w17618(const Call& c) { Globals& G = *now_; (void)c;     Value e_102019 = c[0]; 
return Value(({ Value t249053 = get(e_102019, NM(995), SITE(159703)); (num(t249053) * num(({ const Value t249051 = ({ const Value t249050[] = {Value(14.5), Value(21.5)}; call(G.run6_4847, undefined, t249050, uint32_t(2)); }); ({ const Value t249052[] = {e_102019}; call(t249051, undefined, t249052, uint32_t(1)); }); }))); }));
}
// function 150456
Value w17637(const Call& c) { (void)c;     Value e_102043 = c[0]; 
return Value((({ double t249087 = ({ Value t249084 = ({ const Value t249080 = e_102043; ({ const Value t249081[] = {TX(1934), TX(1882), TX(61), TX(14139)}; invoke(t249080, NM(54), SITE(159709), t249081, uint32_t(4)); }); }); (num(t249084) * num(({ const Value t249082 = e_102043; ({ const Value t249083[] = {Value((-3.0)), Value(3.0)}; invoke(t249082, NM(405), SITE(159710), t249083, uint32_t(2)); }); }))); }); (t249087 * num(({ const Value t249085 = e_102043; ({ const Value t249086[] = {Value(60.0), Value(190.0)}; invoke(t249085, NM(422), SITE(159711), t249086, uint32_t(2)); }); }))); }) * 1.3));
}
// home 150698
Value w17794(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_102227 = c[0]; 
return ({ const Value t250278 = get(self, NM(117), SITE(160407)); ({ const Value t250279[] = {Value(function(w17795, "", 1, {r_102227, self}, 2))}; invoke(t250278, NM(381), SITE(160408), t250279, uint32_t(1)); }); });
}
// function 152886
Value w18071(const Call& c) { (void)c;     Value w_103277 = c[0]; 
return ({ const Value t253906 = regex(TX(14259), ""); ({ const Value t253907[] = {w_103277}; invoke(t253906, NM(231), SITE(163772), t253907, uint32_t(1)); }); });
}
// function 153322
Value w18135(const Call& c) { Globals& G = *now_; (void)c;     Value q2_103475 = c[0]; 
return ({ const Value t254470[] = {q2_103475}; call(G.evened_53, undefined, t254470, uint32_t(1)); });
}
// function 154032
Value w18174(const Call& c) { (void)c;   const Value b_103751 = c.fn->held_()[0]; const Value x_103742 = c.fn->held_()[1]; const Value k_103743 = c.fn->held_()[2];  Value h4_103776 = c[0]; Value n3_103777 = c[1]; 
for (Walk t255403(listed({listed({Value(1.0), Value(0.1)}), listed({Value(0.5), Value(0.13)})})); t255403.next();) { const Value t255404 = listOf(t255403.now()); Value part2_103778 = element(t255404, 0.0); Value al_103779 = element(t255404, 1.0);
{
(void)({ const Value t255406 = glue({TX(14317), Value(({ double t255405 = (num(al_103779) * num(add(n3_103777, Value(1.0)))); (t255405 * (0.85 - (0.3 * num(b_103751)))); })), TX(22)}); set(x_103742, NM(179), t255406, SITE(165021)); t255406; });
(void)({ const double t255407 = Jmax(0.7, (0.013 * num(k_103743))); set(x_103742, NM(183), Value(t255407), SITE(165022)); t255407; });
(void)({ const Value t255408 = x_103742; invoke(t255408, NM(180), SITE(165023), nullptr, uint32_t(0)); });
{ double i_103780 = 0.0;
for (; ({ double t255410 = i_103780; less(Value(t255410), lengthOf(h4_103776, SITE(165024)), 0); }); (void)(i_103780 = (i_103780 + 4.0))) {
{
const Value t255411 = listOf(listed({element(h4_103776, i_103780), element(h4_103776, (i_103780 + 1.0)), element(h4_103776, (i_103780 + 2.0)), element(h4_103776, (i_103780 + 3.0))})); Value a2_103781 = element(t255411, 0.0); Value c2_103782 = element(t255411, 1.0); Value w_103783 = element(t255411, 2.0); Value d_103784 = element(t255411, 3.0); double o_103785 = ((1.0 - num(part2_103778)) / 2.0);
(void)({ const Value t255412 = x_103742; ({ const Value t255413[] = {add(a2_103781, Value((num(w_103783) * o_103785))), Value((num(c2_103782) - (num(d_103784) * o_103785)))}; invoke(t255412, NM(187), SITE(165025), t255413, uint32_t(2)); }); });
(void)({ const Value t255414 = x_103742; ({ const Value t255415[] = {add(a2_103781, Value((num(w_103783) * num(add(Value(o_103785), part2_103778))))), Value((num(c2_103782) - (num(d_103784) * num(add(Value(o_103785), part2_103778)))))}; invoke(t255414, NM(186), SITE(165026), t255415, uint32_t(2)); }); });
}
} }
(void)({ const Value t255416 = x_103742; invoke(t255416, NM(184), SITE(165027), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 154214
Value w18185(const Call& c) { (void)c;   const Value h4_103855 = c.fn->held_()[0];  Value i_103856 = c[0]; 
return ({ const Value t255668[] = {({ const Value t255669 = h4_103855; ({ const Value t255670[] = {i_103856, add(i_103856, Value(2.0))}; invoke(t255669, NM(232), SITE(165254), t255670, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(165253)), undefined, t255668, uint32_t(2)); });
}
// function 154694
Value w18250(const Call& c) { (void)c;     Value f3_104169 = c[0]; 
return Value(less(get(f3_104169, NM(248), SITE(165999)), Value((-0.2)), 2));
}
// laneZ 155086
Value w18306(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.D9_4923);
}
// pass 155171
Value w18315(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t257264 = false; set(self, NM(391), Value(t257264), SITE(166638)); t257264; });
(void)({ const bool t257265 = true; set(self, NM(2950), Value(t257265), SITE(166639)); t257265; });
(void)({ const Value t257270 = ({ const Value t257269 = ({ Value t257267; t257267 = ({ const Value t257268 = get(self, NM(1311), SITE(166640)); if (t257268.none()) goto L257266; get(t257268, NM(57), SITE(166641)); }); L257266: t257267; }); truthy(t257269) ? t257269 : null; }); set(self, NM(526), t257270, SITE(166642)); t257270; });
return undefined;
}
// drink 156161
Value w18404(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_104880 = c[0]; Value dt_104881 = c[1]; Value i_104882 = c[2]; 
double v_104883 = ({ const double t258467 = std::fabs(num(({ const Value t258466 = get(t_104880, NM(1442), SITE(167960)); !t258466.none() ? t258466 : Value((num(get(t_104880, NM(1907), SITE(167961))) / 3.6)); }))); truthy(t258467) ? t258467 : 0.0; }); Value f3_104884 = get(t_104880, NM(3913), SITE(167962));
if (!truthy(({ const Value t258468 = global(NM(597), SITE(167963)); ({ const Value t258469[] = {f3_104884}; invoke(t258468, NM(1258), SITE(167964), t258469, uint32_t(1)); }); }))) {
return undefined;
}
Value q2_104885 = get(self, NM(3914), SITE(167965));
if ((!truthy(q2_104885) || !equal(get(q2_104885, NM(141), SITE(167966)), i_104882))) {
(void)(q2_104885 = ({ const Value t258470 = made(SHAPE(2493), {i_104882, f3_104884, Value(v_104883), f3_104884, Value(v_104883), Value(0.0), Value(false), TX(2), Value(false), Value(9.0), f3_104884, get(t_104880, NM(153), SITE(167967)), f3_104884}); set(self, NM(3914), t258470, SITE(167968)); t258470; }));
}
bool on13_104886 = less(get(t_104880, NM(2391), SITE(167969)), Value(0.0), 1); bool way3_104887 = (truthy(get(q2_104885, NM(111), SITE(167970))) ? ((v_104883 * 3.6) > 6.0) : ((v_104883 * 3.6) > 12.0)); double gone2_104888 = ({ Value t258471 = get(t_104880, NM(153), SITE(167971)); (num(t258471) - num(get(q2_104885, NM(54), SITE(167972)))); });
if (!((gone2_104888 >= 0.0) && (gone2_104888 < 1.0))) {
{
(void)({ Value t258473 = q2_104885; ({ const Value t258472 = get(t_104880, NM(153), SITE(167973)); set(t258473, NM(54), t258472, SITE(167974)); t258472; }); });
(void)({ Value t258476 = q2_104885; ({ const Value t258475 = ({ const Value t258474 = f3_104884; set(q2_104885, NM(577), t258474, SITE(167975)); t258474; }); set(t258476, NM(202), t258475, SITE(167976)); t258475; }); });
}
} else {
if ((gone2_104888 > 0.04)) {
{
(void)({ Value t258478 = q2_104885; ({ const double t258477 = Jmax(0.0, num(add(f3_104884, Value((((num(f3_104884) - num(get(q2_104885, NM(202), SITE(167977)))) / gone2_104888) * 5.0))))); set(t258478, NM(577), Value(t258477), SITE(167978)); t258477; }); });
(void)({ Value t258480 = q2_104885; ({ const Value t258479 = get(t_104880, NM(153), SITE(167979)); set(t258480, NM(54), t258479, SITE(167980)); t258479; }); });
(void)({ const Value t258481 = f3_104884; set(q2_104885, NM(202), t258481, SITE(167981)); t258481; });
}
}
}
if (truthy(({ const Value t258483 = ({ const bool t258482 = !way3_104887; !t258482 ? Value(t258482) : get(q2_104885, NM(111), SITE(167982)); }); truthy(t258483) ? t258483 : Value((on13_104886 && !truthy(get(q2_104885, NM(132), SITE(167983))))); }))) {
{
(void)({ const double t258484 = 0.0; set(q2_104885, NM(2373), Value(t258484), SITE(167984)); t258484; });
(void)({ const double t258485 = 1.0; set(q2_104885, NM(526), Value(t258485), SITE(167985)); t258485; });
}
}
(void)({ const bool t258486 = on13_104886; set(q2_104885, NM(132), Value(t258486), SITE(167986)); t258486; });
(void)({ const Value t258487 = q2_104885; const Value t258489 = get(t258487, NM(2373), SITE(167987)); const Value t258490 = add(t258489, dt_104881); set(t258487, NM(2373), t258490, SITE(167988)); t258490; });
Value l_104889 = (way3_104887 ? f3_104884 : get(q2_104885, NM(577), SITE(167989))); double k_104890 = (1.0 - std::exp(({ double t258491 = (-num(dt_104881)); (t258491 / (way3_104887 ? 3.2 : (less(get(q2_104885, NM(2373), SITE(167990)), Value(1.0), 0) ? 0.15 : 0.5))); })));
(void)({ const Value t258492 = q2_104885; const Value t258494 = get(t258492, NM(204), SITE(167991)); const Value t258495 = add(t258494, Value(((num(l_104889) - num(get(q2_104885, NM(204), SITE(167992)))) * k_104890))); set(t258492, NM(204), t258495, SITE(167993)); t258495; });
(void)({ const Value t258496 = q2_104885; const Value t258498 = get(t258496, NM(188), SITE(167994)); const Value t258499 = add(t258498, Value(((v_104883 - num(get(q2_104885, NM(188), SITE(167995)))) * k_104890))); set(t258496, NM(188), t258499, SITE(167996)); t258499; });
(void)({ const Value t258500 = q2_104885; const Value t258502 = get(t258500, NM(265), SITE(167997)); const Value t258503 = add(t258502, Value((({ Value t258504 = get(q2_104885, NM(204), SITE(167998)); (num(t258504) - num(get(q2_104885, NM(265), SITE(167999)))); }) * k_104890))); set(t258500, NM(265), t258503, SITE(168000)); t258503; });
(void)({ const Value t258505 = q2_104885; const Value t258507 = get(t258505, NM(4), SITE(168001)); const Value t258508 = add(t258507, Value((({ Value t258509 = get(q2_104885, NM(188), SITE(168002)); (num(t258509) - num(get(q2_104885, NM(4), SITE(168003)))); }) * k_104890))); set(t258505, NM(4), t258508, SITE(168004)); t258508; });
if (!equal(Value(way3_104887), get(q2_104885, NM(111), SITE(168005)))) {
{
(void)({ const bool t258510 = way3_104887; set(q2_104885, NM(111), Value(t258510), SITE(168006)); t258510; });
if (way3_104887) {
(void)({ const double t258511 = 0.0; set(q2_104885, NM(526), Value(t258511), SITE(168007)); t258511; });
}
}
}
if ((({ const Value t258512 = q2_104885; const Value t258514 = get(t258512, NM(526), SITE(168008)); const double t258515 = (num(t258514) - num(dt_104881)); set(t258512, NM(526), Value(t258515), SITE(168009)); t258515; }) > 0.0)) {
return undefined;
}
(void)({ const double t258516 = 1.0; set(q2_104885, NM(526), Value(t258516), SITE(168010)); t258516; });
(void)({ Value t258523 = q2_104885; ({ const Value t258522 = (way3_104887 ? ({ const Value t258517 = G.U_21; ({ const Value t258518[] = {Value(Jmin(999.0, (less(get(q2_104885, NM(265), SITE(168013)), Value(0.02), 0) ? 0.0 : (({ Value t258519 = get(q2_104885, NM(265), SITE(168011)); (num(t258519) / Jmax(1.5, (num(get(q2_104885, NM(4), SITE(168012))) * 3.6))); }) * 100.0))))}; invoke(t258517, NM(468), SITE(168014), t258518, uint32_t(1)); }); }) : (less(get(t_104880, NM(2391), SITE(168017)), Value(0.0), 1) ? glue({({ const Value t258520 = G.U_21; ({ const Value t258521[] = {TX(5062), get(q2_104885, NM(265), SITE(168015)), Value(1.0)}; invoke(t258520, NM(78), SITE(168016), t258521, uint32_t(3)); }); }), TX(14353)}) : TX(2))); set(t258523, NM(39), t258522, SITE(168018)); t258522; }); });
return undefined;
}
// constructor 157077
Value w18495(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value bytes_105323 = c[0]; 
Value b_105324 = ({ const Value t260030 = (instanceOf(bytes_105323, global(NM(1174), SITE(169851))) ? bytes_105323 : ({ const Value t260029[] = {bytes_105323}; construct(global(NM(1174), SITE(169850)), t260029, uint32_t(1)); })); set(self, NM(127), t260030, SITE(169852)); t260030; }); Value Q6_105326 = Value(array()); Value dc_105327 = Value(array()); Value ac_105328 = Value(array());
(void)({ const double t260032 = ({ const double t260031 = 0.0; set(self, NM(203), Value(t260031), SITE(169853)); t260031; }); set(self, NM(4), Value(t260032), SITE(169854)); t260032; });
(void)({ const Value t260033 = Value(array()); set(self, NM(1849), t260033, SITE(169855)); t260033; });
(void)({ const double t260034 = 0.0; set(self, NM(1417), Value(t260034), SITE(169856)); t260034; });
(void)({ const double t260035 = 0.0; set(self, NM(49), Value(t260035), SITE(169857)); t260035; });
double p_105329 = 2.0; bool there2_105330 = false;
if (!(f18496(0.0, b_105324) == 65496.0)) {
throw Thrown{({ const Value t260036[] = {TX(14437)}; construct(global(NM(1528), SITE(169858)), t260036, uint32_t(1)); })};
}
while (!there2_105330) {
{
if ((({ double t260037 = (p_105329 + 4.0); less(Value(t260037), lengthOf(b_105324, SITE(169859)), 1); }) || !equal(element(b_105324, p_105329), Value(255.0)))) {
throw Thrown{({ const Value t260038[] = {TX(14438)}; construct(global(NM(1528), SITE(169860)), t260038, uint32_t(1)); })};
}
Value m3_105335 = element(b_105324, (p_105329 + 1.0)); double end_105336 = ({ double t260039 = (p_105329 + 2.0); (t260039 + f18496((p_105329 + 2.0), b_105324)); });
Box* i_105337 = box(Value((p_105329 + 4.0)));
if (equal(m3_105335, Value(219.0))) {
while (less(i_105337->v, Value(end_105336), 0)) {
{
double wide4_105338 = double(i32(num(element(b_105324, i_105337->v))) >> (u32(4.0) & 31)); double id_105339 = double(i32(num(element(b_105324, i_105337->v))) & i32(15.0)); Value t_105340 = ({ const Value t260040[] = {Value(64.0)}; construct(global(NM(540), SITE(169861)), t260040, uint32_t(1)); });
(i_105337->v = Value((num(i_105337->v) + 1.0)));
{ double k_105341 = 0.0;
for (; (k_105341 < 64.0); (k_105341 = (k_105341 + 1.0))) {
{
Value z_105342 = ({ Value t260042 = G.ZIG_4983; element(t260042, k_105341); }); Value v_105343 = (truthy(wide4_105338) ? Value(f18496(num(i_105337->v), b_105324)) : element(b_105324, i_105337->v));
(void)(i_105337->v = add(i_105337->v, Value((truthy(wide4_105338) ? 2.0 : 1.0))));
(void)({ const double t260046 = (({ double t260045 = (num(v_105343) * num(({ Value t260043 = G.AAN_4984; element(t260043, double(i32(num(z_105342)) >> (u32(3.0) & 31))); }))); (t260045 * num(({ Value t260044 = G.AAN_4984; element(t260044, double(i32(num(z_105342)) & i32(7.0))); }))); }) / 8.0); put(t_105340, z_105342, Value(t260046)); t260046; });
}
} }
(void)({ const Value t260047 = t_105340; put(Q6_105326, Value(id_105339), t260047); t260047; });
}
}
} else {
if (equal(m3_105335, Value(196.0))) {
while (less(i_105337->v, Value(end_105336), 0)) {
{
double kind3_105344 = double(i32(num(element(b_105324, i_105337->v))) >> (u32(4.0) & 31)); double id_105345 = double(i32(num(element(b_105324, i_105337->v))) & i32(15.0)); Value counts_105346 = Value(array()); Value vals_105347 = Value(array());
(i_105337->v = Value((num(i_105337->v) + 1.0)));
Value n3_105348 = Value(0.0);
{ double k_105349 = 0.0;
for (; (k_105349 < 16.0); (k_105349 = (k_105349 + 1.0))) {
{
(void)({ const Value t260049 = counts_105346; ({ const Value t260050[] = {element(b_105324, i_105337->v)}; invoke(t260049, NM(2), SITE(169862), t260050, uint32_t(1)); }); });
(void)(n3_105348 = ({ Value t260051 = n3_105348; add(t260051, element(b_105324, i_105337->v)); }));
(i_105337->v = Value((num(i_105337->v) + 1.0)));
}
} }
{ double k_105350 = 0.0;
for (; ({ double t260053 = k_105350; less(Value(t260053), n3_105348, 0); }); (k_105350 = (k_105350 + 1.0))) {
{
(void)({ const Value t260054 = vals_105347; ({ const Value t260055[] = {element(b_105324, i_105337->v)}; invoke(t260054, NM(2), SITE(169863), t260055, uint32_t(1)); }); });
(i_105337->v = Value((num(i_105337->v) + 1.0)));
}
} }
(void)({ const Value t260056 = f5157(counts_105346, vals_105347); put((truthy(kind3_105344) ? ac_105328 : dc_105327), Value(id_105345), t260056); t260056; });
}
}
} else {
if ((equal(m3_105335, Value(192.0)) || equal(m3_105335, Value(193.0)))) {
{
(void)({ const double t260057 = f18496(num(add(i_105337->v, Value(1.0))), b_105324); set(self, NM(203), Value(t260057), SITE(169864)); t260057; });
(void)({ const double t260058 = f18496(num(add(i_105337->v, Value(3.0))), b_105324); set(self, NM(4), Value(t260058), SITE(169865)); t260058; });
{ double k_105351 = 0.0;
for (; ({ double t260060 = k_105351; less(Value(t260060), element(b_105324, add(i_105337->v, Value(5.0))), 0); }); (k_105351 = (k_105351 + 1.0))) {
{
double a2_105352 = num(({ Value t260061 = add(i_105337->v, Value(6.0)); add(t260061, Value((k_105351 * 3.0))); }));
(void)({ const Value t260062 = get(self, NM(1849), SITE(169866)); ({ const Value t260063[] = {made(SHAPE(2515), {element(b_105324, a2_105352), Value(double(i32(num(element(b_105324, (a2_105352 + 1.0)))) >> (u32(4.0) & 31))), Value(double(i32(num(element(b_105324, (a2_105352 + 1.0)))) & i32(15.0))), element(Q6_105326, element(b_105324, (a2_105352 + 2.0))), null, null, Value(0.0), Value(0.0), null})}; invoke(t260062, NM(2), SITE(169867), t260063, uint32_t(1)); }); });
}
} }
}
} else {
if (equal(m3_105335, Value(221.0))) {
{
if (truthy(f18496(num(i_105337->v), b_105324))) {
throw Thrown{({ const Value t260064[] = {TX(14439)}; construct(global(NM(1528), SITE(169868)), t260064, uint32_t(1)); })};
}
}
} else {
if (equal(m3_105335, Value(218.0))) {
{
{ Box* k_105353 = box(Value(0.0));
for (bool t260065 = false;; t260065 = true) { if (t260065) { k_105353 = box(k_105353->v); (k_105353->v = Value((num(k_105353->v) + 1.0)));
 } if (!({ Value t260066 = k_105353->v; less(t260066, element(b_105324, i_105337->v), 0); })) break;
{
Value c3_105354 = ({ const Value t260067 = get(self, NM(1849), SITE(169869)); ({ const Value t260068[] = {Value(function(w18497, "", 1, {b_105324, Value(reinterpret_cast<uint64_t>(i_105337), 0), Value(reinterpret_cast<uint64_t>(k_105353), 0)}, 2))}; invoke(t260067, NM(381), SITE(169870), t260068, uint32_t(1)); }); }); Value t_105355 = element(b_105324, ({ Value t260069 = add(i_105337->v, Value(2.0)); add(t260069, Value((num(k_105353->v) * 2.0))); }));
(void)({ const Value t260070 = element(dc_105327, double(i32(num(t_105355)) >> (u32(4.0) & 31))); set(c3_105354, NM(3957), t260070, SITE(169871)); t260070; });
(void)({ const Value t260071 = element(ac_105328, double(i32(num(t_105355)) & i32(15.0))); set(c3_105354, NM(2946), t260071, SITE(169872)); t260071; });
}
} }
(void)(there2_105330 = true);
}
} else {
if ((less(m3_105335, Value(193.0), 1) && less(m3_105335, Value(208.0), 0))) {
throw Thrown{({ const Value t260072[] = {TX(14440)}; construct(global(NM(1528), SITE(169873)), t260072, uint32_t(1)); })};
}
}
}
}
}
}
(void)(p_105329 = end_105336);
}
}
(void)({ const double t260073 = p_105329; set(self, NM(254), Value(t260073), SITE(169874)); t260073; });
(void)({ const double t260074 = 0.0; set(self, NM(3031), Value(t260074), SITE(169875)); t260074; });
(void)({ const double t260075 = 0.0; set(self, NM(146), Value(t260075), SITE(169876)); t260075; });
Value c2_105331 = get(self, NM(1849), SITE(169877)); double H6_105332 = num(({ const Value t260080 = ({ const Value t260076 = global(NM(14), SITE(169878)); ({ Arr* t260077 = array(1); spread(t260077, ({ const Value t260078 = c2_105331; ({ const Value t260079[] = {Value(function(w18498, "", 1, {}, 2))}; invoke(t260078, NM(16), SITE(169879), t260079, uint32_t(1)); }); })); const Value t260077r = invoke(t260076, NM(251), SITE(169880), t260077->a, uint32_t(t260077->n)); keep(t260077); t260077r; }); }); set(self, NM(221), t260080, SITE(169881)); t260080; })); double V5_105333 = num(({ const Value t260085 = ({ const Value t260081 = global(NM(14), SITE(169882)); ({ Arr* t260082 = array(1); spread(t260082, ({ const Value t260083 = c2_105331; ({ const Value t260084[] = {Value(function(w18499, "", 1, {}, 2))}; invoke(t260083, NM(16), SITE(169883), t260084, uint32_t(1)); }); })); const Value t260082r = invoke(t260081, NM(251), SITE(169884), t260082->a, uint32_t(t260082->n)); keep(t260082); t260082r; }); }); set(self, NM(561), t260085, SITE(169885)); t260085; }));
if (((!truthy(get(self, NM(4), SITE(169886))) || !truthy(get(self, NM(203), SITE(169887)))) || (!equal(lengthOf(c2_105331, SITE(169888)), Value(3.0)) && !equal(lengthOf(c2_105331, SITE(169889)), Value(1.0))))) {
throw Thrown{({ const Value t260086[] = {TX(14441)}; construct(global(NM(1528), SITE(169890)), t260086, uint32_t(1)); })};
}
(void)({ const double t260087 = std::ceil((num(get(self, NM(4), SITE(169891))) / (8.0 * H6_105332))); set(self, NM(147), Value(t260087), SITE(169892)); t260087; });
(void)({ const double t260088 = std::ceil((num(get(self, NM(203), SITE(169893))) / (8.0 * V5_105333))); set(self, NM(919), Value(t260088), SITE(169894)); t260088; });
for (Walk t260089(c2_105331); t260089.next();) { Value q2_105359 = t260089.now();
{
(void)({ const double t260091 = (({ Value t260090 = get(self, NM(147), SITE(169895)); (num(t260090) * num(get(q2_105359, NM(203), SITE(169896)))); }) * 8.0); set(q2_105359, NM(1139), Value(t260091), SITE(169897)); t260091; });
(void)({ const Value t260095 = ({ const Value t260092[] = {Value((({ double t260094 = ({ Value t260093 = get(q2_105359, NM(1139), SITE(169898)); (num(t260093) * num(get(self, NM(919), SITE(169899)))); }); (t260094 * num(get(q2_105359, NM(188), SITE(169900)))); }) * 8.0))}; construct(global(NM(1174), SITE(169901)), t260092, uint32_t(1)); }); set(q2_105359, NM(1881), t260095, SITE(169902)); t260095; });
}
}
(void)({ const Value t260098 = ({ const Value t260096[] = {Value((({ Value t260097 = get(self, NM(4), SITE(169903)); (num(t260097) * num(get(self, NM(203), SITE(169904)))); }) * 4.0))}; construct(global(NM(591), SITE(169905)), t260096, uint32_t(1)); }); set(self, NM(587), t260098, SITE(169906)); t260098; });
(void)({ const Value t260100 = ({ const Value t260099[] = {Value(64.0)}; construct(global(NM(540), SITE(169907)), t260099, uint32_t(1)); }); set(self, NM(1082), t260100, SITE(169908)); t260100; });
(void)({ const Value t260102 = ({ const Value t260101[] = {get(self, NM(4), SITE(169909))}; construct(global(NM(1325), SITE(169910)), t260101, uint32_t(1)); }); set(self, NM(1211), t260102, SITE(169911)); t260102; });
(void)({ const Value t260104 = ({ const Value t260103[] = {get(self, NM(4), SITE(169912))}; construct(global(NM(1325), SITE(169913)), t260103, uint32_t(1)); }); set(self, NM(1675), t260104, SITE(169914)); t260104; });
return self;
}
// partsOf2 158357
Value w18621(const Call& c) { Globals& G = *now_; (void)c;     Value k_105846 = c[0]; 
return ({ const Value t261403 = get(element(G.KITS_122, k_105846), NM(789), SITE(171036)); ({ const Value t261404[] = {Value(function(w18622, "", 2, {}, 2)), Value(0.0)}; invoke(t261403, NM(470), SITE(171037), t261404, uint32_t(2)); }); });
}
// ask 158941
Value w18654(const Call& c) { (void)c;      
return listed({TX(14673), listed({listed({TX(1558), TX(14674), TX(14675)}), listed({TX(2855), TX(14676), TX(14677)})})});
}
// act 159230
Value w18745(const Call& c) { (void)c;     Value x_105961 = c[0]; 
(void)({ const double t261466 = 1.0; set(get(x_105961, NM(202), SITE(171152)), NM(2081), Value(t261466), SITE(171153)); t261466; });
return undefined;
}
// act 159621
Value w18854(const Call& c) { (void)c;     Value x_106077 = c[0]; Value k_106078 = c[1]; Value D10_106079 = c[2]; 
(void)({ Value t261566 = get(x_106077, NM(202), SITE(171349)); ({ const double t261565 = (truthy(({ const Value t261564 = get(get(x_106077, NM(202), SITE(171347)), NM(2080), SITE(171348)); truthy(t261564) ? t261564 : Value(!equal(k_106078, TX(2557))); })) ? 1.0 : 0.0); set(t261566, NM(2080), Value(t261565), SITE(171350)); t261565; }); });
if (!equal(k_106078, TX(2557))) {
(void)({ const Value t261567 = D10_106079; ({ const Value t261568[] = {get(x_106077, NM(78), SITE(171351))}; invoke(t261567, NM(2165), SITE(171352), t261568, uint32_t(1)); }); });
}
return undefined;
}
// none 159646
Value w18866(const Call& c) { (void)c;      
return TX(15523);
}
// tease 159662
Value w18872(const Call& c) { (void)c;      
return TX(15536);
}
// lines 159663
Value w18873(const Call& c) { Globals& G = *now_; (void)c;     Value x_106085 = c[0]; 
return listed({listed({TX(2), TX(15537)}), listed({TX(2527), TX(15538), TX(14612)}), listed({TX(14581), TX(15539), TX(14702)}), listed({TX(3045), TX(15540), TX(14606)}), listed({TX(2), (truthy(({ const Value t261570[] = {x_106085}; call(G.comes_5038, undefined, t261570, uint32_t(1)); })) ? TX(15541) : TX(15542))}), listed({TX(2957), TX(15543), TX(2455)}), listed({TX(2), (truthy(get(get(x_106085, NM(202), SITE(171355)), NM(765), SITE(171356))) ? TX(15544) : TX(15545))})});
}
// function 159740
Value w18903(const Call& c) { (void)c;     Value x_106115 = c[0]; 
return Value((less(get(x_106115, NM(146), SITE(171415)), Value(2.0), 1) && less(get(x_106115, NM(146), SITE(171416)), Value(19.0), 0)));
}
// function 159744
Value w18906(const Call& c) { (void)c;     Value x_106118 = c[0]; 
return Value(!truthy(({ Value t261598; t261598 = ({ const Value t261599 = get(x_106118, NM(202), SITE(171420)); if (t261599.none()) goto L261597; get(t261599, NM(2080), SITE(171421)); }); L261597: t261598; })));
}
// SATURDAY 160164
Value w18951(const Call& c) { (void)c;     Value w_106207 = c[0]; 
return ((Jmod(num(w_106207), 2.0) == 0.0) ? ((equal(w_106207, Value(8.0)) || equal(w_106207, Value(16.0))) ? listed({TX(856), TX(3327)}) : listed({TX(856)})) : ({ const Value t261723 = element(made(SHAPE(2539), {listed({TX(3236)}), listed({TX(3098)}), listed({TX(3236), TX(2523)}), listed({TX(3236), TX(3098)}), listed({TX(3236)}), listed({TX(3243), TX(3098)}), listed({TX(3236)}), listed({TX(3236), TX(3098), TX(2523)}), listed({TX(3236), TX(3351)}), listed({TX(3297), TX(3243)})}), w_106207); truthy(t261723) ? t261723 : listed({TX(3236)}); }));
}
// baseOf2 160272
Value w18970(const Call& c) { Globals& G = *now_; (void)c;     Value i_106237 = c[0]; 
Value c2_106238 = element(G.CARS4_5070, i_106237);
return made(SHAPE(2541), {get(c2_106238, NM(1996), SITE(171509)), get(c2_106238, NM(113), SITE(171510)), get(c2_106238, NM(2095), SITE(171511)), get(c2_106238, NM(1998), SITE(171512)), get(c2_106238, NM(2094), SITE(171513))});
}
// newPrice 160297
Value w18977(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106259 = c[0]; Value i_106260 = c[1]; 
return ({ const Value t261799[] = {Value((num(({ Value t261802 = ({ Value t261801 = get(element(G.CARS4_5070, i_106260), NM(2094), SITE(171529)); add(t261801, Value((0.14 * num(({ Value t261800 = get(element(G.CARS4_5070, i_106260), NM(1996), SITE(171530)); add(t261800, get(element(G.CARS4_5070, i_106260), NM(113), SITE(171531))); }))))); }); add(t261802, Value((0.2 * num(get(element(G.CARS4_5070, i_106260), NM(2095), SITE(171532)))))); })) * 1.28))}; call(G.round52_5060, undefined, t261799, uint32_t(1)); });
}
// function 161653
Value w19248(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106713 = c.fn->held_()[0];  Value c3_106741 = c[0]; 
return ({ const Value t263305 = ({ const Value t263302[] = {s2_106713, c3_106741}; call(G.fit2_5238, undefined, t263302, uint32_t(2)); }); !truthy(t263305) ? t263305 : ({ const Value t263303 = get(c3_106741, NM(1992), SITE(172635)); ({ const Value t263304[] = {Value(function(w19249, "", 1, {}, 2))}; invoke(t263303, NM(56), SITE(172636), t263304, uint32_t(1)); }); }); });
}
// function 162098
Value w19309(const Call& c) { Globals& G = *now_; (void)c;   const double mine5_106869 = num(c.fn->held_()[0]);  Value i2_106872 = c[0]; 
return ({ const Value t263620 = ({ const Value t263619 = element(G.T4_5075, i2_106872); !truthy(t263619) ? t263619 : Value(((num(element(get(element(G.T4_5075, i2_106872), NM(1938), SITE(172921)), 2.0)) / mine5_106869) > 0.9)); }); !truthy(t263620) ? t263620 : Value(((num(element(get(element(G.T4_5075, i2_106872), NM(1938), SITE(172922)), 2.0)) / mine5_106869) < 1.3)); });
}
// function 162900
Value w19331(const Call& c) { (void)c;     Value c2_106924 = c[0]; 
return get(c2_106924, NM(141), SITE(173007));
}
// waiting 163220
Value w19496(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107243 = c[0]; 
return ({ const Value t265151 = G.TALE_5326; ({ const Value t265152[] = {s2_107243}; invoke(t265151, NM(2066), SITE(174507), t265152, uint32_t(1)); }); });
}
// LIVE 164224
Value w19620(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE6_5370;
}
// function 164751
Value w19684(const Call& c) { (void)c;   const Value t_107725 = c.fn->held_()[0];  Value q2_107728 = c[0]; 
return Value((less(t_107725, q2_107728, 0) ? ((num(q2_107728) - num(t_107725)) / 0.09) : ((num(t_107725) - num(q2_107728)) / 0.2)));
}
// function 165636
Value w19813(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107986 = c.fn->held_()[0];  Value p_107987 = c[0]; 
Value d_107988 = ({ const Value t267118 = get(get(c2_107986, NM(78), SITE(176423)), NM(2299), SITE(176424)); truthy(t267118) ? t267118 : construct(global(NM(541), SITE(176425)), nullptr, uint32_t(0)); }); Value lit7_107989 = ({ const Value t267123 = ({ const Value t267122 = ({ const Value t267120 = get(get(c2_107986, NM(78), SITE(176426)), NM(4057), SITE(176427)); truthy(t267120) ? t267120 : Value(less(({ const Value t267119 = d_107988; invoke(t267119, NM(1303), SITE(176428), nullptr, uint32_t(0)); }), Value(18.0), 1)); }); truthy(t267122) ? t267122 : Value(less(({ const Value t267121 = d_107988; invoke(t267121, NM(1303), SITE(176429), nullptr, uint32_t(0)); }), Value(7.0), 0)); }); truthy(t267123) ? t267123 : Value((Jmod(num(get(c2_107986, NM(153), SITE(176430))), 40.0) < 26.0)); });
if (truthy(lit7_107989)) {
(void)({ const Value t267124 = p_107987; ({ const Value t267125[] = {Value(0.14), Value(0.12), Value(0.3), listed({Value(255.0), Value(206.0), Value(110.0)}), Value(0.7), Value(0.2)}; invoke(t267124, NM(240), SITE(176431), t267125, uint32_t(6)); }); });
}
(void)({ const Value t267126 = p_107987; ({ const Value t267127[] = {Value(0.125), Value(0.024), Value(0.01), Value(0.05), TX(2520), Value(0.0)}; invoke(t267126, NM(158), SITE(176432), t267127, uint32_t(6)); }); });
if (truthy(lit7_107989)) {
(void)({ const Value t267128 = p_107987; ({ const Value t267129[] = {Value(0.13), Value(0.085), Value(0.008), Value((0.014 + (0.002 * std::sin((num(get(c2_107986, NM(153), SITE(176433))) * 14.0))))), TX(16566), Value(0.0)}; invoke(t267128, NM(247), SITE(176434), t267129, uint32_t(6)); }); });
}
(void)({ const Value t267130 = p_107987; ({ const Value t267131[] = {Value((-0.02)), Value(0.2), Value(0.042), G.BRASS_5417}; invoke(t267130, NM(143), SITE(176435), t267131, uint32_t(4)); }); });
(void)({ const Value t267132 = p_107987; ({ const Value t267133[] = {Value((-0.02)), Value(0.2), Value(0.034), TX(4330), Value(0.0)}; invoke(t267132, NM(143), SITE(176436), t267133, uint32_t(5)); }); });
double h4_107990 = ({ double t267136 = Jmod(num(({ const Value t267134 = d_107988; invoke(t267134, NM(1303), SITE(176437), nullptr, uint32_t(0)); })), 12.0); (t267136 + (num(({ const Value t267135 = d_107988; invoke(t267135, NM(1304), SITE(176438), nullptr, uint32_t(0)); })) / 60.0)); }); double m3_107991 = (num(({ const Value t267137 = d_107988; invoke(t267137, NM(1304), SITE(176439), nullptr, uint32_t(0)); })) / 60.0);
(void)({ const Value t267138 = p_107987; ({ const Value t267139[] = {listed({listed({Value((-0.02)), Value(0.2)}), listed({Value(((-0.02) + (std::sin(((h4_107990 / 12.0) * num(G.TAU71_5400))) * 0.018))), Value((0.2 + (std::cos(((h4_107990 / 12.0) * num(G.TAU71_5400))) * 0.018)))})}), G.INK11_5404, Value(0.006)}; invoke(t267138, NM(204), SITE(176440), t267139, uint32_t(3)); }); });
(void)({ const Value t267140 = p_107987; ({ const Value t267141[] = {listed({listed({Value((-0.02)), Value(0.2)}), listed({Value(((-0.02) + (std::sin((m3_107991 * num(G.TAU71_5400))) * 0.029))), Value((0.2 + (std::cos((m3_107991 * num(G.TAU71_5400))) * 0.029)))})}), G.INK11_5404, Value(0.004)}; invoke(t267140, NM(204), SITE(176441), t267141, uint32_t(3)); }); });
if (truthy(get(get(c2_107986, NM(78), SITE(176442)), NM(4058), SITE(176443)))) {
return undefined;
}
if (truthy(lit7_107989)) {
(void)({ const Value t267142 = p_107987; ({ const Value t267143[] = {Value(0.04), Value(0.0), Value(function(w19814, "", 1, {c2_107986}, 2))}; invoke(t267142, NM(458), SITE(176444), t267143, uint32_t(3)); }); });
} else {
{
(void)({ const Value t267144 = p_107987; ({ const Value t267145[] = {TX(16567), TX(7273), Value(0.0)}; invoke(t267144, NM(248), SITE(176445), t267145, uint32_t(3)); }); });
(void)({ const Value t267146 = p_107987; ({ const Value t267147[] = {Value((-0.23)), Value(0.058), Value(0.13), Value(0.018), TX(16568), Value(0.0)}; invoke(t267146, NM(158), SITE(176446), t267147, uint32_t(6)); }); });
}
}
return undefined;
}
// block5 165672
Value w19818(const Call& c) { Globals& G = *now_; (void)c;     Value p_108002 = c[0]; Value c2_108003 = c[1]; Value x_108004 = c[2]; Value hook_108005 = c[3]; Value t267166 = c[4]; if (t267166.undef()) t267166 = Value(0.0); Value a2_108006 = t267166; Value t267167 = c[5]; if (t267167.undef()) t267167 = Value(0.0); Value t_108007 = t267167; Value t267168 = c[6]; if (t267168.undef()) t267168 = Value(0.0); Value pull2_108008 = t267168; Value t267169 = c[7]; if (t267169.undef()) t267169 = Value(1.0); Value side7_108009 = t267169; 
return ({ const Value t267170 = p_108002; ({ const Value t267171[] = {({ const Value t267172 = c2_108003; ({ const Value t267173[] = {x_108004}; invoke(t267172, NM(114), SITE(176472), t267173, uint32_t(1)); }); }), Value(({ Value t267175 = get(get(c2_108003, NM(561), SITE(176473)), NM(8), SITE(176474)); (num(t267175) - ({ double t267174 = G.BEAM2_5414; (t267174 * num(get(get(c2_108003, NM(561), SITE(176475)), NM(164), SITE(176476)))); })); })), Value(function(w19819, "", 1, {hook_108005, a2_108006, t_108007, pull2_108008, side7_108009}, 2))}; invoke(t267170, NM(54), SITE(176477), t267171, uint32_t(3)); }); });
}
// function 166011
Value w19892(const Call& c) { (void)c;      
return Value(1.0);
}
// css11 166074
Value w19940(const Call& c) { (void)c;     Value c2_108204 = c[0]; Value t267662 = c[1]; if (t267662.undef()) t267662 = Value(1.0); Value a2_108205 = t267662; 
return glue({TX(94), element(c2_108204, 0.0), TX(1), element(c2_108204, 1.0), TX(1), element(c2_108204, 2.0), TX(1), a2_108205, TX(22)});
}
// function 167217
Value w20032(const Call& c) { (void)c;   const Value t_108457 = c.fn->held_()[0];  Value p_108461 = c[0]; 
double f3_108462 = (0.5 + (0.5 * std::sin((num(t_108457) * 40.0))));
(void)({ const Value t268422 = p_108461; ({ const Value t268423[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((-0.03)), Value(((0.02 * f3_108462) + 0.006))}), listed({Value((-0.024)), Value((-0.012))})}), TX(16724), Value(0.0)}; invoke(t268422, NM(254), SITE(177380), t268423, uint32_t(3)); }); });
(void)({ const Value t268424 = p_108461; ({ const Value t268425[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.03), Value(((0.02 * f3_108462) + 0.006))}), listed({Value(0.024), Value((-0.012))})}), TX(16724), Value(0.0)}; invoke(t268424, NM(254), SITE(177381), t268425, uint32_t(3)); }); });
return undefined;
}
// function 167276
Value w20054(const Call& c) { (void)c;   const Value c2_108495 = c.fn->held_()[0];  Value p_108497 = c[0]; 
{ double n3_108500 = 1.0;
for (; (n3_108500 < 5.0); (n3_108500 = (n3_108500 + 1.0))) {
(void)({ const Value t268520 = p_108497; ({ const Value t268521[] = {listed({listed({Value(((-n3_108500) * 0.055)), Value(0.0)}), listed({Value(0.0), Value(((-n3_108500) * 0.055))})}), TX(16738), Value(0.003)}; invoke(t268520, NM(204), SITE(177497), t268521, uint32_t(3)); }); });
} }
double u_108498 = (0.5 + (0.5 * std::sin((num(get(c2_108495, NM(153), SITE(177498))) * 0.31)))); double y_108499 = ((-0.06) - (0.24 * u_108498));
(void)({ const Value t268522 = p_108497; ({ const Value t268523[] = {listed({listed({Value((-0.02)), Value((-0.02))}), listed({Value((-0.02)), Value(y_108499)})}), TX(16739), Value(0.003)}; invoke(t268522, NM(204), SITE(177499), t268523, uint32_t(3)); }); });
(void)({ const Value t268524 = p_108497; ({ const Value t268525[] = {Value((-0.02)), Value(y_108499), Value(0.011), TX(16740), Value(0.0)}; invoke(t268524, NM(143), SITE(177500), t268525, uint32_t(5)); }); });
for (Walk t268526(listed({Value((-1.0)), Value(1.0)})); t268526.next();) { Value d_108501 = t268526.now();
{ double n3_108502 = 0.0;
for (; (n3_108502 < 3.0); (n3_108502 = (n3_108502 + 1.0))) {
(void)({ const Value t268528 = p_108497; ({ const Value t268529[] = {listed({listed({Value((-0.02)), Value(y_108499)}), listed({Value(((-0.02) + (num(d_108501) * 0.018))), Value(((y_108499 + 0.01) - (n3_108502 * 0.009)))})}), TX(16740), Value(0.003)}; invoke(t268528, NM(204), SITE(177501), t268529, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 167421
Value w20070(const Call& c) { Globals& G = *now_; (void)c;   const Value t_108538 = c.fn->held_()[0]; const Value run9_108540 = c.fn->held_()[1];  Value p2_108543 = c[0]; 
(void)({ const Value t268642[] = {p2_108543, t_108538, run9_108540}; call(G.mowed_5521, undefined, t268642, uint32_t(3)); });
if (truthy(run9_108540)) {
{ double n3_108544 = 0.0;
for (; (n3_108544 < 3.0); (n3_108544 = (n3_108544 + 1.0))) {
{
Value u_108545 = f61(t_108538, 1.2, n3_108544, Value(3.0), undefined);
(void)({ const Value t268644 = p2_108543; ({ const Value t268645[] = {Value((0.2 + (num(u_108545) * 0.3))), Value((0.4 + (num(u_108545) * 0.4))), Value((0.05 + (num(u_108545) * 0.1))), listed({Value(190.0), Value(194.0), Value(196.0)}), Value((0.4 * (1.0 - num(u_108545))))}; invoke(t268644, NM(240), SITE(177588), t268645, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 167519
Value w20100(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108621 = c[0]; 
const Value t268901 = c2_108621; needObject(t268901); Value P15_108622 = get(t268901, NM(794), SITE(177759)); double x_108623 = (num(get(P15_108622, NM(476), SITE(177760))) - 0.82); Value g_108624 = ({ const Value t268902[] = {TX(4406), ({ const Value t268903[] = {P15_108622}; call(G.door3_5534, undefined, t268903, uint32_t(1)); })}; construct(G.Way2_5384, t268902, uint32_t(2)); }); Value h4_108625 = ({ const Value t268904[] = {TX(2952), get(P15_108622, NM(476), SITE(177761))}; construct(G.Way2_5384, t268904, uint32_t(2)); });
(void)({ const Value t268907 = ({ const Value t268905 = g_108624; ({ const Value t268906[] = {Value(x_108623), Value(0.8)}; invoke(t268905, NM(1062), SITE(177762), t268906, uint32_t(2)); }); }); ({ const Value t268908[] = {Value(1.0)}; invoke(t268907, NM(801), SITE(177763), t268908, uint32_t(1)); }); });
Value t0_108626 = get(g_108624, NM(153), SITE(177764));
(void)({ const Value t268916 = ({ const Value t268913 = ({ const Value t268911 = ({ const Value t268909 = g_108624; ({ const Value t268910[] = {TX(1273), Value(3.2)}; invoke(t268909, NM(1066), SITE(177765), t268910, uint32_t(2)); }); }); ({ const Value t268912[] = {TX(67), Value(2.6)}; invoke(t268911, NM(1066), SITE(177766), t268912, uint32_t(2)); }); }); ({ const Value t268914[] = {({ const Value t268915[] = {P15_108622}; call(G.door3_5534, undefined, t268915, uint32_t(1)); }), Value(0.9)}; invoke(t268913, NM(1062), SITE(177767), t268914, uint32_t(2)); }); }); ({ const Value t268917[] = {Value(1.0)}; invoke(t268916, NM(76), SITE(177768), t268917, uint32_t(1)); }); });
(void)({ const Value t268928 = ({ const Value t268926 = ({ const Value t268924 = ({ const Value t268922 = ({ const Value t268920 = ({ const Value t268918 = h4_108625; ({ const Value t268919[] = {Value(1.0)}; invoke(t268918, NM(801), SITE(177769), t268919, uint32_t(1)); }); }); ({ const Value t268921[] = {TX(4431), add(t0_108626, Value(0.4))}; invoke(t268920, NM(1066), SITE(177770), t268921, uint32_t(2)); }); }); ({ const Value t268923[] = {Value((-1.0))}; invoke(t268922, NM(801), SITE(177771), t268923, uint32_t(1)); }); }); ({ const Value t268925[] = {TX(1259), Value(1.2)}; invoke(t268924, NM(1066), SITE(177772), t268925, uint32_t(2)); }); }); ({ const Value t268927[] = {TX(70), Value(3.0)}; invoke(t268926, NM(1066), SITE(177773), t268927, uint32_t(2)); }); }); invoke(t268928, NM(76), SITE(177774), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {({ const Value t268929[] = {g_108624, h4_108625}; call(G.longest_5385, undefined, t268929, uint32_t(2)); }), listed({listed({add(t0_108626, Value(1.0)), TX(4406), (truthy(Jmod(num(get(c2_108621, NM(146), SITE(177775))), 2.0)) ? TX(16756) : TX(16757))})}), Value(array()), Value(function(w20101, "at", 1, {h4_108625, g_108624}, 2))});
}
// function 167759
Value w20135(const Call& c) { Globals& G = *now_; (void)c;     Value p3_108701 = c[0]; 
for (Walk t269157(listed({Value(0.0), Value(0.42)})); t269157.next();) { Value a2_108702 = t269157.now();
{
(void)({ const Value t269158 = p3_108701; ({ const Value t269159[] = {a2_108702, Value((0.62 - (num(a2_108702) * 0.5))), Value(0.33), Value(0.0), TX(1723), Value(0.02)}; invoke(t269158, NM(143), SITE(177894), t269159, uint32_t(6)); }); });
{ double n3_108703 = 0.0;
for (; (n3_108703 < 9.0); (n3_108703 = (n3_108703 + 1.0))) {
(void)({ const Value t269161 = p3_108701; ({ const Value t269162[] = {listed({listed({a2_108702, Value((0.62 - (num(a2_108702) * 0.5)))}), listed({add(a2_108702, Value((std::cos((({ double t269163 = n3_108703; (t269163 * num(G.TAU74_5541)); }) / 9.0)) * 0.33))), Value(({ double t269165 = (0.62 - (num(a2_108702) * 0.5)); (t269165 + (std::sin((({ double t269164 = n3_108703; (t269164 * num(G.TAU74_5541)); }) / 9.0)) * 0.33)); }))})}), TX(16794), Value(0.005)}; invoke(t269161, NM(204), SITE(177895), t269162, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// function 167766
Value w20136(const Call& c) { (void)c;   const bool truck3_108677 = truthy(c.fn->held_()[0]); const Value shop2_108665 = c.fn->held_()[1];  Value p2_108704 = c[0]; 
(void)({ const Value t269166 = p2_108704; ({ const Value t269167[] = {Value(1.18), Value(0.0), Value(function(w20137, "", 1, {Value(truck3_108677), shop2_108665}, 2))}; invoke(t269166, NM(458), SITE(177896), t269167, uint32_t(3)); }); });
if (equal(get(get(shop2_108665, NM(726), SITE(177897)), NM(2009), SITE(177898)), TX(2655))) {
{
(void)({ const Value t269168 = p2_108704; ({ const Value t269169[] = {Value((-2.05)), Value(0.0), Value(function(w20140, "", 1, {}, 2))}; invoke(t269168, NM(458), SITE(177899), t269169, uint32_t(3)); }); });
(void)({ const Value t269170 = p2_108704; ({ const Value t269171[] = {Value((-1.62)), Value(0.0), Value(function(w20141, "", 1, {}, 2))}; invoke(t269170, NM(458), SITE(177900), t269171, uint32_t(3)); }); });
}
} else {
if (equal(get(get(shop2_108665, NM(726), SITE(177901)), NM(2009), SITE(177902)), TX(4461))) {
(void)({ const Value t269172 = p2_108704; ({ const Value t269173[] = {Value((-1.95)), Value(0.0), Value(function(w20142, "", 1, {}, 2))}; invoke(t269172, NM(458), SITE(177903), t269173, uint32_t(3)); }); });
} else {
if (!truck3_108677) {
(void)({ const Value t269174 = p2_108704; ({ const Value t269175[] = {Value((-1.95)), Value(0.0), Value(function(w20143, "", 1, {}, 2))}; invoke(t269174, NM(458), SITE(177904), t269175, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 167796
Value w20143(const Call& c) { Globals& G = *now_; (void)c;     Value p3_108714 = c[0]; 
(void)({ const Value t269225 = p3_108714; ({ const Value t269226[] = {Value(0.0), Value(0.4), Value(0.5)}; invoke(t269225, NM(341), SITE(177928), t269226, uint32_t(3)); }); });
{ double n3_108715 = 0.0;
for (; (n3_108715 < 3.0); (n3_108715 = (n3_108715 + 1.0))) {
{
(void)({ const Value t269228 = p3_108714; ({ const Value t269229[] = {Value((-0.3)), Value((n3_108715 * 0.22)), Value(0.6), Value(0.21), TX(1796), G.INK14_5542, Value(0.08)}; invoke(t269228, NM(158), SITE(177929), t269229, uint32_t(7)); }); });
(void)({ const Value t269230 = p3_108714; ({ const Value t269231[] = {Value((-0.3)), Value(((n3_108715 * 0.22) + 0.05)), Value(0.6), Value(0.11), (truthy(double(i32(n3_108715) & i32(1.0))) ? TX(5554) : TX(4510)), Value(0.0)}; invoke(t269230, NM(158), SITE(177930), t269231, uint32_t(6)); }); });
(void)({ const Value t269232 = p3_108714; ({ const Value t269233[] = {Value((-0.13)), Value(((n3_108715 * 0.22) + 0.05)), Value(0.16), Value(0.11), (truthy(double(i32(n3_108715) & i32(1.0))) ? TX(4510) : TX(5554)), Value(0.0)}; invoke(t269232, NM(158), SITE(177931), t269233, uint32_t(6)); }); });
}
} }
(void)({ const Value t269234 = p3_108714; ({ const Value t269235[] = {TX(16812), Value(0.0), TX(1796), Value(0.05)}; invoke(t269234, NM(248), SITE(177932), t269235, uint32_t(4)); }); });
return undefined;
}
// function 169824
Value w20361(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109321 = c[0]; 
const Value t270509 = c2_109321; needObject(t270509); Value P15_109322 = get(t270509, NM(794), SITE(178815)); Value k_109323 = ({ const Value t270510[] = {TX(1276), Value((num(get(P15_109322, NM(12), SITE(178816))) - 0.5))}; construct(G.Way2_5384, t270510, uint32_t(2)); }); Value h4_109324 = ({ const Value t270511[] = {TX(2958), get(P15_109322, NM(476), SITE(178817))}; construct(G.Way2_5384, t270511, uint32_t(2)); }); double a2_109325 = (num(get(P15_109322, NM(476), SITE(178818))) - 1.1);
(void)({ const Value t270514 = ({ const Value t270512 = k_109323; ({ const Value t270513[] = {Value(Jmin(a2_109325, num(get(P15_109322, NM(4081), SITE(178819))))), Value(1.25), made(SHAPE(2685), {TX(60), TX(16914), made(SHAPE(119), {listed({Value(0.34), Value((-0.06))}), listed({Value(0.36), Value((-0.2))})})})}; invoke(t270512, NM(1062), SITE(178820), t270513, uint32_t(3)); }); }); ({ const Value t270515[] = {Value(1.0)}; invoke(t270514, NM(801), SITE(178821), t270515, uint32_t(1)); }); });
Value t0_109326 = get(k_109323, NM(153), SITE(178822));
(void)({ const Value t270520 = ({ const Value t270518 = ({ const Value t270516 = k_109323; ({ const Value t270517[] = {TX(1252), Value(5.0), made(SHAPE(143), {TX(60), TX(16914)})}; invoke(t270516, NM(1066), SITE(178823), t270517, uint32_t(3)); }); }); ({ const Value t270519[] = {Value((num(get(P15_109322, NM(12), SITE(178824))) - 0.5)), Value(1.3), made(SHAPE(2685), {TX(60), TX(16914), made(SHAPE(119), {listed({Value(0.34), Value((-0.06))}), listed({Value(0.36), Value((-0.2))})})})}; invoke(t270518, NM(1062), SITE(178825), t270519, uint32_t(3)); }); }); ({ const Value t270521[] = {Value(1.0)}; invoke(t270520, NM(76), SITE(178826), t270521, uint32_t(1)); }); });
(void)({ const Value t270528 = ({ const Value t270526 = ({ const Value t270524 = ({ const Value t270522 = h4_109324; ({ const Value t270523[] = {Value((num(t0_109326) - 0.3))}; invoke(t270522, NM(1077), SITE(178827), t270523, uint32_t(1)); }); }); ({ const Value t270525[] = {Value((-1.0))}; invoke(t270524, NM(801), SITE(178828), t270525, uint32_t(1)); }); }); ({ const Value t270527[] = {TX(1273), Value(5.2)}; invoke(t270526, NM(1066), SITE(178829), t270527, uint32_t(2)); }); }); invoke(t270528, NM(76), SITE(178830), nullptr, uint32_t(0)); });
return made(SHAPE(2688), {get(k_109323, NM(153), SITE(178831)), listed({listed({add(t0_109326, Value(0.1)), TX(1276), TX(16915)}), listed({add(t0_109326, Value(3.0)), TX(2958), TX(16916)})}), Value(array()), TX(16917), Value(function(w20362, "at", 1, {h4_109324, k_109323}, 2))});
}
// at 169872
Value w20373(const Call& c) { Globals& G = *now_; (void)c;   const Value k_109362 = c.fn->held_()[0]; const Value t0_109363 = c.fn->held_()[1]; const Value t1_109364 = c.fn->held_()[2]; const double a2_109360 = num(c.fn->held_()[3]);  Value t_109365 = c[0]; 
Value m3_109366 = ({ const Value t270652 = k_109362; ({ const Value t270653[] = {t_109365}; invoke(t270652, NM(54), SITE(178934), t270653, uint32_t(1)); }); });
return made(SHAPE(900), {listed({m3_109366}), (truthy(({ const Value t270655 = ({ const Value t270654[] = {t_109365, Value((num(t0_109363) - 0.5)), add(t1_109364, Value(2.6))}; call(G.on9_5629, undefined, t270654, uint32_t(3)); }); !truthy(t270655) ? t270655 : m3_109366; })) ? listed({Value(function(w20374, "", 1, {m3_109366, Value(a2_109360)}, 2))}) : Value(array()))});
}
// function 169874
Value w20374(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_109366 = c.fn->held_()[0]; const double a2_109360 = num(c.fn->held_()[1]);  Value p_109367 = c[0]; 
bool low9_109368 = (equal(get(m3_109366, NM(144), SITE(178935)), TX(1112)) && ({ Value t270656 = get(m3_109366, NM(142), SITE(178936)); equal(t270656, ({ 0.0; undefined; })); })); Value hx7_109369 = ({ Value t270658 = get(m3_109366, NM(7), SITE(178937)); add(t270658, Value(((low9_109368 ? 0.3 : 0.02) * num(({ const Value t270657 = get(m3_109366, NM(145), SITE(178938)); truthy(t270657) ? t270657 : Value(1.0); }))))); }); double hy2_109370 = (low9_109368 ? 0.4 : 0.82);
(void)({ const Value t270659 = p_109367; ({ const Value t270660[] = {listed({listed({Value((a2_109360 + 0.02)), Value(0.34)}), listed({({ const Value t270661[] = {Value(a2_109360), hx7_109369, Value(0.5)}; call(G.mix28_5625, undefined, t270661, uint32_t(3)); }), Value(({ Value t270663 = ({ const Value t270662[] = {Value(0.34), Value(hy2_109370), Value(0.5)}; call(G.mix28_5625, undefined, t270662, uint32_t(3)); }); (num(t270663) - Jmin(0.05, ((num(hx7_109369) - a2_109360) * 0.02))); }))}), listed({hx7_109369, Value(hy2_109370)})}), TX(3981), Value(0.018)}; invoke(t270659, NM(204), SITE(178939), t270660, uint32_t(3)); }); });
(void)({ const Value t270664 = p_109367; ({ const Value t270665[] = {Value((num(hx7_109369) - 0.035)), Value((hy2_109370 - 0.03)), Value(0.07), Value(0.065), TX(2702), Value(1.0), Value(0.01)}; invoke(t270664, NM(158), SITE(178940), t270665, uint32_t(7)); }); });
(void)({ const Value t270666 = p_109367; ({ const Value t270667[] = {Value((a2_109360 - 0.02)), Value(0.3), Value(0.05), Value(0.08), TX(2702)}; invoke(t270666, NM(158), SITE(178941), t270667, uint32_t(5)); }); });
return undefined;
}
// function 171306
Value w20594(const Call& c) { (void)c;     Value p2_109992 = c[0]; 
for (Walk t272782(listed({Value(0.03), Value(0.022), Value(0.014)})); t272782.next();) { Value r_109993 = t272782.now();
(void)({ const Value t272783 = p2_109992; ({ const Value t272784[] = {Value(0.0), Value(0.0), Value((num(r_109993) * 0.72)), r_109993, Value(0.0), TX(16973), Value(0.006)}; invoke(t272783, NM(247), SITE(181004), t272784, uint32_t(7)); }); });
}
return undefined;
}
// label 171459
Value w20638(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool run9_110082 = !!truthy(get(get(self, NM(388), SITE(181286)), NM(362), SITE(181287)));
(void)({ const Value t273093 = get(get(self, NM(113), SITE(181288)), NM(18), SITE(181289)); ({ const Value t273094[] = {TX(16989), Value(run9_110082)}; invoke(t273093, NM(19), SITE(181290), t273094, uint32_t(2)); }); });
(void)({ const Value t273095 = get(self, NM(4115), SITE(181291)); ({ const Value t273096[] = {TX(51), (run9_110082 ? TX(16990) : glue({({ const Value t273098 = ({ Value t273097 = G.ROOM12_5672; element(t273097, get(get(self, NM(388), SITE(181292)), NM(446), SITE(181293))); }); truthy(t273098) ? t273098 : TX(16991); }), TX(16992)}))}; invoke(t273095, NM(81), SITE(181294), t273096, uint32_t(2)); }); });
return undefined;
}
// lid5 171835
Value w20700(const Call& c) { Globals& G = *now_; (void)c;     Value p_110237 = c[0]; Value h4_110238 = c[1]; 
(void)({ const Value t273355 = p_110237; ({ const Value t273356[] = {glue({TX(260), Value(((-0.17) * num(h4_110238))), TX(17029), Value((0.2 * num(h4_110238))), TX(231), Value((0.17 * num(h4_110238))), TX(6916)}), TX(17030), G.INK16_5712, Value(0.006)}; invoke(t273355, NM(248), SITE(181530), t273356, uint32_t(4)); }); });
(void)({ const Value t273357 = p_110237; ({ const Value t273358[] = {Value(0.0), Value((0.14 * num(h4_110238))), Value((0.03 * num(h4_110238))), TX(16682), G.INK16_5712, Value(0.005)}; invoke(t273357, NM(143), SITE(181531), t273358, uint32_t(6)); }); });
return undefined;
}
// page2 171919
Value w20706(const Call& c) { (void)c;     Value p_110252 = c[0]; Value x_110253 = c[1]; Value y_110254 = c[2]; Value d_110255 = c[3]; Value u_110256 = c[4]; 
(void)({ const Value t273387 = p_110252; ({ const Value t273388[] = {Value((num(x_110253) - 3.0)), Value((num(y_110254) - 1.3)), Value(6.0), Value(4.0), TX(17032), Value(0.0)}; invoke(t273387, NM(158), SITE(181549), t273388, uint32_t(6)); }); });
(void)({ const Value t273389 = p_110252; ({ const Value t273390[] = {x_110253, y_110254, Value(function(w20707, "", 1, {d_110255, u_110256}, 2)), Value((-0.03))}; invoke(t273389, NM(458), SITE(181550), t273390, uint32_t(4)); }); });
return undefined;
}
// function 172288
Value w20772(const Call& c) { Globals& G = *now_; (void)c;   const Value p_110418 = c.fn->held_()[0]; const Value r_110422 = c.fn->held_()[1]; const Value a2_110420 = c.fn->held_()[2]; const Value y_110421 = c.fn->held_()[3];   
(void)({ const Value t273850 = get(p_110418, NM(7), SITE(181903)); invoke(t273850, NM(180), SITE(181904), nullptr, uint32_t(0)); });
{ double i_110423 = 0.0;
for (; (i_110423 <= 28.0); (i_110423 = (i_110423 + 1.0))) {
{
double e_110424 = ({ double t273852 = (i_110423 / 28.0); (t273852 * num(G.TAU81_5738)); }); double q2_110425 = (num(r_110422) * ({ double t273853 = (1.0 + (0.12 * std::sin(num(add(Value((e_110424 * 3.0)), a2_110420))))); (t273853 + (0.07 * std::sin(((e_110424 * 5.0) + (num(r_110422) * 9.0))))); }));
(void)({ const Value t273854 = get(p_110418, NM(7), SITE(181905)); ({ const Value t273855[] = {add(a2_110420, Value((std::cos(e_110424) * q2_110425))), add(y_110421, Value(((std::sin(e_110424) * q2_110425) * 0.13)))}; invoke(t273854, NM(186), SITE(181906), t273855, uint32_t(2)); }); });
}
} }
(void)({ const Value t273856 = get(p_110418, NM(7), SITE(181907)); invoke(t273856, NM(185), SITE(181908), nullptr, uint32_t(0)); });
(void)({ const Value t273857 = TX(17068); set(get(p_110418, NM(7), SITE(181909)), NM(27), t273857, SITE(181910)); t273857; });
(void)({ const Value t273858 = get(p_110418, NM(7), SITE(181911)); invoke(t273858, NM(182), SITE(181912), nullptr, uint32_t(0)); });
return undefined;
}
// function 172520
Value w20793(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110553 = c[0]; 
(void)({ const Value t274191 = p2_110553; ({ const Value t274192[] = {Value(0.0), Value(0.0), Value(0.13), Value((M_PI * 1.12)), add(Value((M_PI * 1.88)), G.TAU81_5738), TX(1783), Value(0.035)}; invoke(t274191, NM(196), SITE(182043), t274192, uint32_t(7)); }); });
return undefined;
}
// light 172560
Value w20797(const Call& c) { Globals& G = *now_; (void)c;     Value c2_110575 = c[0]; 
return Value(({ Value t274208 = ({ const Value t274207[] = {get(c2_110575, NM(153), SITE(182049)), Value(0.12), Value(0.3)}; call(G.st_5743, undefined, t274207, uint32_t(3)); }); (num(t274208) * (1.0 - (0.05 * (truthy(get(c2_110575, NM(4122), SITE(182050))) ? 1.0 : 0.0)))); }));
}
// function 172995
Value w20862(const Call& c) { Globals& G = *now_; (void)c;   Box* was_110837 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* left_110839 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_110831 = c.fn->held_()[2]; const Value len2_110838 = c.fn->held_()[3]; Box* tip2_110840 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value q2_110843 = c[0]; Value i_110844 = c[1]; 
if (!truthy(q2_110843)) {
{
(void)(was_110837->v = null);
return undefined;
}
}
if (truthy(({ const bool t274890 = less(left_110839->v, Value(0.0), 2); !t274890 ? Value(t274890) : i_110844; }))) {
return undefined;
}
if (!truthy(was_110837->v)) {
(void)({ const Value t274891 = get(p_110831, NM(7), SITE(182472)); ({ Arr* t274892 = array(1); spread(t274892, q2_110843); const Value t274892r = invoke(t274891, NM(187), SITE(182473), t274892->a, uint32_t(t274892->n)); keep(t274892); t274892r; }); });
} else {
{
double v_110845 = Jmin(1.0, ({ Value t274894 = left_110839->v; (num(t274894) / num(({ const Value t274893 = element(len2_110838, i_110844); truthy(t274893) ? t274893 : Value(1e-9); }))); })); Value e_110846 = listed({({ const Value t274895[] = {element(was_110837->v, 0.0), element(q2_110843, 0.0), Value(v_110845)}; call(G.mix35_5797, undefined, t274895, uint32_t(3)); }), ({ const Value t274896[] = {element(was_110837->v, 1.0), element(q2_110843, 1.0), Value(v_110845)}; call(G.mix35_5797, undefined, t274896, uint32_t(3)); })});
(void)({ const Value t274897 = get(p_110831, NM(7), SITE(182474)); ({ Arr* t274898 = array(1); spread(t274898, e_110846); const Value t274898r = invoke(t274897, NM(186), SITE(182475), t274898->a, uint32_t(t274898->n)); keep(t274898); t274898r; }); });
(void)(left_110839->v = Value(({ Value t274899 = left_110839->v; (num(t274899) - num(element(len2_110838, i_110844))); })));
(void)(tip2_110840->v = e_110846);
}
}
(void)(was_110837->v = q2_110843);
return undefined;
}
// outside 173526
Value w20911(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_111045 = c[0]; Value V5_111046 = c[1]; Value t_111047 = c[2]; 
const Value t275643 = self; needObject(t275643); Value x_111048 = get(t275643, NM(7), SITE(183236)); Value L3_111049 = get(t275643, NM(192), SITE(183237)); Value d_111050 = get(t275643, NM(248), SITE(183238)); Value q2_111051 = element(G.PLACES7_5790, id_111045); Value b_111052 = ({ const Value t275644 = self; ({ const Value t275645[] = {id_111045}; invoke(t275644, NM(4131), SITE(183239), t275645, uint32_t(1)); }); }); Value ran3_111053 = (equal(id_111045, TX(3086)) ? get(self, NM(2214), SITE(183240)) : Value(0.0)); Value c2_111054 = made(SHAPE(2796), {t_111047, get(self, NM(562), SITE(183241)), get(L3_111049, NM(188), SITE(183242)), get(self, NM(479), SITE(183243)), d_111050, ({ const bool t275646 = equal(id_111045, get(self, NM(132), SITE(183244))); !t275646 ? Value(t275646) : get(self, NM(4122), SITE(183245)); }), ({ const bool t275647 = (equal(id_111045, TX(3086)) && less(t_111047, Value(G.START4_5767), 1)); !t275647 ? Value(t275647) : get(self, NM(362), SITE(183246)); }), ran3_111053, ((equal(id_111045, TX(3086)) && less(t_111047, Value(G.START4_5767), 1)) ? get(self, NM(4123), SITE(183247)) : null)});
(void)({ const Value t275649 = ({ const Value t275648 = get(c2_111054, NM(362), SITE(183248)); !truthy(t275648) ? t275648 : Value(less(ran3_111053, Value(0.8), 1)); }); set(c2_111054, NM(132), t275649, SITE(183249)); t275649; });
if (equal(id_111045, TX(3086))) {
{
(void)({ const Value t275650 = get(self, NM(1072), SITE(183250)); set(c2_111054, NM(1072), t275650, SITE(183251)); t275650; });
}
}
if (equal(id_111045, get(self, NM(132), SITE(183252)))) {
(void)({ const Value t275651 = t_111047; set(self, NM(4125), t275651, SITE(183253)); t275651; });
}
Value cam_111055 = ({ const Value t275652 = q2_111051; ({ const Value t275653[] = {c2_111054}; invoke(t275652, NM(1380), SITE(183254), t275653, uint32_t(1)); }); }); double k_111056 = ({ double t275656 = ({ Value t275654 = get(L3_111049, NM(4130), SITE(183255)); (num(t275654) * num(get(cam_111055, NM(139), SITE(183256)))); }); (t275656 * num(({ const Value t275655[] = {get(L3_111049, NM(363), SITE(183257)), Value(1.0), get(get(self, NM(1380), SITE(183258)), NM(569), SITE(183259))}; call(G.mix35_5797, undefined, t275655, uint32_t(3)); }))); }); double X02_111057 = ({ Value t275658 = ({ Value t275657 = get(V5_111046, NM(7), SITE(183260)); add(t275657, Value((num(get(V5_111046, NM(4), SITE(183261))) / 2.0))); }); (num(t275658) - (num(get(cam_111055, NM(7), SITE(183262))) * k_111056)); }); double Y02_111058 = ({ Value t275662 = ({ Value t275659 = get(V5_111046, NM(8), SITE(183263)); add(t275659, get(V5_111046, NM(203), SITE(183264))); }); (num(t275662) - ({ Value t275661 = (truthy(get(self, NM(479), SITE(183269))) ? get(L3_111049, NM(1717), SITE(183265)) : ({ const Value t275660[] = {Value(1.0), get(L3_111049, NM(1717), SITE(183266)), get(get(self, NM(1380), SITE(183267)), NM(569), SITE(183268))}; call(G.mix35_5797, undefined, t275660, uint32_t(3)); })); (num(t275661) * num(get(L3_111049, NM(4130), SITE(183270)))); })); }); double vis_111059 = (num(get(V5_111046, NM(4), SITE(183271))) / k_111056);
(void)({ const Value t275663 = add(get(cam_111055, NM(7), SITE(183272)), Value((vis_111059 / 2.0))); set(c2_111054, NM(208), t275663, SITE(183273)); t275663; });
Value p_111060 = ({ const Value t275664[] = {x_111048, Value(k_111056)}; construct(G.Pen5_5793, t275664, uint32_t(2)); });
(void)({ const Value t275665 = TX(17065); set(x_111048, NM(27), t275665, SITE(183274)); t275665; });
(void)({ const Value t275666 = x_111048; ({ const Value t275667[] = {get(V5_111046, NM(7), SITE(183275)), get(V5_111046, NM(8), SITE(183276)), get(V5_111046, NM(4), SITE(183277)), get(V5_111046, NM(203), SITE(183278))}; invoke(t275666, NM(46), SITE(183279), t275667, uint32_t(4)); }); });
(void)({ const Value t275668 = x_111048; ({ const Value t275669[] = {get(b_111052, NM(160), SITE(183280)), Value((X02_111057 + (num(element(get(b_111052, NM(127), SITE(183281)), 0.0)) * k_111056))), Value((Y02_111058 - (num(get(b_111052, NM(609), SITE(183282))) * k_111056))), Value((({ Value t275670 = element(get(b_111052, NM(127), SITE(183283)), 1.0); (num(t275670) - num(element(get(b_111052, NM(127), SITE(183284)), 0.0))); }) * k_111056)), Value((({ Value t275671 = get(b_111052, NM(609), SITE(183285)); (num(t275671) - num(get(b_111052, NM(608), SITE(183286)))); }) * k_111056))}; invoke(t275668, NM(47), SITE(183287), t275669, uint32_t(5)); }); });
(void)({ const Value t275672 = p_111060; ({ const Value t275673[] = {Value(X02_111057), Value(Y02_111058), Value(function(w20912, "", 1, {q2_111051, c2_111054}, 2))}; invoke(t275672, NM(54), SITE(183288), t275673, uint32_t(3)); }); });
if (truthy(get(c2_111054, NM(1072), SITE(183289)))) {
(void)({ const Value t275674 = get(c2_111054, NM(1072), SITE(183290)); set(self, NM(1072), t275674, SITE(183291)); t275674; });
}
double n3_111061 = 6.0; double W9_111062 = (std::ceil((num(get(V5_111046, NM(4), SITE(183292))) / n3_111061)) + 3.0); double H6_111063 = (std::ceil((num(get(V5_111046, NM(203), SITE(183293))) / n3_111061)) + 3.0); Value m3_111064 = ({ const Value t275676 = self; Value t275675 = get(t275676, NM(224), SITE(183294)); if (!truthy(t275675)) { t275675 = ({ const Value t275677 = self; ({ const Value t275678[] = {Value(8.0), Value(8.0)}; invoke(t275677, NM(1535), SITE(183296), t275678, uint32_t(2)); }); }); set(t275676, NM(224), t275675, SITE(183295)); } t275675; });
if ((less(get(m3_111064, NM(29), SITE(183297)), Value(W9_111062), 0) || less(get(m3_111064, NM(42), SITE(183298)), Value(H6_111063), 0))) {
{
(void)({ const double t275679 = (W9_111062 + 8.0); set(m3_111064, NM(29), Value(t275679), SITE(183299)); t275679; });
(void)({ const double t275680 = (H6_111063 + 8.0); set(m3_111064, NM(42), Value(t275680), SITE(183300)); t275680; });
}
}
Value y_111065 = ({ const Value t275681 = m3_111064; ({ const Value t275682[] = {TX(20)}; invoke(t275681, NM(43), SITE(183301), t275682, uint32_t(1)); }); });
(void)({ const Value t275683 = TX(110); set(y_111065, NM(238), t275683, SITE(183302)); t275683; });
(void)({ const double t275684 = 1.0; set(y_111065, NM(30), Value(t275684), SITE(183303)); t275684; });
(void)({ const Value t275685 = glue({TX(2477), G.NIGHT4_5745, TX(22)}); set(y_111065, NM(27), t275685, SITE(183304)); t275685; });
(void)({ const Value t275686 = y_111065; ({ const Value t275687[] = {Value(0.0), Value(0.0), Value(W9_111062), Value(H6_111063)}; invoke(t275686, NM(46), SITE(183305), t275687, uint32_t(4)); }); });
(void)({ const Value t275688 = TX(623); set(y_111065, NM(238), t275688, SITE(183306)); t275688; });
for (Walk t275689(({ const Value t275691 = q2_111051; ({ const Value t275692[] = {c2_111054}; invoke(t275691, NM(288), SITE(183307), t275692, uint32_t(1)); }); })); t275689.next();) { const Value t275690 = listOf(t275689.now()); Value a2_111069 = element(t275690, 0.0); Value e_111070 = element(t275690, 1.0); Value rx_111071 = element(t275690, 2.0); Value ry_111072 = element(t275690, 3.0); Value col_111073 = element(t275690, 4.0); Value al_111074 = element(t275690, 5.0);
{ Value i_111075 = al_111074;
for (; less(i_111075, Value(0.005), 1); (void)(i_111075 = Value((num(i_111075) - 1.0)))) {
(void)({ double t275696 = ((({ double t275694 = (X02_111057 + (num(a2_111069) * k_111056)); (t275694 - num(get(V5_111046, NM(7), SITE(183308)))); }) / n3_111061) + 1.0); double t275697 = ((({ double t275695 = (Y02_111058 - (num(e_111070) * k_111056)); (t275695 - num(get(V5_111046, NM(8), SITE(183309)))); }) / n3_111061) + 1.0); double t275698 = ((num(rx_111071) * k_111056) / n3_111061); double t275699 = ((num(ry_111072) * k_111056) / n3_111061); f1856(y_111065, Value(t275696), Value(t275697), Value(t275698), Value(t275699), col_111073, Value(Jmin(1.0, num(i_111075)))); });
} }
}
(void)({ const Value t275700 = TX(1948); set(x_111048, NM(238), t275700, SITE(183310)); t275700; });
(void)({ const Value t275701 = x_111048; ({ const Value t275702[] = {m3_111064, Value(0.0), Value(0.0), Value(W9_111062), Value(H6_111063), Value((num(get(V5_111046, NM(7), SITE(183311))) - n3_111061)), Value((num(get(V5_111046, NM(8), SITE(183312))) - n3_111061)), Value((W9_111062 * n3_111061)), Value((H6_111063 * n3_111061))}; invoke(t275701, NM(47), SITE(183313), t275702, uint32_t(9)); }); });
(void)({ const Value t275703 = TX(110); set(x_111048, NM(238), t275703, SITE(183314)); t275703; });
(void)({ const Value t275704 = p_111060; ({ const Value t275705[] = {Value(X02_111057), Value(Y02_111058), Value(function(w20913, "", 1, {q2_111051, c2_111054}, 2))}; invoke(t275704, NM(54), SITE(183315), t275705, uint32_t(3)); }); });
Value T5_111066 = get(self, NM(562), SITE(183316)); double many4_111067 = Jmin(150.0, (({ Value t275706 = get(V5_111046, NM(4), SITE(183317)); (num(t275706) * num(get(V5_111046, NM(203), SITE(183318)))); }) / 1500.0));
(void)({ const Value t275707 = TX(320); set(x_111048, NM(178), t275707, SITE(183319)); t275707; });
for (Walk t275708(listed({listed({Value(0.0), Value(0.13)}), listed({Value(1.0), Value(0.2)})})); t275708.next();) { const Value t275709 = listOf(t275708.now()); Value near13_111077 = element(t275709, 0.0); Value a2_111078 = element(t275709, 1.0);
{
(void)({ const Value t275710 = glue({TX(17288), a2_111078, TX(22)}); set(x_111048, NM(179), t275710, SITE(183320)); t275710; });
(void)({ const double t275711 = (truthy(near13_111077) ? 1.1 : 0.8); set(x_111048, NM(183), Value(t275711), SITE(183321)); t275711; });
(void)({ const Value t275712 = x_111048; invoke(t275712, NM(180), SITE(183322), nullptr, uint32_t(0)); });
{ double j_111079 = 0.0;
for (; (j_111079 < (many4_111067 / 2.0)); (j_111079 = (j_111079 + 1.0))) {
{
const Value t275716 = listOf(({ double t275714 = (truthy(near13_111077) ? 1.15 : 0.8); double t275715 = j_111079; f62(T5_111066, Value(t275714), Value(t275715), add(Value(21.0), near13_111077)); })); Value u_111080 = element(t275716, 0.0); Value r_111081 = element(t275716, 1.0); double g_111082 = ({ double t275718 = (truthy(near13_111077) ? 26.0 : 15.0); (t275718 * (0.7 + (0.6 * num(({ const Value t275717[] = {Value(2.0)}; call(r_111081, undefined, t275717, uint32_t(1)); }))))); }); double X_111083 = ({ Value t275722 = ({ Value t275721 = get(V5_111046, NM(7), SITE(183323)); add(t275721, Value(({ double t275720 = ((num(({ const Value t275719[] = {Value(1.0)}; call(r_111081, undefined, t275719, uint32_t(1)); })) * 1.1) - 0.02); (t275720 * num(get(V5_111046, NM(4), SITE(183324)))); }))); }); (num(t275722) - (num(u_111080) * 9.0)); }); double Y_111084 = (num(({ Value t275723 = get(V5_111046, NM(8), SITE(183325)); add(t275723, Value((num(u_111080) * num(add(get(V5_111046, NM(203), SITE(183326)), Value(40.0)))))); })) - 20.0);
(void)({ const Value t275724 = x_111048; ({ const Value t275725[] = {Value(X_111083), Value(Y_111084)}; invoke(t275724, NM(187), SITE(183327), t275725, uint32_t(2)); }); });
(void)({ const Value t275726 = x_111048; ({ const Value t275727[] = {Value((X_111083 + (g_111082 * 0.09))), Value((Y_111084 - g_111082))}; invoke(t275726, NM(186), SITE(183328), t275727, uint32_t(2)); }); });
}
} }
(void)({ const Value t275728 = x_111048; invoke(t275728, NM(184), SITE(183329), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t275729 = TX(17289); set(x_111048, NM(179), t275729, SITE(183330)); t275729; });
(void)({ const double t275730 = 0.8; set(x_111048, NM(183), Value(t275730), SITE(183331)); t275730; });
{ double j_111085 = 0.0;
for (; ({ double t275732 = j_111085; (t275732 < (truthy(get(self, NM(479), SITE(183332))) ? 26.0 : 16.0)); }); (j_111085 = (j_111085 + 1.0))) {
{
const Value t275733 = listOf(f62(T5_111066, Value(1.5), Value(j_111085), Value(60.0))); Value u_111086 = element(t275733, 0.0); Value r_111087 = element(t275733, 1.0);
(void)({ const double t275734 = (0.8 * (1.0 - num(u_111086))); set(x_111048, NM(30), Value(t275734), SITE(183333)); t275734; });
(void)({ const Value t275735 = x_111048; invoke(t275735, NM(180), SITE(183334), nullptr, uint32_t(0)); });
double Y_111088 = (Y02_111058 + ({ double t275738 = (0.25 + ({ Value t275737 = ({ const Value t275736[] = {Value(2.0)}; call(r_111087, undefined, t275736, uint32_t(1)); }); (num(t275737) * (num(get(L3_111049, NM(1717), SITE(183335))) - 0.3)); })); (t275738 * num(get(L3_111049, NM(4130), SITE(183336)))); })); double z_111089 = (0.5 + (((Y_111088 - Y02_111058) / num(get(L3_111049, NM(4130), SITE(183337)))) * 0.5));
(void)({ const Value t275739 = x_111048; ({ const Value t275740[] = {({ Value t275743 = get(V5_111046, NM(7), SITE(183338)); add(t275743, Value(({ Value t275742 = ({ const Value t275741[] = {Value(1.0)}; call(r_111087, undefined, t275741, uint32_t(1)); }); (num(t275742) * num(get(V5_111046, NM(4), SITE(183339)))); }))); }), Value(Y_111088), Value(((1.0 + (7.0 * num(u_111086))) * z_111089)), Value(((0.4 + (2.0 * num(u_111086))) * z_111089)), Value(0.0), Value(0.0), G.TAU82_5794}; invoke(t275739, NM(181), SITE(183340), t275740, uint32_t(7)); }); });
(void)({ const Value t275744 = x_111048; invoke(t275744, NM(184), SITE(183341), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t275745 = 1.0; set(x_111048, NM(30), Value(t275745), SITE(183342)); t275745; });
return undefined;
}
// function 173740
Value w20933(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_111216 = c.fn->held_()[0]; const double H6_111223 = num(c.fn->held_()[1]);  Value p2_111224 = c[0]; 
Value A3_111225 = (truthy(low9_111216) ? listed({Value((-1.4)), Value(1.5)}) : listed({Value(1.64), Value(4.54)}));
(void)({ const Value t276031 = p2_111224; ({ Arr* t276032 = array(6); t276032->push(Value((0.05 * H6_111223))); t276032->push(Value(0.05)); t276032->push(Value(0.026)); spread(t276032, A3_111225); t276032->push(G.INK18_5795); t276032->push(Value(0.016)); const Value t276032r = invoke(t276031, NM(196), SITE(183568), t276032->a, uint32_t(t276032->n)); keep(t276032); t276032r; }); });
(void)({ const Value t276033 = p2_111224; ({ Arr* t276034 = array(6); t276034->push(Value((0.05 * H6_111223))); t276034->push(Value(0.05)); t276034->push(Value(0.026)); spread(t276034, A3_111225); t276034->push(TX(17325)); t276034->push(Value(0.01)); const Value t276034r = invoke(t276033, NM(196), SITE(183569), t276034->a, uint32_t(t276034->n)); keep(t276034); t276034r; }); });
(void)({ const Value t276035 = p2_111224; ({ const Value t276036[] = {TX(17326), ({ const Value t276037 = p2_111224; ({ const Value t276038[] = {Value((-0.041)), Value(0.0), Value(0.041), Value(0.0), listed({Value(0.0), TX(17327)}), listed({Value(0.45), TX(17328)}), listed({Value(1.0), TX(17329)})}; invoke(t276037, NM(266), SITE(183570), t276038, uint32_t(7)); }); })}; invoke(t276035, NM(248), SITE(183571), t276036, uint32_t(2)); }); });
(void)({ const Value t276039 = p2_111224; ({ const Value t276040[] = {Value(0.0), Value(0.095), Value(0.041), Value(0.015), TX(17330)}; invoke(t276039, NM(247), SITE(183572), t276040, uint32_t(5)); }); });
(void)({ const Value t276041 = p2_111224; ({ const Value t276042[] = {Value(0.0), Value(0.093), Value(0.035), Value(0.011), TX(17331), Value(0.0)}; invoke(t276041, NM(247), SITE(183573), t276042, uint32_t(6)); }); });
return undefined;
}
// function 173832
Value w20954(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double h4_111269 = num(c.fn->held_()[0]); const double mouth2_111272 = num(c.fn->held_()[1]); const double rot_111270 = num(c.fn->held_()[2]);  Value p_111298 = c[0]; 
return ({ const Value t276199 = p_111298; ({ const Value t276200[] = {Value(0.0), Value(0.0), Value(function(w20955, "", 1, {Value(h4_111269), Value(mouth2_111272), self}, 2)), Value(rot_111270)}; invoke(t276199, NM(458), SITE(183648), t276200, uint32_t(4)); }); });
}
// function 175175
Value w21140(const Call& c) { Globals& G = *now_; (void)c;   const Value w_112041 = c.fn->held_()[0]; const Value h4_112042 = c.fn->held_()[1]; const Value c2_112043 = c.fn->held_()[2];  Value p2_112045 = c[0]; 
(void)({ const Value t278001 = p2_112045; ({ const Value t278002[] = {Value(0.0), Value(0.0), w_112041, h4_112042, c2_112043, G.INK21_5868, Value(0.004)}; invoke(t278001, NM(158), SITE(184732), t278002, uint32_t(7)); }); });
(void)({ const Value t278003[] = {(truthy(get(p2_112045, NM(458), SITE(184733))) ? p2_112045 : p2_112045), Value(0.03), Value((num(h4_112042) - 0.06)), Value((num(w_112041) - 0.07)), Value(4.0)}; call(G.lines4_5902, undefined, t278003, uint32_t(5)); });
(void)({ const Value t278004 = p2_112045; ({ const Value t278005[] = {Value((num(w_112041) / 2.0)), Value((num(h4_112042) - 0.015)), Value(0.012), TX(17070), Value(0.0)}; invoke(t278004, NM(143), SITE(184734), t278005, uint32_t(5)); }); });
return undefined;
}
// heardrival 175196
Value w21147(const Call& c) { (void)c;     Value q2_112054 = c[0]; 
return made(SHAPE(2814), {TX(984), Value(9.4), Value(8.0), listed({TX(3387), Value(8.4), Value(18.4)}), listed({Value(208.0), Value(200.0), Value(204.0)}), listed({listed({Value(3.0), Value(1.5), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.35)})}), listed({listed({Value(1.2), TX(4470), Value((-8.0)), Value(0.3)}), listed({Value(3.0), TX(4660), Value((-15.0)), Value(0.7), Value(0.9)}), listed({Value(5.4), TX(1057), Value((-15.0)), Value(0.3)})}), Value(function(w21148, "live", 2, {q2_112054}, 2))});
}
// live 175487
Value w21196(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112181 = c.fn->held_()[0];  Value p_112182 = c[0]; Value t_112183 = c[1]; 
(void)({ const Value t278328[] = {p_112182, get(q2_112181, NM(994), SITE(184882)), Value(6.4)}; call(G.auto_5882, undefined, t278328, uint32_t(3)); });
Value x_112184 = ({ const Value t278329[] = {Value((-0.9)), Value(2.35), ({ const Value t278330[] = {Value((num(t_112183) / 3.0))}; call(G.clamp52_5869, undefined, t278330, uint32_t(1)); })}; call(G.mix38_5870, undefined, t278329, uint32_t(3)); }); double r_112185 = 0.31; double flat11_112186 = (0.02 * Jmax(0.0, num(({ const Value t278331[] = {Value((num(x_112184) / r_112185))}; call(G.sin9_5873, undefined, t278331, uint32_t(1)); }))));
(void)({ const Value t278332[] = {p_112182, Value((num(x_112184) - 0.62)), get(q2_112181, NM(50), SITE(184883)), ({ Obj* t278333 = object(3); t278333->put(NM(153), t_112183); t278333->put(NM(145), Value(1.0)); copyInto(t278333, (less(t_112183, Value(3.0), 0) ? made(SHAPE(2830), {Value((num(x_112184) * 4.8)), Value(1.0), made(SHAPE(646), {listed({Value(0.46), Value((-0.72))}), listed({Value(0.42), Value((-0.74))}), Value(0.34)})}) : (less(t_112183, Value(4.4), 0) ? made(SHAPE(927), {made(SHAPE(1467), {listed({Value(0.46), Value((-0.74))}), listed({Value(0.4), Value((-0.76))}), Value(0.36), Value(0.86), Value(0.2)})}) : made(SHAPE(927), {made(SHAPE(119), {listed({({ const Value t278334[] = {Value(0.4), Value(0.55), ({ const Value t278335[] = {t_112183, Value(4.4), Value(5.0)}; call(G.st3_5825, undefined, t278335, uint32_t(3)); })}; call(G.mix38_5870, undefined, t278334, uint32_t(3)); }), ({ const Value t278336[] = {Value((-0.5)), Value(0.02), ({ const Value t278337[] = {t_112183, Value(4.4), Value(5.0)}; call(G.st3_5825, undefined, t278337, uint32_t(3)); })}; call(G.mix38_5870, undefined, t278336, uint32_t(3)); })}), listed({Value(0.22), Value((-0.42))})})})))); Value{t278333}; })}; call(G.man2_5878, undefined, t278332, uint32_t(4)); });
(void)({ const Value t278338 = p_112182; ({ const Value t278339[] = {x_112184, Value(0.3), Value(0.5), Value(0.04)}; invoke(t278338, NM(341), SITE(184884), t278339, uint32_t(4)); }); });
(void)({ const Value t278340 = p_112182; ({ const Value t278341[] = {x_112184, Value((r_112185 - flat11_112186)), Value(function(w21197, "", 1, {x_112184, Value(r_112185), t_112183}, 2))}; invoke(t278340, NM(458), SITE(184885), t278341, uint32_t(3)); }); });
return undefined;
}
// function 175962
Value w21276(const Call& c) { (void)c;   const Value bw_112370 = c.fn->held_()[0]; const Value bh_112371 = c.fn->held_()[1]; const Value u_112389 = c.fn->held_()[2]; const Value big3_112369 = c.fn->held_()[3]; const Value t_112383 = c.fn->held_()[4];  Value p3_112391 = c[0]; 
return ({ double t279007 = (1.05 / num(big3_112369)); f5921(p3_112391, bw_112370, bh_112371, u_112389, t279007, (0.97 / num(big3_112369)), t_112383); });
}
// function 175989
Value w21281(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112398 = c[0]; 
(void)({ const Value t279030 = p2_112398; ({ const Value t279031[] = {TX(17700), TX(17701), G.INK21_5868, Value(0.01)}; invoke(t279030, NM(248), SITE(185119), t279031, uint32_t(4)); }); });
(void)({ const Value t279032 = p2_112398; ({ const Value t279033[] = {Value((-0.06)), Value(0.03), Value(0.05), Value(0.05), TX(4232), G.INK21_5868, Value(0.008)}; invoke(t279032, NM(158), SITE(185120), t279033, uint32_t(7)); }); });
(void)({ const Value t279034 = p2_112398; ({ const Value t279035[] = {Value(0.04), Value(0.06), Value(0.03), TX(4232), G.INK21_5868, Value(0.008)}; invoke(t279034, NM(143), SITE(185121), t279035, uint32_t(6)); }); });
return undefined;
}
// back 176630
Value w21356(const Call& c) { Globals& G = *now_; (void)c;   const Value morning_112705 = c.fn->held_()[0]; const Value stop2_112704 = c.fn->held_()[1];  Value p_112706 = c[0]; Value w_112707 = c[1]; Value h4_112708 = c[2]; 
(void)({ const Value t279617[] = {p_112706, w_112707, h4_112708, listed({TX(17795), TX(17796)}), made(SHAPE(2128), {TX(17797)})}; call(G.room6_5952, undefined, t279617, uint32_t(5)); });
(void)({ const Value t279618[] = {p_112706, Value(0.42), Value(1.12), Value(1.05), Value(1.15), (truthy(morning_112705) ? TX(17798) : TX(17799)), (truthy(morning_112705) ? TX(17800) : TX(17531))}; call(G.window_2_5950, undefined, t279618, uint32_t(7)); });
if (!truthy(morning_112705)) {
{ double i_112709 = 0.0;
for (; (i_112709 < 5.0); (i_112709 = (i_112709 + 1.0))) {
(void)({ const Value t279620 = p_112706; ({ const Value t279621[] = {Value((0.5 + (num(({ const Value t279622[] = {Value(i_112709), Value(1.0)}; call(G.hash_260, undefined, t279622, uint32_t(2)); })) * 0.9))), Value((1.2 + (0.3 * num(({ const Value t279623[] = {Value(i_112709), Value(2.0)}; call(G.hash_260, undefined, t279623, uint32_t(2)); }))))), Value(0.03), Value(0.03), TX(4179), Value(0.0)}; invoke(t279620, NM(158), SITE(185471), t279621, uint32_t(6)); }); });
} }
}
(void)({ const Value t279624 = p_112706; ({ const Value t279625[] = {Value(3.62), Value(0.0), Value(0.82), Value(1.78), ({ const Value t279626 = p_112706; ({ const Value t279627[] = {Value(3.62), Value(0.0), Value(4.44), Value(0.0), listed({Value(0.0), TX(17801)}), listed({Value(0.3), TX(17802)}), listed({Value(1.0), TX(17803)})}; invoke(t279626, NM(266), SITE(185472), t279627, uint32_t(7)); }); }), G.INK22_5923, Value(0.05)}; invoke(t279624, NM(158), SITE(185473), t279625, uint32_t(7)); }); });
(void)({ const Value t279628 = p_112706; ({ const Value t279629[] = {Value(3.62), Value(1.16), Value(0.82), Value(0.02), TX(4181), Value(0.0)}; invoke(t279628, NM(158), SITE(185474), t279629, uint32_t(6)); }); });
for (Walk t279630(listed({Value(0.8), Value(1.26)})); t279630.next();) { Value y_112710 = t279630.now();
(void)({ const Value t279631 = p_112706; ({ const Value t279632[] = {Value(3.7), y_112710, Value(0.035), Value(0.26), TX(4232)}; invoke(t279631, NM(158), SITE(185475), t279632, uint32_t(5)); }); });
}
(void)({ const Value t279633 = p_112706; ({ const Value t279634[] = {Value(3.92), Value(1.32), Value(0.28), Value(0.34), TX(17804), G.INK22_5923, Value(0.003), Value(0.006)}; invoke(t279633, NM(158), SITE(185476), t279634, uint32_t(8)); }); });
{ double i_112711 = 0.0;
for (; (i_112711 < 4.0); (i_112711 = (i_112711 + 1.0))) {
(void)({ const Value t279636 = p_112706; ({ const Value t279637[] = {Value(3.96), Value((1.58 - (i_112711 * 0.065))), ({ Value t279638 = listed({Value(0.13), Value(0.15), Value(0.2), Value(0.16)}); element(t279638, i_112711); }), Value(0.014), TX(1723), Value(0.0)}; invoke(t279636, NM(158), SITE(185477), t279637, uint32_t(6)); }); });
} }
(void)({ const Value t279639 = p_112706; ({ const Value t279640[] = {Value(4.06), Value(1.645), Value(0.018), TX(670)}; invoke(t279639, NM(143), SITE(185478), t279640, uint32_t(4)); }); });
(void)({ const Value t279641[] = {p_112706, Value(1.25), Value(1.9)}; call(G.table9_5949, undefined, t279641, uint32_t(3)); });
(void)({ const Value t279642 = p_112706; ({ const Value t279643[] = {Value(1.5), Value(0.74), Value(function(w21357, "", 1, {}, 2))}; invoke(t279642, NM(458), SITE(185479), t279643, uint32_t(3)); }); });
(void)({ const Value t279644 = p_112706; ({ const Value t279645[] = {TX(17805), Value(1.71), Value(0.84), Value(0.085), TX(6374)}; invoke(t279644, NM(153), SITE(185480), t279645, uint32_t(5)); }); });
(void)({ const Value t279646 = p_112706; ({ const Value t279647[] = {TX(17806), TX(17807)}; invoke(t279646, NM(248), SITE(185481), t279647, uint32_t(2)); }); });
(void)({ const Value t279648 = p_112706; ({ const Value t279649[] = {listed({listed({Value(2.08), Value(0.8)}), listed({Value(2.46), Value(0.8)})}), TX(17808), Value(0.02)}; invoke(t279648, NM(204), SITE(185482), t279649, uint32_t(3)); }); });
(void)({ const Value t279650 = p_112706; ({ const Value t279651[] = {Value(2.95), Value(1.25), Value(0.2), Value(0.3), TX(17809), G.INK22_5923, Value(0.02)}; invoke(t279650, NM(158), SITE(185483), t279651, uint32_t(7)); }); });
(void)({ const Value t279652 = p_112706; ({ const Value t279653[] = {Value(3.05), Value(1.37), Value(0.062), TX(17701)}; invoke(t279652, NM(143), SITE(185484), t279653, uint32_t(4)); }); });
{ double i_112713 = 0.0;
for (; (i_112713 < 8.0); (i_112713 = (i_112713 + 1.0))) {
(void)({ const Value t279655 = p_112706; ({ const Value t279656[] = {Value((3.05 + (num(({ const Value t279657[] = {Value((i_112713 * 0.7))}; call(G.cos10_5927, undefined, t279657, uint32_t(1)); })) * 0.04))), Value((1.37 + (num(({ const Value t279658[] = {Value((i_112713 * 0.7))}; call(G.sin11_5926, undefined, t279658, uint32_t(1)); })) * 0.04))), Value(0.008), TX(3792), Value(0.0)}; invoke(t279655, NM(143), SITE(185485), t279656, uint32_t(5)); }); });
} }
(void)({ const Value t279659 = p_112706; ({ const Value t279660[] = {Value(2.93), Value(1.53), Value(0.24), Value(0.04), TX(17810)}; invoke(t279659, NM(158), SITE(185486), t279660, uint32_t(5)); }); });
if (!truthy(stop2_112704)) {
{
(void)({ const Value t279661 = p_112706; ({ const Value t279662[] = {({ const Value t279663 = global(NM(175), SITE(185487)); ({ const Value t279664[] = {made(SHAPE(12), {Value(60.0)}), Value(function(w21358, "", 2, {}, 2))}; invoke(t279663, NM(131), SITE(185488), t279664, uint32_t(2)); }); }), TX(17810), Value(0.012)}; invoke(t279661, NM(204), SITE(185489), t279662, uint32_t(3)); }); });
}
} else {
(void)({ const Value t279665 = p_112706; ({ const Value t279666[] = {listed({listed({Value(2.94), Value(1.6)}), listed({Value(3.16), Value(1.6)})}), TX(17810), Value(0.05)}; invoke(t279665, NM(285), SITE(185490), t279666, uint32_t(3)); }); });
}
return undefined;
}
// function 177786
Value w21549(const Call& c) { Globals& G = *now_; (void)c;   const Value wet7_113188 = c.fn->held_()[0]; const Value t_113187 = c.fn->held_()[1];  Value p2_113189 = c[0]; 
(void)({ const Value t281158 = p2_113189; ({ const Value t281159[] = {TX(18058), TX(670), G.INK22_5923, Value(0.0042)}; invoke(t281158, NM(248), SITE(186167), t281159, uint32_t(4)); }); });
(void)({ const Value t281160 = p2_113189; ({ const Value t281161[] = {TX(18059), TX(5616), G.INK22_5923, Value(0.003)}; invoke(t281160, NM(248), SITE(186168), t281161, uint32_t(4)); }); });
(void)({ const Value t281162 = p2_113189; ({ const Value t281163[] = {listed({listed({Value(0.075), Value(0.06)}), listed({Value(0.13), Value(0.066)})}), TX(18060), Value(0.012)}; invoke(t281162, NM(204), SITE(186169), t281163, uint32_t(3)); }); });
(void)({ const Value t281164 = p2_113189; ({ const Value t281165[] = {TX(18061), TX(17804), Value(0.0)}; invoke(t281164, NM(248), SITE(186170), t281165, uint32_t(3)); }); });
if (truthy(wet7_113188)) {
{ double i_113190 = 0.0;
for (; (i_113190 < 9.0); (i_113190 = (i_113190 + 1.0))) {
{
double u_113191 = Jmod(num(({ double t281168 = (num(t_113187) * 0.35); add(Value(t281168), ({ const Value t281167[] = {Value(i_113190), Value(3.0)}; call(G.hash_260, undefined, t281167, uint32_t(2)); })); })), 1.0);
(void)({ const Value t281169 = p2_113189; ({ const Value t281170[] = {Value(((-0.12) + (0.27 * num(({ const Value t281171[] = {Value(i_113190), Value(1.0)}; call(G.hash_260, undefined, t281171, uint32_t(2)); }))))), Value((0.15 - (0.28 * u_113191))), Value(0.004), Value(0.009), TX(18062), Value(0.0)}; invoke(t281169, NM(247), SITE(186171), t281170, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// function 177859
Value w21571(const Call& c) { Globals& G = *now_; (void)c;     Value p_113251 = c[0]; Value w_113252 = c[1]; Value h4_113253 = c[2]; 
(void)({ const Value t281271[] = {p_113251, w_113252, h4_113253, made(SHAPE(2912), {Value(0.5), Value(0.17), listed({TX(18084), TX(18085)}), listed({TX(18086), TX(18087)}), TX(18088), TX(18089), TX(18090)})}; call(G.FAR13_5974, undefined, t281271, uint32_t(4)); });
{ double i_113254 = 0.0;
for (; (i_113254 < 5.0); (i_113254 = (i_113254 + 1.0))) {
(void)({ const Value t281273 = p_113251; ({ const Value t281274[] = {Value((0.1 + (0.17 * i_113254))), Value(((num(h4_113253) * 0.5) + 0.015)), Value(0.012), Value(0.012), TX(18091), Value(0.0)}; invoke(t281273, NM(158), SITE(186222), t281274, uint32_t(6)); }); });
} }
return undefined;
}
// over 178005
Value w21599(const Call& c) { (void)c;     Value p_113347 = c[0]; 
return ({ const Value t281544 = p_113347; ({ const Value t281545[] = {Value(0.05), Value(0.05), Value(0.6), listed({Value(255.0), Value(150.0), Value(80.0)}), Value(0.35)}; invoke(t281544, NM(240), SITE(186342), t281545, uint32_t(5)); }); });
}
// what 178045
Value w21607(const Call& c) { (void)c;     Value p2_113374 = c[0]; Value h4_113375 = c[1]; 
return ({ const Value t281623 = p2_113374; ({ const Value t281624[] = {add(element(h4_113375, 0.0), Value(0.1)), Value((num(element(h4_113375, 1.0)) - 0.09)), Value(function(w21608, "", 1, {}, 2))}; invoke(t281623, NM(458), SITE(186380), t281624, uint32_t(3)); }); });
}
// function 178202
Value w21645(const Call& c) { Globals& G = *now_; (void)c;     Value p3_113491 = c[0]; 
(void)({ const Value t281880 = p3_113491; ({ const Value t281881[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.035), Value(0.11)}), listed({Value((-0.035)), Value(0.11)})}), TX(17070), G.INK22_5923, Value(0.003)}; invoke(t281880, NM(254), SITE(186504), t281881, uint32_t(4)); }); });
(void)({ const Value t281882 = p3_113491; ({ const Value t281883[] = {listed({listed({Value(0.0), Value(0.11)}), listed({Value(0.12), Value(0.2)})}), TX(1747), Value(0.012)}; invoke(t281882, NM(285), SITE(186505), t281883, uint32_t(3)); }); });
return undefined;
}
// function 178214
Value w21649(const Call& c) { Globals& G = *now_; (void)c;     Value p_113497 = c[0]; Value w_113498 = c[1]; Value h4_113499 = c[2]; 
(void)({ const Value t281893 = p_113497; ({ const Value t281894[] = {Value((-0.1)), Value((-0.1)), add(w_113498, Value(0.2)), add(h4_113499, Value(0.2)), ({ const Value t281895 = p_113497; ({ const Value t281896[] = {Value(0.0), Value(0.0), Value(0.0), h4_113499, listed({Value(0.0), TX(17572)}), listed({Value(1.0), TX(18190)})}; invoke(t281895, NM(266), SITE(186511), t281896, uint32_t(6)); }); }), Value(0.0)}; invoke(t281893, NM(158), SITE(186512), t281894, uint32_t(6)); }); });
{ double i_113501 = 0.0;
for (; (i_113501 < 90.0); (i_113501 = (i_113501 + 1.0))) {
(void)({ const Value t281898 = p_113497; ({ const Value t281899[] = {Value((num(({ const Value t281900[] = {Value(i_113501), Value(1.0)}; call(G.hash_260, undefined, t281900, uint32_t(2)); })) * num(w_113498))), Value((num(({ const Value t281901[] = {Value(i_113501), Value(2.0)}; call(G.hash_260, undefined, t281901, uint32_t(2)); })) * num(h4_113499))), Value(0.012), Value(0.006), (truthy(Jmod(i_113501, 2.0)) ? TX(18191) : TX(18192)), Value(0.0)}; invoke(t281898, NM(247), SITE(186513), t281899, uint32_t(6)); }); });
} }
double y_113500 = (num(h4_113499) / 2.0);
(void)({ const Value t281902 = p_113497; ({ const Value t281903[] = {Value(0.46), Value((y_113500 - 0.16)), Value(0.3), Value(0.05), TX(18193), Value(0.0)}; invoke(t281902, NM(247), SITE(186514), t281903, uint32_t(6)); }); });
(void)({ const Value t281904 = p_113497; ({ const Value t281905[] = {listed({listed({Value(0.2), Value((y_113500 - 0.16))}), listed({Value(0.72), Value((y_113500 - 0.17))}), listed({Value(0.69), Value((y_113500 + 0.15))}), listed({Value(0.24), Value((y_113500 + 0.16))})}), TX(18194), G.INK22_5923, Value(0.003)}; invoke(t281904, NM(254), SITE(186515), t281905, uint32_t(4)); }); });
(void)({ const Value t281906 = p_113497; ({ const Value t281907[] = {listed({listed({Value(0.2), Value((y_113500 - 0.16))}), listed({Value(0.72), Value((y_113500 - 0.17))}), listed({Value(0.715), Value((y_113500 - 0.12))}), listed({Value(0.207), Value((y_113500 - 0.11))})}), TX(18195), Value(0.0)}; invoke(t281906, NM(254), SITE(186516), t281907, uint32_t(3)); }); });
(void)({ const Value t281908 = p_113497; ({ const Value t281909[] = {listed({listed({Value(0.38), Value(y_113500)}), listed({Value(0.54), Value(y_113500)})}), TX(5436), Value(0.0035)}; invoke(t281908, NM(204), SITE(186517), t281909, uint32_t(3)); }); });
(void)({ const Value t281910 = p_113497; ({ const Value t281911[] = {listed({listed({Value(0.46), Value((y_113500 - 0.08))}), listed({Value(0.46), Value((y_113500 + 0.08))})}), TX(5436), Value(0.0035)}; invoke(t281910, NM(204), SITE(186518), t281911, uint32_t(3)); }); });
(void)({ const Value t281912 = p_113497; ({ const Value t281913[] = {TX(18196), Value(0.46), Value((y_113500 - 0.145)), Value(0.036), TX(3893)}; invoke(t281912, NM(153), SITE(186519), t281913, uint32_t(5)); }); });
return undefined;
}
// counter 178484
Value w21702(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113663 = c[0]; 
return ({ const Value t282299[] = {Value(0.72), Value(0.0), Value(function(w21703, "", 3, {}, 2)), made(SHAPE(2905), {listed({Value(226.0), Value(226.0), Value(222.0)}), listed({listed({Value(0.2), TX(4475), Value((-5.0)), Value(0.5)}), listed({Value(0.7), TX(4475), Value((-5.0)), Value(0.5)}), listed({Value(1.2), TX(4475), Value((-5.0)), Value(0.5)}), listed({Value(1.7), TX(4475), Value((-5.0)), Value(0.5)}), listed({Value(2.2), TX(4475), Value((-5.0)), Value(0.5)}), listed({Value(2.8), TX(4475), Value((-5.0)), Value(0.5)}), listed({Value(3.6), TX(4475), Value((-4.0)), Value(0.5)})}), Value(function(w21704, "live", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t282299, uint32_t(4)); });
}
// function 178933
Value w21772(const Call& c) { (void)c;   const Value k_113865 = c.fn->held_()[0];  Value c3_113867 = c[0]; 
return Value(equal(get(c3_113867, NM(164), SITE(187318)), k_113865));
}
// function 179446
Value w21849(const Call& c) { Globals& G = *now_; (void)c;   const Value e_113984 = c.fn->held_()[0];  Value c2_113995 = c[0]; 
return ({ const Value t283684 = get(e_113984, NM(39), SITE(188127)); ({ const Value t283685[] = {({ const Value t283686[] = {get(c2_113995, NM(141), SITE(188128))}; call(G.ours2_5079, undefined, t283686, uint32_t(1)); })}; invoke(t283684, NM(306), SITE(188129), t283685, uint32_t(1)); }); });
}
// function 179535
Value w21896(const Call& c) { (void)c;     Value g_114098 = c[0]; 
return get(g_114098, NM(2031), SITE(188476));
}
// function 179656
Value w21961(const Call& c) { Globals& G = *now_; (void)c;     Value r_114239 = c[0]; 
return glue({TX(18554), (truthy(element(r_114239, 3.0)) ? TX(959) : TX(2)), TX(18568), element(r_114239, 0.0), TX(2774), ({ const Value t284421[] = {element(r_114239, 1.0)}; call(G.h3_5999, undefined, t284421, uint32_t(1)); }), TX(2774), element(r_114239, 2.0), TX(2775)});
}
// can5 180661
Value w22070(const Call& c) { (void)c;   const Value out10_114422 = c.fn->held_()[0];   
return Value(!!truthy(out10_114422));
}
// horn2 180994
Value w22111(const Call& c) { Globals& G = *now_; (void)c;     Value v_114476 = c[0]; 
if (equal(v_114476, G.honking_6155)) {
return undefined;
}
Value none2_114477 = ({ const Value t285525 = v_114476; !truthy(t285525) ? t285525 : ({ Value t285521; t285521 = ({ const Value t285523 = ({ const Value t285522 = G.hornBook_6157; if (t285522.none()) goto L285520; get(t285522, NM(1431), SITE(189932)); }); if (t285523.none()) goto L285520; element(t285523, ({ const Value t285524[] = {get(G.S36_6039, NM(141), SITE(189933))}; call(G.bodyOf_119, undefined, t285524, uint32_t(1)); })); }); L285520: t285521; }); });
if (truthy(({ Value t285527; t285527 = ({ const Value t285528 = none2_114477; if (t285528.none()) goto L285526; get(t285528, NM(39), SITE(189934)); }); L285526: t285527; }))) {
(void)({ const Value t285529[] = {get(none2_114477, NM(39), SITE(189935)), TX(2), Value(2200.0)}; call(G.say4_7562, undefined, t285529, uint32_t(3)); });
}
(void)(G.honking_6155 = v_114476);
(void)({ const Value t285530 = G.host3_6020; ({ const Value t285531[] = {TX(2804), made(SHAPE(1096), {Value(75.0), Value(num(v_114476))})}; invoke(t285530, NM(2387), SITE(189936), t285531, uint32_t(2)); }); });
(void)({ Value t285533; t285533 = ({ const Value t285534 = G.tour_6330; if (t285534.none()) goto L285532; const Value t285535 = get(t285534, NM(939), SITE(189937)); if (t285535.none()) goto L285532; ({ const Value t285536[] = {v_114476}; call(t285535, t285534, t285536, uint32_t(1)); }); }); L285532: t285533; });
return undefined;
}
// crank6 181138
Value w22140(const Call& c) { Globals& G = *now_; (void)c;     Value v_114492 = c[0]; 
(void)(G.cranking_6184 = v_114492);
if (truthy(v_114492)) {
(void)({ const Value t285654 = G.host3_6020; ({ const Value t285655[] = {TX(2804), made(SHAPE(1096), {Value(72.0), Value((truthy(get(G.S36_6039, NM(1785), SITE(190040))) ? num(get(get(G.S36_6039, NM(2396), SITE(190038)), NM(4178), SITE(190039))) : 0.0))})}; invoke(t285654, NM(2387), SITE(190041), t285655, uint32_t(2)); }); });
}
(void)({ const Value t285656 = G.host3_6020; ({ const Value t285657[] = {TX(1475), made(SHAPE(67), {v_114492})}; invoke(t285656, NM(2387), SITE(190042), t285657, uint32_t(2)); }); });
return undefined;
}
// function 181235
Value w22165(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.menuNow_6321, undefined, nullptr, uint32_t(0));
}
// onScreen 181734
Value w22299(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t286433 = ({ const Value t286423[] = {TX(18815), TX(19028), G.MUCH_6216, get(get(G.S36_6039, NM(585), SITE(190743)), NM(4183), SITE(190744)), ({ Value t286430 = add(({ Value t286424 = G.MUCHLINE_6287; element(t286424, get(get(G.S36_6039, NM(585), SITE(190745)), NM(4183), SITE(190746))); }), TX(19029)); add(t286430, (truthy(get(G.pad2_6356, NM(132), SITE(190751))) ? glue({TX(19030), ({ const Value t286429 = ({ const Value t286428 = ({ const Value t286425 = G.pad2_6356; ({ const Value t286426[] = {element(({ const Value t286427[] = {get(get(G.pad2_6356, NM(16), SITE(190747)), NM(249), SITE(190748))}; call(G.codes_5006, undefined, t286427, uint32_t(1)); }), 0.0)}; invoke(t286425, NM(65), SITE(190749), t286426, uint32_t(1)); }); }); invoke(t286428, NM(2058), SITE(190750), nullptr, uint32_t(0)); }); truthy(t286429) ? t286429 : TX(19031); }), TX(2873)}) : TX(2))); })}; call(G.ask_6264, undefined, t286423, uint32_t(5)); }); add(t286433, ({ const Value t286431[] = {TX(18813), TX(19032), G.MUCH_6216, get(get(G.S36_6039, NM(585), SITE(190752)), NM(4182), SITE(190753)), add(({ Value t286432 = G.MUCHLINE_6287; element(t286432, get(get(G.S36_6039, NM(585), SITE(190754)), NM(4182), SITE(190755))); }), TX(19033))}; call(G.ask_6264, undefined, t286431, uint32_t(5)); })); });
}
// race 181820
Value w22329(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t286614 = 2.0; set(G.S36_6039, NM(363), Value(t286614), SITE(190885)); t286614; });
(void)f6369(TX(2), Value(true));
(void)({ const Value t286615[] = {made(SHAPE(2983), {Value(2.0), TX(4817), Value(1.0), Value(0.0)})}; call(G.put6_6308, undefined, t286615, uint32_t(1)); });
(void)({ const double t286616 = 0.0; set(G.strip4_6031, NM(1802), Value(t286616), SITE(190886)); t286616; });
(void)f6382();
(void)f6374(undefined);
return undefined;
}
// sound 181828
Value w22330(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t286617[] = {made(SHAPE(2984), {({ Obj* t286618 = object(1); copyInto(t286618, G.MIX3_6035); Value{t286618}; }), Value(0.9), ({ Obj* t286619 = object(1); copyInto(t286619, G.TALKS_6038); Value{t286619}; }), Value(0.0)})}; call(G.put6_6308, undefined, t286617, uint32_t(1)); });
(void)({ const Value t286620 = G.pa_6021; ({ const Value t286621[] = {get(G.S36_6039, NM(2357), SITE(190887))}; invoke(t286620, NM(2436), SITE(190888), t286621, uint32_t(1)); }); });
(void)f6382();
return undefined;
}
// function 182199
Value w22383(const Call& c) { (void)c;      
return f6419(TX(3046), undefined);
}
// covered 182416
Value w22423(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(G.sheet9_6243));
}
// function 182583
Value w22485(const Call& c) { Globals& G = *now_; (void)c;      
if ((equal(get(G.S36_6039, NM(1158), SITE(191453)), TX(2273)) && !truthy(({ const Value t287317 = get(G.body2_6013, NM(18), SITE(191454)); ({ const Value t287318[] = {TX(5001)}; invoke(t287317, NM(2414), SITE(191455), t287318, uint32_t(1)); }); })))) {
return call(G.togDemo_6228, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t287319[] = {G.againT_6351}; call(global(NM(1250), SITE(191456)), undefined, t287319, uint32_t(1)); });
if (((equal(get(G.S36_6039, NM(1158), SITE(191457)), TX(39)) && less(call(G.phase_6203, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_6203, undefined, nullptr, uint32_t(0)), Value(2.0), 2))) {
(void)(G.againT_6351 = ({ const Value t287320[] = {G.again3_6354, Value(600.0)}; call(global(NM(579), SITE(191458)), undefined, t287320, uint32_t(2)); }));
} else {
(void)call(G.again3_6354, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// beside5 182778
Value w22508(const Call& c) { Globals& G = *now_; (void)c;     Value r_114891 = c[0]; 
(void)({ Value t287432 = get(G.HUD_66, NM(362), SITE(191532)); ({ const Value t287431 = (!truthy(r_114891) ? TX(2) : (equal(get(r_114891, NM(65), SITE(191531)), TX(4818)) ? get(r_114891, NM(65), SITE(191527)) : ({ const Value t287430 = ({ Value t287427; t287427 = ({ const Value t287429 = ({ Value t287428 = G.cars5_6017; element(t287428, get(r_114891, NM(57), SITE(191528))); }); if (t287429.none()) goto L287426; get(t287429, NM(65), SITE(191529)); }); L287426: t287427; }); truthy(t287430) ? t287430 : get(r_114891, NM(65), SITE(191530)); }))); set(t287432, NM(2386), t287431, SITE(191533)); t287431; }); });
return undefined;
}
// go3 183561
Value w22539(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.on12_6393 = false);
if ((!truthy(G.m2_6391) || ({ Value t287590 = G.open10_6392; less(t287590, Value(G.MOST20_6396), 1); }))) {
return undefined;
}
Value more8_114939 = Value(false);
{ try {
(void)(more8_114939 = ({ const Value t287592 = G.m2_6391; ({ const Value t287593[] = {Value(12.0), Value(4.0)}; invoke(t287592, NM(424), SITE(191746), t287593, uint32_t(2)); }); }));
}
 catch (Thrown& t287591) { (void)t287591; Value e_114940 = t287591.v;
(void)({ const Value t287594[] = {listed({listed({TX(13509), ({ Value t287598 = add(get(e_114940, NM(2667), SITE(191748)), TX(231)); add(t287598, ({ const Value t287596 = ({ const Value t287595 = get(e_114940, NM(1529), SITE(191749)); truthy(t287595) ? t287595 : TX(2); }); ({ const Value t287597[] = {Value(0.0), Value(500.0)}; invoke(t287596, NM(232), SITE(191750), t287597, uint32_t(2)); }); })); })})})}; call(global(NM(2655), SITE(191747)), undefined, t287594, uint32_t(1)); });
} }
(void)call(G.send_6398, undefined, nullptr, uint32_t(0));
if (truthy(more8_114939)) {
(void)call(G.wake5_6400, undefined, nullptr, uint32_t(0));
}
return undefined;
}
void endOf28() {}
extern const Place PLACES28[] = {{(const void*)w10, "roadshape.js:45 function"},
{(const void*)w21, "roadshape.js:68 function"},
{(const void*)f74, "shadows.js:14 dab"},
{(const void*)w137, "mould.js:44 function"},
{(const void*)f184, "water.js:89 chop"},
{(const void*)f260, "alpsview.js:27 done2"},
{(const void*)f274, "alpsview.js:186 rise"},
{(const void*)f299, "germanyland.js:113 townhouse"},
{(const void*)f335, "road.js:76 hold4"},
{(const void*)f336, "road.js:86 plain11"},
{(const void*)w367, "road.js:142 function"},
{(const void*)f404, "road.js:31 idOf3"},
{(const void*)w481, "road.js:238 orbit"},
{(const void*)f497, "loads.js:42 t"},
{(const void*)f655, "carart.js:1408 body3"},
{(const void*)f662, "carart.js:1424 turned3"},
{(const void*)f714, "roadcars.js:94 ink2"},
{(const void*)f739, "roadkit.js:74 stonesIn"},
{(const void*)w801, "figure.js:205 carton"},
{(const void*)w862, "figure.js:212 basket"},
{(const void*)w863, "figure.js:213 guitar"},
{(const void*)w925, "fauna.js:199 function"},
{(const void*)w947, "wildkin.js:16 on"},
{(const void*)w1242, "stationlocal.js:108 function"},
{(const void*)g1243, "stationlocal.js:109 function"}, {(const void*)w1243, "stationlocal.js:109 function"},
{(const void*)g1302, "stationlocal.js:139 function"}, {(const void*)w1302, "stationlocal.js:139 function"},
{(const void*)w1310, "stationlocal.js:141 function"},
{(const void*)g1330, "stationlocal.js:159 function"}, {(const void*)w1330, "stationlocal.js:159 function"},
{(const void*)g1412, "stationwild.js:36 function"}, {(const void*)w1412, "stationwild.js:36 function"},
{(const void*)g1517, "stationrest.js:51 function"}, {(const void*)w1517, "stationrest.js:51 function"},
{(const void*)w1526, "stationrest.js:54 function"},
{(const void*)w1539, "stationrest.js:58 function"},
{(const void*)g1582, "stationmoonrest.js:11 leap"}, {(const void*)w1582, "stationmoonrest.js:11 leap"},
{(const void*)g1647, "stationplays.js:68 walkies"}, {(const void*)w1647, "stationplays.js:68 walkies"},
{(const void*)w1661, "stationmoon.js:16 function"},
{(const void*)w1720, "stationmoon.js:35 function"},
{(const void*)w1731, "stationway.js:29 function"},
{(const void*)w1840, "weather.js:233 function"},
{(const void*)w1927, "groundwork.js:22 function"},
{(const void*)w1979, "roadpaint.js:66 function"},
{(const void*)f2054, "light.js:122 grey_"},
{(const void*)f2069, "lightview.js:9 mist"},
{(const void*)f2074, "lightview.js:30 glint"},
{(const void*)f2077, "lightview.js:38 rimmed"},
{(const void*)f2119, "roadview.js:380 down5"},
{(const void*)w2180, "roadview.js:469 function"},
{(const void*)w2199, "roadview.js:508 function"},
{(const void*)w2203, "roadview.js:508 function"},
{(const void*)f2219, "roadview.js:527 done2"}, {(const void*)w2219, "roadview.js:527 done2"},
{(const void*)w2299, "roadview.js:696 function"},
{(const void*)f2381, "roadview.js:203 frost"}, {(const void*)w2381, "roadview.js:203 frost"},
{(const void*)f2478, "roadview.js:840 lay4"},
{(const void*)w2493, "roadview.js:876 function"},
{(const void*)w2592, "nevadaview.js:315 function"},
{(const void*)w2658, "nevadaland.js:131 function"},
{(const void*)f2691, "nevadacanyon.js:36 piece2"},
{(const void*)w2816, "stalls.js:28 pick"},
{(const void*)w3022, "africaplaces.js:108 function"},
{(const void*)w3069, "floridaview.js:305 function"},
{(const void*)w3083, "floridaview.js:326 function"},
{(const void*)f3102, "floridaplaces.js:63 done2"},
{(const void*)f3501, "dreamview.js:98 lattice"},
{(const void*)w3505, "dreamview.js:131 function"},
{(const void*)w3515, "dreamview.js:174 function"},
{(const void*)w3581, "japantokyo.js:61 function"},
{(const void*)w3751, "japansights.js:86 function"},
{(const void*)w3800, "coarse.js:13 function"},
{(const void*)w3878, "gorge.js:81 function"},
{(const void*)f3909, "bridges.js:48 P15"},
{(const void*)f3921, "earth.js:41 step4"},
{(const void*)w4047, "gallery.js:17 function"},
{(const void*)w4155, "sites.js:320 function"},
{(const void*)f4242, "stop.js:49 pt"},
{(const void*)w4258, "form3.js:21 function"},
{(const void*)f4261, "form3.js:22 topAt2"},
{(const void*)f4287, "form3.js:84 go4"},
{(const void*)w4315, "form3.js:146 function"},
{(const void*)w4340, "form3.js:116 function"},
{(const void*)f4398, "form3.js:199 e"},
{(const void*)w4448, "houses.js:47 function"},
{(const void*)f4532, "meet.js:68 y"},
{(const void*)w4710, "solid.js:8 draw"},
{(const void*)w4717, "solid.js:10 function"},
{(const void*)f4771, "solid.js:59 card4"},
{(const void*)w4785, "solid.js:66 function"},
{(const void*)f5056, "fork.js:15 strip5"},
{(const void*)f5069, "scene.js:229 h4"},
{(const void*)f5150, "stage.js:13 bubble2"},
{(const void*)f5184, "builder.js:82 luck"},
{(const void*)f5229, "builder.js:18 cost"},
{(const void*)w5335, "career.js:175 newCareer"},
{(const void*)w5432, "career.js:651 run7"},
{(const void*)f5469, "career.js:741 pairOff"},
{(const void*)f5549, "career.js:924 row7"}, {(const void*)w5549, "career.js:924 row7"},
{(const void*)w5651, "shoprudy.js:53 function"},
{(const void*)w5718, "shopollie.js:20 function"},
{(const void*)f5803, "shopdrive.js:34 hang2"},
{(const void*)w5875, "shophome.js:64 function"},
{(const void*)w6022, "shopshed.js:240 function"},
{(const void*)w6029, "shopshed.js:251 view"},
{(const void*)w6048, "shopshed.js:263 function"},
{(const void*)w6118, "shopacts.js:18 function"},
{(const void*)w6156, "shopacts.js:62 function"},
{(const void*)f6338, "tin.js:23 add10"},
{(const void*)f6390, "main.js:108 newRun"},
{(const void*)w6458, "main.js:716 angle"},
{(const void*)f6534, "draw.js:114 c2"},
{(const void*)w6759, "dials2.js:198 back"},
{(const void*)w6781, "dials2.js:258 back"},
{(const void*)w6843, "dials2.js:400 function"},
{(const void*)w6869, "swaps.js:420 doomOf"},
{(const void*)w7003, "dials.js:270 live"},
{(const void*)w7182, "clocks.js:6 mix2"},
{(const void*)f7233, "clocks.js:154 side7"},
{(const void*)w7290, "clocks.js:271 function"},
{(const void*)w7521, "shadows.js:10 function"},
{(const void*)w7522, "shadows.js:10 function"},
{(const void*)w7602, "water.js:86 near"},
{(const void*)w7622, "germanyview.js:37 burg"},
{(const void*)w7755, "pumproofs.js:13 brickOf"},
{(const void*)w7804, "pumproofs.js:68 function"},
{(const void*)w7808, "pumproofs.js:72 plane"},
{(const void*)f7906, "alpsview.js:79 P15"},
{(const void*)w7968, "alpsview.js:164 snowpoles"},
{(const void*)w8024, "germanysights.js:99 solarfield"},
{(const void*)w8069, "germanyland.js:6 rhine"},
{(const void*)w8253, "europe.js:23 juniper"},
{(const void*)w8342, "carlines.js:71 closePath"},
{(const void*)w8452, "carart.js:1339 function"},
{(const void*)w8477, "roadcars.js:8 box2"},
{(const void*)w8706, "roadhand.js:41 band"},
{(const void*)w9063, "roadside.js:88 r"},
{(const void*)w9132, "stationroom.js:54 busy3"},
{(const void*)w9157, "stationkinds.js:87 drum"},
{(const void*)w9201, "roadstop.js:110 constructor"},
{(const void*)w9234, "roadstop.js:164 function"},
{(const void*)w9420, "stationway.js:36 deep"},
{(const void*)g9436, "stationlife.js:49 do"}, {(const void*)w9436, "stationlife.js:49 do"},
{(const void*)f9492, "stationlife.js:115 shut3"},
{(const void*)w9518, "stationlife.js:156 pace"},
{(const void*)w9538, "stationlife.js:178 function"},
{(const void*)w9571, "stationlife.js:217 function"},
{(const void*)w9604, "stationlife.js:254 courier"},
{(const void*)w9615, "stationlife.js:262 chair"},
{(const void*)w9637, "stationlife.js:263 crate"},
{(const void*)w9656, "stationlife.js:267 mower"},
{(const void*)w9674, "roadsky.js:69 glider"},
{(const void*)w9694, "roadherd.js:17 spot"},
{(const void*)w9864, "roadage.js:119 g"},
{(const void*)w9867, "roadage.js:125 function"},
{(const void*)w9902, "roadage.js:172 bumps"},
{(const void*)w9932, "cloudpaint.js:117 function"},
{(const void*)w9998, "clouds.js:143 function"},
{(const void*)w10023, "weather.js:88 function"},
{(const void*)w10115, "wild.js:98 snowman"},
{(const void*)w10128, "wild.js:134 shelter"},
{(const void*)f10170, "weatherview.js:83 track3"},
{(const void*)f10178, "weatherview.js:89 some2"}, {(const void*)w10178, "weatherview.js:89 some2"},
{(const void*)w10209, "weatherview.js:187 grit"},
{(const void*)w10211, "shopthings.js:5 clamp8"},
{(const void*)w10316, "shopwrecks.js:4 rng"},
{(const void*)w10456, "light.js:195 real"},
{(const void*)w10524, "roadview.js:155 topOf"},
{(const void*)w10539, "roadview.js:181 edgeOf"},
{(const void*)w10632, "alpsvillage.js:19 lift"},
{(const void*)f10697, "alpsland.js:40 at15"},
{(const void*)w10714, "alpsland.js:94 ashore"},
{(const void*)w10755, "alpslittles.js:15 netboats"},
{(const void*)w10782, "alpslittles.js:58 function"},
{(const void*)w10879, "nevadaview.js:91 sunSide"},
{(const void*)w11003, "nevadaland.js:8 range2"},
{(const void*)w11019, "nevadaland.js:26 stem"},
{(const void*)f11271, "nevadalittles.js:9 L3"},
{(const void*)w11506, "africaplants.js:3 set6"},
{(const void*)w11598, "africalittles.js:33 function"},
{(const void*)w11678, "africalittles.js:93 angler"},
{(const void*)w11733, "africaview.js:48 church"},
{(const void*)w11901, "asiaview.js:19 tube4"},
{(const void*)w11972, "asiaview.js:212 waterfall"},
{(const void*)w12027, "asiaview.js:323 dogs"},
{(const void*)w12034, "asiaview.js:334 buffaloking"},
{(const void*)f12114, "asiaplaces.js:170 roof5"},
{(const void*)w12117, "asiaplaces.js:172 function"},
{(const void*)w12140, "asiaplaces.js:199 function"},
{(const void*)w12162, "asiaplaces.js:218 function"},
{(const void*)w12180, "asiaplaces.js:245 function"},
{(const void*)w12230, "africaplaces.js:138 ropebridge"},
{(const void*)w12267, "africaplaces.js:178 bandas"},
{(const void*)w12268, "africaplaces.js:180 seafort"},
{(const void*)w12302, "africaplaces.js:221 pounding"},
{(const void*)w12315, "africa.js:8 rgb6"},
{(const void*)w12374, "africa.js:155 species"},
{(const void*)w12398, "asiabazaar.js:21 grill"},
{(const void*)w12414, "asiabazaar.js:32 function"},
{(const void*)w12454, "asiabazaar.js:82 function"},
{(const void*)w12455, "asia.js:5 day12"},
{(const void*)w12622, "floridaview.js:228 shades"},
{(const void*)w12745, "floridaplaces.js:158 buildsite"},
{(const void*)w12929, "florida.js:21 function"},
{(const void*)w12931, "florida.js:26 snow"},
{(const void*)w13249, "mooncity.js:244 apply"},
{(const void*)w13281, "moonlockview.js:60 hexa"},
{(const void*)w13299, "moonlockview.js:123 lockFolk"},
{(const void*)f13313, "moonsights.js:15 shell5"},
{(const void*)w13349, "moonstation.js:64 function"},
{(const void*)w13427, "dreamview.js:155 dish"},
{(const void*)w13445, "dream.js:8 mare"},
{(const void*)w13554, "japantokyo.js:18 whole"},
{(const void*)w13619, "japansights.js:11 goes"},
{(const void*)w13685, "japanplaces.js:73 garden"},
{(const void*)w13809, "japanlittles.js:112 anglers"},
{(const void*)w13932, "track.js:21 back"},
{(const void*)w14023, "earth.js:8 dim3"},
{(const void*)f14060, "roofs.js:39 e"},
{(const void*)f14061, "roofs.js:41 b"},
{(const void*)w14139, "rails.js:48 clear"},
{(const void*)w14258, "sites.js:127 blocks"},
{(const void*)f14266, "sites.js:137 each4"},
{(const void*)w14311, "sites.js:213 up"},
{(const void*)w14315, "sites.js:216 function"},
{(const void*)w14341, "sites.js:306 hands"},
{(const void*)w14343, "sites.js:306 function"},
{(const void*)w14388, "close.js:9 cell"},
{(const void*)w14394, "close.js:17 stone"},
{(const void*)f14547, "moon.js:131 e"},
{(const void*)w14564, "moon.js:150 front"},
{(const void*)w14566, "moon.js:150 function"},
{(const void*)w14569, "moon.js:152 tube"},
{(const void*)w14605, "moon.js:158 function"},
{(const void*)w14623, "moon.js:162 function"},
{(const void*)w14636, "moon.js:167 function"},
{(const void*)w14648, "moon.js:186 constructor"},
{(const void*)w14687, "moon.js:238 put7"},
{(const void*)w14690, "moon.js:240 function"},
{(const void*)w14777, "lineup.js:35 function"},
{(const void*)w14894, "scene.js:102 marks"},
{(const void*)w14944, "scene.js:180 function"},
{(const void*)w15072, "scene.js:287 f3"},
{(const void*)w15125, "scene.js:357 function"},
{(const void*)w15132, "scene.js:364 function"},
{(const void*)w15147, "scene.js:391 stand"},
{(const void*)f15157, "scene.js:407 quad2"},
{(const void*)w15208, "sky.js:44 show"},
{(const void*)f15221, "sky.js:72 up6"},
{(const void*)w15317, "traffic.js:99 lid"},
{(const void*)w15463, "traffic.js:366 nose"},
{(const void*)w15581, "traffic.js:587 wire3"},
{(const void*)w15614, "traffic.js:638 face"},
{(const void*)w15699, "eight.js:352 dash"},
{(const void*)w15812, "young.js:474 function"},
{(const void*)w15910, "street.js:485 function"},
{(const void*)w15926, "icons.js:9 shell3"},
{(const void*)w16121, "groupc.js:84 rear"},
{(const void*)w16129, "groupc.js:192 dash"},
{(const void*)w16159, "hoods.js:46 draw"},
{(const void*)f16240, "out.js:26 r"},
{(const void*)w16368, "moonview.js:8 draw"},
{(const void*)w16445, "sunmap.js:25 function"},
{(const void*)w16513, "rear.js:15 function"},
{(const void*)w16528, "hall.js:10 function"},
{(const void*)w16655, "room.js:26 function"},
{(const void*)w16669, "room.js:39 function"},
{(const void*)w16787, "cab.js:14 function"},
{(const void*)w16806, "cab.js:38 unlike"},
{(const void*)w17031, "scene.js:624 at15"},
{(const void*)w17078, "crash.js:86 marks"},
{(const void*)w17107, "ride.js:18 lost"},
{(const void*)w17117, "ride.js:36 floor"},
{(const void*)w17152, "strip.js:23 function"},
{(const void*)w17477, "surroundlife.js:77 function"},
{(const void*)w17618, "surroundlife.js:210 function"},
{(const void*)w17637, "surround.js:36 function"},
{(const void*)w17794, "surround.js:190 home"},
{(const void*)w18071, "announcer.js:95 function"},
{(const void*)w18135, "stage.js:75 function"},
{(const void*)w18174, "stage.js:157 function"},
{(const void*)w18185, "venue.js:7 function"},
{(const void*)w18250, "venue.js:119 function"},
{(const void*)w18306, "venue.js:180 laneZ"},
{(const void*)w18315, "roaddock.js:23 pass"},
{(const void*)w18404, "tour.js:96 drink"},
{(const void*)w18495, "jpg.js:12 constructor"},
{(const void*)w18621, "builder.js:10 partsOf2"},
{(const void*)w18654, "story.js:79 ask"},
{(const void*)w18745, "story.js:247 act"},
{(const void*)w18854, "story.js:425 act"},
{(const void*)w18866, "story.js:437 none"},
{(const void*)w18872, "story.js:445 tease"},
{(const void*)w18873, "story.js:446 lines"},
{(const void*)w18903, "story.js:512 function"},
{(const void*)w18906, "story.js:516 function"},
{(const void*)w18951, "career.js:146 SATURDAY"},
{(const void*)w18970, "career.js:203 baseOf2"},
{(const void*)w18977, "career.js:213 newPrice"},
{(const void*)w19248, "career.js:613 function"},
{(const void*)w19309, "career.js:724 function"},
{(const void*)w19331, "career.js:908 function"},
{(const void*)w19496, "career.js:1065 waiting"},
{(const void*)w19620, "shopmarta.js:1 LIVE"},
{(const void*)w19684, "shopway.js:17 function"},
{(const void*)w19813, "shopollie.js:110 function"},
{(const void*)w19818, "shopollie.js:115 block5"},
{(const void*)w19892, "shopollie.js:191 function"},
{(const void*)w19940, "shopdrive.js:6 css11"},
{(const void*)w20032, "shophome.js:90 function"},
{(const void*)w20054, "shophome.js:100 function"},
{(const void*)w20070, "shophome.js:130 function"},
{(const void*)w20100, "shophome.js:140 function"},
{(const void*)w20135, "shopshed.js:51 function"},
{(const void*)w20136, "shopshed.js:52 function"},
{(const void*)w20143, "shopshed.js:52 function"},
{(const void*)w20361, "shoplife.js:39 function"},
{(const void*)w20373, "shoplife.js:44 at"},
{(const void*)w20374, "shoplife.js:44 function"},
{(const void*)w20594, "shop.js:116 function"},
{(const void*)w20638, "shopview.js:50 label"},
{(const void*)w20700, "shopbig.js:7 lid5"},
{(const void*)w20706, "shopbig.js:47 page2"},
{(const void*)w20772, "firstplaces.js:17 function"},
{(const void*)w20793, "firstplaces.js:68 function"},
{(const void*)w20797, "firstplaces.js:76 light"},
{(const void*)w20862, "firstevening.js:28 function"},
{(const void*)w20911, "firstevening.js:126 outside"},
{(const void*)w20933, "firstevening.js:163 function"},
{(const void*)w20954, "firstevening.js:179 function"},
{(const void*)w21140, "weekcard.js:94 function"},
{(const void*)w21147, "weekcard.js:97 heardrival"},
{(const void*)w21196, "weekcard.js:131 live"},
{(const void*)w21276, "weekcard.js:182 function"},
{(const void*)w21281, "weekcard.js:186 function"},
{(const void*)w21356, "storyart.js:52 back"},
{(const void*)w21549, "storyart.js:166 function"},
{(const void*)w21571, "storyart.js:179 function"},
{(const void*)w21599, "storyart.js:188 over"},
{(const void*)w21607, "storyart.js:190 what"},
{(const void*)w21645, "storyart.js:204 function"},
{(const void*)w21649, "storyart.js:206 function"},
{(const void*)w21702, "storyart.js:225 counter"},
{(const void*)w21772, "storyview.js:62 function"},
{(const void*)w21849, "careerview.js:140 function"},
{(const void*)w21896, "careerview.js:192 function"},
{(const void*)w21961, "careerview.js:252 function"},
{(const void*)w22070, "main.js:223 can5"},
{(const void*)w22111, "main.js:270 horn2"},
{(const void*)w22140, "main.js:288 crank6"},
{(const void*)w22165, "main.js:301 function"},
{(const void*)w22299, "main.js:421 onScreen"},
{(const void*)w22329, "main.js:447 race"},
{(const void*)w22330, "main.js:448 sound"},
{(const void*)w22383, "main.js:496 function"},
{(const void*)w22423, "main.js:529 covered"},
{(const void*)w22485, "main.js:553 function"},
{(const void*)w22508, "main.js:578 beside5"},
{(const void*)w22539, "makerwork.js:4 go3"},
{(const void*)endOf28, nullptr}};
extern const size_t PLACED28 = sizeof PLACES28 / sizeof(Place);
