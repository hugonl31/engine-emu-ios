#include "game.hpp"
// h4 9038
Value f18(double e_7752, Value seed2_7725, Value id_7726, Box* k_7745) { Globals& G = *now_; 
return ({ const Value t218[] = {seed2_7725, Value((990.0 + e_7752)), id_7726, k_7745->v}; call(G.hash_260, undefined, t218, uint32_t(4)); });
}
// arm3 10081
Value f58(double d_7999, double s2_7963, Value o_7957, double fat_7972, double sh3_7966, double sway2_7971, Value L3_7967) { 
double swing3_8000 = ((d_7999 > 0.0) ? (-s2_7963) : s2_7963); Value held6_8001 = ({ const bool t629 = (d_7999 > 0.0); !t629 ? Value(t629) : get(o_7957, NM(170), SITE(516)); }); Value e_8002 = listed({Value(((d_7999 * 0.265) * fat_7972)), Value((sh3_7966 - 0.27))}); Value q2_8003 = (truthy(held6_8001) ? listed({Value((d_7999 * 0.16)), Value((sh3_7966 - 0.06))}) : listed({Value(((d_7999 * (0.25 - (0.03 * std::fabs(swing3_8000)))) * fat_7972)), Value(((sh3_7966 - 0.5) + (0.07 * Jmax(0.0, swing3_8000))))}));
(void)({ Value t630 = listed({listed({Value((((d_7999 * 0.185) * fat_7972) + sway2_7971)), Value((sh3_7966 - 0.04))}), e_8002, q2_8003}); f54(t630, 0.085, (truthy(get(o_7957, NM(101), SITE(519))) ? get(o_7957, NM(90), SITE(517)) : get(o_7957, NM(92), SITE(518))), L3_7967); });
if (truthy(get(o_7957, NM(101), SITE(520)))) {
(void)({ Value t631 = listed({listed({Value((((d_7999 * 0.185) * fat_7972) + sway2_7971)), Value((sh3_7966 - 0.04))}), listed({Value(((d_7999 * 0.235) * fat_7972)), Value((sh3_7966 - 0.18))})}); f54(t631, 0.1, get(o_7957, NM(92), SITE(521)), L3_7967); });
}
(void)({ Value t632 = element(q2_8003, 0.0); Value t633 = element(q2_8003, 1.0); f55(t632, t633, 0.042, 0.042, get(o_7957, NM(90), SITE(522)), L3_7967); });
if (truthy(({ const bool t634 = (d_7999 < 0.0); !t634 ? Value(t634) : get(o_7957, NM(167), SITE(523)); }))) {
{
(void)f54(listed({q2_8003, listed({element(q2_8003, 0.0), Value((num(element(q2_8003, 1.0)) - 0.1))})}), 0.02, TX(92), L3_7967);
(void)({ Value t636 = listed({listed({Value((num(element(q2_8003, 0.0)) - 0.11)), Value((num(element(q2_8003, 1.0)) - 0.1))}), listed({add(element(q2_8003, 0.0), Value(0.11)), Value((num(element(q2_8003, 1.0)) - 0.1))}), listed({add(element(q2_8003, 0.0), Value(0.12)), Value((num(element(q2_8003, 1.0)) - 0.34))}), listed({Value((num(element(q2_8003, 0.0)) - 0.12)), Value((num(element(q2_8003, 1.0)) - 0.34))})}); f56(t636, ({ const Value t635 = get(o_7957, NM(168), SITE(524)); truthy(t635) ? t635 : TX(93); }), L3_7967); });
}
}
return q2_8003;
}
// out10 10505
double f79(double u_8153, double foot8_8142, double soft9_8141, double ray_8147) { 
return (foot8_8142 + ((soft9_8141 * ray_8147) * u_8153));
}
// stem2 10655
bool f89(Value l_8232, Value sh3_8214, Value all6_8218, Value name_8213, Value kind3_8216) { Globals& G = *now_; 
return (equal(l_8232, get(sh3_8214, NM(230), SITE(740))) || ((((!!truthy(get(sh3_8214, NM(229), SITE(741))) && less(lengthOf(all6_8218, SITE(742)), Value(1.0), 1)) && less(element(({ const Value t1005[] = {listed({l_8232})}; call(G.box_439, undefined, t1005, uint32_t(1)); }), 2.0), Value(0.05), 0)) && !truthy(({ const Value t1006 = regex(TX(105), ""); ({ const Value t1007[] = {name_8213}; invoke(t1006, NM(231), SITE(743), t1007, uint32_t(1)); }); }))) && !equal(kind3_8216, TX(104))));
}
// beach 12825
Value f215(Value K_9267, Value i0_9268, Value N8_9269, Value x02_9270, Value dx_9271, Value SP_9272, Value Y_9273) { Globals& G = *now_; 
const Value t2621 = K_9267; needObject(t2621); Value c2_9274 = get(t2621, NM(160), SITE(1738)); Value land2_9275 = get(t2621, NM(79), SITE(1739)); Value world_9276 = get(t2621, NM(150), SITE(1740)); Value css12_9277 = get(t2621, NM(263), SITE(1741)); Value mixc17_9278 = get(t2621, NM(264), SITE(1742)); Value tone3_9279 = get(t2621, NM(313), SITE(1743)); Value L3_9280 = get(t2621, NM(192), SITE(1744));
Box* a2_9281 = box(Value((-1.0)));

double i1_9283 = double(i32(num(i0_9268)) & i32(1.0));
{ Box* i_9286 = box(Value(i1_9283));
for (bool t2622 = false;; t2622 = true) { if (t2622) { i_9286 = box(i_9286->v); (void)(i_9286->v = add(i_9286->v, Value(2.0)));
 } if (!({ Value t2623 = i_9286->v; less(t2623, add(N8_9269, Value(1.0)), 2); })) break;
{
bool q2_9287 = f216(num(i_9286->v), N8_9269, land2_9275, i0_9268, dx_9271, world_9276);
if ((q2_9287 && less(a2_9281->v, Value(0.0), 0))) {
(void)(a2_9281->v = i_9286->v);
}
if ((q2_9287 || less(a2_9281->v, Value(0.0), 0))) {
continue;
}
double n3_9288 = ({ Value t2624 = i_9286->v; (num(t2624) - num(a2_9281->v)); }); bool cut3_9289 = equal(a2_9281->v, Value(i1_9283)); bool on13_9290 = less(i_9286->v, N8_9269, 3);
if ((n3_9288 > 4.0)) {
{
Value col_9291 = ({ const Value t2625[] = {Value(95.0), ({ const Value t2626 = K_9267; ({ const Value t2627[] = {({ const Value t2628 = L3_9280; ({ const Value t2629[] = {listed({Value(198.0), Value(184.0), Value(148.0)})}; invoke(t2628, NM(297), SITE(1745), t2629, uint32_t(1)); }); })}; invoke(t2626, NM(310), SITE(1746), t2627, uint32_t(1)); }); })}; call(tone3_9279, undefined, t2625, uint32_t(2)); });
(void)({ const Value t2630 = c2_9274; invoke(t2630, NM(180), SITE(1747), nullptr, uint32_t(0)); });
{ double e_9296 = num(a2_9281->v);
for (; ({ double t2632 = e_9296; less(Value(t2632), i_9286->v, 2); }); (void)(e_9296 = (e_9296 + 2.0))) {
(void)({ const Value t2633 = c2_9274; ({ Arr* t2634 = array(1); spread(t2634, f218(e_9296, 0.0, cut3_9289, a2_9281, on13_9290, i_9286, x02_9270, SP_9272, Y_9273, N8_9269, world_9276, i0_9268)); const Value t2634r = invoke(t2633, NM(186), SITE(1748), t2634->a, uint32_t(t2634->n)); keep(t2634); t2634r; }); });
} }
{ double e_9297 = num(i_9286->v);
for (; ({ double t2636 = e_9297; less(Value(t2636), a2_9281->v, 3); }); (void)(e_9297 = (e_9297 - 2.0))) {
(void)({ const Value t2637 = c2_9274; ({ Arr* t2638 = array(1); spread(t2638, f218(e_9297, 8.0, cut3_9289, a2_9281, on13_9290, i_9286, x02_9270, SP_9272, Y_9273, N8_9269, world_9276, i0_9268)); const Value t2638r = invoke(t2637, NM(186), SITE(1749), t2638->a, uint32_t(t2638->n)); keep(t2638); t2638r; }); });
} }
(void)({ const Value t2639 = c2_9274; invoke(t2639, NM(185), SITE(1750), nullptr, uint32_t(0)); });
(void)({ const Value t2641 = ({ const Value t2640[] = {col_9291, Value(0.9)}; call(css12_9277, undefined, t2640, uint32_t(2)); }); set(c2_9274, NM(27), t2641, SITE(1751)); t2641; });
(void)({ const Value t2642 = c2_9274; invoke(t2642, NM(182), SITE(1752), nullptr, uint32_t(0)); });
(void)({ const Value t2643 = c2_9274; invoke(t2643, NM(180), SITE(1753), nullptr, uint32_t(0)); });
{ double e_9298 = num(a2_9281->v);
for (; ({ double t2645 = e_9298; less(Value(t2645), i_9286->v, 2); }); (void)(e_9298 = (e_9298 + 2.0))) {
(void)({ const Value t2646 = c2_9274; ({ Arr* t2647 = array(1); spread(t2647, f218(e_9298, 0.2, cut3_9289, a2_9281, on13_9290, i_9286, x02_9270, SP_9272, Y_9273, N8_9269, world_9276, i0_9268)); const Value t2647r = invoke(t2646, NM(186), SITE(1754), t2647->a, uint32_t(t2647->n)); keep(t2647); t2647r; }); });
} }
(void)({ const Value t2650 = ({ const Value t2648[] = {({ const Value t2649[] = {get(L3_9280, NM(49), SITE(1755)), G.WHITE4_527, Value((0.5 * num(get(L3_9280, NM(293), SITE(1756)))))}; call(mixc17_9278, undefined, t2649, uint32_t(3)); }), Value(0.6)}; call(css12_9277, undefined, t2648, uint32_t(2)); }); set(c2_9274, NM(179), t2650, SITE(1757)); t2650; });
(void)({ const double t2651 = 1.2; set(c2_9274, NM(183), Value(t2651), SITE(1758)); t2651; });
(void)({ const Value t2652 = c2_9274; invoke(t2652, NM(184), SITE(1759), nullptr, uint32_t(0)); });
}
}
(void)(a2_9281->v = Value((-1.0)));
}
} }
return undefined;
}
// Y 14554
double f253(Value b_9561, Value y_9526, Value m3_9527) { 
return (num(y_9526) - (num(b_9561) * num(m3_9527)));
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
// function 20591
Value w347(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_10174 = c.fn->held_()[0]; Box* REG_10108 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_10363 = c[0]; Value q2_10364 = c[1]; 
return add(a2_10363, Value((truthy(({ const bool t5145 = ({ Value t5144 = get(q2_10364, NM(141), SITE(3250)); less(t5144, get(c2_10174, NM(141), SITE(3251)), 0); }); !t5145 ? Value(t5145) : f393(q2_10364, TX(61), REG_10108); })) ? Jmax(1.0, Jround((({ double t5143 = ({ Value t5141 = get(q2_10364, NM(192), SITE(3249)); (num(t5141) / G.KM_800); }); (t5143 / num(({ const Value t5142 = f393(q2_10364, TX(41), REG_10108); truthy(t5142) ? t5142 : Value(9.0); }))); }) + 0.15))) : 0.0)));
}
// function 20620
Value w352(const Call& c) { (void)c;     Value o_10380 = c[0]; 
return get(o_10380, NM(463), SITE(3274));
}
// box10 21415
Value f496(double a0_10964, double b0_10965, double z0_10966, double a1_10967, double b1_10968, double z1_10969, Value pic4_10970, double a2_10971, Value put7_10939, Value uv_10946) { if (missing(a2_10971)) a2_10971 = 0.0; 
double X_10972 = ((a0_10964 + a1_10967) / 2.0); double Z6_10973 = ((z0_10966 + z1_10969) / 2.0); double s2_10974 = std::sin(a2_10971); double c2_10975 = std::cos(a2_10971);
(void)({ Value t5922 = element(pic4_10970, 0.0); Value t5923 = listed({f497(a0_10964, b0_10965, z0_10966, X_10972, c2_10975, Z6_10973, s2_10974), f497(a1_10967, b0_10965, z0_10966, X_10972, c2_10975, Z6_10973, s2_10974), f497(a1_10967, b1_10968, z0_10966, X_10972, c2_10975, Z6_10973, s2_10974), f497(a0_10964, b1_10968, z0_10966, X_10972, c2_10975, Z6_10973, s2_10974)}); f495(t5922, t5923, f498(0.0, (-1.0), c2_10975, s2_10974), MISSING, MISSING, put7_10939, uv_10946); });
(void)({ Value t5924 = element(pic4_10970, 0.0); Value t5925 = listed({f497(a1_10967, b0_10965, z1_10969, X_10972, c2_10975, Z6_10973, s2_10974), f497(a0_10964, b0_10965, z1_10969, X_10972, c2_10975, Z6_10973, s2_10974), f497(a0_10964, b1_10968, z1_10969, X_10972, c2_10975, Z6_10973, s2_10974), f497(a1_10967, b1_10968, z1_10969, X_10972, c2_10975, Z6_10973, s2_10974)}); f495(t5924, t5925, f498(0.0, 1.0, c2_10975, s2_10974), MISSING, MISSING, put7_10939, uv_10946); });
(void)({ Value t5926 = element(pic4_10970, 1.0); Value t5927 = listed({f497(a1_10967, b0_10965, z0_10966, X_10972, c2_10975, Z6_10973, s2_10974), f497(a1_10967, b0_10965, z1_10969, X_10972, c2_10975, Z6_10973, s2_10974), f497(a1_10967, b1_10968, z1_10969, X_10972, c2_10975, Z6_10973, s2_10974), f497(a1_10967, b1_10968, z0_10966, X_10972, c2_10975, Z6_10973, s2_10974)}); f495(t5926, t5927, f498(1.0, 0.0, c2_10975, s2_10974), MISSING, MISSING, put7_10939, uv_10946); });
(void)({ Value t5928 = element(pic4_10970, 1.0); Value t5929 = listed({f497(a0_10964, b0_10965, z1_10969, X_10972, c2_10975, Z6_10973, s2_10974), f497(a0_10964, b0_10965, z0_10966, X_10972, c2_10975, Z6_10973, s2_10974), f497(a0_10964, b1_10968, z0_10966, X_10972, c2_10975, Z6_10973, s2_10974), f497(a0_10964, b1_10968, z1_10969, X_10972, c2_10975, Z6_10973, s2_10974)}); f495(t5928, t5929, f498((-1.0), 0.0, c2_10975, s2_10974), MISSING, MISSING, put7_10939, uv_10946); });
(void)({ Value t5930 = element(pic4_10970, 2.0); Value t5931 = listed({f497(a0_10964, b1_10968, z0_10966, X_10972, c2_10975, Z6_10973, s2_10974), f497(a1_10967, b1_10968, z0_10966, X_10972, c2_10975, Z6_10973, s2_10974), f497(a1_10967, b1_10968, z1_10969, X_10972, c2_10975, Z6_10973, s2_10974), f497(a0_10964, b1_10968, z1_10969, X_10972, c2_10975, Z6_10973, s2_10974)}); f495(t5930, t5931, listed({Value(0.0), Value(1.0), Value(0.0)}), MISSING, MISSING, put7_10939, uv_10946); });
return undefined;
}
// f3 25768
Value f564(double u_11636, double v_11637, Value x_11625, double c2_11632, double d_11633, Value y_11626) { 
return listed({Value((num(add(x_11625, Value((u_11636 * c2_11632)))) - (v_11637 * d_11633))), add(add(y_11626, Value((u_11636 * d_11633))), Value((v_11637 * c2_11632)))});
}
// function 26260
Value w618(const Call& c) { (void)c;     Value p_11990 = c[0]; 
return element(p_11990, 1.0);
}
// function 33367
Value w772(const Call& c) { (void)c;   const Value q2_13236 = c.fn->held_()[0];  Value e_13237 = c[0]; 
return Value(equal(element(e_13237, 2.0), q2_13236));
}
// cup 33850
Value w804(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value o_13333 = c.fn->held_()[3]; const Value area5_13330 = c.fn->held_()[4];   
return ({ double t11767 = (num(x_13335) - 0.03); double t11768 = (num(y_13336) - 0.03); f795(Value(t11767), Value(t11768), 0.075, 0.11, ({ const Value t11765[] = {({ const Value t11766 = get(o_13333, NM(171), SITE(8038)); truthy(t11766) ? t11766 : TX(675); })}; call(tint4_13327, undefined, t11765, uint32_t(1)); }), undefined, area5_13330); });
}
// function 34971
Value w924(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_13416 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value name_13417 = c.fn->held_()[1]; const Value base10_13439 = c.fn->held_()[2]; const Value other2_13441 = c.fn->held_()[3]; const Value pat_13440 = c.fn->held_()[4]; const bool fine_13431 = truthy(c.fn->held_()[5]); const bool close3_13433 = truthy(c.fn->held_()[6]); const Value id_13428 = c.fn->held_()[7]; const Value given3_13438 = c.fn->held_()[8]; const Value suit2_13436 = c.fn->held_()[9]; const double drop4_13463 = num(c.fn->held_()[10]); const Value q2_13422 = c.fn->held_()[11]; const Value o_13421 = c.fn->held_()[12]; const double m3_13425 = num(c.fn->held_()[13]);   
return ({ const Value t13129[] = {c2_13416->v, glue({name_13417, TX(333), base10_13439, TX(333), other2_13441, TX(333), pat_13440, TX(333), Value(fine_13431), Value(close3_13433), TX(333), Value(Jmod(num(id_13428), 997.0)), TX(333), Value((truthy(given3_13438) ? 1.0 : 0.0)), (truthy(suit2_13436) ? TX(372) : TX(2)), TX(333), ({ const Value t13130 = Value(drop4_13463); ({ const Value t13131[] = {Value(2.0)}; invoke(t13130, NM(195), SITE(8661), t13131, uint32_t(1)); }); })}), listed({Value((-1.55)), Value(0.0), Value(0.85), Value(1.42)}), f922(Value(function(w925, "", 0, {base10_13439, Value(reinterpret_cast<uint64_t>(c2_13416), 0), q2_13422, Value(fine_13431), suit2_13436, pat_13440, other2_13441, id_13428, o_13421, Value(drop4_13463), Value(close3_13433), Value(m3_13425)}, 2)), c2_13416)}; call(G.still4_1234, undefined, t13129, uint32_t(4)); });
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
// function 38746
Value w1039(const Call& c) { (void)c;   const Value d_14701 = c.fn->held_()[0];  const Value t16761 = listOf(c[0]); Value V5_14705 = element(t16761, 0.0); Value x_14706 = element(t16761, 1.0); Value y_14707 = element(t16761, 2.0); 
return listed({({ const Value t16762 = V5_14705; ({ const Value t16763[] = {x_14706}; invoke(t16762, NM(114), SITE(10935), t16763, uint32_t(1)); }); }), ({ const Value t16764 = V5_14705; ({ const Value t16765[] = {add(y_14707, d_14701)}; invoke(t16764, NM(271), SITE(10936), t16765, uint32_t(1)); }); })});
}
// function 39073
Value w1091(const Call& c) { (void)c;   const Value x_14991 = c.fn->held_()[0];  const Value t17309 = listOf(c[0]); Value u_14992 = element(t17309, 0.0); Value v_14993 = element(t17309, 1.0); 
return listed({add(x_14991, u_14992), v_14993});
}
// price 39112
Value f1092(Value K_15003, Value i_15004, Value B13_15005, Value T5_15006, Value x_15007) { 
(void)({ const Value t17310 = B13_15005; ({ const Value t17311[] = {Value((num(x_15007) - 1.1)), Value(0.0), Value(0.22), Value(5.6), ({ const Value t17312 = T5_15006; ({ const Value t17313[] = {listed({Value(150.0), Value(152.0), Value(152.0)})}; invoke(t17312, NM(794), SITE(11294), t17313, uint32_t(1)); }); })}; invoke(t17310, NM(245), SITE(11295), t17311, uint32_t(5)); }); });
(void)({ const Value t17314 = B13_15005; ({ const Value t17315[] = {add(x_15007, Value(0.9)), Value(0.0), Value(0.22), Value(5.6), ({ const Value t17316 = T5_15006; ({ const Value t17317[] = {listed({Value(150.0), Value(152.0), Value(152.0)})}; invoke(t17316, NM(794), SITE(11296), t17317, uint32_t(1)); }); })}; invoke(t17314, NM(245), SITE(11297), t17315, uint32_t(5)); }); });
(void)({ const Value t17318 = B13_15005; ({ const Value t17319[] = {Value((num(x_15007) - 1.5)), Value(2.6), Value(3.0), Value(3.2), ({ const Value t17320 = T5_15006; ({ const Value t17321[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; invoke(t17320, NM(794), SITE(11298), t17321, uint32_t(1)); }); })}; invoke(t17318, NM(245), SITE(11299), t17319, uint32_t(5)); }); });
(void)({ const Value t17322 = B13_15005; ({ const Value t17323[] = {Value((num(x_15007) - 1.5)), Value(5.2), Value(3.0), Value(0.6), ({ const Value t17324 = K_15003; ({ const Value t17325[] = {({ const Value t17326 = T5_15006; ({ const Value t17327[] = {get(T5_15006, NM(1011), SITE(11300))}; invoke(t17326, NM(794), SITE(11301), t17327, uint32_t(1)); }); })}; invoke(t17324, NM(263), SITE(11302), t17325, uint32_t(1)); }); }), Value(false)}; invoke(t17322, NM(245), SITE(11303), t17323, uint32_t(6)); }); });
bool m3_15008 = equal(get(get(K_15003, NM(152), SITE(11304)), NM(1009), SITE(11305)), TX(982)); Value l_15009 = listed({get(i_15004, NM(508), SITE(11306)), add(get(i_15004, NM(508), SITE(11307)), Value(0.09)), Value((num(get(i_15004, NM(508), SITE(11308))) - 0.08))});
(void)({ const Value t17328 = l_15009; ({ const Value t17329[] = {Value(function(w1093, "", 2, {B13_15005, K_15003, i_15004, Value(m3_15008), x_15007}, 2))}; invoke(t17328, NM(21), SITE(11309), t17329, uint32_t(1)); }); });
return undefined;
}
Value w1092(const Call& c) { (void)c;  return Value(f1092(c[0], c[1], c[2], c[3], c[4])); }
// function 40438
static Sleeper g1186(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_15403 = c.fn->held_()[0]; const Value S37_15397 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18650 = a2_15403; ({ const Value t18651[] = {TX(1287), ({ const Value t18652 = S37_15397; ({ const Value t18653[] = {Value(8.0), Value(14.0)}; invoke(t18652, NM(146), SITE(12071), t18653, uint32_t(2)); }); })}; invoke(t18650, NM(1066), SITE(12072), t18651, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18654 = a2_15403; ({ const Value t18655[] = {Value(1.0)}; invoke(t18654, NM(581), SITE(12073), t18655, uint32_t(1)); }); })});
co_return undefined;
}
Value w1186(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1186(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40478
Value w1201(const Call& c) { (void)c;     Value S37_15423 = c[0]; 
return ({ Obj* t18749 = object(3); copyInto(t18749, ({ const Value t18750 = S37_15423; ({ const Value t18751[] = {TX(996)}; invoke(t18750, NM(696), SITE(12129), t18751, uint32_t(1)); }); })); t18749->put(NM(823), Value(1.0)); t18749->put(NM(92), ({ const Value t18752 = S37_15423; ({ const Value t18753[] = {TX(1294), TX(1295)}; invoke(t18752, NM(1063), SITE(12130), t18753, uint32_t(2)); }); })); Value{t18749}; });
}
// function 40929
Value w1275(const Call& c) { (void)c;   const Value S37_15573 = c.fn->held_()[0];  Value a2_15575 = c[0]; Value i_15576 = c[1]; 
return ({ const Value t19707 = a2_15575; ({ const Value t19708[] = {add(Value((num(get(S37_15573, NM(7), SITE(12802))) - 1.0)), i_15576), get(S37_15573, NM(139), SITE(12803))}; invoke(t19707, NM(1062), SITE(12804), t19708, uint32_t(2)); }); });
}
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
// function 41289
static Sleeper g1340(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15711 = c[0]; 
Value l_15712 = ({ const Value t20534 = ({ const Value t20530 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t20531[] = {Value(0.0), ({ const Value t20532 = S37_15711; ({ const Value t20533[] = {Value(2.0), Value(3.0)}; invoke(t20532, NM(1063), SITE(13359), t20533, uint32_t(2)); }); })}; invoke(t20530, NM(232), SITE(13360), t20531, uint32_t(2)); }); }); ({ const Value t20535[] = {Value(function(w1341, "", 0, {S37_15711}, 2))}; invoke(t20534, NM(16), SITE(13361), t20535, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20536 = S37_15711; ({ Arr* t20537 = array(1); spread(t20537, ({ const Value t20538 = l_15712; ({ const Value t20539[] = {Value(function(w1342, "", 2, {S37_15711}, 2))}; invoke(t20538, NM(16), SITE(13362), t20539, uint32_t(1)); }); })); const Value t20537r = invoke(t20536, NM(300), SITE(13363), t20537->a, uint32_t(t20537->n)); keep(t20537); t20537r; }); })});
(void)({ const double t20540 = (-1.0); set(element(l_15712, 0.0), NM(145), Value(t20540), SITE(13364)); t20540; });
(void)({ const Value t20541 = S37_15711; ({ const Value t20542[] = {TX(1386), Value((-21.0)), element(l_15712, 0.0), Value(0.7)}; invoke(t20541, NM(1048), SITE(13365), t20542, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20543 = S37_15711; ({ Arr* t20544 = array(1); spread(t20544, ({ const Value t20545 = l_15712; ({ const Value t20546[] = {Value(function(w1343, "", 2, {S37_15711}, 2))}; invoke(t20545, NM(16), SITE(13366), t20546, uint32_t(1)); }); })); const Value t20544r = invoke(t20543, NM(300), SITE(13367), t20544->a, uint32_t(t20544->n)); keep(t20544); t20544r; }); })});
(void)({ const Value t20547 = S37_15711; ({ const Value t20548[] = {TX(1366), Value((-23.0)), element(l_15712, 0.0), Value(0.5)}; invoke(t20547, NM(1048), SITE(13368), t20548, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20549 = S37_15711; ({ Arr* t20550 = array(1); spread(t20550, ({ const Value t20551 = l_15712; ({ const Value t20552[] = {Value(function(w1344, "", 1, {}, 2))}; invoke(t20551, NM(16), SITE(13369), t20552, uint32_t(1)); }); })); const Value t20550r = invoke(t20549, NM(300), SITE(13370), t20550->a, uint32_t(t20550->n)); keep(t20550); t20550r; }); })});
co_return undefined;
}
Value w1340(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1340(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41648
static Sleeper g1389(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15822 = c[0]; 
Value r_15823 = ({ const Value t21327 = S37_15822; ({ const Value t21328[] = {TX(1245), TX(13)}; invoke(t21327, NM(1064), SITE(13860), t21328, uint32_t(2)); }); }); Value c2_15824 = ({ const Value t21329 = S37_15822; ({ const Value t21330[] = {TX(1042), TX(13)}; invoke(t21329, NM(1064), SITE(13861), t21330, uint32_t(2)); }); }); Value s2_15825 = ({ const Value t21331 = S37_15822; ({ const Value t21332[] = {TX(1219), TX(13)}; invoke(t21331, NM(1064), SITE(13862), t21332, uint32_t(2)); }); });
(void)({ const Value t21333 = TX(950); set(c2_15824, NM(58), t21333, SITE(13863)); t21333; });
(void)({ const Value t21334 = c2_15824; const Value t21336 = get(t21334, NM(7), SITE(13864)); const Value t21337 = add(t21336, Value(1.0)); set(t21334, NM(7), t21337, SITE(13865)); t21337; });
(void)(co_await Each{({ const Value t21338 = S37_15822; ({ const Value t21339[] = {({ const Value t21340 = r_15823; ({ const Value t21341[] = {Value((num(get(S37_15822, NM(7), SITE(13866))) - 1.2)), get(S37_15822, NM(139), SITE(13867))}; invoke(t21340, NM(1062), SITE(13868), t21341, uint32_t(2)); }); }), ({ const Value t21342 = c2_15824; ({ const Value t21343[] = {add(get(S37_15822, NM(7), SITE(13869)), Value(1.2)), get(S37_15822, NM(139), SITE(13870))}; invoke(t21342, NM(1062), SITE(13871), t21343, uint32_t(2)); }); }), ({ const Value t21344 = s2_15825; ({ const Value t21345[] = {add(get(S37_15822, NM(7), SITE(13872)), Value(2.1)), get(S37_15822, NM(139), SITE(13873))}; invoke(t21344, NM(1062), SITE(13874), t21345, uint32_t(2)); }); })}; invoke(t21338, NM(300), SITE(13875), t21339, uint32_t(3)); }); })});
(void)({ const double t21346 = 1.0; set(r_15823, NM(145), Value(t21346), SITE(13876)); t21346; });
(void)({ const double t21348 = ({ const double t21347 = (-1.0); set(s2_15825, NM(145), Value(t21347), SITE(13877)); t21347; }); set(c2_15824, NM(145), Value(t21348), SITE(13878)); t21348; });
{ double i_15826 = 0.0;
for (; (i_15826 < 3.0); (i_15826 = (i_15826 + 1.0))) {
{
(void)({ const Value t21350 = S37_15822; ({ const Value t21351[] = {({ const Value t21352 = c2_15824; ({ const Value t21353[] = {TX(946), Value(9.0), made(SHAPE(140), {TX(950)})}; invoke(t21352, NM(1066), SITE(13879), t21353, uint32_t(3)); }); })}; invoke(t21350, NM(343), SITE(13880), t21351, uint32_t(1)); }); });
(void)({ const Value t21354 = S37_15822; ({ const Value t21355[] = {({ const Value t21356 = s2_15825; ({ const Value t21357[] = {TX(1252), Value(9.0)}; invoke(t21356, NM(1066), SITE(13881), t21357, uint32_t(2)); }); })}; invoke(t21354, NM(343), SITE(13882), t21355, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21358 = r_15823; ({ const Value t21359[] = {TX(1061), Value(6.0), made(SHAPE(140), {TX(1326)})}; invoke(t21358, NM(1066), SITE(13883), t21359, uint32_t(3)); }); })});
if ((i_15826 < 2.0)) {
{
Value p_15827 = ({ const Value t21360 = S37_15822; ({ const Value t21361[] = {TX(1008), ({ const Value t21362 = S37_15822; ({ const Value t21363[] = {TX(13), TX(9)}; invoke(t21362, NM(1063), SITE(13884), t21363, uint32_t(2)); }); })}; invoke(t21360, NM(1064), SITE(13885), t21361, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21364 = p_15827; ({ const Value t21365[] = {add(get(S37_15822, NM(7), SITE(13886)), Value(0.1)), get(S37_15822, NM(139), SITE(13887)), made(SHAPE(229), {Value(1.8)})}; invoke(t21364, NM(1062), SITE(13888), t21365, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21366 = p_15827; ({ const Value t21367[] = {TX(1291), Value(2.0), made(SHAPE(231), {Value(1.0)})}; invoke(t21366, NM(1066), SITE(13889), t21367, uint32_t(3)); }); })});
(void)({ const Value t21368 = S37_15822; ({ const Value t21369[] = {TX(1384), Value((-16.0)), r_15823}; invoke(t21368, NM(1048), SITE(13890), t21369, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21370 = S37_15822; ({ const Value t21371[] = {({ const Value t21372 = r_15823; ({ const Value t21373[] = {TX(1256), Value(2.4)}; invoke(t21372, NM(1066), SITE(13891), t21373, uint32_t(2)); }); }), ({ const Value t21374 = c2_15824; ({ const Value t21375[] = {TX(1259), Value(2.0)}; invoke(t21374, NM(1066), SITE(13892), t21375, uint32_t(2)); }); })}; invoke(t21370, NM(300), SITE(13893), t21371, uint32_t(2)); }); })});
(void)({ const Value t21376 = S37_15822; ({ const Value t21377[] = {({ const Value t21378 = p_15827; invoke(t21378, NM(581), SITE(13894), nullptr, uint32_t(0)); })}; invoke(t21376, NM(343), SITE(13895), t21377, uint32_t(1)); }); });
}
}
}
} }
(void)(co_await Each{({ const Value t21379 = S37_15822; ({ const Value t21380[] = {({ const Value t21381 = r_15823; ({ const Value t21382[] = {TX(1138), Value(2.0)}; invoke(t21381, NM(1066), SITE(13896), t21382, uint32_t(2)); }); }), ({ const Value t21383 = c2_15824; ({ const Value t21384[] = {TX(1138), Value(2.0)}; invoke(t21383, NM(1066), SITE(13897), t21384, uint32_t(2)); }); }), ({ const Value t21385 = s2_15825; ({ const Value t21386[] = {TX(1306), Value(2.0)}; invoke(t21385, NM(1066), SITE(13898), t21386, uint32_t(2)); }); })}; invoke(t21379, NM(300), SITE(13899), t21380, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21387 = S37_15822; ({ const Value t21388[] = {({ const Value t21389 = r_15823; ({ const Value t21390[] = {Value((-1.0))}; invoke(t21389, NM(581), SITE(13900), t21390, uint32_t(1)); }); }), ({ const Value t21391 = c2_15824; ({ const Value t21392[] = {Value(1.0)}; invoke(t21391, NM(581), SITE(13901), t21392, uint32_t(1)); }); }), ({ const Value t21393 = s2_15825; ({ const Value t21394[] = {Value(1.0)}; invoke(t21393, NM(581), SITE(13902), t21394, uint32_t(1)); }); })}; invoke(t21387, NM(300), SITE(13903), t21388, uint32_t(3)); }); })});
co_return undefined;
}
Value w1389(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1389(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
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
// each 42751
static Sleeper g1506(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16091 = c[0]; Value l_16092 = c[1]; 
Value a2_16093 = ({ const Value t23532 = S37_16091; ({ const Value t23533[] = {l_16092}; invoke(t23532, NM(1063), SITE(15376), t23533, uint32_t(1)); }); });
(void)({ const Value t23534 = S37_16091; ({ const Value t23535[] = {TX(1384), Value((-26.0)), a2_16093}; invoke(t23534, NM(1048), SITE(15377), t23535, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23536 = a2_16093; ({ const Value t23537[] = {TX(1342), Value(2.0)}; invoke(t23536, NM(1066), SITE(15378), t23537, uint32_t(2)); }); })});
co_return undefined;
}
Value w1506(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1506(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43685
Value w1620(const Call& c) { Globals& G = *now_; (void)c;     Value a2_16428 = c[0]; 
return ({ const Value t25621 = a2_16428; ({ const Value t25622[] = {Value((-1.0)), G.slow2_1487}; invoke(t25621, NM(581), SITE(16716), t25622, uint32_t(2)); }); });
}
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
// function 45487
static Sleeper g1705(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_16698 = c[0]; 
const Value t27231 = listOf(({ const Value t27230[] = {S37_16698, TX(1042), Value(2.0)}; call(G.group5_1506, undefined, t27230, uint32_t(3)); })); Value a2_16699 = element(t27231, 0.0); Value b_16700 = element(t27231, 1.0);
(void)(co_await Each{({ const Value t27232 = S37_16698; ({ const Value t27233[] = {({ const Value t27234 = a2_16699; ({ const Value t27235[] = {Value((num(get(S37_16698, NM(7), SITE(17786))) - 1.2)), get(S37_16698, NM(139), SITE(17787))}; invoke(t27234, NM(1062), SITE(17788), t27235, uint32_t(2)); }); }), ({ const Value t27236 = b_16700; ({ const Value t27237[] = {add(get(S37_16698, NM(7), SITE(17789)), Value(1.2)), get(S37_16698, NM(139), SITE(17790))}; invoke(t27236, NM(1062), SITE(17791), t27237, uint32_t(2)); }); })}; invoke(t27232, NM(300), SITE(17792), t27233, uint32_t(2)); }); })});
(void)({ const double t27238 = 1.0; set(a2_16699, NM(145), Value(t27238), SITE(17793)); t27238; });
(void)({ const double t27239 = (-1.0); set(b_16700, NM(145), Value(t27239), SITE(17794)); t27239; });
Value q2_16701 = ({ const Value t27240 = S37_16698; ({ const Value t27241[] = {TX(1277), add(get(a2_16699, NM(7), SITE(17795)), Value(0.3)), get(S37_16698, NM(139), SITE(17796)), made(SHAPE(294), {Value(1.0)})}; invoke(t27240, NM(684), SITE(17797), t27241, uint32_t(4)); }); });
Value from3_16702 = a2_16699; Value to2_16703 = b_16700;
{ double i_16704 = 0.0;
for (; ({ double t27245 = i_16704; less(Value(t27245), ({ const Value t27243 = S37_16698; ({ const Value t27244[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t27243, NM(1063), SITE(17798), t27244, uint32_t(3)); }); }), 0); }); (i_16704 = (i_16704 + 1.0))) {
{
(void)(co_await Each{({ const Value t27246 = from3_16702; ({ const Value t27247[] = {TX(1267), Value(0.5)}; invoke(t27246, NM(1066), SITE(17799), t27247, uint32_t(2)); }); })});
Value x02_16705 = get(q2_16701, NM(7), SITE(17800)); double x12_16706 = ({ Value t27248 = get(to2_16703, NM(7), SITE(17801)); (num(t27248) - (0.3 * num(get(from3_16702, NM(145), SITE(17802))))); }); double T5_16707 = 5.4;
double t_16708 = 0.0;
(void)({ const Value t27249 = S37_16698; ({ const Value t27250[] = {({ const Value t27251 = to2_16703; ({ const Value t27252[] = {TX(1006), Value((T5_16707 - 0.5))}; invoke(t27251, NM(1066), SITE(17803), t27252, uint32_t(2)); }); })}; invoke(t27249, NM(343), SITE(17804), t27250, uint32_t(1)); }); });
while ((t_16708 < 1.0)) {
{
(void)(t_16708 = Jmin(1.0, ({ double t27253 = t_16708; (t27253 + (num((co_await Rest{undefined})) / T5_16707)); })));
(void)({ const Value t27255 = add(x02_16705, Value(({ double t27254 = (x12_16706 - num(x02_16705)); (t27254 * t_16708); }))); set(q2_16701, NM(7), t27255, SITE(17805)); t27255; });
(void)({ const double t27257 = (1.0 + ({ double t27256 = ((((1.62 / 2.0) * T5_16707) * T5_16707) * t_16708); (t27256 * (1.0 - t_16708)); })); set(q2_16701, NM(664), Value(t27257), SITE(17806)); t27257; });
}
}
(void)(co_await Each{({ const Value t27258 = to2_16703; ({ const Value t27259[] = {TX(1364), Value(0.6)}; invoke(t27258, NM(1066), SITE(17807), t27259, uint32_t(2)); }); })});
(void)({ const Value t27260 = listed({to2_16703, from3_16702}); const Value t27261 = listOf(t27260); from3_16702 = element(t27261, 0.0); to2_16703 = element(t27261, 1.0); t27260; });
}
} }
(void)({ const bool t27262 = true; set(q2_16701, NM(1070), Value(t27262), SITE(17808)); t27262; });
(void)(co_await Each{({ const Value t27263 = S37_16698; ({ const Value t27264[] = {({ const Value t27265 = a2_16699; ({ const Value t27266[] = {Value(1.0)}; invoke(t27265, NM(581), SITE(17809), t27266, uint32_t(1)); }); }), ({ const Value t27267 = b_16700; ({ const Value t27268[] = {Value(1.0)}; invoke(t27267, NM(581), SITE(17810), t27268, uint32_t(1)); }); })}; invoke(t27263, NM(300), SITE(17811), t27264, uint32_t(2)); }); })});
co_return undefined;
}
Value w1705(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1705(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 51273
Value w1827(const Call& c) { (void)c;   const Value z_17972 = c.fn->held_()[0]; const Value f3_17865 = c.fn->held_()[1]; const Value dz_17866 = c.fn->held_()[2]; const Value r_17967 = c.fn->held_()[3]; const double id_17991 = num(c.fn->held_()[4]); const double seed2_17992 = num(c.fn->held_()[5]); const Value stay_17879 = c.fn->held_()[6]; const Value X_17989 = c.fn->held_()[7]; const double m3_17973 = num(c.fn->held_()[8]); const Value carX_17872 = c.fn->held_()[9]; const double at15_17986 = num(c.fn->held_()[10]); const double dr_17977 = num(c.fn->held_()[11]); const Value s2_17867 = c.fn->held_()[12]; const double come_17990 = num(c.fn->held_()[13]); const Value yh_17864 = c.fn->held_()[14]; const Value box10_17861 = c.fn->held_()[15]; const double soon2_17884 = num(c.fn->held_()[16]); const Value right_17862 = c.fn->held_()[17]; const Value here3_17870 = c.fn->held_()[18]; const double clear2_17877 = num(c.fn->held_()[19]); const Value L3_17860 = c.fn->held_()[20]; const Value H6_17873 = c.fn->held_()[21]; const Value K_17858 = c.fn->held_()[22]; const Value cx_17875 = c.fn->held_()[23]; const Value rain2_17878 = c.fn->held_()[24]; Box* SPOT2_17893 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* drawn2_17888 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value time_17869 = c.fn->held_()[27]; const Value c2_17859 = c.fn->held_()[28];  Value q2_18009 = c[0]; Value n3_18010 = c[1]; 
if (less(element(q2_18009, 2.0), Value(0.0), 1)) {
(void)f1826(q2_18009, n3_18010, z_17972, f3_17865, dz_17866, r_17967, id_17991, seed2_17992, stay_17879, X_17989, m3_17973, carX_17872, at15_17986, dr_17977, s2_17867, come_17990, yh_17864, box10_17861, soon2_17884, right_17862, here3_17870, clear2_17877, L3_17860, H6_17873, K_17858, cx_17875, rain2_17878, SPOT2_17893, drawn2_17888, time_17869, c2_17859);
}
return undefined;
}
// function 52147
Value w1852(const Call& c) { Globals& G = *now_; (void)c;   const Value world_18216 = c.fn->held_()[0]; const double day17_18219 = num(c.fn->held_()[1]);  Value l_18225 = c[0]; 
(void)({ const Value t30255 = G.SUNS_1729; ({ const Value t30256[] = {world_18216, made(SHAPE(354), {Value(day17_18219), l_18225})}; invoke(t30255, NM(200), SITE(19859), t30256, uint32_t(2)); }); });
return l_18225;
}
// function 56086
Value w1939(const Call& c) { Globals& G = *now_; (void)c;   const Value near13_18827 = c.fn->held_()[0]; const Value world_18813 = c.fn->held_()[1];  Value X_18843 = c[0]; 
return Value(({ Value t31667 = f1934(X_18843, world_18813); (num(t31667) - G.OURS_265); }));
}
// trace3 56139
Value f1947(Value m3_18887, double s0_18888, Value c2_18810, Value PX_18811, Value PY_18812, Value H6_18820) { if (missing(s0_18888)) s0_18888 = 0.0; 
return ({ const Value t31693 = get(m3_18887, NM(254), SITE(20684)); ({ const Value t31694[] = {Value(function(w1948, "", 2, {m3_18887, Value(s0_18888), c2_18810, PX_18811, PY_18812, H6_18820}, 2))}; invoke(t31693, NM(21), SITE(20685), t31694, uint32_t(1)); }); });
}
// along3 61099
Value f2256(Value a2_21563, Value b_21564, Value d_21565) { 
Value l_21566 = listed({a2_21563});
{ double i_21567 = (std::floor((num(a2_21563) / num(d_21565))) + 1.0);
for (; ({ double t38272 = (i_21567 * num(d_21565)); (t38272 < (num(b_21564) - 0.01)); }); (i_21567 = (i_21567 + 1.0))) {
if (({ double t38273 = (i_21567 * num(d_21565)); less(Value(t38273), add(a2_21563, Value(0.01)), 1); })) {
(void)({ const Value t38274 = l_21566; ({ const Value t38275[] = {Value((i_21567 * num(d_21565)))}; invoke(t38274, NM(2), SITE(24470), t38275, uint32_t(1)); }); });
}
} }
(void)({ const Value t38276 = l_21566; ({ const Value t38277[] = {b_21564}; invoke(t38276, NM(2), SITE(24471), t38277, uint32_t(1)); }); });
return l_21566;
}
Value w2256(const Call& c) { (void)c;  return Value(f2256(c[0], c[1], c[2])); }
// top3 61106
double f2259(Value X_21585, Value q2_21568, Value world_19902) { Globals& G = *now_; 
return (({ double t38447 = ({ Value t38446 = get(q2_21568, NM(455), SITE(24583)); (num(t38446) * num(({ const Value t38444[] = {Value(({ double t38445 = (num(X_21585) - num(get(q2_21568, NM(126), SITE(24584)))); Jmin(t38445, (num(get(q2_21568, NM(127), SITE(24585))) - num(X_21585))); })), Value(0.0), Value(26.0)}; call(G.ease_259, undefined, t38444, uint32_t(3)); }))); }); (t38447 * (1.0 + (0.3 * f2258(X_21585, MISSING, world_19902)))); }) + 0.15);
}
Value w2259(const Call& c) { (void)c; const Value q2_21568 = c.fn->held_()[0]; const Value world_19902 = c.fn->held_()[1]; return Value(f2259(c[0], q2_21568, world_19902)); }
// guards 61463
Value f2272(Value world_19902, Box* land2_19918, Box* X02_20035, Box* X12_20036, Value rail3_20134, Box* f3_19921, Box* dz_19913, Box* smear_20001, Box* PX_19936, Box* PY_19937, Box* c2_19900, Box* along3_20118, Box* L3_19957, Box* pale2_19995, Box* carX_19931, Box* s2_19923, Box* yh_19933, Box* H0_19930) { 
Value zf_21655 = Value(function(w2273, "zf", 1, {world_19902}, 2));
for (Walk t38544(({ const Value t38545 = get(land2_19918->v, NM(115), SITE(24637)); ({ const Value t38546[] = {Value((num(X02_20035->v) - 20.0)), add(X12_20036->v, Value(20.0)), Value((-1.0))}; invoke(t38545, NM(1488), SITE(24638), t38546, uint32_t(3)); }); })); t38544.next();) { Value g_21658 = t38544.now();
if (truthy(get(g_21658, NM(57), SITE(24639)))) { (void)f2274(g_21658, zf_21655, X02_20035, X12_20036, f3_19921, dz_19913, smear_20001, PX_19936, PY_19937, world_19902, c2_19900, along3_20118, L3_19957, carX_19931, s2_19923, yh_19933, H0_19930);
 } else { (void)({ Value t38547 = get(g_21658, NM(126), SITE(24640)); Value t38548 = get(g_21658, NM(127), SITE(24641)); f2286(t38547, t38548, zf_21655, Value(0.75), Value(1.0), get(g_21658, NM(664), SITE(24642)), X02_20035, X12_20036, f3_19921, dz_19913, c2_19900, along3_20118, PX_19936, PY_19937, world_19902, L3_19957, pale2_19995, smear_20001, carX_19931, s2_19923, yh_19933, H0_19930); });
 }
}
return undefined;
}
// touch2 62076
Value f2325(Value X_22009, Value x_22010, Value aside6_22011, Value world_19902, Box* L3_19957, Box* facing_19944, Box* sunX_19942, Box* w_19905, Box* near13_20044) { Globals& G = *now_; if (missing(aside6_22011)) aside6_22011 = Value(0.0); 
double kin5_22012 = f25(world_19902, X_22009);
if ((kin5_22012 > 0.45)) {
return ({ const Value t39520[] = {Value(0.0), Value(1.0), Value((0.45 * num(({ const Value t39521[] = {Value(kin5_22012), Value(0.45), Value(0.9)}; call(G.ease_259, undefined, t39521, uint32_t(3)); })))), TX(1930)}; call(G.from_876, undefined, t39520, uint32_t(4)); });
}
Value best2_22013 = ((less(get(L3_19957->v, NM(1363), SITE(25235)), Value(0.05), 1) && less(facing_19944->v, Value(0.05), 1)) ? ({ const Value t39522[] = {({ const Value t39523[] = {Value(({ double t39524 = (num(sunX_19942->v) - num(x_22010)); (t39524 / (num(w_19905->v) * 0.3)); })), Value((-1.6)), Value(1.6)}; call(G.clamp4_256, undefined, t39523, uint32_t(3)); }), Value(0.6), Value(((0.8 * num(get(L3_19957->v, NM(1363), SITE(25233)))) * num(facing_19944->v))), ({ const Value t39525[] = {get(L3_19957->v, NM(262), SITE(25234))}; call(G.hexOf2_1958, undefined, t39525, uint32_t(1)); })}; call(G.from_876, undefined, t39522, uint32_t(4)); }) : null);
for (Walk t39526(near13_20044->v); t39526.next();) { Value t_22014 = t39526.now();
if ((((equal(get(t_22014, NM(57), SITE(25236)), TX(61)) && !truthy(get(t_22014, NM(125), SITE(25237)))) && less(X_22009, get(t_22014, NM(78), SITE(25238)), 1)) && less(X_22009, get(t_22014, NM(76), SITE(25239)), 0))) {
{
double N8_22015 = Jround((num(X_22009) / 35.0)); Value on13_22016 = ((less(Value((N8_22015 * 35.0)), add(get(t_22014, NM(78), SITE(25241)), Value(20.0)), 1) && ((N8_22015 * 35.0) < (num(get(t_22014, NM(76), SITE(25242))) - 20.0))) ? ({ const Value t39527[] = {L3_19957->v, ({ const Value t39528[] = {get(world_19902, NM(137), SITE(25240)), Value(1400.0), Value(N8_22015)}; call(G.hash_260, undefined, t39528, uint32_t(3)); })}; call(G.street_1935, undefined, t39527, uint32_t(2)); }) : Value(0.0)); double d_22017 = ((N8_22015 * 35.0) - num(X_22009)); double k2_22018 = ({ double t39531 = ({ double t39529 = (0.8 * num(on13_22016)); (t39529 * num(get(L3_19957->v, NM(224), SITE(25243)))); }); (t39531 * (1.0 - num(({ const Value t39530[] = {Value(std::fabs(d_22017)), Value(5.0), Value(17.0)}; call(G.ease_259, undefined, t39530, uint32_t(3)); })))); });
if (less(Value(k2_22018), ({ const Value t39535 = ({ Value t39533; t39533 = ({ const Value t39534 = best2_22013; if (t39534.none()) goto L39532; get(t39534, NM(164), SITE(25244)); }); L39532: t39533; }); truthy(t39535) ? t39535 : Value(0.04); }), 1)) {
(void)(best2_22013 = ({ const Value t39536[] = {Value(d_22017), Value(7.0), Value(k2_22018), ({ const Value t39537[] = {G.WARM10_1971}; call(G.hexOf2_1958, undefined, t39537, uint32_t(1)); })}; call(G.from_876, undefined, t39536, uint32_t(4)); }));
}
}
}
}
if ((less(aside6_22011, Value(2.0), 1) && less(get(L3_19957->v, NM(224), SITE(25245)), Value(0.05), 1))) {
{
for (Walk t39538(near13_20044->v); t39538.next();) { Value t_22019 = t39538.now();
if (equal(get(t_22019, NM(57), SITE(25246)), TX(41))) {
{
double k2_22020 = ({ double t39542 = ({ double t39540 = (0.75 * num(get(L3_19957->v, NM(224), SITE(25247)))); (t39540 * num(({ const Value t39539[] = {aside6_22011, Value(2.0), Value(9.0)}; call(G.ease_259, undefined, t39539, uint32_t(3)); }))); }); (t39542 * (1.0 - num(({ const Value t39541[] = {Value(std::fabs((num(X_22009) - num(get(t_22019, NM(78), SITE(25248)))))), Value(14.0), Value(30.0)}; call(G.ease_259, undefined, t39541, uint32_t(3)); })))); });
if (less(Value(k2_22020), ({ const Value t39546 = ({ Value t39544; t39544 = ({ const Value t39545 = best2_22013; if (t39545.none()) goto L39543; get(t39545, NM(164), SITE(25249)); }); L39543: t39544; }); truthy(t39546) ? t39546 : Value(0.04); }), 1)) {
(void)(best2_22013 = ({ const Value t39547[] = {Value((num(get(t_22019, NM(78), SITE(25250))) - num(X_22009))), Value(9.0), Value(k2_22020), TX(1931)}; call(G.from_876, undefined, t39547, uint32_t(4)); }));
}
}
}
}
}
}
return best2_22013;
}
// function 62318
Value w2352(const Call& c) { (void)c;     Value v2_22164 = c[0]; 
return Value((num(v2_22164) * 0.97));
}
// airy2 58324
double f2383(Value z_22358, Value st4_19903, Box* here3_19928) { 
return (truthy(get(st4_19903, NM(1379), SITE(25690))) ? 0.0 : (1.0 - std::exp(({ double t40320 = ((-3.912) * num(z_22358)); (t40320 / num(get(here3_19928->v, NM(205), SITE(25689)))); }))));
}
Value w2383(const Call& c) { (void)c; const Value st4_19903 = c.fn->held_()[0]; Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2383(c[0], st4_19903, here3_19928)); }
// inTown2 61773
Value f2464(Value X_22741, Box* near13_20044) { 
return ({ const Value t40720 = near13_20044->v; ({ const Value t40721[] = {Value(function(w2465, "", 1, {X_22741}, 2))}; invoke(t40720, NM(56), SITE(25922), t40721, uint32_t(1)); }); });
}
// r 65981
Value f2549(double n4_23208, Value o_23183) { Globals& G = *now_; 
return ({ const Value t41779[] = {get(o_23183, NM(137), SITE(26739)), Value(n4_23208)}; call(G.hash_260, undefined, t41779, uint32_t(2)); });
}
// y 67746
Value f2617(Value X_23687, Value zz_23688, Value K_23662, Value land2_23670) { 
return ({ const Value t42739 = K_23662; ({ const Value t42740[] = {(less(zz_23688, Value(60.0), 0) ? ({ const Value t42741 = get(K_23662, NM(150), SITE(27303)); ({ const Value t42742[] = {X_23687}; invoke(t42741, NM(42), SITE(27304), t42742, uint32_t(1)); }); }) : ({ const Value t42743 = land2_23670; ({ const Value t42744[] = {X_23687, zz_23688}; invoke(t42743, NM(54), SITE(27305), t42744, uint32_t(2)); }); })), zz_23688}; invoke(t42739, NM(324), SITE(27306), t42740, uint32_t(2)); }); });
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
// function 73009
Value w2740(const Call& c) { (void)c;   const Value K_24481 = c.fn->held_()[0];  Value X_24508 = c[0]; 
return listed({Value((num(X_24508) - num(get(K_24481, NM(78), SITE(28400))))), Value(({ double t44505 = f2738(X_24508, K_24481); (t44505 + f2736(X_24508, K_24481)); }))});
}
// function 75388
Value w2787(const Call& c) { Globals& G = *now_; (void)c;   const Value K_24791 = c.fn->held_()[0]; const Value P15_24813 = c.fn->held_()[1]; const double X_24810 = num(c.fn->held_()[2]); const double z_24802 = num(c.fn->held_()[3]); Box* i_24809 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
(void)({ const Value t45183 = get(K_24791, NM(160), SITE(28768)); invoke(t45183, NM(35), SITE(28769), nullptr, uint32_t(0)); });
(void)({ const Value t45184 = get(K_24791, NM(160), SITE(28770)); ({ const Value t45185[] = {Value(0.0), Value(({ Value t45189 = ({ const Value t45186 = P15_24813; ({ const Value t45187[] = {Value(0.0)}; invoke(t45186, NM(271), SITE(28771), t45187, uint32_t(1)); }); }); (num(t45189) - num(({ const Value t45188[] = {K_24791, Value((X_24810 + 6.0)), Value((z_24802 - 1.0))}; call(G.floor5_2429, undefined, t45188, uint32_t(3)); }))); }))}; invoke(t45184, NM(201), SITE(28772), t45185, uint32_t(2)); }); });
{ double j_24816 = 0.0;
for (; (j_24816 < 3.0); (j_24816 = (j_24816 + 1.0))) {
(void)({ const Value t45191 = K_24791; ({ const Value t45192[] = {Value(((X_24810 + 4.0) + (j_24816 * 1.7))), Value((z_24802 - 1.0)), ({ Obj* t45193 = object(4); copyInto(t45193, ({ const Value t45194 = K_24791; ({ const Value t45195[] = {({ Value t45196 = i_24809->v; add(t45196, Value(j_24816)); })}; invoke(t45194, NM(379), SITE(28773), t45195, uint32_t(1)); }); })); t45193->put(NM(144), TX(1197)); t45193->put(NM(718), TX(1261)); t45193->put(NM(145), Value((truthy(j_24816) ? (-1.0) : 1.0))); Value{t45193}; })}; invoke(t45191, NM(157), SITE(28774), t45192, uint32_t(3)); }); });
} }
(void)({ const Value t45197 = get(K_24791, NM(160), SITE(28775)); invoke(t45197, NM(40), SITE(28776), nullptr, uint32_t(0)); });
return undefined;
}
// paint_ 75612
Value f2810(Value a3_25028, Value b_25029, Value dX_25004, Value c2_25006, Value X02_25003, Value M7_25002, Value PX_25010, Value A3_25000, Value K_24999, Value css12_25007, Value mixc17_25008, Value base10_25015, Value L3_25009, Value sd_25017, Value PY_25011, Value world_25012) { Globals& G = *now_; 
double n3_25030 = Jmax(2.0, std::ceil(((num(b_25029) - num(a3_25028)) / num(dX_25004))));
(void)({ const Value t45660 = c2_25006; invoke(t45660, NM(180), SITE(29093), nullptr, uint32_t(0)); });
{ double i_25031 = 0.0;
for (; (i_25031 <= n3_25030); (i_25031 = (i_25031 + 1.0))) {
{
Value X_25032 = ({ const Value t45662[] = {a3_25028, b_25029, Value((i_25031 / n3_25030))}; call(G.mix3_257, undefined, t45662, uint32_t(3)); }); double k_25033 = double(i32(num(({ const Value t45663[] = {Value(((num(X_25032) - num(X02_25003)) / num(dX_25004))), Value(0.0), M7_25002}; call(G.clamp4_256, undefined, t45663, uint32_t(3)); }))) | i32(0.0));
(void)({ const Value t45664 = c2_25006; ({ const Value t45665[] = {({ const Value t45666[] = {X_25032, element(A3_25000, k_25033)}; call(PX_25010, undefined, t45666, uint32_t(2)); }), f2809(X_25032, element(A3_25000, k_25033), PY_25011, world_25012)}; invoke(t45664, NM(186), SITE(29094), t45665, uint32_t(2)); }); });
}
} }
{ double i_25034 = n3_25030;
for (; (i_25034 >= 0.0); (i_25034 = (i_25034 - 1.0))) {
{
Value X_25035 = ({ const Value t45668[] = {a3_25028, b_25029, Value((i_25034 / n3_25030))}; call(G.mix3_257, undefined, t45668, uint32_t(3)); });
(void)({ const Value t45669 = c2_25006; ({ const Value t45670[] = {({ const Value t45671[] = {X_25035, Value((truthy(get(K_24999, NM(1510), SITE(29095))) ? 24.6 : 24.6))}; call(PX_25010, undefined, t45671, uint32_t(2)); }), f2809(X_25035, Value(24.6), PY_25011, world_25012)}; invoke(t45669, NM(186), SITE(29096), t45670, uint32_t(2)); }); });
}
} }
(void)({ const Value t45672 = c2_25006; invoke(t45672, NM(185), SITE(29097), nullptr, uint32_t(0)); });
(void)({ const Value t45677 = ({ const Value t45673[] = {({ const Value t45674[] = {base10_25015, ({ const Value t45675 = L3_25009; ({ const Value t45676[] = {listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t45675, NM(297), SITE(29098), t45676, uint32_t(1)); }); }), Value(0.34)}; call(mixc17_25008, undefined, t45674, uint32_t(3)); })}; call(css12_25007, undefined, t45673, uint32_t(1)); }); set(c2_25006, NM(27), t45677, SITE(29099)); t45677; });
(void)({ const Value t45678 = c2_25006; invoke(t45678, NM(182), SITE(29100), nullptr, uint32_t(0)); });
for (Walk t45679(listed({Value(27.1), Value(29.0), Value(32.8), Value(34.6)})); t45679.next();) { Value z_25036 = t45679.now();
{
(void)({ const Value t45680 = c2_25006; invoke(t45680, NM(180), SITE(29101), nullptr, uint32_t(0)); });
{ double i_25037 = 0.0;
for (; (i_25037 <= n3_25030); (i_25037 = (i_25037 + 1.0))) {
{
Value X_25038 = ({ const Value t45682[] = {a3_25028, b_25029, Value((i_25037 / n3_25030))}; call(G.mix3_257, undefined, t45682, uint32_t(3)); });
(void)({ const Value t45683 = c2_25006; ({ const Value t45684[] = {({ const Value t45685[] = {X_25038, add(z_25036, Value((0.25 * num(({ const Value t45686[] = {sd_25017, Value(1830.0), Value((num(X_25038) / 40.0))}; call(G.noise_261, undefined, t45686, uint32_t(3)); })))))}; call(PX_25010, undefined, t45685, uint32_t(2)); }), f2809(X_25038, z_25036, PY_25011, world_25012)}; invoke(t45683, NM(186), SITE(29102), t45684, uint32_t(2)); }); });
}
} }
(void)({ const Value t45689 = ({ const Value t45687[] = {({ const Value t45688[] = {base10_25015, G.BLACK9_2426, Value(0.3)}; call(mixc17_25008, undefined, t45688, uint32_t(3)); }), Value(0.3)}; call(css12_25007, undefined, t45687, uint32_t(2)); }); set(c2_25006, NM(179), t45689, SITE(29103)); t45689; });
(void)({ const double t45690 = (less(z_25036, Value(30.0), 0) ? 5.0 : 3.5); set(c2_25006, NM(183), Value(t45690), SITE(29104)); t45690; });
(void)({ const Value t45691 = c2_25006; invoke(t45691, NM(184), SITE(29105), nullptr, uint32_t(0)); });
}
}
if (((num(get(K_24999, NM(398), SITE(29106))) * 8.0) < 9.0)) {
{
(void)({ const Value t45694 = ({ const Value t45692[] = {({ const Value t45693[] = {base10_25015, G.WHITE11_2424, Value(0.35)}; call(mixc17_25008, undefined, t45693, uint32_t(3)); }), Value(0.5)}; call(css12_25007, undefined, t45692, uint32_t(2)); }); set(c2_25006, NM(27), t45694, SITE(29107)); t45694; });
{ double X_25039 = (std::ceil((num(a3_25028) / 1.5)) * 1.5);
for (; less(Value(X_25039), b_25029, 0); (void)(X_25039 = (X_25039 + 1.5))) {
{
Value h4_25040 = ({ const Value t45696[] = {sd_25017, Value(1831.0), Value(Jround((X_25039 / 1.5)))}; call(G.hash_260, undefined, t45696, uint32_t(3)); }); double z_25041 = (25.0 + (11.0 * num(h4_25040)));
(void)({ const Value t45697 = c2_25006; ({ const Value t45698[] = {({ const Value t45699[] = {Value(X_25039), Value(z_25041)}; call(PX_25010, undefined, t45699, uint32_t(2)); }), Value((num(f2809(Value(X_25039), Value(z_25041), PY_25011, world_25012)) - 0.6)), Value(1.4), Value(1.0)}; invoke(t45697, NM(46), SITE(29108), t45698, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// function 75876
Value w2813(const Call& c) { (void)c;   const Value K_25066 = c.fn->held_()[0]; const Value z_25068 = c.fn->held_()[1];  Value q2_25081 = c[0]; 
return ({ const Value t45732 = K_25066; ({ const Value t45733[] = {({ const Value t45734 = K_25066; ({ const Value t45735[] = {({ const Value t45736 = K_25066; ({ const Value t45737[] = {z_25068, ({ const Value t45738 = get(K_25066, NM(192), SITE(29133)); ({ const Value t45739[] = {q2_25081}; invoke(t45738, NM(297), SITE(29134), t45739, uint32_t(1)); }); })}; invoke(t45736, NM(313), SITE(29135), t45737, uint32_t(2)); }); }), get(get(K_25066, NM(192), SITE(29136)), NM(79), SITE(29137)), Value((0.15 + (0.4 * (1.0 - num(get(get(K_25066, NM(192), SITE(29138)), NM(293), SITE(29139)))))))}; invoke(t45734, NM(264), SITE(29140), t45735, uint32_t(3)); }); })}; invoke(t45732, NM(263), SITE(29141), t45733, uint32_t(1)); }); });
}
// at15 76915
Value f2856(double a2_25359, double v_25360, Value l1_25344, Value r12_25345, Value l2_25346, Value r22_25347, Value ya_25348, Value yb_25349, Value yc_25350, Value yd_25351) { Globals& G = *now_; 
return listed({({ const Value t46265[] = {({ const Value t46266[] = {l1_25344, r12_25345, Value(a2_25359)}; call(G.mix3_257, undefined, t46266, uint32_t(3)); }), ({ const Value t46267[] = {l2_25346, r22_25347, Value(a2_25359)}; call(G.mix3_257, undefined, t46267, uint32_t(3)); }), Value(v_25360)}; call(G.mix3_257, undefined, t46265, uint32_t(3)); }), ({ const Value t46268[] = {({ const Value t46269[] = {ya_25348, yb_25349, Value(a2_25359)}; call(G.mix3_257, undefined, t46269, uint32_t(3)); }), ({ const Value t46270[] = {yc_25350, yd_25351, Value(a2_25359)}; call(G.mix3_257, undefined, t46270, uint32_t(3)); }), Value(v_25360)}; call(G.mix3_257, undefined, t46268, uint32_t(3)); })});
}
// clayhouse 81405
Value f3025(Value K_26856, Value P15_26857, Value r_26858, Value mat5_26859, Value i_26860, Value W9_26861, Value X_26862) { Globals& G = *now_; 
if (less(({ const Value t49474[] = {Value(1.0)}; call(r_26858, undefined, t49474, uint32_t(1)); }), Value(0.9), 1)) {
{
(void)({ Value t49479 = (less(({ const Value t49475[] = {Value(2.0)}; call(r_26858, undefined, t49475, uint32_t(1)); }), Value(0.5), 0) ? TX(2112) : TX(2060)); Value t49480 = add(X_26862, Value(4.0)); double t49481 = (6.0 + (2.0 * num(({ const Value t49476[] = {Value(3.0)}; call(r_26858, undefined, t49476, uint32_t(1)); })))); double t49482 = double(i32(num(i_26860)) & i32(15.0)); Value t49483 = ({ 0.0; undefined; }); f2757(K_26856, t49479, t49480, Value(61.0), Value(t49481), Value(t49482), mat5_26859, t49483, ({ const Value t49477 = P15_26857; ({ const Value t49478[] = {Value(0.0)}; invoke(t49477, NM(271), SITE(31221), t49478, uint32_t(1)); }); })); });
return undefined;
}
}
Value w_26863 = (less(({ const Value t49486[] = {Value(4.0)}; call(r_26858, undefined, t49486, uint32_t(1)); }), Value(0.6), 0) ? add(W9_26861, Value(0.03)) : Value(({ double t49485 = (num(W9_26861) - 0.6); (t49485 - (1.4 * num(({ const Value t49484[] = {Value(4.0)}; call(r_26858, undefined, t49484, uint32_t(1)); })))); }))); Value h4_26864 = (truthy(({ const double t49490 = double(i32(num(i_26860)) & i32(1.0)); !truthy(t49490) ? Value(t49490) : Value(less(({ const Value t49489[] = {Value(5.0)}; call(r_26858, undefined, t49489, uint32_t(1)); }), Value(0.56), 0)); })) ? add(Value(6.4), ({ const Value t49487[] = {Value(6.0)}; call(r_26858, undefined, t49487, uint32_t(1)); })) : Value((3.6 + (0.7 * num(({ const Value t49488[] = {Value(6.0)}; call(r_26858, undefined, t49488, uint32_t(1)); })))))); Value Q6_26865 = ({ Obj* t49491 = object(3); copyInto(t49491, P15_26857); t49491->put(NM(114), Value(function(w3026, "X", 1, {P15_26857, w_26863}, 2))); t49491->put(NM(271), get(P15_26857, NM(271), SITE(31222))); Value{t49491}; });
(void)({ Q6_26865; undefined; });
if (less(({ const Value t49492[] = {Value(7.0)}; call(r_26858, undefined, t49492, uint32_t(1)); }), Value(0.42), 0)) {
{
(void)f2832(K_26856, P15_26857, Value(function(w3027, "", 1, {r_26858}, 2)), mat5_26859, i_26860, w_26863, X_26862, TX(2113));
return undefined;
}
}
Value q2_26866 = ({ const Value t49493[] = {K_26856, ({ const Value t49494 = P15_26857; ({ const Value t49495[] = {Value((num(w_26863) / 2.0))}; invoke(t49494, NM(114), SITE(31223), t49495, uint32_t(1)); }); }), ({ const Value t49496 = P15_26857; ({ const Value t49497[] = {Value(0.0)}; invoke(t49496, NM(271), SITE(31224), t49497, uint32_t(1)); }); }), get(P15_26857, NM(265), SITE(31225)), get(P15_26857, NM(269), SITE(31226))}; call(G.pen5_2513, undefined, t49493, uint32_t(5)); });
(void)({ Value t49500 = ({ Value t49499 = G.MUD_2644; element(t49499, double(i32((num(({ const Value t49498[] = {Value(20.0)}; call(r_26858, undefined, t49498, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); f3004(K_26856, q2_26866, mat5_26859, r_26858, w_26863, h4_26864, t49500, less(get(P15_26857, NM(265), SITE(31227)), Value(3.0), 1)); });
if (less(h4_26864, Value(6.0), 1)) {
{
{ double e_26869 = 0.0;
for (; (e_26869 < 4.0); (e_26869 = (e_26869 + 1.0))) {
{
(void)({ const Value t49502 = q2_26866; ({ const Value t49503[] = {listed({listed({Value(({ double t49505 = (((-num(w_26863)) / 2.0) + 0.5); (t49505 + (({ double t49504 = e_26869; (t49504 * (num(w_26863) - 1.4)); }) / 3.0)); })), Value(0.0)}), listed({Value(({ double t49507 = (((-num(w_26863)) / 2.0) + 0.6); (t49507 + (({ double t49506 = e_26869; (t49506 * (num(w_26863) - 1.4)); }) / 3.0)); })), add(h4_26864, Value(0.9))}), listed({Value(({ double t49509 = (((-num(w_26863)) / 2.0) + 0.9); (t49509 + (({ double t49508 = e_26869; (t49508 * (num(w_26863) - 1.4)); }) / 3.0)); })), add(h4_26864, Value(1.2))}), listed({Value(({ double t49511 = (((-num(w_26863)) / 2.0) + 1.0); (t49511 + (({ double t49510 = e_26869; (t49510 * (num(w_26863) - 1.4)); }) / 3.0)); })), add(h4_26864, Value(0.9))}), listed({Value(({ double t49513 = (((-num(w_26863)) / 2.0) + 1.1); (t49513 + (({ double t49512 = e_26869; (t49512 * (num(w_26863) - 1.4)); }) / 3.0)); })), Value(0.0)})}), ({ const Value t49514[] = {({ const Value t49517 = ({ Value t49516 = G.MUD_2644; element(t49516, double(i32((num(({ const Value t49515[] = {Value(20.0)}; call(r_26858, undefined, t49515, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); ({ const Value t49518[] = {Value(function(w3028, "", 1, {}, 2))}; invoke(t49517, NM(16), SITE(31228), t49518, uint32_t(1)); }); })}; call(mat5_26859, undefined, t49514, uint32_t(1)); }), Value(less(get(P15_26857, NM(265), SITE(31229)), Value(3.0), 1))}; invoke(t49502, NM(275), SITE(31230), t49503, uint32_t(3)); }); });
{ double k_26871 = 0.0;
for (; (k_26871 < 2.0); (k_26871 = (k_26871 + 1.0))) {
(void)({ const Value t49520 = q2_26866; ({ const Value t49521[] = {listed({listed({listed({Value(({ double t49523 = (((-num(w_26863)) / 2.0) + 0.5); (t49523 + (({ double t49522 = e_26869; (t49522 * (num(w_26863) - 1.4)); }) / 3.0)); })), Value((num(h4_26864) * (0.5 + (0.3 * k_26871))))}), listed({Value(({ double t49525 = (((-num(w_26863)) / 2.0) + 1.5); (t49525 + (({ double t49524 = e_26869; (t49524 * (num(w_26863) - 1.4)); }) / 3.0)); })), Value((num(h4_26864) * (0.5 + (0.3 * k_26871))))})})}), ({ const Value t49526[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_26859, undefined, t49526, uint32_t(1)); }), Value(1.3)}; invoke(t49520, NM(276), SITE(31231), t49521, uint32_t(3)); }); });
} }
}
} }
}
}
return undefined;
}
Value w3025(const Call& c) { (void)c;  return Value(f3025(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// done2 85320
Value f3041(Box* l_26985, Value c2_26972, Value base10_26982, Value css12_26973, Value col_26983, Value K_26963, Value L3_26974, Value z_26965, Value foot_2_26984, double m3_26980) { Globals& G = *now_; 
if (less(lengthOf(l_26985->v, SITE(31379)), Value(1.0), 1)) {
{
(void)({ const Value t49778 = c2_26972; invoke(t49778, NM(180), SITE(31380), nullptr, uint32_t(0)); });
(void)({ const Value t49779 = c2_26972; ({ const Value t49780[] = {Value((num(element(element(l_26985->v, 0.0), 0.0)) - 2.0)), base10_26982}; invoke(t49779, NM(187), SITE(31381), t49780, uint32_t(2)); }); });
for (Walk t49781(l_26985->v); t49781.next();) { Value p_26987 = t49781.now();
(void)({ const Value t49782 = c2_26972; ({ const Value t49783[] = {element(p_26987, 0.0), element(p_26987, 1.0)}; invoke(t49782, NM(186), SITE(31382), t49783, uint32_t(2)); }); });
}
(void)({ const Value t49784 = c2_26972; ({ const Value t49785[] = {add(element(({ const Value t49786 = l_26985->v; ({ const Value t49787[] = {Value((-1.0))}; invoke(t49786, NM(54), SITE(31383), t49787, uint32_t(1)); }); }), 0.0), Value(2.0)), base10_26982}; invoke(t49784, NM(186), SITE(31384), t49785, uint32_t(2)); }); });
(void)({ const Value t49788 = c2_26972; invoke(t49788, NM(185), SITE(31385), nullptr, uint32_t(0)); });
(void)({ const Value t49790 = ({ const Value t49789[] = {col_26983}; call(css12_26973, undefined, t49789, uint32_t(1)); }); set(c2_26972, NM(27), t49790, SITE(31386)); t49790; });
(void)({ const Value t49791 = c2_26972; invoke(t49791, NM(182), SITE(31387), nullptr, uint32_t(0)); });
(void)({ const Value t49797 = ({ const Value t49792[] = {({ const Value t49793 = K_26963; ({ const Value t49794[] = {get(K_26963, NM(49), SITE(31388)), get(L3_26974, NM(303), SITE(31389)), Value((num(({ const Value t49795 = K_26963; ({ const Value t49796[] = {z_26965}; invoke(t49795, NM(319), SITE(31390), t49796, uint32_t(1)); }); })) * 0.8))}; invoke(t49793, NM(264), SITE(31391), t49794, uint32_t(3)); }); }), Value(0.5)}; call(css12_26973, undefined, t49792, uint32_t(2)); }); set(c2_26972, NM(179), t49797, SITE(31392)); t49797; });
(void)({ const double t49798 = 0.8; set(c2_26972, NM(183), Value(t49798), SITE(31393)); t49798; });
(void)({ const Value t49799 = c2_26972; invoke(t49799, NM(184), SITE(31394), nullptr, uint32_t(0)); });
(void)({ const Value t49801 = ({ const Value t49800[] = {foot_2_26984, Value(0.8)}; call(css12_26973, undefined, t49800, uint32_t(2)); }); set(c2_26972, NM(27), t49801, SITE(31395)); t49801; });
(void)({ const Value t49802 = c2_26972; ({ const Value t49803[] = {element(element(l_26985->v, 0.0), 0.0), Value((num(base10_26982) - (0.9 * m3_26980))), Value(({ Value t49806 = element(({ const Value t49804 = l_26985->v; ({ const Value t49805[] = {Value((-1.0))}; invoke(t49804, NM(54), SITE(31396), t49805, uint32_t(1)); }); }), 0.0); (num(t49806) - num(element(element(l_26985->v, 0.0), 0.0))); })), Value(Jmax(1.0, (0.9 * m3_26980)))}; invoke(t49802, NM(46), SITE(31397), t49803, uint32_t(4)); }); });
(void)({ const Value t49810 = ({ const Value t49807[] = {({ const Value t49808 = K_26963; ({ const Value t49809[] = {get(L3_26974, NM(49), SITE(31398)), G.WHITE16_2747, Value((0.7 * num(get(L3_26974, NM(293), SITE(31399)))))}; invoke(t49808, NM(264), SITE(31400), t49809, uint32_t(3)); }); }), Value((0.25 + (0.3 * num(get(L3_26974, NM(293), SITE(31401))))))}; call(css12_26973, undefined, t49807, uint32_t(2)); }); set(c2_26972, NM(27), t49810, SITE(31402)); t49810; });
(void)({ const Value t49811 = c2_26972; ({ const Value t49812[] = {Value((num(element(element(l_26985->v, 0.0), 0.0)) - 2.0)), base10_26982, Value((({ Value t49815 = element(({ const Value t49813 = l_26985->v; ({ const Value t49814[] = {Value((-1.0))}; invoke(t49813, NM(54), SITE(31403), t49814, uint32_t(1)); }); }), 0.0); (num(t49815) - num(element(element(l_26985->v, 0.0), 0.0))); }) + 4.0)), Value(0.8)}; invoke(t49811, NM(46), SITE(31404), t49812, uint32_t(4)); }); });
}
}
(void)(l_26985->v = Value(array()));
return undefined;
}
// farWall 93957
Value f3331(Value B13_29245, double T5_29246, Value kind3_29247, Value sd_29248) { Globals& G = *now_; 
Value q2_29250 = element(made(SHAPE(507), {listed({Value(112.0), Value(106.0), Value(104.0)}), listed({Value(100.0), Value(106.0), Value(108.0)}), listed({Value(78.0), Value(76.0), Value(92.0)}), listed({Value(112.0), Value(98.0), Value(88.0)})}), kind3_29247);
double n3_29251 = (equal(kind3_29247, TX(2182)) ? 3.0 : 9.0);
{ double j_29253 = 0.0;
for (; (j_29253 < n3_29251); (j_29253 = (j_29253 + 1.0))) {
{
double y_29254 = ({ double t55087 = (6.0 + (j_29253 * 13.0)); (t55087 + (5.0 * num(f3332(j_29253, sd_29248)))); }); double x_29255 = (((-T5_29246) / 2.0) + ((T5_29246 * 0.04) * num(f3332((j_29253 + 9.0), sd_29248)))); double W9_29256 = (T5_29246 * (0.5 + (0.5 * num(f3332((j_29253 + 20.0), sd_29248)))));
(void)({ const Value t55088 = B13_29245; ({ const Value t55089[] = {Value((x_29255 + ((T5_29246 - W9_29256) * num(f3332((j_29253 + 30.0), sd_29248))))), Value(y_29254), Value(W9_29256), Value(7.4), ({ const Value t55090 = q2_29250; ({ const Value t55091[] = {Value(function(w3333, "", 1, {}, 2))}; invoke(t55090, NM(16), SITE(34543), t55091, uint32_t(1)); }); }), Value(0.0)}; invoke(t55088, NM(113), SITE(34544), t55089, uint32_t(6)); }); });
(void)({ const Value t55092 = B13_29245; ({ const Value t55093[] = {Value(((x_29255 + ((T5_29246 - W9_29256) * num(f3332((j_29253 + 30.0), sd_29248)))) + 1.0)), Value((((x_29255 + ((T5_29246 - W9_29256) * num(f3332((j_29253 + 30.0), sd_29248)))) + W9_29256) - 1.0)), Value((y_29254 + 1.0)), Value((y_29254 + 7.0)), Value(4.4), Value(3.0), Value(0.56), Value(0.56), add(sd_29248, Value(j_29253)), Value((equal(kind3_29247, TX(2182)) ? 0.3 : 0.6)), ((Jmod(j_29253, 3.0) == 1.0) ? G.COOL2_2963 : G.WARM20_2962)}; invoke(t55092, NM(1643), SITE(34545), t55093, uint32_t(11)); }); });
if (!equal(kind3_29247, TX(1868))) {
(void)({ const Value t55094 = B13_29245; ({ const Value t55095[] = {Value((x_29255 + ((T5_29246 - W9_29256) * num(f3332((j_29253 + 30.0), sd_29248))))), Value((y_29254 - 0.6)), Value(W9_29256), Value(1.9), add(sd_29248, Value(j_29253)), Value(0.5)}; invoke(t55094, NM(72), SITE(34546), t55095, uint32_t(6)); }); });
}
}
} }
{ double i_29258 = 0.0;
for (; (i_29258 < 4.0); (i_29258 = (i_29258 + 1.0))) {
{
double x_29259 = (((-T5_29246) / 2.0) + (T5_29246 * num(f3332((50.0 + i_29258), sd_29248))));
(void)({ const Value t55097 = B13_29245; ({ const Value t55098[] = {listed({listed({Value(x_29259), Value(0.0)}), listed({Value(x_29259), Value(120.0)})}), ({ const Value t55099 = B13_29245; ({ const Value t55100[] = {(truthy(double(i32(i_29258) & i32(1.0))) ? G.COOL2_2963 : G.WARM20_2962), Value(0.8), Value(0.3)}; invoke(t55099, NM(132), SITE(34547), t55100, uint32_t(3)); }); }), Value(0.7)}; invoke(t55097, NM(49), SITE(34548), t55098, uint32_t(3)); }); });
}
} }
if (equal(kind3_29247, TX(1868))) {
{ double i_29260 = 0.0;
for (; (i_29260 < 4.0); (i_29260 = (i_29260 + 1.0))) {
(void)({ const Value t55102 = B13_29245; ({ const Value t55103[] = {listed({listed({Value(((-T5_29246) / 2.0)), Value((20.0 + (i_29260 * 26.0)))}), listed({Value((T5_29246 / 2.0)), Value((20.0 + (i_29260 * 26.0)))})}), ({ Value t55104 = G.METAL2_2970; element(t55104, Jmod(i_29260, 3.0)); }), Value(3.0)}; invoke(t55102, NM(49), SITE(34549), t55103, uint32_t(3)); }); });
} }
}
return undefined;
}
// G17 95299
Value f3436(double X_30033, Value K_30020) { 
return ({ const Value t56723 = get(K_30020, NM(150), SITE(35581)); ({ const Value t56724[] = {Value(X_30033)}; invoke(t56723, NM(42), SITE(35582), t56724, uint32_t(1)); }); });
}
// high4 98397
Value f3549(double v_30918, Value R5_30889, Value land2_30883, Value n3_30870, Value K_30869, Value i0_30872) { Globals& G = *now_; 
double j_30919 = std::floor(v_30918);
return ({ const Value t58644[] = {f3550(j_30919, R5_30889, land2_30883, n3_30870, K_30869, i0_30872), f3550((j_30919 + 1.0), R5_30889, land2_30883, n3_30870, K_30869, i0_30872), Value((v_30918 - j_30919))}; call(G.mix3_257, undefined, t58644, uint32_t(3)); });
}
// function 100698
Value w3757(const Call& c) { (void)c;   const Value a2_32471 = c.fn->held_()[0];  Value e_32475 = c[0]; 
return listed({listed({add(a2_32471, Value(10.0)), Value((0.7 + (truthy(double(i32(num(e_32475)) & i32(1.0))) ? 0.0 : 9.0)))}), listed({add(a2_32471, Value(15.0)), Value((0.7 + (truthy(double(i32(num(e_32475)) & i32(1.0))) ? 9.0 : 0.0)))})});
}
// r 100733
Value f3762(double n3_32503, Value s2_32496) { Globals& G = *now_; 
return ({ const Value t62846[] = {s2_32496, Value(n3_32503), Value(85.0)}; call(G.hash_260, undefined, t62846, uint32_t(3)); });
}
// drop 105277
double f3882(Value w_33544, Value land2_33545, Value X_33546, Value z_33547, Value side7_33548) { Globals& G = *now_; 
Value b_33549 = ({ const Value t64599[] = {w_33544, X_33546}; call(G.at9_3533, undefined, t64599, uint32_t(2)); });
if (!truthy(b_33549)) {
return 0.0;
}
double e_33550 = ({ double t64600 = (num(X_33546) - num(get(b_33549, NM(78), SITE(39782)))); Jmin(t64600, (num(get(b_33549, NM(76), SITE(39783))) - num(X_33546))); });
return ({ Value t64610 = ({ const Value t64601 = land2_33545; ({ const Value t64602[] = {X_33546, z_33547, side7_33548}; invoke(t64601, NM(333), SITE(39784), t64602, uint32_t(3)); }); }); Jmax(num(t64610), ((e_33550 < 2.0) ? 0.0 : ({ double t64609 = ({ Value t64607 = get(b_33549, NM(480), SITE(39785)); Jmin(num(t64607), ({ double t64606 = G.HEAD2_3531; (t64606 + (((e_33550 - 2.0) * 0.62) * (1.0 + ({ double t64605 = (0.55 * num(({ const Value t64603[] = {get(w_33544, NM(137), SITE(39786)), Value(2663.0), Value((num(X_33546) / 23.0)), Value(((num(side7_33548) * (num(z_33547) - 33.0)) / 9.0))}; call(G.noise2_262, undefined, t64603, uint32_t(4)); }))); (t64605 * num(({ const Value t64604[] = {Value(e_33550), Value(3.0), Value(10.0)}; call(G.ease_259, undefined, t64604, uint32_t(3)); }))); })))); })); }); (t64609 * (1.0 - num(({ const Value t64608[] = {Value(std::fabs((num(z_33547) - 30.0))), Value(12.0), Value(34.0)}; call(G.ease_259, undefined, t64608, uint32_t(3)); })))); }))); });
}
// function 105287
Value w3884(const Call& c) { (void)c;   const Value fine_33555 = c.fn->held_()[0];  Value x_33561 = c[0]; Value i_33562 = c[1]; 
return ({ const Value t64623 = fine_33555; truthy(t64623) ? t64623 : Value((Jmod(num(i_33562), 2.0) == 0.0)); });
}
// function 105757
Value w3985(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_34062 = c.fn->held_()[0];  Value e_34068 = c[0]; 
return ({ const Value t65539[] = {sc_34062, get(e_34068, NM(1130), SITE(40565))}; call(G.A__3553, undefined, t65539, uint32_t(2)); });
}
// half0 107237
double f4088(Value p_34874) { 
return ((num(({ Value t67142 = get(p_34874, NM(1698), SITE(41467)); add(t67142, get(p_34874, NM(1699), SITE(41468))); })) / 2.0) + 1.0);
}
// glider 109640
Value f4131(Value K_35285, Value X_35286, double d_35287) { Globals& G = *now_; 
(void)({ const Value t67417 = K_35285; ({ const Value t67418[] = {add(X_35286, Value(3.0)), Value(d_35287)}; invoke(t67417, NM(54), SITE(41612), t67418, uint32_t(2)); }); });
Value c2_35288 = get(G.C2_3670, NM(358), SITE(41613));
(void)({ const Value t67419 = K_35285; ({ const Value t67420[] = {listed({listed({X_35286, Value(0.7), Value(d_35287)}), listed({add(X_35286, Value(2.6)), Value(0.5), Value(d_35287)}), listed({add(X_35286, Value(2.6)), Value(1.35), Value(d_35287)}), listed({add(X_35286, Value(0.5)), Value(1.15), Value(d_35287)})}), c2_35288}; invoke(t67419, NM(801), SITE(41614), t67420, uint32_t(2)); }); });
(void)({ const Value t67421 = K_35285; ({ const Value t67422[] = {listed({listed({add(X_35286, Value(2.6)), Value(0.5), Value(d_35287)}), listed({add(X_35286, Value(7.0)), Value(0.95), Value(d_35287)}), listed({add(X_35286, Value(7.0)), Value(1.2), Value(d_35287)}), listed({add(X_35286, Value(2.6)), Value(1.35), Value(d_35287)})}), ({ const Value t67423[] = {c2_35288, Value(0.94)}; call(G.dim8_3669, undefined, t67423, uint32_t(2)); })}; invoke(t67421, NM(801), SITE(41615), t67422, uint32_t(2)); }); });
(void)({ const Value t67424 = K_35285; ({ const Value t67425[] = {listed({listed({add(X_35286, Value(6.4)), Value(1.1), Value(d_35287)}), listed({add(X_35286, Value(7.0)), Value(1.1), Value(d_35287)}), listed({add(X_35286, Value(7.1)), Value(2.3), Value(d_35287)}), listed({add(X_35286, Value(6.6)), Value(2.3), Value(d_35287)})}), ({ const Value t67426[] = {c2_35288, Value(0.9)}; call(G.dim8_3669, undefined, t67426, uint32_t(2)); })}; invoke(t67424, NM(801), SITE(41616), t67425, uint32_t(2)); }); });
(void)({ const Value t67427 = K_35285; ({ const Value t67428[] = {add(X_35286, Value(6.3)), add(X_35286, Value(7.2)), Value(2.25), Value(2.33), Value((d_35287 - 0.8)), c2_35288}; invoke(t67427, NM(367), SITE(41617), t67428, uint32_t(6)); }); });
(void)({ const Value t67429 = K_35285; ({ const Value t67430[] = {add(X_35286, Value(1.0)), add(X_35286, Value(2.4)), Value(0.98), Value(1.3), Value((d_35287 - 0.02)), get(G.C2_3670, NM(296), SITE(41618))}; invoke(t67429, NM(367), SITE(41619), t67430, uint32_t(6)); }); });
(void)({ const Value t67431 = K_35285; ({ const Value t67432[] = {add(X_35286, Value(2.2)), add(X_35286, Value(3.0)), Value((d_35287 - 5.5)), Value((d_35287 + 6.0)), Value(1.75), Value(1.4), ({ const Value t67433[] = {c2_35288, Value(1.04)}; call(G.dim8_3669, undefined, t67433, uint32_t(2)); })}; invoke(t67431, NM(445), SITE(41620), t67432, uint32_t(7)); }); });
(void)({ const Value t67434 = K_35285; ({ const Value t67435[] = {add(X_35286, Value(1.9)), Value(0.25), Value(0.25), Value((d_35287 - 0.02)), get(G.C2_3670, NM(905), SITE(41621))}; invoke(t67434, NM(262), SITE(41622), t67435, uint32_t(5)); }); });
return undefined;
}
// function 109785
Value w4153(const Call& c) { (void)c;   const Value L3_35326 = c.fn->held_()[0]; const Value R5_35327 = c.fn->held_()[1]; const Value out10_35325 = c.fn->held_()[2];  Value i_35419 = c[0]; Value X_35420 = c[1]; Value h4_35421 = c[2]; 
double l_35422 = (13.0 + (17.0 * num(({ const Value t67681[] = {Value(0.0)}; call(h4_35421, undefined, t67681, uint32_t(1)); })))); Value a3_35423 = add(X_35420, Value((20.0 * num(({ const Value t67682[] = {Value(1.0)}; call(h4_35421, undefined, t67682, uint32_t(1)); }))))); Value v_35424 = ({ Value t67683 = listed({Value(0.6), Value(0.74), Value(1.24), Value(1.16), Value(0.66)}); element(t67683, Jmod((Jmod(num(i_35419), 5.0) + 5.0), 5.0)); });
if (!equal(i_35419, Value(0.0))) {
(void)f4149(a3_35423, l_35422, L3_35326, (num(R5_35327) - num(L3_35326)), v_35424, h4_35421, 0.55, out10_35325);
}
return undefined;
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
// function 112752
Value w4299(const Call& c) { (void)c;     Value q2_36494 = c[0]; 
return get(q2_36494, NM(255), SITE(43098));
}
// function 112752
Value w4300(const Call& c) { (void)c;     Value a2_36495 = c[0]; Value b_36496 = c[1]; 
return Value((num(a2_36495) - num(b_36496)));
}
// bb 112801
double f4312(Value y_36565, Box* B13_36536, Box* D10_36537, Value o_36551, Value r4_36545, Value rise_36552, Value rear2_36554) { Globals& G = *now_; 
return ({ Value t69852 = add(add(B13_36536->v, D10_36537->v), o_36551); (num(t69852) - (num(({ const Value t69851[] = {Value(((num(y_36565) - num(get(r4_36545, NM(257), SITE(43311)))) / num(rise_36552)))}; call(G.clamp4_256, undefined, t69851, uint32_t(1)); })) * num(rear2_36554))); });
}
Value w4312(const Call& c) { (void)c; Box* B13_36536 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D10_36537 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value o_36551 = c.fn->held_()[2]; const Value r4_36545 = c.fn->held_()[3]; const Value rise_36552 = c.fn->held_()[4]; const Value rear2_36554 = c.fn->held_()[5]; return Value(f4312(c[0], B13_36536, D10_36537, o_36551, r4_36545, rise_36552, rear2_36554)); }
// w 112838
Value f4323(Value x_36618, double ha_36608, double hb_36609, Value a2_36606, Value b_36607) { Globals& G = *now_; 
return ({ const Value t69900[] = {Value(ha_36608), Value(hb_36609), ({ const Value t69901[] = {Value(({ double t69902 = (num(x_36618) - num(a2_36606)); (t69902 / (num(b_36607) - num(a2_36606))); }))}; call(G.clamp4_256, undefined, t69901, uint32_t(1)); })}; call(G.mix3_257, undefined, t69900, uint32_t(3)); });
}
// wall5 112964
Value f4352(Value q2_36776, Value x_36777, Value sx_36778, Value side7_36539, Value mute_36753, Box* blind_36757, Box* D10_36537, Box* ex_36531, Box* eb_36532, bool tall2_36748, Box* B13_36536, Value s2_36524, Value U2_36514, Value c0_36508, Value c1_36509, Value win3_36749, Value nc_36752, Value y02_36750, Value dy_36751, Value V5_36506, Box* at15_36530, Value f3_36502, Value tone3_36505, Value card4_36503, double W9_36512, double T5_36513) { Globals& G = *now_; 
Value n3_36779 = f4339(sx_36778, 0.0, 0.0, ex_36531, eb_36532); Value col2_36780 = side7_36539;
if (truthy(lengthOf(mute_36753, SITE(43416)))) {
{
Value rest5_36781 = q2_36776;
for (Walk t70012(mute_36753); t70012.next();) { const Value t70013 = listOf(t70012.now()); Value a2_36782 = element(t70013, 0.0); Value b_36783 = element(t70013, 1.0);
{
if (!truthy(rest5_36781)) {
return undefined;
}
Value low9_36784 = f4351(rest5_36781, a2_36782, (-1.0)); Value mid5_36785 = f4351(rest5_36781, a2_36782, 1.0); Value high4_36786 = ({ const Value t70014 = mid5_36785; !truthy(t70014) ? t70014 : f4351(mid5_36785, b_36783, 1.0); }); Value bare6_36787 = ({ const Value t70015 = mid5_36785; !truthy(t70015) ? t70015 : f4351(mid5_36785, b_36783, (-1.0)); });
if (truthy(low9_36784)) {
(void)f4356(low9_36784, x_36777, sx_36778, n3_36779, col2_36780, tall2_36748, B13_36536, s2_36524, U2_36514, c0_36508, c1_36509, D10_36537, win3_36749, nc_36752, y02_36750, dy_36751, V5_36506, at15_36530, card4_36503, W9_36512, T5_36513);
}
if (truthy(bare6_36787)) {
(void)f4342(bare6_36787, G.PLAIN5_3817, col2_36780, n3_36779, undefined, undefined, V5_36506, at15_36530);
}
(void)(rest5_36781 = high4_36786);
}
}
if (truthy(rest5_36781)) {
(void)f4356(rest5_36781, x_36777, sx_36778, n3_36779, col2_36780, tall2_36748, B13_36536, s2_36524, U2_36514, c0_36508, c1_36509, D10_36537, win3_36749, nc_36752, y02_36750, dy_36751, V5_36506, at15_36530, card4_36503, W9_36512, T5_36513);
}
}
} else {
(void)f4356(q2_36776, x_36777, sx_36778, n3_36779, col2_36780, tall2_36748, B13_36536, s2_36524, U2_36514, c0_36508, c1_36509, D10_36537, win3_36749, nc_36752, y02_36750, dy_36751, V5_36506, at15_36530, card4_36503, W9_36512, T5_36513);
}
if (truthy(({ const Value t70026 = blind_36757->v; !truthy(t70026) ? t70026 : Value(({ double t70025 = ({ Value t70024 = ({ const Value t70016 = global(NM(14), SITE(43417)); ({ Arr* t70017 = array(1); spread(t70017, ({ const Value t70018 = q2_36776; ({ const Value t70019[] = {Value(function(w4353, "", 1, {}, 2))}; invoke(t70018, NM(16), SITE(43418), t70019, uint32_t(1)); }); })); const Value t70017r = invoke(t70016, NM(251), SITE(43419), t70017->a, uint32_t(t70017->n)); keep(t70017); t70017r; }); }); (num(t70024) - num(({ const Value t70020 = global(NM(14), SITE(43420)); ({ Arr* t70021 = array(1); spread(t70021, ({ const Value t70022 = q2_36776; ({ const Value t70023[] = {Value(function(w4354, "", 1, {}, 2))}; invoke(t70022, NM(16), SITE(43421), t70023, uint32_t(1)); }); })); const Value t70021r = invoke(t70020, NM(252), SITE(43422), t70021->a, uint32_t(t70021->n)); keep(t70021); t70021r; }); }))); }); (t70025 > (num(D10_36537->v) - 0.1)); })); }))) {
(void)f4361(x_36777, sx_36778, n3_36779, side7_36539, num(({ const Value t70027 = global(NM(14), SITE(43423)); ({ Arr* t70028 = array(1); spread(t70028, ({ const Value t70029 = q2_36776; ({ const Value t70030[] = {Value(function(w4355, "", 1, {}, 2))}; invoke(t70029, NM(16), SITE(43424), t70030, uint32_t(1)); }); })); const Value t70028r = invoke(t70027, NM(251), SITE(43425), t70028->a, uint32_t(t70028->n)); keep(t70028); t70028r; }); })), s2_36524, f3_36502, B13_36536, D10_36537, tone3_36505, V5_36506, at15_36530);
}
return undefined;
}
Value w4352(const Call& c) { (void)c; const Value side7_36539 = c.fn->held_()[0]; const Value mute_36753 = c.fn->held_()[1]; Box* blind_36757 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* D10_36537 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* ex_36531 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* eb_36532 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const bool tall2_36748 = truthy(c.fn->held_()[6]); Box* B13_36536 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value s2_36524 = c.fn->held_()[8]; const Value U2_36514 = c.fn->held_()[9]; const Value c0_36508 = c.fn->held_()[10]; const Value c1_36509 = c.fn->held_()[11]; const Value win3_36749 = c.fn->held_()[12]; const Value nc_36752 = c.fn->held_()[13]; const Value y02_36750 = c.fn->held_()[14]; const Value dy_36751 = c.fn->held_()[15]; const Value V5_36506 = c.fn->held_()[16]; Box* at15_36530 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value f3_36502 = c.fn->held_()[18]; const Value tone3_36505 = c.fn->held_()[19]; const Value card4_36503 = c.fn->held_()[20]; const double W9_36512 = num(c.fn->held_()[21]); const double T5_36513 = num(c.fn->held_()[22]); return Value(f4352(c[0], c[1], c[2], side7_36539, mute_36753, blind_36757, D10_36537, ex_36531, eb_36532, tall2_36748, B13_36536, s2_36524, U2_36514, c0_36508, c1_36509, win3_36749, nc_36752, y02_36750, dy_36751, V5_36506, at15_36530, f3_36502, tone3_36505, card4_36503, W9_36512, T5_36513)); }
// function 112991
Value w4360(const Call& c) { (void)c;   const Value sx_36793 = c.fn->held_()[0]; Box* B13_36536 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D10_36537 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value nc_36752 = c.fn->held_()[3]; const Value y02_36750 = c.fn->held_()[4]; const Value dy_36751 = c.fn->held_()[5];  Value a2_36812 = c[0]; Value y_36813 = c[1]; Value b_36814 = c[2]; 
return listed({Value((((less(sx_36793, Value(0.0), 1) ? (num(b_36814) - num(B13_36536->v)) : (num(add(B13_36536->v, D10_36537->v)) - num(b_36814))) / num(D10_36537->v)) * num(nc_36752))), Value(((num(y_36813) - num(y02_36750)) / num(dy_36751)))});
}
// w 113607
Value f4459(Value x_37412, Value P15_37379, Value mid5_37400, Value b_37399, Box* x02_37395, Box* x12_37397, Value g_37403) { 
if (truthy(({ const Value t70876 = get(P15_37379, NM(975), SITE(44189)); !truthy(t70876) ? t70876 : Value(equal(mid5_37400, null)); }))) {
return ({ const Value t70877 = P15_37379; ({ const Value t70878[] = {x_37412, b_37399}; invoke(t70877, NM(975), SITE(44190), t70878, uint32_t(2)); }); });
}
Value m3_37413 = ({ const Value t70880 = mid5_37400; !t70880.none() ? t70880 : Value((num(({ Value t70879 = x02_37395->v; add(t70879, x12_37397->v); })) / 2.0)); });
return listed({({ Value t70882 = element(g_37403, 0.0); add(t70882, Value(({ Value t70881 = element(get(P15_37379, NM(1787), SITE(44191)), 0.0); (num(t70881) * (num(x_37412) - num(m3_37413))); }))); }), ({ Value t70884 = element(g_37403, 2.0); add(t70884, Value(({ Value t70883 = element(get(P15_37379, NM(1787), SITE(44192)), 1.0); (num(t70883) * (num(x_37412) - num(m3_37413))); }))); })});
}
// fine 118881
Value w4727(const Call& c) { Globals& G = *now_; (void)c;   const double k_39011 = num(c.fn->held_()[0]); const double W9_39012 = num(c.fn->held_()[1]); const double H6_39013 = num(c.fn->held_()[2]); const Value top3_39016 = c.fn->held_()[3]; const Value d_39014 = c.fn->held_()[4];  Value x_39037 = c[0]; 
Value v_39038 = ({ const Value t73606[] = {Value(((num(x_39037) * k_39011) + 4.0)), Value(4.0), Value((W9_39012 - 6.0))}; call(G.clamp4_256, undefined, t73606, uint32_t(3)); }); double i_39039 = std::floor(num(v_39038));
return ({ const Value t73607[] = {f4728(i_39039, H6_39013, top3_39016, k_39011, d_39014, W9_39012), f4728((i_39039 + 1.0), H6_39013, top3_39016, k_39011, d_39014, W9_39012), Value((num(v_39038) - i_39039))}; call(G.mix3_257, undefined, t73607, uint32_t(3)); });
}
// paint4 119133
Value f4766(Value z_39262, double y_39263, double sideY_39084, double kS_39083, double y02_39257, double wide4_39256, Value seen2_39258, Value P05_39255) { 
double q2_39264 = ((((Jround(((sideY_39084 - 3.0) - (y_39263 * kS_39083))) - y02_39257) * wide4_39256) + Jround((num(add(Value(3.0), z_39262)) * kS_39083))) * 4.0); Value v_39265 = listed({element(seen2_39258, q2_39264), element(seen2_39258, (q2_39264 + 1.0)), element(seen2_39258, (q2_39264 + 2.0))});
return (less(({ const Value t74638 = global(NM(14), SITE(46452)); ({ Arr* t74639 = array(1); spread(t74639, ({ const Value t74640 = v_39265; ({ const Value t74641[] = {Value(function(w4767, "", 2, {P05_39255}, 2))}; invoke(t74640, NM(16), SITE(46453), t74641, uint32_t(1)); }); })); const Value t74639r = invoke(t74638, NM(251), SITE(46454), t74639->a, uint32_t(t74639->n)); keep(t74639); t74639r; }); }), Value(30.0), 0) ? v_39265 : null);
}
// f3 119307
Value w4806(const Call& c) { (void)c;   const double tw_39085 = num(c.fn->held_()[0]); const double kE_39087 = num(c.fn->held_()[1]); const double S37_39075 = num(c.fn->held_()[2]); const double sideY_39084 = num(c.fn->held_()[3]); const double th2_39086 = num(c.fn->held_()[4]); const double TT_39077 = num(c.fn->held_()[5]);  Value p_39479 = c[0]; 
return ({ double t74868 = (-num(element(p_39479, 0.0))); f4769(Value(t74868), element(p_39479, 1.0), Value(1.0), tw_39085, kE_39087, S37_39075, sideY_39084, th2_39086, TT_39077); });
}
// N8 119439
Value f4843(double t_39643) { 
return listed({Value(0.0), Value(std::sin(t_39643)), Value(std::cos(t_39643))});
}
// e 119638
double f4876(double v_39937) { 
return (Jsign(v_39937) * Jpow(std::fabs(v_39937), 0.62));
}
// function 147190
Value w5080(const Call& c) { (void)c;   const Value x_41304 = c.fn->held_()[0]; const Value P15_41319 = c.fn->held_()[1];  Value p_41338 = c[0]; Value n3_41339 = c[1]; 
return ({ const Value t78147 = x_41304; const Value t78148 = element(t78147, (truthy(n3_41339) ? TX(116) : TX(117))); ({ Arr* t78149 = array(1); spread(t78149, ({ Arr* t78150 = array(1); spread(t78150, p_41338); const Value t78150r = call(P15_41319, undefined, t78150->a, uint32_t(t78150->n)); keep(t78150); t78150r; })); const Value t78149r = call(t78148, t78147, t78149->a, uint32_t(t78149->n)); keep(t78149); t78149r; }); });
}
// function 147278
Value w5091(const Call& c) { (void)c;     Value v_41421 = c[0]; 
return Value((num(v_41421) * 0.8));
}
// untilStop 149035
Value f5133(Value ghost2_41604, Value finish2_41605, Value end_41606) { 
Value n3_41607 = ({ const Value t78714 = ghost2_41604; ({ const Value t78715[] = {Value(function(w5134, "", 1, {finish2_41605}, 2))}; invoke(t78714, NM(471), SITE(48775), t78715, uint32_t(1)); }); });
if (less(n3_41607, Value(0.0), 0)) {
(void)(n3_41607 = Value((num(lengthOf(ghost2_41604, SITE(48776))) - 1.0)));
}
Value pos_41608 = ({ const Value t78716 = ghost2_41604; ({ const Value t78717[] = {Value(0.0), add(n3_41607, Value(1.0))}; invoke(t78716, NM(232), SITE(48777), t78717, uint32_t(2)); }); });
Value p_41609 = element(pos_41608, n3_41607); double v_41610 = (({ Value t78718 = element(pos_41608, n3_41607); (num(t78718) - num(element(pos_41608, Jmax(0.0, (num(n3_41607) - 1.0))))); }) * 10.0);
double dec_41611 = Jmax(6.9, ({ double t78721 = ({ double t78719 = v_41610; (t78719 * v_41610); }); (t78721 / (2.0 * Jmax(5.0, ({ double t78720 = (num(end_41606) - 12.0); (t78720 - num(p_41609)); })))); }));
while (((v_41610 > 0.0) && less(lengthOf(pos_41608, SITE(48778)), Value(2400.0), 0))) {
{
(void)(v_41610 = Jmax(0.0, (v_41610 - (dec_41611 * 0.1))));
(void)(p_41609 = ({ Value t78722 = p_41609; add(t78722, Value((v_41610 * 0.1))); }));
(void)({ const Value t78723 = pos_41608; ({ const Value t78724[] = {p_41609}; invoke(t78723, NM(2), SITE(48779), t78724, uint32_t(1)); }); });
}
}
return pos_41608;
}
// bubble2 153023
Value f5150(Value x_41685, Value text2_41686, Value a2_41687, double top3_41688, Value w_41689, double alpha_41690, Value wide4_41691) { Globals& G = *now_; if (missing(alpha_41690)) alpha_41690 = 1.0; if (missing(wide4_41691)) wide4_41691 = Value(128.0); 
if (!(alpha_41690 > 0.01)) {
return undefined;
}
(void)({ const Value t78824 = ({ const Value t78823[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t78823, uint32_t(2)); }); set(x_41685, NM(26), t78824, SITE(48843)); t78824; });
Value words2_41692 = ({ const Value t78825 = text2_41686; ({ const Value t78826[] = {TX(231)}; invoke(t78825, NM(20), SITE(48844), t78826, uint32_t(1)); }); }); Value L3_41693 = listed({TX(2)});
for (Walk t78827(words2_41692); t78827.next();) { Value q2_41699 = t78827.now();
{
Value s2_41700 = (truthy(({ const Value t78830 = L3_41693; ({ const Value t78831[] = {Value((-1.0))}; invoke(t78830, NM(54), SITE(48846), t78831, uint32_t(1)); }); })) ? add(add(({ const Value t78828 = L3_41693; ({ const Value t78829[] = {Value((-1.0))}; invoke(t78828, NM(54), SITE(48845), t78829, uint32_t(1)); }); }), TX(231)), q2_41699) : q2_41699);
if (truthy(({ const bool t78836 = less(get(({ const Value t78832 = x_41685; ({ const Value t78833[] = {s2_41700}; invoke(t78832, NM(28), SITE(48847), t78833, uint32_t(1)); }); }), NM(29), SITE(48848)), wide4_41691, 1); !t78836 ? Value(t78836) : ({ const Value t78834 = L3_41693; ({ const Value t78835[] = {Value((-1.0))}; invoke(t78834, NM(54), SITE(48849), t78835, uint32_t(1)); }); }); }))) {
(void)({ const Value t78837 = L3_41693; ({ const Value t78838[] = {q2_41699}; invoke(t78837, NM(2), SITE(48850), t78838, uint32_t(1)); }); });
} else {
(void)({ const Value t78839 = s2_41700; put(L3_41693, Value((num(lengthOf(L3_41693, SITE(48851))) - 1.0)), t78839); t78839; });
}
}
}
double W9_41694 = num(add(({ const Value t78840 = global(NM(14), SITE(48852)); ({ Arr* t78841 = array(1); spread(t78841, ({ const Value t78842 = L3_41693; ({ const Value t78843[] = {Value(function(w5151, "", 1, {x_41685}, 2))}; invoke(t78842, NM(16), SITE(48853), t78843, uint32_t(1)); }); })); const Value t78841r = invoke(t78840, NM(251), SITE(48854), t78841->a, uint32_t(t78841->n)); keep(t78841); t78841r; }); }), Value(14.0))); double H6_41695 = ((num(lengthOf(L3_41693, SITE(48855))) * 14.0) + 8.0); Value l_41696 = ({ const Value t78844[] = {Value((num(a2_41687) - (W9_41694 * 0.5))), Value(4.0), Value(((num(w_41689) - W9_41694) - 4.0))}; call(G.clamp23_4905, undefined, t78844, uint32_t(3)); }); double y_41697 = Jmax(3.0, ((top3_41688 - H6_41695) - 7.0)); Value p_41698 = ({ const Value t78845[] = {a2_41687, add(l_41696, Value(10.0)), Value((num(add(l_41696, Value(W9_41694))) - 10.0))}; call(G.clamp23_4905, undefined, t78845, uint32_t(3)); });
(void)({ const Value t78846 = x_41685; invoke(t78846, NM(35), SITE(48856), nullptr, uint32_t(0)); });
(void)({ const double t78847 = alpha_41690; set(x_41685, NM(30), Value(t78847), SITE(48857)); t78847; });
(void)({ const Value t78848 = TX(2794); set(x_41685, NM(27), t78848, SITE(48858)); t78848; });
(void)({ const Value t78849 = G.INK8_4908; set(x_41685, NM(179), t78849, SITE(48859)); t78849; });
(void)({ const double t78850 = 1.2; set(x_41685, NM(183), Value(t78850), SITE(48860)); t78850; });
(void)({ const Value t78851 = x_41685; invoke(t78851, NM(180), SITE(48861), nullptr, uint32_t(0)); });
(void)({ const Value t78852 = x_41685; ({ const Value t78853[] = {l_41696, Value(y_41697), Value(W9_41694), Value(H6_41695), Value(6.0)}; invoke(t78852, NM(1544), SITE(48862), t78853, uint32_t(5)); }); });
(void)({ const Value t78854 = x_41685; invoke(t78854, NM(184), SITE(48863), nullptr, uint32_t(0)); });
(void)({ const Value t78855 = x_41685; invoke(t78855, NM(182), SITE(48864), nullptr, uint32_t(0)); });
(void)({ const Value t78856 = x_41685; invoke(t78856, NM(180), SITE(48865), nullptr, uint32_t(0)); });
(void)({ const Value t78857 = x_41685; ({ const Value t78858[] = {Value((num(p_41698) - 5.0)), Value(((y_41697 + H6_41695) - 0.6))}; invoke(t78857, NM(187), SITE(48866), t78858, uint32_t(2)); }); });
(void)({ const Value t78859 = x_41685; ({ const Value t78860[] = {p_41698, Value(((y_41697 + H6_41695) + 6.0))}; invoke(t78859, NM(186), SITE(48867), t78860, uint32_t(2)); }); });
(void)({ const Value t78861 = x_41685; ({ const Value t78862[] = {add(p_41698, Value(5.0)), Value(((y_41697 + H6_41695) - 0.6))}; invoke(t78861, NM(186), SITE(48868), t78862, uint32_t(2)); }); });
(void)({ const Value t78863 = x_41685; invoke(t78863, NM(182), SITE(48869), nullptr, uint32_t(0)); });
(void)({ const Value t78864 = x_41685; invoke(t78864, NM(180), SITE(48870), nullptr, uint32_t(0)); });
(void)({ const Value t78865 = x_41685; ({ const Value t78866[] = {Value((num(p_41698) - 5.0)), Value((y_41697 + H6_41695))}; invoke(t78865, NM(187), SITE(48871), t78866, uint32_t(2)); }); });
(void)({ const Value t78867 = x_41685; ({ const Value t78868[] = {p_41698, Value(((y_41697 + H6_41695) + 6.0))}; invoke(t78867, NM(186), SITE(48872), t78868, uint32_t(2)); }); });
(void)({ const Value t78869 = x_41685; ({ const Value t78870[] = {add(p_41698, Value(5.0)), Value((y_41697 + H6_41695))}; invoke(t78869, NM(186), SITE(48873), t78870, uint32_t(2)); }); });
(void)({ const Value t78871 = x_41685; invoke(t78871, NM(184), SITE(48874), nullptr, uint32_t(0)); });
(void)({ const Value t78872 = TX(2795); set(x_41685, NM(27), t78872, SITE(48875)); t78872; });
(void)({ const Value t78873 = TX(11); set(x_41685, NM(31), t78873, SITE(48876)); t78873; });
(void)({ const Value t78874 = L3_41693; ({ const Value t78875[] = {Value(function(w5152, "", 2, {x_41685, l_41696, Value(W9_41694), Value(y_41697)}, 2))}; invoke(t78874, NM(21), SITE(48877), t78875, uint32_t(1)); }); });
(void)({ const Value t78876 = x_41685; invoke(t78876, NM(40), SITE(48878), nullptr, uint32_t(0)); });
(void)({ const Value t78877 = TX(13); set(x_41685, NM(31), t78877, SITE(48879)); t78877; });
return listed({l_41696, Value(y_41697), Value(W9_41694), Value(H6_41695)});
}
// function 158370
Value w5224(const Call& c) { (void)c;   const Value l_42041 = c.fn->held_()[0]; const double n3_42043 = num(c.fn->held_()[1]);  Value __42045 = c[0]; Value k_42046 = c[1]; 
return element(l_42041, ({ Value t79553 = add(Value(n3_42043), k_42046); Jmod(num(t79553), num(lengthOf(l_42041, SITE(49628)))); }));
}
// newCareer 160199
Value w5335(const Call& c) { Globals& G = *now_; (void)c;     Value t80324 = c[0]; if (t80324.undef()) t80324 = Value(1.0); Value seed2_42360 = t80324; Value t80325 = c[1]; if (t80325.undef()) t80325 = Value(object()); const Value t80326 = t80325; needObject(t80326); Value t80327 = get(t80326, NM(449), SITE(50361)); if (t80327.undef()) t80327 = Value(2.0); Value level2_42361 = t80327; Value t80328 = get(t80326, NM(65), SITE(50362)); if (t80328.undef()) t80328 = TX(2); Value name_42362 = t80328; Value t80329 = get(t80326, NM(1224), SITE(50363)); if (t80329.undef()) t80329 = TX(3084); Value begin4_42363 = t80329; Value t80330 = get(t80326, NM(1074), SITE(50364)); if (t80330.undef()) t80330 = ({ const Value t80331 = element(made(SHAPE(791), {Value(3600.0), Value(8000.0)}), begin4_42363); truthy(t80331) ? t80331 : Value(5000.0); }); Value start3_42364 = t80330; Value t80332 = get(t80326, NM(1956), SITE(50365)); if (t80332.undef()) t80332 = Value(5.0); Value fame_42365 = t80332; 
Value s2_42366 = made(SHAPE(792), {Value(G.VERSION_5052), seed2_42360, Value(double(i32((num(seed2_42360) * 2654435761.0)) | i32(0.0))), name_42362, Value(1.0), Value(1.0), Value(4.0), Value(0.0), Value(false), Value(false), start3_42364, fame_42365, Value(25.0), level2_42361, Value(array()), null, Value(1.0), Value(object()), null, Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(object()), Value(object()), Value(object()), Value(object()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(0.0), null, null, null, null, Value(array()), Value(object()), Value(array()), Value(object()), Value(object()), Value(object()), Value(object()), Value(object()), Value(object()), made(SHAPE(793), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(object())})});
for (Walk t80333(({ const Value t80335 = global(NM(51), SITE(50366)); ({ const Value t80336[] = {G.RIVALS_5123}; invoke(t80335, NM(52), SITE(50367), t80336, uint32_t(1)); }); })); t80333.next();) { const Value t80334 = listOf(t80333.now()); Value id_42370 = element(t80334, 0.0); Value r_42371 = element(t80334, 1.0);
(void)({ Value t80338 = get(s2_42366, NM(2029), SITE(50369)); ({ const Value t80337 = made(SHAPE(794), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), get(r_42371, NM(2097), SITE(50368)), Value(0.0), null, null, Value(0.0), Value(false)}); put(t80338, id_42370, t80337); t80337; }); });
}
Value f3_42367 = ({ const Value t80339[] = {s2_42366, G.FIRST4_5126}; call(G.shuffle_5067, undefined, t80339, uint32_t(2)); }); Value l_42368 = ({ const Value t80340[] = {s2_42366, G.LAST_5127}; call(G.shuffle_5067, undefined, t80340, uint32_t(2)); });
Box* n3_42369 = box(Value(0.0));
for (Walk t80341(({ const Value t80342 = global(NM(51), SITE(50370)); ({ const Value t80343[] = {G.CLASSES_5106}; invoke(t80342, NM(469), SITE(50371), t80343, uint32_t(1)); }); })); t80341.next();) { Value c2_42372 = t80341.now();
(void)({ Value t80347 = get(s2_42366, NM(2023), SITE(50374)); ({ const Value t80346 = ({ const Value t80344 = global(NM(175), SITE(50372)); ({ const Value t80345[] = {made(SHAPE(12), {Value(14.0)}), Value(function(w5336, "", 2, {c2_42372, Value(reinterpret_cast<uint64_t>(n3_42369), 0), f3_42367, l_42368, s2_42366}, 2))}; invoke(t80344, NM(131), SITE(50373), t80345, uint32_t(2)); }); }); put(t80347, c2_42372, t80346); t80346; }); });
}
(void)({ const Value t80350 = ({ const Value t80348 = global(NM(51), SITE(50375)); ({ const Value t80349[] = {G.CLASSES_5106}; invoke(t80348, NM(469), SITE(50376), t80349, uint32_t(1)); }); }); ({ const Value t80351[] = {Value(function(w5337, "", 1, {s2_42366}, 2))}; invoke(t80350, NM(21), SITE(50377), t80351, uint32_t(1)); }); });
(void)({ const Value t80352 = listed({f5388(s2_42366, Value(19.0), undefined), f5388(s2_42366, Value(14.0), undefined), f5388(s2_42366, Value(22.0), Value(0.2)), (equal(begin4_42363, TX(3085)) ? f5390(f5388(s2_42366, Value(9.0), Value(0.6)), 7400.0) : f5388(s2_42366, Value(9.0), Value(0.15))), f5388(s2_42366, Value(61.0), undefined)}); set(s2_42366, NM(1793), t80352, SITE(50378)); t80352; });
if (equal(begin4_42363, TX(3086))) {
{
Value c2_42378 = f5340(s2_42366, Value(19.0), Value(0.75));
(void)({ const Value t80353 = global(NM(51), SITE(50379)); ({ const Value t80354[] = {c2_42378, made(SHAPE(795), {Value(0.0), Value(58.0), Value(52.0), Value(55.0), Value(48.0), Value(340000.0), Value(340000.0), made(SHAPE(796), {TX(3087), Value(64.0)}), listed({made(SHAPE(739), {TX(1087), Value(false)})})})}; invoke(t80353, NM(454), SITE(50380), t80354, uint32_t(2)); }); });
(void)({ const Value t80355 = get(s2_42366, NM(1431), SITE(50381)); ({ const Value t80356[] = {c2_42378}; invoke(t80355, NM(2), SITE(50382), t80356, uint32_t(1)); }); });
}
}
if (equal(begin4_42363, TX(3085))) {
(void)({ const Value t80357 = made(SHAPE(797), {Value(3400.0), Value(3000.0)}); set(s2_42366, NM(2038), t80357, SITE(50383)); t80357; });
}
(void)f5397(s2_42366);
(void)({ const Value t80358[] = {s2_42366, (equal(begin4_42363, TX(3086)) ? TX(3088) : (equal(begin4_42363, TX(3085)) ? TX(3089) : ({ const Value t80359[] = {s2_42366, TX(239), listed({TX(3090), TX(3091), TX(3092)})}; call(G.say3_5068, undefined, t80359, uint32_t(3)); })))}; call(G.note_5136, undefined, t80358, uint32_t(2)); });
return s2_42366;
}
// function 160422
Value w5353(const Call& c) { (void)c;     Value l_42461 = c[0]; 
return get(l_42461, NM(146), SITE(50588));
}
// function 160551
Value w5370(const Call& c) { (void)c;   const Value id2_42507 = c.fn->held_()[0];  Value g_42508 = c[0]; 
return Value(equal(get(g_42508, NM(1821), SITE(50702)), id2_42507));
}
// function 160781
Value w5406(const Call& c) { (void)c;     Value h4_42615 = c[0]; 
return Value(less(get(h4_42615, NM(293), SITE(51088)), Value(90.0), 2));
}
// south 162793
Value w5522(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43060 = c.fn->held_()[0];   
Value c2_43068 = element(({ const Value t83137 = get(s2_43060, NM(1431), SITE(53082)); ({ const Value t83138[] = {Value(function(w5523, "", 1, {s2_43060}, 2))}; invoke(t83137, NM(53), SITE(53083), t83138, uint32_t(1)); }); }), 0.0);
(void)({ const Value t83139[] = {c2_43068, TX(3683)}; call(G.need2_5246, undefined, t83139, uint32_t(2)); });
(void)({ const Value t83140[] = {s2_43060, Value(G.SOUTH3_5121)}; call(G.cash_5249, undefined, t83140, uint32_t(2)); });
(void)f5338(s2_43060, Value((-G.SOUTH3_5121)), TX(41));
(void)({ const Value t83141[] = {s2_43060, Value(12.0)}; call(G.known3_5140, undefined, t83141, uint32_t(2)); });
Value q2_43069 = ({ const Value t83142[] = {s2_43060}; call(G.southern_5297, undefined, t83142, uint32_t(1)); });
double n3_43070 = 0.0; Value v_43071 = Value(0.0);
{ double k2_43073 = 0.0;
for (; (k2_43073 < 3.0); (k2_43073 = (k2_43073 + 1.0))) {
if (truthy(({ const Value t83144[] = {s2_43060, get(q2_43069, NM(254), SITE(53084))}; call(G.hit_5066, undefined, t83144, uint32_t(2)); }))) {
{
(n3_43070 = (n3_43070 + 1.0));
(void)(v_43071 = ({ Value t83148 = v_43071; add(t83148, ({ const Value t83145[] = {Value(({ Value t83147 = get(q2_43069, NM(1007), SITE(53085)); (num(t83147) * num(({ const Value t83146[] = {s2_43060, Value(0.75), Value(1.25)}; call(G.between5_5065, undefined, t83146, uint32_t(3)); }))); }))}; call(G.round52_5060, undefined, t83145, uint32_t(1)); })); }));
}
}
} }
if (truthy(v_43071)) {
{
(void)f5339(s2_43060, v_43071, TX(3093), Value(false));
(void)({ const Value t83149[] = {s2_43060, glue({({ const Value t83150[] = {({ Value t83151 = listed({TX(2), TX(2470), TX(3684), TX(3685)}); element(t83151, n3_43070); })}; call(G.cap3_5133, undefined, t83150, uint32_t(1)); }), TX(3686), ((n3_43070 > 1.0) ? TX(372) : TX(2)), TX(3687), ({ const Value t83152[] = {v_43071}; call(G.money_5059, undefined, t83152, uint32_t(1)); }), TX(3688)}), TX(2858)}; call(G.note_5136, undefined, t83149, uint32_t(3)); });
}
}
for (Walk t83153(get(c2_43068, NM(1992), SITE(53086))); t83153.next();) { Value x_43074 = t83153.now();
(void)({ const bool t83154 = true; set(x_43074, NM(1976), Value(t83154), SITE(53087)); t83154; });
}
(void)({ const Value t83155[] = {s2_43060, TX(3689)}; call(G.note_5136, undefined, t83155, uint32_t(2)); });
return undefined;
}
// function 163985
Value w5622(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43406 = c[0]; 
return ({ const Value t84057[] = {p2_43406}; call(G.extinguisher_1807, undefined, t84057, uint32_t(1)); });
}
// function 164558
Value w5669(const Call& c) { (void)c;   const Value P15_43547 = c.fn->held_()[0];  Value p2_43563 = c[0]; 
return ({ const Value t84396 = p2_43563; ({ const Value t84397[] = {Value((-0.05)), Value(0.0), add(get(get(get(P15_43547, NM(54), SITE(53996)), NM(713), SITE(53997)), NM(4), SITE(53998)), Value(0.1)), Value(0.05), TX(3978)}; invoke(t84396, NM(158), SITE(53999), t84397, uint32_t(5)); }); });
}
// function 165507
Value w5755(const Call& c) { (void)c;   const Value d_43857 = c.fn->held_()[0];  Value q2_43864 = c[0]; 
return Value(double(i32((num(q2_43864) * (0.2 + (0.8 * num(d_43857))))) | i32(0.0)));
}
// function 165772
Value w5776(const Call& c) { (void)c;     Value p3_43923 = c[0]; 
(void)({ const Value t85220 = p3_43923; ({ const Value t85221[] = {TX(4149), TX(4150)}; invoke(t85220, NM(248), SITE(54445), t85221, uint32_t(2)); }); });
(void)({ const Value t85222 = p3_43923; ({ const Value t85223[] = {Value(0.0), Value(0.11), Value(0.028), Value(0.036), TX(4151)}; invoke(t85222, NM(247), SITE(54446), t85223, uint32_t(5)); }); });
return undefined;
}
// function 165805
Value w5785(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_43936 = truthy(c.fn->held_()[0]); const bool fresh4_43942 = truthy(c.fn->held_()[1]);  Value p2_43949 = c[0]; 
return (clu_43936 ? ({ const Value t85269[] = {p2_43949, made(SHAPE(894), {Value(fresh4_43942)})}; call(G.clutch_1786, undefined, t85269, uint32_t(2)); }) : ({ const Value t85270[] = {p2_43949}; call(G.gears_1823, undefined, t85270, uint32_t(1)); }));
}
// view 168133
Value w5933(const Call& c) { Globals& G = *now_; (void)c;   const Value X_44427 = c.fn->held_()[0];  Value t_44430 = c[0]; 
return (less(t_44430, Value(7.2), 0) ? listed({Value((num(X_44427) - 0.1)), Value(1.05), ({ const Value t86851[] = {Value(1.5), Value(1.7), ({ const Value t86852[] = {t_44430, Value(0.0), Value(6.0)}; call(G.S19_5543, undefined, t86852, uint32_t(3)); })}; call(G.mix25_5538, undefined, t86851, uint32_t(3)); })}) : (less(t_44430, Value(10.6), 0) ? listed({Value((num(X_44427) - 0.28)), Value(0.62), Value(5.2)}) : listed({X_44427, Value(1.0), Value(1.65)})));
}
// function 168318
Value w5974(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44526 = c.fn->held_()[0]; const double x02_44522 = num(c.fn->held_()[1]);  Value p_44535 = c[0]; 
if (less(t_44526, Value(6.6), 1)) {
{
Value q2_44536 = ({ const Value t87133[] = {t_44526, Value(6.6), Value(9.6)}; call(G.S19_5543, undefined, t87133, uint32_t(3)); });
(void)({ const Value t87134[] = {p_44535, Value(x02_44522), q2_44536, t_44526}; call(G.glitter_5574, undefined, t87134, uint32_t(4)); });
double f3_44537 = Jmod((num(t_44526) * 1.1), 1.0);
if (less(t_44526, Value(12.0), 0)) {
(void)({ const Value t87135 = p_44535; ({ const Value t87136[] = {Value((x02_44522 + 0.01)), ({ const Value t87137[] = {Value(0.21), Value(0.015), Value((f3_44537 * f3_44537))}; call(G.mix25_5538, undefined, t87137, uint32_t(3)); }), Value(0.007), Value(0.012), TX(4467), Value(0.0)}; invoke(t87135, NM(247), SITE(55441), t87136, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 168518
Value w6049(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44765 = c[0]; 
return ({ const Value t87468[] = {p2_44765, Value(0.44)}; call(G.sack_1847, undefined, t87468, uint32_t(2)); });
}
// function 168543
Value w6058(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_44772 = c.fn->held_()[0]; const Value t_44782 = c.fn->held_()[1]; const double dx_44783 = num(c.fn->held_()[2]); const Value G17_44773 = c.fn->held_()[3]; const double hit3_44774 = num(c.fn->held_()[4]); const double q2_44787 = num(c.fn->held_()[5]);  Value p_44791 = c[0]; 
(void)({ const Value t87517[] = {p_44791, get(P15_44772, NM(367), SITE(55744)), f6053(t_44782, hit3_44774), Value(1.0)}; call(G.mesh_1849, undefined, t87517, uint32_t(4)); });
(void)({ const Value t87518 = p_44791; ({ const Value t87519[] = {add(add(Value(dx_44783), get(G17_44773, NM(665), SITE(55745))), Value(0.16)), Value(0.86), Value(function(w6059, "", 1, {}, 2))}; invoke(t87518, NM(458), SITE(55746), t87519, uint32_t(3)); }); });
if (less(t_44782, Value(hit3_44774), 1)) {
(void)({ const Value t87520 = p_44791; ({ const Value t87521[] = {add(add(get(P15_44772, NM(367), SITE(55747)), Value(0.55)), Value((1.1 * q2_44787))), Value(0.1), Value(function(w6060, "", 1, {}, 2)), Value(((-q2_44787) * 11.0))}; invoke(t87520, NM(458), SITE(55748), t87521, uint32_t(4)); }); });
}
return undefined;
}
// haggle 171705
Value f6253(Value c2_45610, Value d_45611) { Globals& G = *now_; 
const Value t89005 = c2_45610; needObject(t89005); Value P15_45612 = get(t89005, NM(794), SITE(56686)); Value G17_45613 = get(t89005, NM(452), SITE(56687)); Value q2_45614 = ({ Value t89006 = G.SELLERS_5695; element(t89006, get(d_45611, NM(131), SITE(56688))); }); Value a2_45615 = ({ const Value t89007[] = {P15_45612}; call(G.spot4_5697, undefined, t89007, uint32_t(1)); }); double say6_45616 = 2.6; bool shut3_45617 = equal(get(d_45611, NM(76), SITE(56689)), TX(4624)); double len2_45618 = (shut3_45617 ? 9.6 : (equal(get(d_45611, NM(76), SITE(56690)), TX(4625)) ? 7.6 : 6.4)); Value door4_45619 = add(get(P15_45612, NM(160), SITE(56691)), Value(0.1)); Value line9_45620 = ({ Value t89008 = made(SHAPE(1049), {TX(4626), TX(4627), TX(4628), TX(4629)}); element(t89008, get(d_45611, NM(76), SITE(56692))); }); Value s2_45621 = ({ const Value t89009[] = {get(q2_45614, NM(696), SITE(56693)), add(a2_45615, Value(1.0))}; construct(G.Way2_5384, t89009, uint32_t(2)); });
(void)({ const Value t89012 = ({ const Value t89010 = s2_45621; ({ const Value t89011[] = {Value((-1.0))}; invoke(t89010, NM(801), SITE(56694), t89011, uint32_t(1)); }); }); ({ const Value t89013[] = {TX(1273), Value(say6_45616)}; invoke(t89012, NM(1066), SITE(56695), t89013, uint32_t(2)); }); });
if (shut3_45617) {
(void)({ const Value t89018 = ({ const Value t89016 = ({ const Value t89014 = s2_45621; ({ const Value t89015[] = {TX(800), Value(0.9)}; invoke(t89014, NM(1066), SITE(56696), t89015, uint32_t(2)); }); }); ({ const Value t89017[] = {door4_45619, Value(1.7)}; invoke(t89016, NM(1062), SITE(56697), t89017, uint32_t(2)); }); }); ({ const Value t89019[] = {Value(1.0)}; invoke(t89018, NM(76), SITE(56698), t89019, uint32_t(1)); }); });
} else {
(void)({ const Value t89022 = ({ const Value t89020 = s2_45621; ({ const Value t89021[] = {(equal(get(d_45611, NM(76), SITE(56700)), TX(4630)) ? TX(1114) : (equal(get(d_45611, NM(76), SITE(56699)), TX(4625)) ? TX(1060) : TX(1273))), Value(9.0), (equal(get(d_45611, NM(76), SITE(56701)), TX(4625)) ? made(SHAPE(140), {TX(68)}) : Value(object()))}; invoke(t89020, NM(1066), SITE(56702), t89021, uint32_t(3)); }); }); invoke(t89022, NM(76), SITE(56703), nullptr, uint32_t(0)); });
}
Value in__45622 = get(s2_45621, NM(153), SITE(56704)); Value y_45623 = G.man_7435;
return made(SHAPE(964), {Value(len2_45618), ({ const Value t89023[] = {P15_45612, G17_45613}; call(G.look5_5698, undefined, t89023, uint32_t(2)); }), listed({listed({Value((shut3_45617 ? (say6_45616 + 0.1) : say6_45616)), get(q2_45614, NM(696), SITE(56705)), line9_45620})}), ({ Arr* t89024 = array(2); t89024->push(listed({Value(0.1), TX(4466), Value(0.0), Value(0.5), Value(len2_45618)})); spread(t89024, (shut3_45617 ? listed({listed({add(in__45622, Value(1.88)), TX(1383), Value(0.0), Value(0.5)}), listed({add(in__45622, Value(2.64)), TX(183), Value(0.0), Value(0.5)})}) : Value(array()))); Value{t89024}; }), Value(function(w6254, "at", 1, {y_45623, a2_45615, Value(say6_45616), d_45611, Value(shut3_45617), in__45622, q2_45614, c2_45610, G17_45613, s2_45621, P15_45612}, 0))});
}
// function 172223
Value w6329(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_45893 = c.fn->held_()[0]; const Value s2_45894 = c.fn->held_()[1]; const Value n3_45895 = c.fn->held_()[2]; const Value show4_45896 = c.fn->held_()[3];   
return ({ Value t89506 = G.coatOf_5149; Value t89507 = G.CLASSES_5106; f6323(a2_45893, s2_45894, n3_45895, t89506, t89507, show4_45896, G.homeOf_5504); });
}
// el2 10
Value f6466(Value no_46414) { 
return made(SHAPE(1121), {Value(object()), made(SHAPE(1122), {Value(function(w6467, "contains", 0, {}, 2)), no_46414, no_46414}), Value(object()), no_46414, no_46414, no_46414, Value(function(w6468, "getContext", 0, {}, 2))});
}
Value w6466(const Call& c) { (void)c; const Value no_46414 = c.fn->held_()[0]; return Value(f6466(no_46414)); }
// num 77
Value w6492(const Call& c) { (void)c; Value self = c.self;    Value kind3_46430 = c[0]; Value v_46431 = c[1]; Value t91972 = c[2]; if (t91972.undef()) t91972 = Value(0.0); Value d_46432 = t91972; 
return ({ const Value t91979 = ({ const Value t91975 = ({ const Value t91973 = self; ({ const Value t91974[] = {kind3_46430, v_46431}; invoke(t91973, NM(329), SITE(59698), t91974, uint32_t(2)); }); }); ({ const Value t91976[] = {({ const Value t91977 = self; ({ const Value t91978[] = {kind3_46430, d_46432}; invoke(t91977, NM(2507), SITE(59699), t91978, uint32_t(2)); }); })}; invoke(t91975, NM(195), SITE(59700), t91976, uint32_t(1)); }); }); ({ const Value t91980[] = {regex(TX(5107), ""), TX(2)}; invoke(t91979, NM(1573), SITE(59701), t91980, uint32_t(2)); }); });
}
// max 2114
Value w6735(const Call& c) { (void)c;      
return Value(8000.0);
}
// back 2393
Value w6759(const Call& c) { (void)c;   const Value DIN3_47205 = c.fn->held_()[0]; const Value clk2_47192 = c.fn->held_()[1];  Value p_47738 = c[0]; Value S37_47739 = c[1]; Value D10_47740 = c[2]; 
Value W9_47741 = TX(5582); Value x_47742 = get(p_47738, NM(7), SITE(62148));
(void)({ const Value t95105 = p_47738; ({ const Value t95106[] = {row({-138.0, -6.0, -134.0, -52.0, -60.0, -58.0, -28.0, -92.0, 38.0, -100.0, 112.0, -86.0, 142.0, -20.0, 142.0, 40.0, 118.0, 86.0, 38.0, 100.0, -40.0, 86.0, -70.0, 40.0, -130.0, 36.0}), row({16.0, 24.0, 10.0, 30.0, 60.0, 50.0, 60.0, 50.0, 50.0, 60.0, 50.0, 14.0, 24.0}), ({ const Value t95107 = p_47738; ({ const Value t95108[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5460), TX(5571), TX(5583)}; invoke(t95107, NM(618), SITE(62149), t95108, uint32_t(7)); }); }), TX(5584), Value(1.3)}; invoke(t95105, NM(307), SITE(62150), t95106, uint32_t(5)); }); });
(void)({ const Value t95109 = p_47738; ({ const Value t95110[] = {Value(38.0), Value(0.0), Value(95.6), TX(5585)}; invoke(t95109, NM(262), SITE(62151), t95110, uint32_t(4)); }); });
(void)({ const Value t95111 = p_47738; ({ const Value t95112[] = {Value(38.0), Value(0.0), Value(93.6), Value(2.6), ({ const Value t95113 = p_47738; ({ const Value t95114[] = {Value(38.0), Value(0.0), Value(94.0)}; invoke(t95113, NM(601), SITE(62152), t95114, uint32_t(3)); }); })}; invoke(t95111, NM(48), SITE(62153), t95112, uint32_t(5)); }); });
(void)({ const Value t95115 = p_47738; ({ const Value t95116[] = {Value(38.0), Value(0.0), Value(91.0), TX(5586)}; invoke(t95115, NM(262), SITE(62154), t95116, uint32_t(4)); }); });
(void)({ const Value t95117 = p_47738; ({ const Value t95118[] = {Value(38.0), Value(0.0), Value(56.0), ({ const Value t95119 = p_47738; ({ const Value t95120[] = {Value(38.0), Value((-56.0)), Value(38.0), Value(56.0), TX(5587), TX(5588)}; invoke(t95119, NM(618), SITE(62155), t95120, uint32_t(6)); }); })}; invoke(t95117, NM(262), SITE(62156), t95118, uint32_t(4)); }); });
(void)({ const Value t95121 = p_47738; ({ const Value t95122[] = {Value(38.0), Value(0.0), Value(56.0), Value(1.2), TX(5589)}; invoke(t95121, NM(48), SITE(62157), t95122, uint32_t(5)); }); });
(void)({ const Value t95123 = p_47738; ({ const Value t95124[] = {Value(38.0), Value(0.0), Value(84.0), Value(7.0), TX(5590), ({ const Value t95125 = p_47738; ({ const Value t95126[] = {S37_47739, Value(0.0)}; invoke(t95125, NM(1425), SITE(62158), t95126, uint32_t(2)); }); }), ({ const Value t95127 = p_47738; ({ const Value t95128[] = {S37_47739, get(S37_47739, NM(251), SITE(62159))}; invoke(t95127, NM(1425), SITE(62160), t95128, uint32_t(2)); }); })}; invoke(t95123, NM(48), SITE(62161), t95124, uint32_t(7)); }); });
(void)({ const Value t95129 = p_47738; ({ const Value t95130[] = {S37_47739, get(S37_47739, NM(24), SITE(62162)), get(S37_47739, NM(251), SITE(62163)), Value(84.0), Value(7.0), TX(5591)}; invoke(t95129, NM(1047), SITE(62164), t95130, uint32_t(6)); }); });
(void)({ const Value t95131 = p_47738; ({ const Value t95132[] = {S37_47739, Value(88.0), made(SHAPE(1162), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_47741, TX(5592), Value(0.0)}), TX(5593)})}; invoke(t95131, NM(2583), SITE(62165), t95132, uint32_t(3)); }); });
(void)({ const Value t95133 = p_47738; ({ const Value t95134[] = {S37_47739, Value(67.6), Value(12.6), W9_47741, made(SHAPE(1163), {({ Obj* t95135 = object(2); copyInto(t95135, DIN3_47205); t95135->put(NM(153), Value(0.15)); Value{t95135}; }), TX(5283)})}; invoke(t95133, NM(2584), SITE(62166), t95134, uint32_t(5)); }); });
(void)({ const Value t95136 = p_47738; ({ const Value t95137[] = {add(TX(5532), get(S37_47739, NM(2585), SITE(62167))), Value(38.0), Value((-41.0)), Value(6.6), TX(5594), made(SHAPE(1166), {Value(60.0)})}; invoke(t95136, NM(109), SITE(62168), t95137, uint32_t(6)); }); });
for (Walk t95138(listed({Value(4.0), Value(72.0)})); t95138.next();) { Value X_47746 = t95138.now();
(void)({ const Value t95139 = p_47738; ({ const Value t95140[] = {Value((num(X_47746) - 15.0)), Value(70.0), Value(30.0), Value(5.0), Value(1.4), TX(5590)}; invoke(t95139, NM(113), SITE(62169), t95140, uint32_t(6)); }); });
}
Value c0_47743 = TX(5595); double w0_47744 = Jmax(1.5, (0.8 / num(get(p_47738, NM(164), SITE(62170)))));
(void)({ const Value t95141 = p_47738; ({ const Value t95142[] = {Value((-3.0)), Value(51.0), Value(9.0), Value(14.0), Value(1.2), TX(2), c0_47743, Value(w0_47744)}; invoke(t95141, NM(113), SITE(62171), t95142, uint32_t(8)); }); });
(void)({ const Value t95143 = p_47738; ({ const Value t95144[] = {c0_47743, Value(w0_47744), Value((-0.6)), Value(55.6), Value(3.6), Value(55.6)}; invoke(t95143, NM(49), SITE(62172), t95144, uint32_t(6)); }); });
(void)({ const Value t95145 = p_47738; ({ const Value t95146[] = {c0_47743, Value(w0_47744), Value((-5.0)), Value(65.6), Value(8.0), Value(65.6)}; invoke(t95145, NM(49), SITE(62173), t95146, uint32_t(6)); }); });
(void)({ const Value t95147 = p_47738; ({ const Value t95148[] = {c0_47743, Value(w0_47744), Value(6.0), Value(58.0), Value(9.4), Value(59.4)}; invoke(t95147, NM(49), SITE(62174), t95148, uint32_t(6)); }); });
(void)({ const Value t95149 = p_47738; ({ const Value t95150[] = {c0_47743, Value(w0_47744), Value(9.4), Value(53.6), Value(9.4), Value(62.6)}; invoke(t95149, NM(49), SITE(62175), t95150, uint32_t(6)); }); });
(void)({ const Value t95151 = p_47738; ({ const Value t95152[] = {Value(70.0), Value(63.4), Value(3.2), c0_47743}; invoke(t95151, NM(262), SITE(62176), t95152, uint32_t(4)); }); });
(void)({ const Value t95153 = p_47738; ({ const Value t95154[] = {c0_47743, Value((w0_47744 * 1.5)), Value(70.0), Value(50.4), Value(70.0), Value(63.0)}; invoke(t95153, NM(49), SITE(62177), t95154, uint32_t(6)); }); });
for (Walk t95155(listed({Value(52.0), Value(55.6), Value(59.2)})); t95155.next();) { Value Y_47747 = t95155.now();
(void)({ const Value t95156 = p_47738; ({ const Value t95157[] = {c0_47743, Value(w0_47744), Value(72.6), Y_47747, Value(76.4), Y_47747}; invoke(t95156, NM(49), SITE(62178), t95157, uint32_t(6)); }); });
}
(void)({ const Value t95158 = p_47738; ({ const Value t95159[] = {Value((-100.0)), Value((-8.0)), Value(36.5), TX(5280)}; invoke(t95158, NM(262), SITE(62179), t95159, uint32_t(4)); }); });
(void)({ const Value t95160 = p_47738; ({ const Value t95161[] = {Value((-100.0)), Value((-8.0)), Value(35.0), Value(1.8), ({ const Value t95162 = p_47738; ({ const Value t95163[] = {Value((-100.0)), Value((-8.0)), Value(35.0)}; invoke(t95162, NM(601), SITE(62180), t95163, uint32_t(3)); }); })}; invoke(t95160, NM(48), SITE(62181), t95161, uint32_t(5)); }); });
(void)({ const Value t95164 = p_47738; ({ const Value t95165[] = {Value((-100.0)), Value((-8.0)), Value(33.4), TX(5571), TX(5359)}; invoke(t95164, NM(838), SITE(62182), t95165, uint32_t(5)); }); });

(void)({ const Value t95166 = p_47738; ({ const Value t95167[] = {Value((-100.0)), Value((-8.0)), Value(29.0), Value(2.6), TX(5596), f6760(1.4, clk2_47192), f6760(2.0, clk2_47192)}; invoke(t95166, NM(48), SITE(62183), t95167, uint32_t(7)); }); });
{ double i_47749 = 0.0;
for (; (i_47749 <= 15.0); (i_47749 = (i_47749 + 1.0))) {
{
double v_47750 = ((-1.0) + (i_47749 * 0.2)); Value w_47751 = f6760(v_47750, clk2_47192); double c2_47752 = std::cos(num(w_47751)); double s2_47753 = std::sin(num(w_47751)); bool b_47754 = (Jmod(i_47749, 5.0) == 0.0);
(void)({ const Value t95169 = p_47738; ({ const Value t95170[] = {W9_47741, Value((b_47754 ? 1.9 : 0.9)), Value(((-100.0) + (c2_47752 * 31.0))), Value(((-8.0) + (s2_47753 * 31.0))), Value(((-100.0) + (c2_47752 * (b_47754 ? 25.0 : 28.0)))), Value(((-8.0) + (s2_47753 * (b_47754 ? 25.0 : 28.0))))}; invoke(t95169, NM(49), SITE(62184), t95170, uint32_t(6)); }); });
if (b_47754) {
(void)({ const Value t95171 = p_47738; ({ const Value t95172[] = {Value(toStr(Value(std::fabs(Jround(v_47750))))), Value(((-100.0) + (c2_47752 * 18.6))), Value(((-8.0) + (s2_47753 * 18.6))), Value(7.4), W9_47741, DIN3_47205}; invoke(t95171, NM(2582), SITE(62185), t95172, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t95173 = p_47738; ({ const Value t95174[] = {TX(3106), Value((-100.0)), Value(14.0), Value(6.2), TX(5594), made(SHAPE(144), {Value(5.4)})}; invoke(t95173, NM(109), SITE(62186), t95174, uint32_t(6)); }); });
(void)({ x_47742; undefined; });
(void)({ D10_47740; undefined; });
return undefined;
}
// max 2659
Value w6780(const Call& c) { (void)c;      
return Value(10000.0);
}
// back 2662
Value w6781(const Call& c) { (void)c; Value self = c.self;  const Value figured_47222 = c.fn->held_()[0]; const Value U2_47203 = c.fn->held_()[1]; const Value clk2_47192 = c.fn->held_()[2]; const Value TOP13_47214 = c.fn->held_()[3]; const Value bodyOf3_47204 = c.fn->held_()[4];  Value p_47901 = c[0]; Value S37_47902 = c[1]; Value D10_47903 = c[2]; 
Value W9_47904 = TX(4169); Value st4_47905 = made(SHAPE(1188), {Value(0.72), Value(0.13), Value(0.6), Value(0.1)}); Value R5_47906 = TX(5662);
(void)({ const Value t95527 = p_47901; ({ const Value t95528[] = {row({-172.0, 60.0, -160.0, 14.0, -120.0, -46.0, -70.0, -88.0, 70.0, -88.0, 120.0, -46.0, 160.0, 14.0, 172.0, 60.0, 150.0, 88.0, -150.0, 88.0}), row({16.0, 24.0, 30.0, 30.0, 30.0, 30.0, 24.0, 16.0, 12.0, 12.0}), ({ const Value t95529 = p_47901; ({ const Value t95530[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(88.0), TX(5663), TX(5460), TX(476)}; invoke(t95529, NM(618), SITE(62398), t95530, uint32_t(7)); }); }), TX(5664), Value(1.2)}; invoke(t95527, NM(307), SITE(62399), t95528, uint32_t(5)); }); });
(void)({ const Value t95531 = p_47901; ({ const Value t95532[] = {row({-34.0, -83.0, 34.0, -83.0, 38.0, -74.0, 28.0, -46.0, -28.0, -46.0, -38.0, -74.0}), listed({Value(4.0), Value(4.0), Value(5.0), Value(6.0), Value(6.0), Value(5.0)}), TX(5665), TX(495), Value(1.4)}; invoke(t95531, NM(307), SITE(62400), t95532, uint32_t(5)); }); });
for (Walk t95533(listed({Value((-1.0)), Value(1.0)})); t95533.next();) { Value k_47907 = t95533.now();
{
Value T5_47908 = listed({Value((num(k_47907) * 66.0)), Value((-58.0)), Value((num(k_47907) * 104.0)), Value((-46.0)), Value((num(k_47907) * 166.0)), Value(24.0), Value((num(k_47907) * 166.0)), Value(46.0), Value((num(k_47907) * 126.0)), Value(66.0), Value((num(k_47907) * 66.0)), Value(72.0), Value((num(k_47907) * 10.0)), Value(60.0), Value((num(k_47907) * 4.0)), Value(6.0), Value((num(k_47907) * 10.0)), Value((-46.0))});
(void)({ const Value t95534 = p_47901; ({ const Value t95535[] = {T5_47908, row({30.0, 34.0, 16.0, 14.0, 40.0, 40.0, 44.0, 50.0, 44.0}), TX(5646), TX(535), Value(5.0)}; invoke(t95534, NM(307), SITE(62401), t95535, uint32_t(5)); }); });
(void)({ const Value t95536 = p_47901; ({ const Value t95537[] = {T5_47908, row({30.0, 34.0, 16.0, 14.0, 40.0, 40.0, 44.0, 50.0, 44.0}), TX(5646), TX(498), Value(2.0)}; invoke(t95536, NM(307), SITE(62402), t95537, uint32_t(5)); }); });
(void)({ const Value t95538 = p_47901; ({ const Value t95539[] = {Value((num(k_47907) * 66.0)), Value(6.0), Value(58.0), TX(5253)}; invoke(t95538, NM(262), SITE(62403), t95539, uint32_t(4)); }); });
(void)({ const Value t95540 = p_47901; ({ const Value t95541[] = {Value((num(k_47907) * 66.0)), Value(6.0), Value(55.4), TX(555), TX(5665)}; invoke(t95540, NM(838), SITE(62404), t95541, uint32_t(5)); }); });
(void)({ const Value t95542 = p_47901; ({ const Value t95543[] = {Value((num(k_47907) * 66.0)), Value(6.0), Value(56.0), Value(1.8), R5_47906}; invoke(t95542, NM(48), SITE(62405), t95543, uint32_t(5)); }); });
}
}
(void)({ const Value t95544 = p_47901; ({ const Value t95545[] = {S37_47902, Value(53.0), made(SHAPE(1162), {listed({Value(7.6), Value(5.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({W9_47904, W9_47904, W9_47904}), TX(5666)})}; invoke(t95544, NM(2583), SITE(62406), t95545, uint32_t(3)); }); });
(void)({ const Value t95546 = p_47901; ({ const Value t95547[] = {S37_47902, get(S37_47902, NM(24), SITE(62407)), get(S37_47902, NM(251), SITE(62408)), Value(51.4), Value(4.0), TX(5667)}; invoke(t95546, NM(1047), SITE(62409), t95547, uint32_t(6)); }); });
(void)({ const Value t95548 = p_47901; ({ const Value t95549[] = {S37_47902, Value(37.0), Value(9.6), W9_47904, made(SHAPE(1163), {st4_47905, TX(5283)})}; invoke(t95548, NM(2584), SITE(62410), t95549, uint32_t(5)); }); });
(void)({ const Value t95550 = p_47901; ({ const Value t95551[] = {add(TX(5320), get(S37_47902, NM(2585), SITE(62411))), Value((-66.0)), Value((-14.0)), Value(6.2), TX(5668), made(SHAPE(1166), {Value(46.0)})}; invoke(t95550, NM(109), SITE(62412), t95551, uint32_t(6)); }); });
(void)({ const Value t95552[] = {p_47901, Value(66.0), Value(6.0), Value(53.0), f6681(D10_47903, TOP13_47214, bodyOf3_47204), made(SHAPE(1190), {Value((-128.0)), Value(126.0), Value(40.0), Value(6.8), ({ Obj* t95553 = object(2); copyInto(t95553, st4_47905); t95553->put(NM(4), Value(0.62)); Value{t95553}; }), listed({Value(0.13), Value(0.08)}), listed({Value(2.0), Value(1.2)}), Value(0.68), Value(0.25)})}; call(figured_47222, undefined, t95552, uint32_t(6)); });
(void)({ const Value t95554 = p_47901; ({ const Value t95555[] = {get(U2_47203, NM(146), SITE(62413)), Value(66.0), Value((-14.0)), Value(6.2), TX(5668)}; invoke(t95554, NM(109), SITE(62414), t95555, uint32_t(5)); }); });
for (Walk t95556(listed({Value((-1.0)), Value(1.0)})); t95556.next();) { Value k_47909 = t95556.now();
(void)({ const Value t95557 = p_47901; ({ const Value t95558[] = {Value(((num(k_47909) * 66.0) - 17.0)), Value(33.0), Value(34.0), Value(15.0), Value(1.6), TX(5616), TX(5669), Value(0.8)}; invoke(t95557, NM(299), SITE(62415), t95558, uint32_t(8)); }); });
}
(void)({ const Value t95559 = get(self, NM(1191), SITE(62416)); ({ const Value t95560[] = {Value(function(w6782, "", 2, {clk2_47192, p_47901, W9_47904}, 2))}; invoke(t95559, NM(21), SITE(62417), t95560, uint32_t(1)); }); });
return undefined;
}
// poly 4533
Value w6906(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_48775 = c[0]; Value r_48776 = c[1]; Value c2_48777 = c[2]; Value e_48778 = c[3]; Value t97377 = c[4]; if (t97377.undef()) t97377 = Value(1.0); Value ew_48779 = t97377; 
Value x_48780 = get(self, NM(7), SITE(63499));
(void)({ const Value t97378 = self; ({ const Value t97379[] = {q2_48775, r_48776}; invoke(t97378, NM(274), SITE(63500), t97379, uint32_t(2)); }); });
if (truthy(c2_48777)) {
{
(void)({ const Value t97380 = c2_48777; set(x_48780, NM(27), t97380, SITE(63501)); t97380; });
(void)({ const Value t97381 = x_48780; invoke(t97381, NM(182), SITE(63502), nullptr, uint32_t(0)); });
}
}
if (truthy(e_48778)) {
{
(void)({ const Value t97382 = e_48778; set(x_48780, NM(179), t97382, SITE(63503)); t97382; });
(void)({ const Value t97383 = ew_48779; set(x_48780, NM(183), t97383, SITE(63504)); t97383; });
(void)({ const Value t97384 = x_48780; invoke(t97384, NM(184), SITE(63505), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// oilP 4860
Value w6958(const Call& c) { (void)c;     Value t_49045 = c[0]; 
return Value((num(({ const Value t97851 = get(t_49045, NM(2541), SITE(63820)); truthy(t97851) ? t97851 : Value(0.0); })) / 8.0));
}
// bend 5661
Value w7022(const Call& c) { (void)c;     Value r_49362 = c[0]; 
return (less(r_49362, Value(3300.0), 2) ? listed({listed({Value(0.0), Value(180.0)}), listed({Value(1000.0), Value(214.0)}), listed({Value(2000.0), Value(288.0)}), listed({Value(3000.0), Value(360.0)}), listed({Value(4000.0), Value(438.0)}), listed({Value(5000.0), Value(510.0)})}) : null);
}
// back 5808
Value w7032(const Call& c) { Globals& G = *now_; (void)c;     Value p_49420 = c[0]; Value S37_49421 = c[1]; 
(void)({ const Value t99281 = p_49420; ({ const Value t99282[] = {row({-135.0, 99.0, -135.0, -30.0, -108.0, -78.0, -44.0, -99.0, 60.0, -99.0, 112.0, -78.0, 135.0, -30.0, 135.0, 99.0}), listed({Value(14.0), Value(40.0), Value(50.0), Value(60.0), Value(60.0), Value(50.0), Value(40.0), Value(14.0)}), TX(5568), TX(6164), Value(1.4)}; invoke(t99281, NM(307), SITE(64723), t99282, uint32_t(5)); }); });
(void)({ const Value t99283 = p_49420; ({ const Value t99284[] = {row({-130.0, 94.0, -130.0, -28.0, -104.0, -74.0, -43.0, -94.0, 58.0, -94.0, 108.0, -74.0, 130.0, -28.0, 130.0, 94.0}), listed({Value(10.0), Value(36.0), Value(46.0), Value(56.0), Value(56.0), Value(46.0), Value(36.0), Value(10.0)}), TX(5749)}; invoke(t99283, NM(307), SITE(64724), t99284, uint32_t(3)); }); });
(void)({ const Value t99285 = p_49420; ({ const Value t99286[] = {Value((-42.0)), Value(6.0), Value(89.0), TX(6165)}; invoke(t99285, NM(262), SITE(64725), t99286, uint32_t(4)); }); });
(void)({ const Value t99287 = p_49420; ({ const Value t99288[] = {Value((-42.0)), Value(6.0), Value(87.4), TX(6166), TX(6167)}; invoke(t99287, NM(838), SITE(64726), t99288, uint32_t(5)); }); });
(void)({ const Value t99289 = p_49420; ({ const Value t99290[] = {S37_49421, Value(85.0), made(SHAPE(1206), {Value(10.0), Value(5.0), listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.8), Value(1.1)}), listed({TX(6168), TX(6168), TX(6169)}), TX(6170)})}; invoke(t99289, NM(2583), SITE(64727), t99290, uint32_t(3)); }); });
(void)({ const Value t99291 = p_49420; ({ const Value t99292[] = {S37_49421, get(S37_49421, NM(24), SITE(64728)), get(S37_49421, NM(251), SITE(64729)), Value(86.0), Value(2.4), TX(6170)}; invoke(t99291, NM(1047), SITE(64730), t99292, uint32_t(6)); }); });
(void)({ const Value t99293 = p_49420; ({ const Value t99294[] = {S37_49421, Value(62.0), Value(13.5), TX(6168), made(SHAPE(1163), {({ Obj* t99295 = object(2); copyInto(t99295, G.SANS_158); t99295->put(NM(153), Value(0.14)); Value{t99295}; }), TX(6171)})}; invoke(t99293, NM(2584), SITE(64731), t99294, uint32_t(5)); }); });
(void)({ const Value t99296 = p_49420; ({ const Value t99297[] = {add(TX(5320), get(S37_49421, NM(2585), SITE(64732))), Value((-42.0)), Value(38.0), Value(8.0), TX(6172)}; invoke(t99296, NM(109), SITE(64733), t99297, uint32_t(5)); }); });
for (Walk t99298(listed({listed({Value(55.0), TX(1264)}), listed({Value(105.0), TX(1710)})})); t99298.next();) { const Value t99299 = listOf(t99298.now()); Value px3_49422 = element(t99299, 0.0); Value a2_49423 = element(t99299, 1.0);
{
double y_49424 = (equal(px3_49422, Value(55.0)) ? (-57.0) : (-40.0)); double r_49425 = 24.0;
(void)({ const Value t99300 = p_49420; ({ const Value t99301[] = {px3_49422, Value(y_49424), Value(r_49425), TX(6165)}; invoke(t99300, NM(262), SITE(64734), t99301, uint32_t(4)); }); });
(void)({ const Value t99302 = p_49420; ({ const Value t99303[] = {px3_49422, Value(y_49424), Value((r_49425 - 1.2)), TX(6166), TX(6167)}; invoke(t99302, NM(838), SITE(64735), t99303, uint32_t(5)); }); });
{ double i_49426 = 0.0;
for (; (i_49426 <= 4.0); (i_49426 = (i_49426 + 1.0))) {
{
Value q2_49427 = ({ const Value t99305[] = {Value(((-70.0) + (i_49426 * 35.0)))}; call(G.clk_129, undefined, t99305, uint32_t(1)); }); double c2_49428 = std::cos(num(q2_49427)); double s2_49429 = std::sin(num(q2_49427));
(void)({ const Value t99306 = p_49420; ({ const Value t99307[] = {(equal(px3_49422, Value(55.0)) ? ((i_49426 == 4.0) ? TX(6170) : TX(6168)) : (truthy(i_49426) ? TX(6168) : TX(6170))), Value((truthy(Jmod(i_49426, 2.0)) ? 1.2 : 2.2)), add(px3_49422, Value((c2_49428 * 20.6))), Value(((y_49424 + 5.0) + (s2_49429 * 20.6))), add(px3_49422, Value((c2_49428 * 15.0))), Value(((y_49424 + 5.0) + (s2_49429 * 15.0)))}; invoke(t99306, NM(49), SITE(64736), t99307, uint32_t(6)); }); });
}
} }
(void)({ const Value t99308 = p_49420; ({ const Value t99309[] = {(equal(px3_49422, Value(55.0)) ? TX(5229) : TX(5226)), px3_49422, Value((y_49424 + 15.0)), Value(7.6), TX(6168), made(SHAPE(144), {Value(6.4)})}; invoke(t99308, NM(109), SITE(64737), t99309, uint32_t(6)); }); });
}
}
(void)({ const Value t99310 = p_49420; ({ const Value t99311[] = {Value(54.0), Value(0.0), Value(72.0), Value(86.0), Value(4.0), TX(6173), TX(6174), Value(1.4)}; invoke(t99310, NM(113), SITE(64738), t99311, uint32_t(8)); }); });
(void)({ const Value t99312 = p_49420; ({ const Value t99313[] = {TX(6083), Value(1.0), Value(60.0), Value(45.0), Value(120.0), Value(45.0)}; invoke(t99312, NM(49), SITE(64739), t99313, uint32_t(6)); }); });
return undefined;
}
// function 6285
Value w7080(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_49654 = c.fn->held_()[0]; const Value S37_49652 = c.fn->held_()[1]; const Value p_49651 = c.fn->held_()[2];  Value i_49656 = c[0]; Value f4_49657 = c[1]; 
if (truthy(({ const Value t100001 = v_49654; ({ const Value t100002[] = {Value((num(f4_49657) * num(get(S37_49652, NM(251), SITE(65183)))))}; invoke(t100001, NM(225), SITE(65184), t100002, uint32_t(1)); }); }))) {
(void)({ const Value t100003 = self; ({ const Value t100004[] = {p_49651, f4_49657, (({ double t100005 = (num(f4_49657) * num(get(S37_49652, NM(251), SITE(65185)))); less(Value(t100005), get(S37_49652, NM(24), SITE(65186)), 3); }) ? TX(6284) : TX(6292))}; invoke(t100003, NM(1639), SITE(65187), t100004, uint32_t(3)); }); });
}
return undefined;
}
// Y 6518
Value w7112(const Call& c) { Globals& G = *now_; (void)c;     Value S37_49770 = c[0]; Value r_49771 = c[1]; Value now4_49772 = c[2]; 
double a2_49773 = (({ double t100331 = (num(r_49771) - num(now4_49772)); (t100331 / num(get(S37_49770, NM(2605), SITE(65409)))); }) * 0.56);
return listed({Value(a2_49773), Value(((-78.0) * std::sin(num(({ const Value t100332[] = {Value(a2_49773), Value((-1.5)), Value(1.5)}; call(G.clamp2_128, undefined, t100332, uint32_t(3)); })))))});
}
// tx 7381
Value w7204(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_50250 = c[0]; Value x_50251 = c[1]; Value y_50252 = c[2]; Value h4_50253 = c[3]; Value c2_50254 = c[4]; Value t101482 = c[5]; if (t101482.undef()) t101482 = TX(11); Value al_50255 = t101482; Value t101483 = c[6]; if (t101483.undef()) t101483 = Value(600.0); Value w_50256 = t101483; Value t101484 = c[7]; if (t101484.undef()) t101484 = Value(1.0); Value sx_50257 = t101484; 
if (({ double t101485 = (num(h4_50253) * num(get(self, NM(2624), SITE(66532)))); (t101485 < (G.LEAST2_189 * 0.98)); })) {
return Value(0.0);
}
Value q2_50258 = get(self, NM(7), SITE(66533)); double f3_50259 = (1.0 / 32.0);
(void)({ const Value t101486 = q2_50258; invoke(t101486, NM(35), SITE(66534), nullptr, uint32_t(0)); });
(void)({ const Value t101487 = q2_50258; ({ const Value t101488[] = {x_50251, y_50252}; invoke(t101487, NM(201), SITE(66535), t101488, uint32_t(2)); }); });
(void)({ const Value t101489 = q2_50258; ({ const Value t101490[] = {Value((((num(h4_50253) / 0.7) * f3_50259) * num(sx_50257))), Value(((num(h4_50253) / 0.7) * f3_50259))}; invoke(t101489, NM(176), SITE(66536), t101490, uint32_t(2)); }); });
(void)({ const Value t101491 = glue({w_50256, TX(6437)}); set(q2_50258, NM(26), t101491, SITE(66537)); t101491; });
(void)({ const Value t101492 = al_50255; set(q2_50258, NM(31), t101492, SITE(66538)); t101492; });
(void)({ const Value t101493 = TX(2506); set(q2_50258, NM(1803), t101493, SITE(66539)); t101493; });
(void)({ const Value t101494 = c2_50254; set(q2_50258, NM(27), t101494, SITE(66540)); t101494; });
(void)({ const Value t101495 = q2_50258; ({ const Value t101496[] = {s2_50250, Value(0.0), Value((0.35 * 32.0))}; invoke(t101495, NM(33), SITE(66541), t101496, uint32_t(3)); }); });
(void)({ const Value t101497 = q2_50258; invoke(t101497, NM(40), SITE(66542), nullptr, uint32_t(0)); });
return Value(1.0);
}
// a2 7477
Value f7217(double f3_50311) { Globals& G = *now_; 
return ({ const Value t101590[] = {({ const Value t101591[] = {Value((-140.0)), Value(140.0), ({ const Value t101592[] = {Value(f3_50311)}; call(G.clamp3_180, undefined, t101592, uint32_t(1)); })}; call(G.mix2_181, undefined, t101591, uint32_t(3)); })}; call(G.rad_182, undefined, t101590, uint32_t(1)); });
}
// zOf 8934
Value w7399(const Call& c) { Globals& G = *now_; (void)c;     Value q2_51056 = c[0]; Value at15_51057 = c[1]; Value dir_51058 = c[2]; 
return (less(dir_51058, Value(0.0), 1) ? Value(({ double t103444 = G.OURS_265; (t103444 + (G.LANE_264 * num(at15_51057))); })) : ({ Value t103447 = ({ const Value t103445[] = {q2_51056}; call(G.base_271, undefined, t103445, uint32_t(1)); }); add(t103447, Value(({ double t103446 = G.LANE_264; (t103446 * ((-num(at15_51057)) - 1.0)); }))); }));
}
// begins 9907
Value w7491(const Call& c) { (void)c;     Value t_51582 = c[0]; Value l_51583 = c[1]; Value e_51584 = c[2]; 
Value a2_51585 = add(get(t_51582, NM(78), SITE(69082)), e_51584);
for (Walk t104378(l_51583); t104378.next();) { Value q2_51586 = t104378.now();
if ((((!equal(q2_51586, t_51582) && equal(get(q2_51586, NM(57), SITE(69083)), TX(61))) && !truthy(get(q2_51586, NM(125), SITE(69084)))) && ({ Value t104379 = get(q2_51586, NM(78), SITE(69085)); less(t104379, get(t_51582, NM(78), SITE(69086)), 0); }))) {
(void)(a2_51585 = Value(({ Value t104380 = a2_51585; Jmax(num(t104380), (num(get(q2_51586, NM(76), SITE(69087))) - num(e_51584))); })));
}
}
return a2_51585;
}
// box 10630
Value w7533(const Call& c) { (void)c;     Value L3_51728 = c[0]; 
double a2_51729 = 9.0; double b_51730 = (-9.0); double d_51731 = 9.0; double e_51732 = (-9.0);
for (Walk t104583(L3_51728); t104583.next();) { Value l_51733 = t104583.now();
for (Walk t104584(l_51733); t104584.next();) { const Value t104585 = listOf(t104584.now()); Value x_51734 = element(t104585, 0.0); Value y_51735 = element(t104585, 1.0);
{
(void)(a2_51729 = Jmin(a2_51729, num(x_51734)));
(void)(b_51730 = Jmax(b_51730, num(x_51734)));
(void)(d_51731 = Jmin(d_51731, num(y_51735)));
(void)(e_51732 = Jmax(e_51732, num(y_51735)));
}
}
}
return listed({Value(a2_51729), Value(b_51730), Value(d_51731), Value(e_51732)});
}
// hush 10868
Value w7539(const Call& c) { Globals& G = *now_; (void)c;     Value f3_51758 = c[0]; 
Value was_51759 = G.quiet2_451;
(void)(G.quiet2_451 = Value(true));
{ Finally fin_104640([&] {
(void)(G.quiet2_451 = was_51759);
});
{
(void)call(f3_51758, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// clip 11718
Value w7566(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_51858 = restArgs(c, 0); 
if (G.held_488) {
(void)call(G.flush_499, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t104761 = get(G.P2_472, NM(317), SITE(69327)); ({ const Value t104762[] = {self, l_51858}; invoke(t104761, NM(239), SITE(69328), t104762, uint32_t(2)); }); });
return undefined;
}
// burg 12433
Value w7622(const Call& c) { Globals& G = *now_; (void)c;     Value K_52093 = c[0]; Value i_52094 = c[1]; Value T5_52095 = c[2]; 
const Value t105183 = T5_52095; needObject(t105183); Value r_52096 = get(t105183, NM(158), SITE(69693)); double m3_52097 = (Jmax(num(get(T5_52095, NM(265), SITE(69694))), 0.4) * 1.45); double flip4_52098 = (less(({ const Value t105184[] = {Value(1.0)}; call(r_52096, undefined, t105184, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); Value P15_52099 = ({ const Value t105185[] = {K_52093, get(T5_52095, NM(114), SITE(69695)), add(get(T5_52095, NM(8), SITE(69696)), Value(3.0)), Value(m3_52097), get(T5_52095, NM(49), SITE(69697)), Value(flip4_52098)}; call(G.pen_531, undefined, t105185, uint32_t(6)); }); Value stone3_52100 = listed({({ const Value t105186 = T5_52095; ({ const Value t105187[] = {listed({Value(178.0), Value(162.0), Value(136.0)})}; invoke(t105186, NM(270), SITE(69698), t105187, uint32_t(1)); }); }), ({ const Value t105188 = K_52093; ({ const Value t105189[] = {G.WARM5_528, Value((0.32 * num(({ const Value t105190 = get(K_52093, NM(192), SITE(69699)); ({ const Value t105191[] = {({ const Value t105192[] = {Value(8.0)}; call(r_52096, undefined, t105192, uint32_t(1)); })}; invoke(t105190, NM(294), SITE(69700), t105191, uint32_t(1)); }); }))))}; invoke(t105188, NM(263), SITE(69701), t105189, uint32_t(2)); }); })}); Value slate_52101 = (less(get(K_52093, NM(358), SITE(69704)), Value(0.4), 1) ? ({ const Value t105193 = T5_52095; ({ const Value t105194[] = {listed({Value(206.0), Value(213.0), Value(221.0)})}; invoke(t105193, NM(270), SITE(69702), t105194, uint32_t(1)); }); }) : ({ const Value t105195 = T5_52095; ({ const Value t105196[] = {listed({Value(82.0), Value(88.0), Value(100.0)})}; invoke(t105195, NM(270), SITE(69703), t105196, uint32_t(1)); }); }));
(void)({ const double t105197 = 0.8; set(get(K_52093, NM(160), SITE(69705)), NM(183), Value(t105197), SITE(69706)); t105197; });
(void)({ const Value t105198 = P15_52099; ({ const Value t105199[] = {listed({listed({Value((-46.0)), Value((-6.0))}), listed({Value((-30.0)), Value(5.0)}), listed({Value((-24.0)), Value(9.0)}), listed({Value(30.0), Value(10.0)}), listed({Value(36.0), Value(4.0)}), listed({Value(52.0), Value((-7.0))})}), get(T5_52095, NM(1327), SITE(69707))}; invoke(t105198, NM(275), SITE(69708), t105199, uint32_t(2)); }); });
(void)({ const Value t105200 = P15_52099; ({ const Value t105201[] = {listed({listed({Value((-26.0)), Value(4.0)}), listed({Value((-26.0)), Value(13.0)}), listed({Value((-12.0)), Value(13.0)}), listed({Value((-12.0)), Value(15.0)}), listed({Value(31.0), Value(15.0)}), listed({Value(31.0), Value(5.0)})}), stone3_52100}; invoke(t105200, NM(275), SITE(69709), t105201, uint32_t(2)); }); });
(void)({ const Value t105202 = P15_52099; ({ const Value t105203[] = {Value(6.0), Value(12.0), Value(20.0), Value(11.0), stone3_52100}; invoke(t105202, NM(113), SITE(69710), t105203, uint32_t(5)); }); });
(void)({ const Value t105204 = P15_52099; ({ const Value t105205[] = {listed({listed({Value(5.0), Value(23.0)}), listed({Value(9.0), Value(31.0)}), listed({Value(23.0), Value(31.0)}), listed({Value(27.0), Value(23.0)})}), slate_52101}; invoke(t105204, NM(275), SITE(69711), t105205, uint32_t(2)); }); });
(void)({ const Value t105206 = P15_52099; ({ const Value t105207[] = {Value((-22.0)), Value(11.0), Value(9.0), Value(9.0), stone3_52100}; invoke(t105206, NM(113), SITE(69712), t105207, uint32_t(5)); }); });
(void)({ const Value t105208 = P15_52099; ({ const Value t105209[] = {listed({listed({Value((-23.0)), Value(20.0)}), listed({Value((-17.5)), Value(27.0)}), listed({Value((-12.0)), Value(20.0)})}), slate_52101}; invoke(t105208, NM(275), SITE(69713), t105209, uint32_t(2)); }); });
(void)({ const Value t105210 = P15_52099; ({ const Value t105211[] = {Value((-8.0)), Value(12.0), Value(10.5), Value(21.0), stone3_52100}; invoke(t105210, NM(113), SITE(69714), t105211, uint32_t(5)); }); });
for (Walk t105212(listed({Value((-9.3)), Value(0.6)})); t105212.next();) { Value a2_52102 = t105212.now();
{
(void)({ const Value t105213 = P15_52099; ({ const Value t105214[] = {a2_52102, Value(29.0), Value(3.2), Value(6.5), stone3_52100}; invoke(t105213, NM(113), SITE(69715), t105214, uint32_t(5)); }); });
(void)({ const Value t105215 = P15_52099; ({ const Value t105216[] = {listed({listed({Value((num(a2_52102) - 0.4)), Value(35.5)}), listed({add(a2_52102, Value(1.6)), Value(42.5)}), listed({add(a2_52102, Value(3.6)), Value(35.5)})}), slate_52101}; invoke(t105215, NM(275), SITE(69716), t105216, uint32_t(2)); }); });
}
}
(void)({ const Value t105217 = P15_52099; ({ const Value t105218[] = {listed({listed({Value((-7.0)), Value(33.0)}), listed({Value((-2.8)), Value(46.0)}), listed({Value(1.4), Value(33.0)})}), slate_52101}; invoke(t105217, NM(275), SITE(69717), t105218, uint32_t(2)); }); });
(void)({ const Value t105219 = P15_52099; ({ const Value t105220[] = {Value(28.0), Value(5.0), Value(5.0), Value(14.0), stone3_52100}; invoke(t105219, NM(113), SITE(69718), t105220, uint32_t(5)); }); });
(void)({ const Value t105221 = P15_52099; ({ const Value t105222[] = {listed({listed({Value(27.4), Value(19.0)}), listed({Value(30.5), Value(27.0)}), listed({Value(33.6), Value(19.0)})}), slate_52101}; invoke(t105221, NM(275), SITE(69719), t105222, uint32_t(2)); }); });
(void)({ Value t105235 = get(K_52093, NM(160), SITE(69729)); ({ const Value t105234 = ({ const Value t105223 = K_52093; ({ const Value t105224[] = {({ const Value t105225 = K_52093; ({ const Value t105226[] = {({ const Value t105227 = K_52093; ({ const Value t105228[] = {({ const Value t105229 = get(K_52093, NM(192), SITE(69720)); ({ const Value t105230[] = {listed({Value(62.0), Value(66.0), Value(72.0)})}; invoke(t105229, NM(297), SITE(69721), t105230, uint32_t(1)); }); }), get(get(K_52093, NM(192), SITE(69722)), NM(79), SITE(69723)), Value(0.4)}; invoke(t105227, NM(264), SITE(69724), t105228, uint32_t(3)); }); }), G.WARM5_528, Value((0.8 * num(({ const Value t105231 = get(K_52093, NM(192), SITE(69725)); ({ const Value t105232[] = {({ const Value t105233[] = {Value(9.0)}; call(r_52096, undefined, t105233, uint32_t(1)); }), Value(0.0), Value((-4.0)), Value(1.0)}; invoke(t105231, NM(132), SITE(69726), t105232, uint32_t(4)); }); }))))}; invoke(t105225, NM(264), SITE(69727), t105226, uint32_t(3)); }); })}; invoke(t105223, NM(263), SITE(69728), t105224, uint32_t(1)); }); }); set(t105235, NM(27), t105234, SITE(69730)); t105234; }); });
for (Walk t105236(listed({listed({Value((-5.5)), Value(24.0)}), listed({Value((-1.5)), Value(24.0)}), listed({Value((-3.4)), Value(18.0)}), listed({Value(9.0), Value(18.0)}), listed({Value(13.0), Value(18.0)}), listed({Value(17.0), Value(18.0)}), listed({Value(21.0), Value(18.0)}), listed({Value((-18.5)), Value(15.0)})})); t105236.next();) { const Value t105237 = listOf(t105236.now()); Value a2_52103 = element(t105237, 0.0); Value b_52104 = element(t105237, 1.0);
(void)({ const Value t105238 = get(K_52093, NM(160), SITE(69731)); ({ const Value t105239[] = {({ const Value t105240 = P15_52099; ({ const Value t105241[] = {a2_52103}; invoke(t105240, NM(114), SITE(69732), t105241, uint32_t(1)); }); }), ({ const Value t105242 = P15_52099; ({ const Value t105243[] = {b_52104}; invoke(t105242, NM(271), SITE(69733), t105243, uint32_t(1)); }); }), Value(Jmax(0.9, (0.9 * m3_52097))), Value(Jmax(1.1, (1.5 * m3_52097)))}; invoke(t105238, NM(46), SITE(69734), t105239, uint32_t(4)); }); });
}
return undefined;
}
// mirror2 12654
Value w7635(const Call& c) { Globals& G = *now_; (void)c;     Value K_52249 = c[0]; Value a2_52250 = c[1]; Value b_52251 = c[2]; Value y_52252 = c[3]; Value h4_52253 = c[4]; 
return ({ const Value t105734[] = {K_52249, Value(Jmin(num(a2_52250), num(b_52251))), Value(Jmax(num(a2_52250), num(b_52251))), y_52252, Value(Jmax(1.0, num(h4_52253))), Value(Jmax(1.0, (num(h4_52253) / 5.0)))}; call(G.mirrorPx_470, undefined, t105734, uint32_t(6)); });
}
// h 13934
Value w7751(const Call& c) { (void)c;     Value o_52915 = c[0]; 
return Value((3.75 + ((17.4 - num(o_52915)) * 0.085)));
}
// function 14074
Value w7800(const Call& c) { (void)c;   const Value S37_52994 = c.fn->held_()[0];  Value x_53010 = c[0]; 
return listed({x_53010, ({ const Value t107581 = S37_52994; ({ const Value t107582[] = {x_53010, ({ const Value t107583 = S37_52994; ({ const Value t107584[] = {x_53010}; invoke(t107583, NM(218), SITE(71232), t107584, uint32_t(1)); }); })}; invoke(t107581, NM(203), SITE(71233), t107582, uint32_t(2)); }); })});
}
// plane 14125
Value w7808(const Call& c) { Globals& G = *now_; (void)c;     Value K_53051 = c[0]; Value i_53052 = c[1]; Value B13_53053 = c[2]; Value T5_53054 = c[3]; Value box10_53055 = c[4]; 
const Value t107661 = K_53051; needObject(t107661); Value L3_53056 = get(t107661, NM(192), SITE(71270)); Value c2_53057 = get(t107661, NM(160), SITE(71271)); Value W9_53058 = G.PLANE_643; Value F7_53059 = ({ const Value t107662[] = {Value(22.0)}; call(box10_53055, undefined, t107662, uint32_t(1)); }); Value P15_53060 = get(T5_53054, NM(794), SITE(71272)); Value ochre_53061 = G.PLASTER_661; Value white2_53062 = listed({Value(250.0), Value(246.0), Value(232.0)});
for (Walk t107663(listed({Value((-1.0)), Value(1.0)})); t107663.next();) { Value e_53063 = t107663.now();
{
(void)({ const Value t107664 = c2_53057; invoke(t107664, NM(180), SITE(71273), nullptr, uint32_t(0)); });
(void)({ const Value t107665 = c2_53057; ({ const Value t107666[] = {({ const Value t107667 = B13_53053; ({ const Value t107668[] = {Value(0.0)}; invoke(t107667, NM(114), SITE(71274), t107668, uint32_t(1)); }); }), ({ const Value t107669 = B13_53053; ({ const Value t107670[] = {get(W9_53058, NM(1019), SITE(71275))}; invoke(t107669, NM(271), SITE(71276), t107670, uint32_t(1)); }); })}; invoke(t107665, NM(187), SITE(71277), t107666, uint32_t(2)); }); });
(void)({ const Value t107671 = c2_53057; ({ const Value t107672[] = {({ const Value t107673 = B13_53053; ({ const Value t107674[] = {Value((num(e_53063) * num(get(W9_53058, NM(662), SITE(71278)))))}; invoke(t107673, NM(114), SITE(71279), t107674, uint32_t(1)); }); }), ({ const Value t107675 = B13_53053; ({ const Value t107676[] = {get(W9_53058, NM(1019), SITE(71280))}; invoke(t107675, NM(271), SITE(71281), t107676, uint32_t(1)); }); })}; invoke(t107671, NM(186), SITE(71282), t107672, uint32_t(2)); }); });
(void)({ const Value t107677 = c2_53057; ({ const Value t107678[] = {({ const Value t107679 = F7_53059; ({ const Value t107680[] = {Value((num(e_53063) * num(get(W9_53058, NM(662), SITE(71283)))))}; invoke(t107679, NM(114), SITE(71284), t107680, uint32_t(1)); }); }), ({ const Value t107681 = F7_53059; ({ const Value t107682[] = {get(W9_53058, NM(1019), SITE(71285))}; invoke(t107681, NM(271), SITE(71286), t107682, uint32_t(1)); }); })}; invoke(t107677, NM(186), SITE(71287), t107678, uint32_t(2)); }); });
(void)({ const Value t107683 = c2_53057; ({ const Value t107684[] = {({ const Value t107685 = F7_53059; ({ const Value t107686[] = {Value(0.0)}; invoke(t107685, NM(114), SITE(71288), t107686, uint32_t(1)); }); }), ({ const Value t107687 = F7_53059; ({ const Value t107688[] = {get(W9_53058, NM(1019), SITE(71289))}; invoke(t107687, NM(271), SITE(71290), t107688, uint32_t(1)); }); })}; invoke(t107683, NM(186), SITE(71291), t107684, uint32_t(2)); }); });
(void)({ const Value t107689 = c2_53057; invoke(t107689, NM(185), SITE(71292), nullptr, uint32_t(0)); });
(void)({ const Value t107695 = ({ const Value t107690 = K_53051; ({ const Value t107691[] = {({ const Value t107692 = K_53051; ({ const Value t107693[] = {({ const Value t107694[] = {listed({Value(208.0), Value(200.0), Value(178.0)})}; call(P15_53060, undefined, t107694, uint32_t(1)); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.55 * num(get(L3_53056, NM(224), SITE(71293)))))}; invoke(t107692, NM(264), SITE(71294), t107693, uint32_t(3)); }); })}; invoke(t107690, NM(263), SITE(71295), t107691, uint32_t(1)); }); }); set(c2_53057, NM(27), t107695, SITE(71296)); t107695; });
(void)({ const Value t107696 = c2_53057; invoke(t107696, NM(182), SITE(71297), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t107697 = B13_53053; ({ const Value t107698[] = {listed({listed({Value((-num(get(W9_53058, NM(662), SITE(71298))))), get(W9_53058, NM(1019), SITE(71299))}), listed({Value((-num(get(W9_53058, NM(662), SITE(71300))))), ({ Value t107699 = get(W9_53058, NM(1019), SITE(71301)); add(t107699, get(W9_53058, NM(559), SITE(71302))); })}), listed({Value((-num(get(W9_53058, NM(6), SITE(71303))))), ({ Value t107700 = get(W9_53058, NM(1019), SITE(71304)); add(t107700, get(W9_53058, NM(1729), SITE(71305))); })}), listed({get(W9_53058, NM(6), SITE(71306)), ({ Value t107701 = get(W9_53058, NM(1019), SITE(71307)); add(t107701, get(W9_53058, NM(1729), SITE(71308))); })}), listed({get(W9_53058, NM(662), SITE(71309)), ({ Value t107702 = get(W9_53058, NM(1019), SITE(71310)); add(t107702, get(W9_53058, NM(559), SITE(71311))); })}), listed({get(W9_53058, NM(662), SITE(71312)), get(W9_53058, NM(1019), SITE(71313))})}), ({ const Value t107703[] = {ochre_53061}; call(P15_53060, undefined, t107703, uint32_t(1)); })}; invoke(t107697, NM(307), SITE(71314), t107698, uint32_t(2)); }); });
(void)({ const Value t107704 = B13_53053; ({ const Value t107705[] = {listed({listed({listed({Value(((-num(get(W9_53058, NM(662), SITE(71315)))) + 0.3)), add(get(W9_53058, NM(1019), SITE(71316)), Value(0.12))}), listed({Value((num(get(W9_53058, NM(662), SITE(71317))) - 0.3)), add(get(W9_53058, NM(1019), SITE(71318)), Value(0.12))})}), listed({listed({Value((-9.0)), add(get(W9_53058, NM(1019), SITE(71319)), Value(0.4))}), listed({Value(9.0), add(get(W9_53058, NM(1019), SITE(71320)), Value(0.4))})})}), Value(1.6), Value(0.9), ({ const Value t107706[] = {white2_53062}; call(P15_53060, undefined, t107706, uint32_t(1)); })}; invoke(t107704, NM(276), SITE(71321), t107705, uint32_t(4)); }); });
if (less(get(L3_53056, NM(224), SITE(71322)), Value(0.01), 1)) {
{
(void)({ const Value t107709 = ({ const Value t107707 = K_53051; ({ const Value t107708[] = {listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.3 + (0.6 * num(get(L3_53056, NM(224), SITE(71323))))))}; invoke(t107707, NM(263), SITE(71324), t107708, uint32_t(2)); }); }); set(c2_53057, NM(27), t107709, SITE(71325)); t107709; });
{ double e_53064 = (-12.0);
for (; (e_53064 <= 12.0); (void)(e_53064 = (e_53064 + 4.0))) {
(void)({ const Value t107711 = c2_53057; ({ const Value t107712[] = {({ const Value t107713 = B13_53053; ({ const Value t107714[] = {Value(e_53064)}; invoke(t107713, NM(114), SITE(71326), t107714, uint32_t(1)); }); }), ({ const Value t107715 = B13_53053; ({ const Value t107716[] = {Value((num(get(W9_53058, NM(1019), SITE(71327))) - 0.06))}; invoke(t107715, NM(271), SITE(71328), t107716, uint32_t(1)); }); }), Value((1.2 * num(get(B13_53053, NM(265), SITE(71329))))), Value(1.6)}; invoke(t107711, NM(46), SITE(71330), t107712, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// band7 14225
Value f7822(double lo_53136, double hi_53137, Value fill_53138, Value c2_53122, Value N8_53121, Value l_53120) { 
(void)({ const Value t107915 = c2_53122; invoke(t107915, NM(180), SITE(71444), nullptr, uint32_t(0)); });
{ double n3_53139 = 1.0;
for (; ({ double t107917 = n3_53139; (t107917 < (num(N8_53121) - 1.0)); }); (n3_53139 = (n3_53139 + 1.0))) {
(void)({ const Value t107918 = c2_53122; const Value t107919 = element(t107918, ((n3_53139 > 1.0) ? TX(116) : TX(117))); ({ const Value t107920[] = {element(element(l_53120, n3_53139), 0.0), element(element(l_53120, n3_53139), lo_53136)}; call(t107919, t107918, t107920, uint32_t(2)); }); });
} }
{ double n3_53140 = (num(N8_53121) - 2.0);
for (; (n3_53140 > 0.0); (n3_53140 = (n3_53140 - 1.0))) {
(void)({ const Value t107922 = c2_53122; ({ const Value t107923[] = {element(element(l_53120, n3_53140), 0.0), element(element(l_53120, n3_53140), hi_53137)}; invoke(t107922, NM(186), SITE(71445), t107923, uint32_t(2)); }); });
} }
(void)({ const Value t107924 = c2_53122; invoke(t107924, NM(185), SITE(71446), nullptr, uint32_t(0)); });
(void)({ const Value t107925 = fill_53138; set(c2_53122, NM(27), t107925, SITE(71447)); t107925; });
(void)({ const Value t107926 = c2_53122; invoke(t107926, NM(182), SITE(71448), nullptr, uint32_t(0)); });
return undefined;
}
// solarfield 17186
Value w8024(const Call& c) { Globals& G = *now_; (void)c;     Value K_54538 = c[0]; Value i_54539 = c[1]; Value T5_54540 = c[2]; 
double n3_54541 = 5.0;
{ double e_54543 = (n3_54541 - 1.0);
for (; (e_54543 >= 0.0); (e_54543 = (e_54543 - 1.0))) {
{
Value z_54544 = ({ Value t112141 = get(i_54539, NM(139), SITE(74304)); add(t112141, Value((e_54543 * 9.0))); }); double m3_54545 = ({ Value t112142 = get(K_54538, NM(202), SITE(74305)); (num(t112142) / num(add(z_54544, get(K_54538, NM(314), SITE(74306))))); }); Value y_54546 = ({ const Value t112143 = K_54538; ({ const Value t112144[] = {({ const Value t112145 = get(K_54538, NM(79), SITE(74307)); ({ const Value t112146[] = {get(i_54539, NM(78), SITE(74308)), z_54544}; invoke(t112145, NM(54), SITE(74309), t112146, uint32_t(2)); }); }), z_54544}; invoke(t112143, NM(324), SITE(74310), t112144, uint32_t(2)); }); }); Value P16_54547 = f139(K_54538, ({ Obj* t112147 = object(4); copyInto(t112147, T5_54540); t112147->put(NM(265), Value(m3_54545)); t112147->put(NM(114), ({ const Value t112148 = K_54538; ({ const Value t112149[] = {get(i_54539, NM(78), SITE(74311)), z_54544}; invoke(t112148, NM(323), SITE(74312), t112149, uint32_t(2)); }); })); t112147->put(NM(8), y_54546); Value{t112147}; }), undefined); double W9_54548 = (66.0 + (12.0 * num(({ const Value t112150 = T5_54540; ({ const Value t112151[] = {Value(1.0)}; invoke(t112150, NM(158), SITE(74313), t112151, uint32_t(1)); }); }))));
(void)({ const Value t112152 = P16_54547; ({ const Value t112153[] = {({ const Value t112154 = global(NM(175), SITE(74314)); ({ const Value t112155[] = {made(SHAPE(12), {Value(23.0)}), Value(function(w8025, "", 2, {Value(W9_54548)}, 2))}; invoke(t112154, NM(131), SITE(74315), t112155, uint32_t(2)); }); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t112152, NM(276), SITE(74316), t112153, uint32_t(3)); }); });
Value g_54549 = ({ const Value t112156 = K_54538; ({ const Value t112157[] = {({ const Value t112158 = K_54538; ({ const Value t112159[] = {({ const Value t112160 = K_54538; ({ const Value t112161[] = {({ const Value t112162 = get(K_54538, NM(192), SITE(74317)); ({ const Value t112163[] = {listed({Value(44.0), Value(58.0), Value(88.0)})}; invoke(t112162, NM(297), SITE(74318), t112163, uint32_t(1)); }); }), get(get(K_54538, NM(192), SITE(74319)), NM(303), SITE(74320)), Value((0.22 + (0.3 * num(get(get(K_54538, NM(192), SITE(74321)), NM(311), SITE(74322))))))}; invoke(t112160, NM(264), SITE(74323), t112161, uint32_t(3)); }); }), get(get(K_54538, NM(192), SITE(74324)), NM(79), SITE(74325)), Value((0.4 * num(get(get(K_54538, NM(192), SITE(74326)), NM(224), SITE(74327)))))}; invoke(t112158, NM(264), SITE(74328), t112159, uint32_t(3)); }); })}; invoke(t112156, NM(263), SITE(74329), t112157, uint32_t(1)); }); });
(void)({ const Value t112164 = P16_54547; ({ const Value t112165[] = {listed({listed({Value((-W9_54548)), Value(0.7)}), listed({Value(((-W9_54548) + 0.8)), Value(2.7)}), listed({Value((W9_54548 + 0.8)), Value(2.7)}), listed({Value(W9_54548), Value(0.7)})}), (less(get(K_54538, NM(358), SITE(74330)), Value(0.5), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : g_54549)}; invoke(t112164, NM(275), SITE(74331), t112165, uint32_t(2)); }); });
if ((m3_54545 > 1.2)) {
(void)({ const Value t112166 = P16_54547; ({ const Value t112167[] = {({ Arr* t112168 = array(2); spread(t112168, ({ const Value t112169 = global(NM(175), SITE(74332)); ({ const Value t112170[] = {made(SHAPE(12), {Value(32.0)}), Value(function(w8026, "", 2, {Value(W9_54548)}, 2))}; invoke(t112169, NM(131), SITE(74333), t112170, uint32_t(2)); }); })); t112168->push(listed({listed({Value(((-W9_54548) + 0.4)), Value(1.7)}), listed({Value((W9_54548 + 0.4)), Value(1.7)})})); Value{t112168}; }), ({ const Value t112171 = K_54538; ({ const Value t112172[] = {G.WHITE2_459, Value(0.28)}; invoke(t112171, NM(263), SITE(74334), t112172, uint32_t(2)); }); }), Value(0.6)}; invoke(t112166, NM(276), SITE(74335), t112167, uint32_t(3)); }); });
}
}
} }
Value P15_54542 = f139(K_54538, T5_54540, undefined);
(void)({ const Value t112173 = P15_54542; ({ const Value t112174[] = {Value(74.0), Value(0.0), Value(5.0), Value(2.8), listed({Value(208.0), Value(210.0), Value(206.0)})}; invoke(t112173, NM(113), SITE(74336), t112174, uint32_t(5)); }); });
return undefined;
}
// function 17242
Value w8030(const Call& c) { (void)c;   const double a2_54582 = num(c.fn->held_()[0]); const double w_54584 = num(c.fn->held_()[1]); const double h4_54583 = num(c.fn->held_()[2]);  Value q2_54588 = c[0]; 
return listed({listed({Value((a2_54582 - (w_54584 * 0.42))), Value(((h4_54583 * num(q2_54588)) / 6.0))}), listed({Value((a2_54582 + (w_54584 * 0.36))), Value((((h4_54583 * num(q2_54588)) / 6.0) + 1.0))})});
}
// function 18160
Value w8122(const Call& c) { (void)c;   const Value k_55210 = c.fn->held_()[0];  Value R5_55214 = c[0]; 
return Value((truthy(element(R5_55214, k_55210)) ? 1.0 : 0.0));
}
// brassband 19422
Value w8207(const Call& c) { Globals& G = *now_; (void)c;     Value K_55561 = c[0]; Value q2_55562 = c[1]; Value T5_55563 = c[2]; 
if ((!truthy(({ const Value t114697[] = {K_55561}; call(G.out_781, undefined, t114697, uint32_t(1)); })) || !truthy(({ const Value t114698[] = {K_55561}; call(G.warm3_782, undefined, t114698, uint32_t(1)); })))) {
return undefined;
}
Value P15_55564 = f139(K_55561, T5_55563, undefined);
(void)({ const Value t114699 = P15_55564; ({ const Value t114700[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.55), listed({Value(140.0), Value(104.0), Value(74.0)})}; invoke(t114699, NM(113), SITE(75893), t114700, uint32_t(5)); }); });
{ double e_55565 = 0.0;
for (; (e_55565 < 7.0); (e_55565 = (e_55565 + 1.0))) {
{
double a2_55566 = ((-4.2) + (e_55565 * 1.4)); const Value t114704 = listOf(({ const Value t114702 = T5_55563; ({ const Value t114703[] = {add(get(q2_55562, NM(78), SITE(75894)), Value(a2_55566))}; invoke(t114702, NM(54), SITE(75895), t114703, uint32_t(1)); }); })); Value x_55567 = element(t114704, 0.0); Value y_55568 = element(t114704, 1.0);
(void)({ const Value t114705 = K_55561; ({ const Value t114706[] = {get(P15_55564, NM(160), SITE(75896)), x_55567, Value((num(y_55568) - (0.55 * num(get(T5_55563, NM(265), SITE(75897)))))), get(T5_55563, NM(265), SITE(75898)), ({ Obj* t114707 = object(9); copyInto(t114707, ({ const Value t114708 = K_55561; ({ const Value t114709[] = {({ Value t114710 = get(q2_55562, NM(141), SITE(75899)); add(t114710, Value(e_55565)); })}; invoke(t114708, NM(379), SITE(75900), t114709, uint32_t(1)); }); })); t114707->put(NM(92), ({ const Value t114711 = T5_55563; ({ const Value t114712[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; invoke(t114711, NM(182), SITE(75901), t114712, uint32_t(1)); }); })); t114707->put(NM(98), ({ const Value t114713 = T5_55563; ({ const Value t114714[] = {listed({Value(104.0), Value(76.0), Value(54.0)})}; invoke(t114713, NM(182), SITE(75902), t114714, uint32_t(1)); }); })); t114707->put(NM(90), ({ const Value t114715 = T5_55563; ({ const Value t114716[] = {listed({Value(188.0), Value(146.0), Value(122.0)})}; invoke(t114715, NM(182), SITE(75903), t114716, uint32_t(1)); }); })); t114707->put(NM(104), Value(2.0)); t114707->put(NM(105), ({ const Value t114717 = T5_55563; ({ const Value t114718[] = {listed({Value(52.0), Value(72.0), Value(56.0)})}; invoke(t114717, NM(182), SITE(75904), t114718, uint32_t(1)); }); })); t114707->put(NM(58), TX(949)); t114707->put(NM(49), get(T5_55563, NM(269), SITE(75905))); t114707->put(NM(154), ({ Value t114719 = get(K_55561, NM(154), SITE(75906)); add(t114719, Value(e_55565)); })); Value{t114707}; })}; invoke(t114705, NM(1523), SITE(75907), t114706, uint32_t(5)); }); });
(void)({ const Value t114720 = P15_55564; ({ const Value t114721[] = {Value((a2_55566 + 0.45)), Value(1.95), Value(((e_55565 == 3.0) ? 0.5 : 0.26)), ((e_55565 == 3.0) ? listed({Value(190.0), Value(60.0), Value(50.0)}) : listed({Value(214.0), Value(176.0), Value(84.0)}))}; invoke(t114720, NM(262), SITE(75908), t114721, uint32_t(4)); }); });
}
} }
{ double e_55569 = 0.0;
for (; (e_55569 < 6.0); (e_55569 = (e_55569 + 1.0))) {
(void)({ const Value t114723[] = {P15_55564, Value(((-5.0) + (e_55569 * 1.7))), Value(0.0), Value(1.7), Value(0.0), Value(0.5), Value(4.0), listed({Value(70.0), Value(122.0), Value(178.0)}), listed({Value(230.0), Value(230.0), Value(224.0)})}; call(G.stripes_785, undefined, t114723, uint32_t(9)); });
} }
return undefined;
}
// function 19670
Value w8229(const Call& c) { (void)c;     Value a2_55714 = c[0]; 
return listed({listed({a2_55714, Value(2.9)}), listed({a2_55714, Value(3.9)})});
}
// ov 21281
Value w8306(const Call& c) { (void)c;     Value x_56031 = c[0]; Value y_56032 = c[1]; Value a2_56033 = c[2]; Value t115791 = c[3]; if (t115791.undef()) t115791 = a2_56033; Value b_56034 = t115791; 
return glue({TX(260), Value((num(x_56031) - num(a2_56033))), TX(1), y_56032, TX(6762), a2_56033, TX(1), b_56034, TX(2665), add(x_56031, a2_56033), TX(1), y_56032, TX(6762), a2_56033, TX(1), b_56034, TX(2665), Value((num(x_56031) - num(a2_56033))), TX(1), y_56032, TX(262)});
}
// constructor 21634
Value w8335(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t115979 = Value(array()); set(self, NM(300), t115979, SITE(76576)); t115979; });
return self;
}
// hills 22882
Value w8356(const Call& c) { (void)c;     Value x_56214 = c[0]; Value w_56215 = c[1]; Value h4_56216 = c[2]; Value y_56217 = c[3]; Value a2_56218 = c[4]; Value col_56219 = c[5]; Value r_56220 = c[6]; 
(void)({ const Value t116109 = col_56219; set(x_56214, NM(27), t116109, SITE(76635)); t116109; });
(void)({ const Value t116110 = x_56214; invoke(t116110, NM(180), SITE(76636), nullptr, uint32_t(0)); });
(void)({ const Value t116111 = x_56214; ({ const Value t116112[] = {Value(0.0), h4_56216}; invoke(t116111, NM(187), SITE(76637), t116112, uint32_t(2)); }); });
{ double i_56221 = 0.0;
for (; (i_56221 <= 24.0); (i_56221 = (i_56221 + 1.0))) {
(void)({ const Value t116114 = x_56214; ({ const Value t116115[] = {Value(((num(w_56215) * i_56221) / 24.0)), Value(({ double t116117 = (num(h4_56216) * num(y_56217)); (t116117 + ({ double t116116 = (num(a2_56218) * num(h4_56216)); (t116116 * (num(call(r_56220, undefined, nullptr, uint32_t(0))) - 0.5)); })); }))}; invoke(t116114, NM(186), SITE(76638), t116115, uint32_t(2)); }); });
} }
(void)({ const Value t116118 = x_56214; ({ const Value t116119[] = {w_56215, h4_56216}; invoke(t116118, NM(186), SITE(76639), t116119, uint32_t(2)); }); });
(void)({ const Value t116120 = x_56214; invoke(t116120, NM(182), SITE(76640), nullptr, uint32_t(0)); });
return undefined;
}
// function 26329
Value w8438(const Call& c) { (void)c;     Value v_56546 = c[0]; 
return ({ const Value t116758 = ({ const Value t116756 = Value(Jround(num(v_56546))); ({ const Value t116757[] = {Value(16.0)}; invoke(t116756, NM(1128), SITE(76981), t116757, uint32_t(1)); }); }); ({ const Value t116759[] = {Value(2.0), TX(10)}; invoke(t116758, NM(1129), SITE(76982), t116759, uint32_t(2)); }); });
}
// ask 28903
Value w8521(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value slow5_56795 = c[0]; 
Value T5_56796 = get(self, NM(562), SITE(77398)); Value s2_56797 = get(T5_56796, NM(78), SITE(77399)); Value me_56798 = ({ const Value t117367 = T5_56796; ({ const Value t117368[] = {Value(({ Value t117369 = get(T5_56796, NM(581), SITE(77400)); Jmax(Jmax(0.0, num(t117369)), num(get(T5_56796, NM(564), SITE(77401)))); }))}; invoke(t117367, NM(511), SITE(77402), t117368, uint32_t(1)); }); }); Value o_56799 = element(({ const Value t117372 = ({ const Value t117370 = get(T5_56796, NM(204), SITE(77403)); ({ const Value t117371[] = {Value(function(w8522, "", 1, {s2_56797, T5_56796, me_56798}, 2))}; invoke(t117370, NM(53), SITE(77404), t117371, uint32_t(1)); }); }); ({ const Value t117373[] = {Value(function(w8523, "", 2, {}, 2))}; invoke(t117372, NM(68), SITE(77405), t117373, uint32_t(1)); }); }), 0.0);
if (!truthy(o_56799)) {
return null;
}
(void)({ const Value t117375 = o_56799; Value t117374 = get(t117375, NM(2767), SITE(77406)); if (t117374.none()) { t117374 = ({ Value t117377 = row({1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 2.0, 2.0, 3.0, 9.0}); element(t117377, std::floor((num(({ const Value t117376 = self; invoke(t117376, NM(1305), SITE(77408), nullptr, uint32_t(0)); })) * 10.0))); }); set(t117375, NM(2767), t117374, SITE(77407)); } t117374; });
if ((({ Value t117379 = get(T5_56796, NM(154), SITE(77409)); (num(t117379) - num(({ const Value t117378 = get(o_56799, NM(2768), SITE(77410)); !t117378.none() ? t117378 : Value((-9.0)); }))); }) < 0.7)) {
return o_56799;
}
(void)({ const Value t117380 = get(T5_56796, NM(154), SITE(77411)); set(o_56799, NM(2768), t117380, SITE(77412)); t117380; });
(void)({ const Value t117382 = add(({ const Value t117381 = get(o_56799, NM(1350), SITE(77413)); truthy(t117381) ? t117381 : Value(0.0); }), Value(1.0)); set(o_56799, NM(1350), t117382, SITE(77414)); t117382; });
if (({ Value t117383 = get(o_56799, NM(1350), SITE(77415)); less(t117383, get(o_56799, NM(2767), SITE(77416)), 0); })) {
return o_56799;
}
double n3_56800 = (6.0 + (4.0 * num(({ const Value t117384 = self; invoke(t117384, NM(1305), SITE(77417), nullptr, uint32_t(0)); }))));
(void)({ const Value t117385 = get(self, NM(2025), SITE(77418)); ({ const Value t117386[] = {made(SHAPE(1389), {o_56799, Value((truthy(slow5_56795) ? (0.9 + (1.4 * num(({ const Value t117387 = self; invoke(t117387, NM(1305), SITE(77419), nullptr, uint32_t(0)); })))) : (0.4 + (0.8 * num(({ const Value t117388 = self; invoke(t117388, NM(1305), SITE(77420), nullptr, uint32_t(0)); })))))), Value(function(w8524, "do", 1, {Value(n3_56800), T5_56796}, 2))})}; invoke(t117385, NM(2), SITE(77421), t117386, uint32_t(1)); }); });
return o_56799;
}
// taken 29344
Value w8551(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_56864 = c[0]; 
return Value((!!truthy(({ Value t117521; t117521 = ({ const Value t117522 = get(self, NM(2067), SITE(77588)); if (t117522.none()) goto L117520; get(t117522, NM(204), SITE(77589)); }); L117520: t117521; })) && (std::fabs((num(s2_56864) - num(get(get(self, NM(2067), SITE(77590)), NM(78), SITE(77591))))) < 48.0)));
}
// function 29645
Value w8583(const Call& c) { (void)c;   const Value T5_57031 = c.fn->held_()[0];  Value a2_57043 = c[0]; Value b_57044 = c[1]; 
return Value(({ double t118076 = ({ double t118074 = ({ double t118073 = (truthy(get(a2_57043, NM(743), SITE(78146))) ? 0.0 : 10000.0); (t118073 + std::fabs(({ Value t118072 = get(a2_57043, NM(78), SITE(78147)); (num(t118072) - num(get(T5_57031, NM(78), SITE(78148)))); }))); }); (t118074 - (truthy(get(b_57044, NM(743), SITE(78149))) ? 0.0 : 10000.0)); }); (t118076 - std::fabs(({ Value t118075 = get(b_57044, NM(78), SITE(78150)); (num(t118075) - num(get(T5_57031, NM(78), SITE(78151)))); }))); }));
}
// constructor 30068
Value w8628(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T5_57268 = c[0]; 
(void)({ const Value t118627 = T5_57268; set(self, NM(562), t118627, SITE(78769)); t118627; });
(void)({ const Value t118628 = construct(global(NM(423), SITE(78770)), nullptr, uint32_t(0)); set(self, NM(499), t118628, SITE(78771)); t118628; });
(void)({ const Value t118629 = Value(array()); set(self, NM(204), t118629, SITE(78772)); t118629; });
Value w_57269 = get(T5_57268, NM(4), SITE(78773));
(void)({ const Value t118630 = Value(function(w8629, "", 1, {w_57269, T5_57268}, 2)); set(w_57269, NM(1688), t118630, SITE(78774)); t118630; });
return self;
}
// test 30512
Value w8668(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57477 = c[0]; Value z0_57478 = c[1]; Value z_57479 = c[2]; Value h4_57480 = c[3]; Value list5_57481 = c[4]; Value gap3_57482 = c[5]; 
double slack_57483 = 99.0; double first3_57484 = 0.0;
Value us_57485 = ({ const Value t119092 = list5_57481; ({ const Value t119093[] = {Value(function(w8669, "", 1, {self}, 2))}; invoke(t119092, NM(381), SITE(79235), t119093, uint32_t(1)); }); }); Value back5_57486 = (({ Value t119100 = ({ Value t119098; t119098 = ({ const Value t119099 = us_57485; if (t119099.none()) goto L119097; get(t119099, NM(76), SITE(79238)); }); L119097: t119098; }); equal(t119100, ({ 0.0; undefined; })); }) ? Value(99.0) : add(({ Value t119096 = get(us_57485, NM(76), SITE(79236)); add(t119096, ({ const Value t119094 = self; ({ const Value t119095[] = {o_57477, Value((num(z_57479) - num(z0_57478)))}; invoke(t119094, NM(2593), SITE(79237), t119095, uint32_t(2)); }); })); }), Value(0.45)));
for (Walk t119101(list5_57481); t119101.next();) { Value e_57488 = t119101.now();
{
if ((!equal(e_57488, us_57485) && less(get(e_57488, NM(1175), SITE(79239)), back5_57486, 1))) {
continue;
}
bool free4_57489 = (({ double t119102 = (num(z_57479) - num(h4_57480)); (t119102 >= (num(add(get(e_57488, NM(127), SITE(79240)), gap3_57482)) - 0.01)); }) || ({ Value t119103 = add(z_57479, h4_57480); less(t119103, Value(((num(get(e_57488, NM(126), SITE(79241))) - num(gap3_57482)) + 0.01)), 2); })); bool up6_57490 = less(z_57479, Value((num(({ Value t119104 = get(e_57488, NM(126), SITE(79242)); add(t119104, get(e_57488, NM(127), SITE(79243))); })) / 2.0)), 1); double d_57491 = (up6_57490 ? (num(add(add(get(e_57488, NM(127), SITE(79244)), h4_57480), Value(0.05))) - num(z0_57478)) : (num(z0_57478) - ((num(get(e_57488, NM(126), SITE(79245))) - num(h4_57480)) - 0.05)));
if ((free4_57489 && (d_57491 <= 0.0))) {
continue;
}
if (free4_57489) {
{
double s2_57493 = ({ double t119109 = ({ Value t119107 = get(e_57488, NM(1175), SITE(79246)); (num(t119107) - num(({ const Value t119105 = self; ({ const Value t119106[] = {o_57477, Value(d_57491), Value((num(z_57479) - num(z0_57478)))}; invoke(t119105, NM(2831), SITE(79247), t119106, uint32_t(3)); }); }))); }); (t119109 - num(({ const Value t119108[] = {o_57477}; call(G.tailOf_1127, undefined, t119108, uint32_t(1)); }))); });
if ((s2_57493 >= 0.0)) {
{
if ((s2_57493 < slack_57483)) {
(void)(slack_57483 = s2_57493);
}
continue;
}
}
}
}
if (equal(e_57488, us_57485)) {
return null;
}
double into2_57492 = (less(z_57479, z0_57478, 1) ? (((num(get(e_57488, NM(126), SITE(79248))) - num(h4_57480)) - 0.1) - num(z0_57478)) : (((num(z0_57478) - num(get(e_57488, NM(127), SITE(79249)))) - num(h4_57480)) - 0.1));
if ((into2_57492 <= 0.0)) {
return null;
}
(void)(first3_57484 = ({ double t119113 = first3_57484; Jmax(t119113, (({ Value t119112 = add(get(e_57488, NM(1176), SITE(79250)), Value(0.05)); (num(t119112) - num(({ const Value t119110 = self; ({ const Value t119111[] = {o_57477, Value(into2_57492), Value((num(z_57479) - num(z0_57478)))}; invoke(t119110, NM(2831), SITE(79251), t119111, uint32_t(3)); }); }))); }) + 0.06)); }));
}
}
(void)({ const double t119114 = first3_57484; set(self, NM(486), Value(t119114), SITE(79252)); t119114; });
return (((slack_57483 < 0.0) || ({ double t119115 = first3_57484; (t119115 > slack_57483); })) ? null : Value(slack_57483));
}
// function 31851
Value w8797(const Call& c) { (void)c;   const Value near13_58185 = c.fn->held_()[0]; const Value to2_58183 = c.fn->held_()[1]; const Value o_58174 = c.fn->held_()[2];  Value x_58193 = c[0]; 
return ({ const Value t121125 = ({ const bool t121121 = less(get(x_58193, NM(145), SITE(81288)), Value(0.0), 1); !t121121 ? Value(t121121) : ({ const Value t121120[] = {x_58193, to2_58183, Value(0.62)}; call(near13_58185, undefined, t121120, uint32_t(3)); }); }); !truthy(t121125) ? t121125 : Value(({ double t121124 = f8795(x_58193, o_58174); (t121124 < (({ Value t121123 = get(x_58193, NM(78), SITE(81291)); less(t121123, get(o_58174, NM(78), SITE(81292)), 1); }) ? 8.0 : (1.0 + (2.5 * Jmax(0.0, ({ Value t121122 = get(x_58193, NM(188), SITE(81289)); (num(t121122) - num(get(o_58174, NM(188), SITE(81290)))); })))))); })); });
}
// patience 31876
Value w8799(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58210 = c[0]; Value t_58211 = c[1]; 
bool back5_58212 = ((less(get(self, NM(564), SITE(81326)), Value(0.3), 0) || ({ Value t121162 = get(self, NM(564), SITE(81327)); equal(t121162, ({ 0.0; undefined; })); })) && less(get(self, NM(581), SITE(81328)), Value(0.75), 0)); Value alone_58213 = ({ const Value t121166 = ({ const Value t121163 = get(get(self, NM(681), SITE(81329)), NM(132), SITE(81330)); !truthy(t121163) ? t121163 : get(get(self, NM(681), SITE(81331)), NM(2834), SITE(81332)); }); !truthy(t121166) ? t121166 : Value(!truthy(({ const Value t121164 = get(self, NM(204), SITE(81333)); ({ const Value t121165[] = {Value(function(w8800, "", 1, {self}, 2))}; invoke(t121164, NM(56), SITE(81334), t121165, uint32_t(1)); }); }))); });
return Value(less(t_58211, Value((back5_58212 ? 1.0 : ({ double t121168 = (1.7 + (0.8 * num(({ const Value t121167[] = {Value(double(i32(num(get(o_58210, NM(50), SITE(81335)))) | i32(0.0))), Value(379.0)}; call(G.hash_260, undefined, t121167, uint32_t(2)); })))); (t121168 + (truthy(alone_58213) ? 0.6 : 0.0)); }))), 0));
}
// talk 33068
Value w8841(const Call& c) { Globals& G = *now_; (void)c;     Value t_58574 = c[0]; 
return made(SHAPE(1444), {listed({Value((0.3 + (0.08 * num(({ const Value t122572[] = {Value((num(t_58574) * 2.3))}; call(G.sin2_1192, undefined, t122572, uint32_t(1)); }))))), Value(((-0.2) + (0.12 * num(({ const Value t122573[] = {Value((num(t_58574) * 3.1))}; call(G.sin2_1192, undefined, t122573, uint32_t(1)); })))))}), listed({Value((0.18 + (0.08 * num(({ const Value t122574[] = {Value((num(t_58574) * 1.7))}; call(G.sin2_1192, undefined, t122574, uint32_t(1)); }))))), Value(((-0.36) + (0.1 * num(({ const Value t122575[] = {Value(0.0), ({ const Value t122576[] = {Value((num(t_58574) * 1.9))}; call(G.sin2_1192, undefined, t122576, uint32_t(1)); })}; call(G.max2_1195, undefined, t122575, uint32_t(2)); })))))}), Value((0.06 * num(({ const Value t122577[] = {Value((num(t_58574) * 2.0))}; call(G.sin2_1192, undefined, t122577, uint32_t(1)); }))))});
}
// fan 33146
Value w8876(const Call& c) { Globals& G = *now_; (void)c;     Value t_58624 = c[0]; 
return made(SHAPE(1455), {listed({Value(0.24), Value((0.08 + (0.05 * num(({ const Value t122652[] = {Value((num(t_58624) * 13.0))}; call(G.sin2_1192, undefined, t122652, uint32_t(1)); })))))}), G.E_1206, Value((-0.04)), Value((-0.12))});
}
// offer 33274
Value w8955(const Call& c) { (void)c;     Value t_58714 = c[0]; 
return made(SHAPE(1481), {Value(0.5), Value(0.34), Value((-0.06)), listed({Value(0.42), Value((-0.2))}), listed({Value(0.4), Value((-0.4))}), listed({listed({Value(0.34), Value(0.0)}), listed({Value((-0.4)), Value(0.03)})}), Value(0.1)});
}
// curveTo 35625
Value w8986(const Call& c) { (void)c;     Value c2_58860 = c[0]; Value a2_58861 = c[1]; Value b_58862 = c[2]; Value d_58863 = c[3]; 
return ({ const Value t123046 = c2_58860; ({ Arr* t123047 = array(3); t123047->push(a2_58861); t123047->push(b_58862); spread(t123047, d_58863); const Value t123047r = invoke(t123046, NM(243), SITE(83205), t123047->a, uint32_t(t123047->n)); keep(t123047); t123047r; }); });
}
// pay 37898
static Sleeper g9122(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_59352 = c[0]; 
Value S37_59353 = get(a2_59352, NM(766), SITE(83936)); Value p_59354 = get(self, NM(254), SITE(83937));
if (!truthy(({ const Value t124040 = get(self, NM(726), SITE(83938)); ({ const Value t124041[] = {a2_59352}; invoke(t124040, NM(306), SITE(83939), t124041, uint32_t(1)); }); }))) {
(void)({ const Value t124042 = get(self, NM(726), SITE(83940)); ({ const Value t124043[] = {a2_59352}; invoke(t124042, NM(2), SITE(83941), t124043, uint32_t(1)); }); });
}
Value at15_59355 = Value((-1.0)); Value t_59356 = Value(0.0);
while ((less(t_59356, Value(50.0), 0) && !truthy(get(self, NM(2900), SITE(83942))))) {
{
Value n3_59358 = ({ const Value t124044 = get(self, NM(726), SITE(83943)); ({ const Value t124045[] = {a2_59352}; invoke(t124044, NM(383), SITE(83944), t124045, uint32_t(1)); }); });
if (less(n3_59358, Value(0.0), 0)) {
break;
}
if (!equal(n3_59358, at15_59355)) {
{
(void)(at15_59355 = n3_59358);
(void)(co_await Each{({ const Value t124046 = a2_59352; ({ const Value t124047[] = {Value(({ Value t124049 = get(p_59354, NM(1007), SITE(83945)); (num(t124049) - ({ double t124048 = ((num(get(p_59354, NM(78), SITE(83946))) * 0.72) * num(n3_59358)); (t124048 * (less(n3_59358, Value(2.0), 1) ? 0.6 : 1.0)); })); })), Value(({ Value t124050 = get(G.IN_1397, NM(1013), SITE(83947)); (num(t124050) - (0.16 * double(i32(num(n3_59358)) & i32(1.0)))); })), made(SHAPE(1497), {Value(true)})}; invoke(t124046, NM(1062), SITE(83948), t124047, uint32_t(3)); }); })});
(void)({ const Value t124051 = get(p_59354, NM(78), SITE(83949)); set(a2_59352, NM(145), t124051, SITE(83950)); t124051; });
(void)({ const Value t124054 = (truthy(n3_59358) ? ({ const Value t124052 = S37_59353; ({ const Value t124053[] = {TX(69), TX(1273), TX(68)}; invoke(t124052, NM(1063), SITE(83951), t124053, uint32_t(3)); }); }) : TX(67)); set(a2_59352, NM(144), t124054, SITE(83952)); t124054; });
}
} else {
if (!truthy(n3_59358)) {
break;
}
}
(void)(t_59356 = ({ Value t124055 = t_59356; add(t124055, (co_await Rest{undefined})); }));
}
}
if (!truthy(get(self, NM(2900), SITE(83953)))) {
{
(void)({ const Value t124056 = a2_59352; set(self, NM(2899), t124056, SITE(83954)); t124056; });
(void)({ const Value t124057 = get(p_59354, NM(78), SITE(83955)); set(a2_59352, NM(145), t124057, SITE(83956)); t124057; });
(void)(co_await Each{({ const Value t124058 = a2_59352; ({ const Value t124059[] = {TX(67), ({ const Value t124060 = S37_59353; ({ const Value t124061[] = {Value(1.4), Value(3.0)}; invoke(t124060, NM(146), SITE(83957), t124061, uint32_t(2)); }); })}; invoke(t124058, NM(1066), SITE(83958), t124059, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t124062 = a2_59352; ({ const Value t124063[] = {TX(212), ({ const Value t124064 = S37_59353; ({ const Value t124065[] = {Value(1.0), Value(2.0)}; invoke(t124064, NM(146), SITE(83959), t124065, uint32_t(2)); }); })}; invoke(t124062, NM(1066), SITE(83960), t124063, uint32_t(2)); }); })});
(void)({ const Value t124066 = S37_59353; ({ const Value t124067[] = {TX(6936), Value((-28.0)), a2_59352}; invoke(t124066, NM(1048), SITE(83961), t124067, uint32_t(3)); }); });
(void)({ const Value t124069 = add(({ const Value t124068 = get(self, NM(2901), SITE(83962)); truthy(t124068) ? t124068 : Value(0.0); }), Value(1.0)); set(self, NM(2901), t124069, SITE(83963)); t124069; });
(void)(co_await Each{({ const Value t124070 = a2_59352; ({ const Value t124071[] = {TX(800), ({ const Value t124072 = S37_59353; ({ const Value t124073[] = {Value(0.8), Value(1.4)}; invoke(t124072, NM(146), SITE(83964), t124073, uint32_t(2)); }); })}; invoke(t124070, NM(1066), SITE(83965), t124071, uint32_t(2)); }); })});
if (truthy(({ const Value t124074 = S37_59353; ({ const Value t124075[] = {Value(0.3)}; invoke(t124074, NM(254), SITE(83966), t124075, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t124076 = a2_59352; ({ const Value t124077[] = {TX(1056), Value(1.6)}; invoke(t124076, NM(1066), SITE(83967), t124077, uint32_t(2)); }); })});
}
}
}
(void)({ const Value t124078 = null; set(self, NM(2899), t124078, SITE(83968)); t124078; });
(void)({ const Value t124079 = TX(70); set(a2_59352, NM(144), t124079, SITE(83969)); t124079; });
Value i_59357 = ({ const Value t124080 = get(self, NM(726), SITE(83970)); ({ const Value t124081[] = {a2_59352}; invoke(t124080, NM(383), SITE(83971), t124081, uint32_t(1)); }); });
if (less(i_59357, Value(0.0), 3)) {
(void)({ const Value t124082 = get(self, NM(726), SITE(83972)); ({ const Value t124083[] = {i_59357, Value(1.0)}; invoke(t124082, NM(344), SITE(83973), t124083, uint32_t(2)); }); });
}
co_return undefined;
}
Value w9122(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9122(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// drum 38579
Value w9157(const Call& c) { Globals& G = *now_; (void)c;     Value K_59562 = c[0]; Value i_59563 = c[1]; Value B13_59564 = c[2]; Value T5_59565 = c[3]; 
Value P15_59566 = get(T5_59565, NM(794), SITE(84387)); bool burma_59567 = equal(({ const Value t124808[] = {get(K_59562, NM(150), SITE(84388)), get(i_59563, NM(78), SITE(84389)), TX(3873)}; call(G.wordAt_343, undefined, t124808, uint32_t(3)); }), TX(6957)); Value wood4_59568 = (burma_59567 ? listed({Value(104.0), Value(78.0), Value(60.0)}) : listed({Value(142.0), Value(116.0), Value(86.0)})); Value leaf4_59569 = listed({Value(166.0), Value(140.0), Value(98.0)});
(void)({ const Value t124809 = B13_59564; ({ const Value t124810[] = {Value((-6.9)), Value(0.0), Value(11.8), Value(2.9), ({ const Value t124811[] = {wood4_59568}; call(P15_59566, undefined, t124811, uint32_t(1)); })}; invoke(t124809, NM(245), SITE(84390), t124810, uint32_t(5)); }); });
if (less(get(B13_59564, NM(265), SITE(84391)), Value(6.0), 1)) {
(void)({ const Value t124812 = B13_59564; ({ const Value t124813[] = {({ const Value t124814[] = {Value(0.0), Value(2.9), Value((-6.6)), Value(4.8), Value(0.5)}; call(G.cols_1409, undefined, t124814, uint32_t(5)); }), Value(0.5), Value(0.3)}; invoke(t124812, NM(276), SITE(84392), t124813, uint32_t(3)); }); });
}
(void)({ const Value t124815 = B13_59564; ({ const Value t124816[] = {listed({listed({Value((-8.2)), Value(2.4)}), listed({Value((-6.0)), Value(5.4)}), listed({Value(4.0), Value(5.4)}), listed({Value(6.2), Value(2.4)})}), ({ const Value t124817[] = {leaf4_59569}; call(P15_59566, undefined, t124817, uint32_t(1)); })}; invoke(t124815, NM(307), SITE(84393), t124816, uint32_t(2)); }); });
if (less(get(B13_59564, NM(265), SITE(84394)), Value(5.0), 1)) {
(void)({ const Value t124818 = B13_59564; ({ const Value t124819[] = {({ Arr* t124820 = array(4); t124820->push(listed({listed({Value((-7.6)), Value(3.2)}), listed({Value(5.6), Value(3.2)})})); t124820->push(listed({listed({Value((-7.0)), Value(4.0)}), listed({Value(5.0), Value(4.0)})})); t124820->push(listed({listed({Value((-6.5)), Value(4.7)}), listed({Value(4.5), Value(4.7)})})); spread(t124820, ({ const Value t124821 = global(NM(175), SITE(84395)); ({ const Value t124822[] = {made(SHAPE(12), {Value(26.0)}), Value(function(w9158, "", 2, {}, 2))}; invoke(t124821, NM(131), SITE(84396), t124822, uint32_t(2)); }); })); Value{t124820}; }), Value(0.7), Value(0.32)}; invoke(t124818, NM(276), SITE(84397), t124819, uint32_t(3)); }); });
}
(void)({ const Value t124823 = B13_59564; ({ const Value t124824[] = {listed({listed({Value((-2.6)), Value(3.0)}), listed({Value((-2.4)), Value(4.3)}), listed({Value(0.4), Value(4.3)}), listed({Value(0.5), Value(3.0)})}), ({ const Value t124825[] = {listed({Value(150.0), Value(110.0), Value(86.0)})}; call(P15_59566, undefined, t124825, uint32_t(1)); }), Value(false)}; invoke(t124823, NM(307), SITE(84398), t124824, uint32_t(3)); }); });
(void)({ const Value t124826 = B13_59564; ({ const Value t124827[] = {Value((-6.3)), Value(5.3), Value(10.6), Value(0.3), ({ const Value t124828[] = {listed({Value(128.0), Value(104.0), Value(72.0)})}; call(P15_59566, undefined, t124828, uint32_t(1)); })}; invoke(t124826, NM(245), SITE(84399), t124827, uint32_t(5)); }); });
(void)({ const Value t124829 = T5_59565; ({ const Value t124830[] = {B13_59564}; invoke(t124829, NM(446), SITE(84400), t124830, uint32_t(1)); }); });
(void)({ const Value t124831 = B13_59564; ({ const Value t124832[] = {Value((-6.4)), Value(0.0), Value(4.4), Value(0.8), ({ const Value t124833[] = {({ const Value t124834 = wood4_59568; ({ const Value t124835[] = {Value(function(w9159, "", 1, {}, 2))}; invoke(t124834, NM(16), SITE(84401), t124835, uint32_t(1)); }); })}; call(P15_59566, undefined, t124833, uint32_t(1)); })}; invoke(t124831, NM(245), SITE(84402), t124832, uint32_t(5)); }); });
(void)({ const Value t124836 = B13_59564; ({ const Value t124837[] = {Value(0.6), Value(0.0), Value(3.8), Value(0.8), ({ const Value t124838[] = {({ const Value t124839 = wood4_59568; ({ const Value t124840[] = {Value(function(w9160, "", 1, {}, 2))}; invoke(t124839, NM(16), SITE(84403), t124840, uint32_t(1)); }); })}; call(P15_59566, undefined, t124838, uint32_t(1)); })}; invoke(t124836, NM(245), SITE(84404), t124837, uint32_t(5)); }); });
(void)({ const Value t124841 = listed({listed({Value(196.0), Value(62.0), Value(50.0)}), listed({Value(226.0), Value(174.0), Value(60.0)}), listed({Value(96.0), Value(140.0), Value(84.0)}), listed({Value(214.0), Value(120.0), Value(60.0)})}); ({ const Value t124842[] = {Value(function(w9161, "", 2, {B13_59564, P15_59566}, 2))}; invoke(t124841, NM(21), SITE(84405), t124842, uint32_t(1)); }); });
{ double e_59579 = 0.0;
for (; (e_59579 < 4.0); (e_59579 = (e_59579 + 1.0))) {
(void)({ const Value t124844 = B13_59564; ({ const Value t124845[] = {listed({listed({Value((5.1 + (e_59579 * 0.5))), Value(0.0)}), listed({Value((5.0 + (e_59579 * 0.5))), Value(0.5)}), listed({Value((5.2 + (e_59579 * 0.5))), Value(0.62)}), listed({Value((5.5 + (e_59579 * 0.5))), Value(0.5)}), listed({Value((5.52 + (e_59579 * 0.5))), Value(0.0)})}), ({ const Value t124846[] = {(truthy(double(i32(e_59579) & i32(1.0))) ? listed({Value(214.0), Value(202.0), Value(172.0)}) : listed({Value(196.0), Value(180.0), Value(146.0)}))}; call(P15_59566, undefined, t124846, uint32_t(1)); })}; invoke(t124844, NM(307), SITE(84406), t124845, uint32_t(2)); }); });
} }
(void)({ const Value t124847 = B13_59564; ({ const Value t124848[] = {listed({listed({listed({Value((-6.7)), Value(2.4)}), listed({Value((-6.7)), Value(0.0)})}), listed({listed({Value(4.7), Value(2.4)}), listed({Value(4.7), Value(0.0)})})}), Value(Jmax(1.5, (0.16 * num(get(B13_59564, NM(265), SITE(84407)))))), Value(1.0), listed({Value(104.0), Value(78.0), Value(58.0)})}; invoke(t124847, NM(276), SITE(84408), t124848, uint32_t(4)); }); });
if (!truthy(get(T5_59565, NM(425), SITE(84409)))) {
{
double s2_59580 = (0.16 * std::sin((num(get(K_59562, NM(154), SITE(84410))) * 0.9)));
(void)({ const Value t124849 = B13_59564; ({ const Value t124850[] = {listed({listed({listed({Value(7.6), Value(0.0)}), listed({Value(7.6), Value(2.3)})}), listed({listed({Value(11.0), Value(0.0)}), listed({Value(11.0), Value(2.2)})})}), Value(Jmax(1.6, (0.16 * num(get(B13_59564, NM(265), SITE(84411)))))), Value(1.0), listed({Value(104.0), Value(78.0), Value(58.0)})}; invoke(t124849, NM(276), SITE(84412), t124850, uint32_t(4)); }); });
(void)({ const Value t124851 = B13_59564; ({ const Value t124852[] = {listed({listed({Value(7.6), Value(1.8)}), listed({Value(8.4), Value((0.8 + (s2_59580 * 0.3)))}), listed({Value(9.3), Value(0.56)}), listed({Value(10.2), Value((0.8 - (s2_59580 * 0.3)))}), listed({Value(11.0), Value(1.8)}), listed({Value(10.2), Value(0.98)}), listed({Value(9.3), Value(0.76)}), listed({Value(8.4), Value(0.98)})}), ({ const Value t124853[] = {listed({Value(86.0), Value(122.0), Value(130.0)})}; call(P15_59566, undefined, t124853, uint32_t(1)); })}; invoke(t124851, NM(307), SITE(84413), t124852, uint32_t(2)); }); });
(void)({ const Value t124854 = B13_59564; ({ const Value t124855[] = {listed({listed({Value(8.5), Value(0.82)}), listed({Value(8.9), Value(0.98)}), listed({Value(9.8), Value(0.96)}), listed({Value(10.1), Value(0.82)}), listed({Value(9.3), Value(0.62)})}), ({ const Value t124856[] = {listed({Value(196.0), Value(172.0), Value(122.0)})}; call(P15_59566, undefined, t124856, uint32_t(1)); })}; invoke(t124854, NM(307), SITE(84414), t124855, uint32_t(2)); }); });
(void)({ const Value t124857 = B13_59564; ({ const Value t124858[] = {Value(8.5), Value(1.02), Value(0.16), ({ const Value t124859[] = {listed({Value(150.0), Value(108.0), Value(80.0)})}; call(P15_59566, undefined, t124859, uint32_t(1)); })}; invoke(t124857, NM(262), SITE(84415), t124858, uint32_t(4)); }); });
for (Walk t124860(listed({listed({Value(12.6), Value(4.2)}), listed({Value((-9.6)), Value(3.6)})})); t124860.next();) { const Value t124861 = listOf(t124860.now()); Value x_59581 = element(t124861, 0.0); Value h4_59582 = element(t124861, 1.0);
{
(void)({ const Value t124862 = B13_59564; ({ const Value t124863[] = {Value((num(x_59581) - 0.12)), Value(0.0), Value(0.24), Value((num(h4_59582) * 0.5)), ({ const Value t124864[] = {listed({Value(128.0), Value(136.0), Value(88.0)})}; call(P15_59566, undefined, t124864, uint32_t(1)); })}; invoke(t124862, NM(245), SITE(84416), t124863, uint32_t(5)); }); });
{ double e_59583 = 0.0;
for (; (e_59583 < 7.0); (e_59583 = (e_59583 + 1.0))) {
{
double a2_59584 = ({ double t124867 = ((-1.25) + (e_59583 * 0.42)); (t124867 + (0.03 * std::sin(num(({ Value t124866 = get(K_59562, NM(154), SITE(84417)); add(t124866, Value(e_59583)); }))))); }); double l_59585 = (num(h4_59582) * 0.58);
(void)({ const Value t124868 = B13_59564; ({ const Value t124869[] = {listed({listed({x_59581, Value((num(h4_59582) * 0.48))}), listed({Value((num(add(x_59581, Value(((std::sin(a2_59584) * l_59585) * 0.5)))) - (0.26 * std::cos(a2_59584)))), Value(((num(h4_59582) * 0.48) + ((std::cos(a2_59584) * l_59585) * 0.5)))}), listed({add(x_59581, Value((std::sin(a2_59584) * l_59585))), Value(((num(h4_59582) * 0.48) + ((std::cos(a2_59584) * l_59585) * 0.74)))}), listed({add(add(x_59581, Value(((std::sin(a2_59584) * l_59585) * 0.5))), Value((0.26 * std::cos(a2_59584)))), Value(((num(h4_59582) * 0.48) + ((std::cos(a2_59584) * l_59585) * 0.5)))})}), ({ const Value t124870[] = {(truthy(double(i32(e_59583) & i32(1.0))) ? listed({Value(108.0), Value(142.0), Value(76.0)}) : listed({Value(92.0), Value(126.0), Value(68.0)}))}; call(P15_59566, undefined, t124870, uint32_t(1)); })}; invoke(t124868, NM(307), SITE(84418), t124869, uint32_t(2)); }); });
}
} }
}
}
}
}
return undefined;
}
// r 39027
Value w9185(const Call& c) { Globals& G = *now_; (void)c;   const Value i_59690 = c.fn->held_()[0];  Value n3_59700 = c[0]; 
return ({ const Value t125195[] = {({ const Value t125196 = get(i_59690, NM(137), SITE(84566)); truthy(t125196) ? t125196 : Value(1.0); }), n3_59700}; call(G.hash_260, undefined, t125195, uint32_t(2)); });
}
// function 39315
Value w9209(const Call& c) { (void)c;     Value q2_59794 = c[0]; 
return Value(equal(Value(kindOf(element(q2_59794, 0.0))), TX(112)));
}
// function 39468
Value w9232(const Call& c) { (void)c;   const Value q2_59911 = c.fn->held_()[0];  Value e_59913 = c[0]; 
return Value(!equal(e_59913, q2_59911));
}
// low2 39811
Value w9254(const Call& c) { (void)c;     Value g_59978 = c[0]; 
double y_59979 = 1.0;
for (Walk t126219((truthy(get(g_59978, NM(229), SITE(85528))) ? ({ const Value t126221 = get(g_59978, NM(229), SITE(85526)); invoke(t126221, NM(573), SITE(85527), nullptr, uint32_t(0)); }) : g_59978)); t126219.next();) { const Value t126220 = listOf(t126219.now()); Value a2_59980 = element(t126220, 0.0); Value b_59981 = element(t126220, 1.0);
if ((std::fabs(num(a2_59980)) > 0.035)) {
(void)(y_59979 = Jmin(y_59979, num(b_59981)));
}
}
return Value(y_59979);
}
// function 43348
Value w9314(const Call& c) { (void)c;   const Value S37_60155 = c.fn->held_()[0]; const Value who3_60156 = c.fn->held_()[1]; const Value from3_60158 = c.fn->held_()[2]; const Value gap3_60159 = c.fn->held_()[3];  Value __60160 = c[0]; Value i_60161 = c[1]; 
Value a2_60162 = ({ const Value t126998 = S37_60155; ({ const Value t126999[] = {(truthy(({ const Value t127002 = global(NM(175), SITE(86099)); ({ const Value t127003[] = {who3_60156}; invoke(t127002, NM(1504), SITE(86100), t127003, uint32_t(1)); }); })) ? ({ const Value t127000 = S37_60155; ({ const Value t127001[] = {who3_60156}; invoke(t127000, NM(1063), SITE(86098), t127001, uint32_t(1)); }); }) : who3_60156), from3_60158}; invoke(t126998, NM(1064), SITE(86101), t126999, uint32_t(2)); }); });
(void)({ const Value t127004 = ({ 0.0; undefined; }); set(a2_60162, NM(58), t127004, SITE(86102)); t127004; });
(void)({ const Value t127005 = a2_60162; const Value t127007 = get(t127005, NM(7), SITE(86103)); const double t127008 = (num(t127007) - ((num(get(a2_60162, NM(145), SITE(86104))) * num(i_60161)) * num(gap3_60159))); set(t127005, NM(7), Value(t127008), SITE(86105)); t127008; });
return a2_60162;
}
// heard 44735
bool f9368(Value S37_60318) { 
return less(get(get(S37_60318, NM(577), SITE(86975)), NM(1088), SITE(86976)), Value(0.5), 1);
}
// function 44852
static Sleeper g9382(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_60367 = c.fn->held_()[0]; const Value S37_60352 = c.fn->held_()[1];  
{ double i_60368 = 0.0;
for (; (i_60368 < 6.0); (i_60368 = (i_60368 + 1.0))) {
{
(void)(co_await Each{({ const Value t128473 = b_60367; ({ const Value t128474[] = {({ Value t128477 = get(b_60367, NM(7), SITE(87138)); add(t128477, ({ const Value t128475 = S37_60352; ({ const Value t128476[] = {Value((-0.8)), Value(0.8)}; invoke(t128475, NM(146), SITE(87139), t128476, uint32_t(2)); }); })); }), get(b_60367, NM(139), SITE(87140)), made(SHAPE(229), {Value(0.5)})}; invoke(t128473, NM(1062), SITE(87141), t128474, uint32_t(3)); }); })});
(void)({ const double t128478 = 1.0; set(b_60367, NM(916), Value(t128478), SITE(87142)); t128478; });
(void)(co_await Each{({ const Value t128479 = S37_60352; ({ const Value t128480[] = {({ const Value t128481 = S37_60352; ({ const Value t128482[] = {Value(0.6), Value(2.0)}; invoke(t128481, NM(146), SITE(87143), t128482, uint32_t(2)); }); })}; invoke(t128479, NM(1001), SITE(87144), t128480, uint32_t(1)); }); })});
(void)({ const double t128483 = 0.0; set(b_60367, NM(916), Value(t128483), SITE(87145)); t128483; });
(void)(co_await Each{({ const Value t128484 = S37_60352; ({ const Value t128485[] = {({ const Value t128486 = S37_60352; ({ const Value t128487[] = {Value(0.2), Value(1.0)}; invoke(t128486, NM(146), SITE(87146), t128487, uint32_t(2)); }); })}; invoke(t128484, NM(1001), SITE(87147), t128485, uint32_t(1)); }); })});
}
} }
co_return undefined;
}
Value w9382(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9382(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// leave 46239
Value w9463(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_60645 = c[0]; Value x_60646 = c[1]; Value z_60647 = c[2]; Value t129674 = c[3]; if (t129674.undef()) t129674 = Value(60.0); Value secs2_60648 = t129674; Value t129675 = c[4]; if (t129675.undef()) t129675 = Value(object()); Value o_60649 = t129675; 
Value a2_60650 = ({ const Value t129676[] = {self, ({ Obj* t129677 = object(3); t129677->put(NM(1078), kind3_60645); t129677->put(NM(1077), add(get(get(self, NM(1015), SITE(88071)), NM(153), SITE(88072)), secs2_60648)); copyInto(t129677, o_60649); Value{t129677}; }), x_60646, z_60647}; construct(G.Actor_1545, t129676, uint32_t(4)); });
(void)({ const Value t129678 = get(get(self, NM(1015), SITE(88073)), NM(12), SITE(88074)); ({ const Value t129679[] = {a2_60650}; invoke(t129678, NM(2), SITE(88075), t129679, uint32_t(1)); }); });
if (less(lengthOf(get(get(self, NM(1015), SITE(88076)), NM(12), SITE(88077)), SITE(88078)), Value(14.0), 1)) {
(void)({ const Value t129680 = get(get(self, NM(1015), SITE(88079)), NM(12), SITE(88080)); invoke(t129680, NM(272), SITE(88081), nullptr, uint32_t(0)); });
}
if ((equal(kind3_60645, TX(29)) && !equal(({ Value t129682; t129682 = ({ const Value t129683 = get(get(self, NM(1015), SITE(88082)), NM(1071), SITE(88083)); if (t129683.none()) goto L129681; get(t129683, NM(79), SITE(88084)); }); L129681: t129682; }), TX(64)))) {
(void)({ const Value t129684 = self; ({ const Value t129685[] = {TX(7013), Value((-30.0)), a2_60650, ({ const Value t129686 = self; ({ const Value t129687[] = {Value(4.0), Value(9.0)}; invoke(t129686, NM(146), SITE(88085), t129687, uint32_t(2)); }); })}; invoke(t129684, NM(1048), SITE(88086), t129685, uint32_t(4)); }); });
}
return a2_60650;
}
// parasol 47124
Value w9620(const Call& c) { Globals& G = *now_; (void)c;     Value K_61245 = c[0]; Value a2_61246 = c[1]; Value x_61247 = c[2]; Value y_61248 = c[3]; Value m3_61249 = c[4]; Value t_61250 = c[5]; Value line9_61251 = c[6]; 
Value P15_61252 = ({ const Value t131098[] = {K_61245, a2_61246, x_61247, y_61248, m3_61249, line9_61251}; call(G.pen2_1554, undefined, t131098, uint32_t(6)); });
(void)({ const Value t131099 = P15_61252; ({ const Value t131100[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.1)})}), ({ const Value t131101[] = {TX(7045)}; call(t_61250, undefined, t131101, uint32_t(1)); })}; invoke(t131099, NM(49), SITE(89294), t131100, uint32_t(2)); }); });
(void)({ const Value t131102 = P15_61252; ({ const Value t131103[] = {listed({listed({Value((-1.05)), Value(1.75)}), listed({Value(0.0), Value(2.3)}), listed({Value(1.05), Value(1.75)}), listed({Value(0.35), Value(1.82)}), listed({Value((-0.35)), Value(1.82)})}), ({ const Value t131104[] = {({ const Value t131105 = get(a2_61246, NM(171), SITE(89295)); truthy(t131105) ? t131105 : TX(1161); })}; call(t_61250, undefined, t131104, uint32_t(1)); })}; invoke(t131102, NM(307), SITE(89296), t131103, uint32_t(2)); }); });
return undefined;
}
// bag 47134
Value w9622(const Call& c) { Globals& G = *now_; (void)c;     Value K_61261 = c[0]; Value a2_61262 = c[1]; Value x_61263 = c[2]; Value y_61264 = c[3]; Value m3_61265 = c[4]; Value t_61266 = c[5]; Value line9_61267 = c[6]; 
return ({ const Value t131115 = ({ const Value t131114[] = {K_61261, a2_61262, x_61263, y_61264, m3_61265, line9_61267}; call(G.pen2_1554, undefined, t131114, uint32_t(6)); }); ({ const Value t131116[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.3), ({ const Value t131117[] = {({ const Value t131118 = get(a2_61262, NM(171), SITE(89300)); truthy(t131118) ? t131118 : TX(694); })}; call(t_61266, undefined, t131117, uint32_t(1)); })}; invoke(t131115, NM(113), SITE(89301), t131116, uint32_t(5)); }); });
}
// cone 47157
Value w9631(const Call& c) { Globals& G = *now_; (void)c;     Value K_61328 = c[0]; Value a2_61329 = c[1]; Value x_61330 = c[2]; Value y_61331 = c[3]; Value m3_61332 = c[4]; Value t_61333 = c[5]; Value line9_61334 = c[6]; 
return ({ const Value t131168 = ({ const Value t131167[] = {K_61328, a2_61329, x_61330, y_61331, m3_61332, line9_61334}; call(G.pen2_1554, undefined, t131167, uint32_t(6)); }); ({ const Value t131169[] = {listed({listed({Value((-0.18)), Value(0.0)}), listed({Value(0.18), Value(0.0)}), listed({Value(0.04), Value(0.5)}), listed({Value((-0.04)), Value(0.5)})}), ({ const Value t131170[] = {TX(7051)}; call(t_61333, undefined, t131170, uint32_t(1)); })}; invoke(t131168, NM(307), SITE(89320), t131169, uint32_t(2)); }); });
}
// saucer 47368
Value w9658(const Call& c) { Globals& G = *now_; (void)c;     Value K_61553 = c[0]; Value a2_61554 = c[1]; Value x_61555 = c[2]; Value y_61556 = c[3]; Value m3_61557 = c[4]; 
Value P15_61558 = ({ const Value t131537[] = {K_61553, a2_61554, x_61555, y_61556, m3_61557}; call(G.pen2_1554, undefined, t131537, uint32_t(5)); });
(void)({ const Value t131538 = P15_61558; ({ const Value t131539[] = {Value(0.0), Value(0.0), Value(2.2), Value(0.42), ({ const Value t131540 = K_61553; ({ const Value t131541[] = {listed({Value(150.0), Value(170.0), Value(176.0)}), Value(0.9)}; invoke(t131540, NM(263), SITE(89525), t131541, uint32_t(2)); }); })}; invoke(t131538, NM(278), SITE(89526), t131539, uint32_t(5)); }); });
(void)({ const Value t131542 = P15_61558; ({ const Value t131543[] = {Value(0.0), Value(0.35), Value(0.9), Value(0.55), ({ const Value t131544 = K_61553; ({ const Value t131545[] = {listed({Value(190.0), Value(230.0), Value(220.0)}), Value(0.85)}; invoke(t131544, NM(263), SITE(89527), t131545, uint32_t(2)); }); })}; invoke(t131542, NM(278), SITE(89528), t131543, uint32_t(5)); }); });
{ double i_61559 = 0.0;
for (; (i_61559 < 6.0); (i_61559 = (i_61559 + 1.0))) {
(void)({ const Value t131547 = P15_61558; ({ const Value t131548[] = {Value(((-1.7) + (i_61559 * 0.68))), Value((-0.05)), Value(0.13), Value(0.1), ({ const Value t131549 = K_61553; ({ const Value t131550[] = {(({ double t131551 = Jmod(std::floor((num(get(K_61553, NM(154), SITE(89529))) * 6.0)), 6.0); (t131551 == i_61559); }) ? listed({Value(255.0), Value(120.0), Value(90.0)}) : listed({Value(255.0), Value(236.0), Value(170.0)})), Value(0.95)}; invoke(t131549, NM(263), SITE(89530), t131550, uint32_t(2)); }); })}; invoke(t131547, NM(278), SITE(89531), t131548, uint32_t(5)); }); });
} }
return undefined;
}
// net 47832
Value w9683(const Call& c) { Globals& G = *now_; (void)c;     Value x02_61690 = c[0]; Value x12_61691 = c[1]; Value y02_61692 = c[2]; Value y12_61693 = c[3]; Value g_61694 = c[4]; Value sd_61695 = c[5]; 
Value t_61696 = TX(2);
{ double j_61697 = 0.0; Value y_61698 = y02_61692;
for (; less(y_61698, y12_61693, 0); (void)(y_61698 = ({ Value t132177 = y_61698; add(t132177, Value((num(g_61694) * 0.86))); })), (j_61697 = (j_61697 + 1.0))) {
{ double i_61699 = 0.0; Value x_61700 = add(x02_61690, Value(((double(i32(j_61697) & i32(1.0)) * num(g_61694)) / 2.0)));
for (; less(x_61700, x12_61691, 0); (void)(x_61700 = add(x_61700, g_61694)), (i_61699 = (i_61699 + 1.0))) {
{
Value p_61701 = TX(2);
{ double e_61702 = 0.0;
for (; (e_61702 < 6.0); (e_61702 = (e_61702 + 1.0))) {
{
double a2_61703 = ((({ double t132181 = e_61702; (t132181 * G.TAU22_1564); }) / 6.0) + 0.5); double r_61704 = (num(g_61694) * (0.41 + (0.12 * num(({ const Value t132182[] = {sd_61695, Value(i_61699), Value(j_61697), Value(e_61702)}; call(G.hash_260, undefined, t132182, uint32_t(4)); })))));
(void)(p_61701 = ({ Value t132192 = p_61701; add(t132192, ({ Value t132191 = add(({ Value t132188 = (truthy(e_61702) ? TX(1973) : TX(260)); add(t132188, ({ const Value t132186 = ({ Value t132185 = add(x_61700, Value((std::cos(a2_61703) * r_61704))); add(t132185, Value(({ double t132184 = (num(g_61694) * 0.12); (t132184 * (num(({ const Value t132183[] = {sd_61695, Value(i_61699), Value(j_61697)}; call(G.hash_260, undefined, t132183, uint32_t(3)); })) - 0.5)); }))); }); ({ const Value t132187[] = {Value(3.0)}; invoke(t132186, NM(195), SITE(90024), t132187, uint32_t(1)); }); })); }), TX(231)); add(t132191, ({ const Value t132189 = add(y_61698, Value((std::sin(a2_61703) * r_61704))); ({ const Value t132190[] = {Value(3.0)}; invoke(t132189, NM(195), SITE(90025), t132190, uint32_t(1)); }); })); })); }));
}
} }
(void)(t_61696 = ({ Value t132193 = t_61696; add(t132193, add(p_61701, TX(3766))); }));
}
} }
} }
return t_61696;
}
// h4 48580
Value f9695(double e_61758, double i_61759, Value w_61755, Value n3_61753) { Globals& G = *now_; if (missing(i_61759)) i_61759 = 0.0; 
return ({ const Value t132300[] = {get(w_61755, NM(137), SITE(90109)), Value((1900.0 + e_61758)), n3_61753, Value(i_61759)}; call(G.hash_260, undefined, t132300, uint32_t(4)); });
}
// function 48587
Value w9697(const Call& c) { Globals& G = *now_; (void)c;   const double s2_61761 = num(c.fn->held_()[0]);  Value q3_61766 = c[0]; 
return Value((((!equal(get(q3_61766, NM(57), SITE(90114)), TX(204)) && !equal(get(q3_61766, NM(57), SITE(90115)), TX(228))) && !equal(get(q3_61766, NM(57), SITE(90116)), TX(208))) || (equal(get(q3_61766, NM(57), SITE(90117)), TX(228)) && (std::fabs(({ double t132303 = (num(get(q3_61766, NM(78), SITE(90118))) - s2_61761); (t132303 + G.SIGN2_1582); })) < 40.0))));
}
// ease 48991
Value w9757(const Call& c) { Globals& G = *now_; (void)c;      
return G.ease5_1759;
}
// fires 48995
Value w9761(const Call& c) { Globals& G = *now_; (void)c;      
return G.fires_1783;
}
// function 49965
Value w9932(const Call& c) { Globals& G = *now_; (void)c;   const Value lean5_62611 = c.fn->held_()[0]; const Value s2_62610 = c.fn->held_()[1]; const Value ph_62608 = c.fn->held_()[2]; const Value C6_62613 = c.fn->held_()[3]; const double reach8_62614 = num(c.fn->held_()[4]);  Value x_62616 = c[0]; Value y_62617 = c[1]; 
Value X_62618 = add(x_62616, Value((num(lean5_62611) * (num(y_62617) - 0.82)))); Value m3_62619 = ({ const Value t133802[] = {add(Value((num(X_62618) * 0.7)), s2_62610), Value(({ double t133803 = (num(y_62617) * 0.22); (t133803 + (num(ph_62608) * 0.05)); }))}; call(G.fb_1632, undefined, t133802, uint32_t(2)); }); Value n12_62620 = ({ const Value t133804[] = {add(Value((num(X_62618) * 1.6)), s2_62610), Value(({ double t133805 = (num(y_62617) * 0.13); (t133805 + (num(ph_62608) * 0.09)); }))}; call(G.fb_1632, undefined, t133804, uint32_t(2)); }); Value n22_62621 = ({ const Value t133806[] = {add(Value((num(X_62618) * 4.1)), s2_62610), Value(({ double t133807 = (num(y_62617) * 0.18); (t133807 + (num(ph_62608) * 0.14)); }))}; call(G.fb_1632, undefined, t133806, uint32_t(2)); }); Value b_62622 = ({ const Value t133808[] = {Value(({ double t133809 = (num(x_62616) * 1.9); (t133809 + (num(s2_62610) * 3.0)); })), Value(({ double t133810 = (num(y_62617) * 3.1); (t133810 + (num(ph_62608) * 0.04)); }))}; call(G.fb_1632, undefined, t133808, uint32_t(2)); }); Value b2_62623 = ({ const Value t133811[] = {add(Value((num(x_62616) * 5.2)), s2_62610), Value(({ double t133812 = (num(y_62617) * 7.3); (t133812 + (num(ph_62608) * 0.06)); }))}; call(G.fb_1632, undefined, t133811, uint32_t(2)); });
double v_62624 = 0.0; double cap4_62625 = 0.0;
for (Walk t133813(C6_62613); t133813.next();) { const Value t133814 = listOf(t133813.now()); Value c2_62628 = element(t133814, 0.0); Value w_62629 = element(t133814, 1.0); Value k_62630 = element(t133814, 2.0);
{
double d_62631 = ({ double t133815 = (num(X_62618) - num(c2_62628)); (t133815 / (num(w_62629) * (1.45 - (0.45 * num(y_62617))))); }); double e_62632 = ({ double t133816 = (num(x_62616) - num(c2_62628)); (t133816 / (num(w_62629) * 2.3)); }); double h4_62633 = ({ double t133818 = ({ double t133817 = (num(y_62617) - 0.845); (t133817 - (0.03 * num(b_62622))); }); (t133818 / (less(y_62617, Value(0.845), 1) ? 0.1 : (0.055 + (0.03 * num(b2_62623))))); });
(void)(v_62624 = ({ double t133819 = v_62624; Jmax(t133819, (num(k_62630) * std::exp((((-d_62631) * d_62631) * 1.2)))); }));
(void)(cap4_62625 = ({ double t133820 = cap4_62625; Jmax(t133820, (num(k_62630) * std::exp(((((-e_62632) * e_62632) * 1.6) - (h4_62633 * h4_62633))))); }));
}
}
(void)(v_62624 = ({ double t133824 = v_62624; (t133824 * num(({ const Value t133821[] = {Value(({ double t133823 = ({ double t133822 = (1.0 + (0.55 * num(m3_62619))); (t133822 + (0.3 * num(n12_62620))); }); (t133823 + (0.1 * num(n22_62621))); }))}; call(G.clamp4_256, undefined, t133821, uint32_t(1)); }))); }));
Value foot8_62626 = ((reach8_62614 > 0.0) ? ({ const Value t133825[] = {y_62617, Value((reach8_62614 * (0.6 + (0.8 * num(add(Value(0.5), n12_62620)))))), Value((reach8_62614 + 0.34))}; call(G.ease_259, undefined, t133825, uint32_t(3)); }) : Value((0.55 + (0.45 * num(({ const Value t133826[] = {y_62617, Value(0.0), Value(0.45)}; call(G.ease_259, undefined, t133826, uint32_t(3)); })))))); double up6_62627 = (1.0 - num(({ const Value t133827[] = {y_62617, Value(0.8), Value(0.9)}; call(G.ease_259, undefined, t133827, uint32_t(3)); })));
(void)(cap4_62625 = ({ Value t133832 = ({ const Value t133828[] = {Value(({ double t133830 = ({ double t133829 = cap4_62625; (t133829 + (0.35 * num(b_62622))); }); (t133830 + (0.14 * num(b2_62623))); })), Value(0.22), Value(0.8)}; call(G.ease_259, undefined, t133828, uint32_t(3)); }); (num(t133832) * num(({ const Value t133831[] = {Value(cap4_62625), Value(0.02), Value(0.2)}; call(G.ease_259, undefined, t133831, uint32_t(3)); }))); }));
(void)(G.A_1634 = Value(({ double t133834 = (((0.62 * num(({ const Value t133833[] = {Value(v_62624), Value(0.0), Value(1.05)}; call(G.ease_259, undefined, t133833, uint32_t(3)); }))) * num(foot8_62626)) * up6_62627); Jmax(t133834, (0.92 * cap4_62625)); })));
(void)(G.H2_1635 = Value(0.0));
(void)(G.O_1636 = ({ const Value t133835[] = {Value(({ double t133837 = ({ double t133836 = (0.1 + ((0.62 * v_62624) * up6_62627)); (t133836 + (0.55 * cap4_62625)); }); (t133837 + (0.08 * num(n22_62621))); }))}; call(G.clamp4_256, undefined, t133835, uint32_t(1)); }));
return undefined;
}
// openOf 50377
Value w9973(const Call& c) { (void)c;     Value a2_63043 = c[0]; 
if (!truthy(a2_63043)) {
return Value(0.0);
}
Value heaps2_63044 = ({ Value t134327 = ({ Value t134326 = ({ Value t134325 = ({ Value t134324 = ({ Value t134323 = ({ double t134322 = (0.55 * num(get(a2_63043, NM(1213), SITE(90876)))); add(Value(t134322), get(a2_63043, NM(1214), SITE(90877))); }); add(t134323, Value((0.8 * num(get(a2_63043, NM(2173), SITE(90878)))))); }); add(t134324, Value((0.6 * num(get(a2_63043, NM(1211), SITE(90879)))))); }); add(t134325, Value((0.4 * num(get(a2_63043, NM(2945), SITE(90880)))))); }); add(t134326, Value((0.3 * num(get(a2_63043, NM(2946), SITE(90881)))))); }); add(t134327, Value((0.25 * num(get(a2_63043, NM(2947), SITE(90882)))))); }); Value shut3_63045 = ({ Value t134333 = ({ Value t134332 = ({ Value t134331 = ({ Value t134330 = ({ Value t134329 = ({ Value t134328 = get(a2_63043, NM(152), SITE(90883)); add(t134328, get(a2_63043, NM(2244), SITE(90884))); }); add(t134329, get(a2_63043, NM(1182), SITE(90885))); }); add(t134330, Value((0.8 * num(get(a2_63043, NM(690), SITE(90886)))))); }); add(t134331, Value((0.7 * num(get(a2_63043, NM(1183), SITE(90887)))))); }); add(t134332, Value((0.5 * num(get(a2_63043, NM(1219), SITE(90888)))))); }); add(t134333, get(a2_63043, NM(2948), SITE(90889))); });
return Value((num(heaps2_63044) / num(add(add(heaps2_63044, Value((1.2 * num(shut3_63045)))), Value(0.12)))));
}
// blows 51844
Value w10036(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_63338 = c[0]; Value way3_63339 = c[1]; 
Value q2_63340 = get(self, NM(154), SITE(91969)); Value S37_63341 = get(self, NM(137), SITE(91970)); Value W9_63342 = get(self, NM(71), SITE(91971)); Value d_63343 = add(dt_63338, Value(({ double t135386 = (num(((std::fabs(num(way3_63339)) < 30.0) ? way3_63339 : Value(0.0))) * std::cos(num(get(self, NM(131), SITE(91972))))); (t135386 / num(get(self, NM(362), SITE(91973)))); })));
{ double i_63344 = 0.0;
for (; (i_63344 < 2.0); (i_63344 = (i_63344 + 1.0))) {
(void)({ double t135391 = i_63344; ({ const double t135390 = Jmod(num(({ Value t135389 = element(W9_63342, i_63344); add(t135389, Value((num(({ Value t135388 = G.GUSTS_1709; element(t135388, i_63344); })) * num(d_63343)))); })), (2.0 * M_PI)); put(W9_63342, Value(t135391), Value(t135390)); t135390; }); });
} }
(void)({ Value t135394 = get(self, NM(1451), SITE(91974)); ({ const double t135393 = (0.45 + (0.2 * num(({ const Value t135392[] = {S37_63341, Value(97.0), Value((num(q2_63340) / 41.0))}; call(G.noise_261, undefined, t135392, uint32_t(3)); })))); put(t135394, Value(0.0), Value(t135393)); t135393; }); });
(void)({ Value t135397 = get(self, NM(1451), SITE(91975)); ({ const double t135396 = (0.35 + (0.15 * num(({ const Value t135395[] = {S37_63341, Value(98.0), Value((num(q2_63340) / 27.0))}; call(G.noise_261, undefined, t135395, uint32_t(3)); })))); put(t135397, Value(1.0), Value(t135396)); t135396; }); });
(void)({ const double t135402 = ({ double t135401 = (0.62 * num(({ const Value t135398 = self; ({ const Value t135399[] = {Value(0.0)}; invoke(t135398, NM(2986), SITE(91976), t135399, uint32_t(1)); }); }))); (t135401 + (0.18 * num(({ const Value t135400[] = {S37_63341, Value(99.0), Value((num(q2_63340) / 0.85))}; call(G.noise_261, undefined, t135400, uint32_t(3)); })))); }); set(self, NM(266), Value(t135402), SITE(91977)); t135402; });
return undefined;
}
// function 51994
Value w10047(const Call& c) { (void)c;   const double x_63421 = num(c.fn->held_()[0]); const Value wide4_63423 = c.fn->held_()[1];  Value q3_63428 = c[0]; 
return Value(({ double t135715 = std::fabs((num(get(q3_63428, NM(7), SITE(92245))) - x_63421)); less(Value(t135715), add(get(q3_63428, NM(4), SITE(92246)), wide4_63423), 0); }));
}
// snowman 52820
Value w10115(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_63715 = c[0]; Value P15_63716 = c[1]; Value r_63717 = c[2]; Value thumb_63718 = c[3]; 
Value w_63719 = get(c2_63715, NM(183), SITE(93023));
(void)({ const Value t136769 = ({ const Value t136768[] = {listed({Value(228.0), Value(234.0), Value(240.0)})}; call(P15_63716, undefined, t136768, uint32_t(1)); }); set(c2_63715, NM(27), t136769, SITE(93024)); t136769; });
for (Walk t136770(listed({listed({Value(0.5), Value(0.52)}), listed({Value(1.18), Value(0.37)}), listed({Value(1.68), Value(0.25)})})); t136770.next();) { const Value t136771 = listOf(t136770.now()); Value y_63720 = element(t136771, 0.0); Value R5_63721 = element(t136771, 1.0);
{
(void)({ const Value t136772 = c2_63715; invoke(t136772, NM(180), SITE(93025), nullptr, uint32_t(0)); });
(void)({ const Value t136773 = c2_63715; ({ const Value t136774[] = {Value(0.0), y_63720, R5_63721, Value(0.0), Value(G.TAU27_1739)}; invoke(t136773, NM(196), SITE(93026), t136774, uint32_t(5)); }); });
(void)({ const Value t136775 = c2_63715; invoke(t136775, NM(182), SITE(93027), nullptr, uint32_t(0)); });
(void)({ const double t136776 = (num(w_63719) * 0.7); set(c2_63715, NM(183), Value(t136776), SITE(93028)); t136776; });
(void)({ const Value t136777 = c2_63715; invoke(t136777, NM(184), SITE(93029), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t136779 = ({ const Value t136778[] = {listed({Value(222.0), Value(112.0), Value(44.0)})}; call(P15_63716, undefined, t136778, uint32_t(1)); }); set(c2_63715, NM(27), t136779, SITE(93030)); t136779; });
(void)({ const Value t136780 = c2_63715; invoke(t136780, NM(180), SITE(93031), nullptr, uint32_t(0)); });
(void)({ const Value t136781 = c2_63715; ({ const Value t136782[] = {Value(0.2), Value(1.74)}; invoke(t136781, NM(187), SITE(93032), t136782, uint32_t(2)); }); });
(void)({ const Value t136783 = c2_63715; ({ const Value t136784[] = {Value(0.52), Value(1.68)}; invoke(t136783, NM(186), SITE(93033), t136784, uint32_t(2)); }); });
(void)({ const Value t136785 = c2_63715; ({ const Value t136786[] = {Value(0.21), Value(1.64)}; invoke(t136785, NM(186), SITE(93034), t136786, uint32_t(2)); }); });
(void)({ const Value t136787 = c2_63715; invoke(t136787, NM(182), SITE(93035), nullptr, uint32_t(0)); });
(void)({ const Value t136789 = ({ const Value t136788[] = {listed({Value(34.0), Value(36.0), Value(40.0)})}; call(P15_63716, undefined, t136788, uint32_t(1)); }); set(c2_63715, NM(27), t136789, SITE(93036)); t136789; });
(void)({ const Value t136790 = c2_63715; invoke(t136790, NM(180), SITE(93037), nullptr, uint32_t(0)); });
(void)({ const Value t136791 = c2_63715; ({ const Value t136792[] = {Value(0.12), Value(1.79), Value(0.035), Value(0.0), Value(G.TAU27_1739)}; invoke(t136791, NM(196), SITE(93038), t136792, uint32_t(5)); }); });
for (Walk t136793(listed({Value(1.05), Value(1.25)})); t136793.next();) { Value y_63722 = t136793.now();
{
(void)({ const Value t136794 = c2_63715; ({ const Value t136795[] = {Value(0.34), y_63722}; invoke(t136794, NM(187), SITE(93039), t136795, uint32_t(2)); }); });
(void)({ const Value t136796 = c2_63715; ({ const Value t136797[] = {Value(0.32), y_63722, Value(0.035), Value(0.0), Value(G.TAU27_1739)}; invoke(t136796, NM(196), SITE(93040), t136797, uint32_t(5)); }); });
}
}
(void)({ const Value t136798 = c2_63715; invoke(t136798, NM(182), SITE(93041), nullptr, uint32_t(0)); });
if (less(r_63717, Value(0.6), 0)) {
{
(void)({ const Value t136799 = c2_63715; ({ const Value t136800[] = {Value((-0.3)), Value(1.87), Value(0.6), Value(0.06)}; invoke(t136799, NM(46), SITE(93042), t136800, uint32_t(4)); }); });
(void)({ const Value t136801 = c2_63715; ({ const Value t136802[] = {Value((-0.19)), Value(1.9), Value(0.38), Value(0.32)}; invoke(t136801, NM(46), SITE(93043), t136802, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t136804 = ({ const Value t136803[] = {listed({Value(178.0), Value(52.0), Value(46.0)})}; call(P15_63716, undefined, t136803, uint32_t(1)); }); set(c2_63715, NM(27), t136804, SITE(93044)); t136804; });
(void)({ const Value t136805 = c2_63715; invoke(t136805, NM(180), SITE(93045), nullptr, uint32_t(0)); });
(void)({ const Value t136806 = c2_63715; ({ const Value t136807[] = {Value(0.0), Value(1.78), Value(0.25), Value(0.2), Value((M_PI - 0.2))}; invoke(t136806, NM(196), SITE(93046), t136807, uint32_t(5)); }); });
(void)({ const Value t136808 = c2_63715; invoke(t136808, NM(182), SITE(93047), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t136810 = ({ const Value t136809[] = {listed({Value(88.0), Value(66.0), Value(48.0)})}; call(P15_63716, undefined, t136809, uint32_t(1)); }); set(c2_63715, NM(179), t136810, SITE(93048)); t136810; });
(void)({ const double t136811 = Jmax(0.05, num(w_63719)); set(c2_63715, NM(183), Value(t136811), SITE(93049)); t136811; });
(void)({ const Value t136812 = c2_63715; invoke(t136812, NM(180), SITE(93050), nullptr, uint32_t(0)); });
(void)({ const Value t136813 = c2_63715; ({ const Value t136814[] = {Value((-0.3)), Value(1.3)}; invoke(t136813, NM(187), SITE(93051), t136814, uint32_t(2)); }); });
(void)({ const Value t136815 = c2_63715; ({ const Value t136816[] = {Value((-0.75)), Value(1.05)}; invoke(t136815, NM(186), SITE(93052), t136816, uint32_t(2)); }); });
if (truthy(thumb_63718)) {
{
(void)({ const Value t136817 = c2_63715; ({ const Value t136818[] = {Value(0.3), Value(1.28)}; invoke(t136817, NM(187), SITE(93053), t136818, uint32_t(2)); }); });
(void)({ const Value t136819 = c2_63715; ({ const Value t136820[] = {Value(0.8), Value(1.36)}; invoke(t136819, NM(186), SITE(93054), t136820, uint32_t(2)); }); });
(void)({ const Value t136821 = c2_63715; ({ const Value t136822[] = {Value(0.84), Value(1.58)}; invoke(t136821, NM(186), SITE(93055), t136822, uint32_t(2)); }); });
(void)({ const Value t136823 = c2_63715; ({ const Value t136824[] = {Value(0.8), Value(1.36)}; invoke(t136823, NM(187), SITE(93056), t136824, uint32_t(2)); }); });
(void)({ const Value t136825 = c2_63715; ({ const Value t136826[] = {Value(0.96), Value(1.36)}; invoke(t136825, NM(186), SITE(93057), t136826, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t136827 = c2_63715; ({ const Value t136828[] = {Value(0.3), Value(1.28)}; invoke(t136827, NM(187), SITE(93058), t136828, uint32_t(2)); }); });
(void)({ const Value t136829 = c2_63715; ({ const Value t136830[] = {Value(0.72), Value(1.5)}; invoke(t136829, NM(186), SITE(93059), t136830, uint32_t(2)); }); });
}
}
(void)({ const Value t136831 = c2_63715; invoke(t136831, NM(184), SITE(93060), nullptr, uint32_t(0)); });
return undefined;
}
// mirror 53742
Value w10192(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64365 = c[0]; Value front6_64366 = c[1]; Value rear2_64367 = c[2]; Value y_64368 = c[3]; Value m3_64369 = c[4]; 
const Value t138191 = K_64365; needObject(t138191); Value c2_64370 = get(t138191, NM(160), SITE(94282)); Value css12_64371 = get(t138191, NM(263), SITE(94283)); Value LAMP9_64372 = get(t138191, NM(1367), SITE(94284)); Value RED20_64373 = get(t138191, NM(1369), SITE(94285)); Value L3_64374 = get(t138191, NM(192), SITE(94286)); Value here3_64375 = get(t138191, NM(151), SITE(94287)); double a2_64376 = ({ double t138193 = (0.8 * num(({ const Value t138192[] = {Value((num(get(L3_64374, NM(224), SITE(94288))) * 1.2))}; call(G.clamp4_256, undefined, t138192, uint32_t(1)); }))); (t138193 * num(get(here3_64375, NM(520), SITE(94289)))); }); double h4_64377 = Jmin(9.0, (0.5 * num(m3_64369))); double wob_64378 = (std::sin(num(add(Value((num(get(K_64365, NM(154), SITE(94290))) * 9.0)), front6_64366))) * 0.5);
for (Walk t138194(listed({listed({front6_64366, LAMP9_64372, Value(0.8)}), listed({rear2_64367, RED20_64373, Value(0.75)})})); t138194.next();) { const Value t138195 = listOf(t138194.now()); Value x_64379 = element(t138195, 0.0); Value col_64380 = element(t138195, 1.0); Value k_64381 = element(t138195, 2.0);
{
Value g_64382 = ({ const Value t138196 = c2_64370; ({ const Value t138197[] = {Value(0.0), y_64368, Value(0.0), add(y_64368, Value(h4_64377))}; invoke(t138196, NM(295), SITE(94291), t138197, uint32_t(4)); }); });
(void)({ const Value t138198 = g_64382; ({ const Value t138199[] = {Value(0.0), ({ const Value t138200[] = {col_64380, Value((num(k_64381) * a2_64376))}; call(css12_64371, undefined, t138200, uint32_t(2)); })}; invoke(t138198, NM(45), SITE(94292), t138199, uint32_t(2)); }); });
(void)({ const Value t138201 = g_64382; ({ const Value t138202[] = {Value(1.0), ({ const Value t138203[] = {col_64380, Value(0.0)}; call(css12_64371, undefined, t138203, uint32_t(2)); })}; invoke(t138201, NM(45), SITE(94293), t138202, uint32_t(2)); }); });
(void)({ const Value t138204 = g_64382; set(c2_64370, NM(27), t138204, SITE(94294)); t138204; });
(void)({ const Value t138205 = c2_64370; ({ const Value t138206[] = {Value(((num(x_64379) - 0.9) + wob_64378)), y_64368, Value(1.8), Value(h4_64377)}; invoke(t138205, NM(46), SITE(94295), t138206, uint32_t(4)); }); });
(void)({ const double t138207 = 0.4; set(c2_64370, NM(30), Value(t138207), SITE(94296)); t138207; });
(void)({ const Value t138208 = c2_64370; ({ const Value t138209[] = {Value(((num(x_64379) - 2.6) + wob_64378)), y_64368, Value(5.2), Value((h4_64377 * 0.7))}; invoke(t138208, NM(46), SITE(94297), t138209, uint32_t(4)); }); });
(void)({ const double t138210 = 1.0; set(c2_64370, NM(30), Value(t138210), SITE(94298)); t138210; });
}
}
return undefined;
}
// grit 54060
Value w10209(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64729 = c[0]; 
const Value t138757 = K_64729; needObject(t138757); Value c2_64730 = get(t138757, NM(160), SITE(94754)); Value box10_64731 = get(t138757, NM(113), SITE(94755)); Value css12_64732 = get(t138757, NM(263), SITE(94756)); Value mixc17_64733 = get(t138757, NM(264), SITE(94757)); Value L3_64734 = get(t138757, NM(192), SITE(94758)); Value here3_64735 = get(t138757, NM(151), SITE(94759)); Value f3_64736 = get(t138757, NM(202), SITE(94760)); Value dz_64737 = get(t138757, NM(314), SITE(94761)); Value WHITE34_64738 = get(t138757, NM(1162), SITE(94762)); Value PX_64739 = get(t138757, NM(323), SITE(94763)); Value PY_64740 = get(t138757, NM(324), SITE(94764)); Value world_64741 = get(t138757, NM(150), SITE(94765)); Value time_64742 = get(t138757, NM(154), SITE(94766)); Value a2_64743 = get(here3_64735, NM(210), SITE(94767)); Value own9_64744 = ({ const Value t138758 = self; ({ const Value t138759[] = {({ const Value t138760 = get(get(K_64729, NM(152), SITE(94768)), NM(188), SITE(94769)); truthy(t138760) ? t138760 : Value(0.0); })}; invoke(t138758, NM(709), SITE(94770), t138759, uint32_t(1)); }); }); Value speed_64745 = add(own9_64744, get(here3_64735, NM(302), SITE(94771))); Value expo_64746 = ({ const Value t138761[] = {Value((1.05 * num(({ const Value t138762 = get(self, NM(1099), SITE(94772)); truthy(t138762) ? t138762 : Value(0.0); })))), Value(0.014), Value(0.03)}; call(G.clamp4_256, undefined, t138761, uint32_t(3)); }); double G17_64747 = 9.0; double big3_64748 = ({ double t138764 = std::sqrt((({ Value t138763 = get(box10_64731, NM(4), SITE(94773)); (num(t138763) * num(get(box10_64731, NM(203), SITE(94774)))); }) / 100000.0)); (t138764 * num(get(self, NM(1041), SITE(94775)))); }); Value light5_64749 = ({ const Value t138765[] = {({ const Value t138766 = L3_64734; ({ const Value t138767[] = {listed({Value(246.0), Value(220.0), Value(178.0)})}; invoke(t138766, NM(297), SITE(94776), t138767, uint32_t(1)); }); }), WHITE34_64738, Value((0.3 * num(get(L3_64734, NM(293), SITE(94777)))))}; call(mixc17_64733, undefined, t138765, uint32_t(3)); }); Value deep4_64750 = ({ const Value t138768 = L3_64734; ({ const Value t138769[] = {listed({Value(140.0), Value(98.0), Value(58.0)})}; invoke(t138768, NM(297), SITE(94778), t138769, uint32_t(1)); }); });
for (Walk t138770(listed({listed({Value(0.0), Value(52.0), Value(420.0), Value(0.55), Value(0.8)}), listed({Value(1.0), Value(38.0), Value(420.0), Value(0.6), Value(0.5)}), listed({Value(2.0), Value(26.0), Value(360.0), Value(0.75), Value(0.9)}), listed({Value(3.0), Value(17.0), Value(130.0), Value(1.0), Value(0.5)})})); t138770.next();) { const Value t138771 = listOf(t138770.now()); Value e_64751 = element(t138771, 0.0); Value z_64752 = element(t138771, 1.0); Value n3_64753 = element(t138771, 2.0); Value w_64754 = element(t138771, 3.0); Value al_64755 = element(t138771, 4.0);
{
double m3_64756 = (num(f3_64736) / num(add(z_64752, dz_64737))); double W9_64757 = ((num(get(box10_64731, NM(4), SITE(94779))) / m3_64756) + G17_64747); double X02_64758 = (num(({ Value t138774 = get(K_64729, NM(78), SITE(94780)); add(t138774, Value((({ Value t138773 = get(box10_64731, NM(7), SITE(94781)); (num(t138773) - num(({ const Value t138772[] = {get(K_64729, NM(78), SITE(94782)), Value(1.0)}; call(PX_64739, undefined, t138772, uint32_t(2)); }))); }) / m3_64756))); })) - 3.0);
(void)({ const Value t138775 = c2_64730; invoke(t138775, NM(180), SITE(94783), nullptr, uint32_t(0)); });
{ double i_64759 = 0.0; double N8_64760 = Jround(((((num(n3_64753) * num(a2_64743)) * big3_64748) * W9_64757) / 40.0));
for (; (i_64759 < N8_64760); (i_64759 = (i_64759 + 1.0))) {
{
double k_64761 = (0.55 + (0.5 * num(({ const Value t138777[] = {Value(82.0), Value(i_64759), e_64751}; call(G.hash_260, undefined, t138777, uint32_t(3)); })))); const Value t138780 = listOf(({ const Value t138778[] = {({ const Value t138779[] = {Value(81.0), Value(i_64759), e_64751}; call(G.hash_260, undefined, t138779, uint32_t(3)); }), Value(W9_64757), Value(((num(get(self, NM(1228), SITE(94784))) * k_64761) + X02_64758))}; call(G.pass_1745, undefined, t138778, uint32_t(3)); })); Value d_64762 = element(t138780, 0.0); Value j_64763 = element(t138780, 1.0); Value X_64764 = add(Value(X02_64758), d_64762); double gust2_64765 = (0.5 + (0.5 * std::sin(({ double t138783 = ({ double t138782 = ({ double t138781 = (num(X_64764) * 0.21); (t138781 + (num(get(self, NM(1228), SITE(94785))) * 0.2)); }); (t138782 + (num(e_64751) * 2.0)); }); (t138783 + (std::sin((num(X_64764) * 0.07)) * 2.0)); }))));
if (less(({ const Value t138784[] = {Value(84.0), Value(i_64759), e_64751}; call(G.hash_260, undefined, t138784, uint32_t(3)); }), Value((0.25 + (0.75 * gust2_64765))), 1)) {
continue;
}
double up6_64766 = ({ double t138787 = (((-0.6) * std::log((1.0 - (0.985 * num(({ const Value t138785[] = {Value(83.0), Value(i_64759), e_64751, j_64763}; call(G.hash_260, undefined, t138785, uint32_t(4)); })))))) * (0.6 + (0.8 * gust2_64765))); (t138787 + (0.05 * std::sin(({ double t138786 = (num(time_64742) * 9.0); (t138786 + i_64759); })))); }); Value x_64767 = ({ const Value t138788[] = {X_64764, z_64752}; call(PX_64739, undefined, t138788, uint32_t(2)); }); Value y_64768 = ({ const Value t138789[] = {add(({ const Value t138790 = world_64741; ({ const Value t138791[] = {X_64764}; invoke(t138790, NM(42), SITE(94786), t138791, uint32_t(1)); }); }), Value(up6_64766)), z_64752}; call(PY_64740, undefined, t138789, uint32_t(2)); });
(void)({ const Value t138792 = c2_64730; ({ const Value t138793[] = {x_64767, y_64768}; invoke(t138792, NM(187), SITE(94787), t138793, uint32_t(2)); }); });
(void)({ const Value t138794 = c2_64730; ({ const Value t138795[] = {add(x_64767, ({ const Value t138796[] = {Value(((num(add(own9_64744, Value((num(get(here3_64735, NM(302), SITE(94788))) * k_64761)))) * num(expo_64746)) * m3_64756)), Value((-34.0)), Value(34.0)}; call(G.clamp4_256, undefined, t138796, uint32_t(3)); })), Value((num(y_64768) - (0.02 * m3_64756)))}; invoke(t138794, NM(186), SITE(94789), t138795, uint32_t(2)); }); });
}
} }
(void)({ const Value t138799 = ({ const Value t138797[] = {(truthy(double(i32(num(e_64751)) & i32(1.0))) ? deep4_64750 : light5_64749), Value(({ double t138798 = (num(al_64755) * (0.4 + (0.6 * num(get(L3_64734, NM(293), SITE(94790)))))); (t138798 * Jmax(0.45, Jpow((6.0 / (6.0 + ((std::fabs(num(speed_64745)) * num(expo_64746)) * m3_64756))), 0.5))); }))}; call(css12_64732, undefined, t138797, uint32_t(2)); }); set(c2_64730, NM(179), t138799, SITE(94791)); t138799; });
(void)({ const Value t138800 = w_64754; set(c2_64730, NM(183), t138800, SITE(94792)); t138800; });
(void)({ const Value t138801 = c2_64730; invoke(t138801, NM(184), SITE(94793), nullptr, uint32_t(0)); });
}
}
{ double i_64769 = 0.0;
for (; (i_64769 < 9.0); (i_64769 = (i_64769 + 1.0))) {
{
double W9_64770 = (75.0 + (45.0 * num(({ const Value t138803[] = {Value(84.0), Value(i_64769)}; call(G.hash_260, undefined, t138803, uint32_t(2)); })))); const Value t138809 = listOf(({ const Value t138804[] = {({ const Value t138805[] = {Value(86.0), Value(i_64769)}; call(G.hash_260, undefined, t138805, uint32_t(2)); }), Value(W9_64770), ({ Value t138808 = get(self, NM(78), SITE(94794)); add(t138808, Value(({ Value t138807 = get(self, NM(1228), SITE(94795)); (num(t138807) * (0.7 + (0.3 * num(({ const Value t138806[] = {Value(87.0), Value(i_64769)}; call(G.hash_260, undefined, t138806, uint32_t(2)); }))))); }))); })}; call(G.pass_1745, undefined, t138804, uint32_t(3)); })); Value d_64771 = element(t138809, 0.0); Value j_64772 = element(t138809, 1.0); double X_64773 = (num(d_64771) - (W9_64770 * 0.4)); double z_64774 = (16.0 + (34.0 * num(({ const Value t138810[] = {Value(85.0), Value(i_64769), j_64772}; call(G.hash_260, undefined, t138810, uint32_t(3)); })))); double m3_64775 = (num(f3_64736) / num(add(Value(z_64774), dz_64737)));
(void)({ Value t138819 = ({ const Value t138811[] = {add(get(self, NM(78), SITE(94796)), Value(X_64773)), Value(z_64774)}; call(PX_64739, undefined, t138811, uint32_t(2)); }); Value t138820 = ({ const Value t138812[] = {({ Value t138816 = add(({ const Value t138813 = world_64741; ({ const Value t138814[] = {add(get(self, NM(78), SITE(94797)), Value(X_64773))}; invoke(t138813, NM(42), SITE(94798), t138814, uint32_t(1)); }); }), Value(0.35)); add(t138816, Value((0.5 * num(({ const Value t138815[] = {Value(88.0), Value(i_64769), j_64772}; call(G.hash_260, undefined, t138815, uint32_t(3)); }))))); }), Value(z_64774)}; call(PY_64740, undefined, t138812, uint32_t(2)); }); double t138821 = ((5.0 + (12.0 * num(({ const Value t138817[] = {Value(89.0), Value(i_64769), j_64772}; call(G.hash_260, undefined, t138817, uint32_t(3)); })))) * m3_64775); double t138822 = ((0.3 + (0.6 * num(({ const Value t138818[] = {Value(90.0), Value(i_64769), j_64772}; call(G.hash_260, undefined, t138818, uint32_t(3)); })))) * m3_64775); Value t138823 = (truthy(double(i32(i_64769) & i32(1.0))) ? light5_64749 : deep4_64750); f1856(c2_64730, t138819, t138820, Value(t138821), Value(t138822), t138823, Value((0.26 * num(a2_64743)))); });
}
} }
return undefined;
}
// radio 54793
Value w10279(const Call& c) { Globals& G = *now_; (void)c;     Value p_65095 = c[0]; Value t139595 = c[1]; if (t139595.undef()) t139595 = Value(object()); Value s2_65096 = t139595; 
(void)({ const Value t139596 = p_65095; ({ const Value t139597[] = {Value(0.135), Value(0.165), Value(0.06), Value(0.0), Value(M_PI), G.BLACK5_1770, Value(0.014)}; invoke(t139596, NM(196), SITE(95268), t139597, uint32_t(7)); }); });
(void)({ const Value t139598 = p_65095; ({ const Value t139599[] = {listed({listed({Value(0.25), Value(0.17)}), listed({Value(0.36), Value(0.5)})}), TX(7211), Value(0.008)}; invoke(t139598, NM(204), SITE(95269), t139599, uint32_t(3)); }); });
(void)({ const Value t139600 = p_65095; ({ const Value t139601[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.17), ({ const Value t139602 = get(s2_65096, NM(160), SITE(95270)); truthy(t139602) ? t139602 : TX(7212); }), Value(1.0), Value(0.015)}; invoke(t139600, NM(158), SITE(95271), t139601, uint32_t(7)); }); });
(void)({ const Value t139603 = p_65095; ({ const Value t139604[] = {Value(0.085), Value(0.085), Value(0.062), TX(4404)}; invoke(t139603, NM(143), SITE(95272), t139604, uint32_t(4)); }); });
(void)({ const Value t139605 = p_65095; ({ const Value t139606[] = {Value(0.085), Value(0.085), Value(0.03), TX(7213), Value(0.0)}; invoke(t139605, NM(143), SITE(95273), t139606, uint32_t(5)); }); });
(void)({ const Value t139607 = p_65095; ({ const Value t139608[] = {Value(0.165), Value(0.11), Value(0.09), Value(0.035), (equal(get(s2_65096, NM(132), SITE(95274)), Value(false)) ? TX(7214) : TX(7215))}; invoke(t139607, NM(158), SITE(95275), t139608, uint32_t(5)); }); });
(void)({ const Value t139609 = p_65095; ({ const Value t139610[] = {listed({listed({Value((0.19 + (0.05 * num(({ const Value t139611 = get(s2_65096, NM(2132), SITE(95276)); !t139611.none() ? t139611 : Value(0.4); }))))), Value(0.112)}), listed({Value((0.19 + (0.05 * num(({ const Value t139612 = get(s2_65096, NM(2132), SITE(95277)); !t139612.none() ? t139612 : Value(0.4); }))))), Value(0.143)})}), G.RED7_1771, Value(0.006)}; invoke(t139609, NM(204), SITE(95278), t139610, uint32_t(3)); }); });
for (Walk t139613(listed({Value(0.185), Value(0.235)})); t139613.next();) { Value a2_65097 = t139613.now();
(void)({ const Value t139614 = p_65095; ({ const Value t139615[] = {a2_65097, Value(0.06), Value(0.016), TX(7211)}; invoke(t139614, NM(143), SITE(95279), t139615, uint32_t(4)); }); });
}
return undefined;
}
// hand7 54858
Value f10292(double u_65138, double l_65139, double w_65140, Value c2_65141, Value p_65132) { Globals& G = *now_; if (missing(c2_65141)) c2_65141 = G.INK4_1760; 
return ({ const Value t139741 = p_65132; ({ const Value t139742[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::sin((u_65138 * G.TAU29_1756)) * l_65139)), Value((std::cos((u_65138 * G.TAU29_1756)) * l_65139))})}), c2_65141, Value(w_65140)}; invoke(t139741, NM(204), SITE(95344), t139742, uint32_t(3)); }); });
}
// clamp10 55837
Value w10384(const Call& c) { (void)c;     Value x_65380 = c[0]; Value t140307 = c[1]; if (t140307.undef()) t140307 = Value(0.0); Value a2_65381 = t140307; Value t140308 = c[2]; if (t140308.undef()) t140308 = Value(1.0); Value b_65382 = t140308; 
return (less(x_65380, a2_65381, 0) ? a2_65381 : (less(x_65380, b_65382, 1) ? b_65382 : x_65380));
}
// function 56805
Value w10436(const Call& c) { (void)c;     Value v_65712 = c[0]; 
return Value(std::exp((-Jpow((num(v_65712) / 62.0), 1.9))));
}
// lift 63814
Value w10632(const Call& c) { Globals& G = *now_; (void)c;     Value K_66950 = c[0]; Value i_66951 = c[1]; Value from3_66952 = c[2]; Value to2_66953 = c[3]; 
const Value t143795 = K_66950; needObject(t143795); Value c2_66954 = get(t143795, NM(160), SITE(97841)); Value css12_66955 = get(t143795, NM(263), SITE(97842)); Value L3_66956 = get(t143795, NM(192), SITE(97843)); Value R5_66957 = ({ const Value t143796[] = {K_66950, i_66951}; call(G.ropeOf_2068, undefined, t143796, uint32_t(2)); }); Value cols3_66958 = ({ const Value t143797 = K_66950; ({ const Value t143798[] = {({ const Value t143799 = K_66950; ({ const Value t143800[] = {({ const Value t143801 = get(K_66950, NM(192), SITE(97844)); ({ const Value t143802[] = {listed({Value(70.0), Value(76.0), Value(80.0)})}; invoke(t143801, NM(297), SITE(97845), t143802, uint32_t(1)); }); }), get(get(K_66950, NM(192), SITE(97846)), NM(79), SITE(97847)), Value((0.4 * num(get(get(K_66950, NM(192), SITE(97848)), NM(224), SITE(97849)))))}; invoke(t143799, NM(264), SITE(97850), t143800, uint32_t(3)); }); })}; invoke(t143797, NM(263), SITE(97851), t143798, uint32_t(1)); }); });
if ((({ double t143812 = ({ Value t143811 = ({ const Value t143803 = K_66950; ({ const Value t143804[] = {({ const Value t143805 = R5_66957; ({ const Value t143806[] = {to2_66953}; invoke(t143805, NM(114), SITE(97852), t143806, uint32_t(1)); }); }), to2_66953}; invoke(t143803, NM(323), SITE(97853), t143804, uint32_t(2)); }); }); Jmin(num(t143811), num(({ const Value t143807 = K_66950; ({ const Value t143808[] = {({ const Value t143809 = R5_66957; ({ const Value t143810[] = {from3_66952}; invoke(t143809, NM(114), SITE(97854), t143810, uint32_t(1)); }); }), from3_66952}; invoke(t143807, NM(323), SITE(97855), t143808, uint32_t(2)); }); }))); }); less(Value(t143812), add(get(K_66950, NM(327), SITE(97856)), Value(90.0)), 1); }) || ({ double t143822 = ({ Value t143821 = ({ const Value t143813 = K_66950; ({ const Value t143814[] = {({ const Value t143815 = R5_66957; ({ const Value t143816[] = {to2_66953}; invoke(t143815, NM(114), SITE(97857), t143816, uint32_t(1)); }); }), to2_66953}; invoke(t143813, NM(323), SITE(97858), t143814, uint32_t(2)); }); }); Jmax(num(t143821), num(({ const Value t143817 = K_66950; ({ const Value t143818[] = {({ const Value t143819 = R5_66957; ({ const Value t143820[] = {from3_66952}; invoke(t143819, NM(114), SITE(97859), t143820, uint32_t(1)); }); }), from3_66952}; invoke(t143817, NM(323), SITE(97860), t143818, uint32_t(2)); }); }))); }); (t143822 < (num(get(get(K_66950, NM(113), SITE(97861)), NM(7), SITE(97862))) - 90.0)); }))) {
return undefined;
}
for (Walk t143823(listed({Value(3.4), Value((-3.4))})); t143823.next();) { Value d_66960 = t143823.now();
{
(void)({ const Value t143824 = c2_66954; invoke(t143824, NM(180), SITE(97863), nullptr, uint32_t(0)); });
double n3_66961 = 22.0;
{ double e_66962 = 0.0;
for (; (e_66962 <= n3_66961); (e_66962 = (e_66962 + 1.0))) {
{
Value z_66963 = add(from3_66952, Value(({ double t143826 = (num(to2_66953) - num(from3_66952)); (t143826 * Jpow((e_66962 / n3_66961), 1.6)); })));
(void)({ const Value t143827 = c2_66954; const Value t143828 = element(t143827, (truthy(e_66962) ? TX(116) : TX(117))); ({ const Value t143829[] = {({ const Value t143830 = K_66950; ({ const Value t143831[] = {add(({ const Value t143832 = R5_66957; ({ const Value t143833[] = {z_66963}; invoke(t143832, NM(114), SITE(97864), t143833, uint32_t(1)); }); }), d_66960), z_66963}; invoke(t143830, NM(323), SITE(97865), t143831, uint32_t(2)); }); }), ({ const Value t143834 = K_66950; ({ const Value t143835[] = {({ const Value t143836 = R5_66957; ({ const Value t143837[] = {z_66963}; invoke(t143836, NM(8), SITE(97866), t143837, uint32_t(1)); }); }), z_66963}; invoke(t143834, NM(324), SITE(97867), t143835, uint32_t(2)); }); })}; call(t143828, t143827, t143829, uint32_t(2)); }); });
}
} }
(void)({ const Value t143838 = cols3_66958; set(c2_66954, NM(179), t143838, SITE(97868)); t143838; });
(void)({ const double t143839 = (less(from3_66952, Value(100.0), 0) ? 1.1 : 0.8); set(c2_66954, NM(183), Value(t143839), SITE(97869)); t143839; });
(void)({ const Value t143840 = c2_66954; invoke(t143840, NM(184), SITE(97870), nullptr, uint32_t(0)); });
}
}
Value draw4_66959 = Value(array());
for (Walk t143841(G.TOWERS_2067); t143841.next();) { const Value t143842 = listOf(t143841.now()); Value z_66964 = element(t143842, 0.0); Value h4_66965 = element(t143842, 1.0);
if ((less(z_66964, from3_66952, 3) && less(z_66964, to2_66953, 0))) {
(void)({ const Value t143843 = draw4_66959; ({ const Value t143844[] = {listed({z_66964, Value(0.0), h4_66965})}; invoke(t143843, NM(2), SITE(97871), t143844, uint32_t(1)); }); });
}
}
if (((less(get(K_66950, NM(133), SITE(97872)), Value(7.6), 1) && less(get(K_66950, NM(133), SITE(97873)), Value(22.5), 0)) && less(get(get(K_66950, NM(151), SITE(97874)), NM(302), SITE(97875)), Value(19.0), 0))) {
{
double len2_66966 = 936.0; double gap3_66967 = 62.0; double go4_66968 = (num(get(K_66950, NM(154), SITE(97876))) * 5.0);
for (Walk t143845(listed({Value(1.0), Value((-1.0))})); t143845.next();) { Value d_66969 = t143845.now();
{ double e_66970 = 0.0;
for (; (e_66970 < std::ceil((len2_66966 / gap3_66967))); (e_66970 = (e_66970 + 1.0))) {
{
double u_66971 = Jmod((Jmod(({ double t143848 = ({ double t143847 = (e_66970 * gap3_66967); (t143847 + (go4_66968 * num(d_66969))); }); (t143848 + (less(d_66969, Value(0.0), 1) ? 0.0 : 31.0)); }), len2_66966) + len2_66966), len2_66966); double z_66972 = (4.0 + u_66971);
if (((less(Value(z_66972), from3_66952, 3) && less(Value(z_66972), to2_66953, 0)) && (z_66972 > 11.0))) {
(void)({ const Value t143849 = draw4_66959; ({ const Value t143850[] = {listed({Value(z_66972), d_66969, Value(e_66970)})}; invoke(t143849, NM(2), SITE(97877), t143850, uint32_t(1)); }); });
}
}
} }
}
}
}
for (Walk t143851(({ const Value t143853 = draw4_66959; ({ const Value t143854[] = {Value(function(w10633, "", 2, {}, 2))}; invoke(t143853, NM(68), SITE(97878), t143854, uint32_t(1)); }); })); t143851.next();) { const Value t143852 = listOf(t143851.now()); Value z_66975 = element(t143852, 0.0); Value d_66976 = element(t143852, 1.0); Value e_66977 = element(t143852, 2.0);
{
double m3_66978 = ({ Value t143855 = get(K_66950, NM(202), SITE(97879)); (num(t143855) / num(add(z_66975, get(K_66950, NM(314), SITE(97880))))); }); Value mat5_66979 = ({ const Value t143856[] = {K_66950, Value(Jmax(num(z_66975), 60.0))}; call(G.matAt2_2056, undefined, t143856, uint32_t(2)); }); Value X_66980 = ({ Value t143859 = ({ const Value t143857 = R5_66957; ({ const Value t143858[] = {z_66975}; invoke(t143857, NM(114), SITE(97881), t143858, uint32_t(1)); }); }); add(t143859, Value((num(d_66976) * 3.4))); }); Value P15_66981 = f139(K_66950, made(SHAPE(38), {({ const Value t143860 = K_66950; ({ const Value t143861[] = {X_66980, z_66975}; invoke(t143860, NM(323), SITE(97882), t143861, uint32_t(2)); }); }), ({ const Value t143862 = K_66950; ({ const Value t143863[] = {(truthy(d_66976) ? ({ const Value t143864 = R5_66957; ({ const Value t143865[] = {z_66975}; invoke(t143864, NM(8), SITE(97883), t143865, uint32_t(1)); }); }) : ({ const Value t143866 = get(K_66950, NM(79), SITE(97884)); ({ const Value t143867[] = {X_66980, z_66975}; invoke(t143866, NM(54), SITE(97885), t143867, uint32_t(2)); }); })), z_66975}; invoke(t143862, NM(324), SITE(97886), t143863, uint32_t(2)); }); }), Value(m3_66978), mat5_66979, ({ const Value t143868[] = {({ const Value t143869 = K_66950; ({ const Value t143870[] = {get(K_66950, NM(49), SITE(97887)), get(L3_66956, NM(303), SITE(97888)), ({ const Value t143871 = K_66950; ({ const Value t143872[] = {Value(Jmax(num(z_66975), 60.0))}; invoke(t143871, NM(319), SITE(97889), t143872, uint32_t(1)); }); })}; invoke(t143869, NM(264), SITE(97890), t143870, uint32_t(3)); }); }), Value(0.7)}; call(css12_66955, undefined, t143868, uint32_t(2)); }), Value(function(w10634, "r", 1, {i_66951, e_66977}, 2))}), undefined);
if (!truthy(d_66976)) {
{
(void)({ const Value t143873 = P15_66981; ({ const Value t143874[] = {Value((-0.55)), Value((-1.0)), Value(1.1), add(e_66977, Value(1.0)), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(0.8)}; invoke(t143873, NM(285), SITE(97891), t143874, uint32_t(6)); }); });
(void)({ const Value t143875 = P15_66981; ({ const Value t143876[] = {Value((-4.4)), Value((num(e_66977) - 0.5)), Value(8.8), Value(0.6), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t143875, NM(113), SITE(97892), t143876, uint32_t(5)); }); });
for (Walk t143877(listed({Value((-3.4)), Value(3.4)})); t143877.next();) { Value q3_66984 = t143877.now();
(void)({ const Value t143878 = P15_66981; ({ const Value t143879[] = {Value((num(q3_66984) - 1.1)), Value((num(e_66977) - 0.1)), Value(2.2), Value(0.45), listed({Value(70.0), Value(76.0), Value(80.0)})}; invoke(t143878, NM(113), SITE(97893), t143879, uint32_t(5)); }); });
}
(void)({ const Value t143880 = P15_66981; ({ const Value t143881[] = {Value(0.0), add(e_66977, Value(0.6)), Value(1.6), listed({Value(230.0), Value(70.0), Value(60.0)}), Value(0.5)}; invoke(t143880, NM(287), SITE(97894), t143881, uint32_t(5)); }); });
continue;
}
}
Value q2_66982 = ({ Value t143883 = G.TINT_2053; element(t143883, Jmod(num(({ Value t143882 = get(i_66951, NM(137), SITE(97895)); add(t143882, Value((truthy(Jmod(num(e_66977), 5.0)) ? 0.0 : 3.0))); })), 5.0)); });
(void)({ const Value t143884 = P15_66981; ({ const Value t143885[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-1.5))})})}), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(Jmax(1.0, (0.1 * m3_66978)))}; invoke(t143884, NM(276), SITE(97896), t143885, uint32_t(3)); }); });
(void)({ const Value t143886 = P15_66981; ({ const Value t143887[] = {listed({listed({Value((-0.95)), Value((-1.6))}), listed({Value((-1.15)), Value((-2.1))}), listed({Value((-1.15)), Value((-3.5))}), listed({Value((-0.9)), Value((-3.9))}), listed({Value(0.9), Value((-3.9))}), listed({Value(1.15), Value((-3.5))}), listed({Value(1.15), Value((-2.1))}), listed({Value(0.95), Value((-1.6))})}), q2_66982}; invoke(t143886, NM(275), SITE(97897), t143887, uint32_t(2)); }); });
(void)({ const Value t143888 = P15_66981; ({ const Value t143889[] = {listed({listed({Value((-1.02)), Value((-2.0))}), listed({Value((-1.02)), Value((-2.95))}), listed({Value(1.02), Value((-2.95))}), listed({Value(1.02), Value((-2.0))})}), ({ const Value t143890[] = {({ const Value t143891 = K_66950; ({ const Value t143892[] = {({ const Value t143893 = K_66950; ({ const Value t143894[] = {({ const Value t143895 = L3_66956; ({ const Value t143896[] = {listed({Value(72.0), Value(92.0), Value(104.0)})}; invoke(t143895, NM(297), SITE(97898), t143896, uint32_t(1)); }); }), get(L3_66956, NM(303), SITE(97899)), Value(0.3)}; invoke(t143893, NM(264), SITE(97900), t143894, uint32_t(3)); }); }), G.WARM4_460, Value((0.55 * num(({ const Value t143897 = L3_66956; ({ const Value t143898[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t143897, NM(132), SITE(97901), t143898, uint32_t(4)); }); }))))}; invoke(t143891, NM(264), SITE(97902), t143892, uint32_t(3)); }); })}; call(css12_66955, undefined, t143890, uint32_t(1)); })}; invoke(t143888, NM(275), SITE(97903), t143889, uint32_t(2)); }); });
if ((m3_66978 > 5.0)) {
{
{ double u_66985 = 0.0;
for (; (u_66985 < 3.0); (u_66985 = (u_66985 + 1.0))) {
if (less(({ const Value t143900[] = {get(i_66951, NM(137), SITE(97904)), e_66977, Value(u_66985)}; call(G.hash_260, undefined, t143900, uint32_t(3)); }), Value(0.8), 0)) {
{
(void)({ const Value t143901 = P15_66981; ({ const Value t143902[] = {Value(((-0.62) + (u_66985 * 0.6))), Value((-2.42)), Value(0.2), listed({Value(196.0), Value(160.0), Value(136.0)}), Value(false)}; invoke(t143901, NM(262), SITE(97905), t143902, uint32_t(5)); }); });
(void)({ const Value t143903 = P15_66981; ({ const Value t143904[] = {Value(((-0.84) + (u_66985 * 0.6))), Value((-2.95)), Value(0.46), Value(0.36), ({ Value t143906 = G.SUITS__2070; element(t143906, Jmod(({ double t143905 = (num(e_66977) * 3.0); (t143905 + u_66985); }), 6.0)); }), Value(false)}; invoke(t143903, NM(113), SITE(97906), t143904, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t143907 = P15_66981; ({ const Value t143908[] = {listed({listed({listed({Value(0.0), Value((-2.0))}), listed({Value(0.0), Value((-3.8))})})}), get(P15_66981, NM(269), SITE(97907)), Value(1.0)}; invoke(t143907, NM(276), SITE(97908), t143908, uint32_t(3)); }); });
if (truthy(({ const Value t143909[] = {K_66950}; call(G.snowy_2058, undefined, t143909, uint32_t(1)); }))) {
(void)({ const Value t143910 = P15_66981; ({ const Value t143911[] = {({ const Value t143912 = listed({Value(0.35), Value(0.5), Value(0.65)}); ({ const Value t143913[] = {Value(function(w10635, "", 1, {}, 2))}; invoke(t143912, NM(16), SITE(97909), t143913, uint32_t(1)); }); }), ({ Value t143914 = listed({listed({Value(210.0), Value(70.0), Value(60.0)}), listed({Value(60.0), Value(110.0), Value(170.0)}), listed({Value(230.0), Value(200.0), Value(80.0)})}); element(t143914, Jmod(num(e_66977), 3.0)); }), Value(Jmax(1.0, (0.07 * m3_66978)))}; invoke(t143910, NM(276), SITE(97910), t143911, uint32_t(3)); }); });
} else {
if (less(({ const Value t143915[] = {get(i_66951, NM(137), SITE(97911)), e_66977, Value(9.0)}; call(G.hash_260, undefined, t143915, uint32_t(3)); }), Value(0.5), 0)) {
{
for (Walk t143916(listed({Value((-0.45)), Value(0.45)})); t143916.next();) { Value a2_66987 = t143916.now();
(void)({ const Value t143917 = P15_66981; ({ const Value t143918[] = {a2_66987, Value((-3.3)), Value(0.33), null}; invoke(t143917, NM(262), SITE(97912), t143918, uint32_t(4)); }); });
}
(void)({ const Value t143919 = P15_66981; ({ const Value t143920[] = {listed({listed({listed({Value((-0.45)), Value((-3.3))}), listed({Value((-0.1)), Value((-2.95))}), listed({Value(0.3), Value((-2.95))}), listed({Value(0.45), Value((-3.3))})}), listed({listed({Value((-0.1)), Value((-2.95))}), listed({Value(0.0), Value((-3.35))}), listed({Value(0.3), Value((-2.95))})})}), listed({Value(200.0), Value(70.0), Value(50.0)}), Value(1.2)}; invoke(t143919, NM(276), SITE(97913), t143920, uint32_t(3)); }); });
}
}
}
}
}
}
}
return undefined;
}
// H6 64026
Value f10651(double u_67045, Value K_67033, Value i_67034, double d_67036) { 
return add(add(({ const Value t144203 = get(K_67033, NM(79), SITE(98081)); ({ const Value t144204[] = {f10650(u_67045, i_67034, d_67036), Value(f10649(u_67045))}; invoke(t144203, NM(54), SITE(98082), t144204, uint32_t(2)); }); }), Value(1.2)), Value((2.6 * Jmax(0.0, std::sin((u_67045 * 21.0))))));
}
// strip 64239
Value w10684(const Call& c) { (void)c;     Value K_67201 = c[0]; Value l_67202 = c[1]; Value T5_67203 = c[2]; 
const Value t144438 = K_67201; needObject(t144438); Value c2_67204 = get(t144438, NM(160), SITE(98216)); double h4_67205 = (1.9 * num(get(T5_67203, NM(265), SITE(98217)))); double full_67206 = (1.0 - (0.8 * num(get(K_67201, NM(305), SITE(98218)))));
(void)({ const Value t144439 = c2_67204; invoke(t144439, NM(180), SITE(98219), nullptr, uint32_t(0)); });
(void)({ const Value t144440 = l_67202; ({ const Value t144441[] = {Value(function(w10685, "", 2, {c2_67204, Value(h4_67205), Value(full_67206)}, 2))}; invoke(t144440, NM(21), SITE(98220), t144441, uint32_t(1)); }); });
for (Walk t144442(({ const Value t144444 = ({ const Value t144443 = l_67202; invoke(t144443, NM(232), SITE(98221), nullptr, uint32_t(0)); }); invoke(t144444, NM(222), SITE(98222), nullptr, uint32_t(0)); })); t144442.next();) { Value p_67209 = t144442.now();
(void)({ const Value t144445 = c2_67204; ({ const Value t144446[] = {get(p_67209, NM(7), SITE(98223)), Value((num(get(p_67209, NM(8), SITE(98224))) - (0.25 * h4_67205)))}; invoke(t144445, NM(186), SITE(98225), t144446, uint32_t(2)); }); });
}
(void)({ const Value t144447 = c2_67204; invoke(t144447, NM(185), SITE(98226), nullptr, uint32_t(0)); });
(void)({ const Value t144460 = ({ const Value t144448 = K_67201; ({ const Value t144449[] = {({ const Value t144450 = K_67201; ({ const Value t144451[] = {get(T5_67203, NM(139), SITE(98227)), ({ const Value t144452 = K_67201; ({ const Value t144453[] = {({ const Value t144454 = get(K_67201, NM(192), SITE(98228)); ({ const Value t144455[] = {({ const Value t144456 = K_67201; ({ const Value t144457[] = {({ Value t144459 = listed({listed({Value(119.0), Value(141.0), Value(84.0)}), listed({Value(125.0), Value(145.0), Value(89.0)}), listed({Value(110.0), Value(131.0), Value(78.0)})}); element(t144459, ({ double t144458 = Jmod(num(get(T5_67203, NM(266), SITE(98229))), 3.0); (t144458 + ((Jmod(num(get(T5_67203, NM(266), SITE(98230))), 3.0) < 0.0) ? 3.0 : 0.0)); })); }), listed({Value(186.0), Value(146.0), Value(60.0)}), get(K_67201, NM(309), SITE(98231))}; invoke(t144456, NM(264), SITE(98232), t144457, uint32_t(3)); }); })}; invoke(t144454, NM(297), SITE(98233), t144455, uint32_t(1)); }); }), Value(0.5)}; invoke(t144452, NM(310), SITE(98234), t144453, uint32_t(2)); }); })}; invoke(t144450, NM(313), SITE(98235), t144451, uint32_t(2)); }); }), Value((0.3 + (0.7 * full_67206)))}; invoke(t144448, NM(263), SITE(98236), t144449, uint32_t(2)); }); }); set(c2_67204, NM(27), t144460, SITE(98237)); t144460; });
(void)({ const Value t144461 = c2_67204; invoke(t144461, NM(182), SITE(98238), nullptr, uint32_t(0)); });
(void)({ const Value t144462 = c2_67204; invoke(t144462, NM(180), SITE(98239), nullptr, uint32_t(0)); });
for (Walk t144463(l_67202); t144463.next();) { Value p_67210 = t144463.now();
{
(void)({ const Value t144464 = c2_67204; ({ const Value t144465[] = {get(p_67210, NM(7), SITE(98240)), get(p_67210, NM(8), SITE(98241))}; invoke(t144464, NM(187), SITE(98242), t144465, uint32_t(2)); }); });
(void)({ const Value t144466 = c2_67204; ({ const Value t144467[] = {get(p_67210, NM(7), SITE(98243)), Value((num(get(p_67210, NM(8), SITE(98244))) - h4_67205))}; invoke(t144466, NM(186), SITE(98245), t144467, uint32_t(2)); }); });
}
}
(void)({ const Value t144470 = ({ const Value t144468 = T5_67203; ({ const Value t144469[] = {listed({Value(128.0), Value(112.0), Value(90.0)})}; invoke(t144468, NM(182), SITE(98246), t144469, uint32_t(1)); }); }); set(c2_67204, NM(179), t144470, SITE(98247)); t144470; });
(void)({ const double t144471 = 0.7; set(c2_67204, NM(183), Value(t144471), SITE(98248)); t144471; });
(void)({ const Value t144472 = c2_67204; invoke(t144472, NM(184), SITE(98249), nullptr, uint32_t(0)); });
return undefined;
}
// sign2 64405
Value w10705(const Call& c) { (void)c;     Value K_67298 = c[0]; Value P15_67299 = c[1]; Value t_67300 = c[2]; Value w_67301 = c[3]; Value b_67302 = c[4]; Value t144642 = c[5]; if (t144642.undef()) t144642 = listed({Value(60.0), Value(44.0), Value(34.0)}); Value q2_67303 = t144642; 
const Value t144643 = K_67298; needObject(t144643); Value c2_67304 = get(t144643, NM(160), SITE(98332));
(void)({ const Value t144646 = ({ const Value t144644 = K_67298; ({ const Value t144645[] = {Value(Jmax(8.0, Jmin(12.5, (1.15 * num(get(P15_67299, NM(265), SITE(98333))))))), Value(700.0)}; invoke(t144644, NM(312), SITE(98334), t144645, uint32_t(2)); }); }); set(c2_67304, NM(26), t144646, SITE(98335)); t144646; });
Value W9_67305 = add(get(({ const Value t144647 = c2_67304; ({ const Value t144648[] = {t_67300}; invoke(t144647, NM(28), SITE(98336), t144648, uint32_t(1)); }); }), NM(29), SITE(98337)), Value(6.0));
if (less(W9_67305, Value((num(w_67301) * num(get(P15_67299, NM(265), SITE(98338))))), 1)) {
return undefined;
}
(void)({ const Value t144649 = P15_67299; ({ const Value t144650[] = {Value(({ double t144651 = (num(w_67301) / 2.0); (t144651 - ((num(W9_67305) / num(get(P15_67299, NM(265), SITE(98339)))) / 2.0)); })), b_67302, Value((num(W9_67305) / num(get(P15_67299, NM(265), SITE(98340))))), Value(Jmax(0.95, (9.0 / num(get(P15_67299, NM(265), SITE(98341)))))), q2_67303, Value(false)}; invoke(t144649, NM(113), SITE(98342), t144650, uint32_t(6)); }); });
(void)({ const Value t144655 = ({ const Value t144652 = K_67298; ({ const Value t144653[] = {listed({Value(240.0), Value(226.0), Value(190.0)}), Value(({ double t144654 = (0.55 + (0.4 * num(get(get(K_67298, NM(192), SITE(98343)), NM(293), SITE(98344))))); (t144654 + (0.3 * num(get(get(K_67298, NM(192), SITE(98345)), NM(224), SITE(98346))))); }))}; invoke(t144652, NM(263), SITE(98347), t144653, uint32_t(2)); }); }); set(c2_67304, NM(27), t144655, SITE(98348)); t144655; });
(void)({ const Value t144656 = TX(11); set(c2_67304, NM(31), t144656, SITE(98349)); t144656; });
(void)({ const Value t144657 = c2_67304; ({ const Value t144658[] = {t_67300, ({ const Value t144659 = P15_67299; ({ const Value t144660[] = {Value((num(w_67301) / 2.0))}; invoke(t144659, NM(114), SITE(98350), t144660, uint32_t(1)); }); }), ({ const Value t144661 = P15_67299; ({ const Value t144662[] = {add(b_67302, Value(0.16))}; invoke(t144661, NM(271), SITE(98351), t144662, uint32_t(1)); }); })}; invoke(t144657, NM(33), SITE(98352), t144658, uint32_t(3)); }); });
(void)({ const Value t144663 = TX(13); set(c2_67304, NM(31), t144663, SITE(98353)); t144663; });
return undefined;
}
// species 64663
Value w10732(const Call& c) { (void)c;     Value r_67389 = c[0]; 
return (less(r_67389, Value(0.5), 0) ? listed({TX(91), Value(6.0), Value(12.0)}) : (less(r_67389, Value(0.8), 0) ? listed({TX(1857), Value(12.0), Value(22.0)}) : listed({TX(97), Value(1.2), Value(3.0)})));
}
// crystals 65144
Value w10783(const Call& c) { Globals& G = *now_; (void)c;     Value K_67612 = c[0]; Value q2_67613 = c[1]; Value T5_67614 = c[2]; 
Value P15_67615 = f139(K_67612, T5_67614, undefined);
(void)({ const Value t145247[] = {P15_67615, Value((-1.4)), Value(2.8)}; call(G.table4_2134, undefined, t145247, uint32_t(3)); });
{ double e_67616 = 0.0;
for (; (e_67616 < 7.0); (e_67616 = (e_67616 + 1.0))) {
{
double a2_67617 = ((-1.2) + (e_67616 * 0.38)); double h4_67618 = (0.16 + (0.22 * num(({ const Value t145249[] = {get(q2_67613, NM(141), SITE(98734)), Value(e_67616)}; call(G.hash_260, undefined, t145249, uint32_t(2)); }))));
(void)({ const Value t145250 = P15_67615; ({ const Value t145251[] = {listed({listed({Value((a2_67617 - 0.09)), Value(0.8)}), listed({Value((a2_67617 - 0.06)), Value((0.8 + (h4_67618 * 0.7)))}), listed({Value(a2_67617), Value((0.8 + h4_67618))}), listed({Value((a2_67617 + 0.08)), Value((0.8 + (h4_67618 * 0.66)))}), listed({Value((a2_67617 + 0.1)), Value(0.8)})}), (truthy(Jmod(e_67616, 3.0)) ? listed({Value(206.0), Value(214.0), Value(222.0)}) : listed({Value(150.0), Value(120.0), Value(170.0)}))}; invoke(t145250, NM(275), SITE(98735), t145251, uint32_t(2)); }); });
}
} }
(void)({ const Value t145252[] = {P15_67615, TX(7538), Value(0.0), Value(1.7), Value(0.5), listed({Value(84.0), Value(96.0), Value(120.0)}), Value(0.8)}; call(G.board3_2138, undefined, t145252, uint32_t(7)); });
if (truthy(({ const Value t145253[] = {K_67612}; call(G.out4_2129, undefined, t145253, uint32_t(1)); }))) {
{
(void)({ const Value t145254[] = {K_67612, q2_67613, Value((-2.3)), made(SHAPE(1659), {Value(1.0), Value(2.0), TX(6675)})}; call(G.one3_2132, undefined, t145254, uint32_t(4)); });
(void)({ const Value t145255[] = {K_67612, q2_67613, Value(2.4), made(SHAPE(231), {Value((-1.0))}), Value(1.0)}; call(G.one3_2132, undefined, t145255, uint32_t(5)); });
}
}
return undefined;
}
// function 65477
Value w10811(const Call& c) { Globals& G = *now_; (void)c;     Value e_67730 = c[0]; 
return ({ const Value t145488 = ({ const Value t145487[] = {e_67730}; call(G.open4_2143, undefined, t145487, uint32_t(1)); }); !truthy(t145488) ? t145488 : Value(less(get(get(e_67730, NM(151), SITE(98882)), NM(42), SITE(98883)), Value(1450.0), 1)); });
}
// function 65685
Value w10828(const Call& c) { (void)c;   const Value dx_67788 = c.fn->held_()[0];  Value __67789 = c[0]; Value k_67790 = c[1]; Value a2_67791 = c[2]; 
Value n3_67792 = ({ const Value t145679 = ({ const Value t145678 = ({ const Value t145676 = a2_67791; ({ const Value t145677[] = {regex(TX(6925), "g")}; invoke(t145676, NM(598), SITE(99000), t145677, uint32_t(1)); }); }); truthy(t145678) ? t145678 : Value(array()); }); ({ const Value t145680[] = {global(NM(597), SITE(99001))}; invoke(t145679, NM(16), SITE(99002), t145680, uint32_t(1)); }); });
(void)({ const Value t145681 = n3_67792; ({ const Value t145682[] = {Value(function(w10829, "", 2, {k_67790, dx_67788, n3_67792}, 2))}; invoke(t145681, NM(21), SITE(99003), t145682, uint32_t(1)); }); });
return add(k_67790, ({ const Value t145683 = n3_67792; ({ const Value t145684[] = {TX(231)}; invoke(t145683, NM(17), SITE(99004), t145684, uint32_t(1)); }); }));
}
// prickly 65930
Value w10871(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t145975[] = {Value(6.0), G.prickly_2178}; call(G.set4_2170, undefined, t145975, uint32_t(2)); });
}
// plot 67300
Value w10980(const Call& c) { Globals& G = *now_; (void)c;     Value sd_68655 = c[0]; Value i_68656 = c[1]; 
double b_68657 = std::floor((num(i_68656) / 16.0)); Value l_68658 = f2587(sd_68655, b_68657); Value k_68659 = element(l_68658, (num(i_68656) - (b_68657 * 16.0))); double N8_68660 = (equal(k_68659, Value(0.0)) ? 9.0 : 4.0); Value all6_68661 = lengthOf(({ const Value t148191 = l_68658; ({ const Value t148192[] = {Value(function(w10981, "", 1, {k_68659}, 2))}; invoke(t148191, NM(53), SITE(100586), t148192, uint32_t(1)); }); }), SITE(100587)); Value o_68662 = lengthOf(({ const Value t148195 = ({ const Value t148193 = l_68658; ({ const Value t148194[] = {Value(0.0), Value((num(i_68656) - (b_68657 * 16.0)))}; invoke(t148193, NM(232), SITE(100588), t148194, uint32_t(2)); }); }); ({ const Value t148196[] = {Value(function(w10982, "", 1, {k_68659}, 2))}; invoke(t148195, NM(53), SITE(100589), t148196, uint32_t(1)); }); }), SITE(100590)); double at15_68663 = ((N8_68660 == 9.0) ? Jmod((Jmod(num(add(o_68662, Value((b_68657 * 5.0)))), 9.0) + 9.0), 9.0) : (equal(all6_68661, Value(1.0)) ? (1.0 + double(i32(b_68657) & i32(1.0))) : (equal(o_68662, Value((num(all6_68661) - 1.0))) ? 3.0 : Jmod(num(o_68662), 3.0))));
return made(SHAPE(1692), {element(element(G.KIND11_2212, k_68659), 0.0), element(element(G.KIND11_2212, k_68659), 1.0), Value((less(k_68659, Value(2.0), 0) ? 6.0 : ((equal(k_68659, Value(3.0)) || equal(k_68659, Value(4.0))) ? 7.0 : (-1.0)))), Value(((at15_68663 + 0.5) / N8_68660))});
}
// function 68645
Value w11087(const Call& c) { Globals& G = *now_; (void)c;     Value e_69045 = c[0]; 
return ({ const Value t148838 = ({ const Value t148837[] = {e_69045}; call(G.warm8_2279, undefined, t148837, uint32_t(1)); }); !truthy(t148838) ? t148838 : Value(less(get(get(e_69045, NM(151), SITE(100957)), NM(135), SITE(100958)), Value(22.0), 1)); });
}
// sh3 72244
Value f11441(Value q2_71076, double al_71077, Value K_71023, Value i_71024, Value L3_71031, Value d_71030) { if (missing(al_71077)) al_71077 = 1.0; 
return ({ const Value t153966 = K_71023; ({ const Value t153967[] = {({ const Value t153968 = K_71023; ({ const Value t153969[] = {({ const Value t153970 = K_71023; ({ const Value t153971[] = {({ const Value t153972 = K_71023; ({ const Value t153973[] = {get(i_71024, NM(139), SITE(104078)), ({ const Value t153974 = L3_71031; ({ const Value t153975[] = {q2_71076}; invoke(t153974, NM(297), SITE(104079), t153975, uint32_t(1)); }); })}; invoke(t153972, NM(313), SITE(104080), t153973, uint32_t(2)); }); }), get(L3_71031, NM(79), SITE(104081)), Value(0.1)}; invoke(t153970, NM(264), SITE(104082), t153971, uint32_t(3)); }); }), q2_71076, Value((0.35 + (0.65 * num(d_71030))))}; invoke(t153968, NM(264), SITE(104083), t153969, uint32_t(3)); }); }), Value(al_71077)}; invoke(t153966, NM(263), SITE(104084), t153967, uint32_t(2)); }); });
}
// h4 73538
Value f11523(double n4_71531, Value s2_71526) { Globals& G = *now_; 
return ({ const Value t154986[] = {s2_71526, Value(n4_71531)}; call(G.hash_260, undefined, t154986, uint32_t(2)); });
}
// maize 73659
Value w11559(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155131[] = {Value(5.0), G.maize_2408}; call(G.set6_2392, undefined, t155131, uint32_t(2)); });
}
// baboons 74041
Value w11611(const Call& c) { Globals& G = *now_; (void)c;     Value K_71842 = c[0]; Value q2_71843 = c[1]; Value T5_71844 = c[2]; 
Value n3_71845 = ({ const Value t155395[] = {T5_71844, Value(1.0), Value(4.0), Value(8.0)}; call(G.some_2437, undefined, t155395, uint32_t(4)); }); Value P15_71846 = ({ const Value t155396[] = {K_71842, q2_71843, T5_71844}; call(G.straight2_2436, undefined, t155396, uint32_t(3)); });
if (less(({ const Value t155397 = T5_71844; ({ const Value t155398[] = {Value(6.0)}; invoke(t155397, NM(158), SITE(104808), t155398, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t155399 = P15_71846; ({ const Value t155400[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.2)), Value(0.5)}), listed({Value((-0.4)), Value(0.8)}), listed({Value(0.5), Value(0.7)}), listed({Value(1.1), Value(0.3)}), listed({Value(1.3), Value(0.0)})}), ({ const Value t155401 = T5_71844; ({ const Value t155402[] = {listed({Value(148.0), Value(116.0), Value(94.0)})}; invoke(t155401, NM(182), SITE(104809), t155402, uint32_t(1)); }); })}; invoke(t155399, NM(275), SITE(104810), t155400, uint32_t(2)); }); });
}
{ Box* j_71847 = box(Value(0.0));
for (bool t155403 = false;; t155403 = true) { if (t155403) { j_71847 = box(j_71847->v); (j_71847->v = Value((num(j_71847->v) + 1.0)));
 } if (!less(j_71847->v, n3_71845, 0)) break;
{
bool sit2_71849 = less(f11612(1.0, T5_71844, j_71847), Value(0.6), 0); Value X_71850 = ({ Value t155406 = ({ Value t155405 = get(q2_71843, NM(78), SITE(104811)); add(t155405, Value((({ Value t155404 = j_71847->v; (num(t155404) - (num(n3_71845) / 2.0)); }) * 1.7))); }); add(t155406, f11612(2.0, T5_71844, j_71847)); }); Value z_71851 = ({ Value t155407 = get(q2_71843, NM(139), SITE(104812)); add(t155407, Value((1.6 * (num(f11612(3.0, T5_71844, j_71847)) - 0.4)))); });
if (sit2_71849) {
(void)({ const Value t155408 = K_71842; ({ const Value t155409[] = {TX(1481), X_71850, z_71851, made(SHAPE(1787), {Value((less(f11612(4.0, T5_71844, j_71847), Value(0.5), 0) ? 1.0 : (-1.0))), Value((less(f11612(5.0, T5_71844, j_71847), Value(0.4), 0) ? 0.55 : 1.0)), Value(((std::sin(({ double t155410 = (num(get(K_71842, NM(154), SITE(104813))) * 0.8); (t155410 + (num(j_71847->v) * 2.0)); })) > 0.5) ? 0.5 : 0.0))})}; invoke(t155408, NM(1087), SITE(104814), t155409, uint32_t(4)); }); });
} else {
{
double u_71853 = Jmod(num(({ double t155411 = (num(get(K_71842, NM(154), SITE(104815))) / 24.0); add(Value(t155411), f11612(4.0, T5_71844, j_71847)); })), 2.0); double go4_71854 = (((u_71853 < 1.0) ? u_71853 : (2.0 - u_71853)) * 16.0);
(void)({ const Value t155412 = K_71842; ({ const Value t155413[] = {TX(1480), Value((num(add(X_71850, Value(go4_71854))) - 8.0)), z_71851, made(SHAPE(1788), {Value(((u_71853 < 1.0) ? 1.0 : (-1.0))), Value(go4_71854), Value((less(f11612(5.0, T5_71844, j_71847), Value(0.4), 0) ? 0.6 : 1.0))})}; invoke(t155412, NM(1087), SITE(104816), t155413, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// jackal 74088
Value w11619(const Call& c) { Globals& G = *now_; (void)c;     Value K_71887 = c[0]; Value q2_71888 = c[1]; Value T5_71889 = c[2]; 
(void)f2760(K_71887, q2_71888, T5_71889, TX(8092), ({ const Value t155489[] = {T5_71889, Value(1.0), Value(1.0), Value(2.0)}; call(G.some_2437, undefined, t155489, uint32_t(4)); }), 2.4, 1.3, 70.0, undefined);
return undefined;
}
// function 74096
Value w11623(const Call& c) { (void)c;   const Value T5_71896 = c.fn->held_()[0];  Value o_71898 = c[0]; 
return ({ const Value t155507 = T5_71896; ({ const Value t155508[] = {o_71898}; invoke(t155507, NM(182), SITE(104874), t155508, uint32_t(1)); }); });
}
// each 74102
Value w11625(const Call& c) { (void)c;     Value j_71903 = c[0]; 
return made(SHAPE(1794), {Value(equal(j_71903, Value(0.0)))});
}
// safaristop 74430
Value w11674(const Call& c) { Globals& G = *now_; (void)c;     Value K_72154 = c[0]; Value q2_72155 = c[1]; Value T5_72156 = c[2]; 
(void)({ const Value t156346[] = {K_72154, q2_72155, made(SHAPE(1801), {TX(558), get(q2_72155, NM(78), SITE(105403)), Value(5.4), TX(2054)})}; call(G.van_2450, undefined, t156346, uint32_t(3)); });
Value P15_72157 = ({ const Value t156347[] = {K_72154, q2_72155, T5_72156}; call(G.straight2_2436, undefined, t156347, uint32_t(3)); });
if (!truthy(get(get(K_72154, NM(152), SITE(105404)), NM(1379), SITE(105405)))) {
{ double j_72158 = 0.0;
for (; (j_72158 < 3.0); (j_72158 = (j_72158 + 1.0))) {
{
Value a2_72159 = ({ Value t156349 = listed({Value((-2.1)), Value((-1.2)), Value((-0.2))}); element(t156349, j_72158); }); Value up6_72160 = ({ Value t156350 = listed({Value(2.28), Value(2.18), Value(2.06)}); element(t156350, j_72158); });
(void)({ const Value t156351 = P15_72157; ({ const Value t156352[] = {listed({listed({Value((num(a2_72159) - 0.2)), Value((num(up6_72160) - 0.98))}), listed({Value((num(a2_72159) - 0.21)), Value((num(up6_72160) - 0.26))}), listed({Value((num(a2_72159) - 0.1)), Value((num(up6_72160) - 0.13))}), listed({add(a2_72159, Value(0.1)), Value((num(up6_72160) - 0.13))}), listed({add(a2_72159, Value(0.2)), Value((num(up6_72160) - 0.28))}), listed({add(a2_72159, Value(0.34)), Value((num(up6_72160) - 0.62))}), listed({add(a2_72159, Value(0.3)), Value((num(up6_72160) - 0.7))}), listed({add(a2_72159, Value(0.16)), Value((num(up6_72160) - 0.5))}), listed({add(a2_72159, Value(0.18)), Value((num(up6_72160) - 0.98))})}), ({ const Value t156353 = T5_72156; ({ const Value t156354[] = {({ Value t156356 = listed({listed({Value(196.0), Value(92.0), Value(66.0)}), listed({Value(224.0), Value(216.0), Value(196.0)}), listed({Value(88.0), Value(124.0), Value(142.0)})}); element(t156356, Jmod(double(i32(num(({ double t156355 = j_72158; add(Value(t156355), get(q2_72155, NM(141), SITE(105406))); }))) & i32(7.0)), 3.0)); })}; invoke(t156353, NM(182), SITE(105407), t156354, uint32_t(1)); }); })}; invoke(t156351, NM(275), SITE(105408), t156352, uint32_t(2)); }); });
(void)({ const Value t156357 = P15_72157; ({ const Value t156358[] = {a2_72159, ({ Value t156359 = listed({Value(2.28), Value(2.18), Value(2.06)}); element(t156359, j_72158); }), Value(0.13), ({ const Value t156360 = T5_72156; ({ const Value t156361[] = {listed({Value(198.0), Value(158.0), Value(130.0)})}; invoke(t156360, NM(182), SITE(105409), t156361, uint32_t(1)); }); }), Value(true)}; invoke(t156357, NM(262), SITE(105410), t156358, uint32_t(5)); }); });
(void)({ const Value t156362 = P15_72157; ({ const Value t156363[] = {listed({listed({Value((num(a2_72159) - 0.2)), Value((2.36 - (j_72158 * 0.1)))}), listed({Value((num(a2_72159) - 0.12)), Value((2.48 - (j_72158 * 0.1)))}), listed({add(a2_72159, Value(0.12)), Value((2.48 - (j_72158 * 0.1)))}), listed({add(a2_72159, Value(0.2)), Value((2.36 - (j_72158 * 0.1)))})}), ({ const Value t156364 = T5_72156; ({ const Value t156365[] = {listed({Value(206.0), Value(188.0), Value(150.0)})}; invoke(t156364, NM(182), SITE(105411), t156365, uint32_t(1)); }); })}; invoke(t156362, NM(275), SITE(105412), t156363, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t156366 = K_72154; ({ const Value t156367[] = {add(get(q2_72155, NM(78), SITE(105413)), Value(3.6)), Value((num(get(q2_72155, NM(139), SITE(105414))) - 0.2)), ({ Obj* t156368 = object(6); copyInto(t156368, ({ const Value t156369 = K_72154; ({ const Value t156370[] = {get(q2_72155, NM(141), SITE(105415))}; invoke(t156369, NM(379), SITE(105416), t156370, uint32_t(1)); }); })); t156368->put(NM(92), TX(8127)); t156368->put(NM(98), TX(631)); t156368->put(NM(104), Value(2.0)); t156368->put(NM(105), TX(631)); t156368->put(NM(144), ((Jmod(num(get(K_72154, NM(154), SITE(105417))), 7.0) < 3.0) ? TX(1291) : TX(70))); Value{t156368}; })}; invoke(t156366, NM(157), SITE(105418), t156367, uint32_t(3)); }); });
return undefined;
}
// photo 74449
Value w11677(const Call& c) { Globals& G = *now_; (void)c;     Value K_72168 = c[0]; Value q2_72169 = c[1]; Value T5_72170 = c[2]; 
(void)({ const Value t156380[] = {K_72168, q2_72169, made(SHAPE(1801), {({ Value t156383 = listed({TX(2131), TX(2053), TX(1382), TX(2038)}); element(t156383, double(i32((num(({ const Value t156381 = T5_72170; ({ const Value t156382[] = {Value(1.0)}; invoke(t156381, NM(158), SITE(105424), t156382, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value((num(get(q2_72169, NM(78), SITE(105425))) - 5.0)), Value(5.0), ({ Value t156386 = listed({TX(8128), TX(2054), TX(8119)}); element(t156386, double(i32((num(({ const Value t156384 = T5_72170; ({ const Value t156385[] = {Value(2.0)}; invoke(t156384, NM(158), SITE(105426), t156385, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })})}; call(G.van_2450, undefined, t156380, uint32_t(3)); });
{ double j_72171 = 0.0;
for (; ({ double t156390 = j_72171; (t156390 < (2.0 + double(i32((num(({ const Value t156388 = T5_72170; ({ const Value t156389[] = {Value(3.0)}; invoke(t156388, NM(158), SITE(105427), t156389, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_72171 = (j_72171 + 1.0))) {
(void)({ const Value t156391 = K_72168; ({ const Value t156392[] = {({ Value t156393 = get(q2_72169, NM(78), SITE(105428)); add(t156393, Value((j_72171 * 1.4))); }), ({ Value t156394 = get(q2_72169, NM(139), SITE(105429)); add(t156394, Value((0.3 * j_72171))); }), ({ Obj* t156395 = object(6); copyInto(t156395, ({ const Value t156396 = K_72168; ({ const Value t156397[] = {({ Value t156398 = get(q2_72169, NM(141), SITE(105430)); add(t156398, Value(j_72171)); })}; invoke(t156396, NM(379), SITE(105431), t156397, uint32_t(1)); }); })); t156395->put(NM(104), Value((less(({ const Value t156399 = T5_72170; ({ const Value t156400[] = {Value((6.0 + j_72171))}; invoke(t156399, NM(158), SITE(105432), t156400, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0))); t156395->put(NM(105), TX(2056)); t156395->put(NM(144), ((j_72171 == 1.0) ? TX(1291) : TX(70))); t156395->put(NM(58), (truthy(j_72171) ? ({ 0.0; undefined; }) : TX(950))); t156395->put(NM(145), Value((truthy(j_72171) ? (-1.0) : 1.0))); Value{t156395}; })}; invoke(t156391, NM(157), SITE(105433), t156392, uint32_t(3)); }); });
} }
return undefined;
}
// function 74828
Value w11725(const Call& c) { (void)c;   const Value K_72420 = c.fn->held_()[0]; const Value k_72424 = c.fn->held_()[1]; const Value i_72421 = c.fn->held_()[2];   
{ double j_72425 = 0.0;
for (; (j_72425 < 5.0); (j_72425 = (j_72425 + 1.0))) {
(void)({ const Value t157076 = K_72420; ({ const Value t157077[] = {k_72424, Value(({ double t157079 = (num(get(i_72421, NM(78), SITE(105904))) - 9.5); (t157079 + ({ double t157078 = j_72425; (t157078 * (equal(k_72424, TX(1564)) ? 1.5 : 2.6)); })); })), Value((num(get(i_72421, NM(139), SITE(105905))) - 1.0)), made(SHAPE(1814), {Value((truthy(double(i32(j_72425) & i32(1.0))) ? (-1.0) : 1.0)), Value(((std::sin(({ double t157080 = (num(get(K_72420, NM(154), SITE(105906))) * 0.3); (t157080 + (j_72425 * 2.0)); })) > 0.0) ? 0.7 : 0.0)), TX(8138), TX(8138), ({ Value t157081 = get(K_72420, NM(154), SITE(105907)); add(t157081, Value(j_72425)); }), Value(double(i32(j_72425) & i32(3.0)))})}; invoke(t157076, NM(1087), SITE(105908), t157077, uint32_t(4)); }); });
} }
return undefined;
}
// bananas 76031
Value w11824(const Call& c) { Globals& G = *now_; (void)c;     Value S37_72933 = c[0]; 
const Value t158686 = S37_72933; needObject(t158686); Value P15_72934 = get(t158686, NM(794), SITE(106971)); Value mat5_72935 = get(t158686, NM(270), SITE(106972));
(void)({ const Value t158687 = P15_72934; ({ const Value t158688[] = {listed({listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.6)), Value(2.1)})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.7), Value(2.1)})}), listed({listed({Value((-1.9)), Value(1.95)}), listed({Value(1.95), Value(2.0)})})}), get(S37_72933, NM(785), SITE(106973)), Value((num(get(S37_72933, NM(679), SITE(106974))) * 1.2))}; invoke(t158687, NM(276), SITE(106975), t158688, uint32_t(3)); }); });
(void)({ const Value t158689 = S37_72933; ({ const Value t158690[] = {Value(function(w11825, "", 0, {P15_72934, S37_72933, mat5_72935}, 2))}; invoke(t158689, NM(585), SITE(106976), t158690, uint32_t(1)); }); });
(void)({ const Value t158691[] = {S37_72933, Value(0.4)}; call(G.seller_2491, undefined, t158691, uint32_t(2)); });
(void)({ const Value t158692[] = {S37_72933, listed({Value(2.4)})}; call(G.buyers_2492, undefined, t158692, uint32_t(2)); });
return undefined;
}
// behind4 76383
Value w11874(const Call& c) { Globals& G = *now_; (void)c;     Value K_73092 = c[0]; 
return f2828(K_73092, made(SHAPE(1831), {Value(47.0), Value(5.6), Value(0.9), Value((-13.0)), Value(function(w11875, "kinds", 1, {}, 2)), G.draw2_2494}));
}
// X 76520
Value f11892(Value a2_73150, Value x_73142, Value m3_73144, Value dir_73146) { 
return add(x_73142, Value(((num(a2_73150) * num(m3_73144)) * num(dir_73146))));
}
Value w11892(const Call& c) { (void)c; const Value x_73142 = c.fn->held_()[0]; const Value m3_73144 = c.fn->held_()[1]; const Value dir_73146 = c.fn->held_()[2]; return Value(f11892(c[0], x_73142, m3_73144, dir_73146)); }
// waterfall 77561
Value w11972(const Call& c) { Globals& G = *now_; (void)c;     Value K_73538 = c[0]; Value i_73539 = c[1]; Value T5_73540 = c[2]; 
const Value t160073 = T5_73540; needObject(t160073); Value r_73541 = get(t160073, NM(158), SITE(107743)); Value P15_73542 = ({ const Value t160074[] = {K_73538, get(T5_73540, NM(114), SITE(107744)), add(get(T5_73540, NM(8), SITE(107745)), Value(1.0)), get(T5_73540, NM(265), SITE(107746)), get(T5_73540, NM(49), SITE(107747))}; call(G.pen5_2513, undefined, t160074, uint32_t(5)); }); const Value t160075 = K_73538; needObject(t160075); Value c2_73543 = get(t160075, NM(160), SITE(107748)); Value css12_73544 = get(t160075, NM(263), SITE(107749)); Value L3_73545 = get(t160075, NM(192), SITE(107750)); Value time_73546 = get(t160075, NM(154), SITE(107751)); double H6_73547 = (24.0 + (12.0 * num(({ const Value t160076[] = {Value(1.0)}; call(r_73541, undefined, t160076, uint32_t(1)); })))); Value st4_73548 = listed({Value(0.0), Value((0.3 + (0.08 * num(({ const Value t160077[] = {Value(2.0)}; call(r_73541, undefined, t160077, uint32_t(1)); }))))), Value((0.62 + (0.08 * num(({ const Value t160078[] = {Value(3.0)}; call(r_73541, undefined, t160078, uint32_t(1)); }))))), Value(1.0)}); double W9_73549 = (30.0 + (12.0 * num(({ const Value t160079[] = {Value(4.0)}; call(r_73541, undefined, t160079, uint32_t(1)); })))); Value face5_73550 = ({ const Value t160080 = T5_73540; ({ const Value t160081[] = {listed({Value(92.0), Value(88.0), Value(78.0)})}; invoke(t160080, NM(270), SITE(107752), t160081, uint32_t(1)); }); }); Value wood4_73551 = ({ const Value t160082 = T5_73540; ({ const Value t160083[] = {listed({Value(69.0), Value(85.0), Value(52.0)})}; invoke(t160082, NM(270), SITE(107753), t160083, uint32_t(1)); }); }); Value wood22_73552 = ({ const Value t160084 = T5_73540; ({ const Value t160085[] = {listed({Value(86.0), Value(104.0), Value(63.0)})}; invoke(t160084, NM(270), SITE(107754), t160085, uint32_t(1)); }); }); Value out10_73553 = listed({listed({Value(((-W9_73549) * 1.5)), Value((-1.0))})}); double full_73554 = (0.6 + (0.4 * num(get(get(K_73538, NM(151), SITE(107755)), NM(520), SITE(107756)))));
{ double e_73557 = 0.0;
for (; (e_73557 <= 12.0); (e_73557 = (e_73557 + 1.0))) {
{
double u_73558 = (((e_73557 / 12.0) * 2.0) - 1.0);
(void)({ const Value t160087 = out10_73553; ({ const Value t160088[] = {listed({Value(((u_73558 * W9_73549) * (1.25 - (0.3 * (1.0 - std::fabs(u_73558)))))), Value(((H6_73547 * Jpow(Jmax(0.02, (1.0 - Jpow(std::fabs(u_73558), 3.0))), 0.8)) * (1.0 + (0.1 * (num(({ const Value t160089[] = {Value((10.0 + e_73557))}; call(r_73541, undefined, t160089, uint32_t(1)); })) - 0.5)))))})}; invoke(t160087, NM(2), SITE(107757), t160088, uint32_t(1)); }); });
}
} }
(void)({ const Value t160090 = out10_73553; ({ const Value t160091[] = {listed({Value((W9_73549 * 1.5)), Value((-1.0))})}; invoke(t160090, NM(2), SITE(107758), t160091, uint32_t(1)); }); });
(void)({ const double t160092 = 0.8; set(get(K_73538, NM(160), SITE(107759)), NM(183), Value(t160092), SITE(107760)); t160092; });
(void)({ const Value t160093 = P15_73542; ({ const Value t160094[] = {out10_73553, face5_73550}; invoke(t160093, NM(275), SITE(107761), t160094, uint32_t(2)); }); });
{ double e_73559 = 0.0;
for (; (e_73559 < 9.0); (e_73559 = (e_73559 + 1.0))) {
{
double a2_73560 = (((num(({ const Value t160096[] = {Value((30.0 + e_73559))}; call(r_73541, undefined, t160096, uint32_t(1)); })) - 0.5) * W9_73549) * 1.7); double h4_73561 = (H6_73547 * (0.2 + (0.5 * num(({ const Value t160097[] = {Value((40.0 + e_73559))}; call(r_73541, undefined, t160097, uint32_t(1)); })))));
(void)({ const Value t160098 = P15_73542; ({ const Value t160099[] = {listed({listed({listed({Value(a2_73560), Value(h4_73561)}), listed({Value((a2_73560 + (1.5 * (num(({ const Value t160100[] = {Value((50.0 + e_73559))}; call(r_73541, undefined, t160100, uint32_t(1)); })) - 0.5)))), Value((h4_73561 - (H6_73547 * 0.2)))})})}), ({ const Value t160101[] = {G.BLACK11_2505, Value(0.28)}; call(css12_73544, undefined, t160101, uint32_t(2)); }), Value(1.0)}; invoke(t160098, NM(276), SITE(107762), t160099, uint32_t(3)); }); });
}
} }
{ double e_73562 = 0.0;
for (; (e_73562 < 15.0); (e_73562 = (e_73562 + 1.0))) {
{
double u_73563 = (((e_73562 / 14.0) * 2.0) - 1.0); Value b_73564 = element(out10_73553, (1.0 + Jround(((u_73563 + 1.0) * 6.0))));
if ((std::fabs(num(element(b_73564, 0.0))) < 3.4)) {
continue;
}
(void)({ const Value t160103 = P15_73542; ({ const Value t160104[] = {({ const Value t160105[] = {({ Value t160106 = get(i_73539, NM(137), SITE(107763)); add(t160106, Value(e_73562)); }), element(b_73564, 0.0), Value((Jmax(1.5, num(element(b_73564, 1.0))) + 0.6)), Value((3.0 + (2.0 * num(({ const Value t160107[] = {Value((60.0 + e_73562))}; call(r_73541, undefined, t160107, uint32_t(1)); }))))), Value((1.8 + (1.6 * num(({ const Value t160108[] = {Value((80.0 + e_73562))}; call(r_73541, undefined, t160108, uint32_t(1)); }))))), Value(11.0), Value(0.3)}; call(G.blob2_2527, undefined, t160105, uint32_t(7)); }), (truthy(double(i32(e_73562) & i32(1.0))) ? wood4_73551 : wood22_73552), Value(false)}; invoke(t160103, NM(275), SITE(107764), t160104, uint32_t(3)); }); });
}
} }
Value x02_73555 = ({ const Value t160109 = listed({Value(0.0), Value((-1.4)), Value(1.2)}); ({ const Value t160110[] = {Value(function(w11973, "", 2, {r_73541}, 2))}; invoke(t160109, NM(16), SITE(107765), t160110, uint32_t(1)); }); }); Value w_73556 = listed({Value(3.2), Value(4.4), Value(6.0)});
{ double e_73567 = 0.0;
for (; (e_73567 < 3.0); (e_73567 = (e_73567 + 1.0))) {
{
Value a2_73568 = element(x02_73555, e_73567); double top3_73569 = ((H6_73547 * (1.0 - num(element(st4_73548, e_73567)))) - 0.3); double bot_73570 = Jmax(0.0, (H6_73547 * (1.0 - num(element(st4_73548, (e_73567 + 1.0)))))); double q2_73571 = (num(element(w_73556, e_73567)) * full_73554);
(void)({ const Value t160112 = P15_73542; ({ const Value t160113[] = {listed({listed({Value((num(a2_73568) - (q2_73571 * 0.42))), Value(top3_73569)}), listed({add(a2_73568, Value((q2_73571 * 0.42))), Value(top3_73569)}), listed({add(a2_73568, Value((q2_73571 * 0.56))), Value(bot_73570)}), listed({Value((num(a2_73568) - (q2_73571 * 0.56))), Value(bot_73570)})}), ({ const Value t160114[] = {({ const Value t160115 = K_73538; ({ const Value t160116[] = {get(L3_73545, NM(303), SITE(107766)), G.WHITE13_2503, Value((0.3 + (0.5 * num(get(L3_73545, NM(293), SITE(107767))))))}; invoke(t160115, NM(264), SITE(107768), t160116, uint32_t(3)); }); }), Value(0.92)}; call(css12_73544, undefined, t160114, uint32_t(2)); }), Value(false)}; invoke(t160112, NM(275), SITE(107769), t160113, uint32_t(3)); }); });
Value l_73572 = Value(array());
{ double g_73573 = 0.0;
for (; (g_73573 < 7.0); (g_73573 = (g_73573 + 1.0))) {
{
double u_73574 = (((g_73573 + 0.5) / 7.0) - 0.5); double v_73575 = Jmod(num(({ double t160119 = (num(time_73546) * 0.55); add(Value(t160119), ({ const Value t160118[] = {Value(g_73573), Value(e_73567)}; call(G.hash_260, undefined, t160118, uint32_t(2)); })); })), 1.0);
(void)({ const Value t160120 = l_73572; ({ const Value t160121[] = {listed({listed({add(a2_73568, Value(((u_73574 * q2_73571) * 0.9))), ({ const Value t160122[] = {Value(top3_73569), Value(bot_73570), Value(v_73575)}; call(G.mix3_257, undefined, t160122, uint32_t(3)); })}), listed({add(a2_73568, Value((u_73574 * q2_73571))), ({ const Value t160123[] = {Value(top3_73569), Value(bot_73570), Value(Jmin(1.0, (v_73575 + 0.22)))}; call(G.mix3_257, undefined, t160123, uint32_t(3)); })})})}; invoke(t160120, NM(2), SITE(107770), t160121, uint32_t(1)); }); });
}
} }
(void)({ const Value t160124 = P15_73542; ({ const Value t160125[] = {l_73572, ({ const Value t160126[] = {({ const Value t160127 = K_73538; ({ const Value t160128[] = {get(L3_73545, NM(303), SITE(107771)), ({ const Value t160129 = face5_73550; !truthy(t160129) ? t160129 : get(L3_73545, NM(79), SITE(107772)); }), Value(0.3)}; invoke(t160127, NM(264), SITE(107773), t160128, uint32_t(3)); }); }), Value(0.4)}; call(css12_73544, undefined, t160126, uint32_t(2)); }), Value(0.8)}; invoke(t160124, NM(276), SITE(107774), t160125, uint32_t(3)); }); });
(void)({ const Value t160130 = P15_73542; ({ const Value t160131[] = {({ const Value t160132[] = {({ double t160133 = e_73567; add(Value(t160133), get(i_73539, NM(137), SITE(107775))); }), a2_73568, Value((bot_73570 + 0.1)), Value((q2_73571 * 0.8)), Value(0.55), Value(11.0), Value(0.4)}; call(G.blob2_2527, undefined, t160132, uint32_t(7)); }), ({ const Value t160134[] = {({ const Value t160135 = K_73538; ({ const Value t160136[] = {get(L3_73545, NM(303), SITE(107776)), G.WHITE13_2503, Value((0.4 + (0.4 * num(get(L3_73545, NM(293), SITE(107777))))))}; invoke(t160135, NM(264), SITE(107778), t160136, uint32_t(3)); }); }), Value(0.75)}; call(css12_73544, undefined, t160134, uint32_t(2)); }), Value(false)}; invoke(t160130, NM(275), SITE(107779), t160131, uint32_t(3)); }); });
if ((e_73567 < 2.0)) {
{
(void)({ const Value t160137 = P15_73542; ({ const Value t160138[] = {({ const Value t160139[] = {({ double t160140 = (e_73567 * 7.0); add(Value(t160140), get(i_73539, NM(137), SITE(107780))); }), Value(((num(a2_73568) - q2_73571) - 2.2)), Value((bot_73570 + 0.4)), Value(2.4), Value(1.2), Value(9.0), Value(0.3)}; call(G.blob2_2527, undefined, t160139, uint32_t(7)); }), wood4_73551, Value(false)}; invoke(t160137, NM(275), SITE(107781), t160138, uint32_t(3)); }); });
(void)({ const Value t160141 = P15_73542; ({ const Value t160142[] = {({ const Value t160143[] = {({ double t160144 = (e_73567 * 9.0); add(Value(t160144), get(i_73539, NM(137), SITE(107782))); }), add(add(a2_73568, Value(q2_73571)), Value(2.0)), Value((bot_73570 + 0.3)), Value(2.0), Value(1.0), Value(9.0), Value(0.3)}; call(G.blob2_2527, undefined, t160143, uint32_t(7)); }), wood22_73552, Value(false)}; invoke(t160141, NM(275), SITE(107783), t160142, uint32_t(3)); }); });
}
}
}
} }
{ double e_73576 = 0.0;
for (; (e_73576 < 4.0); (e_73576 = (e_73576 + 1.0))) {
{
Value u_73577 = f61(time_73546, 0.07, e_73576, Value(4.0), undefined);
(void)({ const Value t160149 = ({ const Value t160146[] = {({ const Value t160147 = K_73538; ({ const Value t160148[] = {get(L3_73545, NM(303), SITE(107784)), G.WHITE13_2503, Value((0.5 * num(get(L3_73545, NM(293), SITE(107785)))))}; invoke(t160147, NM(264), SITE(107786), t160148, uint32_t(3)); }); }), Value((0.2 * std::sin((num(u_73577) * M_PI))))}; call(css12_73544, undefined, t160146, uint32_t(2)); }); set(c2_73543, NM(27), t160149, SITE(107787)); t160149; });
(void)({ const Value t160150 = c2_73543; invoke(t160150, NM(180), SITE(107788), nullptr, uint32_t(0)); });
(void)({ const Value t160151 = c2_73543; ({ const Value t160152[] = {({ const Value t160153 = P15_73542; ({ const Value t160154[] = {({ Value t160155 = add(element(x02_73555, 2.0), Value(2.0)); add(t160155, Value((num(u_73577) * 9.0))); })}; invoke(t160153, NM(114), SITE(107789), t160154, uint32_t(1)); }); }), ({ const Value t160156 = P15_73542; ({ const Value t160157[] = {Value((1.5 + (num(u_73577) * 5.0)))}; invoke(t160156, NM(271), SITE(107790), t160157, uint32_t(1)); }); }), Value(({ double t160158 = (3.0 + (num(u_73577) * 6.0)); (t160158 * num(get(T5_73540, NM(265), SITE(107791)))); })), Value(({ double t160159 = (2.0 + (num(u_73577) * 3.0)); (t160159 * num(get(T5_73540, NM(265), SITE(107792)))); })), Value(0.0), Value(0.0), Value(G.TAU40_2502)}; invoke(t160151, NM(181), SITE(107793), t160152, uint32_t(7)); }); });
(void)({ const Value t160160 = c2_73543; invoke(t160160, NM(182), SITE(107794), nullptr, uint32_t(0)); });
}
} }
{ double e_73578 = 0.0;
for (; (e_73578 < 7.0); (e_73578 = (e_73578 + 1.0))) {
(void)({ const Value t160162 = P15_73542; ({ const Value t160163[] = {({ const Value t160164[] = {({ double t160165 = (e_73578 + 40.0); add(Value(t160165), get(i_73539, NM(137), SITE(107795))); }), Value((((((e_73578 / 6.0) * 2.0) - 1.0) * W9_73549) * 1.15)), Value(0.8), Value((4.0 + (2.0 * num(({ const Value t160166[] = {Value((90.0 + e_73578))}; call(r_73541, undefined, t160166, uint32_t(1)); }))))), add(Value(1.8), ({ const Value t160167[] = {Value((100.0 + e_73578))}; call(r_73541, undefined, t160167, uint32_t(1)); })), Value(11.0), Value(0.3)}; call(G.blob2_2527, undefined, t160164, uint32_t(7)); }), (truthy(double(i32(e_73578) & i32(1.0))) ? wood22_73552 : wood4_73551), Value(false)}; invoke(t160162, NM(275), SITE(107796), t160163, uint32_t(3)); }); });
} }
return undefined;
}
// function 77847
Value w11988(const Call& c) { (void)c;   Box* j_73739 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_73742 = c[0]; 
return Value(function(w11989, "", 2, {q2_73742, Value(reinterpret_cast<uint64_t>(j_73739), 0)}, 2));
}
// function 79998
Value w12110(const Call& c) { (void)c;   const Value a2_74744 = c.fn->held_()[0];  Value __74745 = c[0]; Value e_74746 = c[1]; 
return listed({listed({add(Value((num(a2_74744) - 4.0)), e_74746), Value(0.15)}), listed({add(Value((num(a2_74744) - 4.0)), e_74746), Value(1.0)})});
}
// species 83211
Value w12365(const Call& c) { (void)c;     Value r_76391 = c[0]; 
return (less(r_76391, Value(0.44), 0) ? listed({TX(2059), Value(7.0), Value(12.0)}) : (less(r_76391, Value(0.7), 0) ? listed({TX(2060), Value(6.0), Value(10.0)}) : (less(r_76391, Value(0.88), 0) ? listed({TX(8142), Value(9.0), Value(15.0)}) : listed({TX(8151), Value(6.0), Value(10.0)}))));
}
// dry 83239
Value w12366(const Call& c) { Globals& G = *now_; (void)c;     Value d_76392 = c[0]; 
return Value(((0.24 * num(({ const Value t168152[] = {d_76392}; call(G.green2_2661, undefined, t168152, uint32_t(1)); }))) - 0.14));
}
// dry 83429
Value w12373(const Call& c) { Globals& G = *now_; (void)c;     Value d_76401 = c[0]; 
return Value(((0.2 * num(({ const Value t168155[] = {d_76401}; call(G.rainNorth_2682, undefined, t168155, uint32_t(1)); }))) - 0.4));
}
// in 84261
Value w12477(const Call& c) { (void)c;      
return listed({listed({TX(8359), TX(8360), TX(8361), TX(8362), TX(8363)}), listed({TX(8364), TX(8365), TX(8366), TX(8367)})});
}
// buildsite 88277
Value w12745(const Call& c) { Globals& G = *now_; (void)c;     Value K_78384 = c[0]; Value i_78385 = c[1]; Value T5_78386 = c[2]; 
Value P15_78387 = ({ const Value t173605[] = {K_78384, i_78385, T5_78386}; call(G.PT3_2823, undefined, t173605, uint32_t(3)); }); const Value t173606 = T5_78386; needObject(t173606); Value mat5_78388 = get(t173606, NM(270), SITE(116008)); Value r_78389 = get(t173606, NM(158), SITE(116009)); Value con_78390 = ({ const Value t173607[] = {listed({Value(190.0), Value(186.0), Value(178.0)})}; call(mat5_78388, undefined, t173607, uint32_t(1)); }); double done2_78391 = (11.0 + double(i32((num(({ const Value t173608[] = {Value(1.0)}; call(r_78389, undefined, t173608, uint32_t(1)); })) * 6.0)) | i32(0.0))); double n3_78392 = 24.0;
(void)({ const Value t173609 = P15_78387; ({ const Value t173610[] = {Value((-28.0)), Value(0.0), Value(24.0), Value((n3_78392 * 3.4)), ({ const Value t173611[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; call(mat5_78388, undefined, t173611, uint32_t(1)); })}; invoke(t173609, NM(113), SITE(116010), t173610, uint32_t(5)); }); });
(void)({ const Value t173612[] = {K_78384, P15_78387, Value((-27.4)), Value(6.0), Value(22.8), Value(((n3_78392 * 3.4) - 7.0)), Value(7.0), Value((n3_78392 - 2.0)), listed({Value(86.0), Value(122.0), Value(138.0)}), Value(double(i32(num(get(i_78385, NM(137), SITE(116011)))) & i32(1023.0))), Value(0.84), Value(0.66)}; call(G.grid_2831, undefined, t173612, uint32_t(12)); });
(void)({ const Value t173613 = P15_78387; ({ const Value t173614[] = {({ const Value t173615 = global(NM(175), SITE(116012)); ({ const Value t173616[] = {made(SHAPE(12), {Value((n3_78392 - 2.0))}), Value(function(w12746, "", 2, {}, 2))}; invoke(t173615, NM(131), SITE(116013), t173616, uint32_t(2)); }); }), ({ const Value t173617[] = {G.CREAM5_2821}; call(mat5_78388, undefined, t173617, uint32_t(1)); }), Value(Jmax(1.1, (0.5 * num(get(P15_78387, NM(265), SITE(116014))))))}; invoke(t173613, NM(276), SITE(116015), t173614, uint32_t(3)); }); });
{ double e_78400 = 0.0;
for (; (e_78400 < done2_78391); (e_78400 = (e_78400 + 1.0))) {
{
double y_78401 = (e_78400 * 3.4);
(void)({ const Value t173619 = P15_78387; ({ const Value t173620[] = {Value(6.0), Value((y_78401 + 3.0)), Value(24.0), Value(0.45), con_78390}; invoke(t173619, NM(113), SITE(116016), t173620, uint32_t(5)); }); });
(void)({ const Value t173621 = P15_78387; ({ const Value t173622[] = {({ const Value t173623 = listed({Value(7.0), Value(12.5), Value(18.0), Value(23.5), Value(29.0)}); ({ const Value t173624[] = {Value(function(w12747, "", 1, {Value(y_78401)}, 2))}; invoke(t173623, NM(16), SITE(116017), t173624, uint32_t(1)); }); }), con_78390, Value(Jmax(1.2, (0.7 * num(get(P15_78387, NM(265), SITE(116018))))))}; invoke(t173621, NM(276), SITE(116019), t173622, uint32_t(3)); }); });
if ((e_78400 < (done2_78391 - 5.0))) {
(void)({ const Value t173625 = P15_78387; ({ const Value t173626[] = {Value(6.4), Value((y_78401 + 0.1)), Value(23.2), Value(2.9), ({ const Value t173627 = K_78384; ({ const Value t173628[] = {({ const Value t173629 = K_78384; ({ const Value t173630[] = {({ const Value t173631 = get(K_78384, NM(192), SITE(116020)); ({ const Value t173632[] = {listed({Value(98.0), Value(134.0), Value(150.0)})}; invoke(t173631, NM(297), SITE(116021), t173632, uint32_t(1)); }); }), get(get(K_78384, NM(192), SITE(116022)), NM(303), SITE(116023)), Value(0.2)}; invoke(t173629, NM(264), SITE(116024), t173630, uint32_t(3)); }); })}; invoke(t173627, NM(263), SITE(116025), t173628, uint32_t(1)); }); }), Value(false)}; invoke(t173625, NM(113), SITE(116026), t173626, uint32_t(6)); }); });
} else {
if ((e_78400 < (done2_78391 - 2.0))) {
(void)({ const Value t173633 = P15_78387; ({ const Value t173634[] = {Value(6.2), Value((y_78401 + 0.1)), Value(11.0), Value(2.8), ({ const Value t173635[] = {listed({Value(206.0), Value(124.0), Value(70.0)})}; call(mat5_78388, undefined, t173635, uint32_t(1)); }), Value(false)}; invoke(t173633, NM(113), SITE(116027), t173634, uint32_t(6)); }); });
}
}
}
} }
double X_78393 = 34.0; double H6_78394 = ((done2_78391 * 3.4) + 24.0); Value crane3_78395 = ({ const Value t173636[] = {listed({Value(226.0), Value(176.0), Value(64.0)})}; call(mat5_78388, undefined, t173636, uint32_t(1)); });
(void)({ const Value t173637 = P15_78387; ({ const Value t173638[] = {({ Arr* t173639 = array(3); t173639->push(listed({listed({Value((X_78393 - 0.9)), Value(0.0)}), listed({Value((X_78393 - 0.9)), Value(H6_78394)})})); t173639->push(listed({listed({Value((X_78393 + 0.9)), Value(0.0)}), listed({Value((X_78393 + 0.9)), Value(H6_78394)})})); spread(t173639, ({ const Value t173640 = global(NM(175), SITE(116028)); ({ const Value t173641[] = {made(SHAPE(12), {Value(double(i32((H6_78394 / 3.0)) | i32(0.0)))}), Value(function(w12748, "", 2, {Value(X_78393)}, 2))}; invoke(t173640, NM(131), SITE(116029), t173641, uint32_t(2)); }); })); Value{t173639}; }), crane3_78395, Value(1.0)}; invoke(t173637, NM(276), SITE(116030), t173638, uint32_t(3)); }); });
double g_78396 = (1.0 + (0.16 * std::sin(num(({ double t173642 = (num(get(K_78384, NM(154), SITE(116031))) * 0.05); add(Value(t173642), get(i_78385, NM(137), SITE(116032))); }))))); double a2_78397 = (X_78393 - (44.0 * g_78396));
(void)({ const Value t173643 = P15_78387; ({ const Value t173644[] = {listed({listed({listed({Value(a2_78397), Value(H6_78394)}), listed({Value((X_78393 + 13.0)), Value(H6_78394)})}), listed({listed({Value(a2_78397), Value(H6_78394)}), listed({Value(X_78393), Value((H6_78394 + 7.0))})}), listed({listed({Value((X_78393 + 13.0)), Value(H6_78394)}), listed({Value(X_78393), Value((H6_78394 + 7.0))})}), listed({listed({Value(X_78393), Value(H6_78394)}), listed({Value(X_78393), Value((H6_78394 + 7.0))})}), listed({listed({Value(a2_78397), Value((H6_78394 + 1.4))}), listed({Value(X_78393), Value((H6_78394 + 1.4))})})}), crane3_78395, Value(1.4)}; invoke(t173643, NM(276), SITE(116033), t173644, uint32_t(3)); }); });
(void)({ const Value t173645 = P15_78387; ({ const Value t173646[] = {Value((X_78393 + 9.0)), Value((H6_78394 - 3.0)), Value(4.0), Value(3.0), con_78390}; invoke(t173645, NM(113), SITE(116034), t173646, uint32_t(5)); }); });
(void)({ const Value t173647 = P15_78387; ({ const Value t173648[] = {listed({listed({listed({Value((a2_78397 + 14.0)), Value(H6_78394)}), listed({Value((a2_78397 + 14.0)), Value(((H6_78394 - 16.0) - (6.0 * std::sin((num(get(K_78384, NM(154), SITE(116035))) * 0.1)))))})})}), ({ const Value t173649[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(mat5_78388, undefined, t173649, uint32_t(1)); }), Value(0.8)}; invoke(t173647, NM(276), SITE(116036), t173648, uint32_t(3)); }); });
(void)({ const Value t173650 = P15_78387; ({ const Value t173651[] = {Value((-32.0)), Value(0.0), Value(72.0), Value(2.4), ({ const Value t173652[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_78388, undefined, t173652, uint32_t(1)); })}; invoke(t173650, NM(113), SITE(116037), t173651, uint32_t(5)); }); });
(void)({ const Value t173653 = P15_78387; ({ const Value t173654[] = {TX(8522), Value(4.0), Value(0.8), Value(1.2), ({ const Value t173655 = K_78384; ({ const Value t173656[] = {G.WHITE17_2814, Value(0.95)}; invoke(t173655, NM(263), SITE(116038), t173656, uint32_t(2)); }); })}; invoke(t173653, NM(39), SITE(116039), t173654, uint32_t(5)); }); });
(void)({ const Value t173657[] = {K_78384, P15_78387, listed({listed({Value(X_78393), Value((H6_78394 + 7.0))}), listed({Value(a2_78397), Value(H6_78394)}), listed({Value((X_78393 + 13.0)), Value(H6_78394)})}), G.RED14_2817}; call(G.lampRow_2569, undefined, t173657, uint32_t(4)); });
(void)({ const Value t173658[] = {K_78384, P15_78387, ({ const Value t173659 = global(NM(175), SITE(116040)); ({ const Value t173660[] = {made(SHAPE(12), {Value(done2_78391)}), Value(function(w12749, "", 2, {}, 2))}; invoke(t173659, NM(131), SITE(116041), t173660, uint32_t(2)); }); }), listed({Value(255.0), Value(232.0), Value(200.0)})}; call(G.lampRow_2569, undefined, t173658, uint32_t(4)); });
return undefined;
}
// function 88285
Value w12747(const Call& c) { (void)c;   const double y_78401 = num(c.fn->held_()[0]);  Value x_78402 = c[0]; 
return listed({listed({x_78402, Value(y_78401)}), listed({x_78402, Value((y_78401 + 3.0))})});
}
// firetower 88791
Value w12789(const Call& c) { Globals& G = *now_; (void)c;     Value K_78733 = c[0]; Value i_78734 = c[1]; Value T5_78735 = c[2]; 
Value P15_78736 = ({ const Value t174780[] = {K_78733, T5_78735}; call(G.P04_2822, undefined, t174780, uint32_t(2)); }); const Value t174781 = T5_78735; needObject(t174781); Value mat5_78737 = get(t174781, NM(270), SITE(116617)); Value st4_78738 = ({ const Value t174782[] = {listed({Value(172.0), Value(176.0), Value(174.0)})}; call(mat5_78737, undefined, t174782, uint32_t(1)); }); double H6_78739 = 30.0;
(void)({ const Value t174783 = P15_78736; ({ const Value t174784[] = {({ Arr* t174785 = array(5); t174785->push(listed({listed({Value((-num(f12790(0.0, H6_78739)))), Value(0.0)}), listed({Value((-num(f12790(H6_78739, H6_78739)))), Value(H6_78739)})})); t174785->push(listed({listed({f12790(0.0, H6_78739), Value(0.0)}), listed({f12790(H6_78739, H6_78739), Value(H6_78739)})})); spread(t174785, ({ const Value t174786 = global(NM(175), SITE(116618)); ({ const Value t174787[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w12791, "", 2, {Value(H6_78739)}, 2))}; invoke(t174786, NM(131), SITE(116619), t174787, uint32_t(2)); }); })); spread(t174785, ({ const Value t174788 = global(NM(175), SITE(116620)); ({ const Value t174789[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w12792, "", 2, {Value(H6_78739)}, 2))}; invoke(t174788, NM(131), SITE(116621), t174789, uint32_t(2)); }); })); spread(t174785, ({ const Value t174790 = global(NM(175), SITE(116622)); ({ const Value t174791[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w12793, "", 2, {Value(H6_78739)}, 2))}; invoke(t174790, NM(131), SITE(116623), t174791, uint32_t(2)); }); })); Value{t174785}; }), st4_78738, Value(1.2)}; invoke(t174783, NM(276), SITE(116624), t174784, uint32_t(3)); }); });
(void)({ const Value t174792 = P15_78736; ({ const Value t174793[] = {listed({({ const Value t174794 = global(NM(175), SITE(116625)); ({ const Value t174795[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w12794, "", 2, {}, 2))}; invoke(t174794, NM(131), SITE(116626), t174795, uint32_t(2)); }); })}), ({ const Value t174796[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_78737, undefined, t174796, uint32_t(1)); }), Value(1.3)}; invoke(t174792, NM(276), SITE(116627), t174793, uint32_t(3)); }); });
(void)({ const Value t174797 = P15_78736; ({ const Value t174798[] = {Value((-2.4)), Value(H6_78739), Value(4.8), Value(0.3), st4_78738}; invoke(t174797, NM(113), SITE(116628), t174798, uint32_t(5)); }); });
(void)({ const Value t174799 = P15_78736; ({ const Value t174800[] = {Value((-2.1)), Value((H6_78739 + 0.3)), Value(4.2), Value(2.6), ({ const Value t174801[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_78737, undefined, t174801, uint32_t(1)); })}; invoke(t174799, NM(113), SITE(116629), t174800, uint32_t(5)); }); });
(void)({ const Value t174802 = P15_78736; ({ const Value t174803[] = {Value((-1.8)), Value((H6_78739 + 1.2)), Value(3.6), Value(1.1), ({ const Value t174804[] = {K_78733, Value(0.3)}; call(G.pane3_2512, undefined, t174804, uint32_t(2)); })}; invoke(t174802, NM(113), SITE(116630), t174803, uint32_t(5)); }); });
(void)({ const Value t174805 = P15_78736; ({ const Value t174806[] = {listed({listed({Value((-2.8)), Value((H6_78739 + 2.8))}), listed({Value(0.0), Value((H6_78739 + 4.8))}), listed({Value(2.8), Value((H6_78739 + 2.8))})}), ({ const Value t174807[] = {listed({Value(152.0), Value(84.0), Value(68.0)})}; call(mat5_78737, undefined, t174807, uint32_t(1)); })}; invoke(t174805, NM(275), SITE(116631), t174806, uint32_t(2)); }); });
(void)({ const Value t174808[] = {K_78733, P15_78736, listed({listed({Value(0.0), Value((H6_78739 + 5.0))})}), G.RED14_2817}; call(G.lampRow_2569, undefined, t174808, uint32_t(4)); });
return undefined;
}
// function 89172
Value w12837(const Call& c) { (void)c;     Value x_79029 = c[0]; 
return f12835(listed({listed({x_79029, Value(0.4)}), listed({x_79029, Value(13.0)})}));
}
// N32 89976
Value w12922(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79470 = c[0]; Value k_79471 = c[1]; Value X_79472 = c[2]; Value a2_79473 = c[3]; Value b_79474 = c[4]; Value c2_79475 = c[5]; 
return Value(({ double t177021 = ({ double t177019 = (num(({ const Value t177017[] = {sd_79470, k_79471, Value((num(X_79472) / num(a2_79473)))}; call(G.noise_261, undefined, t177017, uint32_t(3)); })) * 0.6); (t177019 + (num(({ const Value t177018[] = {sd_79470, add(k_79471, Value(40.0)), Value((num(X_79472) / num(b_79474)))}; call(G.noise_261, undefined, t177018, uint32_t(3)); })) * 0.27)); }); (t177021 + (num(({ const Value t177020[] = {sd_79470, add(k_79471, Value(80.0)), Value((num(X_79472) / num(c2_79475)))}; call(G.noise_261, undefined, t177020, uint32_t(3)); })) * 0.13)); }));
}
// palms 90006
Value w12930(const Call& c) { (void)c;     Value r_79514 = c[0]; 
return (less(r_79514, Value(0.5), 0) ? listed({TX(2123), Value(7.0), Value(13.0)}) : (less(r_79514, Value(0.72), 0) ? listed({TX(2134), Value(5.0), Value(10.0)}) : (less(r_79514, Value(0.84), 0) ? listed({TX(2124), Value(11.0), Value(17.0)}) : (less(r_79514, Value(0.94), 0) ? listed({TX(2170), Value(1.6), Value(3.4)}) : listed({TX(8577), Value(0.9), Value(1.8)})))));
}
// species 90761
Value w12973(const Call& c) { (void)c;     Value r_79556 = c[0]; 
return (less(r_79556, Value(0.4), 0) ? listed({TX(2134), Value(5.0), Value(10.0)}) : (less(r_79556, Value(0.64), 0) ? listed({TX(8581), Value(8.0), Value(15.0)}) : (less(r_79556, Value(0.84), 0) ? listed({TX(8579), Value(3.0), Value(5.0)}) : listed({TX(8577), Value(1.0), Value(2.0)}))));
}
// function 91221
Value w13007(const Call& c) { (void)c;     Value i_79667 = c[0]; 
return Value(equal(get(i_79667, NM(57), SITE(118053)), TX(61)));
}
// hives 92062
Value w13109(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80233 = c[0]; 
for (Walk t178327(listed({listed({Value((-1.5)), listed({Value(240.0), Value(214.0), Value(120.0)})}), listed({Value(0.0), listed({Value(150.0), Value(190.0), Value(200.0)})}), listed({Value(1.5), listed({Value(230.0), Value(160.0), Value(120.0)})})})); t178327.next();) { const Value t178328 = listOf(t178327.now()); Value x_80234 = element(t178328, 0.0); Value q2_80235 = element(t178328, 1.0);
{
for (Walk t178329(listed({Value((-0.3)), Value(0.3)})); t178329.next();) { Value e_80236 = t178329.now();
(void)({ const Value t178330 = B13_80233; ({ const Value t178331[] = {Value((num(add(x_80234, e_80236)) - 0.04)), Value(0.0), Value(0.08), Value(0.3), G.POST2_3002}; invoke(t178330, NM(113), SITE(118555), t178331, uint32_t(5)); }); });
}
{ double i_80237 = 0.0;
for (; (i_80237 < 3.0); (i_80237 = (i_80237 + 1.0))) {
(void)({ const Value t178333 = B13_80233; ({ const Value t178334[] = {Value((num(x_80234) - 0.42)), Value((0.3 + (i_80237 * 0.32))), Value(0.84), Value(0.3), q2_80235}; invoke(t178333, NM(113), SITE(118556), t178334, uint32_t(5)); }); });
} }
(void)({ const Value t178335 = B13_80233; ({ const Value t178336[] = {Value((num(x_80234) - 0.5)), Value(1.26), Value(1.0), Value(0.12), listed({Value(190.0), Value(196.0), Value(196.0)})}; invoke(t178335, NM(113), SITE(118557), t178336, uint32_t(5)); }); });
(void)({ const Value t178337 = B13_80233; ({ const Value t178338[] = {Value((num(x_80234) - 0.2)), Value(0.34), Value(0.4), Value(0.06), listed({Value(50.0), Value(44.0), Value(40.0)}), Value(0.0)}; invoke(t178337, NM(113), SITE(118558), t178338, uint32_t(6)); }); });
}
}
return undefined;
}
// ground 92671
Value w13186(const Call& c) { Globals& G = *now_; (void)c;   const Value w_80520 = c.fn->held_()[0]; const Value h4_80521 = c.fn->held_()[1];  Value X_80525 = c[0]; 
return Value((num(({ const Value t179041 = w_80520; ({ const Value t179042[] = {({ const Value t179043[] = {X_80525, get(h4_80521, NM(126), SITE(119010)), get(h4_80521, NM(127), SITE(119011))}; call(G.clamp4_256, undefined, t179043, uint32_t(3)); })}; invoke(t179041, NM(42), SITE(119012), t179042, uint32_t(1)); }); })) - 0.3));
}
// role 94792
Value w13259(const Call& c) { (void)c;     Value q2_80701 = c[0]; Value i_80702 = c[1]; 
return (less(get(q2_80701, NM(115), SITE(119237)), Value(0.0), 1) ? i_80702 : Value((less(get(q2_80701, NM(115), SITE(119236)), Value(0.0), 0) ? ((num(get(q2_80701, NM(1623), SITE(119235))) - 1.0) - num(i_80702)) : 4.0)));
}
// function 95528
Value w13311(const Call& c) { Globals& G = *now_; (void)c;   const Value k_80919 = c.fn->held_()[0]; const double wm_80921 = num(c.fn->held_()[1]); const double hm_80920 = num(c.fn->held_()[2]); Box* e_80914 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value B13_80922 = c[0]; 
return ({ const Value t179858 = G.TOWER2_2979; const Value t179859 = element(t179858, k_80919); ({ const Value t179860[] = {B13_80922, Value(wm_80921), Value(hm_80920), Value((11.0 + Jmod(num(e_80914->v), 5.0)))}; call(t179859, t179858, t179860, uint32_t(4)); }); });
}
// L_ 96987
Value f13409(Value u_81550, Value A3_81545, Value B13_81546) { Globals& G = *now_; 
return listed({({ const Value t181731[] = {element(A3_81545, 0.0), element(B13_81546, 0.0), u_81550}; call(G.mix3_257, undefined, t181731, uint32_t(3)); }), Value(({ Value t181734 = add(({ const Value t181732[] = {element(A3_81545, 1.0), element(B13_81546, 1.0), u_81550}; call(G.mix3_257, undefined, t181732, uint32_t(3)); }), Value(1.0)); (num(t181734) - ({ double t181733 = (20.0 * num(u_81550)); (t181733 * (1.0 - num(u_81550))); })); }))});
}
// function 97351
Value w13440(const Call& c) { (void)c;     const Value t182246 = listOf(c[0]); Value k_81752 = element(t182246, 0.0); Value g_81753 = element(t182246, 1.0); 
return listed({k_81752, Value(function(w13441, "", 1, {g_81753}, 2))});
}
// high2 98094
Value w13540(const Call& c) { Globals& G = *now_; (void)c;     Value r_82242 = c[0]; 
(void)(r_82242 = Value(std::fabs(num(r_82242))));
{ double i_82243 = 1.0;
for (; ({ double t183059 = i_82243; less(Value(t183059), lengthOf(G.FUJI_3284, SITE(121275)), 0); }); (i_82243 = (i_82243 + 1.0))) {
if (({ Value t183061 = r_82242; less(t183061, element(({ Value t183060 = G.FUJI_3284; element(t183060, i_82243); }), 0.0), 0); })) {
{
const Value t183063 = listOf(({ Value t183062 = G.FUJI_3284; element(t183062, (i_82243 - 1.0)); })); Value a2_82244 = element(t183063, 0.0); Value h4_82245 = element(t183063, 1.0); const Value t183065 = listOf(({ Value t183064 = G.FUJI_3284; element(t183064, i_82243); })); Value b_82246 = element(t183065, 0.0); Value g_82247 = element(t183065, 1.0);
return ({ const Value t183066[] = {h4_82245, g_82247, Value(({ double t183067 = (num(r_82242) - num(a2_82244)); (t183067 / (num(b_82246) - num(a2_82244))); }))}; call(G.mix3_257, undefined, t183066, uint32_t(3)); });
}
}
} }
return Value(0.0);
}
// shoji 99756
Value w13602(const Call& c) { Globals& G = *now_; (void)c;     Value K_82520 = c[0]; Value P15_82521 = c[1]; Value a2_82522 = c[2]; Value b_82523 = c[3]; Value w_82524 = c[4]; Value h4_82525 = c[5]; Value n3_82526 = c[6]; Value s2_82527 = c[7]; Value wood4_82528 = c[8]; 
Value on13_82529 = ({ const Value t183447[] = {K_82520, ({ const Value t183448[] = {s2_82527, Value(3.0)}; call(G.hash_260, undefined, t183448, uint32_t(2)); }), Value(0.35)}; call(G.windows2_3243, undefined, t183447, uint32_t(3)); });
(void)({ const Value t183449 = P15_82521; ({ const Value t183450[] = {a2_82522, b_82523, w_82524, h4_82525, ({ const Value t183451 = K_82520; ({ const Value t183452[] = {({ const Value t183453 = K_82520; ({ const Value t183454[] = {({ const Value t183455 = get(K_82520, NM(192), SITE(121473)); ({ const Value t183456[] = {listed({Value(226.0), Value(220.0), Value(202.0)})}; invoke(t183455, NM(297), SITE(121474), t183456, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(148.0)}), Value((0.92 * num(on13_82529)))}; invoke(t183453, NM(264), SITE(121475), t183454, uint32_t(3)); }); })}; invoke(t183451, NM(263), SITE(121476), t183452, uint32_t(1)); }); })}; invoke(t183449, NM(113), SITE(121477), t183450, uint32_t(5)); }); });
if (less(get(P15_82521, NM(265), SITE(121478)), Value(2.4), 0)) {
return undefined;
}
Value l_82530 = Value(array());
{ double e_82531 = 0.0;
for (; less(Value(e_82531), n3_82526, 2); (e_82531 = (e_82531 + 1.0))) {
(void)({ const Value t183458 = l_82530; ({ const Value t183459[] = {listed({listed({add(a2_82522, Value(((num(w_82524) * e_82531) / num(n3_82526)))), b_82523}), listed({add(a2_82522, Value(((num(w_82524) * e_82531) / num(n3_82526)))), add(b_82523, h4_82525)})})}; invoke(t183458, NM(2), SITE(121479), t183459, uint32_t(1)); }); });
} }
{ double e_82532 = 1.0;
for (; (e_82532 < 3.0); (e_82532 = (e_82532 + 1.0))) {
(void)({ const Value t183461 = l_82530; ({ const Value t183462[] = {listed({listed({a2_82522, add(b_82523, Value(((num(h4_82525) * e_82532) / 3.0)))}), listed({add(a2_82522, w_82524), add(b_82523, Value(((num(h4_82525) * e_82532) / 3.0)))})})}; invoke(t183461, NM(2), SITE(121480), t183462, uint32_t(1)); }); });
} }
(void)({ const Value t183463 = P15_82521; ({ const Value t183464[] = {l_82530, wood4_82528, Value(Jmax(0.7, (0.06 * num(get(P15_82521, NM(265), SITE(121481))))))}; invoke(t183463, NM(276), SITE(121482), t183464, uint32_t(3)); }); });
if (less(on13_82529, Value(0.1), 1)) {
(void)({ const Value t183465[] = {K_82520, P15_82521, a2_82522, b_82523, w_82524, h4_82525, G.WARM24_3223, Value((0.22 * num(on13_82529)))}; call(G.halo4_3247, undefined, t183465, uint32_t(8)); });
}
return undefined;
}
// garden 101405
Value w13685(const Call& c) { Globals& G = *now_; (void)c;     Value K_83184 = c[0]; Value i_83185 = c[1]; Value T5_83186 = c[2]; 
Value P15_83187 = ({ const Value t185263[] = {K_83184, T5_83186}; call(G.at7_3349, undefined, t185263, uint32_t(2)); }); Value f3_83188 = ({ const Value t185264[] = {K_83184}; call(G.near6_2510, undefined, t185264, uint32_t(1)); }); Value s2_83189 = get(i_83185, NM(137), SITE(122414));
(void)({ const Value t185265 = P15_83187; ({ const Value t185266[] = {listed({listed({Value((-19.0)), Value((-0.9))}), listed({Value((-16.0)), Value(0.5)}), listed({Value(14.0), Value(0.7)}), listed({Value(19.0), Value((-0.9))})}), ({ const Value t185267 = K_83184; ({ const Value t185268[] = {({ const Value t185269 = K_83184; ({ const Value t185270[] = {get(get(K_83184, NM(192), SITE(122415)), NM(303), SITE(122416)), ({ const Value t185271 = get(K_83184, NM(192), SITE(122417)); ({ const Value t185272[] = {listed({Value(70.0), Value(104.0), Value(96.0)})}; invoke(t185271, NM(297), SITE(122418), t185272, uint32_t(1)); }); }), Value(0.45)}; invoke(t185269, NM(264), SITE(122419), t185270, uint32_t(3)); }); })}; invoke(t185267, NM(263), SITE(122420), t185268, uint32_t(1)); }); }), Value(false)}; invoke(t185265, NM(275), SITE(122421), t185266, uint32_t(3)); }); });
(void)({ const Value t185273 = P15_83187; ({ const Value t185274[] = {listed({listed({listed({Value((-10.0)), Value(0.1)}), listed({Value((-4.0)), Value(0.15)})}), listed({listed({Value(3.0), Value((-0.3))}), listed({Value(9.0), Value((-0.25))})})}), ({ const Value t185275 = K_83184; ({ const Value t185276[] = {({ const Value t185277 = K_83184; ({ const Value t185278[] = {get(get(K_83184, NM(192), SITE(122422)), NM(303), SITE(122423)), G.WHITE24_3222, Value(0.4)}; invoke(t185277, NM(264), SITE(122424), t185278, uint32_t(3)); }); }), Value(0.6)}; invoke(t185275, NM(263), SITE(122425), t185276, uint32_t(2)); }); }), Value(1.0)}; invoke(t185273, NM(276), SITE(122426), t185274, uint32_t(3)); }); });
(void)({ const Value t185279[] = {K_83184, P15_83187, listed({listed({Value((-17.0)), Value(7.0), TX(2326)}), listed({Value(15.0), Value(8.0), TX(2365)}), listed({Value((-11.0)), Value(5.0), TX(2365)}), listed({Value(19.0), Value(6.0), TX(2326)})}), s2_83189}; call(G.trees_3354, undefined, t185279, uint32_t(4)); });
(void)({ const Value t185280 = P15_83187; ({ const Value t185281[] = {listed({listed({Value((-6.0)), Value(0.3)}), listed({Value((-3.0)), Value(2.8), Value(0.0), Value(2.8)}), listed({Value(3.0), Value(2.8), Value(6.0), Value(0.3)}), listed({Value(4.8), Value(0.3)}), listed({Value(2.6), Value(2.1), Value(0.0), Value(2.1)}), listed({Value((-2.6)), Value(2.1), Value((-4.8)), Value(0.3)})}), ({ const Value t185282[] = {G.VERM_3227}; call(f3_83188, undefined, t185282, uint32_t(1)); })}; invoke(t185280, NM(513), SITE(122427), t185281, uint32_t(2)); }); });
(void)({ const Value t185283 = P15_83187; ({ const Value t185284[] = {listed({listed({listed({Value((-5.6)), Value(1.1)}), listed({Value((-3.0)), Value(3.3)}), listed({Value(0.0), Value(3.6)}), listed({Value(3.0), Value(3.3)}), listed({Value(5.6), Value(1.1)})}), listed({listed({Value((-3.0)), Value(2.4)}), listed({Value((-3.0)), Value(3.3)})}), listed({listed({Value(0.0), Value(2.8)}), listed({Value(0.0), Value(3.6)})}), listed({listed({Value(3.0), Value(2.4)}), listed({Value(3.0), Value(3.3)})})}), ({ const Value t185285[] = {G.VERM_3227}; call(f3_83188, undefined, t185285, uint32_t(1)); }), Value(Jmax(1.3, (0.14 * num(get(P15_83187, NM(265), SITE(122428))))))}; invoke(t185283, NM(276), SITE(122429), t185284, uint32_t(3)); }); });
(void)({ const Value t185286[] = {K_83184, P15_83187, Value(9.6), Value(2.0)}; call(G.lantern_3343, undefined, t185286, uint32_t(4)); });
for (Walk t185287(listed({listed({Value((-9.0)), Value(1.0)}), listed({Value(11.6), Value(0.8)}), listed({Value((-14.0)), Value(0.7)}), listed({Value(7.6), Value(0.6)})})); t185287.next();) { const Value t185288 = listOf(t185287.now()); Value a2_83190 = element(t185288, 0.0); Value r_83191 = element(t185288, 1.0);
(void)({ const Value t185289 = P15_83187; ({ const Value t185290[] = {({ const Value t185291[] = {add(s2_83189, a2_83190), a2_83190, Value(0.2), Value((num(r_83191) * 1.3)), r_83191, Value(9.0), Value(0.3)}; call(G.blob2_2527, undefined, t185291, uint32_t(7)); }), ({ const Value t185292[] = {listed({Value(134.0), Value(132.0), Value(122.0)})}; call(f3_83188, undefined, t185292, uint32_t(1)); })}; invoke(t185289, NM(275), SITE(122430), t185290, uint32_t(2)); }); });
}
{ double e_83192 = 0.0;
for (; (e_83192 < 7.0); (e_83192 = (e_83192 + 1.0))) {
(void)({ const Value t185294 = P15_83187; ({ const Value t185295[] = {({ const Value t185296[] = {add(s2_83189, Value((e_83192 * 5.0))), Value(((-18.0) + (e_83192 * 6.0))), Value(0.5), Value(1.2), Value(0.8), Value(11.0), Value(0.2)}; call(G.blob2_2527, undefined, t185296, uint32_t(7)); }), ({ const Value t185297[] = {(less(({ const Value t185298 = G.WHEN_3235; ({ const Value t185299[] = {Value((num(({ const Value t185300[] = {K_83184}; call(G.dayOf2_3230, undefined, t185300, uint32_t(1)); })) - 30.0))}; invoke(t185298, NM(3139), SITE(122431), t185299, uint32_t(1)); }); }), Value(0.2), 1) ? listed({Value(214.0), Value(104.0), Value(150.0)}) : listed({Value(84.0), Value(120.0), Value(62.0)}))}; call(f3_83188, undefined, t185297, uint32_t(1)); }), Value(false)}; invoke(t185294, NM(275), SITE(122432), t185295, uint32_t(3)); }); });
} }
{ double e_83193 = 0.0;
for (; (e_83193 < 4.0); (e_83193 = (e_83193 + 1.0))) {
{
double u_83194 = ({ double t185302 = (num(get(K_83184, NM(154), SITE(122433))) * 0.18); (t185302 + (e_83193 * 1.7)); });
(void)({ const Value t185303 = P15_83187; ({ const Value t185304[] = {({ const Value t185305[] = {Value(e_83193), Value((((-7.0) + (14.0 * num(({ const Value t185306 = T5_83186; ({ const Value t185307[] = {Value(e_83193)}; invoke(t185306, NM(158), SITE(122434), t185307, uint32_t(1)); }); })))) + (2.4 * std::sin(u_83194)))), Value(((-0.5) + (0.2 * std::cos((u_83194 * 0.7))))), Value(0.5), Value(0.13), Value(7.0), Value(0.1)}; call(G.blob2_2527, undefined, t185305, uint32_t(7)); }), ({ const Value t185308[] = {({ Value t185309 = listed({listed({Value(236.0), Value(120.0), Value(60.0)}), listed({Value(240.0), Value(240.0), Value(234.0)}), listed({Value(220.0), Value(80.0), Value(50.0)})}); element(t185309, Jmod(e_83193, 3.0)); })}; call(f3_83188, undefined, t185308, uint32_t(1)); }), Value(false)}; invoke(t185303, NM(275), SITE(122435), t185304, uint32_t(3)); }); });
}
} }
(void)({ const Value t185310 = K_83184; ({ const Value t185311[] = {Value(({ double t185312 = (num(get(i_83185, NM(78), SITE(122436))) - 1.0); (t185312 + (2.0 * std::sin((num(get(K_83184, NM(154), SITE(122437))) * 0.1)))); })), Value((num(get(i_83185, NM(139), SITE(122438))) - 0.1)), ({ Obj* t185313 = object(3); copyInto(t185313, ({ const Value t185314 = K_83184; ({ const Value t185315[] = {s2_83189}; invoke(t185314, NM(379), SITE(122439), t185315, uint32_t(1)); }); })); t185313->put(NM(92), TX(8789)); t185313->put(NM(98), TX(8789)); Value{t185313}; })}; invoke(t185310, NM(157), SITE(122440), t185311, uint32_t(3)); }); });
return undefined;
}
// function 101449
Value w13692(const Call& c) { (void)c;     Value __83221 = c[0]; Value e_83222 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_83222) * 4.0))), Value(13.6)}), listed({Value(((-20.0) + (num(e_83222) * 4.0))), Value(14.8)})});
}
// egrets 102185
Value w13764(const Call& c) { (void)c;     Value K_83668 = c[0]; Value q2_83669 = c[1]; Value T5_83670 = c[2]; 
double n3_83671 = (2.0 + double(i32((num(({ const Value t186618 = T5_83670; ({ const Value t186619[] = {Value(1.0)}; invoke(t186618, NM(158), SITE(123142), t186619, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double j_83672 = 0.0;
for (; (j_83672 < n3_83671); (j_83672 = (j_83672 + 1.0))) {
(void)({ const Value t186621 = K_83668; ({ const Value t186622[] = {TX(8201), ({ Value t186625 = get(q2_83669, NM(78), SITE(123143)); add(t186625, Value(((num(({ const Value t186623 = T5_83670; ({ const Value t186624[] = {Value((3.0 + j_83672))}; invoke(t186623, NM(158), SITE(123144), t186624, uint32_t(1)); }); })) - 0.5) * 22.0))); }), Value(({ Value t186628 = get(q2_83669, NM(139), SITE(123145)); (num(t186628) - (2.0 * num(({ const Value t186626 = T5_83670; ({ const Value t186627[] = {Value((14.0 + j_83672))}; invoke(t186626, NM(158), SITE(123146), t186627, uint32_t(1)); }); })))); })), made(SHAPE(1312), {Value((less(({ const Value t186629 = T5_83670; ({ const Value t186630[] = {Value((20.0 + j_83672))}; invoke(t186629, NM(158), SITE(123147), t186630, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8823), ((std::sin(({ double t186631 = (num(get(K_83668, NM(154), SITE(123149))) * 0.23); (t186631 + (j_83672 * 2.1)); })) > 0.7) ? Value((num(get(K_83668, NM(154), SITE(123148))) * 2.4)) : ({ 0.0; undefined; }))})}; invoke(t186621, NM(1087), SITE(123150), t186622, uint32_t(4)); }); });
} }
return undefined;
}
// deliveryman 102406
Value w13789(const Call& c) { Globals& G = *now_; (void)c;     Value K_83856 = c[0]; Value q2_83857 = c[1]; Value T5_83858 = c[2]; 
(void)({ const Value t187104[] = {K_83856, get(q2_83857, NM(78), SITE(123426)), get(q2_83857, NM(139), SITE(123427)), get(q2_83857, NM(141), SITE(123428)), Value(36.0), Value(1.3), Value(object()), Value(function(w13790, "", 3, {K_83856, q2_83857, T5_83858}, 2))}; call(G.goes_3353, undefined, t187104, uint32_t(8)); });
return undefined;
}
// boars 102779
Value w13829(const Call& c) { Globals& G = *now_; (void)c;     Value K_84120 = c[0]; Value q2_84121 = c[1]; Value T5_84122 = c[2]; 
(void)({ const Value t187956[] = {K_84120, get(q2_84121, NM(78), SITE(123916)), get(q2_84121, NM(139), SITE(123917)), get(q2_84121, NM(141), SITE(123918)), Value(30.0), Value(0.9), Value(object()), Value(function(w13830, "", 3, {K_84120, q2_84121}, 2))}; call(G.goes_3353, undefined, t187956, uint32_t(8)); });
return undefined;
}
// function 104600
Value w13990(const Call& c) { (void)c;   const Value Q6_84807 = c.fn->held_()[0]; const Value W9_84809 = c.fn->held_()[1];  Value o_84818 = c[0]; 
return f13987(({ const Value t189315[] = {o_84818}; call(Q6_84807, undefined, t189315, uint32_t(1)); }), W9_84809);
}
// function 105984
Value w14057(const Call& c) { (void)c;     const Value t189732 = listOf(c[0]); Value x_85127 = element(t189732, 0.0); Value o_85128 = element(t189732, 1.0); 
return listed({Value((-num(x_85127))), o_85128});
}
// on13 106064
Value f14074(Value p_85241, Value q2_85242, double u_85243) { 
return ({ const Value t189931 = p_85241; ({ const Value t189932[] = {Value(function(w14075, "", 2, {q2_85242, Value(u_85243)}, 2))}; invoke(t189931, NM(16), SITE(125151), t189932, uint32_t(1)); }); });
}
// bulbs 107894
Value w14197(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_85913 = c[0]; Value X12_85914 = c[1]; Value d_85915 = c[2]; Value y_85916 = c[3]; Value n3_85917 = c[4]; Value t190788 = c[5]; if (t190788.undef()) t190788 = Value(0.4); Value sag_85918 = t190788; Value t190789 = c[6]; if (t190789.undef()) t190789 = get(G.C2_3670, NM(287), SITE(125671)); Value c2_85919 = t190789; 
{ double i_85920 = 0.0;
for (; less(Value(i_85920), n3_85917, 0); (i_85920 = (i_85920 + 1.0))) {
{
double u_85921 = ((i_85920 + 0.5) / num(n3_85917)); Value X_85922 = add(X02_85913, Value(((num(X12_85914) - num(X02_85913)) * u_85921))); double Y_85923 = (num(y_85916) - (((num(sag_85918) * 4.0) * u_85921) * (1.0 - u_85921)));
{
double e_85924 = (truthy(get(get(self, NM(1810), SITE(125672)), NM(681), SITE(125673))) ? 0.045 : 0.07);
(void)({ const Value t190791 = self; ({ const Value t190792[] = {Value((num(X_85922) - e_85924)), add(X_85922, Value(e_85924)), Value((Y_85923 - (e_85924 * 1.3))), Value((Y_85923 + e_85924)), d_85915, c2_85919, Value(2.0)}; invoke(t190791, NM(367), SITE(125674), t190792, uint32_t(7)); }); });
if (truthy(get(get(self, NM(1810), SITE(125675)), NM(681), SITE(125676)))) {
{
double u1_85925 = ((i_85920 + 1.5) / num(n3_85917)); double Z6_85926 = ((u1_85925 > 1.0) ? 0.0 : 1.0);
if (truthy(Z6_85926)) {
(void)({ const Value t190793 = self; ({ const Value t190794[] = {X_85922, Value((Y_85923 + e_85924)), d_85915, add(X02_85913, Value(((num(X12_85914) - num(X02_85913)) * u1_85925))), Value(((num(y_85916) - (((num(sag_85918) * 4.0) * u1_85925) * (1.0 - u1_85925))) + e_85924)), d_85915, Value(0.018), get(G.C2_3670, NM(224), SITE(125677))}; invoke(t190793, NM(741), SITE(125678), t190794, uint32_t(8)); }); });
}
}
}
}
}
} }
(void)({ const Value t190795 = get(self, NM(288), SITE(125679)); ({ const Value t190796[] = {made(SHAPE(649), {Value((num(add(X02_85913, X12_85914)) / 2.0)), d_85915, Value((num(y_85916) - num(sag_85918))), Value(3.2), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.22), Value(1.0)})}; invoke(t190795, NM(2), SITE(125680), t190796, uint32_t(1)); }); });
return undefined;
}
// function 109308
Value w14328(const Call& c) { Globals& G = *now_; (void)c;   const Value K_86744 = c.fn->held_()[0];  Value a2_86806 = c[0]; 
(void)({ const Value t193128 = K_86744; ({ const Value t193129[] = {add(a2_86806, Value(4.0)), Value(3.8), ({ const Value t193130 = K_86744; ({ const Value t193131[] = {listed({listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(84.0), Value(116.0), Value(76.0)})})}; invoke(t193130, NM(1063), SITE(126785), t193131, uint32_t(1)); }); })}; invoke(t193128, NM(2750), SITE(126786), t193129, uint32_t(3)); }); });
(void)({ const Value t193132 = K_86744; ({ const Value t193133[] = {Value((num(a2_86806) - 0.1)), add(a2_86806, Value(3.7)), Value(3.8), Value(5.8), Value(0.8), Value(1.05), get(G.C2_3670, NM(785), SITE(126787))}; invoke(t193132, NM(113), SITE(126788), t193133, uint32_t(7)); }); });
(void)({ const Value t193134 = K_86744; ({ const Value t193135[] = {listed({add(a2_86806, Value(1.8))}), Value(3.75), Value(0.44)}; invoke(t193134, NM(1470), SITE(126789), t193135, uint32_t(3)); }); });
{ double i_86807 = 0.0;
for (; (i_86807 < 5.0); (i_86807 = (i_86807 + 1.0))) {
(void)({ const Value t193137 = K_86744; ({ const Value t193138[] = {({ Value t193139 = add(a2_86806, Value(0.3)); add(t193139, Value((i_86807 * 0.7))); }), Value(4.4), Value(1.06), Value(1.0)}; invoke(t193137, NM(1692), SITE(126790), t193138, uint32_t(4)); }); });
} }
(void)({ const Value t193140 = K_86744; ({ const Value t193141[] = {add(a2_86806, Value(4.5)), Value(4.6), Value(0.95), Value(1.0)}; invoke(t193140, NM(1692), SITE(126791), t193141, uint32_t(4)); }); });
return undefined;
}
// ridge7 110204
Value w14357(const Call& c) { Globals& G = *now_; (void)c;     Value sd_86963 = c[0]; Value k_86964 = c[1]; Value x_86965 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t193532[] = {sd_86963, k_86964, x_86965}; call(G.noise_261, undefined, t193532, uint32_t(3)); })))));
}
// asia 110701
Value w14379(const Call& c) { Globals& G = *now_; (void)c;     Value R5_87027 = c[0]; 
return ({ Arr* t193586 = array(3); spread(t193586, (equal(get(R5_87027, NM(122), SITE(127076)), TX(2062)) ? listed({listed({Value(95.0), Value(84.0), Value(102.4), Value(40.0)})}) : Value(array()))); spread(t193586, (truthy(get(R5_87027, NM(1606), SITE(127077))) ? listed({listed({Value(150.0), Value(124.0), Value(100.0), Value(24.0)})}) : Value(array()))); spread(t193586, (truthy(get(R5_87027, NM(1607), SITE(127078))) ? G.FARS_3750 : Value(array()))); Value{t193586}; });
}
// shade 110758
Value w14389(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_87049 = c[0]; Value t193650 = c[1]; if (t193650.undef()) t193650 = Value(1.0); Value h4_87050 = t193650; 
Value g_87051 = ({ const Value t193651 = c2_87049; ({ const Value t193652[] = {Value(0.0), Value(0.0), Value(0.0), h4_87050}; invoke(t193651, NM(295), SITE(127131), t193652, uint32_t(4)); }); });
(void)({ const Value t193653 = g_87051; ({ const Value t193654[] = {Value(0.0), TX(8939)}; invoke(t193653, NM(45), SITE(127132), t193654, uint32_t(2)); }); });
(void)({ const Value t193655 = g_87051; ({ const Value t193656[] = {Value(0.45), TX(8940)}; invoke(t193655, NM(45), SITE(127133), t193656, uint32_t(2)); }); });
(void)({ const Value t193657 = g_87051; ({ const Value t193658[] = {Value(1.0), TX(291)}; invoke(t193657, NM(45), SITE(127134), t193658, uint32_t(2)); }); });
return g_87051;
}
// now4 110902
Value f14406(Value q2_87147, Value sc_87129) { 
return ({ const Value t193966 = sc_87129; ({ const Value t193967[] = {q2_87147}; invoke(t193966, NM(577), SITE(127343), t193967, uint32_t(1)); }); });
}
// tube 111658
Value w14569(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_88030 = c[0]; Value h4_88031 = c[1]; Value Q6_88032 = c[2]; Value l_88033 = c[3]; const Value t195194 = c[4]; needObject(t195194); Value z_88034 = get(t195194, NM(139), SITE(128092)); Value H6_88035 = get(t195194, NM(221), SITE(128093)); Value a2_88036 = c[5]; Value b_88037 = c[6]; 
const Value t195195 = k_88030; needObject(t195195); Value L3_88038 = get(t195195, NM(192), SITE(128094)); Value F7_88039 = get(t195195, NM(312), SITE(128095)); Value pt_88040 = get(t195195, NM(3215), SITE(128096)); Value band7_88041 = get(t195195, NM(690), SITE(128097)); Value sc_88042 = get(t195195, NM(1183), SITE(128098)); Value fine_88043 = get(t195195, NM(980), SITE(128099)); Value o_88044 = Value(function(w14570, "o", 1, {Q6_88032, z_88034, self}, 2)); Value m3_88045 = ({ const Value t195196 = l_88033; ({ const Value t195197[] = {Value(function(w14571, "", 1, {h4_88031}, 2))}; invoke(t195196, NM(53), SITE(128100), t195197, uint32_t(1)); }); }); Value st4_88046 = listed({Value(178.0), Value(182.0), Value(184.0)}); Value at15_88047 = Value(function(w14572, "at15", 3, {pt_88040}, 2));
if (less(lengthOf(m3_88045, SITE(128101)), Value(2.0), 0)) {
return undefined;
}
for (Walk t195198(listed({listed({Value((-2.2)), Value((-0.5)), Value(0.3), st4_88046}), listed({Value(2.2), Value((-0.5)), Value(0.3), st4_88046}), listed({Value(0.0), Value(3.8), Value(4.1), listed({Value(206.0), Value(210.0), Value(212.0)})})})); t195198.next();) { const Value t195199 = listOf(t195198.now()); Value e_88053 = element(t195199, 0.0); Value y02_88054 = element(t195199, 1.0); Value y12_88055 = element(t195199, 2.0); Value q2_88056 = element(t195199, 3.0);
(void)({ const Value t195200[] = {m3_88045, Value(function(w14573, "", 1, {o_88044, e_88053}, 2)), add(H6_88035, y02_88054), Value(function(w14574, "", 1, {o_88044, e_88053}, 2)), add(H6_88035, y12_88055), q2_88056, get(self, NM(3221), SITE(128102))}; call(band7_88041, undefined, t195200, uint32_t(7)); });
}
(void)({ const Value t195201[] = {m3_88045, Value(function(w14575, "", 1, {o_88044}, 2)), Value((num(H6_88035) - 0.5)), Value(function(w14576, "", 1, {o_88044}, 2)), Value((num(H6_88035) - 0.5)), ({ const Value t195202[] = {st4_88046, Value(0.5)}; call(G.dim10_3767, undefined, t195202, uint32_t(2)); }), get(self, NM(3221), SITE(128103))}; call(band7_88041, undefined, t195201, uint32_t(7)); });
if (truthy(get(self, NM(572), SITE(128104)))) {
{ double i_88061 = 0.0;
for (; ({ double t195204 = (i_88061 + 1.0); less(Value(t195204), lengthOf(m3_88045, SITE(128105)), 0); }); (i_88061 = (i_88061 + 1.0))) {
{
Value f3_88062 = ({ const Value t195205[] = {element(m3_88045, i_88061)}; call(F7_88039, undefined, t195205, uint32_t(1)); }); Value g_88063 = ({ const Value t195206[] = {element(m3_88045, (i_88061 + 1.0))}; call(F7_88039, undefined, t195206, uint32_t(1)); });
for (Walk t195207(listed({listed({Value((-2.2)), Value(0.3), Value((-1.6)), Value(3.2)}), listed({Value((-1.6)), Value(3.2), Value(0.0), Value(4.0)}), listed({Value(0.0), Value(4.0), Value(1.6), Value(3.2)}), listed({Value(1.6), Value(3.2), Value(2.2), Value(0.3)})})); t195207.next();) { const Value t195208 = listOf(t195207.now()); Value x02_88064 = element(t195208, 0.0); Value y02_88065 = element(t195208, 1.0); Value x12_88066 = element(t195208, 2.0); Value y12_88067 = element(t195208, 3.0);
(void)({ const Value t195209 = self; ({ const Value t195210[] = {({ const Value t195211[] = {f3_88062, add(({ const Value t195212[] = {f3_88062}; call(o_88044, undefined, t195212, uint32_t(1)); }), x02_88064), add(H6_88035, y02_88065)}; call(pt_88040, undefined, t195211, uint32_t(3)); }), ({ const Value t195213[] = {g_88063, add(({ const Value t195214[] = {g_88063}; call(o_88044, undefined, t195214, uint32_t(1)); }), x02_88064), add(H6_88035, y02_88065)}; call(pt_88040, undefined, t195213, uint32_t(3)); }), ({ const Value t195215[] = {g_88063, add(({ const Value t195216[] = {g_88063}; call(o_88044, undefined, t195216, uint32_t(1)); }), x12_88066), add(H6_88035, y12_88067)}; call(pt_88040, undefined, t195215, uint32_t(3)); }), ({ const Value t195217[] = {f3_88062, add(({ const Value t195218[] = {f3_88062}; call(o_88044, undefined, t195218, uint32_t(1)); }), x12_88066), add(H6_88035, y12_88067)}; call(pt_88040, undefined, t195217, uint32_t(3)); }), listed({Value(150.0), Value(200.0), Value(220.0)}), Value(0.16)}; invoke(t195209, NM(984), SITE(128106), t195210, uint32_t(6)); }); });
}
}
} }
}
{ double s2_88068 = (std::ceil((num(a2_88036) / 46.0)) * 46.0);
for (; less(Value(s2_88068), b_88037, 0); (void)(s2_88068 = (s2_88068 + 46.0))) {
if ((({ double t195220 = s2_88068; less(Value(t195220), add(get(h4_88031, NM(126), SITE(128107)), Value(14.0)), 1); }) && ({ double t195221 = s2_88068; (t195221 < (num(get(h4_88031, NM(127), SITE(128108))) - 14.0)); }))) {
{
Value p_88069 = ({ const Value t195222[] = {Value(s2_88068)}; call(F7_88039, undefined, t195222, uint32_t(1)); });
(void)({ const Value t195223 = sc_88042; ({ const Value t195224[] = {L3_88038, p_88069, at15_88047, ({ const Value t195225[] = {p_88069}; call(o_88044, undefined, t195225, uint32_t(1)); }), Value((truthy(fine_88043) ? 0.9 : 1.6)), Value(((num(H6_88035) - 0.5) + 0.4)), Value(0.9), st4_88046, Value((-0.4)), get(self, NM(3221), SITE(128109))}; invoke(t195223, NM(1031), SITE(128110), t195224, uint32_t(10)); }); });
for (Walk t195226(listed({Value((-1.0)), Value(1.0)})); t195226.next();) { Value e_88070 = t195226.now();
(void)({ const Value t195227 = L3_88038; ({ const Value t195228[] = {({ const Value t195229[] = {p_88069, ({ const Value t195230[] = {p_88069}; call(o_88044, undefined, t195230, uint32_t(1)); }), Value((num(H6_88035) - 4.4))}; call(pt_88040, undefined, t195229, uint32_t(3)); }), ({ const Value t195231[] = {p_88069, ({ Value t195233 = ({ const Value t195232[] = {p_88069}; call(o_88044, undefined, t195232, uint32_t(1)); }); add(t195233, Value((num(e_88070) * 0.5))); }), Value((num(H6_88035) - 4.4))}; call(pt_88040, undefined, t195231, uint32_t(3)); }), ({ const Value t195234[] = {p_88069, ({ Value t195236 = ({ const Value t195235[] = {p_88069}; call(o_88044, undefined, t195235, uint32_t(1)); }); add(t195236, Value((num(e_88070) * 3.4))); }), Value((num(H6_88035) - 0.5))}; call(pt_88040, undefined, t195234, uint32_t(3)); }), ({ const Value t195237[] = {p_88069, ({ Value t195239 = ({ const Value t195238[] = {p_88069}; call(o_88044, undefined, t195238, uint32_t(1)); }); add(t195239, Value((num(e_88070) * 2.4))); }), Value((num(H6_88035) - 0.5))}; call(pt_88040, undefined, t195237, uint32_t(3)); }), ({ const Value t195240[] = {st4_88046, Value(0.8)}; call(G.dim10_3767, undefined, t195240, uint32_t(2)); }), get(self, NM(3221), SITE(128111))}; invoke(t195227, NM(1663), SITE(128112), t195228, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// put 112084
Value w14666(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_88470 = c[0]; 
const Value t195822 = get(self, NM(1338), SITE(128636)); needObject(t195822); Value c2_88471 = get(t195822, NM(160), SITE(128637)); Value c22_88472 = get(t195822, NM(1726), SITE(128638)); Value gl_88473 = get(t195822, NM(339), SITE(128639));
Value n3_88475 = (equal(get(d_88470, NM(292), SITE(128641)), Value(false)) ? Value(0.0) : get(self, NM(146), SITE(128640)));
if (less(n3_88475, Value(0.99), 1)) {
(void)f14667(c2_88471, 1.0, d_88470);
} else {
{
(void)f14667(c2_88471, 0.0, d_88470);
if (less(n3_88475, Value(0.01), 1)) {
{
(void)f14667(c22_88472, 1.0, d_88470);
(void)({ const Value t195823 = c2_88471; ({ const Value t195824[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t195823, NM(568), SITE(128642), t195824, uint32_t(6)); }); });
(void)({ const Value t195825 = n3_88475; set(c2_88471, NM(30), t195825, SITE(128643)); t195825; });
(void)({ const Value t195826 = c2_88471; ({ const Value t195827[] = {get(c22_88472, NM(1535), SITE(128644)), Value(0.0), Value(0.0)}; invoke(t195826, NM(47), SITE(128645), t195827, uint32_t(3)); }); });
(void)({ const double t195828 = 1.0; set(c2_88471, NM(30), Value(t195828), SITE(128646)); t195828; });
}
}
}
}
if (truthy(({ const Value t195829 = G.GLOWS_3779; ({ const Value t195830[] = {get(d_88470, NM(214), SITE(128647))}; invoke(t195829, NM(231), SITE(128648), t195830, uint32_t(1)); }); }))) {
{
double e_88478 = ({ double t195831 = (4.0 * num(get(d_88470, NM(726), SITE(128649)))); Jmin(t195831, (num(get(d_88470, NM(924), SITE(128650))) * 0.2)); }); double f3_88479 = ({ double t195832 = (4.0 * num(get(d_88470, NM(726), SITE(128651)))); Jmin(t195832, (num(get(d_88470, NM(221), SITE(128652))) * 0.3)); });
(void)({ const Value t195833 = c2_88471; ({ const Value t195834[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t195833, NM(568), SITE(128653), t195834, uint32_t(6)); }); });
(void)({ const Value t195835 = TX(1949); set(c2_88471, NM(238), t195835, SITE(128654)); t195835; });
Value g_88480 = ({ const Value t195836 = c2_88471; ({ const Value t195837[] = {Value(0.0), Value(0.0), get(d_88470, NM(924), SITE(128655)), Value(0.0)}; invoke(t195836, NM(295), SITE(128656), t195837, uint32_t(4)); }); });
for (Walk t195838(listed({listed({Value(0.0), Value(0.0)}), listed({Value((e_88478 / num(get(d_88470, NM(924), SITE(128657))))), Value(1.0)}), listed({Value((1.0 - (e_88478 / num(get(d_88470, NM(924), SITE(128658)))))), Value(1.0)}), listed({Value(1.0), Value(0.0)})})); t195838.next();) { const Value t195839 = listOf(t195838.now()); Value u_88482 = element(t195839, 0.0); Value v_88483 = element(t195839, 1.0);
(void)({ const Value t195840 = g_88480; ({ const Value t195841[] = {u_88482, glue({TX(5198), v_88483, TX(22)})}; invoke(t195840, NM(45), SITE(128659), t195841, uint32_t(2)); }); });
}
(void)({ const Value t195842 = g_88480; set(c2_88471, NM(27), t195842, SITE(128660)); t195842; });
(void)({ const Value t195843 = c2_88471; ({ const Value t195844[] = {Value(0.0), Value(0.0), get(d_88470, NM(924), SITE(128661)), get(d_88470, NM(221), SITE(128662))}; invoke(t195843, NM(46), SITE(128663), t195844, uint32_t(4)); }); });
bool up6_88481 = !equal(get(d_88470, NM(57), SITE(128664)), TX(2221));
(void)(g_88480 = ({ const Value t195845 = c2_88471; ({ const Value t195846[] = {Value(0.0), (up6_88481 ? Value(0.0) : get(d_88470, NM(221), SITE(128665))), Value(0.0), (up6_88481 ? get(d_88470, NM(221), SITE(128666)) : Value(0.0))}; invoke(t195845, NM(295), SITE(128667), t195846, uint32_t(4)); }); }));
for (Walk t195847(listed({listed({Value(0.0), Value(0.0)}), listed({Value((f3_88479 / num(get(d_88470, NM(221), SITE(128668))))), Value(1.0)}), listed({Value(1.0), Value(1.0)})})); t195847.next();) { const Value t195848 = listOf(t195847.now()); Value u_88484 = element(t195848, 0.0); Value v_88485 = element(t195848, 1.0);
(void)({ const Value t195849 = g_88480; ({ const Value t195850[] = {u_88484, glue({TX(5198), v_88485, TX(22)})}; invoke(t195849, NM(45), SITE(128669), t195850, uint32_t(2)); }); });
}
(void)({ const Value t195851 = g_88480; set(c2_88471, NM(27), t195851, SITE(128670)); t195851; });
(void)({ const Value t195852 = c2_88471; ({ const Value t195853[] = {Value(0.0), Value(0.0), get(d_88470, NM(924), SITE(128671)), get(d_88470, NM(221), SITE(128672))}; invoke(t195852, NM(46), SITE(128673), t195853, uint32_t(4)); }); });
}
}
(void)({ const Value t195854 = gl_88473; ({ const Value t195855[] = {get(self, NM(153), SITE(128674)), get(c2_88471, NM(1535), SITE(128675)), get(d_88470, NM(7), SITE(128676)), get(d_88470, NM(8), SITE(128677)), Value(false)}; invoke(t195854, NM(182), SITE(128678), t195855, uint32_t(5)); }); });
return undefined;
}
// put 112724
Value w14720(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_88737 = c[0]; Value uv_88738 = c[1]; Value c2_88739 = c[2]; Value k_88740 = c[3]; Value n3_88741 = c[4]; Value w_88742 = c[5]; 
if (({ double t196186 = (num(add(get(self, NM(146), SITE(128953)), Value(1.0))) * 32.0); less(Value(t196186), get(get(self, NM(127), SITE(128954)), NM(3205), SITE(128955)), 1); })) {
{
Value b_88745 = ({ const Value t196187[] = {Value((num(get(get(self, NM(127), SITE(128956)), NM(3205), SITE(128957))) * 2.0))}; construct(global(NM(1813), SITE(128958)), t196187, uint32_t(1)); });
(void)({ const Value t196189 = ({ const Value t196188[] = {b_88745}; construct(global(NM(1174), SITE(128959)), t196188, uint32_t(1)); }); ({ const Value t196190[] = {get(self, NM(569), SITE(128960))}; invoke(t196189, NM(200), SITE(128961), t196190, uint32_t(1)); }); });
(void)({ const Value t196191 = b_88745; set(self, NM(127), t196191, SITE(128962)); t196191; });
(void)({ const Value t196193 = ({ const Value t196192[] = {b_88745}; construct(global(NM(540), SITE(128963)), t196192, uint32_t(1)); }); set(self, NM(202), t196193, SITE(128964)); t196193; });
(void)({ const Value t196195 = ({ const Value t196194[] = {b_88745}; construct(global(NM(1174), SITE(128965)), t196194, uint32_t(1)); }); set(self, NM(569), t196195, SITE(128966)); t196195; });
}
}
double i_88743 = (num(get(self, NM(146), SITE(128967))) * 8.0); double j_88744 = ((num(get(self, NM(146), SITE(128968))) * 32.0) + 20.0);
(void)({ const Value t196196 = get(self, NM(202), SITE(128969)); ({ const Value t196197[] = {p_88737, Value(i_88743)}; invoke(t196196, NM(200), SITE(128970), t196197, uint32_t(2)); }); });
(void)({ Value t196199 = get(self, NM(202), SITE(128971)); ({ const Value t196198 = element(uv_88738, 0.0); put(t196199, Value((i_88743 + 3.0)), t196198); t196198; }); });
(void)({ Value t196201 = get(self, NM(202), SITE(128972)); ({ const Value t196200 = element(uv_88738, 1.0); put(t196201, Value((i_88743 + 4.0)), t196200); t196200; }); });
{ double e_88746 = 0.0;
for (; (e_88746 < 3.0); (e_88746 = (e_88746 + 1.0))) {
{
(void)({ Value t196205 = get(self, NM(569), SITE(128973)); double t196206 = (j_88744 + e_88746); ({ const Value t196204 = ({ const Value t196203[] = {element(c2_88739, e_88746), Value(0.0), Value(255.0)}; call(G.clamp4_256, undefined, t196203, uint32_t(3)); }); put(t196205, Value(t196206), t196204); t196204; }); });
(void)({ Value t196208 = get(self, NM(569), SITE(128974)); double t196209 = ((j_88744 + 4.0) + e_88746); ({ const double t196207 = Jround(((num(element(n3_88741, e_88746)) * 127.0) + 127.5)); put(t196208, Value(t196209), Value(t196207)); t196207; }); });
}
} }
(void)({ const Value t196210 = k_88740; put(get(self, NM(569), SITE(128975)), Value((j_88744 + 3.0)), t196210); t196210; });
(void)({ const double t196211 = 255.0; put(get(self, NM(569), SITE(128976)), Value((j_88744 + 7.0)), Value(t196211)); t196211; });
{ double e_88747 = 0.0;
for (; (e_88747 < 4.0); (e_88747 = (e_88747 + 1.0))) {
(void)({ Value t196215 = get(self, NM(569), SITE(128977)); double t196216 = ((j_88744 + 8.0) + e_88747); ({ const Value t196214 = (truthy(w_88742) ? ({ const Value t196213[] = {element(w_88742, e_88747), Value(0.0), Value(255.0)}; call(G.clamp4_256, undefined, t196213, uint32_t(3)); }) : Value(0.0)); put(t196215, Value(t196216), t196214); t196214; }); });
} }
({ const Value t196217 = self; const Value t196219 = get(t196217, NM(146), SITE(128978)); const double t196220 = (num(t196219) + 1.0); set(t196217, NM(146), Value(t196220), SITE(128979)); t196220; });
return undefined;
}
// floor 116263
Value w14916(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_89516 = c[0]; Value x_89517 = c[1]; Value z_89518 = c[2]; Value s2_89519 = c[3]; 
const Value t197956 = listOf(({ const Value t197954 = get(self, NM(153), SITE(130265)); ({ const Value t197955[] = {add(x_89517, get(out10_89516, NM(7), SITE(130266))), add(z_89518, get(out10_89516, NM(139), SITE(130267))), s2_89519}; invoke(t197954, NM(2386), SITE(130268), t197955, uint32_t(3)); }); })); Value X_89520 = element(t197956, 0.0); Value l_89521 = element(t197956, 1.0); Value p_89522 = ({ const Value t197957 = self; ({ const Value t197958[] = {X_89520, out10_89516}; invoke(t197957, NM(194), SITE(130269), t197958, uint32_t(2)); }); }); Value o_89523 = ({ const Value t197959[] = {p_89522, l_89521}; call(G.unbow_3477, undefined, t197959, uint32_t(2)); }); double side7_89524 = (less(o_89523, Value(0.0), 0) ? (-1.0) : 1.0);
return (less(Value(std::fabs(num(o_89523))), add(((side7_89524 < 0.0) ? get(p_89522, NM(1698), SITE(130272)) : get(p_89522, NM(1699), SITE(130273))), Value(0.1)), 0) ? get(p_89522, NM(221), SITE(130270)) : ({ const Value t197960 = self; ({ const Value t197961[] = {p_89522, Value(side7_89524), Value(std::fabs(num(o_89523))), X_89520}; invoke(t197960, NM(1203), SITE(130271), t197961, uint32_t(4)); }); }));
}
// one9 116339
Value f14929(Value R5_89620, Value m3_89621, Value side7_89611, Value w_89612, Value X_89608, Value z_89609, Value h4_89610, Box* k_89618) { Globals& G = *now_; 
Value F7_89622 = get(R5_89620, NM(812), SITE(130399));
if ((!truthy(F7_89622) || less(m3_89621, Value(0.01), 0))) {
return undefined;
}
double S37_89623 = ((num(side7_89611) * 40.0) + 760.0); Value g_89624 = ({ const Value t198135[] = {get(w_89612, NM(137), SITE(130400)), Value((S37_89623 + 10.0)), Value(({ double t198136 = (num(X_89608) / (90.0 + (num(z_89609) * 0.22))); (t198136 + (num(z_89609) / 700.0)); }))}; call(G.noise_261, undefined, t198135, uint32_t(3)); }); double lo_89625 = ({ Value t198143 = ({ Value t198139 = element(F7_89622, 0.0); add(t198139, Value((46.0 * num(({ const Value t198137[] = {get(w_89612, NM(137), SITE(130401)), Value((S37_89623 + 14.0)), Value(({ double t198138 = (num(X_89608) / 90.0); (t198138 + (num(z_89609) / 160.0)); }))}; call(G.noise_261, undefined, t198137, uint32_t(3)); }))))); }); Jmax(num(t198143), num(({ Value t198142 = add(({ const Value t198140 = w_89612; ({ const Value t198141[] = {X_89608}; invoke(t198140, NM(42), SITE(130402), t198141, uint32_t(1)); }); }), Value(10.0)); add(t198142, Value((50.0 * num(g_89624)))); }))); }); Value hi_89626 = ({ Value t198145 = element(F7_89622, 1.0); add(t198145, Value((110.0 * num(({ const Value t198144[] = {get(w_89612, NM(137), SITE(130403)), Value(S37_89623), Value((num(X_89608) / 220.0))}; call(G.noise_261, undefined, t198144, uint32_t(3)); }))))); });
(void)(k_89618->v = ({ Value t198151 = k_89618->v; add(t198151, Value(({ double t198150 = ({ double t198148 = (num(m3_89621) * num(({ const Value t198146[] = {h4_89610, Value(lo_89625), Value((lo_89625 + 9.0))}; call(G.ease_259, undefined, t198146, uint32_t(3)); }))); (t198148 * (1.0 - num(({ const Value t198147[] = {h4_89610, Value((num(hi_89626) - 30.0)), add(hi_89626, Value(10.0))}; call(G.ease_259, undefined, t198147, uint32_t(3)); })))); }); (t198150 * (1.0 - num(({ const Value t198149[] = {g_89624, Value(0.1), Value(0.4)}; call(G.ease_259, undefined, t198149, uint32_t(3)); })))); }))); }));
return undefined;
}
// function 116475
Value w14957(const Call& c) { Globals& G = *now_; (void)c;   const Value y_89789 = c.fn->held_()[0]; const double u_89785 = num(c.fn->held_()[1]);  Value v_89790 = c[0]; Value k2_89791 = c[1]; 
return ({ const Value t198771[] = {v_89790, element(get(y_89789, NM(254), SITE(131009)), k2_89791), Value(u_89785)}; call(G.mix3_257, undefined, t198771, uint32_t(3)); });
}
// flat 116487
Value w14963(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_89727 = c.fn->held_()[0];  Value e_89798 = c[0]; 
return listed({({ const Value t198786[] = {get(e_89798, NM(78), SITE(131022))}; call(G.toFro3_3986, undefined, t198786, uint32_t(1)); }), Value((num(side7_89727) * num(({ const Value t198787 = get(e_89798, NM(362), SITE(131023)); !t198787.none() ? t198787 : get(e_89798, NM(139), SITE(131024)); }))))});
}
// function 116519
Value w14970(const Call& c) { (void)c;   const Value J4_89730 = c.fn->held_()[0];  Value q2_89820 = c[0]; Value j_89821 = c[1]; 
return ({ const bool t198801 = less(j_89821, J4_89730, 3); !t198801 ? Value(t198801) : get(get(q2_89820, NM(1130), SITE(131034)), NM(312), SITE(131035)); });
}
// function 116737
Value w15014(const Call& c) { (void)c;     Value i_89984 = c[0]; 
return Value((equal(get(i_89984, NM(57), SITE(131170)), TX(41)) || (equal(get(i_89984, NM(57), SITE(131171)), TX(42)) && ({ Value t198897 = get(i_89984, NM(137), SITE(131172)); !equal(t198897, ({ 0.0; undefined; })); }))));
}
// back 116971
Value w15050(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_90195 = c[0]; Value m3_90196 = c[1]; 
return ({ Obj* t199340 = object(3); copyInto(t199340, p_90195); t199340->put(NM(7), Value(({ Value t199341 = get(p_90195, NM(7), SITE(131484)); (num(t199341) - (num(get(p_90195, NM(146), SITE(131485))) * num(m3_90196))); }))); t199340->put(NM(139), ({ Value t199342 = get(p_90195, NM(139), SITE(131486)); add(t199342, Value((num(get(p_90195, NM(160), SITE(131487))) * num(m3_90196)))); })); Value{t199340}; });
}
// col 116974
Value w15051(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_90197 = c[0]; Value out10_90198 = c[1]; 
Value c2_90199 = ({ const Value t199343 = get(self, NM(153), SITE(131488)); ({ const Value t199344[] = {s2_90197, Value(object())}; invoke(t199343, NM(54), SITE(131489), t199344, uint32_t(2)); }); }); Value q2_90200 = ({ const Value t199345 = get(self, NM(4), SITE(131490)); ({ const Value t199346[] = {s2_90197}; invoke(t199345, NM(147), SITE(131491), t199346, uint32_t(1)); }); }); Value st4_90201 = ({ const Value t199347 = get(out10_90198, NM(75), SITE(131492)); ({ const Value t199348[] = {Value(function(w15052, "", 1, {s2_90197}, 2))}; invoke(t199347, NM(381), SITE(131493), t199348, uint32_t(1)); }); });
return ({ Obj* t199349 = object(11); t199349->put(NM(78), s2_90197); copyInto(t199349, ({ const Value t199350 = get(self, NM(153), SITE(131494)); ({ const Value t199351[] = {s2_90197, Value(object())}; invoke(t199350, NM(1123), SITE(131495), t199351, uint32_t(2)); }); })); t199349->put(NM(7), Value(({ Value t199352 = get(c2_90199, NM(7), SITE(131496)); (num(t199352) - num(get(out10_90198, NM(7), SITE(131497)))); }))); t199349->put(NM(8), Value(({ Value t199353 = get(c2_90199, NM(8), SITE(131498)); (num(t199353) - num(get(out10_90198, NM(8), SITE(131499)))); }))); t199349->put(NM(139), Value(({ Value t199354 = get(c2_90199, NM(139), SITE(131500)); (num(t199354) - num(get(out10_90198, NM(139), SITE(131501)))); }))); t199349->put(NM(160), Value(std::cos(num(get(c2_90199, NM(126), SITE(131502)))))); t199349->put(NM(146), Value(std::sin(num(get(c2_90199, NM(126), SITE(131503)))))); t199349->put(NM(221), get(c2_90199, NM(8), SITE(131504))); t199349->put(NM(1698), Value((num(({ const Value t199355[] = {q2_90200}; call(G.farOf_275, undefined, t199355, uint32_t(1)); })) - 30.0))); t199349->put(NM(1699), ({ double t199360 = (30.0 - num(({ const Value t199356[] = {q2_90200}; call(G.nearOf_274, undefined, t199356, uint32_t(1)); }))); add(Value(t199360), (truthy(st4_90201) ? ({ const Value t199357 = self; ({ const Value t199358[] = {st4_90201, s2_90197, Value((30.0 - num(({ const Value t199359[] = {q2_90200}; call(G.nearOf_274, undefined, t199359, uint32_t(1)); }))))}; invoke(t199357, NM(1454), SITE(131505), t199358, uint32_t(3)); }); }) : Value(0.0))); })); t199349->put(NM(1714), Value((30.0 - num(({ const Value t199361[] = {q2_90200}; call(G.nearOf_274, undefined, t199361, uint32_t(1)); }))))); Value{t199349}; });
}
// function 117211
Value w15101(const Call& c) { (void)c;   const Value X_90541 = c.fn->held_()[0]; const Value r_90542 = c.fn->held_()[1];  Value q2_90543 = c[0]; 
return Value((less(X_90541, Value((num(get(q2_90543, NM(78), SITE(132091))) - num(r_90542))), 1) && less(X_90541, add(get(q2_90543, NM(76), SITE(132092)), r_90542), 0)));
}
// function 117338
Value w15119(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_90627 = c.fn->held_()[0];  Value x_90643 = c[0]; 
return Value(({ Value t200507 = ({ const Value t200503 = get(self, NM(4), SITE(132735)); ({ const Value t200504[] = {add(add(get(i_90627, NM(1841), SITE(132736)), Value(25.0)), x_90643)}; invoke(t200503, NM(42), SITE(132737), t200504, uint32_t(1)); }); }); (num(t200507) - num(({ const Value t200505 = get(self, NM(4), SITE(132738)); ({ const Value t200506[] = {add(get(i_90627, NM(1841), SITE(132739)), Value(25.0))}; invoke(t200505, NM(42), SITE(132740), t200506, uint32_t(1)); }); }))); }));
}
// legs 117657
Value w15148(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value V5_90817 = c[0]; Value ax2_90818 = c[1]; Value az_90819 = c[2]; Value ua_90820 = c[3]; Value bx3_90821 = c[4]; Value bz_90822 = c[5]; Value ub_90823 = c[6]; Value y_90824 = c[7]; Value y02_90825 = c[8]; Value down5_90826 = c[9]; Value c2_90827 = c[10]; 
double h4_90828 = ({ Value t200693 = get(c2_90827, NM(258), SITE(133009)); (num(t200693) - num(get(c2_90827, NM(257), SITE(133010)))); }); double v_90829 = Jmin(0.995, (({ Value t200694 = get(c2_90827, NM(258), SITE(133011)); (num(t200694) - num((less(get(c2_90827, NM(257), SITE(133014)), Value(0.04), 1) ? add(get(c2_90827, NM(257), SITE(133012)), Value(0.16)) : Value((Jmax(num(get(c2_90827, NM(257), SITE(133013))), 0.0) + 0.06))))); }) / h4_90828)); double k_90830 = Jmax(num(y02_90825), num(y_90824)); Value g_90831 = add(y_90824, down5_90826);
(void)({ const Value t200695 = V5_90817; ({ const Value t200696[] = {ax2_90818, g_90831, az_90819, ua_90820, Value(v_90829), bx3_90821, g_90831, bz_90822, ub_90823, Value(v_90829), bx3_90821, Value(k_90830), bz_90822, ub_90823, Value((v_90829 - 0.002)), ax2_90818, g_90831, az_90819, ua_90820, Value(v_90829), bx3_90821, Value(k_90830), bz_90822, ub_90823, Value((v_90829 - 0.002)), ax2_90818, Value(k_90830), az_90819, ua_90820, Value((v_90829 - 0.002))}; invoke(t200695, NM(2), SITE(133015), t200696, uint32_t(30)); }); });
return undefined;
}
// inside9 119798
Value w15291(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91609 = c[0]; Value d_91610 = c[1]; Value draw4_91611 = c[2]; 
Value p_91612 = ({ const Value t202366 = G.clips_4031; ({ const Value t202367[] = {d_91610}; invoke(t202366, NM(197), SITE(134505), t202367, uint32_t(1)); }); });
if (!truthy(p_91612)) {
(void)({ const Value t202368 = G.clips_4031; ({ const Value t202369[] = {d_91610, (p_91612 = ({ const Value t202370[] = {d_91610}; construct(global(NM(397), SITE(134506)), t202370, uint32_t(1)); }))}; invoke(t202368, NM(200), SITE(134507), t202369, uint32_t(2)); }); });
}
(void)({ const Value t202371 = get(P15_91609, NM(160), SITE(134508)); invoke(t202371, NM(35), SITE(134509), nullptr, uint32_t(0)); });
(void)({ const Value t202372 = get(P15_91609, NM(160), SITE(134510)); ({ const Value t202373[] = {p_91612}; invoke(t202372, NM(317), SITE(134511), t202373, uint32_t(1)); }); });
(void)call(draw4_91611, undefined, nullptr, uint32_t(0));
(void)({ const Value t202374 = get(P15_91609, NM(160), SITE(134512)); invoke(t202374, NM(40), SITE(134513), nullptr, uint32_t(0)); });
return undefined;
}
// function 121389
Value w15404(const Call& c) { (void)c;   const Value P15_91896 = c.fn->held_()[0]; const Value s2_91897 = c.fn->held_()[1];   
return ({ double t203925 = ((-num(s2_91897)) * 38.0); Value t203926 = listed({Value(104.0), Value(96.0), Value(68.0)}); Value t203927 = listed({Value(104.0), Value(70.0), Value(50.0)}); f4923(P15_91896, Value(t203925), Value(172.0), 1.0, t203926, t203927, ({ 0.0; undefined; }), Value(true)); });
}
// function 121605
Value w15421(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_91932 = c.fn->held_()[0];   
for (Walk t204213(listed({Value((-78.0)), Value((-30.0)), Value(30.0), Value(78.0)})); t204213.next();) { Value x_91934 = t204213.now();
(void)({ const Value t204214 = P15_91932; ({ const Value t204215[] = {({ const Value t204216[] = {Value((num(x_91934) - 15.0)), Value(120.0), add(x_91934, Value(15.0)), Value(178.0), Value(8.0)}; call(G.bx2_4025, undefined, t204216, uint32_t(5)); }), listed({Value(22.0), Value(28.0), Value(32.0)}), Value(0.75)}; invoke(t204214, NM(202), SITE(135051), t204215, uint32_t(3)); }); });
}
(void)({ const Value t204217 = P15_91932; ({ const Value t204218[] = {({ const Value t204219[] = {Value((-110.0)), Value(256.0), Value(110.0), Value(262.0)}; call(G.bx2_4025, undefined, t204219, uint32_t(4)); }), listed({Value(230.0), Value(226.0), Value(206.0)}), Value(0.14)}; invoke(t204217, NM(202), SITE(135052), t204218, uint32_t(3)); }); });
return undefined;
}
// back 121871
Value w15441(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91964 = c[0]; 
(void)({ const Value t204465[] = {P15_91964, TX(9143)}; call(G.line5_4048, undefined, t204465, uint32_t(2)); });
(void)({ const Value t204466 = P15_91964; ({ const Value t204467[] = {({ const Value t204468[] = {Value(66.0), Value(21.0), Value(86.0), Value(22.0), Value(3.0)}; call(G.pan2_4027, undefined, t204468, uint32_t(5)); }), TX(356), Value(0.7)}; invoke(t204466, NM(202), SITE(135117), t204467, uint32_t(3)); }); });
(void)({ const Value t204469[] = {P15_91964, listed({listed({Value(66.0), Value(72.0)}), listed({Value(83.4), Value(72.0)}), listed({Value(81.6), Value(102.0)}), listed({Value(70.0), Value(104.0)})}), TX(9144), Value(true), Value(2.6), TX(8997)}; call(G.lam_7252, undefined, t204469, uint32_t(6)); });
(void)({ const Value t204470 = P15_91964; ({ const Value t204471[] = {TX(362), ({ const Value t204472[] = {Value((-10.0)), Value(161.6), Value(10.0), Value(163.8), Value(1.0)}; call(G.bx2_4025, undefined, t204472, uint32_t(5)); })}; invoke(t204470, NM(287), SITE(135118), t204471, uint32_t(2)); }); });
(void)({ const Value t204473 = P15_91964; ({ const Value t204474[] = {({ const Value t204475[] = {Value((-20.0)), Value(89.0), Value(20.0), Value(91.4), Value(1.0)}; call(G.bx2_4025, undefined, t204475, uint32_t(5)); }), TX(363), Value(0.8)}; invoke(t204473, NM(202), SITE(135119), t204474, uint32_t(3)); }); });
(void)f4931(P15_91964);
(void)({ const Value t204476[] = {P15_91964, Value(76.0), TX(644), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate5_7256, undefined, t204476, uint32_t(5)); });
return undefined;
}
// dash 125653
Value w15699(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92761 = c[0]; 
Value TOP13_92762 = TX(9770); Value SHINY_92763 = listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(0.55), listed({Value(44.0), Value(48.0), Value(51.0)})}), listed({Value(0.8), listed({Value(92.0), Value(99.0), Value(104.0)})}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)})})});
(void)({ const Value t209474 = P15_92761; ({ const Value t209475[] = {({ const Value t209476[] = {add(TOP13_92762, TX(9771))}; call(G.s_4156, undefined, t209476, uint32_t(1)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t209474, NM(202), SITE(136800), t209475, uint32_t(2)); }); });
(void)({ const Value t209477 = P15_92761; ({ const Value t209478[] = {({ const Value t209479[] = {add(TOP13_92762, TX(9772))}; call(G.s_4156, undefined, t209479, uint32_t(1)); }), Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)})})}; invoke(t209477, NM(266), SITE(136801), t209478, uint32_t(4)); }); });
(void)({ const Value t209480 = P15_92761; ({ const Value t209481[] = {({ const Value t209482[] = {TX(9773)}; call(G.s_4156, undefined, t209482, uint32_t(1)); }), Value(0.35), TX(242), Value(0.7)}; invoke(t209480, NM(204), SITE(136802), t209481, uint32_t(4)); }); });
(void)({ const Value t209483 = P15_92761; ({ const Value t209484[] = {({ const Value t209485[] = {TX(9774)}; call(G.s_4156, undefined, t209485, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t209483, NM(202), SITE(136803), t209484, uint32_t(2)); }); });
(void)({ const Value t209486 = P15_92761; ({ const Value t209487[] = {({ const Value t209488[] = {TX(9775)}; call(G.s_4156, undefined, t209488, uint32_t(1)); }), Value(0.4), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.5)}; invoke(t209486, NM(204), SITE(136804), t209487, uint32_t(4)); }); });
for (Walk t209489(listed({Value((-60.0))})); t209489.next();) { Value x_92766 = t209489.now();
{
Value V5_92767 = ({ const Value t209490[] = {glue({Value((num(x_92766) - 7.0)), TX(9776), add(x_92766, Value(6.4)), TX(9777), add(x_92766, Value(7.4)), TX(9418), add(x_92766, Value(5.0)), TX(9778), Value((num(x_92766) - 6.0)), TX(9779)})}; call(G.s_4156, undefined, t209490, uint32_t(1)); });
(void)({ const Value t209491 = P15_92761; ({ const Value t209492[] = {V5_92767, TX(242)}; invoke(t209491, NM(202), SITE(136805), t209492, uint32_t(2)); }); });
(void)({ const Value t209493 = P15_92761; ({ const Value t209494[] = {V5_92767, Value(0.5), listed({Value(96.0), Value(103.0), Value(108.0)}), Value(0.8)}; invoke(t209493, NM(204), SITE(136806), t209494, uint32_t(4)); }); });
{ double i_92768 = 0.0;
for (; (i_92768 < 8.0); (i_92768 = (i_92768 + 1.0))) {
(void)({ const Value t209496 = P15_92761; ({ const Value t209497[] = {glue({TX(260), Value((num(x_92766) - 6.0)), TX(1), ({ const Value t209498[] = {Value(((-28.0) - (i_92768 * 2.2)))}; call(G.n2_4154, undefined, t209498, uint32_t(1)); }), TX(241), add(x_92766, Value(6.4)), TX(1), ({ const Value t209499[] = {Value(((-27.0) - (i_92768 * 2.2)))}; call(G.n2_4154, undefined, t209499, uint32_t(1)); })}), Value(0.8), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.95)}; invoke(t209496, NM(204), SITE(136807), t209497, uint32_t(4)); }); });
} }
}
}
for (Walk t209500(listed({TX(9780), TX(9781)})); t209500.next();) { Value q2_92769 = t209500.now();
{
(void)({ const Value t209501 = P15_92761; ({ const Value t209502[] = {({ const Value t209503[] = {q2_92769}; call(G.s_4156, undefined, t209503, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t209501, NM(202), SITE(136808), t209502, uint32_t(2)); }); });
(void)({ const Value t209504 = P15_92761; ({ const Value t209505[] = {({ const Value t209506[] = {q2_92769}; call(G.s_4156, undefined, t209506, uint32_t(1)); }), Value((equal(element(q2_92769, 0.0), TX(306)) ? (-49.0) : 27.0)), Value((equal(element(q2_92769, 0.0), TX(306)) ? (-40.0) : 38.0)), SHINY_92763}; invoke(t209504, NM(1868), SITE(136809), t209505, uint32_t(4)); }); });
(void)({ const Value t209507 = P15_92761; ({ const Value t209508[] = {({ const Value t209509[] = {q2_92769}; call(G.s_4156, undefined, t209509, uint32_t(1)); }), Value(0.3), TX(242), Value(0.8)}; invoke(t209507, NM(204), SITE(136810), t209508, uint32_t(4)); }); });
}
}
(void)({ const Value t209510 = P15_92761; ({ const Value t209511[] = {({ const Value t209512[] = {Value((-35.6)), Value((-46.0)), Value(13.0), Value(9.4), Value(1.4)}; call(G.box5_4160, undefined, t209512, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t209510, NM(202), SITE(136811), t209511, uint32_t(2)); }); });
(void)({ const Value t209513 = P15_92761; ({ const Value t209514[] = {({ const Value t209515[] = {Value((-35.6)), Value((-46.0)), Value(13.0), Value(9.4), Value(1.4)}; call(G.box5_4160, undefined, t209515, uint32_t(5)); }), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t209513, NM(204), SITE(136812), t209514, uint32_t(4)); }); });
(void)({ const Value t209516 = P15_92761; ({ const Value t209517[] = {({ const Value t209518[] = {Value((-37.4)), Value((-46.0)), Value(3.5)}; call(G.ring4_4159, undefined, t209518, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t209516, NM(202), SITE(136813), t209517, uint32_t(2)); }); });
(void)({ const Value t209519 = P15_92761; ({ const Value t209520[] = {({ const Value t209521[] = {Value((-37.4)), Value((-46.0)), Value(3.5)}; call(G.ring4_4159, undefined, t209521, uint32_t(3)); }), Value(0.5), listed({Value(130.0), Value(137.0), Value(141.0)}), Value(0.8)}; invoke(t209519, NM(204), SITE(136814), t209520, uint32_t(4)); }); });
(void)({ const Value t209522 = P15_92761; ({ const Value t209523[] = {TX(9782), Value(0.9), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(1.0)}; invoke(t209522, NM(204), SITE(136815), t209523, uint32_t(4)); }); });
for (Walk t209524(listed({Value((-43.6)), Value((-46.0)), Value((-48.4))})); t209524.next();) { Value y_92770 = t209524.now();
(void)({ const Value t209525 = P15_92761; ({ const Value t209526[] = {({ const Value t209527[] = {Value((-31.0)), y_92770, Value(2.6), Value(1.7), Value(0.3)}; call(G.box5_4160, undefined, t209527, uint32_t(5)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t209525, NM(202), SITE(136816), t209526, uint32_t(2)); }); });
}
Value H6_92764 = ({ const Value t209528[] = {TX(9783)}; call(G.m_4157, undefined, t209528, uint32_t(1)); });
(void)({ const Value t209529 = P15_92761; ({ const Value t209530[] = {H6_92764, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t209529, NM(202), SITE(136817), t209530, uint32_t(2)); }); });
(void)({ const Value t209531 = P15_92761; ({ const Value t209532[] = {H6_92764, Value((-30.0)), Value((-12.4)), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.85)})})}; invoke(t209531, NM(266), SITE(136818), t209532, uint32_t(4)); }); });
(void)({ const Value t209533 = P15_92761; ({ const Value t209534[] = {H6_92764, Value(0.4), TX(242), Value(0.8)}; invoke(t209533, NM(204), SITE(136819), t209534, uint32_t(4)); }); });
(void)({ const Value t209535 = P15_92761; ({ const Value t209536[] = {({ const Value t209537[] = {TX(9784)}; call(G.m_4157, undefined, t209537, uint32_t(1)); }), Value(0.28), listed({Value(196.0), Value(200.0), Value(202.0)}), Value(0.5)}; invoke(t209535, NM(204), SITE(136820), t209536, uint32_t(4)); }); });
(void)({ const Value t209538 = P15_92761; ({ const Value t209539[] = {({ const Value t209540[] = {TX(9785)}; call(G.m_4157, undefined, t209540, uint32_t(1)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t209538, NM(202), SITE(136821), t209539, uint32_t(2)); }); });
for (Walk t209541(listed({Value((-1.0)), Value(1.0)})); t209541.next();) { Value k_92771 = t209541.now();
{
Value T5_92772 = ({ const Value t209542[] = {add(({ const Value t209545 = ({ const Value t209543 = listed({TX(9786), TX(9787), TX(9788), TX(9789), TX(9790), TX(9791), TX(9792), TX(9793), TX(9794), TX(9795)}); ({ const Value t209544[] = {Value(function(w15700, "", 1, {k_92771}, 2))}; invoke(t209543, NM(16), SITE(136822), t209544, uint32_t(1)); }); }); ({ const Value t209546[] = {TX(231)}; invoke(t209545, NM(17), SITE(136823), t209546, uint32_t(1)); }); }), TX(9685))}; call(G.s_4156, undefined, t209542, uint32_t(1)); });
(void)({ const Value t209547 = P15_92761; ({ const Value t209548[] = {T5_92772, listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t209547, NM(202), SITE(136824), t209548, uint32_t(2)); }); });
(void)({ const Value t209549 = P15_92761; ({ const Value t209550[] = {T5_92772, Value(1.0), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t209549, NM(204), SITE(136825), t209550, uint32_t(4)); }); });
(void)({ const Value t209551 = P15_92761; ({ const Value t209552[] = {T5_92772, Value(0.65), TX(2619), Value(1.0)}; invoke(t209551, NM(204), SITE(136826), t209552, uint32_t(4)); }); });
(void)({ const Value t209553 = P15_92761; ({ const Value t209554[] = {T5_92772, Value(0.22), TX(263), Value(0.7)}; invoke(t209553, NM(204), SITE(136827), t209554, uint32_t(4)); }); });
}
}
(void)({ const Value t209555 = P15_92761; ({ const Value t209556[] = {({ const Value t209557[] = {TX(9796)}; call(G.m_4157, undefined, t209557, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t209555, NM(202), SITE(136828), t209556, uint32_t(2)); }); });
(void)({ const Value t209558 = P15_92761; ({ const Value t209559[] = {({ const Value t209560[] = {TX(9796)}; call(G.m_4157, undefined, t209560, uint32_t(1)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.8)}; invoke(t209558, NM(204), SITE(136829), t209559, uint32_t(4)); }); });
(void)({ const Value t209561 = P15_92761; ({ const Value t209562[] = {({ const Value t209563[] = {TX(9797)}; call(G.m_4157, undefined, t209563, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t209561, NM(202), SITE(136830), t209562, uint32_t(2)); }); });
for (Walk t209564(listed({Value(42.0), Value(57.0)})); t209564.next();) { Value x_92776 = t209564.now();
{
(void)({ const Value t209565 = P15_92761; ({ const Value t209566[] = {({ const Value t209567[] = {x_92776, Value((-25.0)), Value(13.6), Value(7.4), Value(1.2)}; call(G.box5_4160, undefined, t209567, uint32_t(5)); }), TX(242)}; invoke(t209565, NM(202), SITE(136831), t209566, uint32_t(2)); }); });
(void)({ const Value t209568 = P15_92761; ({ const Value t209569[] = {({ const Value t209570[] = {x_92776, Value((-25.0)), Value(13.6), Value(7.4), Value(1.2)}; call(G.box5_4160, undefined, t209570, uint32_t(5)); }), Value(0.4), listed({Value(110.0), Value(117.0), Value(122.0)}), Value(0.8)}; invoke(t209568, NM(204), SITE(136832), t209569, uint32_t(4)); }); });
{ double i_92777 = 0.0;
for (; (i_92777 < 4.0); (i_92777 = (i_92777 + 1.0))) {
(void)({ const Value t209572 = P15_92761; ({ const Value t209573[] = {glue({TX(260), Value((num(x_92776) - 6.0)), TX(1), ({ const Value t209574[] = {Value(((-27.6) + (i_92777 * 1.75)))}; call(G.n2_4154, undefined, t209574, uint32_t(1)); }), TX(9798)}), Value(0.7), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.95)}; invoke(t209572, NM(204), SITE(136833), t209573, uint32_t(4)); }); });
} }
(void)({ const Value t209575 = P15_92761; ({ const Value t209576[] = {glue({TX(260), x_92776, TX(9799)}), Value(0.6), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.9)}; invoke(t209575, NM(204), SITE(136834), t209576, uint32_t(4)); }); });
}
}
Value S37_92765 = ({ const Value t209577[] = {TX(9800)}; call(G.s_4156, undefined, t209577, uint32_t(1)); });
(void)({ const Value t209578 = P15_92761; ({ const Value t209579[] = {S37_92765, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t209578, NM(202), SITE(136835), t209579, uint32_t(2)); }); });
(void)({ const Value t209580 = P15_92761; ({ const Value t209581[] = {S37_92765, Value(0.7), listed({Value(146.0), Value(153.0), Value(158.0)}), Value(0.85)}; invoke(t209580, NM(204), SITE(136836), t209581, uint32_t(4)); }); });
(void)({ const Value t209582 = P15_92761; ({ const Value t209583[] = {({ const Value t209584[] = {Value(49.5), Value((-36.4)), Value(23.0), Value(10.4), Value(0.6)}; call(G.box5_4160, undefined, t209584, uint32_t(5)); }), listed({Value(16.0), Value(26.0), Value(38.0)})}; invoke(t209582, NM(202), SITE(136837), t209583, uint32_t(2)); }); });
(void)({ const Value t209585 = P15_92761; ({ const Value t209586[] = {({ const Value t209587[] = {Value(49.5), Value((-36.4)), Value(23.0), Value(10.4), Value(0.6)}; call(G.box5_4160, undefined, t209587, uint32_t(5)); }), Value((-42.0)), Value((-31.0)), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(1.0), listed({Value(150.0), Value(176.0), Value(196.0)}), Value(0.22)})})}; invoke(t209585, NM(266), SITE(136838), t209586, uint32_t(4)); }); });
for (Walk t209588(({ const Value t209590 = listed({Value((-37.8)), Value((-35.6)), Value((-33.4))}); invoke(t209590, NM(52), SITE(136839), nullptr, uint32_t(0)); })); t209588.next();) { const Value t209589 = listOf(t209588.now()); Value i_92778 = element(t209589, 0.0); Value y_92779 = element(t209589, 1.0);
(void)({ const Value t209591 = P15_92761; ({ const Value t209592[] = {glue({TX(9801), y_92779, TX(2577), element(listed({Value(12.0), Value(8.0), Value(10.0)}), i_92778)}), Value(0.5), listed({Value(176.0), Value(196.0), Value(208.0)}), Value(0.6)}; invoke(t209591, NM(204), SITE(136840), t209592, uint32_t(4)); }); });
}
(void)({ const Value t209593 = P15_92761; ({ const Value t209594[] = {({ const Value t209595[] = {Value(56.4), Value((-36.4)), Value(2.6)}; call(G.ring4_4159, undefined, t209595, uint32_t(3)); }), listed({Value(60.0), Value(92.0), Value(116.0)}), Value(0.6)}; invoke(t209593, NM(202), SITE(136841), t209594, uint32_t(3)); }); });
(void)({ const Value t209596 = P15_92761; ({ const Value t209597[] = {({ const Value t209598[] = {Value(49.5), Value((-45.2)), Value(2.5)}; call(G.ring4_4159, undefined, t209598, uint32_t(3)); }), listed({Value(54.0), Value(58.0), Value(61.0)})}; invoke(t209596, NM(202), SITE(136842), t209597, uint32_t(2)); }); });
(void)({ const Value t209599 = P15_92761; ({ const Value t209600[] = {({ const Value t209601[] = {Value(49.5), Value((-45.2)), Value(2.5)}; call(G.ring4_4159, undefined, t209601, uint32_t(3)); }), Value(0.7), TX(2619), Value(1.0)}; invoke(t209599, NM(204), SITE(136843), t209600, uint32_t(4)); }); });
for (Walk t209602(listed({Value(39.4), Value(43.8), Value(55.2), Value(59.6)})); t209602.next();) { Value x_92780 = t209602.now();
for (Walk t209603(listed({Value((-44.0)), Value((-46.6))})); t209603.next();) { Value y_92781 = t209603.now();
(void)({ const Value t209604 = P15_92761; ({ const Value t209605[] = {({ const Value t209606[] = {x_92780, y_92781, Value(3.8), Value(1.8), Value(0.3)}; call(G.box5_4160, undefined, t209606, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t209604, NM(202), SITE(136844), t209605, uint32_t(2)); }); });
}
}
(void)({ const Value t209607 = P15_92761; ({ const Value t209608[] = {({ const Value t209609[] = {TX(9802)}; call(G.s_4156, undefined, t209609, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t209607, NM(202), SITE(136845), t209608, uint32_t(2)); }); });
for (Walk t209610(listed({Value(41.0), Value(50.0), Value(59.0)})); t209610.next();) { Value x_92782 = t209610.now();
{
(void)({ const Value t209611 = P15_92761; ({ const Value t209612[] = {({ const Value t209613[] = {x_92782, Value((-53.6)), Value(3.0)}; call(G.ring4_4159, undefined, t209613, uint32_t(3)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t209611, NM(202), SITE(136846), t209612, uint32_t(2)); }); });
(void)({ const Value t209614 = P15_92761; ({ const Value t209615[] = {({ const Value t209616[] = {x_92782, Value((-53.6)), Value(2.8)}; call(G.ring4_4159, undefined, t209616, uint32_t(3)); }), Value(0.9), TX(2619), Value(0.95)}; invoke(t209614, NM(204), SITE(136847), t209615, uint32_t(4)); }); });
(void)({ const Value t209617 = P15_92761; ({ const Value t209618[] = {glue({TX(260), x_92782, TX(9803)}), Value(0.5), listed({Value(214.0), Value(58.0), Value(44.0)}), Value(0.9)}; invoke(t209617, NM(204), SITE(136848), t209618, uint32_t(4)); }); });
}
}
{ double x_92783 = 39.0;
for (; (x_92783 < 63.0); (void)(x_92783 = (x_92783 + 4.0))) {
(void)({ const Value t209620 = P15_92761; ({ const Value t209621[] = {({ const Value t209622[] = {Value(x_92783), Value((-57.4)), Value(3.0), Value(1.0), Value(0.2)}; call(G.box5_4160, undefined, t209622, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t209620, NM(202), SITE(136849), t209621, uint32_t(2)); }); });
} }
(void)({ const Value t209623 = P15_92761; ({ const Value t209624[] = {({ const Value t209625[] = {TX(9804)}; call(G.s_4156, undefined, t209625, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t209623, NM(202), SITE(136850), t209624, uint32_t(2)); }); });
(void)({ const Value t209626 = P15_92761; ({ const Value t209627[] = {({ const Value t209628[] = {Value(50.0), Value((-75.0)), Value(12.4), Value(6.6)}; call(G.ring4_4159, undefined, t209628, uint32_t(4)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t209626, NM(202), SITE(136851), t209627, uint32_t(2)); }); });
(void)({ const Value t209629 = P15_92761; ({ const Value t209630[] = {({ const Value t209631[] = {Value(50.0), Value((-75.0)), Value(12.4), Value(6.6)}; call(G.ring4_4159, undefined, t209631, uint32_t(4)); }), Value(0.5), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.8)}; invoke(t209629, NM(204), SITE(136852), t209630, uint32_t(4)); }); });
(void)({ const Value t209632 = P15_92761; ({ const Value t209633[] = {({ const Value t209634[] = {Value(50.0), Value((-75.0)), Value(9.4), Value(4.8)}; call(G.ring4_4159, undefined, t209634, uint32_t(4)); }), Value((-80.0)), Value((-70.0)), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)})}), listed({Value(0.5), listed({Value(186.0), Value(192.0), Value(196.0)})}), listed({Value(1.0), listed({Value(228.0), Value(232.0), Value(234.0)})})})}; invoke(t209632, NM(266), SITE(136853), t209633, uint32_t(4)); }); });
for (Walk t209635(listed({Value(45.4), Value(50.0), Value(54.6)})); t209635.next();) { Value x_92784 = t209635.now();
(void)({ const Value t209636 = P15_92761; ({ const Value t209637[] = {glue({TX(260), x_92784, TX(9805)}), Value(1.1), TX(242), Value(1.0)}; invoke(t209636, NM(204), SITE(136854), t209637, uint32_t(4)); }); });
}
(void)({ const Value t209638 = P15_92761; ({ const Value t209639[] = {TX(9806), Value(1.1), TX(242), Value(1.0)}; invoke(t209638, NM(204), SITE(136855), t209639, uint32_t(4)); }); });
(void)({ const Value t209640 = P15_92761; ({ const Value t209641[] = {TX(9807), Value(1.1), TX(242), Value(1.0)}; invoke(t209640, NM(204), SITE(136856), t209641, uint32_t(4)); }); });
(void)({ const Value t209642 = P15_92761; ({ const Value t209643[] = {({ const Value t209644[] = {TX(9808)}; call(G.s_4156, undefined, t209644, uint32_t(1)); }), Value(48.8), Value(51.2), listed({listed({Value(0.0), listed({Value(84.0), Value(91.0), Value(96.0)})}), listed({Value(0.35), TX(263)}), listed({Value(0.7), listed({Value(150.0), Value(158.0), Value(163.0)})}), listed({Value(1.0), listed({Value(70.0), Value(77.0), Value(82.0)})})})}; invoke(t209642, NM(1868), SITE(136857), t209643, uint32_t(4)); }); });
(void)({ const Value t209645 = P15_92761; ({ const Value t209646[] = {({ const Value t209647[] = {Value(50.0), Value((-63.4)), Value(5.4), Value(7.6), Value(1.2)}; call(G.box5_4160, undefined, t209647, uint32_t(5)); }), Value(47.3), Value(52.7), listed({listed({Value(0.0), listed({Value(74.0), Value(81.0), Value(86.0)})}), listed({Value(0.3), TX(263)}), listed({Value(0.6), listed({Value(168.0), Value(176.0), Value(181.0)})}), listed({Value(1.0), listed({Value(64.0), Value(71.0), Value(76.0)})})})}; invoke(t209645, NM(1868), SITE(136858), t209646, uint32_t(4)); }); });
for (Walk t209648(listed({Value((-61.4)), Value((-65.2))})); t209648.next();) { Value y_92785 = t209648.now();
(void)({ const Value t209649 = P15_92761; ({ const Value t209650[] = {glue({TX(9809), y_92785, TX(9810)}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t209649, NM(204), SITE(136859), t209650, uint32_t(4)); }); });
}
(void)({ const Value t209651 = P15_92761; ({ const Value t209652[] = {({ const Value t209653[] = {Value(50.0), Value((-59.7)), Value(2.6), Value(0.7)}; call(G.ring4_4159, undefined, t209653, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t209651, NM(202), SITE(136860), t209652, uint32_t(2)); }); });
(void)({ const Value t209654 = P15_92761; ({ const Value t209655[] = {({ const Value t209656[] = {TX(9595)}; call(G.s_4156, undefined, t209656, uint32_t(1)); }), TX(242)}; invoke(t209654, NM(202), SITE(136861), t209655, uint32_t(2)); }); });
(void)({ const Value t209657 = P15_92761; ({ const Value t209658[] = {({ const Value t209659[] = {TX(9683)}; call(G.s_4156, undefined, t209659, uint32_t(1)); }), TX(242)}; invoke(t209657, NM(202), SITE(136862), t209658, uint32_t(2)); }); });
(void)({ const Value t209660 = P15_92761; ({ const Value t209661[] = {({ const Value t209662[] = {TX(9684)}; call(G.s_4156, undefined, t209662, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t209660, NM(202), SITE(136863), t209661, uint32_t(2)); }); });
return undefined;
}
// draw 125942
Value w15708(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92835 = c[0]; 
(void)({ const Value t210098 = P15_92835; ({ const Value t210099[] = {({ const Value t210100[] = {TX(9894)}; call(G.s_4156, undefined, t210100, uint32_t(1)); }), TX(242), Value(0.0)}; invoke(t210098, NM(127), SITE(137020), t210099, uint32_t(3)); }); });
(void)({ const Value t210101 = P15_92835; ({ const Value t210102[] = {({ const Value t210103[] = {Value(0.0), Value(0.0), Value(20.7)}; call(G.ring4_4159, undefined, t210103, uint32_t(3)); }), Value(3.0), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t210101, NM(204), SITE(137021), t210102, uint32_t(4)); }); });
(void)({ const Value t210104 = P15_92835; ({ const Value t210105[] = {({ const Value t210106[] = {Value(0.0), Value(0.0), Value(21.4)}; call(G.ring4_4159, undefined, t210106, uint32_t(3)); }), Value(0.5), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(0.5)}; invoke(t210104, NM(204), SITE(137022), t210105, uint32_t(4)); }); });
(void)({ const Value t210107 = P15_92835; ({ const Value t210108[] = {({ const Value t210109[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ring4_4159, undefined, t210109, uint32_t(3)); }), Value(0.3), TX(242), Value(0.7)}; invoke(t210107, NM(204), SITE(137023), t210108, uint32_t(4)); }); });
(void)({ const Value t210110 = P15_92835; ({ const Value t210111[] = {({ const Value t210112[] = {TX(9895)}; call(G.s_4156, undefined, t210112, uint32_t(1)); }), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t210110, NM(127), SITE(137024), t210111, uint32_t(2)); }); });
(void)({ const Value t210113 = P15_92835; ({ const Value t210114[] = {({ const Value t210115[] = {TX(9896)}; call(G.m_4157, undefined, t210115, uint32_t(1)); }), listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t210113, NM(202), SITE(137025), t210114, uint32_t(2)); }); });
(void)({ const Value t210116 = P15_92835; ({ const Value t210117[] = {({ const Value t210118[] = {TX(9897)}; call(G.m_4157, undefined, t210118, uint32_t(1)); }), TX(242)}; invoke(t210116, NM(202), SITE(137026), t210117, uint32_t(2)); }); });
(void)({ const Value t210119 = P15_92835; ({ const Value t210120[] = {({ const Value t210121[] = {TX(9898)}; call(G.s_4156, undefined, t210121, uint32_t(1)); }), Value(0.3), TX(242), Value(0.6)}; invoke(t210119, NM(570), SITE(137027), t210120, uint32_t(4)); }); });
Value H6_92836 = ({ const Value t210122[] = {TX(9899)}; call(G.m_4157, undefined, t210122, uint32_t(1)); });
(void)({ const Value t210123 = P15_92835; ({ const Value t210124[] = {H6_92836, listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t210123, NM(202), SITE(137028), t210124, uint32_t(2)); }); });
(void)({ const Value t210125 = P15_92835; ({ const Value t210126[] = {H6_92836, Value((-9.6)), Value(8.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(102.0), Value(106.0), Value(110.0)}), Value(0.45)})})}; invoke(t210125, NM(266), SITE(137029), t210126, uint32_t(4)); }); });
(void)({ const Value t210127 = P15_92835; ({ const Value t210128[] = {H6_92836, Value(0.35), TX(242), Value(0.8)}; invoke(t210127, NM(204), SITE(137030), t210128, uint32_t(4)); }); });
(void)({ const Value t210129 = P15_92835; ({ const Value t210130[] = {({ const Value t210131[] = {Value(0.0), Value(1.6), Value(2.6)}; call(G.ring4_4159, undefined, t210131, uint32_t(3)); }), Value(0.35), TX(242), Value(0.6)}; invoke(t210129, NM(204), SITE(137031), t210130, uint32_t(4)); }); });
return undefined;
}
// at15 126919
Value f15740(Value i_93096, Value shut3_93090, Value a2_93089, Value n3_93091) { 
return (truthy(shut3_93090) ? element(a2_93089, Jmod(num(add(i_93096, n3_93091)), num(n3_93091))) : element(a2_93089, Jmax(0.0, Jmin((num(n3_93091) - 1.0), num(i_93096)))));
}
// draw 128134
Value w15806(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93444 = c[0]; 
Value c2_93445 = listed({Value(34.0), Value(37.0), Value(40.0)});
(void)({ const Value t214572 = P15_93444; ({ const Value t214573[] = {({ const Value t214574[] = {TX(10706)}; call(G.half2_4181, undefined, t214574, uint32_t(1)); }), Value((-10.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t214572, NM(266), SITE(138543), t214573, uint32_t(4)); }); });
(void)({ const Value t214575 = P15_93444; ({ const Value t214576[] = {({ const Value t214577[] = {TX(10707)}; call(G.run4_4184, undefined, t214577, uint32_t(1)); }), Value(0.3), TX(242), Value(0.6)}; invoke(t214575, NM(570), SITE(138544), t214576, uint32_t(4)); }); });
for (Walk t214578(listed({Value((-1.0)), Value(1.0)})); t214578.next();) { Value k_93446 = t214578.now();
{
Value q2_93447 = ({ const Value t214579[] = {Value(((num(k_93446) * 12.6) - 1.6)), Value((-4.0)), Value(3.2), Value(7.0), Value(1.4)}; call(G.box6_4186, undefined, t214579, uint32_t(5)); });
(void)({ const Value t214580 = P15_93444; ({ const Value t214581[] = {q2_93447, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t214580, NM(202), SITE(138545), t214581, uint32_t(2)); }); });
(void)({ const Value t214582 = P15_93444; ({ const Value t214583[] = {q2_93447, Value(0.3), TX(2603), Value(0.5)}; invoke(t214582, NM(204), SITE(138546), t214583, uint32_t(4)); }); });
(void)({ const Value t214584 = P15_93444; ({ const Value t214585[] = {({ const Value t214586[] = {Value((num(k_93446) * 12.6)), Value(1.4), Value(0.9)}; call(G.ov3_4185, undefined, t214586, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t214584, NM(202), SITE(138547), t214585, uint32_t(2)); }); });
(void)({ const Value t214587 = P15_93444; ({ const Value t214588[] = {({ const Value t214589[] = {Value((num(k_93446) * 12.6)), Value((-2.2)), Value(0.9)}; call(G.ov3_4185, undefined, t214589, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t214587, NM(202), SITE(138548), t214588, uint32_t(2)); }); });
}
}
(void)({ const Value t214590[] = {P15_93444, Value(19.0), Value(2.9), c2_93445}; call(G.rim2_4192, undefined, t214590, uint32_t(4)); });
(void)({ const Value t214591 = P15_93444; ({ const Value t214592[] = {({ const Value t214593[] = {Value(0.0), Value((-0.8)), Value(6.6)}; call(G.ov3_4185, undefined, t214593, uint32_t(3)); }), Value(0.5), TX(242), Value(0.8)}; invoke(t214591, NM(204), SITE(138549), t214592, uint32_t(4)); }); });
(void)({ const Value t214594 = P15_93444; ({ const Value t214595[] = {({ const Value t214596[] = {Value(0.0), Value((-0.8)), Value(6.2)}; call(G.ov3_4185, undefined, t214596, uint32_t(3)); }), Value((-7.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(1.0), listed({Value(62.0), Value(66.0), Value(70.0)})})})}; invoke(t214594, NM(266), SITE(138550), t214595, uint32_t(4)); }); });
return undefined;
}
// wood2 132653
Value w16004(const Call& c) { (void)c;     Value P15_94506 = c[0]; Value d_94507 = c[1]; Value x02_94508 = c[2]; Value x12_94509 = c[3]; Value y02_94510 = c[4]; Value y12_94511 = c[5]; 
(void)({ const Value t222459 = P15_94506; ({ const Value t222460[] = {d_94507, y02_94510, y12_94511, listed({listed({Value(0.0), listed({Value(62.0), Value(33.0), Value(19.0)})}), listed({Value(0.55), listed({Value(98.0), Value(55.0), Value(31.0)})}), listed({Value(1.0), listed({Value(84.0), Value(46.0), Value(26.0)})})})}; invoke(t222459, NM(266), SITE(141522), t222460, uint32_t(4)); }); });
Value c2_94512 = get(P15_94506, NM(160), SITE(141523));
(void)({ const Value t222461 = c2_94512; invoke(t222461, NM(35), SITE(141524), nullptr, uint32_t(0)); });
(void)({ const Value t222462 = c2_94512; ({ const Value t222463[] = {({ const Value t222464[] = {d_94507}; construct(global(NM(397), SITE(141525)), t222464, uint32_t(1)); })}; invoke(t222462, NM(317), SITE(141526), t222463, uint32_t(1)); }); });
{ Value y_94513 = add(y02_94510, Value(0.5)); double i_94514 = 0.0;
for (; less(y_94513, y12_94511, 0); (void)(y_94513 = add(y_94513, Value(0.72))), (i_94514 = (i_94514 + 1.0))) {
(void)({ const Value t222466 = P15_94506; ({ const Value t222467[] = {glue({TX(260), x02_94508, TX(1), y_94513, TX(2599), add(x02_94508, Value(((num(x12_94509) - num(x02_94508)) * 0.3))), TX(1), ({ Value t222468 = y_94513; add(t222468, Value((std::sin((i_94514 * 1.7)) * 0.7))); }), TX(231), add(x02_94508, Value(((num(x12_94509) - num(x02_94508)) * 0.7))), TX(1), Value(({ Value t222469 = y_94513; (num(t222469) - (std::cos((i_94514 * 2.3)) * 0.7)); })), TX(231), x12_94509, TX(1), ({ Value t222470 = y_94513; add(t222470, Value((std::sin(i_94514) * 0.3))); })}), Value(0.22), (truthy(Jmod(i_94514, 3.0)) ? listed({Value(48.0), Value(25.0), Value(14.0)}) : listed({Value(128.0), Value(78.0), Value(46.0)})), Value(0.4)}; invoke(t222466, NM(204), SITE(141527), t222467, uint32_t(4)); }); });
} }
(void)({ const Value t222471 = c2_94512; invoke(t222471, NM(40), SITE(141528), nullptr, uint32_t(0)); });
return undefined;
}
// c2 132674
Value f16008(Value u_94536, Value v_94537, Value x02_94527, Box* x_94534, Value y12_94530, Value y02_94529, Value x12_94528, Value P15_94526, Value col_94532, Value a2_94533) { 
double k0_94538 = Jmax(0.0, ({ double t222488 = (num(x02_94527) - num(x_94534->v)); (t222488 / (num(y12_94530) - num(y02_94529))); })); double k1_94539 = Jmin(1.0, ({ double t222489 = (num(x12_94528) - num(x_94534->v)); (t222489 / (num(y12_94530) - num(y02_94529))); }));
if ((k1_94539 > k0_94538)) {
(void)({ const Value t222490 = P15_94526; ({ const Value t222491[] = {glue({TX(260), ({ Value t222492 = x_94534->v; add(t222492, Value(((num(y12_94530) - num(y02_94529)) * k0_94538))); }), TX(1), add(u_94536, Value(((num(v_94537) - num(u_94536)) * k0_94538))), TX(241), ({ Value t222493 = x_94534->v; add(t222493, Value(((num(y12_94530) - num(y02_94529)) * k1_94539))); }), TX(1), add(u_94536, Value(((num(v_94537) - num(u_94536)) * k1_94539)))}), Value(0.4), col_94532, a2_94533}; invoke(t222490, NM(570), SITE(141532), t222491, uint32_t(4)); }); });
}
return undefined;
}
// horn 132686
Value w16009(const Call& c) { (void)c;     Value P15_94540 = c[0]; Value x_94541 = c[1]; Value y02_94542 = c[2]; Value y12_94543 = c[3]; Value t222494 = c[4]; if (t222494.undef()) t222494 = Value(2.6); Value w_94544 = t222494; 
double m3_94545 = (num(add(y02_94542, y12_94543)) / 2.0); Value d_94546 = glue({TX(260), x_94541, TX(1), y12_94543, TX(2599), add(x_94541, Value((num(w_94544) * 0.7))), TX(1), y12_94543, TX(231), add(x_94541, w_94544), TX(1), Value((m3_94545 + 4.0)), TX(231), add(x_94541, w_94544), TX(1), Value(m3_94545), TX(2599), add(x_94541, w_94544), TX(1), Value((m3_94545 - 5.0)), TX(231), add(x_94541, Value((num(w_94544) * 0.7))), TX(1), y02_94542, TX(231), x_94541, TX(1), y02_94542, TX(2599), Value((num(x_94541) - (num(w_94544) * 0.7))), TX(1), y02_94542, TX(231), Value((num(x_94541) - num(w_94544))), TX(1), Value((m3_94545 - 5.0)), TX(231), Value((num(x_94541) - num(w_94544))), TX(1), Value(m3_94545), TX(2599), Value((num(x_94541) - num(w_94544))), TX(1), Value((m3_94545 + 4.0)), TX(231), Value((num(x_94541) - (num(w_94544) * 0.7))), TX(1), y12_94543, TX(231), x_94541, TX(1), y12_94543, TX(262)});
(void)({ const Value t222495 = P15_94540; ({ const Value t222496[] = {d_94546, TX(363)}; invoke(t222495, NM(127), SITE(141533), t222496, uint32_t(2)); }); });
(void)({ const Value t222497 = P15_94540; ({ const Value t222498[] = {d_94546, Value(0.4), TX(2576), Value(0.75)}; invoke(t222497, NM(570), SITE(141534), t222498, uint32_t(4)); }); });
(void)({ const Value t222499 = P15_94540; ({ const Value t222500[] = {glue({TX(260), Value((num(x_94541) - (num(w_94544) * 0.3))), TX(1), add(y02_94542, Value(2.0)), TX(241), Value((num(x_94541) - (num(w_94544) * 0.3))), TX(1), Value((num(y12_94543) - 2.0))}), Value(0.7), TX(263), Value(0.75)}; invoke(t222499, NM(570), SITE(141535), t222500, uint32_t(4)); }); });
(void)({ const Value t222501 = P15_94540; ({ const Value t222502[] = {glue({TX(260), add(x_94541, Value((num(w_94544) * 0.5))), TX(1), add(y02_94542, Value(3.0)), TX(241), add(x_94541, Value((num(w_94544) * 0.5))), TX(1), Value((num(y12_94543) - 3.0))}), Value(0.6), TX(2603), Value(0.7)}; invoke(t222501, NM(570), SITE(141536), t222502, uint32_t(4)); }); });
return undefined;
}
// bonnet 132828
Value w16017(const Call& c) { (void)c;     Value P15_94588 = c[0]; 
Value N8_94589 = TX(12323);
(void)({ const Value t222728 = P15_94588; ({ const Value t222729[] = {N8_94589, Value((-20.0)), Value((-8.4)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.55), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t222728, NM(266), SITE(141629), t222729, uint32_t(4)); }); });
(void)({ const Value t222730 = P15_94588; ({ const Value t222731[] = {TX(12324), Value(0.4), TX(2576), Value(0.6)}; invoke(t222730, NM(204), SITE(141630), t222731, uint32_t(4)); }); });
(void)({ const Value t222732 = P15_94588; ({ const Value t222733[] = {TX(12325), Value(0.9), TX(356), Value(0.3)}; invoke(t222732, NM(204), SITE(141631), t222733, uint32_t(4)); }); });
(void)({ const Value t222734 = P15_94588; ({ const Value t222735[] = {TX(12326), Value(0.4), TX(2576), Value(0.4)}; invoke(t222734, NM(204), SITE(141632), t222735, uint32_t(4)); }); });
for (Walk t222736(listed({Value(6.0), Value(46.0)})); t222736.next();) { Value x_94590 = t222736.now();
(void)({ const Value t222737 = P15_94588; ({ const Value t222738[] = {glue({TX(260), Value((num(x_94590) - 6.0)), TX(12327), add(x_94590, Value(6.0)), TX(12327), add(x_94590, Value(7.0)), TX(12328), Value((num(x_94590) - 7.0)), TX(12329)}), TX(242), Value(0.55)}; invoke(t222737, NM(202), SITE(141633), t222738, uint32_t(3)); }); });
}
(void)({ const Value t222739 = P15_94588; ({ const Value t222740[] = {TX(12330), Value(0.8), TX(2619), Value(0.9)}; invoke(t222739, NM(204), SITE(141634), t222740, uint32_t(4)); }); });
return undefined;
}
// rear 135764
Value w16121(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95308 = c[0]; 
(void)({ const Value t228186 = P15_95308; ({ const Value t228187[] = {({ const Value t228188[] = {TX(13361)}; call(G.half2_4181, undefined, t228188, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t228186, NM(202), SITE(143629), t228187, uint32_t(2)); }); });
(void)({ const Value t228189 = P15_95308; ({ const Value t228190[] = {Value(78.0), Value(37.0), Value(35.5)}; invoke(t228189, NM(719), SITE(143630), t228190, uint32_t(3)); }); });
for (Walk t228191(listed({Value(1.0), Value((-1.0))})); t228191.next();) { Value s2_95313 = t228191.now();
{
Value d_95314 = ({ const Value t228192[] = {glue({Value((num(s2_95313) * 17.0)), TX(13362), Value((num(s2_95313) * 21.0)), TX(13363), Value((num(s2_95313) * 57.0)), TX(13364), Value((num(s2_95313) * 59.0)), TX(13365)})}; call(G.shut_4183, undefined, t228192, uint32_t(1)); });
(void)({ const Value t228193 = P15_95308; ({ const Value t228194[] = {d_95314, Value(9.0), Value(38.0), listed({listed({Value(0.0), listed({Value(8.0), Value(9.0), Value(10.0)})}), listed({Value(0.7), listed({Value(31.0), Value(34.0), Value(36.0)})}), listed({Value(1.0), listed({Value(15.0), Value(16.0), Value(18.0)})})})}; invoke(t228193, NM(266), SITE(143631), t228194, uint32_t(4)); }); });
}
}
(void)({ const Value t228195 = P15_95308; ({ const Value t228196[] = {TX(13366), Value(0.9), listed({Value(50.0), Value(54.0), Value(57.0)}), Value(0.9)}; invoke(t228195, NM(570), SITE(143632), t228196, uint32_t(4)); }); });
Value G17_95309 = ({ const Value t228197[] = {TX(13367)}; call(G.half2_4181, undefined, t228197, uint32_t(1)); });
(void)({ const Value t228198 = P15_95308; ({ const Value t228199[] = {G17_95309, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t228198, NM(202), SITE(143633), t228199, uint32_t(2)); }); });
(void)({ const Value t228200 = P15_95308; ({ const Value t228201[] = {G17_95309, Value(14.0), Value(49.0), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(0.6), TX(242), Value(0.12)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t228200, NM(266), SITE(143634), t228201, uint32_t(4)); }); });
(void)({ const Value t228202 = P15_95308; ({ const Value t228203[] = {G17_95309, Value(0.5), TX(242), Value(0.8)}; invoke(t228202, NM(204), SITE(143635), t228203, uint32_t(4)); }); });
(void)({ const Value t228204 = P15_95308; ({ const Value t228205[] = {({ const Value t228206[] = {Value((-9.0)), Value(24.0), Value(18.0), Value(13.0), Value(1.4)}; call(G.box6_4186, undefined, t228206, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t228204, NM(202), SITE(143636), t228205, uint32_t(2)); }); });
(void)({ const Value t228207 = P15_95308; ({ const Value t228208[] = {({ const Value t228209[] = {Value((-9.0)), Value(24.0), Value(18.0), Value(13.0), Value(1.4)}; call(G.box6_4186, undefined, t228209, uint32_t(5)); }), Value(0.5), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t228207, NM(204), SITE(143637), t228208, uint32_t(4)); }); });
for (Walk t228210(listed({Value((-6.8)), Value(6.8)})); t228210.next();) { Value x_95315 = t228210.now();
for (Walk t228211(listed({Value(26.4), Value(34.6)})); t228211.next();) { Value y_95316 = t228211.now();
(void)({ const Value t228212 = P15_95308; ({ const Value t228213[] = {({ const Value t228214[] = {x_95315, y_95316, Value(0.8)}; call(G.ov3_4185, undefined, t228214, uint32_t(3)); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t228212, NM(202), SITE(143638), t228213, uint32_t(2)); }); });
}
}
(void)({ const Value t228215 = P15_95308; ({ const Value t228216[] = {TX(13368), Value(2.4), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.95)}; invoke(t228215, NM(570), SITE(143639), t228216, uint32_t(4)); }); });
(void)({ const Value t228217 = P15_95308; ({ const Value t228218[] = {TX(13369), Value(0.5), TX(263), Value(0.3)}; invoke(t228217, NM(570), SITE(143640), t228218, uint32_t(4)); }); });
(void)({ const Value t228219 = P15_95308; ({ const Value t228220[] = {TX(13370), Value(1.6), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(1.0)}; invoke(t228219, NM(570), SITE(143641), t228220, uint32_t(4)); }); });
Value C6_95310 = ({ const Value t228221[] = {TX(13371)}; call(G.shut_4183, undefined, t228221, uint32_t(1)); });
(void)({ const Value t228222 = P15_95308; ({ const Value t228223[] = {C6_95310, TX(387)}; invoke(t228222, NM(127), SITE(143642), t228223, uint32_t(2)); }); });
(void)({ const Value t228224 = P15_95308; ({ const Value t228225[] = {C6_95310, Value(30.0), Value(64.0), listed({listed({Value(0.0), TX(1850), Value(0.55)}), listed({Value(0.4), TX(356), Value(0.3)}), listed({Value(1.0), TX(289), Value(0.08)})})}; invoke(t228224, NM(1869), SITE(143643), t228225, uint32_t(4)); }); });
(void)({ const Value t228226 = P15_95308; ({ const Value t228227[] = {({ const Value t228228[] = {TX(13372)}; call(G.run4_4184, undefined, t228228, uint32_t(1)); }), Value(0.55), TX(2576), Value(0.8)}; invoke(t228226, NM(570), SITE(143644), t228227, uint32_t(4)); }); });
Value D10_95311 = ({ const Value t228229[] = {TX(13373)}; call(G.half2_4181, undefined, t228229, uint32_t(1)); });
(void)({ const Value t228230 = P15_95308; ({ const Value t228231[] = {D10_95311, TX(387)}; invoke(t228230, NM(202), SITE(143645), t228231, uint32_t(2)); }); });
(void)({ const Value t228232 = P15_95308; ({ const Value t228233[] = {D10_95311, Value(60.0), Value(105.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(0.12), TX(356), Value(0.1)}), listed({Value(0.34), TX(289), Value(0.14)}), listed({Value(0.42), TX(356), Value(0.12)}), listed({Value(0.7), TX(289), Value(0.06)}), listed({Value(1.0), TX(263), Value(0.34)})})}; invoke(t228232, NM(266), SITE(143646), t228233, uint32_t(4)); }); });
(void)({ const Value t228234 = P15_95308; ({ const Value t228235[] = {D10_95311, Value((-96.0)), Value(96.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.1), TX(263), Value(0.1)}), listed({Value(0.2), TX(242), Value(0.12)}), listed({Value(0.3), TX(242), Value(0.16)}), listed({Value(0.42), TX(263), Value(0.08)}), listed({Value(0.5), TX(263), Value(0.14)}), listed({Value(0.58), TX(263), Value(0.08)}), listed({Value(0.7), TX(242), Value(0.16)}), listed({Value(0.8), TX(242), Value(0.12)}), listed({Value(0.9), TX(263), Value(0.1)}), listed({Value(1.0), TX(242), Value(0.3)})})}; invoke(t228234, NM(1868), SITE(143647), t228235, uint32_t(4)); }); });
(void)({ const Value t228236 = P15_95308; ({ const Value t228237[] = {({ const Value t228238[] = {TX(13374)}; call(G.run4_4184, undefined, t228238, uint32_t(1)); }), Value(0.4), TX(242), Value(0.4)}; invoke(t228236, NM(204), SITE(143648), t228237, uint32_t(4)); }); });
(void)({ const Value t228239 = P15_95308; ({ const Value t228240[] = {({ const Value t228241[] = {TX(13375)}; call(G.run4_4184, undefined, t228241, uint32_t(1)); }), Value(0.4), TX(242), Value(0.4)}; invoke(t228239, NM(204), SITE(143649), t228240, uint32_t(4)); }); });
Value L3_95312 = ({ const Value t228242[] = {TX(13376)}; call(G.half2_4181, undefined, t228242, uint32_t(1)); });
(void)({ const Value t228243 = P15_95308; ({ const Value t228244[] = {L3_95312, TX(387)}; invoke(t228243, NM(202), SITE(143650), t228244, uint32_t(2)); }); });
(void)({ const Value t228245 = P15_95308; ({ const Value t228246[] = {L3_95312, Value(57.0), Value(63.0), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(0.5), TX(242), Value(0.15)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t228245, NM(266), SITE(143651), t228246, uint32_t(4)); }); });
(void)({ const Value t228247 = P15_95308; ({ const Value t228248[] = {({ const Value t228249[] = {TX(13377)}; call(G.run4_4184, undefined, t228249, uint32_t(1)); }), Value(0.5), TX(242), Value(0.8)}; invoke(t228247, NM(204), SITE(143652), t228248, uint32_t(4)); }); });
(void)({ const Value t228250 = P15_95308; ({ const Value t228251[] = {({ const Value t228252[] = {Value(83.4), Value(51.6), Value(8.6)}; call(G.ov3_4185, undefined, t228252, uint32_t(3)); }), listed({Value(18.0), Value(19.0), Value(21.0)})}; invoke(t228250, NM(127), SITE(143653), t228251, uint32_t(2)); }); });
(void)({ const Value t228253 = P15_95308; ({ const Value t228254[] = {TX(47), ({ const Value t228255[] = {Value(83.4), Value(51.6), Value(7.4)}; call(G.ov3_4185, undefined, t228255, uint32_t(3)); }), listed({Value(158.0), Value(18.0), Value(22.0)})}; invoke(t228253, NM(287), SITE(143654), t228254, uint32_t(3)); }); });
(void)({ const Value t228256 = P15_95308; ({ const Value t228257[] = {TX(1937), ({ const Value t228258[] = {Value(83.4), Value(51.6), Value(2.6)}; call(G.ov3_4185, undefined, t228258, uint32_t(3)); }), listed({Value(176.0), Value(62.0), Value(28.0)})}; invoke(t228256, NM(287), SITE(143655), t228257, uint32_t(3)); }); });
(void)({ const Value t228259 = P15_95308; ({ const Value t228260[] = {({ const Value t228261[] = {Value(83.4), Value(51.6), Value(5.0)}; call(G.ov3_4185, undefined, t228261, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(8.0), Value(12.0)}), Value(0.8)}; invoke(t228259, NM(570), SITE(143656), t228260, uint32_t(4)); }); });
(void)({ const Value t228262 = P15_95308; ({ const Value t228263[] = {({ const Value t228264[] = {Value(83.4), Value(51.6), Value(7.4)}; call(G.ov3_4185, undefined, t228264, uint32_t(3)); }), Value(44.0), Value(59.0), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(0.6), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.22)})})}; invoke(t228262, NM(1869), SITE(143657), t228263, uint32_t(4)); }); });
(void)({ const Value t228265 = P15_95308; ({ const Value t228266[] = {({ const Value t228267[] = {Value((-3.4)), Value(47.0), Value(6.8), Value(6.0), Value(0.8)}; call(G.box6_4186, undefined, t228267, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t228265, NM(202), SITE(143658), t228266, uint32_t(2)); }); });
(void)({ const Value t228268 = P15_95308; ({ const Value t228269[] = {TX(1678), ({ const Value t228270[] = {Value((-2.6)), Value(47.8), Value(5.2), Value(4.4), Value(0.6)}; call(G.box6_4186, undefined, t228270, uint32_t(5)); }), listed({Value(168.0), Value(22.0), Value(26.0)})}; invoke(t228268, NM(287), SITE(143659), t228269, uint32_t(3)); }); });
if (!truthy(get(get(P15_95308, NM(143), SITE(143660)), NM(1120), SITE(143661)))) {
{
(void)({ const Value t228271 = P15_95308; ({ const Value t228272[] = {TX(13378), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t228271, NM(202), SITE(143662), t228272, uint32_t(2)); }); });
Value W9_95317 = TX(13379);
(void)({ const Value t228273 = P15_95308; ({ const Value t228274[] = {W9_95317, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t228273, NM(202), SITE(143663), t228274, uint32_t(2)); }); });
(void)({ const Value t228275 = P15_95308; ({ const Value t228276[] = {W9_95317, Value(84.6), Value(97.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(263), Value(0.04)}), listed({Value(0.9), TX(263), Value(0.12)}), listed({Value(1.0), TX(263), Value(0.35)})})}; invoke(t228275, NM(266), SITE(143664), t228276, uint32_t(4)); }); });
(void)({ const Value t228277 = P15_95308; ({ const Value t228278[] = {TX(13380), Value(0.5), TX(242), Value(0.8)}; invoke(t228277, NM(204), SITE(143665), t228278, uint32_t(4)); }); });
(void)({ const Value t228279 = P15_95308; ({ const Value t228280[] = {TX(13381), TX(387)}; invoke(t228279, NM(127), SITE(143666), t228280, uint32_t(2)); }); });
}
}
return undefined;
}
// dash 136111
Value w16129(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95399 = c[0]; 
Value W9_95400 = ({ const Value t228807[] = {TX(13476)}; call(G.half2_4181, undefined, t228807, uint32_t(1)); });
(void)({ const Value t228808 = P15_95399; ({ const Value t228809[] = {W9_95400, listed({Value(196.0), Value(208.0), Value(206.0)}), Value(0.1)}; invoke(t228808, NM(202), SITE(143856), t228809, uint32_t(3)); }); });
(void)({ const Value t228810 = P15_95399; ({ const Value t228811[] = {W9_95400, Value((-24.0)), Value((-2.6)), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t228810, NM(266), SITE(143857), t228811, uint32_t(4)); }); });
(void)({ const Value t228812 = P15_95399; ({ const Value t228813[] = {({ const Value t228814[] = {TX(13477)}; call(G.run4_4184, undefined, t228814, uint32_t(1)); }), Value(0.55), listed({Value(222.0), Value(230.0), Value(230.0)}), Value(0.75)}; invoke(t228812, NM(204), SITE(143858), t228813, uint32_t(4)); }); });
(void)({ const Value t228815 = P15_95399; ({ const Value t228816[] = {({ const Value t228817[] = {TX(13478)}; call(G.run4_4184, undefined, t228817, uint32_t(1)); }), Value(1.6), TX(263), Value(0.1)}; invoke(t228815, NM(204), SITE(143859), t228816, uint32_t(4)); }); });
Value R5_95401 = ({ const Value t228818[] = {TX(13479)}; call(G.half2_4181, undefined, t228818, uint32_t(1)); });
(void)({ const Value t228819 = P15_95399; ({ const Value t228820[] = {R5_95401, TX(387)}; invoke(t228819, NM(202), SITE(143860), t228820, uint32_t(2)); }); });
(void)({ const Value t228821 = P15_95399; ({ const Value t228822[] = {R5_95401, Value((-44.0)), Value((-17.0)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t228821, NM(266), SITE(143861), t228822, uint32_t(4)); }); });
{ double x_95404 = 3.0;
for (; (x_95404 < 34.0); (void)(x_95404 = (x_95404 + 3.1))) {
for (Walk t228824(listed({Value(1.0), Value((-1.0))})); t228824.next();) { Value s2_95405 = t228824.now();
(void)({ const Value t228825 = P15_95399; ({ const Value t228826[] = {({ const Value t228827[] = {Value((num(s2_95405) * x_95404)), Value(((-18.5) - (Jpow((x_95404 / 34.0), 2.0) * 5.2))), Value(0.38)}; call(G.ov3_4185, undefined, t228827, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(160.0)}), Value(0.8)}; invoke(t228825, NM(202), SITE(143862), t228826, uint32_t(3)); }); });
}
} }
Value I2_95402 = ({ const Value t228828[] = {TX(13480)}; call(G.half2_4181, undefined, t228828, uint32_t(1)); });
(void)({ const Value t228829 = P15_95399; ({ const Value t228830[] = {I2_95402, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t228829, NM(202), SITE(143863), t228830, uint32_t(2)); }); });
(void)({ const Value t228831 = P15_95399; ({ const Value t228832[] = {I2_95402, Value(1.1), TX(242), Value(0.85)}; invoke(t228831, NM(204), SITE(143864), t228832, uint32_t(4)); }); });
(void)({ const Value t228833 = P15_95399; ({ const Value t228834[] = {I2_95402, Value((-50.0)), Value((-18.0)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(66.0)}), Value(0.35)})})}; invoke(t228833, NM(266), SITE(143865), t228834, uint32_t(4)); }); });
Value D10_95403 = ({ const Value t228835[] = {TX(13481)}; call(G.half2_4181, undefined, t228835, uint32_t(1)); });
(void)({ const Value t228836 = P15_95399; ({ const Value t228837[] = {D10_95403, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t228836, NM(202), SITE(143866), t228837, uint32_t(2)); }); });
(void)({ const Value t228838 = P15_95399; ({ const Value t228839[] = {D10_95403, Value((-37.0)), Value((-20.0)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.35)})})}; invoke(t228838, NM(266), SITE(143867), t228839, uint32_t(4)); }); });
(void)({ const Value t228840 = P15_95399; ({ const Value t228841[] = {D10_95403, Value(0.4), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.6)}; invoke(t228840, NM(204), SITE(143868), t228841, uint32_t(4)); }); });
(void)({ const Value t228842[] = {P15_95399, Value(10.6), Value((-34.0))}; call(G.flick2_4341, undefined, t228842, uint32_t(3)); });
(void)({ const Value t228843[] = {P15_95399, Value((-10.6)), Value((-34.0))}; call(G.flick2_4341, undefined, t228843, uint32_t(3)); });
(void)({ const Value t228844 = P15_95399; ({ const Value t228845[] = {({ const Value t228846[] = {Value(10.6), Value((-34.0)), Value(0.6)}; call(G.ov3_4185, undefined, t228846, uint32_t(3)); }), listed({Value(190.0), Value(30.0), Value(28.0)})}; invoke(t228844, NM(202), SITE(143869), t228845, uint32_t(2)); }); });
(void)({ const Value t228847[] = {P15_95399, Value(0.0), Value((-35.4)), Value(1.0), listed({Value(196.0), Value(30.0), Value(28.0)})}; call(G.bulb_4340, undefined, t228847, uint32_t(5)); });
(void)({ const Value t228848 = P15_95399; ({ const Value t228849[] = {TX(13482), Value(1.8), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.9)}; invoke(t228848, NM(204), SITE(143870), t228849, uint32_t(4)); }); });
(void)({ const Value t228850 = P15_95399; ({ const Value t228851[] = {TX(13483), Value(1.8), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.9)}; invoke(t228850, NM(204), SITE(143871), t228851, uint32_t(4)); }); });
(void)({ const Value t228852 = P15_95399; ({ const Value t228853[] = {TX(13484), Value(1.5), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t228852, NM(204), SITE(143872), t228853, uint32_t(4)); }); });
(void)({ const Value t228854 = P15_95399; ({ const Value t228855[] = {({ const Value t228856[] = {Value(36.4), Value((-44.6)), Value(2.5)}; call(G.ov3_4185, undefined, t228856, uint32_t(3)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t228854, NM(202), SITE(143873), t228855, uint32_t(2)); }); });
(void)({ const Value t228857 = P15_95399; ({ const Value t228858[] = {({ const Value t228859[] = {Value(35.8), Value((-43.8)), Value(0.7)}; call(G.ov3_4185, undefined, t228859, uint32_t(3)); }), TX(263), Value(0.4)}; invoke(t228857, NM(202), SITE(143874), t228858, uint32_t(3)); }); });
return undefined;
}
// draw 136305
Value w16158(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95572 = c[0]; Value L3_95573 = c[1]; Value X_95574 = c[2]; 
const Value t229197 = listOf(({ const Value t229196[] = {P15_95572, L3_95573, X_95574, made(SHAPE(2154), {Value(0.84), Value(0.7), Value(13.0), Value(20.0), Value(9.0)})}; call(G.gap2_4355, undefined, t229196, uint32_t(4)); })); Value x_95575 = element(t229197, 0.0); Value y_95576 = element(t229197, 1.0);
(void)({ const Value t229198[] = {P15_95572, ({ const Value t229199[] = {Value((num(x_95575) * 0.62)), Value(0.0), Value((num(x_95575) * 0.34)), Value((num(y_95576) - 6.0)), Value(8.0)}; call(G.between4_4366, undefined, t229199, uint32_t(5)); }), Value(0.0), y_95576, Value(0.08)}; call(G.raise_4358, undefined, t229198, uint32_t(5)); });
(void)({ const Value t229200[] = {P15_95572, ({ const Value t229201[] = {Value((num(x_95575) * 0.62)), Value(0.0), Value((num(x_95575) * 0.34)), Value((num(y_95576) - 6.0)), Value(8.0)}; call(G.two7_4364, undefined, t229201, uint32_t(5)); }), Value(0.26), Value(1.6)}; call(G.fold_4357, undefined, t229200, uint32_t(4)); });
(void)({ const Value t229202[] = {P15_95572, Value((num(x_95575) * 0.4)), Value(12.0)}; call(G.jets_4363, undefined, t229202, uint32_t(3)); });
return undefined;
}
// rounded 136863
Value w16249(const Call& c) { (void)c;     Value w_95979 = c[0]; Value y02_95980 = c[1]; Value y12_95981 = c[2]; Value z_95982 = c[3]; Value t230041 = c[4]; if (t230041.undef()) t230041 = Value(0.3); Value r_95983 = t230041; 
return listed({listed({Value((-num(w_95979))), y02_95980, z_95982}), listed({w_95979, y02_95980, z_95982}), listed({w_95979, Value((num(y12_95981) - ((num(y12_95981) - num(y02_95980)) * num(r_95983)))), z_95982}), listed({Value((num(w_95979) * (1.0 - (num(r_95983) * 0.6)))), y12_95981, z_95982}), listed({Value(({ double t230042 = (-num(w_95979)); (t230042 * (1.0 - (num(r_95983) * 0.6))); })), y12_95981, z_95982}), listed({Value((-num(w_95979))), Value((num(y12_95981) - ((num(y12_95981) - num(y02_95980)) * num(r_95983)))), z_95982})});
}
// q2 136945
Value f16269(double x_96092, Value e_96093, double k_96094, Value N8_96061) { 
return listed({Value(x_96092), ({ Value t230175 = element(e_96093, 1.0); add(t230175, Value(((num(element(N8_96061, 1.0)) * k_96094) * (-1.0)))); }), Value(({ Value t230176 = element(e_96093, 0.0); (num(t230176) - (num(element(N8_96061, 2.0)) * k_96094)); }))});
}
// share8 139064
Value w16457(const Call& c) { Globals& G = *now_; (void)c;     Value b_97071 = c[0]; Value wet7_97072 = c[1]; 
return ({ const Value t232709[] = {Value((1.0 - ({ double t232710 = (G.DARK11_4477 * Jmin(1.0, num(b_97071))); (t232710 * (1.0 - (0.5 * num(wet7_97072)))); })))}; call(G.one8_4472, undefined, t232709, uint32_t(1)); });
}
// function 139589
Value w16491(const Call& c) { (void)c;     Box* s2_97290 = box(c[0]); 
return Value(function(w16492, "", 0, {Value(reinterpret_cast<uint64_t>(s2_97290), 0)}, 2));
}
// function 140759
Value w16601(const Call& c) { Globals& G = *now_; (void)c;   const Value K_97805 = c.fn->held_()[0]; const Value seen2_97809 = c.fn->held_()[1];  Value q2_97826 = c[0]; 
return ({ const bool t235055 = ({ double t235052 = ({ Value t235051 = ({ Value t235050 = get(q2_97826, NM(78), SITE(148573)); add(t235050, Value((G.PIECE_3950 * 1.5))); }); (num(t235051) - num(get(K_97805, NM(78), SITE(148574)))); }); (t235052 > (num(seen2_97809) * 0.82)); }); !t235055 ? Value(t235055) : ({ const Value t235053 = get(q2_97826, NM(467), SITE(148575)); ({ const Value t235054[] = {Value(function(w16602, "", 1, {}, 2))}; invoke(t235053, NM(56), SITE(148576), t235054, uint32_t(1)); }); }); });
}
// p 141276
Value w16652(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98249 = c[0]; Value t235961 = c[1]; if (t235961.undef()) t235961 = Value(true); Value shut3_98250 = t235961; 
return ({ const Value t235962[] = {({ const Value t235964 = (equal(Value(kindOf(t_98249)), TX(112)) ? ({ const Value t235963[] = {t_98249}; call(G.list3_4567, undefined, t235963, uint32_t(1)); }) : t_98249); ({ const Value t235965[] = {Value(function(w16653, "", 1, {self}, 2))}; invoke(t235964, NM(16), SITE(149308), t235965, uint32_t(1)); }); }), shut3_98250}; call(G.curve4_4568, undefined, t235962, uint32_t(2)); });
}
// door 141742
Value w16710(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98518 = c[0]; 
(void)({ const Value t236702 = D10_98518; ({ const Value t236703[] = {TX(13631), Value(0.5), TX(242), Value(0.7)}; invoke(t236702, NM(204), SITE(149701), t236703, uint32_t(4)); }); });
Value I2_98519 = TX(13632);
(void)({ const Value t236704 = D10_98518; ({ const Value t236705[] = {I2_98519, listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t236704, NM(202), SITE(149702), t236705, uint32_t(2)); }); });
(void)({ const Value t236706 = D10_98518; ({ const Value t236707[] = {I2_98519, listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.1)})})}; invoke(t236706, NM(266), SITE(149703), t236707, uint32_t(2)); }); });
(void)({ const Value t236708 = D10_98518; ({ const Value t236709[] = {I2_98519, Value(0.4), TX(242), Value(0.7)}; invoke(t236708, NM(48), SITE(149704), t236709, uint32_t(4)); }); });
(void)({ const Value t236710[] = {D10_98518, Value(5.0), Value(10.0)}; call(G.opener_4576, undefined, t236710, uint32_t(3)); });
(void)({ const Value t236711 = D10_98518; ({ const Value t236712[] = {TX(13633), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0), Value(5.0)}; invoke(t236711, NM(202), SITE(149705), t236712, uint32_t(4)); }); });
(void)({ const Value t236713 = D10_98518; ({ const Value t236714[] = {TX(13634), Value(0.6), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55), Value(5.0)}; invoke(t236713, NM(204), SITE(149706), t236714, uint32_t(5)); }); });
(void)({ const Value t236715 = D10_98518; ({ const Value t236716[] = {({ const Value t236717 = D10_98518; ({ const Value t236718[] = {Value(24.0), Value(20.6), Value(34.0), Value(22.6), Value(0.8)}; invoke(t236717, NM(113), SITE(149707), t236718, uint32_t(5)); }); }), TX(242), Value(0.8), Value(5.4)}; invoke(t236715, NM(202), SITE(149708), t236716, uint32_t(4)); }); });
(void)({ const Value t236719[] = {D10_98518, Value(9.0), Value(31.0), Value(7.0)}; call(G.speaker2_4575, undefined, t236719, uint32_t(4)); });
return undefined;
}
// quiet 143027
Value w16795(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t238248 = G.ADDED_227; element(t238248, ({ Value t238246; t238246 = ({ const Value t238247 = get(self, NM(1072), SITE(150462)); if (t238247.none()) goto L238245; get(t238247, NM(141), SITE(150463)); }); L238245: t238246; })); })));
}
// function 144700
Value w16929(const Call& c) { (void)c;   const Value w_99376 = c.fn->held_()[0];  Value s2_99377 = c[0]; 
(void)({ const Value t239662 = w_99376; set(s2_99377, NM(58), t239662, SITE(151562)); t239662; });
return undefined;
}
// function 146262
Value w17038(const Call& c) { (void)c;   const Value T5_100182 = c.fn->held_()[0]; const Value B13_100183 = c.fn->held_()[1];  Value q2_100187 = c[0]; 
return listed({q2_100187, ({ const Value t242277[] = {element(B13_100183, q2_100187)}; call(T5_100182, undefined, t242277, uint32_t(1)); })});
}
// function 146401
Value w17044(const Call& c) { (void)c;     Value h4_100222 = c[0]; 
return h4_100222;
}
// marks 146954
Value w17078(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_100524 = c[0]; Value q2_100525 = c[1]; Value L3_100526 = c[2]; Value from3_100527 = c[3]; 
Value f3_100528 = get(self, NM(539), SITE(154756)); Value l_100529 = ({ const Value t243289 = self; Value t243288 = get(t243289, NM(1327), SITE(154757)); if (!truthy(t243288)) { t243288 = ({ const Value t243290[] = {Value((700.0 * 54.0))}; construct(global(NM(540), SITE(154759)), t243290, uint32_t(1)); }); set(t243289, NM(1327), t243288, SITE(154758)); } t243288; }); Value e_100530 = get(A3_100524, NM(954), SITE(154760)); Value g_100531 = get(get(A3_100524, NM(339), SITE(154761)), NM(266), SITE(154762)); Value pale2_100532 = ({ const Value t243293 = ({ const Value t243291 = L3_100526; ({ const Value t243292[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t243291, NM(297), SITE(154763), t243292, uint32_t(1)); }); }); ({ const Value t243294[] = {Value(function(w17079, "", 1, {}, 2))}; invoke(t243293, NM(16), SITE(154764), t243294, uint32_t(1)); }); });
Box* j_100533 = box(Value(0.0));
Value strip5_100534 = Value(function(w17080, "strip5", 7, {Value(reinterpret_cast<uint64_t>(j_100533), 0), l_100529, A3_100524, q2_100525, e_100530, self}, 2));
double t_100535 = (num(get(get(self, NM(160), SITE(154765)), NM(4), SITE(154766))) * 0.42); Value RUB2_100536 = listed({Value(0.02), Value(0.021), Value(0.024)});
if (truthy(({ Value t243296; t243296 = ({ const Value t243297 = f3_100528; if (t243297.none()) goto L243295; get(t243297, NM(1338), SITE(154767)); }); L243295: t243296; }))) {
{ double i_100551 = 0.0;
for (; ({ double t243299 = i_100551; less(Value(t243299), lengthOf(get(f3_100528, NM(1338), SITE(154768)), SITE(154769)), 0); }); (void)(i_100551 = (i_100551 + 4.0))) {
{
Value k_100552 = ({ Value t243300 = get(f3_100528, NM(1338), SITE(154770)); element(t243300, (i_100551 + 3.0)); });
if ((!truthy(k_100552) || less(({ Value t243301 = get(f3_100528, NM(1338), SITE(154771)); element(t243301, (i_100551 + 1.0)); }), from3_100527, 0))) {
continue;
}
const Value t243305 = listOf(listed({({ Value t243302 = get(f3_100528, NM(1338), SITE(154772)); element(t243302, i_100551); }), ({ Value t243303 = get(f3_100528, NM(1338), SITE(154773)); element(t243303, (i_100551 + 1.0)); }), ({ Value t243304 = get(f3_100528, NM(1338), SITE(154774)); element(t243304, (i_100551 + 2.0)); })})); Value x02_100553 = element(t243305, 0.0); Value x12_100554 = element(t243305, 1.0); Value dark5_100555 = element(t243305, 2.0);
if (equal(k_100552, Value(1.0))) {
{
(void)({ const Value t243306[] = {x02_100553, Value((-t_100535)), x12_100554, Value((-t_100535)), Value(0.13), RUB2_100536, Value((0.75 * num(dark5_100555)))}; call(strip5_100534, undefined, t243306, uint32_t(7)); });
(void)({ const Value t243307[] = {x02_100553, Value(t_100535), x12_100554, Value(t_100535), Value(0.13), RUB2_100536, Value((0.75 * num(dark5_100555)))}; call(strip5_100534, undefined, t243307, uint32_t(7)); });
}
} else {
if (equal(k_100552, Value(2.0))) {
(void)({ const Value t243308[] = {x02_100553, Value(0.12), x12_100554, Value(0.12), Value((0.2 + (0.1 * num(dark5_100555)))), listed({Value(0.045), Value(0.034), Value(0.02)}), Value((0.8 * num(dark5_100555)))}; call(strip5_100534, undefined, t243308, uint32_t(7)); });
} else {
(void)({ const Value t243309[] = {x02_100553, Value((equal(get(self, NM(57), SITE(154775)), TX(6987)) ? t_100535 : (-0.1))), x12_100554, Value((equal(get(self, NM(57), SITE(154776)), TX(6987)) ? t_100535 : (-0.1))), Value(0.05), pale2_100532, Value((0.55 * num(dark5_100555)))}; call(strip5_100534, undefined, t243309, uint32_t(7)); });
}
}
}
} }
}
for (Walk t243310(get(self, NM(3598), SITE(154777))); t243310.next();) { const Value t243311 = listOf(t243310.now()); Value x02_100556 = element(t243311, 0.0); Value z0_100557 = element(t243311, 1.0); Value x12_100558 = element(t243311, 2.0); Value z1_100559 = element(t243311, 3.0); Value dark5_100560 = element(t243311, 4.0); Value k_100561 = element(t243311, 5.0);
(void)({ const Value t243312[] = {x02_100556, z0_100557, x12_100558, z1_100559, Value((truthy(k_100561) ? 0.05 : 0.11)), (truthy(k_100561) ? pale2_100532 : RUB2_100536), Value((0.85 * num(dark5_100560)))}; call(strip5_100534, undefined, t243312, uint32_t(7)); });
}
if (!truthy(j_100533->v)) {
return undefined;
}
(void)({ const Value t243313 = g_100531; ({ const Value t243314[] = {get(g_100531, NM(1736), SITE(154778))}; invoke(t243313, NM(1737), SITE(154779), t243314, uint32_t(1)); }); });
(void)({ const Value t243315 = g_100531; ({ const Value t243316[] = {Value(false)}; invoke(t243315, NM(1738), SITE(154780), t243316, uint32_t(1)); }); });
(void)({ const Value t243317 = get(A3_100524, NM(339), SITE(154781)); ({ const Value t243318[] = {TX(2452)}; invoke(t243317, NM(760), SITE(154782), t243318, uint32_t(1)); }); });
(void)({ const Value t243319 = g_100531; ({ const Value t243320[] = {element(get(get(get(get(get(A3_100524, NM(339), SITE(154783)), NM(254), SITE(154784)), NM(572), SITE(154785)), NM(569), SITE(154786)), NM(54), SITE(154787)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t243319, NM(1739), SITE(154788), t243320, uint32_t(4)); }); });
(void)({ const Value t243321 = get(A3_100524, NM(339), SITE(154789)); ({ const Value t243322[] = {TX(2452), l_100529, j_100533->v}; invoke(t243321, NM(942), SITE(154790), t243322, uint32_t(3)); }); });
(void)({ const Value t243323 = g_100531; ({ const Value t243324[] = {Value(true)}; invoke(t243323, NM(1738), SITE(154791), t243324, uint32_t(1)); }); });
return undefined;
}
// end 147328
Value w17105(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t243725 = self; invoke(t243725, NM(919), SITE(155107), nullptr, uint32_t(0)); });
(void)({ Value t243727; t243727 = ({ const Value t243728 = get(self, NM(1425), SITE(155108)); if (t243728.none()) goto L243726; invoke(t243728, NM(76), SITE(155109), nullptr, uint32_t(0)); }); L243726: t243727; });
(void)({ const Value t243729 = null; set(self, NM(1425), t243729, SITE(155110)); t243729; });
(void)({ const double t243730 = 0.0; set(self, NM(164), Value(t243730), SITE(155111)); t243730; });
(void)({ const bool t243731 = false; set(self, NM(3614), Value(t243731), SITE(155112)); t243731; });
return undefined;
}
// function 148346
Value w17194(const Call& c) { (void)c;     Value c2_101225 = c[0]; 
return Value(equal(get(get(c2_101225, NM(1205), SITE(156788)), NM(3647), SITE(156789)), Value(4.0)));
}
// function 148396
Value w17219(const Call& c) { Globals& G = *now_; (void)c;     Value p_101254 = c[0]; 
return Value(({ Value t245400 = get(p_101254, NM(50), SITE(156834)); equal(t245400, get(G.D8_4777, NM(577), SITE(156835))); }));
}
// save 148398
Value w17220(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t245401[] = {G.G16_4768, G.D8_4777}; call(G.write_4771, undefined, t245401, uint32_t(2)); });
}
// swipe 148589
Value w17241(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Box* id_101293 = box(null); Box* x02_101294 = box(Value(0.0)); Box* y02_101295 = box(Value(0.0)); Box* dx_101296 = box(Value(0.0)); Box* vx_101297 = box(Value(0.0)); Box* last4_101298 = box(Value(0.0)); Box* on13_101299 = box(Value(false)); Box* W9_101300 = box(Value(1.0)); Box* way3_101301 = box(Value(0.0)); Box* land2_101302 = box(null);
Value at15_101303 = Value(function(w17242, "at15", 0, {self}, 2)); Value side7_101304 = Value(object());
Value beside6_101305 = Value(function(w17243, "beside6", 1, {self}, 2));
Value show4_101306 = Value(function(w17244, "show4", 1, {side7_101304, at15_101303, beside6_101305, self}, 2));

Value settle3_101309 = Value(function(w17247, "settle3", 0, {Value(reinterpret_cast<uint64_t>(land2_101302), 0)}, 2));
Value end_101310 = Value(function(w17248, "end", 1, {Value(reinterpret_cast<uint64_t>(id_101293), 0), Value(reinterpret_cast<uint64_t>(on13_101299), 0), Value(reinterpret_cast<uint64_t>(way3_101301), 0), Value(reinterpret_cast<uint64_t>(dx_101296), 0), Value(reinterpret_cast<uint64_t>(W9_101300), 0), Value(reinterpret_cast<uint64_t>(vx_101297), 0), beside6_101305, settle3_101309, Value(reinterpret_cast<uint64_t>(land2_101302), 0), at15_101303, side7_101304, self}, 2));
(void)({ const Value t245557 = get(self, NM(113), SITE(157009)); ({ const Value t245558[] = {TX(4876), Value(function(w17250, "", 1, {Value(reinterpret_cast<uint64_t>(id_101293), 0), settle3_101309, Value(reinterpret_cast<uint64_t>(x02_101294), 0), Value(reinterpret_cast<uint64_t>(y02_101295), 0), Value(reinterpret_cast<uint64_t>(way3_101301), 0), Value(reinterpret_cast<uint64_t>(vx_101297), 0), Value(reinterpret_cast<uint64_t>(dx_101296), 0), Value(reinterpret_cast<uint64_t>(on13_101299), 0), Value(reinterpret_cast<uint64_t>(last4_101298), 0), at15_101303, Value(reinterpret_cast<uint64_t>(W9_101300), 0), Value(reinterpret_cast<uint64_t>(land2_101302), 0)}, 2))}; invoke(t245557, NM(2422), SITE(157010), t245558, uint32_t(2)); }); });
(void)({ const Value t245559[] = {TX(4877), Value(function(w17251, "", 1, {Value(reinterpret_cast<uint64_t>(id_101293), 0), Value(reinterpret_cast<uint64_t>(x02_101294), 0), Value(reinterpret_cast<uint64_t>(on13_101299), 0), Value(reinterpret_cast<uint64_t>(y02_101295), 0), at15_101303, Value(reinterpret_cast<uint64_t>(last4_101298), 0), Value(reinterpret_cast<uint64_t>(dx_101296), 0), Value(reinterpret_cast<uint64_t>(vx_101297), 0), Value(reinterpret_cast<uint64_t>(W9_101300), 0), Value(reinterpret_cast<uint64_t>(way3_101301), 0), show4_101306}, 2))}; call(global(NM(2422), SITE(157011)), undefined, t245559, uint32_t(2)); });
(void)({ const Value t245560[] = {TX(4878), Value(function(w17252, "", 1, {Value(reinterpret_cast<uint64_t>(id_101293), 0), Value(reinterpret_cast<uint64_t>(last4_101298), 0), Value(reinterpret_cast<uint64_t>(vx_101297), 0), end_101310}, 2))}; call(global(NM(2422), SITE(157012)), undefined, t245560, uint32_t(2)); });
(void)({ const Value t245561[] = {TX(4879), Value(function(w17253, "", 1, {Value(reinterpret_cast<uint64_t>(id_101293), 0), end_101310}, 2))}; call(global(NM(2422), SITE(157013)), undefined, t245561, uint32_t(2)); });
return undefined;
}
// greet 149383
Value w17320(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L3_101505 = get(self, NM(3704), SITE(157788));
if (!truthy(get(self, NM(3703), SITE(157789)))) {
return undefined;
}
(void)({ const bool t246351 = false; set(self, NM(3703), Value(t246351), SITE(157790)); t246351; });
(void)({ const Value t246352 = self; ({ const Value t246353[] = {Value((0.1 + (0.2 * num(L3_101505))))}; invoke(t246352, NM(3451), SITE(157791), t246353, uint32_t(1)); }); });
if (truthy(get(self, NM(3709), SITE(157792)))) {
(void)({ const Value t246354 = self; ({ const Value t246355[] = {Value(0.45), Value(0.0), listed({TX(1056), TX(1306), TX(1276)}), made(SHAPE(2344), {Value(0.2), Value(1.2)})}; invoke(t246354, NM(3706), SITE(157793), t246355, uint32_t(4)); }); });
} else {
if (less(L3_101505, Value(0.85), 1)) {
{
(void)({ const Value t246356 = self; ({ const Value t246357[] = {Value(0.6), Value(0.0), listed({TX(1113), TX(1306), TX(1550)}), made(SHAPE(2344), {Value(0.35), Value(1.0)})}; invoke(t246356, NM(3706), SITE(157794), t246357, uint32_t(4)); }); });
(void)({ const Value t246358 = self; ({ const Value t246359[] = {Value(0.5), Value(0.0), TX(14115), made(SHAPE(2341), {Value(2.5)})}; invoke(t246358, NM(3706), SITE(157795), t246359, uint32_t(4)); }); });
}
} else {
if (less(L3_101505, Value(0.5), 1)) {
(void)({ const Value t246360 = self; ({ const Value t246361[] = {Value(0.25), Value(0.0), listed({TX(1306), TX(1550), TX(14115)}), made(SHAPE(2344), {Value(0.1), Value(1.2)})}; invoke(t246360, NM(3706), SITE(157796), t246361, uint32_t(4)); }); });
}
}
}
return undefined;
}
// drop 149836
Value w17370(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_101676 = c[0]; Value t247132 = c[1]; if (t247132.undef()) t247132 = Value(0.4); Value s2_101677 = t247132; 
(void)({ const double t247134 = ({ Value t247133 = get(v_101676, NM(534), SITE(158536)); Jmin(num(t247133), num(add(get(self, NM(153), SITE(158537)), s2_101677))); }); set(v_101676, NM(534), Value(t247134), SITE(158538)); t247134; });
(void)({ const Value t247139 = ({ Arr* t247135 = array(2); spread(t247135, ({ const Value t247137 = ({ const Value t247136 = get(self, NM(1102), SITE(158539)); truthy(t247136) ? t247136 : Value(array()); }); ({ const Value t247138[] = {Value(function(w17371, "", 1, {v_101676, self}, 2))}; invoke(t247137, NM(53), SITE(158540), t247138, uint32_t(1)); }); })); t247135->push(v_101676); Value{t247135}; }); set(self, NM(1102), t247139, SITE(158541)); t247139; });
(void)({ Value t247141; t247141 = ({ const Value t247142 = self; const Value t247143 = get(t247142, NM(1993), SITE(158542)); if (t247143.none()) goto L247140; ({ const Value t247144[] = {made(SHAPE(2356), {get(self, NM(153), SITE(158543)), get(v_101676, NM(50), SITE(158544)), s2_101677})}; call(t247143, t247142, t247144, uint32_t(1)); }); }); L247140: t247141; });
Value g_101678 = get(v_101676, NM(790), SITE(158545));
if (truthy(g_101678)) {
{
Value c2_101681 = get(self, NM(2070), SITE(158546)); Value a2_101682 = get(c2_101681, NM(3735), SITE(158547));
{ try {
(void)({ const Value t247146 = get(g_101678, NM(790), SITE(158548)); ({ const Value t247147[] = {a2_101682}; invoke(t247146, NM(3736), SITE(158549), t247147, uint32_t(1)); }); });
(void)({ const Value t247148 = get(g_101678, NM(790), SITE(158550)); ({ const Value t247149[] = {Value(0.0), a2_101682, Value((num(s2_101677) / 4.0))}; invoke(t247148, NM(3737), SITE(158551), t247149, uint32_t(3)); }); });
(void)({ const Value t247150 = get(v_101676, NM(993), SITE(158552)); ({ const Value t247151[] = {add(a2_101682, Value((num(s2_101677) * 1.2)))}; invoke(t247150, NM(1085), SITE(158553), t247151, uint32_t(1)); }); });
}
 catch (Thrown& t247145) { (void)t247145; 
} }
}
} else {
(void)({ const bool t247152 = true; set(v_101676, NM(2210), Value(t247152), SITE(158554)); t247152; });
}
Value i_101679 = ({ const Value t247153 = get(self, NM(1396), SITE(158555)); ({ const Value t247154[] = {v_101676}; invoke(t247153, NM(383), SITE(158556), t247154, uint32_t(1)); }); });
if (less(i_101679, Value(0.0), 3)) {
(void)({ const Value t247155 = get(self, NM(1396), SITE(158557)); ({ const Value t247156[] = {i_101679, Value(1.0)}; invoke(t247155, NM(344), SITE(158558), t247156, uint32_t(2)); }); });
}
return undefined;
}
// deal 149899
Value w17382(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_101708 = c[0]; 
if (truthy(({ const Value t247237 = ({ const bool t247234 = ((!truthy(({ const Value t247231 = self; invoke(t247231, NM(3739), SITE(158632), nullptr, uint32_t(0)); })) || !truthy(({ const Value t247232 = self; invoke(t247232, NM(151), SITE(158633), nullptr, uint32_t(0)); }))) || ({ Value t247233 = get(self, NM(2713), SITE(158634)); equal(t247233, Value(G.RUN5_4808)); })); t247234 ? Value(t247234) : get(self, NM(3741), SITE(158635)); }); truthy(t247237) ? t247237 : Value(less(({ const Value t247236 = add(({ const Value t247235 = get(self, NM(3742), SITE(158636)); truthy(t247235) ? t247235 : Value(0.0); }), dt_101708); set(self, NM(3742), t247236, SITE(158637)); t247236; }), Value(0.4), 0)); }))) {
return undefined;
}
(void)({ const double t247238 = 0.0; set(self, NM(3742), Value(t247238), SITE(158638)); t247238; });
Value need3_101709 = Value(object());
for (Walk t247239(G.HAND2_4819); t247239.next();) { Value g_101710 = t247239.now();
{
(void)({ const Value t247241 = add(({ const Value t247240 = element(need3_101709, g_101710); truthy(t247240) ? t247240 : Value(0.0); }), Value(1.0)); put(need3_101709, g_101710, t247241); t247241; });
if (((({ Value t247242 = get(self, NM(595), SITE(158639)); less(t247242, element(element(G.KIND12_4814, g_101710), 2.0), 0); }) || !truthy(element(get(self, NM(1543), SITE(158640)), g_101710))) || ({ Value t247244 = lengthOf(({ const Value t247243 = element(get(self, NM(681), SITE(158641)), g_101710); truthy(t247243) ? t247243 : Value(array()); }), SITE(158642)); less(t247244, element(need3_101709, g_101710), 3); }))) {
continue;
}
Value S37_101711 = get(self, NM(3689), SITE(158643)); double top3_101712 = (0.36 + (0.7 * num(get(self, NM(595), SITE(158644))))); Value L3_101713 = ({ const Value t247245 = element(get(self, NM(1543), SITE(158645)), g_101710); ({ const Value t247246[] = {Value(function(w17383, "", 1, {Value(top3_101712), g_101710, S37_101711, self}, 2))}; invoke(t247245, NM(53), SITE(158646), t247246, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_101713, SITE(158647)))) {
continue;
}
Value c2_101714 = element(L3_101713, double(i32(({ Value t247248 = ({ const Value t247247 = self; invoke(t247247, NM(1305), SITE(158648), nullptr, uint32_t(0)); }); (num(t247248) * num(lengthOf(L3_101713, SITE(158649)))); })) | i32(0.0)));
(void)({ const Value t247252 = ({ const Value t247250 = get(self, NM(681), SITE(158650)); const Value t247251 = g_101710; Value t247249 = element(t247250, t247251); if (!truthy(t247249)) { t247249 = Value(array()); put(t247250, t247251, t247249); } t247249; }); ({ const Value t247253[] = {get(c2_101714, NM(50), SITE(158651))}; invoke(t247252, NM(2), SITE(158652), t247253, uint32_t(1)); }); });
(void)({ const bool t247254 = true; set(self, NM(3741), Value(t247254), SITE(158653)); t247254; });
(void)({ const Value t247257 = ({ const Value t247255 = self; ({ const Value t247256[] = {get(c2_101714, NM(50), SITE(158654))}; invoke(t247255, NM(1244), SITE(158655), t247256, uint32_t(1)); }); }); ({ const Value t247258[] = {Value(function(w17384, "", 0, {self}, 2))}; invoke(t247257, NM(1255), SITE(158656), t247258, uint32_t(1)); }); });
return undefined;
}
}
return undefined;
}
// function 150292
Value w17534(const Call& c) { (void)c;     Value e_101932 = c[0]; 
return Value(({ double t248499 = ({ Value t248496 = ({ const Value t248494 = e_101932; ({ const Value t248495[] = {TX(233)}; invoke(t248494, NM(54), SITE(159448), t248495, uint32_t(1)); }); }); (num(t248496) * (equal(get(e_101932, NM(404), SITE(159449)), TX(2160)) ? 0.4 : 1.0)); }); (t248499 * num(({ const Value t248497 = e_101932; ({ const Value t248498[] = {Value((-4.0)), Value(1.0)}; invoke(t248497, NM(405), SITE(159450), t248498, uint32_t(2)); }); }))); }));
}
// function 150298
Value w17539(const Call& c) { Globals& G = *now_; (void)c;     Value e_101937 = c[0]; 
return Value(({ double t248543 = (({ double t248542 = (truthy(({ const Value t248540 = ({ const Value t248537 = e_101937; ({ const Value t248538[] = {TX(1934)}; invoke(t248537, NM(54), SITE(159466), t248538, uint32_t(1)); }); }); truthy(t248540) ? t248540 : ({ const Value t248539[] = {e_101937, TX(1986), TX(1987)}; call(G.at13_4830, undefined, t248539, uint32_t(3)); }); })) ? 1.0 : 0.0); (t248542 * num(({ const Value t248541[] = {e_101937, Value(3.0), Value(6.0)}; call(G.airy_4835, undefined, t248541, uint32_t(3)); }))); }) * 0.6); (t248543 * double(less(get(e_101937, NM(203), SITE(159467)), Value(2000.0), 0))); }));
}
// function 150353
Value w17590(const Call& c) { Globals& G = *now_; (void)c;     Value e_101988 = c[0]; 
return Value(({ Value t248922 = ({ const Value t248918[] = {e_101988}; call(G.big2_4839, undefined, t248918, uint32_t(1)); }); (num(t248922) * ({ double t248921 = ({ double t248920 = ({ double t248919 = (0.35 * num(get(e_101988, NM(352), SITE(159638)))); (t248919 + (0.9 * num(get(e_101988, NM(293), SITE(159639))))); }); (t248920 + (0.8 * num(get(e_101988, NM(3774), SITE(159640))))); }); (t248921 + (0.5 * num(get(e_101988, NM(3773), SITE(159641))))); })); }));
}
// function 150475
Value w17655(const Call& c) { (void)c;     Value e_102061 = c[0]; 
return Value((({ double t249228 = ({ Value t249225 = ({ const Value t249222 = e_102061; ({ const Value t249223[] = {TX(1934), TX(1882)}; invoke(t249222, NM(54), SITE(159774), t249223, uint32_t(2)); }); }); (num(t249225) * num(({ Value t249224 = get(e_102061, NM(352), SITE(159775)); add(t249224, get(e_102061, NM(3774), SITE(159776))); }))); }); (t249228 * num(({ const Value t249226 = e_102061; ({ const Value t249227[] = {Value(120.0), Value(235.0)}; invoke(t249226, NM(422), SITE(159777), t249227, uint32_t(2)); }); }))); }) * 0.4));
}
// function 150500
Value w17679(const Call& c) { (void)c;     Value e_102085 = c[0]; 
return Value((({ double t249422 = ({ Value t249419 = ({ const Value t249415 = e_102085; ({ const Value t249416[] = {TX(1912)}; invoke(t249415, NM(54), SITE(159881), t249416, uint32_t(1)); }); }); (num(t249419) * num(({ const Value t249417 = e_102085; ({ const Value t249418[] = {Value((-3.0)), Value(2.0)}; invoke(t249417, NM(405), SITE(159882), t249418, uint32_t(2)); }); }))); }); (t249422 * num(add(Value(0.25), ({ const Value t249420 = e_102085; ({ const Value t249421[] = {Value(55.0), Value(210.0)}; invoke(t249420, NM(422), SITE(159883), t249421, uint32_t(2)); }); })))); }) * 1.6));
}
// air 152468
Value w17988(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(({ Value t253139; t253139 = ({ const Value t253140 = get(self, NM(75), SITE(163163)); if (t253140.none()) goto L253138; lengthOf(t253140, SITE(163164)); }); L253138: t253139; }))) {
return null;
}
double t_103026 = ({ Value t253143 = ({ Value t253142 = ({ const Value t253141 = self; invoke(t253141, NM(2077), SITE(163165), nullptr, uint32_t(0)); }); add(t253142, get(self, NM(137), SITE(163166))); }); Jmod(num(t253143), num(get(self, NM(300), SITE(163167)))); }); Value q2_103027 = ({ const Value t253144 = get(self, NM(75), SITE(163168)); ({ const Value t253145[] = {Value(function(w17989, "", 1, {Value(t_103026)}, 2))}; invoke(t253144, NM(1776), SITE(163169), t253145, uint32_t(1)); }); });
return made(SHAPE(2424), {q2_103027, Value(({ double t253146 = (t_103026 - num(get(q2_103027, NM(54), SITE(163170)))); (t253146 - G.GAP3_4879); }))});
}
// now 152695
Value w18016(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(({ Value t253427; t253427 = ({ const Value t253428 = get(self, NM(794), SITE(163450)); if (t253428.none()) goto L253426; get(t253428, NM(125), SITE(163451)); }); L253426: t253427; })) ? ({ Obj* t253425 = object(1); { const Name k_ = nameOf(get(get(self, NM(794), SITE(163445)), NM(50), SITE(163446))); t253425->put(k_, get(get(self, NM(794), SITE(163447)), NM(561), SITE(163448))); } Value{t253425}; }) : get(self, NM(188), SITE(163449)));
}
// function 152754
Value w18031(const Call& c) { (void)c;   const Value files_103162 = c.fn->held_()[0]; const Value n3_103169 = c.fn->held_()[1];  Value e_103170 = c[0]; 
return ({ const Value t253603 = global(NM(2352), SITE(163563)); ({ const Value t253604[] = {TX(14255), element(files_103162, n3_103169), e_103170}; invoke(t253603, NM(32), SITE(163564), t253604, uint32_t(3)); }); });
}
// function 156002
Value w18378(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* go4_104832 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* at15_104829 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_104836 = c[0]; 
if (truthy(({ const Value t258315 = go4_104832->v; !truthy(t258315) ? t258315 : Value(({ Value t258314 = get(e_104836, NM(2425), SITE(167779)); equal(t258314, get(go4_104832->v, NM(50), SITE(167780))); })); }))) {
{
double y_104838 = ({ Value t258316 = get(e_104836, NM(2421), SITE(167781)); (num(t258316) - num(get(go4_104832->v, NM(8), SITE(167782)))); });
double X_104839 = ({ Value t258317 = get(e_104836, NM(2420), SITE(167783)); (num(t258317) - num(get(go4_104832->v, NM(7), SITE(167784)))); });
if (truthy(get(self, NM(1760), SITE(167785)))) {
{
if (((std::fabs(X_104839) > 24.0) && (std::fabs(X_104839) > (1.4 * std::fabs(y_104838))))) {
{
(void)({ const Value t258318 = self; ({ const Value t258319[] = {Value(Jsign(X_104839))}; invoke(t258318, NM(2453), SITE(167786), t258319, uint32_t(1)); }); });
(void)(go4_104832->v = null);
}
}
}
} else {
if (((std::fabs(y_104838) > 24.0) && (std::fabs(y_104838) > (1.4 * std::fabs(X_104839))))) {
{
(void)({ const Value t258320 = self; ({ const Value t258321[] = {Value(Jsign(y_104838))}; invoke(t258320, NM(2453), SITE(167787), t258321, uint32_t(1)); }); });
(void)(go4_104832->v = null);
}
}
}
return undefined;
}
}
if ((!truthy(at15_104829->v) || ({ Value t258322 = get(e_104836, NM(2425), SITE(167788)); !equal(t258322, get(at15_104829->v, NM(50), SITE(167789))); }))) {
return undefined;
}
double d_104837 = ({ Value t258323 = get(e_104836, NM(2420), SITE(167790)); (num(t258323) - num(get(at15_104829->v, NM(7), SITE(167791)))); });
if ((std::fabs(d_104837) > 6.0)) {
(void)({ const bool t258324 = true; set(at15_104829->v, NM(1785), Value(t258324), SITE(167792)); t258324; });
}
if (truthy(get(at15_104829->v, NM(1785), SITE(167793)))) {
(void)({ const Value t258328 = ({ const Value t258325[] = {Value(({ Value t258327 = get(at15_104829->v, NM(131), SITE(167794)); (num(t258327) - (d_104837 / num(({ const Value t258326 = get(self, NM(3910), SITE(167795)); truthy(t258326) ? t258326 : Value(20.0); })))); })), Value((-34.0)), Value(34.0)}; call(G.clamp27_4975, undefined, t258325, uint32_t(3)); }); set(self, NM(3908), t258328, SITE(167796)); t258328; });
}
return undefined;
}
// drink 156162
Value w18404(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_104880 = c[0]; Value dt_104881 = c[1]; Value i_104882 = c[2]; 
double v_104883 = ({ const double t258469 = std::fabs(num(({ const Value t258468 = get(t_104880, NM(1442), SITE(167961)); !t258468.none() ? t258468 : Value((num(get(t_104880, NM(1907), SITE(167962))) / 3.6)); }))); truthy(t258469) ? t258469 : 0.0; }); Value f3_104884 = get(t_104880, NM(3913), SITE(167963));
if (!truthy(({ const Value t258470 = global(NM(597), SITE(167964)); ({ const Value t258471[] = {f3_104884}; invoke(t258470, NM(1258), SITE(167965), t258471, uint32_t(1)); }); }))) {
return undefined;
}
Value q2_104885 = get(self, NM(3914), SITE(167966));
if ((!truthy(q2_104885) || !equal(get(q2_104885, NM(141), SITE(167967)), i_104882))) {
(void)(q2_104885 = ({ const Value t258472 = made(SHAPE(2493), {i_104882, f3_104884, Value(v_104883), f3_104884, Value(v_104883), Value(0.0), Value(false), TX(2), Value(false), Value(9.0), f3_104884, get(t_104880, NM(153), SITE(167968)), f3_104884}); set(self, NM(3914), t258472, SITE(167969)); t258472; }));
}
bool on13_104886 = less(get(t_104880, NM(2391), SITE(167970)), Value(0.0), 1); bool way3_104887 = (truthy(get(q2_104885, NM(111), SITE(167971))) ? ((v_104883 * 3.6) > 6.0) : ((v_104883 * 3.6) > 12.0)); double gone2_104888 = ({ Value t258473 = get(t_104880, NM(153), SITE(167972)); (num(t258473) - num(get(q2_104885, NM(54), SITE(167973)))); });
if (!((gone2_104888 >= 0.0) && (gone2_104888 < 1.0))) {
{
(void)({ Value t258475 = q2_104885; ({ const Value t258474 = get(t_104880, NM(153), SITE(167974)); set(t258475, NM(54), t258474, SITE(167975)); t258474; }); });
(void)({ Value t258478 = q2_104885; ({ const Value t258477 = ({ const Value t258476 = f3_104884; set(q2_104885, NM(577), t258476, SITE(167976)); t258476; }); set(t258478, NM(202), t258477, SITE(167977)); t258477; }); });
}
} else {
if ((gone2_104888 > 0.04)) {
{
(void)({ Value t258480 = q2_104885; ({ const double t258479 = Jmax(0.0, num(add(f3_104884, Value((((num(f3_104884) - num(get(q2_104885, NM(202), SITE(167978)))) / gone2_104888) * 5.0))))); set(t258480, NM(577), Value(t258479), SITE(167979)); t258479; }); });
(void)({ Value t258482 = q2_104885; ({ const Value t258481 = get(t_104880, NM(153), SITE(167980)); set(t258482, NM(54), t258481, SITE(167981)); t258481; }); });
(void)({ const Value t258483 = f3_104884; set(q2_104885, NM(202), t258483, SITE(167982)); t258483; });
}
}
}
if (truthy(({ const Value t258485 = ({ const bool t258484 = !way3_104887; !t258484 ? Value(t258484) : get(q2_104885, NM(111), SITE(167983)); }); truthy(t258485) ? t258485 : Value((on13_104886 && !truthy(get(q2_104885, NM(132), SITE(167984))))); }))) {
{
(void)({ const double t258486 = 0.0; set(q2_104885, NM(2373), Value(t258486), SITE(167985)); t258486; });
(void)({ const double t258487 = 1.0; set(q2_104885, NM(526), Value(t258487), SITE(167986)); t258487; });
}
}
(void)({ const bool t258488 = on13_104886; set(q2_104885, NM(132), Value(t258488), SITE(167987)); t258488; });
(void)({ const Value t258489 = q2_104885; const Value t258491 = get(t258489, NM(2373), SITE(167988)); const Value t258492 = add(t258491, dt_104881); set(t258489, NM(2373), t258492, SITE(167989)); t258492; });
Value l_104889 = (way3_104887 ? f3_104884 : get(q2_104885, NM(577), SITE(167990))); double k_104890 = (1.0 - std::exp(({ double t258493 = (-num(dt_104881)); (t258493 / (way3_104887 ? 3.2 : (less(get(q2_104885, NM(2373), SITE(167991)), Value(1.0), 0) ? 0.15 : 0.5))); })));
(void)({ const Value t258494 = q2_104885; const Value t258496 = get(t258494, NM(204), SITE(167992)); const Value t258497 = add(t258496, Value(((num(l_104889) - num(get(q2_104885, NM(204), SITE(167993)))) * k_104890))); set(t258494, NM(204), t258497, SITE(167994)); t258497; });
(void)({ const Value t258498 = q2_104885; const Value t258500 = get(t258498, NM(188), SITE(167995)); const Value t258501 = add(t258500, Value(((v_104883 - num(get(q2_104885, NM(188), SITE(167996)))) * k_104890))); set(t258498, NM(188), t258501, SITE(167997)); t258501; });
(void)({ const Value t258502 = q2_104885; const Value t258504 = get(t258502, NM(265), SITE(167998)); const Value t258505 = add(t258504, Value((({ Value t258506 = get(q2_104885, NM(204), SITE(167999)); (num(t258506) - num(get(q2_104885, NM(265), SITE(168000)))); }) * k_104890))); set(t258502, NM(265), t258505, SITE(168001)); t258505; });
(void)({ const Value t258507 = q2_104885; const Value t258509 = get(t258507, NM(4), SITE(168002)); const Value t258510 = add(t258509, Value((({ Value t258511 = get(q2_104885, NM(188), SITE(168003)); (num(t258511) - num(get(q2_104885, NM(4), SITE(168004)))); }) * k_104890))); set(t258507, NM(4), t258510, SITE(168005)); t258510; });
if (!equal(Value(way3_104887), get(q2_104885, NM(111), SITE(168006)))) {
{
(void)({ const bool t258512 = way3_104887; set(q2_104885, NM(111), Value(t258512), SITE(168007)); t258512; });
if (way3_104887) {
(void)({ const double t258513 = 0.0; set(q2_104885, NM(526), Value(t258513), SITE(168008)); t258513; });
}
}
}
if ((({ const Value t258514 = q2_104885; const Value t258516 = get(t258514, NM(526), SITE(168009)); const double t258517 = (num(t258516) - num(dt_104881)); set(t258514, NM(526), Value(t258517), SITE(168010)); t258517; }) > 0.0)) {
return undefined;
}
(void)({ const double t258518 = 1.0; set(q2_104885, NM(526), Value(t258518), SITE(168011)); t258518; });
(void)({ Value t258525 = q2_104885; ({ const Value t258524 = (way3_104887 ? ({ const Value t258519 = G.U_21; ({ const Value t258520[] = {Value(Jmin(999.0, (less(get(q2_104885, NM(265), SITE(168014)), Value(0.02), 0) ? 0.0 : (({ Value t258521 = get(q2_104885, NM(265), SITE(168012)); (num(t258521) / Jmax(1.5, (num(get(q2_104885, NM(4), SITE(168013))) * 3.6))); }) * 100.0))))}; invoke(t258519, NM(468), SITE(168015), t258520, uint32_t(1)); }); }) : (less(get(t_104880, NM(2391), SITE(168018)), Value(0.0), 1) ? glue({({ const Value t258522 = G.U_21; ({ const Value t258523[] = {TX(5062), get(q2_104885, NM(265), SITE(168016)), Value(1.0)}; invoke(t258522, NM(78), SITE(168017), t258523, uint32_t(3)); }); }), TX(14353)}) : TX(2))); set(t258525, NM(39), t258524, SITE(168019)); t258524; }); });
return undefined;
}
// function 156573
Value w18437(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q3_105141 = c[0]; 
return (equal(Value(kindOf(q3_105141)), TX(125)) ? ({ const Value t259756[] = {get(self, NM(293), SITE(169652))}; call(q3_105141, undefined, t259756, uint32_t(1)); }) : q3_105141);
}
// function 156575
Value w18440(const Call& c) { (void)c;   const double lies4_105139 = num(c.fn->held_()[0]);  Value v_105144 = c[0]; Value i2_105145 = c[1]; 
return add(v_105144, Value(((num(element(listed({Value(222.0), Value(229.0), Value(236.0)}), i2_105145)) - num(v_105144)) * lies4_105139)));
}
// constructor 157078
Value w18495(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value bytes_105323 = c[0]; 
Value b_105324 = ({ const Value t260032 = (instanceOf(bytes_105323, global(NM(1174), SITE(169852))) ? bytes_105323 : ({ const Value t260031[] = {bytes_105323}; construct(global(NM(1174), SITE(169851)), t260031, uint32_t(1)); })); set(self, NM(127), t260032, SITE(169853)); t260032; }); Value Q6_105326 = Value(array()); Value dc_105327 = Value(array()); Value ac_105328 = Value(array());
(void)({ const double t260034 = ({ const double t260033 = 0.0; set(self, NM(203), Value(t260033), SITE(169854)); t260033; }); set(self, NM(4), Value(t260034), SITE(169855)); t260034; });
(void)({ const Value t260035 = Value(array()); set(self, NM(1849), t260035, SITE(169856)); t260035; });
(void)({ const double t260036 = 0.0; set(self, NM(1417), Value(t260036), SITE(169857)); t260036; });
(void)({ const double t260037 = 0.0; set(self, NM(49), Value(t260037), SITE(169858)); t260037; });
double p_105329 = 2.0; bool there2_105330 = false;
if (!(f18496(0.0, b_105324) == 65496.0)) {
throw Thrown{({ const Value t260038[] = {TX(14437)}; construct(global(NM(1528), SITE(169859)), t260038, uint32_t(1)); })};
}
while (!there2_105330) {
{
if ((({ double t260039 = (p_105329 + 4.0); less(Value(t260039), lengthOf(b_105324, SITE(169860)), 1); }) || !equal(element(b_105324, p_105329), Value(255.0)))) {
throw Thrown{({ const Value t260040[] = {TX(14438)}; construct(global(NM(1528), SITE(169861)), t260040, uint32_t(1)); })};
}
Value m3_105335 = element(b_105324, (p_105329 + 1.0)); double end_105336 = ({ double t260041 = (p_105329 + 2.0); (t260041 + f18496((p_105329 + 2.0), b_105324)); });
Box* i_105337 = box(Value((p_105329 + 4.0)));
if (equal(m3_105335, Value(219.0))) {
while (less(i_105337->v, Value(end_105336), 0)) {
{
double wide4_105338 = double(i32(num(element(b_105324, i_105337->v))) >> (u32(4.0) & 31)); double id_105339 = double(i32(num(element(b_105324, i_105337->v))) & i32(15.0)); Value t_105340 = ({ const Value t260042[] = {Value(64.0)}; construct(global(NM(540), SITE(169862)), t260042, uint32_t(1)); });
(i_105337->v = Value((num(i_105337->v) + 1.0)));
{ double k_105341 = 0.0;
for (; (k_105341 < 64.0); (k_105341 = (k_105341 + 1.0))) {
{
Value z_105342 = ({ Value t260044 = G.ZIG_4983; element(t260044, k_105341); }); Value v_105343 = (truthy(wide4_105338) ? Value(f18496(num(i_105337->v), b_105324)) : element(b_105324, i_105337->v));
(void)(i_105337->v = add(i_105337->v, Value((truthy(wide4_105338) ? 2.0 : 1.0))));
(void)({ const double t260048 = (({ double t260047 = (num(v_105343) * num(({ Value t260045 = G.AAN_4984; element(t260045, double(i32(num(z_105342)) >> (u32(3.0) & 31))); }))); (t260047 * num(({ Value t260046 = G.AAN_4984; element(t260046, double(i32(num(z_105342)) & i32(7.0))); }))); }) / 8.0); put(t_105340, z_105342, Value(t260048)); t260048; });
}
} }
(void)({ const Value t260049 = t_105340; put(Q6_105326, Value(id_105339), t260049); t260049; });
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
(void)({ const Value t260051 = counts_105346; ({ const Value t260052[] = {element(b_105324, i_105337->v)}; invoke(t260051, NM(2), SITE(169863), t260052, uint32_t(1)); }); });
(void)(n3_105348 = ({ Value t260053 = n3_105348; add(t260053, element(b_105324, i_105337->v)); }));
(i_105337->v = Value((num(i_105337->v) + 1.0)));
}
} }
{ double k_105350 = 0.0;
for (; ({ double t260055 = k_105350; less(Value(t260055), n3_105348, 0); }); (k_105350 = (k_105350 + 1.0))) {
{
(void)({ const Value t260056 = vals_105347; ({ const Value t260057[] = {element(b_105324, i_105337->v)}; invoke(t260056, NM(2), SITE(169864), t260057, uint32_t(1)); }); });
(i_105337->v = Value((num(i_105337->v) + 1.0)));
}
} }
(void)({ const Value t260058 = f5157(counts_105346, vals_105347); put((truthy(kind3_105344) ? ac_105328 : dc_105327), Value(id_105345), t260058); t260058; });
}
}
} else {
if ((equal(m3_105335, Value(192.0)) || equal(m3_105335, Value(193.0)))) {
{
(void)({ const double t260059 = f18496(num(add(i_105337->v, Value(1.0))), b_105324); set(self, NM(203), Value(t260059), SITE(169865)); t260059; });
(void)({ const double t260060 = f18496(num(add(i_105337->v, Value(3.0))), b_105324); set(self, NM(4), Value(t260060), SITE(169866)); t260060; });
{ double k_105351 = 0.0;
for (; ({ double t260062 = k_105351; less(Value(t260062), element(b_105324, add(i_105337->v, Value(5.0))), 0); }); (k_105351 = (k_105351 + 1.0))) {
{
double a2_105352 = num(({ Value t260063 = add(i_105337->v, Value(6.0)); add(t260063, Value((k_105351 * 3.0))); }));
(void)({ const Value t260064 = get(self, NM(1849), SITE(169867)); ({ const Value t260065[] = {made(SHAPE(2515), {element(b_105324, a2_105352), Value(double(i32(num(element(b_105324, (a2_105352 + 1.0)))) >> (u32(4.0) & 31))), Value(double(i32(num(element(b_105324, (a2_105352 + 1.0)))) & i32(15.0))), element(Q6_105326, element(b_105324, (a2_105352 + 2.0))), null, null, Value(0.0), Value(0.0), null})}; invoke(t260064, NM(2), SITE(169868), t260065, uint32_t(1)); }); });
}
} }
}
} else {
if (equal(m3_105335, Value(221.0))) {
{
if (truthy(f18496(num(i_105337->v), b_105324))) {
throw Thrown{({ const Value t260066[] = {TX(14439)}; construct(global(NM(1528), SITE(169869)), t260066, uint32_t(1)); })};
}
}
} else {
if (equal(m3_105335, Value(218.0))) {
{
{ Box* k_105353 = box(Value(0.0));
for (bool t260067 = false;; t260067 = true) { if (t260067) { k_105353 = box(k_105353->v); (k_105353->v = Value((num(k_105353->v) + 1.0)));
 } if (!({ Value t260068 = k_105353->v; less(t260068, element(b_105324, i_105337->v), 0); })) break;
{
Value c3_105354 = ({ const Value t260069 = get(self, NM(1849), SITE(169870)); ({ const Value t260070[] = {Value(function(w18497, "", 1, {b_105324, Value(reinterpret_cast<uint64_t>(i_105337), 0), Value(reinterpret_cast<uint64_t>(k_105353), 0)}, 2))}; invoke(t260069, NM(381), SITE(169871), t260070, uint32_t(1)); }); }); Value t_105355 = element(b_105324, ({ Value t260071 = add(i_105337->v, Value(2.0)); add(t260071, Value((num(k_105353->v) * 2.0))); }));
(void)({ const Value t260072 = element(dc_105327, double(i32(num(t_105355)) >> (u32(4.0) & 31))); set(c3_105354, NM(3957), t260072, SITE(169872)); t260072; });
(void)({ const Value t260073 = element(ac_105328, double(i32(num(t_105355)) & i32(15.0))); set(c3_105354, NM(2946), t260073, SITE(169873)); t260073; });
}
} }
(void)(there2_105330 = true);
}
} else {
if ((less(m3_105335, Value(193.0), 1) && less(m3_105335, Value(208.0), 0))) {
throw Thrown{({ const Value t260074[] = {TX(14440)}; construct(global(NM(1528), SITE(169874)), t260074, uint32_t(1)); })};
}
}
}
}
}
}
(void)(p_105329 = end_105336);
}
}
(void)({ const double t260075 = p_105329; set(self, NM(254), Value(t260075), SITE(169875)); t260075; });
(void)({ const double t260076 = 0.0; set(self, NM(3031), Value(t260076), SITE(169876)); t260076; });
(void)({ const double t260077 = 0.0; set(self, NM(146), Value(t260077), SITE(169877)); t260077; });
Value c2_105331 = get(self, NM(1849), SITE(169878)); double H6_105332 = num(({ const Value t260082 = ({ const Value t260078 = global(NM(14), SITE(169879)); ({ Arr* t260079 = array(1); spread(t260079, ({ const Value t260080 = c2_105331; ({ const Value t260081[] = {Value(function(w18498, "", 1, {}, 2))}; invoke(t260080, NM(16), SITE(169880), t260081, uint32_t(1)); }); })); const Value t260079r = invoke(t260078, NM(251), SITE(169881), t260079->a, uint32_t(t260079->n)); keep(t260079); t260079r; }); }); set(self, NM(221), t260082, SITE(169882)); t260082; })); double V5_105333 = num(({ const Value t260087 = ({ const Value t260083 = global(NM(14), SITE(169883)); ({ Arr* t260084 = array(1); spread(t260084, ({ const Value t260085 = c2_105331; ({ const Value t260086[] = {Value(function(w18499, "", 1, {}, 2))}; invoke(t260085, NM(16), SITE(169884), t260086, uint32_t(1)); }); })); const Value t260084r = invoke(t260083, NM(251), SITE(169885), t260084->a, uint32_t(t260084->n)); keep(t260084); t260084r; }); }); set(self, NM(561), t260087, SITE(169886)); t260087; }));
if (((!truthy(get(self, NM(4), SITE(169887))) || !truthy(get(self, NM(203), SITE(169888)))) || (!equal(lengthOf(c2_105331, SITE(169889)), Value(3.0)) && !equal(lengthOf(c2_105331, SITE(169890)), Value(1.0))))) {
throw Thrown{({ const Value t260088[] = {TX(14441)}; construct(global(NM(1528), SITE(169891)), t260088, uint32_t(1)); })};
}
(void)({ const double t260089 = std::ceil((num(get(self, NM(4), SITE(169892))) / (8.0 * H6_105332))); set(self, NM(147), Value(t260089), SITE(169893)); t260089; });
(void)({ const double t260090 = std::ceil((num(get(self, NM(203), SITE(169894))) / (8.0 * V5_105333))); set(self, NM(919), Value(t260090), SITE(169895)); t260090; });
for (Walk t260091(c2_105331); t260091.next();) { Value q2_105359 = t260091.now();
{
(void)({ const double t260093 = (({ Value t260092 = get(self, NM(147), SITE(169896)); (num(t260092) * num(get(q2_105359, NM(203), SITE(169897)))); }) * 8.0); set(q2_105359, NM(1139), Value(t260093), SITE(169898)); t260093; });
(void)({ const Value t260097 = ({ const Value t260094[] = {Value((({ double t260096 = ({ Value t260095 = get(q2_105359, NM(1139), SITE(169899)); (num(t260095) * num(get(self, NM(919), SITE(169900)))); }); (t260096 * num(get(q2_105359, NM(188), SITE(169901)))); }) * 8.0))}; construct(global(NM(1174), SITE(169902)), t260094, uint32_t(1)); }); set(q2_105359, NM(1881), t260097, SITE(169903)); t260097; });
}
}
(void)({ const Value t260100 = ({ const Value t260098[] = {Value((({ Value t260099 = get(self, NM(4), SITE(169904)); (num(t260099) * num(get(self, NM(203), SITE(169905)))); }) * 4.0))}; construct(global(NM(591), SITE(169906)), t260098, uint32_t(1)); }); set(self, NM(587), t260100, SITE(169907)); t260100; });
(void)({ const Value t260102 = ({ const Value t260101[] = {Value(64.0)}; construct(global(NM(540), SITE(169908)), t260101, uint32_t(1)); }); set(self, NM(1082), t260102, SITE(169909)); t260102; });
(void)({ const Value t260104 = ({ const Value t260103[] = {get(self, NM(4), SITE(169910))}; construct(global(NM(1325), SITE(169911)), t260103, uint32_t(1)); }); set(self, NM(1211), t260104, SITE(169912)); t260104; });
(void)({ const Value t260106 = ({ const Value t260105[] = {get(self, NM(4), SITE(169913))}; construct(global(NM(1325), SITE(169914)), t260105, uint32_t(1)); }); set(self, NM(1675), t260106, SITE(169915)); t260106; });
return self;
}
// more 157150
Value w18500(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_105360 = get(self, NM(127), SITE(169919));
while (less(get(self, NM(146), SITE(169920)), Value(16.0), 2)) {
{
Value v_105361 = (({ Value t260110 = get(self, NM(254), SITE(169922)); less(t260110, lengthOf(b_105360, SITE(169923)), 0); }) ? element(b_105360, get(self, NM(254), SITE(169921))) : Value(0.0));
if (equal(v_105361, Value(255.0))) {
{
if (equal(element(b_105360, add(get(self, NM(254), SITE(169924)), Value(1.0))), Value(0.0))) {
(void)({ const Value t260111 = self; const Value t260113 = get(t260111, NM(254), SITE(169925)); const Value t260114 = add(t260113, Value(2.0)); set(t260111, NM(254), t260114, SITE(169926)); t260114; });
} else {
(void)(v_105361 = Value(0.0));
}
}
} else {
({ const Value t260115 = self; const Value t260117 = get(t260115, NM(254), SITE(169927)); const double t260118 = (num(t260117) + 1.0); set(t260115, NM(254), Value(t260118), SITE(169928)); t260118; });
}
(void)({ const double t260120 = double(i32(({ double t260119 = double(int32_t(u32(num(get(self, NM(3031), SITE(169929)))) << (u32(8.0) & 31))); double(i32(t260119) | i32(num(v_105361))); })) & i32(16777215.0)); set(self, NM(3031), Value(t260120), SITE(169930)); t260120; });
(void)({ const Value t260121 = self; const Value t260123 = get(t260121, NM(146), SITE(169931)); const Value t260124 = add(t260123, Value(8.0)); set(t260121, NM(146), t260124, SITE(169932)); t260124; });
}
}
return undefined;
}
// function 157422
Value w18540(const Call& c) { (void)c;   const Value on13_105512 = c.fn->held_()[0]; const Value a2_105511 = c.fn->held_()[1];  Value p_105514 = c[0]; Value i_105515 = c[1]; 
Value s2_105516 = ({ const Value t260445[] = {i_105515}; call(on13_105512, undefined, t260445, uint32_t(1)); });
if (equal(get(p_105514, NM(1093), SITE(170187)), s2_105516)) {
(void)({ const bool t260446 = !truthy(s2_105516); set(p_105514, NM(1093), Value(t260446), SITE(170188)); t260446; });
}
if (!truthy(s2_105516)) {
return undefined;
}
Value t_105517 = ((std::fabs((num(i_105515) - num(a2_105511))) < 0.0001) ? TX(237) : glue({TX(13977), ({ const Value t260447 = Value(((num(i_105515) - num(a2_105511)) * 100.0)); ({ const Value t260448[] = {Value(3.0)}; invoke(t260447, NM(195), SITE(170189), t260448, uint32_t(1)); }); }), TX(14488)}));
if (!equal(get(get(p_105514, NM(80), SITE(170190)), NM(153), SITE(170191)), t_105517)) {
{
(void)({ const Value t260449 = t_105517; set(get(p_105514, NM(80), SITE(170192)), NM(153), t260449, SITE(170193)); t260449; });
(void)({ const Value t260450 = t_105517; set(get(p_105514, NM(22), SITE(170194)), NM(1536), t260450, SITE(170195)); t260450; });
}
}
return undefined;
}
// test 158136
Value w18609(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t261273 = Value(array()); set(self, NM(1900), t261273, SITE(170937)); t261273; });
(void)({ const Value t261274 = self; ({ const Value t261275[] = {Value(350.0), Value(0.8), Value(0.0)}; invoke(t261274, NM(1002), SITE(170938), t261275, uint32_t(3)); }); });
(void)({ const Value t261276 = self; ({ const Value t261277[] = {Value(350.0), Value(0.0), Value(0.8), Value(550.0)}; invoke(t261276, NM(1002), SITE(170939), t261277, uint32_t(4)); }); });
(void)({ const Value t261278 = self; ({ const Value t261279[] = {Value(80.0), Value(0.9), Value(0.5), Value(1100.0)}; invoke(t261278, NM(1002), SITE(170940), t261279, uint32_t(4)); }); });
(void)({ const Value t261280 = self; ({ const Value t261281[] = {Value(80.0), Value(0.9), Value(0.5), Value(1400.0)}; invoke(t261280, NM(1002), SITE(170941), t261281, uint32_t(4)); }); });
{ double i_105800 = 0.0;
for (; (i_105800 < 9.0); (i_105800 = (i_105800 + 1.0))) {
(void)({ const Value t261283 = self; ({ const Value t261284[] = {Value(45.0), Value(0.15), Value(0.7), Value((1750.0 + (i_105800 * 75.0)))}; invoke(t261283, NM(1002), SITE(170942), t261284, uint32_t(4)); }); });
} }
return undefined;
}
// lines 158914
Value w18647(const Call& c) { Globals& G = *now_; (void)c;     Value x_105874 = c[0]; 
return ({ Arr* t261423 = array(6); t261423->push(listed({TX(2), TX(14634)})); t261423->push(listed({TX(2), TX(14635)})); t261423->push(listed({TX(327), TX(14636)})); t261423->push(listed({TX(2528), TX(14637), TX(194)})); spread(t261423, (truthy(get(x_105874, NM(2085), SITE(171074))) ? listed({listed({TX(2), glue({TX(14638), ({ const Value t261424[] = {get(x_105874, NM(2085), SITE(171072))}; call(G.sec4_5032, undefined, t261424, uint32_t(1)); }), TX(2873)})}), listed({TX(2528), TX(14639), TX(194)}), listed({TX(2), glue({({ const Value t261425[] = {add(get(x_105874, NM(2085), SITE(171073)), Value(0.04))}; call(G.sec4_5032, undefined, t261425, uint32_t(1)); }), TX(14640)})})}) : listed({listed({TX(2), TX(14641)}), listed({TX(2528), TX(14642), TX(194)}), listed({TX(2), TX(14643)})}))); t261423->push(listed({TX(2528), TX(14644), TX(194)})); Value{t261423}; });
}
// lines 159634
Value w18858(const Call& c) { (void)c;     Value x_106082 = c[0]; 
return listed({listed({TX(2), TX(15503)}), listed({TX(2528), TX(15504), TX(15328)}), listed({TX(2528), TX(15505), TX(15328)}), listed({TX(2), TX(15506)})});
}
// function 159711
Value w18882(const Call& c) { (void)c;     Value x_106093 = c[0]; 
return get(get(x_106093, NM(202), SITE(171365)), NM(2064), SITE(171366));
}
// him 160193
Value w18953(const Call& c) { (void)c;     Value r_106211 = c[0]; 
return (equal(get(r_106211, NM(4003), SITE(171477)), TX(329)) ? TX(15559) : TX(15560));
}
// total 160429
Value w19016(const Call& c) { Globals& G = *now_; (void)c;     Value l_106342 = c[0]; 
return ({ const Value t261953[] = {({ const Value t261959 = ({ const Value t261957 = ({ const Value t261955 = ({ Arr* t261954 = array(1); spread(t261954, l_106342); Value{t261954}; }); ({ const Value t261956[] = {Value(function(w19017, "", 1, {}, 2))}; invoke(t261955, NM(53), SITE(171643), t261956, uint32_t(1)); }); }); ({ const Value t261958[] = {Value(function(w19018, "", 2, {}, 2))}; invoke(t261957, NM(68), SITE(171644), t261958, uint32_t(1)); }); }); ({ const Value t261960[] = {Value(0.0), Value(8.0)}; invoke(t261959, NM(232), SITE(171645), t261960, uint32_t(2)); }); })}; call(G.sum3_5058, undefined, t261953, uint32_t(1)); });
}
// function 160736
Value w19069(const Call& c) { (void)c;     Value q2_106417 = c[0]; 
return Value(equal(get(q2_106417, NM(164), SITE(171756)), TX(1615)));
}
// function 160853
Value w19087(const Call& c) { (void)c;     Value c3_106452 = c[0]; 
return Value(f5343(c3_106452, undefined, undefined));
}
// ok 160930
Value w19167(const Call& c) { (void)c;      
return Value(true);
}
// mixture 161386
Value w19222(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106670 = c[0]; Value id_106671 = c[1]; Value k_106672 = c[2]; Value who3_106673 = c[3]; 
(void)({ const Value t262869[] = {s2_106670}; call(G.free2_5247, undefined, t262869, uint32_t(1)); });
Value c2_106674 = ({ const Value t262870[] = {s2_106670, id_106671}; call(G.own8_5174, undefined, t262870, uint32_t(2)); }); Value q2_106675 = ({ const Value t262871[] = {s2_106670, c2_106674, who3_106673}; call(G.mixJob_5254, undefined, t262871, uint32_t(3)); });
(void)({ const Value t262872[] = {Value(!truthy(({ Value t262874; t262874 = ({ const Value t262875 = c2_106674; if (t262875.none()) goto L262873; get(t262875, NM(2009), SITE(172314)); }); L262873: t262874; }))), TX(15730)}; call(G.need2_5246, undefined, t262872, uint32_t(2)); });
(void)({ const Value t262876[] = {({ const Value t262887 = ({ const Value t262881 = ({ const Value t262878 = c2_106674; !truthy(t262878) ? t262878 : ({ const Value t262877[] = {s2_106670, c2_106674}; call(G.ready6_5171, undefined, t262877, uint32_t(2)); }); }); !truthy(t262881) ? t262881 : ({ const Value t262879 = listed({TX(14793), TX(14127)}); ({ const Value t262880[] = {k_106672}; invoke(t262879, NM(306), SITE(172315), t262880, uint32_t(1)); }); }); }); !truthy(t262887) ? t262887 : Value(!truthy(({ const Value t262886 = ({ const bool t262885 = equal(({ Value t262883; t262883 = ({ const Value t262884 = get(c2_106674, NM(750), SITE(172316)); if (t262884.none()) goto L262882; get(t262884, NM(164), SITE(172317)); }); L262882: t262883; }), k_106672); !t262885 ? Value(t262885) : get(get(c2_106674, NM(750), SITE(172318)), NM(1251), SITE(172319)); }); !truthy(t262886) ? t262886 : get(get(c2_106674, NM(750), SITE(172320)), NM(2409), SITE(172321)); }))); }), TX(15731)}; call(G.need2_5246, undefined, t262876, uint32_t(2)); });
(void)({ const Value t262888[] = {s2_106670, get(q2_106675, NM(555), SITE(172322))}; call(G.cash_5249, undefined, t262888, uint32_t(2)); });
if (equal(who3_106673, TX(2952))) {
{
(void)({ const Value t262889[] = {s2_106670}; call(G.evening_5248, undefined, t262889, uint32_t(1)); });
(void)({ const Value t262892 = ({ const Value t262890[] = {({ Value t262891 = get(s2_106670, NM(2050), SITE(172323)); add(t262891, Value(((100.0 - num(get(s2_106670, NM(2050), SITE(172324)))) * 0.02))); }), Value(0.0), Value(95.0)}; call(G.clamp31_5055, undefined, t262890, uint32_t(3)); }); set(s2_106670, NM(2050), t262892, SITE(172325)); t262892; });
}
}
if (truthy(get(q2_106675, NM(555), SITE(172326)))) {
(void)f5338(s2_106670, Value((-num(get(q2_106675, NM(555), SITE(172327))))), TX(3003));
}
(void)({ const Value t262894 = made(SHAPE(2559), {k_106672, Value(!truthy(({ const Value t262893[] = {s2_106670, get(q2_106675, NM(1060), SITE(172328))}; call(G.hit_5066, undefined, t262893, uint32_t(2)); }))), Value((equal(who3_106673, TX(2958)) || !!truthy(get(c2_106674, NM(2003), SITE(172329)))))}); set(c2_106674, NM(750), t262894, SITE(172330)); t262894; });
return undefined;
}
// drove 161424
Value w19225(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106686 = c[0]; Value id_106687 = c[1]; Value t262945 = c[2]; if (t262945.undef()) t262945 = Value(object()); Value trip4_106688 = t262945; 
(void)({ const Value t262946[] = {s2_106686}; call(G.free2_5247, undefined, t262946, uint32_t(1)); });
(void)f5379(s2_106686, id_106687, trip4_106688);
return undefined;
}
// tripFuel 162003
Value w19304(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106860 = c[0]; Value car3_106861 = c[1]; 
return (!equal(get(q2_106860, NM(293), SITE(172906)), TX(3033)) ? Value(0.0) : ({ const Value t263601 = ({ Value t263600 = made(SHAPE(2565), {Value(40.0), Value(35.0), Value(5.0)}); element(t263600, get(({ Value t263599 = G.CARS4_5070; element(t263599, get(car3_106861, NM(141), SITE(172904))); }), NM(57), SITE(172905))); }); truthy(t263601) ? t263601 : Value(10.0); }));
}
// clampDial 162335
Value w19313(const Call& c) { Globals& G = *now_; (void)c;     Value e_106882 = c[0]; Value v_106883 = c[1]; 
Value c2_106884 = ({ Value t263636 = G.CLASSES_5106; element(t263636, get(e_106882, NM(2136), SITE(172935))); });
return ({ const Value t263637[] = {(truthy(({ const Value t263639 = c2_106884; !truthy(t263639) ? t263639 : Value(equal(get(e_106882, NM(1374), SITE(172938)), Value(2.0))); })) ? ({ const Value t263638[] = {v_106883, get(c2_106884, NM(608), SITE(172936)), get(c2_106884, NM(609), SITE(172937))}; call(G.clamp31_5055, undefined, t263638, uint32_t(3)); }) : v_106883)}; call(G.r2_5056, undefined, t263637, uint32_t(1)); });
}
// function 163001
Value w19361(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106968 = c.fn->held_()[0]; const Value refs_106972 = c.fn->held_()[1];  Value x_106986 = c[0]; 
return ({ const Value t263926[] = {get(get(x_106986, NM(726), SITE(173261)), NM(65), SITE(173262)), listed({TX(3691), get(x_106986, NM(164), SITE(173263))}), made(SHAPE(2574), {({ const Value t263928 = glue({get(get(x_106986, NM(726), SITE(173264)), NM(39), SITE(173265)), TX(231), ({ const Value t263927[] = {get(x_106986, NM(726), SITE(173266)), s2_106968}; call(G.paid_5321, undefined, t263927, uint32_t(2)); })}); invoke(t263928, NM(611), SITE(173267), nullptr, uint32_t(0)); }), Value(Jmod(num(({ const Value t263929 = global(NM(14), SITE(173268)); ({ Arr* t263930 = array(1); spread(t263930, ({ Arr* t263931 = array(2); spread(t263931, ({ const Value t263936 = ({ const Value t263934 = ({ const Value t263932 = refs_106972; ({ const Value t263933[] = {Value(function(w19362, "", 1, {s2_106968, x_106986}, 2))}; invoke(t263932, NM(16), SITE(173269), t263933, uint32_t(1)); }); }); ({ const Value t263935[] = {Value(function(w19363, "", 1, {}, 2))}; invoke(t263934, NM(53), SITE(173270), t263935, uint32_t(1)); }); }); ({ const Value t263937[] = {Value(function(w19364, "", 1, {}, 2))}; invoke(t263936, NM(16), SITE(173271), t263937, uint32_t(1)); }); })); t263931->push(Value((truthy(get(get(x_106986, NM(726), SITE(173272)), NM(1054), SITE(173273))) ? 0.0 : 1000000000.0))); Value{t263931}; })); const Value t263930r = invoke(t263929, NM(252), SITE(173274), t263930->a, uint32_t(t263930->n)); keep(t263930); t263930r; }); })), 1000000000.0))})}; call(G.go_5317, undefined, t263926, uint32_t(3)); });
}
// word 163512
Value w19551(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_107393 = c[0]; 
Value run9_107394 = get(self, NM(362), SITE(175084));
if ((!truthy(run9_107394) || !equal(get(t_107393, NM(1820), SITE(175085)), Value(1.0)))) {
return null;
}
Value d_107395 = (truthy(get(run9_107394, NM(2061), SITE(175087))) ? ({ const Value t265603 = self; ({ const Value t265604[] = {run9_107394}; invoke(t265603, NM(1001), SITE(175086), t265604, uint32_t(1)); }); }) : Value(0.0)); bool on13_107396 = ({ Value t265605 = get(t_107393, NM(72), SITE(175088)); less(t265605, Value((-(equal(get(run9_107394, NM(291), SITE(175089)), TX(3407)) ? 0.4 : 0.5))), 3); });
return (on13_107396 ? TX(2890) : (((less(d_107395, Value((-0.6)), 0) && less(get(t_107393, NM(72), SITE(175093)), Value(0.0), 0)) && less(get(t_107393, NM(72), SITE(175094)), d_107395, 3)) ? glue({get(get(run9_107394, NM(2061), SITE(175090)), NM(65), SITE(175091)), TX(16395)}) : (equal(get(run9_107394, NM(291), SITE(175092)), TX(3407)) ? TX(5049) : TX(5050))));
}
// function 164108
Value w19581(const Call& c) { (void)c;     Value c2_107442 = c[0]; 
return ({ const Value t265742 = c2_107442; ({ const Value t265743[] = {TX(1558), Value(function(w19582, "", 1, {c2_107442}, 2))}; invoke(t265742, NM(2286), SITE(175265), t265743, uint32_t(2)); }); });
}
// function 164156
Value w19600(const Call& c) { (void)c;   const Value c2_107478 = c.fn->held_()[0];  Value p_107479 = c[0]; 
(void)({ const Value t265832 = p_107479; ({ const Value t265833[] = {Value(0.041), Value(0.0), Value(function(w19601, "", 1, {}, 2))}; invoke(t265832, NM(458), SITE(175358), t265833, uint32_t(3)); }); });
{ double n3_107481 = 0.0;
for (; (n3_107481 < 3.0); (n3_107481 = (n3_107481 + 1.0))) {
{
Value f3_107482 = ({ Value t265835 = get(c2_107478, NM(153), SITE(175359)); f61(t265835, 0.32, n3_107481, Value(3.0), undefined); });
(void)({ const Value t265836 = p_107479; ({ const Value t265837[] = {Value((0.041 + (0.025 * std::sin(({ double t265839 = ({ double t265838 = (num(get(c2_107478, NM(153), SITE(175360))) * 1.6); (t265838 + (n3_107481 * 2.0)); }); (t265839 + (num(f3_107482) * 3.0)); }))))), Value((0.11 + (num(f3_107482) * 0.34))), Value((0.025 + (num(f3_107482) * 0.05))), listed({Value(236.0), Value(238.0), Value(236.0)}), Value((0.34 * std::sin((num(f3_107482) * M_PI))))}; invoke(t265836, NM(240), SITE(175361), t265837, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 164165
Value w19603(const Call& c) { (void)c;   const Value c2_107483 = c.fn->held_()[0];  Value p_107484 = c[0]; 
double u_107485 = (0.5 + (0.5 * std::sin((std::floor((num(get(c2_107483, NM(153), SITE(175363))) / 17.0)) * 1.9))));
(void)({ const Value t265843 = p_107484; ({ const Value t265844[] = {Value(0.165), Value(0.11), Value(0.09), Value(0.035), (equal(get(get(c2_107483, NM(78), SITE(175364)), NM(2401), SITE(175365)), Value(false)) ? TX(16420) : TX(7215)), Value(0.0)}; invoke(t265843, NM(158), SITE(175366), t265844, uint32_t(6)); }); });
(void)({ const Value t265845 = p_107484; ({ const Value t265846[] = {listed({listed({Value((0.18 + (0.06 * u_107485))), Value(0.112)}), listed({Value((0.18 + (0.06 * u_107485))), Value(0.143)})}), TX(1715), Value(0.006)}; invoke(t265845, NM(204), SITE(175367), t265846, uint32_t(3)); }); });
if (!equal(get(get(c2_107483, NM(78), SITE(175368)), NM(2401), SITE(175369)), Value(false))) {
{
double f3_107486 = Jmod((num(get(c2_107483, NM(153), SITE(175370))) * 0.8), 1.0);
(void)({ const Value t265847 = p_107484; ({ const Value t265848[] = {Value(0.085), Value(0.085), Value((0.09 + (f3_107486 * 0.1))), Value(1.9), Value(2.7), glue({TX(16421), Value((0.5 * (1.0 - f3_107486))), TX(22)}), Value(0.008)}; invoke(t265847, NM(196), SITE(175371), t265848, uint32_t(7)); }); });
}
}
return undefined;
}
// run8 165001
Value w19748(const Call& c) { (void)c;     Value G17_107795 = c[0]; 
return Value(({ double t266545 = (truthy(({ const Value t266540 = get(G17_107795, NM(2245), SITE(176052)); !truthy(t266540) ? t266540 : get(G17_107795, NM(727), SITE(176053)); })) ? (({ double t266539 = ({ Value t266538 = get(G17_107795, NM(160), SITE(176049)); (num(t266538) - num(get(G17_107795, NM(1996), SITE(176050)))); }); (t266539 + (num(get(G17_107795, NM(924), SITE(176051))) / 2.0)); }) + 0.1) : 0.0); double t266546 = ({ Value t266542 = ({ Value t266541 = get(get(G17_107795, NM(387), SITE(176054)), NM(7), SITE(176055)); add(t266541, Value((num(get(get(G17_107795, NM(387), SITE(176056)), NM(158), SITE(176057))) * 0.6))); }); (num(t266542) - num(get(G17_107795, NM(160), SITE(176058)))); }); Jmax(Jmax(Jmax(1.95, t266545), t266546), ({ double t266544 = ({ Value t266543 = get(G17_107795, NM(160), SITE(176059)); (num(t266543) - num(get(get(G17_107795, NM(653), SITE(176060)), NM(7), SITE(176061)))); }); (t266544 + (num(get(get(G17_107795, NM(653), SITE(176062)), NM(158), SITE(176063))) * 0.6)); })); }));
}
// function 165429
Value w19771(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_107880 = c.fn->held_()[0];  Value p2_107881 = c[0]; 
(void)({ const Value t266853[] = {p2_107881, get(P15_107880, NM(362), SITE(176216)), Value(G.PARK2_5415), Value(0.0)}; call(G.posts2_5441, undefined, t266853, uint32_t(4)); });
(void)({ const Value t266854 = p2_107881; ({ const Value t266855[] = {Value((-num(get(P15_107880, NM(362), SITE(176217))))), Value(({ double t266856 = G.PARK2_5415; (t266856 - G.DECK3_5413); })), Value((2.0 * num(get(P15_107880, NM(362), SITE(176218))))), Value(G.DECK3_5413), TX(16530)}; invoke(t266854, NM(158), SITE(176219), t266855, uint32_t(5)); }); });
(void)({ const Value t266857 = p2_107881; ({ const Value t266858[] = {Value(0.0), Value(G.PARK2_5415), Value(function(w19772, "", 1, {}, 2))}; invoke(t266857, NM(458), SITE(176220), t266858, uint32_t(3)); }); });
return undefined;
}
// answer 165717
Value w19828(const Call& c) { (void)c;     Value shop2_108057 = c[0]; Value id_108058 = c[1]; Value n3_108059 = c[2]; Value S37_108060 = c[3]; 
if ((equal(id_108058, TX(1243)) || equal(id_108058, TX(4020)))) {
{
(void)({ const Value t267266[] = {TX(6984)}; call(S37_108060, undefined, t267266, uint32_t(1)); });
if ((equal(n3_108059, Value(3.0)) && !truthy(get(shop2_108057, NM(2117), SITE(176563))))) {
(void)({ const Value t267267 = shop2_108057; ({ const Value t267268[] = {TX(2957), TX(16581), Value(0.6)}; invoke(t267267, NM(4064), SITE(176564), t267268, uint32_t(3)); }); });
}
return Value(true);
}
}
if (equal(id_108058, TX(4013))) {
{
(void)({ const Value t267269[] = {TX(4475), Value((-6.0))}; call(S37_108060, undefined, t267269, uint32_t(2)); });
if ((!truthy(get(shop2_108057, NM(2117), SITE(176565))) && equal(n3_108059, Value(1.0)))) {
(void)({ const Value t267270 = shop2_108057; ({ const Value t267271[] = {TX(2957), TX(16582), Value(0.5)}; invoke(t267270, NM(4064), SITE(176566), t267271, uint32_t(3)); }); });
}
return Value(true);
}
}
if (equal(id_108058, TX(4017))) {
{
(void)({ const Value t267272[] = {TX(4007), Value((-8.0))}; call(S37_108060, undefined, t267272, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_108058, TX(4018))) {
{
(void)({ const Value t267273[] = {TX(1463), Value((-6.0))}; call(S37_108060, undefined, t267273, uint32_t(2)); });
return Value(true);
}
}
if ((equal(id_108058, TX(4016)) || equal(id_108058, TX(4014)))) {
{
(void)({ const Value t267274[] = {TX(16583)}; call(S37_108060, undefined, t267274, uint32_t(1)); });
return Value(true);
}
}
if (truthy(({ const Value t267275 = id_108058; ({ const Value t267276[] = {TX(1662)}; invoke(t267275, NM(380), SITE(176567), t267276, uint32_t(1)); }); }))) {
{
(void)({ const Value t267277[] = {TX(623)}; call(S37_108060, undefined, t267277, uint32_t(1)); });
return Value(true);
}
}
return Value(false);
}
// function 165974
Value w19879(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108171 = c[0]; 
const Value t267556 = c2_108171; needObject(t267556); Value P15_108172 = get(t267556, NM(794), SITE(176751)); double a2_108173 = (num(get(P15_108172, NM(160), SITE(176752))) - 0.9); Value k_108174 = ({ const Value t267557[] = {TX(1276), Value((num(get(P15_108172, NM(12), SITE(176753))) - 0.5))}; construct(G.Way2_5384, t267557, uint32_t(2)); }); Value h4_108175 = ({ const Value t267558[] = {TX(2957), get(P15_108172, NM(476), SITE(176754))}; construct(G.Way2_5384, t267558, uint32_t(2)); });
(void)({ const Value t267561 = ({ const Value t267559 = k_108174; ({ const Value t267560[] = {add(get(P15_108172, NM(476), SITE(176755)), Value(0.85)), Value(1.2)}; invoke(t267559, NM(1062), SITE(176756), t267560, uint32_t(2)); }); }); ({ const Value t267562[] = {Value((-1.0))}; invoke(t267561, NM(801), SITE(176757), t267562, uint32_t(1)); }); });
Value t0_108176 = get(k_108174, NM(153), SITE(176758));
(void)({ const Value t267571 = ({ const Value t267569 = ({ const Value t267567 = ({ const Value t267565 = ({ const Value t267563 = k_108174; ({ const Value t267564[] = {TX(67), Value(2.2)}; invoke(t267563, NM(1066), SITE(176759), t267564, uint32_t(2)); }); }); ({ const Value t267566[] = {TX(69), Value(7.4)}; invoke(t267565, NM(1066), SITE(176760), t267566, uint32_t(2)); }); }); ({ const Value t267568[] = {TX(1259), Value(1.6)}; invoke(t267567, NM(1066), SITE(176761), t267568, uint32_t(2)); }); }); ({ const Value t267570[] = {Value((num(get(P15_108172, NM(12), SITE(176762))) - 0.5)), Value(1.5)}; invoke(t267569, NM(1062), SITE(176763), t267570, uint32_t(2)); }); }); ({ const Value t267572[] = {Value(1.0)}; invoke(t267571, NM(76), SITE(176764), t267572, uint32_t(1)); }); });
(void)({ const Value t267585 = ({ const Value t267583 = ({ const Value t267581 = ({ const Value t267579 = ({ const Value t267577 = ({ const Value t267575 = ({ const Value t267573 = h4_108175; ({ const Value t267574[] = {t0_108176}; invoke(t267573, NM(1077), SITE(176765), t267574, uint32_t(1)); }); }); ({ const Value t267576[] = {Value(1.0)}; invoke(t267575, NM(801), SITE(176766), t267576, uint32_t(1)); }); }); ({ const Value t267578[] = {TX(1273), Value(2.4)}; invoke(t267577, NM(1066), SITE(176767), t267578, uint32_t(2)); }); }); ({ const Value t267580[] = {TX(998), Value(6.0), made(SHAPE(143), {TX(949), TX(4143)})}; invoke(t267579, NM(1066), SITE(176768), t267580, uint32_t(3)); }); }); ({ const Value t267582[] = {TX(1138), Value(1.6)}; invoke(t267581, NM(1066), SITE(176769), t267582, uint32_t(2)); }); }); ({ const Value t267584[] = {TX(1086), Value(1.6)}; invoke(t267583, NM(1066), SITE(176770), t267584, uint32_t(2)); }); }); invoke(t267585, NM(76), SITE(176771), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {({ const Value t267586[] = {k_108174, h4_108175}; call(G.longest_5385, undefined, t267586, uint32_t(2)); }), listed({listed({add(t0_108176, Value(0.2)), TX(1276), TX(16597)}), listed({add(t0_108176, Value(2.6)), TX(2957), TX(16598)}), listed({add(t0_108176, Value(8.4)), TX(2957), TX(16599)})}), Value(array()), Value(function(w19880, "at", 1, {h4_108175, k_108174}, 2))});
}
// at 166003
Value w19886(const Call& c) { Globals& G = *now_; (void)c;   const Value w_108191 = c.fn->held_()[0]; const Value t0_108192 = c.fn->held_()[1];  Value t_108193 = c[0]; 
return made(SHAPE(2673), {({ const Value t267656 = w_108191; ({ const Value t267657[] = {t_108193}; invoke(t267656, NM(54), SITE(176821), t267657, uint32_t(1)); }); }), made(SHAPE(2674), {TX(4020), ({ const Value t267658[] = {t_108193, add(t0_108192, Value(0.6)), add(t0_108192, Value(5.0))}; call(G.on4_5407, undefined, t267658, uint32_t(3)); })})});
}
// still 166065
Value w19934(const Call& c) { Globals& G = *now_; (void)c;      
return G.still9_7453;
}
// kin3 167565
Value w20125(const Call& c) { Globals& G = *now_; (void)c;     Value d_108650 = c[0]; 
return Value(equal(get(({ Value t268968 = G.DOOMED_123; element(t268968, get(d_108650, NM(164), SITE(177800))); }), NM(1543), SITE(177801)), TX(2867)));
}
// function 167789
Value w20140(const Call& c) { Globals& G = *now_; (void)c;     Value p3_108710 = c[0]; 
return ({ const Value t269216[] = {p3_108710, Value(0.7)}; call(G.sack_1847, undefined, t269216, uint32_t(2)); });
}
// no 168095
Value w20200(const Call& c) { (void)c;     Value d_108902 = c[0]; 
return made(SHAPE(2692), {TX(16858), listed({({ Obj* t269692 = object(6); copyInto(t269692, d_108902); t269692->put(NM(446), TX(2273)); t269692->put(NM(1071), TX(3406)); t269692->put(NM(133), Value(18.6)); t269692->put(NM(520), Value(0.0)); t269692->put(NM(1037), Value(function(w20201, "play", 1, {}, 0))); Value{t269692}; })})});
}
// onseat 168266
Value w20228(const Call& c) { (void)c;     Value p_108950 = c[0]; Value x_108951 = c[1]; Value y_108952 = c[2]; Value bottle2_108953 = c[3]; 
(void)({ const Value t269772 = p_108950; ({ const Value t269773[] = {Value((num(x_108951) - 0.9)), Value((num(y_108952) - 0.7)), Value(1.8), Value(1.4), TX(3849), Value(0.0)}; invoke(t269772, NM(158), SITE(178266), t269773, uint32_t(6)); }); });
(void)({ const Value t269774 = p_108950; ({ const Value t269775[] = {x_108951, y_108952, Value(function(w20229, "", 1, {bottle2_108953}, 2))}; invoke(t269774, NM(458), SITE(178267), t269775, uint32_t(3)); }); });
return undefined;
}
// function 169959
Value w20411(const Call& c) { (void)c;      
return Value(1.0);
}
// part 170113
Value w20427(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_109463 = c[0]; 
return ({ const Value t270876 = get(self, NM(1067), SITE(179132)); const Value t270877 = k_109463; Value t270875 = element(t270876, t270877); if (!truthy(t270875)) { t270875 = ({ const Value t270878 = self; ({ const Value t270879[] = {get(self, NM(16), SITE(179133)), element(get(get(self, NM(16), SITE(179134)), NM(715), SITE(179135)), k_109463), k_109463}; invoke(t270878, NM(596), SITE(179136), t270879, uint32_t(3)); }); }); put(t270876, t270877, t270875); } t270875; });
}
// choose 170128
Value w20431(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_109472 = c[0]; Value as_109473 = c[1]; 
if (truthy(({ const Value t270900 = ({ const Value t270897 = ({ const Value t270894 = as_109473; !truthy(t270894) ? t270894 : element(G.AS_5644, as_109473); }); !truthy(t270897) ? t270897 : ({ const Value t270895 = regex(TX(16929), ""); ({ const Value t270896[] = {id_109472}; invoke(t270895, NM(231), SITE(179149), t270896, uint32_t(1)); }); }); }); !truthy(t270900) ? t270900 : ({ const Value t270898 = self; ({ const Value t270899[] = {add(id_109472, element(G.AS_5644, as_109473))}; invoke(t270898, NM(58), SITE(179150), t270899, uint32_t(1)); }); }); }))) {
return add(id_109472, element(G.AS_5644, as_109473));
}
if (truthy(({ const Value t270905 = ({ const Value t270901 = regex(TX(16929), ""); ({ const Value t270902[] = {id_109472}; invoke(t270901, NM(231), SITE(179151), t270902, uint32_t(1)); }); }); truthy(t270905) ? t270905 : Value(!truthy(({ const Value t270903 = self; ({ const Value t270904[] = {add(id_109472, TX(16930))}; invoke(t270903, NM(58), SITE(179152), t270904, uint32_t(1)); }); }))); }))) {
return id_109472;
}
Value l_109474 = ({ const Value t270906 = listed({id_109472, add(id_109472, TX(16930))}); ({ const Value t270907[] = {Value(function(w20432, "", 1, {id_109472, self}, 2))}; invoke(t270906, NM(53), SITE(179153), t270907, uint32_t(1)); }); });
return ({ Value t270911 = get(self, NM(1311), SITE(179156)); ({ const Value t270910 = element(l_109474, double(i32(({ Value t270909 = ({ const Value t270908 = self; invoke(t270908, NM(1305), SITE(179154), nullptr, uint32_t(0)); }); (num(t270909) * num(lengthOf(l_109474, SITE(179155)))); })) | i32(0.0))); put(t270911, id_109472, t270910); t270910; }); });
}
// quiet 173157
Value w20883(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t275080; t275080 = ({ const Value t275081 = get(get(self, NM(3636), SITE(182643)), NM(1048), SITE(182644)); if (t275081.none()) goto L275079; invoke(t275081, NM(4091), SITE(182645), nullptr, uint32_t(0)); }); L275079: t275080; });
if (truthy(get(self, NM(1996), SITE(182646)))) {
{
(void)({ const Value t275082 = null; set(self, NM(1996), t275082, SITE(182647)); t275082; });
(void)({ Value t275084; t275084 = ({ const Value t275085 = get(get(self, NM(3636), SITE(182648)), NM(1074), SITE(182649)); if (t275085.none()) goto L275083; invoke(t275085, NM(981), SITE(182650), nullptr, uint32_t(0)); }); L275083: t275084; });
}
}
return undefined;
}
// frame 173183
Value w20887(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_110881 = c[0]; 
if (truthy(({ const Value t275130 = ({ const bool t275125 = !truthy(get(get(self, NM(113), SITE(182691)), NM(1933), SITE(182692))); t275125 ? Value(t275125) : get(global(NM(5), SITE(182693)), NM(1093), SITE(182694)); }); truthy(t275130) ? t275130 : ({ Value t275127; t275127 = ({ const Value t275128 = get(self, NM(3636), SITE(182695)); const Value t275129 = get(t275128, NM(2937), SITE(182696)); if (t275129.none()) goto L275126; call(t275129, t275128, nullptr, uint32_t(0)); }); L275126: t275127; }); }))) {
return undefined;
}
Value w_110882 = get(get(self, NM(160), SITE(182697)), NM(3625), SITE(182698)); Value h4_110883 = get(get(self, NM(160), SITE(182699)), NM(3671), SITE(182700));
if (((!truthy(w_110882) || !truthy(h4_110883)) || !truthy(get(self, NM(248), SITE(182701))))) {
return undefined;
}
if (((!equal(w_110882, get(self, NM(4), SITE(182702))) || !equal(h4_110883, get(self, NM(203), SITE(182703)))) || ({ Value t275131 = get(self, NM(2661), SITE(182704)); !equal(t275131, global(NM(694), SITE(182705))); }))) {
{
(void)({ const Value t275132 = self; ({ const Value t275133[] = {w_110882, h4_110883}; invoke(t275132, NM(3975), SITE(182706), t275133, uint32_t(2)); }); });
(void)({ const bool t275134 = true; set(self, NM(1313), Value(t275134), SITE(182707)); t275134; });
}
}
if (({ Value t275139 = get(self, NM(469), SITE(182708)); !equal(t275139, Value(!!truthy(({ Value t275136; t275136 = get(({ const Value t275137 = get(self, NM(3636), SITE(182709)); const Value t275138 = get(t275137, NM(4127), SITE(182710)); if (t275138.none()) goto L275135; call(t275138, t275137, nullptr, uint32_t(0)); }), NM(469), SITE(182711)); L275135: t275136; })))); })) {
(void)({ const Value t275140 = self; invoke(t275140, NM(2032), SITE(182712), nullptr, uint32_t(0)); });
}
if (truthy(get(self, NM(553), SITE(182713)))) {
{
if (truthy(({ const Value t275143 = get(self, NM(132), SITE(182714)); !truthy(t275143) ? t275143 : Value(({ Value t275142 = get(self, NM(153), SITE(182715)); less(t275142, ({ Value t275141 = G.END_5805; element(t275141, get(self, NM(132), SITE(182716))); }), 0); })); }))) {
(void)({ const Value t275144 = self; invoke(t275144, NM(1671), SITE(182717), nullptr, uint32_t(0)); });
}
if (truthy(get(self, NM(1996), SITE(182718)))) {
(void)({ const Value t275145 = self; invoke(t275145, NM(1917), SITE(182719), nullptr, uint32_t(0)); });
}
if (!truthy(get(self, NM(1313), SITE(182720)))) {
return undefined;
}
(void)({ const bool t275146 = false; set(self, NM(1313), Value(t275146), SITE(182721)); t275146; });
(void)({ const Value t275147 = self; invoke(t275147, NM(3429), SITE(182722), nullptr, uint32_t(0)); });
(void)({ const Value t275148 = self; invoke(t275148, NM(334), SITE(182723), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t275150 = self; Value t275149 = get(t275150, NM(134), SITE(182724)); if (!truthy(t275149)) { t275149 = ({ Value t275152; t275152 = ({ const Value t275153 = get(self, NM(3636), SITE(182726)); const Value t275154 = get(t275153, NM(4128), SITE(182727)); if (t275154.none()) goto L275151; ({ const Value t275155[] = {TX(7108), Value((-45.0))}; call(t275154, t275153, t275155, uint32_t(2)); }); }); L275151: t275152; }); set(t275150, NM(134), t275149, SITE(182725)); } t275149; });
(void)({ Value t275157; t275157 = ({ const Value t275158 = get(get(self, NM(3636), SITE(182728)), NM(1048), SITE(182729)); if (t275158.none()) goto L275156; ({ const Value t275159[] = {TX(2920), G.HEARD_5811}; invoke(t275158, NM(399), SITE(182730), t275159, uint32_t(2)); }); }); L275156: t275157; });
(void)({ Value t275161; t275161 = ({ const Value t275162 = get(get(self, NM(3636), SITE(182731)), NM(1048), SITE(182732)); if (t275162.none()) goto L275160; ({ const Value t275163[] = {Value(array())}; invoke(t275162, NM(2478), SITE(182733), t275163, uint32_t(1)); }); }); L275160: t275161; });
Value wait_110884 = ({ const Value t275165 = add(({ const Value t275164 = get(self, NM(1001), SITE(182734)); truthy(t275164) ? t275164 : Value(0.0); }), dt_110881); set(self, NM(1001), t275165, SITE(182735)); t275165; });
if (less(wait_110884, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t275166 = 0.0; set(self, NM(1001), Value(t275166), SITE(182736)); t275166; });
(void)({ const Value t275167 = self; ({ const Value t275168[] = {Value(Jmin(num(wait_110884), 0.1))}; invoke(t275167, NM(424), SITE(182737), t275168, uint32_t(1)); }); });
(void)({ const Value t275169 = self; invoke(t275169, NM(334), SITE(182738), nullptr, uint32_t(0)); });
return undefined;
}
// outside 173527
Value w20911(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_111045 = c[0]; Value V5_111046 = c[1]; Value t_111047 = c[2]; 
const Value t275645 = self; needObject(t275645); Value x_111048 = get(t275645, NM(7), SITE(183237)); Value L3_111049 = get(t275645, NM(192), SITE(183238)); Value d_111050 = get(t275645, NM(248), SITE(183239)); Value q2_111051 = element(G.PLACES7_5790, id_111045); Value b_111052 = ({ const Value t275646 = self; ({ const Value t275647[] = {id_111045}; invoke(t275646, NM(4131), SITE(183240), t275647, uint32_t(1)); }); }); Value ran3_111053 = (equal(id_111045, TX(3086)) ? get(self, NM(2214), SITE(183241)) : Value(0.0)); Value c2_111054 = made(SHAPE(2796), {t_111047, get(self, NM(562), SITE(183242)), get(L3_111049, NM(188), SITE(183243)), get(self, NM(479), SITE(183244)), d_111050, ({ const bool t275648 = equal(id_111045, get(self, NM(132), SITE(183245))); !t275648 ? Value(t275648) : get(self, NM(4122), SITE(183246)); }), ({ const bool t275649 = (equal(id_111045, TX(3086)) && less(t_111047, Value(G.START4_5767), 1)); !t275649 ? Value(t275649) : get(self, NM(362), SITE(183247)); }), ran3_111053, ((equal(id_111045, TX(3086)) && less(t_111047, Value(G.START4_5767), 1)) ? get(self, NM(4123), SITE(183248)) : null)});
(void)({ const Value t275651 = ({ const Value t275650 = get(c2_111054, NM(362), SITE(183249)); !truthy(t275650) ? t275650 : Value(less(ran3_111053, Value(0.8), 1)); }); set(c2_111054, NM(132), t275651, SITE(183250)); t275651; });
if (equal(id_111045, TX(3086))) {
{
(void)({ const Value t275652 = get(self, NM(1072), SITE(183251)); set(c2_111054, NM(1072), t275652, SITE(183252)); t275652; });
}
}
if (equal(id_111045, get(self, NM(132), SITE(183253)))) {
(void)({ const Value t275653 = t_111047; set(self, NM(4125), t275653, SITE(183254)); t275653; });
}
Value cam_111055 = ({ const Value t275654 = q2_111051; ({ const Value t275655[] = {c2_111054}; invoke(t275654, NM(1380), SITE(183255), t275655, uint32_t(1)); }); }); double k_111056 = ({ double t275658 = ({ Value t275656 = get(L3_111049, NM(4130), SITE(183256)); (num(t275656) * num(get(cam_111055, NM(139), SITE(183257)))); }); (t275658 * num(({ const Value t275657[] = {get(L3_111049, NM(363), SITE(183258)), Value(1.0), get(get(self, NM(1380), SITE(183259)), NM(569), SITE(183260))}; call(G.mix35_5797, undefined, t275657, uint32_t(3)); }))); }); double X02_111057 = ({ Value t275660 = ({ Value t275659 = get(V5_111046, NM(7), SITE(183261)); add(t275659, Value((num(get(V5_111046, NM(4), SITE(183262))) / 2.0))); }); (num(t275660) - (num(get(cam_111055, NM(7), SITE(183263))) * k_111056)); }); double Y02_111058 = ({ Value t275664 = ({ Value t275661 = get(V5_111046, NM(8), SITE(183264)); add(t275661, get(V5_111046, NM(203), SITE(183265))); }); (num(t275664) - ({ Value t275663 = (truthy(get(self, NM(479), SITE(183270))) ? get(L3_111049, NM(1717), SITE(183266)) : ({ const Value t275662[] = {Value(1.0), get(L3_111049, NM(1717), SITE(183267)), get(get(self, NM(1380), SITE(183268)), NM(569), SITE(183269))}; call(G.mix35_5797, undefined, t275662, uint32_t(3)); })); (num(t275663) * num(get(L3_111049, NM(4130), SITE(183271)))); })); }); double vis_111059 = (num(get(V5_111046, NM(4), SITE(183272))) / k_111056);
(void)({ const Value t275665 = add(get(cam_111055, NM(7), SITE(183273)), Value((vis_111059 / 2.0))); set(c2_111054, NM(208), t275665, SITE(183274)); t275665; });
Value p_111060 = ({ const Value t275666[] = {x_111048, Value(k_111056)}; construct(G.Pen5_5793, t275666, uint32_t(2)); });
(void)({ const Value t275667 = TX(17065); set(x_111048, NM(27), t275667, SITE(183275)); t275667; });
(void)({ const Value t275668 = x_111048; ({ const Value t275669[] = {get(V5_111046, NM(7), SITE(183276)), get(V5_111046, NM(8), SITE(183277)), get(V5_111046, NM(4), SITE(183278)), get(V5_111046, NM(203), SITE(183279))}; invoke(t275668, NM(46), SITE(183280), t275669, uint32_t(4)); }); });
(void)({ const Value t275670 = x_111048; ({ const Value t275671[] = {get(b_111052, NM(160), SITE(183281)), Value((X02_111057 + (num(element(get(b_111052, NM(127), SITE(183282)), 0.0)) * k_111056))), Value((Y02_111058 - (num(get(b_111052, NM(609), SITE(183283))) * k_111056))), Value((({ Value t275672 = element(get(b_111052, NM(127), SITE(183284)), 1.0); (num(t275672) - num(element(get(b_111052, NM(127), SITE(183285)), 0.0))); }) * k_111056)), Value((({ Value t275673 = get(b_111052, NM(609), SITE(183286)); (num(t275673) - num(get(b_111052, NM(608), SITE(183287)))); }) * k_111056))}; invoke(t275670, NM(47), SITE(183288), t275671, uint32_t(5)); }); });
(void)({ const Value t275674 = p_111060; ({ const Value t275675[] = {Value(X02_111057), Value(Y02_111058), Value(function(w20912, "", 1, {q2_111051, c2_111054}, 2))}; invoke(t275674, NM(54), SITE(183289), t275675, uint32_t(3)); }); });
if (truthy(get(c2_111054, NM(1072), SITE(183290)))) {
(void)({ const Value t275676 = get(c2_111054, NM(1072), SITE(183291)); set(self, NM(1072), t275676, SITE(183292)); t275676; });
}
double n3_111061 = 6.0; double W9_111062 = (std::ceil((num(get(V5_111046, NM(4), SITE(183293))) / n3_111061)) + 3.0); double H6_111063 = (std::ceil((num(get(V5_111046, NM(203), SITE(183294))) / n3_111061)) + 3.0); Value m3_111064 = ({ const Value t275678 = self; Value t275677 = get(t275678, NM(224), SITE(183295)); if (!truthy(t275677)) { t275677 = ({ const Value t275679 = self; ({ const Value t275680[] = {Value(8.0), Value(8.0)}; invoke(t275679, NM(1535), SITE(183297), t275680, uint32_t(2)); }); }); set(t275678, NM(224), t275677, SITE(183296)); } t275677; });
if ((less(get(m3_111064, NM(29), SITE(183298)), Value(W9_111062), 0) || less(get(m3_111064, NM(42), SITE(183299)), Value(H6_111063), 0))) {
{
(void)({ const double t275681 = (W9_111062 + 8.0); set(m3_111064, NM(29), Value(t275681), SITE(183300)); t275681; });
(void)({ const double t275682 = (H6_111063 + 8.0); set(m3_111064, NM(42), Value(t275682), SITE(183301)); t275682; });
}
}
Value y_111065 = ({ const Value t275683 = m3_111064; ({ const Value t275684[] = {TX(20)}; invoke(t275683, NM(43), SITE(183302), t275684, uint32_t(1)); }); });
(void)({ const Value t275685 = TX(110); set(y_111065, NM(238), t275685, SITE(183303)); t275685; });
(void)({ const double t275686 = 1.0; set(y_111065, NM(30), Value(t275686), SITE(183304)); t275686; });
(void)({ const Value t275687 = glue({TX(2477), G.NIGHT4_5745, TX(22)}); set(y_111065, NM(27), t275687, SITE(183305)); t275687; });
(void)({ const Value t275688 = y_111065; ({ const Value t275689[] = {Value(0.0), Value(0.0), Value(W9_111062), Value(H6_111063)}; invoke(t275688, NM(46), SITE(183306), t275689, uint32_t(4)); }); });
(void)({ const Value t275690 = TX(623); set(y_111065, NM(238), t275690, SITE(183307)); t275690; });
for (Walk t275691(({ const Value t275693 = q2_111051; ({ const Value t275694[] = {c2_111054}; invoke(t275693, NM(288), SITE(183308), t275694, uint32_t(1)); }); })); t275691.next();) { const Value t275692 = listOf(t275691.now()); Value a2_111069 = element(t275692, 0.0); Value e_111070 = element(t275692, 1.0); Value rx_111071 = element(t275692, 2.0); Value ry_111072 = element(t275692, 3.0); Value col_111073 = element(t275692, 4.0); Value al_111074 = element(t275692, 5.0);
{ Value i_111075 = al_111074;
for (; less(i_111075, Value(0.005), 1); (void)(i_111075 = Value((num(i_111075) - 1.0)))) {
(void)({ double t275698 = ((({ double t275696 = (X02_111057 + (num(a2_111069) * k_111056)); (t275696 - num(get(V5_111046, NM(7), SITE(183309)))); }) / n3_111061) + 1.0); double t275699 = ((({ double t275697 = (Y02_111058 - (num(e_111070) * k_111056)); (t275697 - num(get(V5_111046, NM(8), SITE(183310)))); }) / n3_111061) + 1.0); double t275700 = ((num(rx_111071) * k_111056) / n3_111061); double t275701 = ((num(ry_111072) * k_111056) / n3_111061); f1856(y_111065, Value(t275698), Value(t275699), Value(t275700), Value(t275701), col_111073, Value(Jmin(1.0, num(i_111075)))); });
} }
}
(void)({ const Value t275702 = TX(1948); set(x_111048, NM(238), t275702, SITE(183311)); t275702; });
(void)({ const Value t275703 = x_111048; ({ const Value t275704[] = {m3_111064, Value(0.0), Value(0.0), Value(W9_111062), Value(H6_111063), Value((num(get(V5_111046, NM(7), SITE(183312))) - n3_111061)), Value((num(get(V5_111046, NM(8), SITE(183313))) - n3_111061)), Value((W9_111062 * n3_111061)), Value((H6_111063 * n3_111061))}; invoke(t275703, NM(47), SITE(183314), t275704, uint32_t(9)); }); });
(void)({ const Value t275705 = TX(110); set(x_111048, NM(238), t275705, SITE(183315)); t275705; });
(void)({ const Value t275706 = p_111060; ({ const Value t275707[] = {Value(X02_111057), Value(Y02_111058), Value(function(w20913, "", 1, {q2_111051, c2_111054}, 2))}; invoke(t275706, NM(54), SITE(183316), t275707, uint32_t(3)); }); });
Value T5_111066 = get(self, NM(562), SITE(183317)); double many4_111067 = Jmin(150.0, (({ Value t275708 = get(V5_111046, NM(4), SITE(183318)); (num(t275708) * num(get(V5_111046, NM(203), SITE(183319)))); }) / 1500.0));
(void)({ const Value t275709 = TX(320); set(x_111048, NM(178), t275709, SITE(183320)); t275709; });
for (Walk t275710(listed({listed({Value(0.0), Value(0.13)}), listed({Value(1.0), Value(0.2)})})); t275710.next();) { const Value t275711 = listOf(t275710.now()); Value near13_111077 = element(t275711, 0.0); Value a2_111078 = element(t275711, 1.0);
{
(void)({ const Value t275712 = glue({TX(17288), a2_111078, TX(22)}); set(x_111048, NM(179), t275712, SITE(183321)); t275712; });
(void)({ const double t275713 = (truthy(near13_111077) ? 1.1 : 0.8); set(x_111048, NM(183), Value(t275713), SITE(183322)); t275713; });
(void)({ const Value t275714 = x_111048; invoke(t275714, NM(180), SITE(183323), nullptr, uint32_t(0)); });
{ double j_111079 = 0.0;
for (; (j_111079 < (many4_111067 / 2.0)); (j_111079 = (j_111079 + 1.0))) {
{
const Value t275718 = listOf(({ double t275716 = (truthy(near13_111077) ? 1.15 : 0.8); double t275717 = j_111079; f62(T5_111066, Value(t275716), Value(t275717), add(Value(21.0), near13_111077)); })); Value u_111080 = element(t275718, 0.0); Value r_111081 = element(t275718, 1.0); double g_111082 = ({ double t275720 = (truthy(near13_111077) ? 26.0 : 15.0); (t275720 * (0.7 + (0.6 * num(({ const Value t275719[] = {Value(2.0)}; call(r_111081, undefined, t275719, uint32_t(1)); }))))); }); double X_111083 = ({ Value t275724 = ({ Value t275723 = get(V5_111046, NM(7), SITE(183324)); add(t275723, Value(({ double t275722 = ((num(({ const Value t275721[] = {Value(1.0)}; call(r_111081, undefined, t275721, uint32_t(1)); })) * 1.1) - 0.02); (t275722 * num(get(V5_111046, NM(4), SITE(183325)))); }))); }); (num(t275724) - (num(u_111080) * 9.0)); }); double Y_111084 = (num(({ Value t275725 = get(V5_111046, NM(8), SITE(183326)); add(t275725, Value((num(u_111080) * num(add(get(V5_111046, NM(203), SITE(183327)), Value(40.0)))))); })) - 20.0);
(void)({ const Value t275726 = x_111048; ({ const Value t275727[] = {Value(X_111083), Value(Y_111084)}; invoke(t275726, NM(187), SITE(183328), t275727, uint32_t(2)); }); });
(void)({ const Value t275728 = x_111048; ({ const Value t275729[] = {Value((X_111083 + (g_111082 * 0.09))), Value((Y_111084 - g_111082))}; invoke(t275728, NM(186), SITE(183329), t275729, uint32_t(2)); }); });
}
} }
(void)({ const Value t275730 = x_111048; invoke(t275730, NM(184), SITE(183330), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t275731 = TX(17289); set(x_111048, NM(179), t275731, SITE(183331)); t275731; });
(void)({ const double t275732 = 0.8; set(x_111048, NM(183), Value(t275732), SITE(183332)); t275732; });
{ double j_111085 = 0.0;
for (; ({ double t275734 = j_111085; (t275734 < (truthy(get(self, NM(479), SITE(183333))) ? 26.0 : 16.0)); }); (j_111085 = (j_111085 + 1.0))) {
{
const Value t275735 = listOf(f62(T5_111066, Value(1.5), Value(j_111085), Value(60.0))); Value u_111086 = element(t275735, 0.0); Value r_111087 = element(t275735, 1.0);
(void)({ const double t275736 = (0.8 * (1.0 - num(u_111086))); set(x_111048, NM(30), Value(t275736), SITE(183334)); t275736; });
(void)({ const Value t275737 = x_111048; invoke(t275737, NM(180), SITE(183335), nullptr, uint32_t(0)); });
double Y_111088 = (Y02_111058 + ({ double t275740 = (0.25 + ({ Value t275739 = ({ const Value t275738[] = {Value(2.0)}; call(r_111087, undefined, t275738, uint32_t(1)); }); (num(t275739) * (num(get(L3_111049, NM(1717), SITE(183336))) - 0.3)); })); (t275740 * num(get(L3_111049, NM(4130), SITE(183337)))); })); double z_111089 = (0.5 + (((Y_111088 - Y02_111058) / num(get(L3_111049, NM(4130), SITE(183338)))) * 0.5));
(void)({ const Value t275741 = x_111048; ({ const Value t275742[] = {({ Value t275745 = get(V5_111046, NM(7), SITE(183339)); add(t275745, Value(({ Value t275744 = ({ const Value t275743[] = {Value(1.0)}; call(r_111087, undefined, t275743, uint32_t(1)); }); (num(t275744) * num(get(V5_111046, NM(4), SITE(183340)))); }))); }), Value(Y_111088), Value(((1.0 + (7.0 * num(u_111086))) * z_111089)), Value(((0.4 + (2.0 * num(u_111086))) * z_111089)), Value(0.0), Value(0.0), G.TAU82_5794}; invoke(t275741, NM(181), SITE(183341), t275742, uint32_t(7)); }); });
(void)({ const Value t275746 = x_111048; invoke(t275746, NM(184), SITE(183342), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t275747 = 1.0; set(x_111048, NM(30), Value(t275747), SITE(183343)); t275747; });
return undefined;
}
// function 173705
Value w20929(const Call& c) { Globals& G = *now_; (void)c;   const double y_111191 = num(c.fn->held_()[0]); const Value q2_111190 = c.fn->held_()[1];  Value p2_111194 = c[0]; 
(void)({ const Value t275962 = p2_111194; ({ const Value t275963[] = {Value(0.0), Value((-0.42)), Value(2.3), G.WARM27_5802, Value(0.3)}; invoke(t275962, NM(240), SITE(183512), t275963, uint32_t(5)); }); });
(void)({ const Value t275964 = p2_111194; ({ const Value t275965[] = {Value((-0.018)), Value(0.5), Value(0.036), Value(((y_111191 + 60.0) / num(get(q2_111190, NM(158), SITE(183513))))), TX(17317), Value(0.0)}; invoke(t275964, NM(158), SITE(183514), t275965, uint32_t(6)); }); });
(void)({ const Value t275966 = p2_111194; ({ const Value t275967[] = {TX(17318), TX(16462)}; invoke(t275966, NM(248), SITE(183515), t275967, uint32_t(2)); }); });
(void)({ const Value t275968 = p2_111194; ({ const Value t275969[] = {Value(0.0), Value((-0.05)), Value(1.0), Value(0.15), TX(17319), G.INK18_5795, Value(0.02)}; invoke(t275968, NM(247), SITE(183516), t275969, uint32_t(7)); }); });
(void)({ const Value t275970 = p2_111194; ({ const Value t275971[] = {Value(0.0), Value((-0.06)), Value(0.17), TX(17320), Value(0.0)}; invoke(t275970, NM(143), SITE(183517), t275971, uint32_t(5)); }); });
(void)({ const Value t275972 = p2_111194; ({ const Value t275973[] = {Value(0.0), Value((-0.08)), Value(0.5), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.9)}; invoke(t275972, NM(240), SITE(183518), t275973, uint32_t(5)); }); });
(void)({ const Value t275974 = get(p2_111194, NM(7), SITE(183519)); invoke(t275974, NM(180), SITE(183520), nullptr, uint32_t(0)); });
(void)({ const Value t275975 = get(p2_111194, NM(7), SITE(183521)); ({ const Value t275976[] = {Value((-1.0)), Value((-0.05))}; invoke(t275975, NM(187), SITE(183522), t275976, uint32_t(2)); }); });
(void)({ const Value t275977 = get(p2_111194, NM(7), SITE(183523)); ({ const Value t275978[] = {Value((-0.92)), Value(0.28), Value((-0.3)), Value(0.3), Value((-0.16)), Value(0.52)}; invoke(t275977, NM(244), SITE(183524), t275978, uint32_t(6)); }); });
(void)({ const Value t275979 = get(p2_111194, NM(7), SITE(183525)); ({ const Value t275980[] = {Value(0.16), Value(0.52)}; invoke(t275979, NM(186), SITE(183526), t275980, uint32_t(2)); }); });
(void)({ const Value t275981 = get(p2_111194, NM(7), SITE(183527)); ({ const Value t275982[] = {Value(0.3), Value(0.3), Value(0.92), Value(0.28), Value(1.0), Value((-0.05))}; invoke(t275981, NM(244), SITE(183528), t275982, uint32_t(6)); }); });
(void)({ const Value t275983 = get(p2_111194, NM(7), SITE(183529)); ({ const Value t275984[] = {Value(0.7), Value(0.08), Value((-0.7)), Value(0.08), Value((-1.0)), Value((-0.05))}; invoke(t275983, NM(244), SITE(183530), t275984, uint32_t(6)); }); });
(void)({ const Value t275985 = get(p2_111194, NM(7), SITE(183531)); invoke(t275985, NM(185), SITE(183532), nullptr, uint32_t(0)); });
(void)({ Value t275989 = get(p2_111194, NM(7), SITE(183534)); ({ const Value t275988 = ({ const Value t275986 = p2_111194; ({ const Value t275987[] = {Value((-1.0)), Value(0.0), Value(1.0), Value(0.0), listed({Value(0.0), TX(17321)}), listed({Value(0.32), TX(17322)}), listed({Value(0.55), TX(17323)}), listed({Value(1.0), TX(17324)})}; invoke(t275986, NM(266), SITE(183533), t275987, uint32_t(8)); }); }); set(t275989, NM(27), t275988, SITE(183535)); t275988; }); });
(void)({ const Value t275990 = get(p2_111194, NM(7), SITE(183536)); invoke(t275990, NM(182), SITE(183537), nullptr, uint32_t(0)); });
(void)({ const Value t275991 = p2_111194; ({ const Value t275992[] = {Value(1.0), Value(0.02)}; invoke(t275991, NM(269), SITE(183538), t275992, uint32_t(2)); }); });
return undefined;
}
// st3 173913
Value w20975(const Call& c) { Globals& G = *now_; (void)c;     Value t_111374 = c[0]; Value a2_111375 = c[1]; Value b_111376 = c[2]; 
return ({ const Value t276310[] = {Value(({ double t276311 = (num(t_111374) - num(a2_111375)); (t276311 / (num(b_111376) - num(a2_111375))); }))}; call(G.ease25_5824, undefined, t276310, uint32_t(1)); });
}
// live 175134
Value w21134(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112025 = c.fn->held_()[0];  Value p_112026 = c[0]; Value t_112027 = c[1]; 
(void)({ const Value t277970[] = {p_112026, get(q2_112025, NM(2772), SITE(184717)), Value(7.7), Value((-1.0))}; call(G.auto_5882, undefined, t277970, uint32_t(4)); });
(void)({ const Value t277971[] = {p_112026, Value(4.6), TX(2952), made(SHAPE(2812), {t_112027, TX(998), TX(949), TX(1824)})}; call(G.man2_5878, undefined, t277971, uint32_t(4)); });
Value u_112028 = ({ const Value t277972[] = {t_112027, Value(3.2), Value(4.2)}; call(G.st3_5825, undefined, t277972, uint32_t(3)); });
(void)({ const Value t277973[] = {p_112026, Value(5.75), TX(3393), made(SHAPE(2813), {t_112027, Value((-1.0)), Value(0.0), TX(70), Value(0.0), made(SHAPE(1455), {(truthy(u_112028) ? listed({({ const Value t277974[] = {Value(0.12), Value(0.4), u_112028}; call(G.mix38_5870, undefined, t277974, uint32_t(3)); }), ({ const Value t277975[] = {Value((-0.2)), Value((-0.12)), u_112028}; call(G.mix38_5870, undefined, t277975, uint32_t(3)); })}) : listed({Value(0.27), Value(((-0.24) + (0.02 * num(({ const Value t277976[] = {t_112027}; call(G.sin9_5873, undefined, t277976, uint32_t(1)); })))))})), (less(t_112027, Value(3.2), 0) ? listed({Value(0.05), Value((-0.5))}) : listed({Value(0.22), Value((-0.3))})), Value((0.03 + (0.05 * num(u_112028)))), Value((0.05 * num(({ const Value t277977[] = {Value((num(t_112027) * 2.1))}; call(G.sin9_5873, undefined, t277977, uint32_t(1)); }))))})})}; call(G.man2_5878, undefined, t277973, uint32_t(4)); });
if (less(t_112027, Value(3.2), 0)) {
(void)({ const Value t277978[] = {p_112026, Value(5.46), Value(1.16), TX(4143)}; call(G.cup3_5888, undefined, t277978, uint32_t(4)); });
} else {
(void)({ const Value t277979 = p_112026; ({ const Value t277980[] = {Value((5.75 - num(({ const Value t277981[] = {Value(0.14), Value(0.47), u_112028}; call(G.mix38_5870, undefined, t277981, uint32_t(3)); })))), Value((1.2 + (0.07 * num(u_112028)))), Value(function(w21135, "", 1, {}, 2)), Value(0.12)}; invoke(t277979, NM(458), SITE(184718), t277980, uint32_t(4)); }); });
}
(void)({ const Value t277982[] = {p_112026, t_112027, Value(4.9), Value(1.26)}; call(G.steam3_5886, undefined, t277982, uint32_t(4)); });
return undefined;
}
// function 175184
Value w21142(const Call& c) { Globals& G = *now_; (void)c;   const double f3_112048 = num(c.fn->held_()[0]);  Value p2_112049 = c[0]; 
(void)({ const Value t278018 = p2_112049; ({ const Value t278019[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.5), TX(17575), G.INK21_5868, Value(0.004)}; invoke(t278018, NM(158), SITE(184737), t278019, uint32_t(7)); }); });
(void)({ const Value t278020 = p2_112049; ({ const Value t278021[] = {Value(0.25), Value(0.27), Value(function(w21143, "", 1, {}, 2))}; invoke(t278020, NM(458), SITE(184738), t278021, uint32_t(3)); }); });
(void)({ const Value t278022 = p2_112049; ({ const Value t278023[] = {Value(0.05), Value(0.2), Value(0.4), Value(0.22), TX(1723), G.INK21_5868}; invoke(t278022, NM(158), SITE(184739), t278023, uint32_t(6)); }); });
(void)({ const Value t278024 = p2_112049; ({ const Value t278025[] = {Value(0.25), Value(0.21), Value(function(w21145, "", 1, {}, 2)), Value(0.0), Value(0.3), Value(0.3)}; invoke(t278024, NM(458), SITE(184740), t278025, uint32_t(6)); }); });
(void)({ const Value t278026[] = {p2_112049, Value(0.05), Value(0.16), Value(0.4), Value(3.0)}; call(G.lines4_5902, undefined, t278026, uint32_t(5)); });
{ double i_112052 = 0.0;
for (; (i_112052 < 8.0); (i_112052 = (i_112052 + 1.0))) {
if ((!(i_112052 == 2.0) && !(i_112052 == 5.0))) {
(void)({ const Value t278028 = p2_112049; ({ const Value t278029[] = {Value((0.0 + (i_112052 * 0.0625))), Value(0.0), Value(function(w21146, "", 1, {}, 2)), Value((f3_112048 * num(add(Value(0.6), ({ const Value t278030[] = {Value(i_112052), Value(5.0)}; call(G.hash_260, undefined, t278030, uint32_t(2)); })))))}; invoke(t278028, NM(458), SITE(184741), t278029, uint32_t(4)); }); });
}
} }
(void)({ const Value t278031 = p2_112049; ({ const Value t278032[] = {Value(0.25), Value(0.485), Value(0.014), TX(17486), G.INK21_5868, Value(0.004)}; invoke(t278031, NM(143), SITE(184742), t278032, uint32_t(6)); }); });
return undefined;
}
// back 175219
Value w21150(const Call& c) { Globals& G = *now_; (void)c;     Value p_112058 = c[0]; Value w_112059 = c[1]; Value h4_112060 = c[2]; 
(void)({ const Value t278040 = p_112058; ({ const Value t278041[] = {Value((-0.1)), Value(0.0), add(w_112059, Value(0.2)), add(h4_112060, Value(0.1)), TX(17576), Value(0.0)}; invoke(t278040, NM(158), SITE(184747), t278041, uint32_t(6)); }); });
(void)({ const Value t278042 = p_112058; ({ const Value t278043[] = {Value((-0.1)), Value(0.0), add(w_112059, Value(0.2)), Value(0.8), TX(17577), Value(0.0)}; invoke(t278042, NM(158), SITE(184748), t278043, uint32_t(6)); }); });
(void)({ const Value t278044 = p_112058; ({ const Value t278045[] = {Value((-0.1)), Value(0.8), add(w_112059, Value(0.2)), Value(0.03), TX(17578), Value(0.0)}; invoke(t278044, NM(158), SITE(184749), t278045, uint32_t(6)); }); });
{ double a2_112061 = 0.4;
for (; less(Value(a2_112061), w_112059, 0); (void)(a2_112061 = (a2_112061 + 1.2))) {
(void)({ const Value t278047 = p_112058; ({ const Value t278048[] = {listed({listed({Value(a2_112061), Value(0.83)}), listed({Value(a2_112061), h4_112060})}), TX(17579), Value(0.01)}; invoke(t278047, NM(204), SITE(184750), t278048, uint32_t(3)); }); });
} }
(void)({ const Value t278049 = p_112058; ({ const Value t278050[] = {Value(0.5), Value(1.05), Value(function(w21151, "", 1, {}, 2))}; invoke(t278049, NM(458), SITE(184751), t278050, uint32_t(3)); }); });
(void)({ const Value t278051 = p_112058; ({ const Value t278052[] = {Value(3.9), Value(1.0), Value(1.7), Value(0.66), TX(17580), G.INK21_5868, Value(0.01)}; invoke(t278051, NM(158), SITE(184752), t278052, uint32_t(7)); }); });
(void)({ const Value t278053 = p_112058; ({ const Value t278054[] = {listed({listed({Value(4.05), Value(1.12)}), listed({Value(4.35), Value(1.5)}), listed({Value(4.7), Value(1.42)}), listed({Value(5.45), Value(1.2)})}), TX(17486), Value(0.014)}; invoke(t278053, NM(204), SITE(184753), t278054, uint32_t(3)); }); });
(void)({ const Value t278055 = p_112058; ({ const Value t278056[] = {listed({listed({Value(4.05), Value(1.1)}), listed({Value(5.45), Value(1.1)})}), TX(7129), Value(0.008)}; invoke(t278055, NM(204), SITE(184754), t278056, uint32_t(3)); }); });
(void)({ const Value t278057 = p_112058; ({ const Value t278058[] = {listed({listed({Value(4.05), Value(1.1)}), listed({Value(4.05), Value(1.58)})}), TX(7129), Value(0.008)}; invoke(t278057, NM(204), SITE(184755), t278058, uint32_t(3)); }); });
(void)({ const Value t278059[] = {p_112058, w_112059, TX(17581), Value(0.06)}; call(G.tarmac2_5889, undefined, t278059, uint32_t(4)); });
return undefined;
}
// live 175234
Value w21153(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112057 = c.fn->held_()[0];  Value p_112065 = c[0]; Value t_112066 = c[1]; 
(void)({ const Value t278066 = p_112065; ({ const Value t278067[] = {Value(0.5), Value(0.02), Value(function(w21154, "", 1, {q2_112057}, 2))}; invoke(t278066, NM(458), SITE(184758), t278067, uint32_t(3)); }); });
(void)({ const Value t278068[] = {p_112065, Value(2.55), TX(2958), made(SHAPE(2818), {t_112066, (less(t_112066, Value(3.4), 0) ? TX(951) : TX(67)), Value((less(t_112066, Value(3.4), 0) ? (-1.0) : 1.0))})}; call(G.man2_5878, undefined, t278068, uint32_t(4)); });
(void)({ const Value t278069[] = {p_112065, Value(3.75), TX(2952), made(SHAPE(2819), {add(t_112066, Value(1.0)), Value((-1.0)), TX(69)})}; call(G.man2_5878, undefined, t278069, uint32_t(4)); });
return undefined;
}
// function 175428
Value w21185(const Call& c) { (void)c;   const Value c2_112154 = c.fn->held_()[0];  Value x_112157 = c[0]; Value k_112158 = c[1]; 
return ({ const Value t278294 = x_112157; ({ const Value t278295[] = {c2_112154, Value(((-num(get(c2_112154, NM(29), SITE(184872)))) / 2.0)), Value(({ double t278296 = (-num(get(c2_112154, NM(42), SITE(184873)))); (t278296 + (0.06 * num(k_112158))); }))}; invoke(t278294, NM(47), SITE(184874), t278295, uint32_t(3)); }); });
}
// over 175706
Value w21235(const Call& c) { (void)c;     Value p_112271 = c[0]; 
(void)({ const Value t278625 = p_112271; ({ const Value t278626[] = {Value(0.62), Value(1.04), Value(0.8), listed({Value(255.0), Value(228.0), Value(170.0)}), Value(0.55)}; invoke(t278625, NM(240), SITE(184984), t278626, uint32_t(5)); }); });
(void)({ const Value t278627 = p_112271; ({ const Value t278628[] = {Value(0.68), Value(1.04), Value(0.05), TX(17640), Value(0.0)}; invoke(t278627, NM(143), SITE(184985), t278628, uint32_t(5)); }); });
return undefined;
}
// hold 176115
Value w21305(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t279185 = ({ const Value t279183 = ({ const Value t279182 = get(self, NM(248), SITE(185199)); !truthy(t279182) ? t279182 : get(get(self, NM(113), SITE(185200)), NM(1933), SITE(185201)); }); !truthy(t279183) ? t279183 : get(get(self, NM(160), SITE(185202)), NM(3625), SITE(185203)); }); !truthy(t279185) ? t279185 : Value((!truthy(get(self, NM(119), SITE(185204))) || ({ Value t279184 = get(self, NM(4), SITE(185205)); !equal(t279184, get(get(self, NM(160), SITE(185206)), NM(3625), SITE(185207))); }))); }))) {
{
(void)({ const Value t279186 = get(get(self, NM(160), SITE(185208)), NM(3625), SITE(185209)); set(self, NM(4), t279186, SITE(185210)); t279186; });
(void)({ const Value t279187 = global(NM(694), SITE(185211)); set(self, NM(2661), t279187, SITE(185212)); t279187; });
(void)({ const Value t279188 = null; set(self, NM(119), t279188, SITE(185213)); t279188; });
(void)({ const Value t279189 = self; invoke(t279189, NM(334), SITE(185214), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 176918
Value w21407(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112833 = c[0]; 
(void)({ const Value t280026 = p2_112833; ({ const Value t280027[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.19), TX(17077), G.INK22_5923, Value(0.002), Value(0.0015)}; invoke(t280026, NM(158), SITE(185685), t280027, uint32_t(8)); }); });
(void)({ const Value t280028[] = {p2_112833, TX(17871), Value(0.02), Value(0.155), Value(0.016), TX(17852)}; call(G.hand5_5967, undefined, t280028, uint32_t(6)); });
{ double i_112834 = 0.0;
for (; (i_112834 < 5.0); (i_112834 = (i_112834 + 1.0))) {
(void)({ const Value t280030 = p2_112833; ({ const Value t280031[] = {Value(0.02), Value((0.125 - (i_112834 * 0.022))), Value((0.25 - (0.06 * num(({ const Value t280032[] = {Value(i_112834), Value(1.0)}; call(G.hash_260, undefined, t280032, uint32_t(2)); }))))), Value(0.003), TX(17872), Value(0.0)}; invoke(t280030, NM(158), SITE(185686), t280031, uint32_t(6)); }); });
} }
(void)({ const Value t280033[] = {p2_112833, Value(0.15), Value(0.178), TX(17486)}; call(G.magnet_5968, undefined, t280033, uint32_t(4)); });
return undefined;
}
// fence 177045
Value w21428(const Call& c) { Globals& G = *now_; (void)c;     Value q2_112879 = c[0]; 
Value n3_112880 = ({ const Value t280226 = ({ Value t280224; t280224 = ({ const Value t280225 = get(q2_112879, NM(329), SITE(185765)); if (t280225.none()) goto L280223; get(t280225, NM(146), SITE(185766)); }); L280223: t280224; }); truthy(t280226) ? t280226 : Value(3.0); }); bool late3_112881 = less(n3_112880, Value(14.0), 3);
return ({ const Value t280227[] = {({ Obj* t280228 = object(3); t280228->put(NM(87), Value(!truthy(({ const Value t280233 = ({ Value t280230; t280230 = ({ const Value t280232 = ({ const Value t280231 = get(q2_112879, NM(329), SITE(185767)); if (t280231.none()) goto L280229; get(t280231, NM(202), SITE(185768)); }); if (t280232.none()) goto L280229; get(t280232, NM(75), SITE(185769)); }); L280229: t280230; }); !truthy(t280233) ? t280233 : Value(less(n3_112880, Value(10.0), 1)); })))); copyInto(t280228, (late3_112881 ? made(SHAPE(2864), {listed({TX(17907), TX(17908)}), listed({Value(226.0), Value(208.0), Value(190.0)})}) : Value(0.0))); t280228->put(NM(942), (less(n3_112880, Value(6.0), 0) ? Value(function(w21429, "", 2, {}, 2)) : Value(0.0))); Value{t280228}; })}; call(G.FENCE2_5961, undefined, t280227, uint32_t(1)); });
}
// function 177056
Value w21433(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112890 = c.fn->held_()[0];  Value p2_112891 = c[0]; 
return ({ const Value t280242[] = {p2_112891, q2_112890, Value(59.0)}; call(G.under12_5957, undefined, t280242, uint32_t(3)); });
}
// function 177220
Value w21460(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112948 = c[0]; 
(void)({ const Value t280473 = p2_112948; ({ const Value t280474[] = {Value((-0.26)), Value(0.0), Value(0.52), Value(0.42), TX(17968), G.INK22_5923, Value(0.02)}; invoke(t280473, NM(158), SITE(185864), t280474, uint32_t(7)); }); });
(void)({ const Value t280475 = p2_112948; ({ const Value t280476[] = {Value((-0.22)), Value(0.42), Value(0.44), Value(0.03), TX(17969)}; invoke(t280475, NM(158), SITE(185865), t280476, uint32_t(5)); }); });
(void)({ const Value t280477 = p2_112948; ({ const Value t280478[] = {Value(0.02), Value(0.45), Value(function(w21461, "", 1, {}, 2))}; invoke(t280477, NM(458), SITE(185866), t280478, uint32_t(3)); }); });
return undefined;
}
// menu 178286
Value w21664(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113547 = c[0]; 
return ({ const Value t282001[] = {Value(0.84), Value(0.0), Value(function(w21665, "", 4, {}, 2)), made(SHAPE(2904), {listed({Value(132.0), Value(122.0), Value(118.0)}), listed({listed({Value(0.42), Value(0.28), Value(0.46), Value(0.36), listed({Value(255.0), Value(230.0), Value(172.0)}), Value(0.85)})}), listed({listed({Value(0.6), TX(1016), Value((-10.0)), Value(0.5)}), listed({Value(2.0), TX(4470), Value((-12.0)), Value(0.7)})}), Value(function(w21668, "live", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t282001, uint32_t(4)); });
}
// ctx 179074
Value w21800(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t283128 = G.tale_5327; ({ const Value t283129[] = {get(self, NM(78), SITE(187464))}; invoke(t283128, NM(2070), SITE(187465), t283129, uint32_t(1)); }); });
}
// me 179074
Value w21801(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];     
Value c2_113902 = ({ const Value t283130 = get(f5534(get(self, NM(78), SITE(187466))), NM(1072), SITE(187467)); truthy(t283130) ? t283130 : element(get(get(self, NM(78), SITE(187468)), NM(1431), SITE(187469)), 0.0); });
return (truthy(c2_113902) ? made(SHAPE(1087), {get(c2_113902, NM(141), SITE(187470)), ({ const Value t283131[] = {c2_113902}; call(G.coatOf_5149, undefined, t283131, uint32_t(1)); })}) : null);
}
// function 179631
Value w21937(const Call& c) { Globals& G = *now_; (void)c;     Value x_114201 = c[0]; 
return glue({TX(18534), (truthy(get(x_114201, NM(2150), SITE(188750))) ? TX(13915) : TX(2)), TX(4865), ({ const Value t284315[] = {get(x_114201, NM(153), SITE(188751))}; call(G.h3_5999, undefined, t284315, uint32_t(1)); }), TX(2722)});
}
// function 179657
Value w21962(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_114240 = c[0]; 
return ({ const Value t284424 = self; ({ const Value t284425[] = {g_114240}; invoke(t284424, NM(113), SITE(188874), t284425, uint32_t(1)); }); });
}
// function 179669
Value w21968(const Call& c) { (void)c;     Value a2_114261 = c[0]; Value b_114262 = c[1]; 
return Value(({ const double t284499 = ({ bool t284497 = !!truthy(get(a2_114261, NM(706), SITE(188939))); (double(t284497) - double(!!truthy(get(b_114262, NM(706), SITE(188940))))); }); truthy(t284499) ? t284499 : ({ bool t284498 = equal(element(get(b_114262, NM(1066), SITE(188941)), 0.0), TX(2937)); (double(t284498) - double(equal(element(get(a2_114261, NM(1066), SITE(188942)), 0.0), TX(2937)))); }); }));
}
// noBack 181169
Value w22145(const Call& c) { Globals& G = *now_; (void)c;     Value t_114497 = c[0]; 
return Value(((((!!truthy(get(G.S36_6039, NM(1812), SITE(190056))) && equal(get(G.S36_6039, NM(1158), SITE(190057)), TX(39))) && equal(get(t_114497, NM(38), SITE(190058)), Value(0.0))) && !truthy(G.back4_6186)) && !truthy(({ const bool t285679 = equal(get(t_114497, NM(1820), SITE(190059)), Value(0.0)); !t285679 ? Value(t285679) : get(({ const Value t285678[] = {get(t_114497, NM(2464), SITE(190060))}; call(G.beams2_3839, undefined, t285678, uint32_t(1)); }), NM(511), SITE(190061)); }))));
}
// flip3 181409
Value w22188(const Call& c) { Globals& G = *now_; (void)c;     Value k_114531 = c[0]; Value t285870 = c[1]; if (t285870.undef()) t285870 = Value(2.0); Value n3_114532 = t285870; 
return f6415(k_114531, Value(Jmod(num(add(element(get(G.S36_6039, NM(2396), SITE(190262)), k_114531), Value(1.0))), num(n3_114532))));
}
// item 181622
Value f22241(Value e_114608, Value k_114597, bool many4_114599, Value q2_114598) { Globals& G = *now_; 
Value h4_114609 = ({ Value t286041; t286041 = ({ const Value t286042 = element(G.HINT2_6270, k_114597); if (t286042.none()) goto L286040; element(t286042, element(e_114608, 0.0)); }); L286040: t286041; });
return glue({TX(18748), k_114597, TX(18740), element(e_114608, 0.0), TX(14039), (truthy(f22240(element(e_114608, 0.0), many4_114599, q2_114598)) ? TX(2490) : TX(2)), TX(14038), f22240(element(e_114608, 0.0), many4_114599, q2_114598), TX(14057), (((many4_114599 && less(lengthOf(get(q2_114598, NM(132), SITE(190385)), SITE(190386)), Value(7.0), 1)) && !truthy(f22240(element(e_114608, 0.0), many4_114599, q2_114598))) ? TX(14058) : TX(2)), TX(18764), element(e_114608, 1.0), (truthy(({ const Value t286043 = h4_114609; !truthy(t286043) ? t286043 : Value(equal(k_114597, TX(3046))); })) ? glue({TX(18304), h4_114609, TX(18291)}) : TX(2)), TX(53), (truthy(({ const Value t286044 = h4_114609; !truthy(t286044) ? t286044 : Value(!equal(k_114597, TX(3046))); })) ? glue({TX(18304), h4_114609, TX(18291)}) : TX(2)), (truthy(f22240(element(e_114608, 0.0), many4_114599, q2_114598)) ? G.TICKED_6253 : TX(2)), TX(4908)});
}
Value w22241(const Call& c) { (void)c; const Value k_114597 = c.fn->held_()[0]; const bool many4_114599 = truthy(c.fn->held_()[1]); const Value q2_114598 = c.fn->held_()[2]; return Value(f22241(c[0], k_114597, many4_114599, q2_114598)); }
// function 182055
Value w22375(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.sureD_6318 = Value(0.0));
if (equal(G.sheet9_6243, TX(4481))) {
(void)f6419(G.sheet9_6243, Value(true));
}
return undefined;
}
void endOf28() {}
extern const Place PLACES28[] = {{(const void*)f18, "roadshape.js:67 h4"},
{(const void*)f58, "townfolk.js:68 arm3"},
{(const void*)f79, "shadows.js:27 out10"},
{(const void*)f89, "leafwork.js:17 stem2"},
{(const void*)f215, "germanyview.js:112 beach"},
{(const void*)f253, "alpsview.js:14 Y"},
{(const void*)f299, "germanyland.js:113 townhouse"},
{(const void*)w347, "road.js:127 function"},
{(const void*)w352, "road.js:133 function"},
{(const void*)f496, "loads.js:42 box10"},
{(const void*)f564, "carart.js:1182 f3"},
{(const void*)w618, "carart.js:1300 function"},
{(const void*)w772, "figure.js:156 function"},
{(const void*)w804, "figure.js:206 cup"},
{(const void*)w924, "fauna.js:199 function"},
{(const void*)w925, "fauna.js:199 function"},
{(const void*)w1039, "stationkinds.js:138 function"},
{(const void*)w1091, "roadstop.js:65 function"},
{(const void*)f1092, "roadstop.js:73 price"}, {(const void*)w1092, "roadstop.js:73 price"},
{(const void*)g1186, "stationlocal.js:65 function"}, {(const void*)w1186, "stationlocal.js:65 function"},
{(const void*)w1201, "stationlocal.js:72 function"},
{(const void*)w1275, "stationlocal.js:125 function"},
{(const void*)g1302, "stationlocal.js:139 function"}, {(const void*)w1302, "stationlocal.js:139 function"},
{(const void*)g1340, "stationlocal.js:163 function"}, {(const void*)w1340, "stationlocal.js:163 function"},
{(const void*)g1389, "stationwild.js:26 function"}, {(const void*)w1389, "stationwild.js:26 function"},
{(const void*)g1412, "stationwild.js:36 function"}, {(const void*)w1412, "stationwild.js:36 function"},
{(const void*)g1506, "stationrest.js:44 each"}, {(const void*)w1506, "stationrest.js:44 each"},
{(const void*)w1620, "stationmoonrest.js:40 function"},
{(const void*)g1647, "stationplays.js:68 walkies"}, {(const void*)w1647, "stationplays.js:68 walkies"},
{(const void*)g1705, "stationmoon.js:32 function"}, {(const void*)w1705, "stationmoon.js:32 function"},
{(const void*)w1827, "clouds.js:220 function"},
{(const void*)w1852, "weather.js:261 function"},
{(const void*)w1939, "roadpaint.js:18 function"},
{(const void*)f1947, "roadpaint.js:30 trace3"},
{(const void*)f2256, "roadview.js:606 along3"}, {(const void*)w2256, "roadview.js:606 along3"},
{(const void*)f2259, "roadview.js:608 top3"}, {(const void*)w2259, "roadview.js:608 top3"},
{(const void*)f2272, "roadview.js:668 guards"},
{(const void*)f2325, "roadview.js:755 touch2"},
{(const void*)w2352, "roadview.js:810 function"},
{(const void*)f2383, "roadview.js:205 airy2"}, {(const void*)w2383, "roadview.js:205 airy2"},
{(const void*)f2464, "roadview.js:712 inTown2"},
{(const void*)f2549, "nevadaview.js:77 r"},
{(const void*)f2617, "nevadaland.js:53 y"},
{(const void*)f2691, "nevadacanyon.js:36 piece2"},
{(const void*)w2740, "nevadacity.js:161 function"},
{(const void*)w2787, "africaview.js:97 function"},
{(const void*)f2810, "africaview.js:144 paint_"},
{(const void*)w2813, "stalls.js:27 function"},
{(const void*)f2856, "asiaview.js:93 at15"},
{(const void*)f3025, "africaplaces.js:112 clayhouse"}, {(const void*)w3025, "africaplaces.js:112 clayhouse"},
{(const void*)f3041, "floridaview.js:72 done2"},
{(const void*)f3331, "mooncity.js:188 farWall"},
{(const void*)f3436, "moonlockview.js:95 G17"},
{(const void*)f3549, "japankit.js:170 high4"},
{(const void*)w3757, "japansights.js:90 function"},
{(const void*)f3762, "japanplaces.js:9 r"},
{(const void*)f3882, "bridges.js:9 drop"},
{(const void*)w3884, "bridges.js:10 function"},
{(const void*)w3985, "earth.js:91 function"},
{(const void*)f4088, "borewall.js:27 half0"},
{(const void*)f4131, "sites.js:292 glider"},
{(const void*)w4153, "sites.js:319 function"},
{(const void*)w4258, "form3.js:21 function"},
{(const void*)w4299, "form3.js:102 function"},
{(const void*)w4300, "form3.js:102 function"},
{(const void*)f4312, "form3.js:144 bb"}, {(const void*)w4312, "form3.js:144 bb"},
{(const void*)f4323, "form3.js:153 w"},
{(const void*)f4352, "form3.js:133 wall5"}, {(const void*)w4352, "form3.js:133 wall5"},
{(const void*)w4360, "form3.js:134 function"},
{(const void*)f4459, "houses.js:58 w"},
{(const void*)w4727, "solid.js:20 fine"},
{(const void*)f4766, "solid.js:53 paint4"},
{(const void*)w4806, "solid.js:76 f3"},
{(const void*)f4843, "solid.js:94 N8"},
{(const void*)f4876, "solid.js:137 e"},
{(const void*)w5080, "crash.js:132 function"},
{(const void*)w5091, "crash.js:144 function"},
{(const void*)f5133, "rival.js:22 untilStop"},
{(const void*)f5150, "stage.js:13 bubble2"},
{(const void*)w5224, "builder.js:15 function"},
{(const void*)w5335, "career.js:175 newCareer"},
{(const void*)w5353, "career.js:283 function"},
{(const void*)w5370, "career.js:359 function"},
{(const void*)w5406, "career.js:425 function"},
{(const void*)w5522, "career.js:886 south"},
{(const void*)w5622, "shoprudy.js:35 function"},
{(const void*)w5669, "shopmarta.js:19 function"},
{(const void*)w5755, "shopollie.js:89 function"},
{(const void*)w5776, "shopollie.js:132 function"},
{(const void*)w5785, "shopollie.js:144 function"},
{(const void*)w5933, "shopshed.js:128 view"},
{(const void*)w5974, "shopshed.js:186 function"},
{(const void*)w6049, "shopshed.js:263 function"},
{(const void*)w6058, "shopshed.js:272 function"},
{(const void*)f6253, "shopdeal.js:72 haggle"},
{(const void*)w6329, "shopfilm.js:51 function"},
{(const void*)f6466, "shim.js:2 el2"}, {(const void*)w6466, "shim.js:2 el2"},
{(const void*)w6492, "units.js:22 num"},
{(const void*)w6735, "dials2.js:137 max"},
{(const void*)w6759, "dials2.js:198 back"},
{(const void*)w6780, "dials2.js:257 max"},
{(const void*)w6781, "dials2.js:258 back"},
{(const void*)w6906, "dials.js:84 poly"},
{(const void*)w6958, "dials.js:151 oilP"},
{(const void*)w7022, "dials.js:307 bend"},
{(const void*)w7032, "dials.js:327 back"},
{(const void*)w7080, "dials.js:408 function"},
{(const void*)w7112, "dials.js:438 Y"},
{(const void*)w7204, "clocks.js:36 tx"},
{(const void*)f7217, "clocks.js:64 a2"},
{(const void*)w7399, "roadshape.js:18 zOf"},
{(const void*)w7491, "built.js:30 begins"},
{(const void*)w7533, "leafwork.js:12 box"},
{(const void*)w7539, "mould.js:11 hush"},
{(const void*)w7566, "form.js:42 clip"},
{(const void*)w7622, "germanyview.js:37 burg"},
{(const void*)w7635, "germanyview.js:83 mirror2"},
{(const void*)w7751, "slabs.js:14 h"},
{(const void*)w7800, "pumproofs.js:63 function"},
{(const void*)w7808, "pumproofs.js:72 plane"},
{(const void*)f7822, "germanystation.js:38 band7"},
{(const void*)w8024, "germanysights.js:99 solarfield"},
{(const void*)w8030, "germanysights.js:104 function"},
{(const void*)w8122, "germanyland.js:71 function"},
{(const void*)w8207, "germanylittles.js:56 brassband"},
{(const void*)w8229, "germanylittles.js:94 function"},
{(const void*)w8306, "loads.js:17 ov"},
{(const void*)w8335, "carlines.js:69 constructor"},
{(const void*)w8356, "paint.js:72 hills"},
{(const void*)w8438, "carart.js:1332 function"},
{(const void*)w8521, "roadhorn.js:55 ask"},
{(const void*)w8551, "roadfast.js:14 taken"},
{(const void*)w8583, "roadfast.js:77 function"},
{(const void*)w8628, "roadclose.js:91 constructor"},
{(const void*)w8668, "roadroom.js:38 test"},
{(const void*)w8797, "traffic.js:98 function"},
{(const void*)w8799, "traffic.js:104 patience"},
{(const void*)w8841, "figure.js:18 talk"},
{(const void*)w8876, "figure.js:54 fan"},
{(const void*)w8955, "figure.js:134 offer"},
{(const void*)w8986, "fauna.js:272 curveTo"},
{(const void*)g9122, "stationroom.js:33 pay"}, {(const void*)w9122, "stationroom.js:33 pay"},
{(const void*)w9157, "stationkinds.js:87 drum"},
{(const void*)w9185, "roadstop.js:48 r"},
{(const void*)w9209, "roadstop.js:123 function"},
{(const void*)w9232, "roadstop.js:161 function"},
{(const void*)w9254, "restplace.js:60 low2"},
{(const void*)w9314, "stationmoonrest.js:7 function"},
{(const void*)f9368, "stationplays.js:105 heard"},
{(const void*)g9382, "stationplays.js:112 function"}, {(const void*)w9382, "stationplays.js:112 function"},
{(const void*)w9463, "stationlife.js:95 leave"},
{(const void*)w9620, "stationlife.js:262 parasol"},
{(const void*)w9622, "stationlife.js:263 bag"},
{(const void*)w9631, "stationlife.js:263 cone"},
{(const void*)w9658, "stationlife.js:267 saucer"},
{(const void*)w9683, "africabeasts.js:8 net"},
{(const void*)f9695, "roadherd.js:17 h4"},
{(const void*)w9697, "roadherd.js:17 function"},
{(const void*)w9757, "shopthings.js:1 ease"},
{(const void*)w9761, "shopthings.js:1 fires"},
{(const void*)w9932, "cloudpaint.js:117 function"},
{(const void*)w9973, "skylight.js:6 openOf"},
{(const void*)w10036, "weather.js:143 blows"},
{(const void*)w10047, "weather.js:201 function"},
{(const void*)w10115, "wild.js:98 snowman"},
{(const void*)w10192, "weatherview.js:122 mirror"},
{(const void*)w10209, "weatherview.js:187 grit"},
{(const void*)w10279, "shopthings.js:113 radio"},
{(const void*)f10292, "shopthings.js:120 hand7"},
{(const void*)w10384, "roaddust.js:6 clamp10"},
{(const void*)w10436, "light.js:47 function"},
{(const void*)w10632, "alpsvillage.js:19 lift"},
{(const void*)f10651, "alpsvillage.js:67 H6"},
{(const void*)w10684, "alpsland.js:25 strip"},
{(const void*)w10705, "alpsland.js:68 sign2"},
{(const void*)w10732, "alpsregions.js:24 species"},
{(const void*)w10783, "alpslittles.js:60 crystals"},
{(const void*)w10811, "alps.js:45 function"},
{(const void*)w10828, "tow.js:6 function"},
{(const void*)w10871, "nevadaview.js:42 prickly"},
{(const void*)w10980, "nevadaview.js:312 plot"},
{(const void*)w11087, "nevadaregions.js:37 function"},
{(const void*)f11441, "nevadacity.js:31 sh3"},
{(const void*)f11523, "africaplants.js:18 h4"},
{(const void*)w11559, "africaplants.js:32 maize"},
{(const void*)w11611, "africalittles.js:39 baboons"},
{(const void*)w11619, "africalittles.js:44 jackal"},
{(const void*)w11623, "africalittles.js:46 function"},
{(const void*)w11625, "africalittles.js:47 each"},
{(const void*)w11674, "africalittles.js:88 safaristop"},
{(const void*)w11677, "africalittles.js:92 photo"},
{(const void*)w11725, "africaview.js:39 function"},
{(const void*)w11824, "africamarket.js:12 bananas"},
{(const void*)w11874, "africamarket.js:56 behind4"},
{(const void*)f11892, "asiaview.js:11 X"}, {(const void*)w11892, "asiaview.js:11 X"},
{(const void*)w11972, "asiaview.js:212 waterfall"},
{(const void*)w11988, "asiaview.js:257 function"},
{(const void*)w12110, "asiaplaces.js:168 function"},
{(const void*)w12365, "africa.js:125 species"},
{(const void*)w12366, "africa.js:128 dry"},
{(const void*)w12373, "africa.js:152 dry"},
{(const void*)w12477, "asia.js:34 in"},
{(const void*)w12745, "floridaplaces.js:158 buildsite"},
{(const void*)w12747, "floridaplaces.js:158 function"},
{(const void*)w12789, "floridaplaces.js:206 firetower"},
{(const void*)w12837, "floridaplaces.js:240 function"},
{(const void*)w12922, "florida.js:7 N32"},
{(const void*)w12930, "florida.js:23 palms"},
{(const void*)w12973, "florida.js:108 species"},
{(const void*)w13007, "moonplace.js:17 function"},
{(const void*)w13109, "moontown.js:52 hives"},
{(const void*)w13186, "mooncity.js:15 ground"},
{(const void*)w13259, "moonlockview.js:11 role"},
{(const void*)w13311, "moonsights.js:11 function"},
{(const void*)f13409, "dreamview.js:122 L_"},
{(const void*)w13440, "dreamview.js:192 function"},
{(const void*)w13540, "japankit.js:119 high2"},
{(const void*)w13602, "japantowns.js:6 shoji"},
{(const void*)w13685, "japanplaces.js:73 garden"},
{(const void*)w13692, "japanplaces.js:76 function"},
{(const void*)w13764, "japanlittles.js:68 egrets"},
{(const void*)w13789, "japanlittles.js:91 deliveryman"},
{(const void*)w13829, "japanlittles.js:133 boars"},
{(const void*)w13990, "stamps.js:57 function"},
{(const void*)w14057, "roofs.js:37 function"},
{(const void*)f14074, "roofs.js:62 on13"},
{(const void*)w14197, "sites.js:38 bulbs"},
{(const void*)w14328, "sites.js:232 function"},
{(const void*)w14357, "canyon.js:10 ridge7"},
{(const void*)w14379, "backs.js:8 asia"},
{(const void*)w14389, "close.js:13 shade"},
{(const void*)f14406, "close.js:23 now4"},
{(const void*)w14569, "moon.js:152 tube"},
{(const void*)w14666, "moon.js:216 put"},
{(const void*)w14720, "form3.js:96 put"},
{(const void*)w14916, "scene.js:146 floor"},
{(const void*)f14929, "scene.js:166 one9"},
{(const void*)w14957, "scene.js:192 function"},
{(const void*)w14963, "scene.js:193 flat"},
{(const void*)w14970, "scene.js:198 function"},
{(const void*)w15014, "scene.js:230 function"},
{(const void*)w15050, "scene.js:276 back"},
{(const void*)w15051, "scene.js:277 col"},
{(const void*)w15101, "scene.js:331 function"},
{(const void*)w15119, "scene.js:354 function"},
{(const void*)w15148, "scene.js:393 legs"},
{(const void*)w15291, "traffic.js:17 inside9"},
{(const void*)w15404, "traffic.js:268 function"},
{(const void*)w15421, "traffic.js:288 function"},
{(const void*)w15441, "traffic.js:323 back"},
{(const void*)w15699, "eight.js:352 dash"},
{(const void*)w15708, "eight.js:439 draw"},
{(const void*)f15740, "young.js:7 at15"},
{(const void*)w15806, "young.js:429 draw"},
{(const void*)w16004, "cars3.js:7 wood2"},
{(const void*)f16008, "cars3.js:19 c2"},
{(const void*)w16009, "cars3.js:28 horn"},
{(const void*)w16017, "cars3.js:82 bonnet"},
{(const void*)w16121, "groupc.js:84 rear"},
{(const void*)w16129, "groupc.js:192 dash"},
{(const void*)w16158, "hoods.js:44 draw"},
{(const void*)w16249, "out.js:37 rounded"},
{(const void*)f16269, "out.js:68 q2"},
{(const void*)w16457, "marks.js:6 share8"},
{(const void*)w16491, "fall.js:5 function"},
{(const void*)w16601, "view.js:95 function"},
{(const void*)w16652, "room.js:25 p"},
{(const void*)w16710, "street.js:11 door"},
{(const void*)w16795, "cab.js:26 quiet"},
{(const void*)w16929, "scene.js:250 function"},
{(const void*)w17038, "scene.js:631 function"},
{(const void*)w17044, "scene.js:655 function"},
{(const void*)w17078, "crash.js:86 marks"},
{(const void*)w17105, "ride.js:14 end"},
{(const void*)w17194, "order.js:4 function"},
{(const void*)w17219, "profile.js:12 function"},
{(const void*)w17220, "profile.js:13 save"},
{(const void*)w17241, "garage.js:30 swipe"},
{(const void*)w17320, "crowd.js:100 greet"},
{(const void*)w17370, "crowd.js:249 drop"},
{(const void*)w17382, "crowd.js:262 deal"},
{(const void*)w17534, "surroundlife.js:137 function"},
{(const void*)w17539, "surroundlife.js:143 function"},
{(const void*)w17590, "surroundlife.js:197 function"},
{(const void*)w17655, "surround.js:54 function"},
{(const void*)w17679, "surround.js:79 function"},
{(const void*)w17988, "radio.js:38 air"},
{(const void*)w18016, "announcer.js:44 now"},
{(const void*)w18031, "announcer.js:62 function"},
{(const void*)w18378, "tour.js:57 function"},
{(const void*)w18404, "tour.js:96 drink"},
{(const void*)w18437, "tour.js:193 function"},
{(const void*)w18440, "tour.js:193 function"},
{(const void*)w18495, "jpg.js:12 constructor"},
{(const void*)w18500, "jpg.js:28 more"},
{(const void*)w18540, "hello.js:43 function"},
{(const void*)w18609, "rumble.js:14 test"},
{(const void*)w18647, "story.js:62 lines"},
{(const void*)w18858, "story.js:431 lines"},
{(const void*)w18882, "story.js:481 function"},
{(const void*)w18953, "career.js:170 him"},
{(const void*)w19016, "career.js:287 total"},
{(const void*)w19069, "career.js:408 function"},
{(const void*)w19087, "career.js:464 function"},
{(const void*)w19167, "career.js:503 ok"},
{(const void*)w19222, "career.js:582 mixture"},
{(const void*)w19225, "career.js:586 drove"},
{(const void*)w19304, "career.js:704 tripFuel"},
{(const void*)w19313, "career.js:780 clampDial"},
{(const void*)w19361, "career.js:966 function"},
{(const void*)w19551, "careerrun.js:97 word"},
{(const void*)w19581, "shoprudy.js:61 function"},
{(const void*)w19600, "shoprudy.js:68 function"},
{(const void*)w19603, "shoprudy.js:69 function"},
{(const void*)w19748, "shopollie.js:14 run8"},
{(const void*)w19771, "shopollie.js:81 function"},
{(const void*)w19828, "shopollie.js:126 answer"},
{(const void*)w19879, "shopollie.js:185 function"},
{(const void*)w19886, "shopollie.js:188 at"},
{(const void*)w19934, "shopdrive.js:1 still"},
{(const void*)w20125, "shopshed.js:6 kin3"},
{(const void*)w20140, "shopshed.js:52 function"},
{(const void*)w20200, "shopshed.js:111 no"},
{(const void*)w20228, "shopshed.js:177 onseat"},
{(const void*)w20411, "shoplife.js:57 function"},
{(const void*)w20427, "shopvoice.js:44 part"},
{(const void*)w20431, "shopvoice.js:53 choose"},
{(const void*)w20883, "firstevening.js:54 quiet"},
{(const void*)w20887, "firstevening.js:61 frame"},
{(const void*)w20911, "firstevening.js:126 outside"},
{(const void*)w20929, "firstevening.js:156 function"},
{(const void*)w20975, "tin.js:7 st3"},
{(const void*)w21134, "weekcard.js:88 live"},
{(const void*)w21142, "weekcard.js:95 function"},
{(const void*)w21150, "weekcard.js:101 back"},
{(const void*)w21153, "weekcard.js:102 live"},
{(const void*)w21185, "weekcard.js:123 function"},
{(const void*)w21235, "weekcard.js:153 over"},
{(const void*)w21305, "weekcard.js:205 hold"},
{(const void*)w21407, "storyart.js:92 function"},
{(const void*)w21428, "storyart.js:100 fence"},
{(const void*)w21433, "storyart.js:101 function"},
{(const void*)w21460, "storyart.js:119 function"},
{(const void*)w21664, "storyart.js:211 menu"},
{(const void*)w21800, "careerview.js:71 ctx"},
{(const void*)w21801, "careerview.js:71 me"},
{(const void*)w21937, "careerview.js:239 function"},
{(const void*)w21962, "careerview.js:252 function"},
{(const void*)w21968, "careerview.js:257 function"},
{(const void*)w22145, "main.js:291 noBack"},
{(const void*)w22188, "main.js:326 flip3"},
{(const void*)f22241, "main.js:376 item"}, {(const void*)w22241, "main.js:376 item"},
{(const void*)w22375, "main.js:480 function"},
{(const void*)endOf28, nullptr}};
extern const size_t PLACED28 = sizeof PLACES28 / sizeof(Place);
