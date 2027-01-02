#include "game.hpp"
// function 18555
Value w159(const Call& c) { (void)c;   const Value x_9671 = c.fn->held_()[0];  Value p_9675 = c[0]; 
return Value(less(element(p_9675, 0.0), x_9671, 0));
}
// tube 19599
Value f183(Value q2_9965, Value d_9966, double s2_9967, Value slab4_9968, double dim15_9969) { Globals& G = *now_; if (missing(slab4_9968)) slab4_9968 = Value(1.0); if (missing(dim15_9969)) dim15_9969 = 1.0; 
Value m3_9970 = ({ const Value t2573 = G.kept3_617; ({ const Value t2574[] = {q2_9965}; invoke(t2573, NM(75), SITE(1161), t2574, uint32_t(1)); }); });
if (({ Value t2575 = m3_9970; !equal(t2575, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t2576 = G.kept3_617; ({ const Value t2577[] = {q2_9965}; invoke(t2576, NM(115), SITE(1162), t2577, uint32_t(1)); }); });
(void)({ const Value t2578 = G.kept3_617; ({ const Value t2579[] = {q2_9965, m3_9970}; invoke(t2578, NM(76), SITE(1163), t2579, uint32_t(2)); }); });
return m3_9970;
}
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
double x02_9971 = (num(element(get(d_9966, NM(225), SITE(1164)), 0.0)) - 45.0); double high4_9972 = ({ double t2582 = ({ Value t2581 = ({ const Value t2580 = get(d_9966, NM(226), SITE(1165)); truthy(t2580) ? t2580 : Value(0.0); }); Jmax(num(t2581), num(get(d_9966, NM(227), SITE(1166)))); }); (t2582 + (truthy(get(d_9966, NM(244), SITE(1167))) ? 160.0 : 25.0)); }); double W9_9973 = std::ceil((((num(element(get(d_9966, NM(225), SITE(1168)), 1.0)) - x02_9971) + 45.0) * s2_9967)); double H7_9974 = std::ceil(((high4_9972 + 25.0) * s2_9967)); Value c2_9975 = ({ const Value t2583 = global(NM(5), SITE(1169)); ({ const Value t2584[] = {TX(19)}; invoke(t2583, NM(41), SITE(1170), t2584, uint32_t(1)); }); });
(void)({ const double t2585 = W9_9973; set(c2_9975, NM(29), Value(t2585), SITE(1171)); t2585; });
(void)({ const double t2586 = H7_9974; set(c2_9975, NM(42), Value(t2586), SITE(1172)); t2586; });
Value x_9976 = ({ const Value t2587 = c2_9975; ({ const Value t2588[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t2587, NM(43), SITE(1173), t2588, uint32_t(2)); }); });
(void)({ const Value t2589 = x_9976; ({ const Value t2590[] = {Value(s2_9967), Value(0.0), Value(0.0), Value((-s2_9967)), Value(((-x02_9971) * s2_9967)), Value((high4_9972 * s2_9967))}; invoke(t2589, NM(118), SITE(1174), t2590, uint32_t(6)); }); });
(void)({ const Value t2591 = TX(200); set(x_9976, NM(27), t2591, SITE(1175)); t2591; });
(void)({ const Value t2592 = x_9976; ({ const Value t2593[] = {q2_9965}; invoke(t2592, NM(204), SITE(1176), t2593, uint32_t(1)); }); });
Value M7_9977 = get(({ const Value t2594 = x_9976; ({ const Value t2595[] = {Value(0.0), Value(0.0), Value(W9_9973), Value(H7_9974)}; invoke(t2594, NM(242), SITE(1177), t2595, uint32_t(4)); }); }), NM(235), SITE(1178));
double a2_9978 = W9_9973; double b_9979 = 0.0; double t_9980 = H7_9974; double e_9981 = 0.0;
{ double y_9993 = 0.0;
for (; (y_9993 < H7_9974); (y_9993 = (y_9993 + 1.0))) {
{ double z_9994 = 0.0;
for (; (z_9994 < W9_9973); (z_9994 = (z_9994 + 1.0))) {
if (less(element(M7_9977, ((({ double t2598 = (y_9993 * W9_9973); (t2598 + z_9994); }) * 4.0) + 3.0)), Value(20.0), 1)) {
{
if (({ double t2599 = z_9994; (t2599 < a2_9978); })) {
(void)(a2_9978 = z_9994);
}
if (({ double t2600 = z_9994; (t2600 > b_9979); })) {
(void)(b_9979 = z_9994);
}
if (({ double t2601 = y_9993; (t2601 < t_9980); })) {
(void)(t_9980 = y_9993);
}
(void)(e_9981 = y_9993);
}
}
} }
} }
if ((({ double t2602 = b_9979; (t2602 <= a2_9978); }) || ({ double t2603 = e_9981; (t2603 <= t_9980); }))) {
{
(void)({ const Value t2604 = G.kept3_617; ({ const Value t2605[] = {q2_9965, null}; invoke(t2604, NM(76), SITE(1179), t2605, uint32_t(2)); }); });
return null;
}
}
double w_9982 = (({ double t2606 = b_9979; (t2606 - a2_9978); }) + 1.0); double h4_9983 = (({ double t2607 = e_9981; (t2607 - t_9980); }) + 1.0); Value F6_9984 = ({ const Value t2608[] = {Value((w_9982 * h4_9983))}; construct(global(NM(205), SITE(1180)), t2608, uint32_t(1)); }); Value G23_9985 = ({ const Value t2609[] = {Value((w_9982 * h4_9983))}; construct(global(NM(205), SITE(1181)), t2609, uint32_t(1)); }); Value row9_9986 = ({ const Value t2610[] = {Value(w_9982)}; construct(global(NM(205), SITE(1182)), t2610, uint32_t(1)); }); double n3_9987 = Jmax(1.0, Jround((1.2 * s2_9967)));
{ double z_9995 = 0.0;
for (; (z_9995 < w_9982); (z_9995 = (z_9995 + 1.0))) {
{ double y_9996 = 0.0;
for (; (y_9996 < h4_9983); (y_9996 = (y_9996 + 1.0))) {
{
if (less(element(M7_9977, ((({ double t2615 = ({ double t2614 = (({ double t2613 = y_9996; (t2613 + t_9980); }) * W9_9973); (t2614 + z_9995); }); (t2615 + a2_9978); }) * 4.0) + 3.0)), Value(100.0), 2)) {
continue;
}
double k_9997 = y_9996;
while (((k_9997 < h4_9983) && less(element(M7_9977, ((({ double t2618 = ({ double t2617 = (({ double t2616 = k_9997; (t2616 + t_9980); }) * W9_9973); (t2617 + z_9995); }); (t2618 + a2_9978); }) * 4.0) + 3.0)), Value(100.0), 1))) {
(k_9997 = (k_9997 + 1.0));
}
double l_9998 = ({ double t2619 = k_9997; (t2619 - y_9996); }); Value one11_9999 = ({ const Value t2620[] = {Value(((l_9998 / s2_9967) / 7.0)), Value(0.25), Value(1.0)}; call(G.clamp5_610, undefined, t2620, uint32_t(3)); });
{ double j_10000 = y_9996;
for (; ({ double t2622 = j_10000; (t2622 < k_9997); }); (j_10000 = (j_10000 + 1.0))) {
{
double u_10001 = (1.0 - ((2.0 * (({ double t2623 = j_10000; (t2623 - y_9996); }) + 0.5)) / l_9998));
(void)({ double t2627 = ({ double t2625 = (j_10000 * w_9982); (t2625 + z_9995); }); ({ const double t2626 = ({ double t2624 = ((num(one11_9999) * ((u_10001 > 0.0) ? 82.0 : 74.0)) * Jsign(u_10001)); (t2624 * Jpow(std::fabs(u_10001), (1.15 * num(slab4_9968)))); }); put(F6_9984, Value(t2627), Value(t2626)); t2626; }); });
(void)({ const double t2629 = 1.0; put(G23_9985, Value(({ double t2628 = (j_10000 * w_9982); (t2628 + z_9995); })), Value(t2629)); t2629; });
}
} }
(void)(y_9996 = k_9997);
}
} }
} }
{ double y_10002 = 0.0;
for (; (y_10002 < h4_9983); (y_10002 = (y_10002 + 1.0))) {
{
Value f3_10003 = ({ const Value t2631 = F6_9984; ({ const Value t2632[] = {Value((y_10002 * w_9982)), Value(((y_10002 * w_9982) + w_9982))}; invoke(t2631, NM(237), SITE(1183), t2632, uint32_t(2)); }); }); Value g_10004 = ({ const Value t2633 = G23_9985; ({ const Value t2634[] = {Value((y_10002 * w_9982)), Value(((y_10002 * w_9982) + w_9982))}; invoke(t2633, NM(237), SITE(1184), t2634, uint32_t(2)); }); });
(void)({ const Value t2635 = row9_9986; ({ const Value t2636[] = {f3_10003}; invoke(t2635, NM(76), SITE(1185), t2636, uint32_t(1)); }); });
(void)({ const Value t2637[] = {row9_9986, Value(w_9982), Value((2.0 * n3_9987))}; call(G.blur_616, undefined, t2637, uint32_t(3)); });
(void)({ const Value t2638 = f3_10003; ({ const Value t2639[] = {row9_9986}; invoke(t2638, NM(76), SITE(1186), t2639, uint32_t(1)); }); });
(void)({ const Value t2640 = row9_9986; ({ const Value t2641[] = {g_10004}; invoke(t2640, NM(76), SITE(1187), t2641, uint32_t(1)); }); });
(void)({ const Value t2642[] = {row9_9986, Value(w_9982), Value((2.0 * n3_9987))}; call(G.blur_616, undefined, t2642, uint32_t(3)); });
{ double z_10005 = 0.0;
for (; (z_10005 < w_9982); (z_10005 = (z_10005 + 1.0))) {
(void)({ double t2646 = z_10005; ({ const double t2645 = (less(element(row9_9986, z_10005), Value(0.02), 1) ? ({ Value t2644 = element(f3_10003, z_10005); (num(t2644) / num(element(row9_9986, z_10005))); }) : 0.0); put(f3_10003, Value(t2646), Value(t2645)); t2645; }); });
} }
}
} }
Value light5_9988 = ({ const Value t2647[] = {Value(w_9982), Value(h4_9983)}; construct(global(NM(232), SITE(1188)), t2647, uint32_t(2)); }); Value shade10_9989 = ({ const Value t2648[] = {Value(w_9982), Value(h4_9983)}; construct(global(NM(232), SITE(1189)), t2648, uint32_t(2)); }); Value L5_9990 = get(light5_9988, NM(235), SITE(1190)); Value D11_9991 = get(shade10_9989, NM(235), SITE(1191));
{ double y_10006 = 0.0;
for (; (y_10006 < h4_9983); (y_10006 = (y_10006 + 1.0))) {
{ double z_10007 = 0.0;
for (; (z_10007 < w_9982); (z_10007 = (z_10007 + 1.0))) {
{
Value A3_10008 = element(M7_9977, ((({ double t2653 = ({ double t2652 = (({ double t2651 = y_10006; (t2651 + t_9980); }) * W9_9973); (t2652 + z_10007); }); (t2653 + a2_9978); }) * 4.0) + 3.0)); double k_10009 = (({ double t2654 = (y_10006 * w_9982); (t2654 + z_10007); }) * 4.0);
if (!truthy(A3_10008)) {
continue;
}
const Value t2657 = listOf(({ const Value t2655[] = {element(F6_9984, ({ double t2656 = (y_10006 * w_9982); (t2656 + z_10007); })), Value(dim15_9969)}; call(G.lamp_623, undefined, t2655, uint32_t(2)); })); Value p_10010 = element(t2657, 0.0); Value q3_10011 = element(t2657, 1.0);
(void)({ const double t2660 = ({ const double t2659 = ({ const double t2658 = 255.0; put(L5_9990, Value((k_10009 + 2.0)), Value(t2658)); t2658; }); put(L5_9990, Value((k_10009 + 1.0)), Value(t2659)); t2659; }); put(L5_9990, Value(k_10009), Value(t2660)); t2660; });
(void)({ const double t2661 = (num(A3_10008) * num(p_10010)); put(L5_9990, Value((k_10009 + 3.0)), Value(t2661)); t2661; });
(void)({ const double t2662 = 3.0; put(D11_9991, Value(k_10009), Value(t2662)); t2662; });
(void)({ const double t2663 = 5.0; put(D11_9991, Value((k_10009 + 1.0)), Value(t2663)); t2663; });
(void)({ const double t2664 = 8.0; put(D11_9991, Value((k_10009 + 2.0)), Value(t2664)); t2664; });
(void)({ const double t2665 = (num(A3_10008) * num(q3_10011)); put(D11_9991, Value((k_10009 + 3.0)), Value(t2665)); t2665; });
}
} }
} }

(void)(m3_9970 = made(SHAPE(17), {f184(light5_9988, w_9982, h4_9983), f184(shade10_9989, w_9982, h4_9983), Value((x02_9971 + (a2_9978 / s2_9967))), Value((high4_9972 - (t_9980 / s2_9967))), Value((w_9982 / s2_9967)), Value((h4_9983 / s2_9967)), Value(1.0)}));
(void)({ const Value t2666 = G.kept3_617; ({ const Value t2667[] = {q2_9965, m3_9970}; invoke(t2666, NM(76), SITE(1192), t2667, uint32_t(2)); }); });
(void)call(G.room_620, undefined, nullptr, uint32_t(0));
return m3_9970;
}
// P15 19883
Value f204(Value r4_10116, double i_10117, double f3_10118, double d_10119, Value n3_10111) { Globals& G = *now_; if (missing(f3_10118)) f3_10118 = 1.0; if (missing(d_10119)) d_10119 = 0.0; 
double a2_10120 = (((i_10117 / num(n3_10111)) * 2.0) * M_PI); double c2_10121 = std::cos(a2_10120); double s2_10122 = std::sin(a2_10120); const Value t2845 = r4_10116; needObject(t2845); Value v_10123 = get(t2845, NM(296), SITE(1358)); Value w_10124 = get(t2845, NM(4), SITE(1359)); Value u_10125 = get(t2845, NM(125), SITE(1360)); Value t_10126 = get(t2845, NM(174), SITE(1361));
return listed({({ const Value t2846[] = {({ const Value t2847[] = {({ const Value t2848[] = {listed({element(v_10123, 0.0), element(v_10123, 1.0), element(v_10123, 2.0)}), w_10124, Value(((c2_10121 * num(element(v_10123, 4.0))) * f3_10118))}; call(G.add_626, undefined, t2848, uint32_t(3)); }), u_10125, Value(((s2_10122 * num(element(v_10123, 3.0))) * f3_10118))}; call(G.add_626, undefined, t2847, uint32_t(3)); }), t_10126, Value(d_10119)}; call(G.add_626, undefined, t2846, uint32_t(3)); }), ({ const Value t2849[] = {({ const Value t2850[] = {({ const Value t2851[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), w_10124, Value((c2_10121 / num(element(v_10123, 4.0))))}; call(G.add_626, undefined, t2851, uint32_t(3)); }), u_10125, Value((s2_10122 / num(element(v_10123, 3.0))))}; call(G.add_626, undefined, t2850, uint32_t(3)); })}; call(G.unit2_630, undefined, t2849, uint32_t(1)); })});
}
// wheelMesh 19902
Value w206(const Call& c) { Globals& G = *now_; (void)c;     Value c2_10154 = c[0]; Value r4_10155 = c[1]; Value tilt2_10156 = c[2]; Value k_10157 = c[3]; Value face7_10158 = c[4]; 
double t_10159 = (num(tilt2_10156) * G.rad2_625); Value up6_10160 = listed({Value(std::sin(t_10159)), Value(std::cos(t_10159)), Value(0.0)}); Value ax2_10161 = listed({Value(std::cos(t_10159)), Value((-std::sin(t_10159))), Value(0.0)});
{ double i_10167 = 0.0;
for (; (i_10167 < 18.0); (i_10167 = (i_10167 + 1.0))) {
{ double j_10168 = 0.0;
for (; (j_10168 < 5.0); (j_10168 = (j_10168 + 1.0))) {
{
double A3_10169 = ((i_10167 / 9.0) * M_PI); double B14_10170 = (((i_10167 + 1.0) / 9.0) * M_PI); double u_10171 = ((j_10168 / 2.5) * M_PI); double v_10172 = (((j_10168 + 1.0) / 2.5) * M_PI); Value p_10173 = f207(A3_10169, 0.0, u_10171, up6_10160, c2_10154, r4_10155, ax2_10161); Value q2_10174 = f207(B14_10170, 0.0, u_10171, up6_10160, c2_10154, r4_10155, ax2_10161); Value s2_10175 = f207(B14_10170, 0.0, v_10172, up6_10160, c2_10154, r4_10155, ax2_10161); Value w_10176 = f207(A3_10169, 0.0, v_10172, up6_10160, c2_10154, r4_10155, ax2_10161);
(void)({ const Value t2854[] = {element(p_10173, 0.0), element(q2_10174, 0.0), element(s2_10175, 0.0), element(p_10173, 1.0), element(q2_10174, 1.0), element(s2_10175, 1.0), k_10157}; call(face7_10158, undefined, t2854, uint32_t(7)); });
(void)({ const Value t2855[] = {element(p_10173, 0.0), element(s2_10175, 0.0), element(w_10176, 0.0), element(p_10173, 1.0), element(s2_10175, 1.0), element(w_10176, 1.0), k_10157}; call(face7_10158, undefined, t2855, uint32_t(7)); });
}
} }
} }
(void)f200(listed({({ const Value t2856[] = {({ const Value t2857[] = {c2_10154, listed({Value(0.0), Value(0.0), Value((-num(r4_10155)))})}; call(G.add_626, undefined, t2857, uint32_t(2)); }), Value(1.6), Value(1.6)}; call(G.st_636, undefined, t2856, uint32_t(3)); }), ({ const Value t2858[] = {c2_10154, Value(2.6), Value(5.0)}; call(G.st_636, undefined, t2858, uint32_t(3)); }), ({ const Value t2859[] = {({ const Value t2860[] = {c2_10154, listed({Value(0.0), Value(0.0), r4_10155})}; call(G.add_626, undefined, t2860, uint32_t(2)); }), Value(1.6), Value(1.6)}; call(G.st_636, undefined, t2859, uint32_t(3)); })}), k_10157, face7_10158, Value(6.0), undefined, undefined);
return undefined;
}
// function 23450
Value w242(const Call& c) { (void)c;   const Value items_10387 = c.fn->held_()[0];  Value t_10430 = c[0]; Value i_10431 = c[1]; 
if (!truthy(get(t_10430, NM(220), SITE(1707)))) {
return undefined;
}
Value a2_10432 = element(items_10387, (num(i_10431) - 1.0)); Value z_10433 = element(items_10387, (num(i_10431) - 2.0));
double h4_10434 = (truthy(get(a2_10432, NM(209), SITE(1713))) ? std::atan2((-1.0), 0.0) : ({ double t3385 = ({ double t3384 = ({ Value t3382 = get(a2_10432, NM(8), SITE(1708)); (num(t3382) - num(get(z_10433, NM(8), SITE(1709)))); }); std::atan2(t3384, ({ Value t3383 = get(a2_10432, NM(7), SITE(1710)); (num(t3383) - num(get(z_10433, NM(7), SITE(1711)))); })); }); (t3385 + (2.0 * std::atan(num(get(a2_10432, NM(129), SITE(1712)))))); }));
double q2_10435 = (({ double t3388 = ({ Value t3386 = get(t_10430, NM(8), SITE(1714)); (num(t3386) - num(get(a2_10432, NM(8), SITE(1715)))); }); std::atan2(t3388, ({ Value t3387 = get(t_10430, NM(7), SITE(1716)); (num(t3387) - num(get(a2_10432, NM(7), SITE(1717)))); })); }) - h4_10434);
(void)(q2_10435 = ({ double t3389 = std::sin(q2_10435); std::atan2(t3389, std::cos(q2_10435)); }));
(void)({ const double t3390 = std::tan((q2_10435 / 2.0)); set(t_10430, NM(129), Value(t3390), SITE(1718)); t3390; });
return undefined;
}
// at19 23850
Value f278(double i_10699, Value P15_10691, Value n3_10692) { 
return element(P15_10691, Jmax(0.0, Jmin((num(n3_10692) - 1.0), i_10699)));
}
// function 24096
Value w310(const Call& c) { (void)c;     Value h4_10872 = c[0]; 
return ({ const Value t4362[] = {h4_10872, Value(16.0)}; call(global(NM(414), SITE(2426)), undefined, t4362, uint32_t(2)); });
}
// grade 24494
Value f333(double r0_10998, double r12_10999, Value L5_11000, Value ctx_10777, Value tone3_10795) { 
Value g_11001 = ({ const Value t4918 = ctx_10777; ({ const Value t4919[] = {Value(0.0), Value(0.0), Value(r0_10998), Value(0.0), Value(0.0), Value(r12_10999)}; invoke(t4918, NM(44), SITE(2893), t4919, uint32_t(6)); }); });
for (Walk t4920(L5_11000); t4920.next();) { const Value t4921 = listOf(t4920.now()); Value t_11002 = element(t4921, 0.0); Value h4_11003 = element(t4921, 1.0);
(void)({ const Value t4922 = g_11001; ({ const Value t4923[] = {t_11002, ({ const Value t4924[] = {h4_11003}; call(tone3_10795, undefined, t4924, uint32_t(1)); })}; invoke(t4922, NM(45), SITE(2894), t4923, uint32_t(2)); }); });
}
return g_11001;
}
// wheel6 24956
Value f351(Value w_11117, Value n3_11118, Value o_10782, Value ctx_10777, Value roll6_10804, Value dir_10786, Value p_10785, Value lv_10790, double W9_10802, double u_10803, Value base11_10805, Value P15_10794, Value rubber2_10817, Value ink2_10796, Value tone3_10795, double fin2_10792, Value a2_10783, bool bare6_10793, bool tiny_10801) { Globals& G = *now_; 
if (truthy(({ const bool t5419 = (less(n3_11118, Value(0.0), 1) && equal(n3_11118, get(o_10782, NM(441), SITE(3238)))); t5419 ? Value(t5419) : ({ Value t5416; t5416 = ({ const Value t5417 = get(o_10782, NM(442), SITE(3239)); if (t5417.none()) goto L5415; ({ const Value t5418[] = {n3_11118}; invoke(t5417, NM(443), SITE(3240), t5418, uint32_t(1)); }); }); L5415: t5416; }); }))) {
return undefined;
}
bool burst_11119 = equal(n3_11118, get(o_10782, NM(212), SITE(3241))); double low9_11120 = (burst_11119 ? (Jmax(0.0, (({ Value t5420 = get(w_11117, NM(61), SITE(3242)); (num(t5420) - num(get(w_11117, NM(68), SITE(3243)))); }) - 0.045)) * 100.0) : 0.0);
(void)({ const Value t5421 = ctx_10777; invoke(t5421, NM(35), SITE(3244), nullptr, uint32_t(0)); });
(void)({ const Value t5422 = ctx_10777; ({ const Value t5423[] = {Value((num(get(w_11117, NM(7), SITE(3245))) * 100.0)), Value(((num(get(w_11117, NM(61), SITE(3246))) * 100.0) - low9_11120))}; invoke(t5422, NM(187), SITE(3247), t5423, uint32_t(2)); }); });
double R6_11121 = (num(get(w_11117, NM(61), SITE(3248))) * 100.0); double r4_11122 = (num(get(w_11117, NM(68), SITE(3249))) * 100.0);
(void)({ const Value t5424 = ctx_10777; invoke(t5424, NM(119), SITE(3250), nullptr, uint32_t(0)); });
if (burst_11119) {
{
double N8_11133 = 26.0; double q2_11134 = (num((truthy(n3_11118) ? ({ const Value t5425 = get(o_10782, NM(444), SITE(3251)); !t5425.none() ? t5425 : roll6_10804; }) : roll6_10804)) * num(dir_10786)); double floor9_11135 = (low9_11120 - R6_11121);
{ double m3_11139 = 0.0;
for (; (m3_11139 < N8_11133); (m3_11139 = (m3_11139 + 1.0))) {
{
double e_11140 = ((-q2_11134) + (({ double t5427 = m3_11139; (t5427 * G.TAU6_678); }) / N8_11133)); double l2_11141 = (r4_11122 + ((R6_11121 - r4_11122) * ((Jmod(m3_11139, 9.0) == 4.0) ? 0.95 : (0.3 + (0.34 * f352(m3_11139))))));
(void)({ const Value t5428 = ctx_10777; ({ const Value t5429[] = {Value((std::cos(e_11140) * l2_11141)), Value(Jmax(floor9_11135, (std::sin(e_11140) * l2_11141)))}; invoke(t5428, NM(276), SITE(3252), t5429, uint32_t(2)); }); });
}
} }
(void)({ const Value t5430 = ctx_10777; invoke(t5430, NM(277), SITE(3253), nullptr, uint32_t(0)); });
(void)({ const Value t5431 = ctx_10777; ({ const Value t5432[] = {Value(((-r4_11122) * 1.02)), Value(floor9_11135)}; invoke(t5431, NM(326), SITE(3254), t5432, uint32_t(2)); }); });
(void)({ const Value t5433 = ctx_10777; ({ const Value t5434[] = {Value(((-r4_11122) * 1.06)), Value((floor9_11135 + 5.5)), Value(((-r4_11122) * 0.7)), Value((floor9_11135 + 6.0))}; invoke(t5433, NM(327), SITE(3255), t5434, uint32_t(4)); }); });
(void)({ const Value t5435 = ctx_10777; ({ const Value t5436[] = {Value((r4_11122 * 0.7)), Value((floor9_11135 + 6.0))}; invoke(t5435, NM(276), SITE(3256), t5436, uint32_t(2)); }); });
(void)({ const Value t5437 = ctx_10777; ({ const Value t5438[] = {Value((r4_11122 * 1.06)), Value((floor9_11135 + 5.5)), Value((r4_11122 * 1.02)), Value(floor9_11135)}; invoke(t5437, NM(327), SITE(3257), t5438, uint32_t(4)); }); });
(void)({ const Value t5439 = ctx_10777; invoke(t5439, NM(277), SITE(3258), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const Value t5441 = ({ const Value t5440 = get(element(get(p_10785, NM(367), SITE(3259)), n3_11118), NM(346), SITE(3260)); !truthy(t5440) ? t5440 : Value(equal(get(w_11117, NM(83), SITE(3261)), TX(442))); }); !truthy(t5441) ? t5441 : lv_10790; }))) {
{
(void)({ const Value t5442 = ctx_10777; invoke(t5442, NM(35), SITE(3262), nullptr, uint32_t(0)); });
(void)({ const Value t5443 = ctx_10777; ({ const Value t5444[] = {Value(((-num(roll6_10804)) * num(dir_10786)))}; invoke(t5443, NM(279), SITE(3263), t5444, uint32_t(1)); }); });
(void)({ const Value t5445[] = {ctx_10777, Value(R6_11121)}; call(G.knobs_705, undefined, t5445, uint32_t(2)); });
(void)({ const Value t5446 = ctx_10777; invoke(t5446, NM(40), SITE(3264), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t5447 = ctx_10777; ({ const Value t5448[] = {Value(0.0), Value(0.0), Value(Jmax(r4_11122, (R6_11121 - ((W9_10802 / u_10803) / 2.0)))), Value(0.0), Value(G.TAU6_678)}; invoke(t5447, NM(275), SITE(3265), t5448, uint32_t(5)); }); });
}
}
Value see3_11123 = get(element(get(p_10785, NM(367), SITE(3266)), n3_11118), NM(346), SITE(3267));
if (truthy(see3_11123)) {
{
(void)({ const Value t5449 = ctx_10777; ({ const Value t5450[] = {Value((r4_11122 - 0.4)), Value(0.0)}; invoke(t5449, NM(326), SITE(3268), t5450, uint32_t(2)); }); });
(void)({ const Value t5451 = ctx_10777; ({ const Value t5452[] = {Value(0.0), Value(0.0), Value((r4_11122 - 0.4)), Value(0.0), Value(G.TAU6_678)}; invoke(t5451, NM(275), SITE(3269), t5452, uint32_t(5)); }); });
}
}
(void)({ const Value t5453 = G.TYRE_682; set(ctx_10777, NM(27), t5453, SITE(3270)); t5453; });
(void)({ const Value t5454 = base11_10805; set(ctx_10777, NM(30), t5454, SITE(3271)); t5454; });
(void)({ const Value t5455 = ctx_10777; ({ const Value t5456[] = {(truthy(see3_11123) ? TX(194) : TX(443))}; invoke(t5455, NM(204), SITE(3272), t5456, uint32_t(1)); }); });
(void)({ const Value t5458 = (truthy(P15_10794) ? ({ const Value t5457[] = {Value(R6_11121)}; call(rubber2_10817, undefined, t5457, uint32_t(1)); }) : ink2_10796); set(ctx_10777, NM(289), t5458, SITE(3273)); t5458; });
(void)f303(Value((W9_10802 * 0.85)), Value(0.8), u_10803, ctx_10777, base11_10805);
(void)({ const Value t5459 = ctx_10777; invoke(t5459, NM(291), SITE(3274), nullptr, uint32_t(0)); });
(void)({ const Value t5462 = (truthy(P15_10794) ? ({ const Value t5460[] = {({ const Value t5461[] = {get(P15_10794, NM(68), SITE(3275)), TX(365), Value(0.25)}; call(G.mix4_712, undefined, t5461, uint32_t(3)); })}; call(tone3_10795, undefined, t5460, uint32_t(1)); }) : ink2_10796); set(ctx_10777, NM(289), t5462, SITE(3276)); t5462; });
if (truthy(({ const Value t5465 = ({ const Value t5464 = ({ const Value t5463 = P15_10794; !truthy(t5463) ? t5463 : lv_10790; }); !truthy(t5464) ? t5464 : Value(!burst_11119); }); !truthy(t5465) ? t5465 : Value(((R6_11121 - r4_11122) > 2.0)); }))) {
{
Value g_11142 = ({ const Value t5466 = ctx_10777; ({ const Value t5467[] = {Value(0.0), Value(0.0), Value(r4_11122), Value(0.0), Value(0.0), Value(R6_11121)}; invoke(t5466, NM(44), SITE(3277), t5467, uint32_t(6)); }); });
for (Walk t5468(listed({listed({Value(0.0), TX(444)}), listed({Value(0.12), TX(414)}), listed({Value(0.42), TX(445)}), listed({Value(0.66), TX(446)}), listed({Value(0.8), TX(447)}), listed({Value(0.9), TX(448)}), listed({Value(1.0), TX(404)})})); t5468.next();) { const Value t5469 = listOf(t5468.now()); Value t_11143 = element(t5469, 0.0); Value h4_11144 = element(t5469, 1.0);
(void)({ const Value t5470 = g_11142; ({ const Value t5471[] = {t_11143, ({ const Value t5472[] = {h4_11144}; call(tone3_10795, undefined, t5472, uint32_t(1)); })}; invoke(t5470, NM(45), SITE(3278), t5471, uint32_t(2)); }); });
}
(void)({ const Value t5473 = ctx_10777; invoke(t5473, NM(119), SITE(3279), nullptr, uint32_t(0)); });
(void)({ const Value t5474 = ctx_10777; ({ const Value t5475[] = {Value(0.0), Value(0.0), Value((R6_11121 - 0.4)), Value(0.0), Value(G.TAU6_678)}; invoke(t5474, NM(275), SITE(3280), t5475, uint32_t(5)); }); });
(void)({ const Value t5476 = ctx_10777; ({ const Value t5477[] = {Value(r4_11122), Value(0.0)}; invoke(t5476, NM(326), SITE(3281), t5477, uint32_t(2)); }); });
(void)({ const Value t5478 = ctx_10777; ({ const Value t5479[] = {Value(0.0), Value(0.0), Value(r4_11122), Value(0.0), Value(G.TAU6_678)}; invoke(t5478, NM(275), SITE(3282), t5479, uint32_t(5)); }); });
(void)({ const double t5481 = ({ double t5480 = (num(base11_10805) * (equal(lv_10790, Value(2.0)) ? 1.0 : 0.8)); (t5480 * (truthy(see3_11123) ? 0.8 : 1.0)); }); set(ctx_10777, NM(30), Value(t5481), SITE(3283)); t5481; });
(void)({ const Value t5482 = g_11142; set(ctx_10777, NM(27), t5482, SITE(3284)); t5482; });
(void)({ const Value t5483 = ctx_10777; ({ const Value t5484[] = {TX(194)}; invoke(t5483, NM(204), SITE(3285), t5484, uint32_t(1)); }); });
if (equal(lv_10790, Value(2.0))) {
{
(void)({ const Value t5485 = ctx_10777; invoke(t5485, NM(119), SITE(3286), nullptr, uint32_t(0)); });
(void)({ const Value t5486 = ctx_10777; ({ const Value t5487[] = {Value(0.0), Value(0.0), Value((r4_11122 + ((R6_11121 - r4_11122) * 0.72))), Value(0.0), Value(G.TAU6_678)}; invoke(t5486, NM(275), SITE(3287), t5487, uint32_t(5)); }); });
(void)f303(Value(0.7), Value((0.3 * fin2_10792)), u_10803, ctx_10777, base11_10805);
(void)({ const Value t5489 = ({ const Value t5488[] = {TX(449)}; call(tone3_10795, undefined, t5488, uint32_t(1)); }); set(ctx_10777, NM(289), t5489, SITE(3288)); t5489; });
(void)({ const Value t5490 = ctx_10777; invoke(t5490, NM(291), SITE(3289), nullptr, uint32_t(0)); });
(void)({ const Value t5493 = ({ const Value t5491[] = {({ const Value t5492[] = {get(P15_10794, NM(68), SITE(3290)), TX(365), Value(0.25)}; call(G.mix4_712, undefined, t5492, uint32_t(3)); })}; call(tone3_10795, undefined, t5491, uint32_t(1)); }); set(ctx_10777, NM(289), t5493, SITE(3291)); t5493; });
}
}
}
}
if (truthy(({ const Value t5495 = ({ const bool t5494 = equal(get(w_11117, NM(83), SITE(3292)), TX(92)); !t5494 ? Value(t5494) : P15_10794; }); !truthy(t5495) ? t5495 : Value(!burst_11119); }))) {
{
(void)({ const Value t5496 = ctx_10777; invoke(t5496, NM(119), SITE(3293), nullptr, uint32_t(0)); });
(void)({ const Value t5497 = ctx_10777; ({ const Value t5498[] = {Value(0.0), Value(0.0), Value((((R6_11121 * 0.86) + r4_11122) / 2.0)), Value(0.0), Value(G.TAU6_678)}; invoke(t5497, NM(275), SITE(3294), t5498, uint32_t(5)); }); });
(void)({ const double t5499 = ((R6_11121 * 0.86) - r4_11122); set(ctx_10777, NM(290), Value(t5499), SITE(3295)); t5499; });
(void)({ const Value t5500 = base11_10805; set(ctx_10777, NM(30), t5500, SITE(3296)); t5500; });
(void)({ const Value t5502 = ({ const Value t5501[] = {TX(450)}; call(tone3_10795, undefined, t5501, uint32_t(1)); }); set(ctx_10777, NM(289), t5502, SITE(3297)); t5502; });
(void)({ const Value t5503 = ctx_10777; invoke(t5503, NM(291), SITE(3298), nullptr, uint32_t(0)); });
(void)({ const Value t5506 = ({ const Value t5504[] = {({ const Value t5505[] = {get(P15_10794, NM(68), SITE(3299)), TX(365), Value(0.25)}; call(G.mix4_712, undefined, t5505, uint32_t(3)); })}; call(tone3_10795, undefined, t5504, uint32_t(1)); }); set(ctx_10777, NM(289), t5506, SITE(3300)); t5506; });
}
} else {
if (truthy(({ const Value t5508 = ({ const bool t5507 = equal(get(w_11117, NM(83), SITE(3301)), TX(92)); !t5507 ? Value(t5507) : lv_10790; }); !truthy(t5508) ? t5508 : Value(!burst_11119); }))) {
{
(void)({ const Value t5509 = ctx_10777; invoke(t5509, NM(119), SITE(3302), nullptr, uint32_t(0)); });
(void)({ const Value t5510 = ctx_10777; ({ const Value t5511[] = {Value(0.0), Value(0.0), Value((((R6_11121 * 0.86) + r4_11122) / 2.0)), Value(0.0), Value(G.TAU6_678)}; invoke(t5510, NM(275), SITE(3303), t5511, uint32_t(5)); }); });
(void)({ const double t5512 = ((R6_11121 * 0.86) - r4_11122); set(ctx_10777, NM(290), Value(t5512), SITE(3304)); t5512; });
(void)({ const double t5513 = (num(base11_10805) * 0.2); set(ctx_10777, NM(30), Value(t5513), SITE(3305)); t5513; });
(void)({ const Value t5514 = ctx_10777; invoke(t5514, NM(291), SITE(3306), nullptr, uint32_t(0)); });
}
}
}
if (truthy(({ const Value t5517 = ({ const Value t5516 = ({ const bool t5515 = equal(get(w_11117, NM(83), SITE(3307)), TX(442)); !t5515 ? Value(t5515) : lv_10790; }); !truthy(t5516) ? t5516 : Value(!burst_11119); }); !truthy(t5517) ? t5517 : Value(!truthy(see3_11123)); }))) {
{
(void)({ const Value t5518 = ctx_10777; invoke(t5518, NM(35), SITE(3308), nullptr, uint32_t(0)); });
(void)({ const Value t5519 = ctx_10777; ({ const Value t5520[] = {Value(((-num(roll6_10804)) * num(dir_10786)))}; invoke(t5519, NM(279), SITE(3309), t5520, uint32_t(1)); }); });
(void)({ const Value t5521 = ctx_10777; invoke(t5521, NM(119), SITE(3310), nullptr, uint32_t(0)); });
(void)({ const Value t5522 = ctx_10777; ({ const Value t5523[] = {Value(0.0), Value(0.0), Value((R6_11121 - 1.0)), Value(0.0), Value(G.TAU6_678)}; invoke(t5522, NM(275), SITE(3311), t5523, uint32_t(5)); }); });
(void)({ const Value t5524 = ctx_10777; ({ const Value t5525[] = {listed({Value(2.2), Value(3.4)})}; invoke(t5524, NM(445), SITE(3312), t5525, uint32_t(1)); }); });
(void)({ const double t5526 = 2.6; set(ctx_10777, NM(290), Value(t5526), SITE(3313)); t5526; });
(void)({ const Value t5527 = TX(241); set(ctx_10777, NM(325), t5527, SITE(3314)); t5527; });
(void)({ const double t5528 = (num(base11_10805) * 0.45); set(ctx_10777, NM(30), Value(t5528), SITE(3315)); t5528; });
(void)({ const Value t5529 = ctx_10777; invoke(t5529, NM(291), SITE(3316), nullptr, uint32_t(0)); });
(void)({ const Value t5530 = ctx_10777; invoke(t5530, NM(40), SITE(3317), nullptr, uint32_t(0)); });
}
}
bool lead_11124 = (less(n3_11118, Value(0.0), 1) && equal(n3_11118, Value((num(lengthOf(get(a2_10783, NM(236), SITE(3318)), SITE(3319))) - 1.0)))); Value angle_11125 = ((lead_11124 && ({ Value t5532 = get(o_10782, NM(444), SITE(3324)); !equal(t5532, ({ 0.0; undefined; })); })) ? get(o_10782, NM(444), SITE(3320)) : Value(({ double t5531 = (num(roll6_10804) * num(get(element(get(a2_10783, NM(236), SITE(3321)), 0.0), NM(61), SITE(3322)))); (t5531 / num(get(w_11117, NM(61), SITE(3323)))); })));
(void)({ Value t5534; t5534 = ({ const Value t5535 = G.drawCar_7350; const Value t5536 = get(t5535, NM(446), SITE(3325)); if (t5536.none()) goto L5533; ({ const Value t5537[] = {n3_11118, angle_11125, (lead_11124 ? ({ const Value t5538 = get(o_10782, NM(447), SITE(3326)); !t5538.none() ? t5538 : get(o_10782, NM(448), SITE(3327)); }) : get(o_10782, NM(448), SITE(3328)))}; call(t5536, t5535, t5537, uint32_t(3)); }); }); L5533: t5534; });
(void)({ const Value t5539 = ctx_10777; ({ const Value t5540[] = {Value(((-num(angle_11125)) * num(dir_10786)))}; invoke(t5539, NM(279), SITE(3329), t5540, uint32_t(1)); }); });
if (truthy(({ const Value t5541 = see3_11123; !truthy(t5541) ? t5541 : P15_10794; }))) {
{
(void)({ Value t5544 = element(get(p_10785, NM(367), SITE(3330)), n3_11118); Value t5545 = ({ const Value t5543 = (lead_11124 ? ({ const Value t5542 = get(o_10782, NM(447), SITE(3331)); !t5542.none() ? t5542 : get(o_10782, NM(448), SITE(3332)); }) : get(o_10782, NM(448), SITE(3333))); truthy(t5543) ? t5543 : Value(0.0); }); f338(t5544, r4_11122, t5545, (num(angle_11125) * num(dir_10786)), ctx_10777, tone3_10795, u_10803, base11_10805, lv_10790, fin2_10792, P15_10794); });
(void)({ const Value t5546 = ctx_10777; invoke(t5546, NM(40), SITE(3334), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t5547 = ctx_10777; ({ const Value t5548[] = {Value(r4_11122), Value(r4_11122)}; invoke(t5547, NM(188), SITE(3335), t5548, uint32_t(2)); }); });
double l_11126 = (1.0 / (u_10803 * r4_11122)); Value metal_11127 = ({ const Value t5549 = P15_10794; !truthy(t5549) ? t5549 : (truthy(get(P15_10794, NM(110), SITE(3338))) ? get(P15_10794, NM(68), SITE(3336)) : get(P15_10794, NM(68), SITE(3337))); });
if (((r4_11122 * u_10803) > 1.6)) {
{
(void)({ const Value t5550 = ctx_10777; invoke(t5550, NM(119), SITE(3339), nullptr, uint32_t(0)); });
(void)({ const Value t5551 = ctx_10777; ({ const Value t5552[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t5551, NM(275), SITE(3340), t5552, uint32_t(5)); }); });
(void)({ const double t5553 = ((equal(lv_10790, Value(2.0)) ? 0.9 : 0.8) * l_11126); set(ctx_10777, NM(290), Value(t5553), SITE(3341)); t5553; });
(void)({ const double t5554 = (num(base11_10805) * 0.7); set(ctx_10777, NM(30), Value(t5554), SITE(3342)); t5554; });
(void)({ const Value t5555 = ctx_10777; invoke(t5555, NM(291), SITE(3343), nullptr, uint32_t(0)); });
}
}
Value sp_11128 = element(get(p_10785, NM(367), SITE(3344)), n3_11118); bool fine2_11129 = (equal(lv_10790, Value(2.0)) || ((r4_11122 * u_10803) > G.NEAR_677));
if (truthy(({ const Value t5557 = ({ const Value t5556 = P15_10794; !truthy(t5556) ? t5556 : element(sp_11128, 2.0); }); !truthy(t5557) ? t5557 : Value(fine2_11129); }))) {
(void)f334(sp_11128, metal_11127, roll6_10804, dir_10786, base11_10805, ctx_10777, o_10782, tone3_10795, lv_10790, fin2_10792, P15_10794);
} else {
if (truthy(({ const Value t5559 = ({ const Value t5558 = P15_10794; !truthy(t5558) ? t5558 : Value(fine2_11129); }); !truthy(t5559) ? t5559 : get(sp_11128, NM(345), SITE(3345)); }))) {
(void)f331(sp_11128, metal_11127, l_11126, ({ const Value t5561 = (lead_11124 ? ({ const Value t5560 = get(o_10782, NM(447), SITE(3346)); !t5560.none() ? t5560 : get(o_10782, NM(448), SITE(3347)); }) : get(o_10782, NM(448), SITE(3348))); truthy(t5561) ? t5561 : Value(0.0); }), ctx_10777, tone3_10795, base11_10805, o_10782, roll6_10804, dir_10786);
} else {
if (truthy(({ const Value t5562 = P15_10794; !truthy(t5562) ? t5562 : Value(fine2_11129); }))) {
{
(void)({ const Value t5563 = ctx_10777; invoke(t5563, NM(119), SITE(3349), nullptr, uint32_t(0)); });
(void)({ const Value t5564 = ctx_10777; ({ const Value t5565[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t5564, NM(275), SITE(3350), t5565, uint32_t(5)); }); });
(void)({ const Value t5568 = ({ const Value t5566[] = {({ const Value t5567[] = {TX(451), metal_11127, Value(0.16)}; call(G.mix4_712, undefined, t5567, uint32_t(3)); })}; call(tone3_10795, undefined, t5566, uint32_t(1)); }); set(ctx_10777, NM(27), t5568, SITE(3351)); t5568; });
(void)({ const Value t5569 = base11_10805; set(ctx_10777, NM(30), t5569, SITE(3352)); t5569; });
(void)({ const Value t5570 = ctx_10777; invoke(t5570, NM(204), SITE(3353), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t5572 = ({ const Value t5571 = P15_10794; !truthy(t5571) ? t5571 : element(sp_11128, 2.0); }); !truthy(t5572) ? t5572 : Value(fine2_11129); }))) {
} else {
if (truthy(({ const Value t5573 = element(sp_11128, 2.0); !truthy(t5573) ? t5573 : Value(fine2_11129); }))) {
{
(void)({ const Value t5574 = ctx_10777; invoke(t5574, NM(119), SITE(3354), nullptr, uint32_t(0)); });
(void)({ const Value t5575 = ctx_10777; ({ const Value t5576[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t5575, NM(275), SITE(3355), t5576, uint32_t(5)); }); });
(void)({ const Value t5577 = base11_10805; set(ctx_10777, NM(30), t5577, SITE(3356)); t5577; });
(void)({ const Value t5578 = (bare6_10793 ? TX(308) : G.RIM_684); set(ctx_10777, NM(27), t5578, SITE(3357)); t5578; });
(void)({ const Value t5579 = ctx_10777; invoke(t5579, NM(204), SITE(3358), nullptr, uint32_t(0)); });
if ((!bare6_10793 && less(element(sp_11128, 2.0), Value(2.0), 0))) {
{
(void)({ const Value t5580 = G.VOID_683; set(ctx_10777, NM(27), t5580, SITE(3359)); t5580; });
(void)({ const Value t5581 = ctx_10777; ({ const Value t5582[] = {element(sp_11128, 0.0)}; invoke(t5581, NM(204), SITE(3360), t5582, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const Value t5586 = ({ const Value t5584 = ({ const Value t5583 = P15_10794; !truthy(t5583) ? t5583 : element(sp_11128, 2.0); }); !truthy(t5584) ? t5584 : Value(fine2_11129); }); !truthy(t5586) ? t5586 : Value(!truthy((lead_11124 ? ({ const Value t5585 = get(o_10782, NM(447), SITE(3361)); !t5585.none() ? t5585 : get(o_10782, NM(448), SITE(3362)); }) : get(o_10782, NM(448), SITE(3363))))); }))) {
(void)({ const Value t5587 = TX(397); set(ctx_10777, NM(289), t5587, SITE(3364)); t5587; });
}
(void)({ const double t5588 = ((equal(lv_10790, Value(2.0)) ? 0.8 : 0.75) * l_11126); set(ctx_10777, NM(290), Value(t5588), SITE(3365)); t5588; });
double strong_11130 = (num(base11_10805) * (truthy(lv_10790) ? (truthy(element(sp_11128, 2.0)) ? 0.8 : 0.7) : (tiny_10801 ? 0.4 : 0.55))); Value blur3_11131 = ({ const Value t5590 = (lead_11124 ? ({ const Value t5589 = get(o_10782, NM(447), SITE(3366)); !t5589.none() ? t5589 : get(o_10782, NM(448), SITE(3367)); }) : get(o_10782, NM(448), SITE(3368))); truthy(t5590) ? t5590 : Value(0.0); });
double small11_11132 = (truthy(({ const Value t5594 = ({ const Value t5593 = P15_10794; !truthy(t5593) ? t5593 : Value(!fine2_11129); }); !truthy(t5594) ? t5594 : Value(((r4_11122 * u_10803) > 1.6)); })) ? (truthy(({ const Value t5591 = regex(TX(453), ""); ({ const Value t5592[] = {get(w_11117, NM(83), SITE(3371))}; invoke(t5591, NM(72), SITE(3372), t5592, uint32_t(1)); }); })) ? 1.0 : (equal(get(w_11117, NM(83), SITE(3370)), TX(452)) ? 2.0 : (truthy(get(sp_11128, NM(345), SITE(3369))) ? 3.0 : 0.0))) : 0.0);
if (truthy(({ const Value t5596 = ({ const Value t5595 = P15_10794; !truthy(t5595) ? t5595 : Value(fine2_11129); }); !truthy(t5596) ? t5596 : get(sp_11128, NM(345), SITE(3373)); }))) {
} else {
if (truthy(blur3_11131)) {
{
(void)({ const Value t5597 = ctx_10777; invoke(t5597, NM(119), SITE(3374), nullptr, uint32_t(0)); });
(void)({ const Value t5598 = ctx_10777; ({ const Value t5599[] = {Value(0.0), Value(0.0), Value(0.97), Value(0.0), Value(G.TAU6_678)}; invoke(t5598, NM(275), SITE(3375), t5599, uint32_t(5)); }); });
(void)({ const Value t5600 = ink2_10796; set(ctx_10777, NM(27), t5600, SITE(3376)); t5600; });
(void)({ const double t5601 = ((num(base11_10805) * 0.13) * num(blur3_11131)); set(ctx_10777, NM(30), Value(t5601), SITE(3377)); t5601; });
(void)({ const Value t5602 = ctx_10777; invoke(t5602, NM(204), SITE(3378), nullptr, uint32_t(0)); });
(void)({ const Value t5603 = ctx_10777; invoke(t5603, NM(119), SITE(3379), nullptr, uint32_t(0)); });
for (Walk t5604(listed({Value(0.34), Value(0.66)})); t5604.next();) { Value q2_11145 = t5604.now();
{
(void)({ const Value t5605 = ctx_10777; ({ const Value t5606[] = {q2_11145, Value(0.0)}; invoke(t5605, NM(326), SITE(3380), t5606, uint32_t(2)); }); });
(void)({ const Value t5607 = ctx_10777; ({ const Value t5608[] = {Value(0.0), Value(0.0), q2_11145, Value(0.0), Value(G.TAU6_678)}; invoke(t5607, NM(275), SITE(3381), t5608, uint32_t(5)); }); });
}
}
(void)({ const double t5609 = ((strong_11130 * 0.34) * num(blur3_11131)); set(ctx_10777, NM(30), Value(t5609), SITE(3382)); t5609; });
(void)({ const Value t5610 = ctx_10777; invoke(t5610, NM(291), SITE(3383), nullptr, uint32_t(0)); });
if (less(blur3_11131, Value(0.99), 0)) {
for (Walk t5611(listed({listed({Value(0.0), Value(0.6)}), listed({Value(0.16), Value(0.4)}), listed({Value(0.32), Value(0.2)})})); t5611.next();) { const Value t5612 = listOf(t5611.now()); Value a3_11146 = element(t5612, 0.0); Value q2_11147 = element(t5612, 1.0);
{
(void)({ const Value t5613 = ctx_10777; invoke(t5613, NM(35), SITE(3384), nullptr, uint32_t(0)); });
(void)({ const Value t5614 = ctx_10777; ({ const Value t5615[] = {Value(((num(a3_11146) * num(dir_10786)) * num(blur3_11131)))}; invoke(t5614, NM(279), SITE(3385), t5615, uint32_t(1)); }); });
(void)({ const double t5617 = ({ double t5616 = (strong_11130 * (1.0 - num(blur3_11131))); (t5616 * num((truthy(a3_11146) ? q2_11147 : Value((1.0 - (0.4 * num(blur3_11131))))))); }); set(ctx_10777, NM(30), Value(t5617), SITE(3386)); t5617; });
(void)({ const Value t5618 = ctx_10777; ({ const Value t5619[] = {element(sp_11128, (fine2_11129 ? 0.0 : 1.0))}; invoke(t5618, NM(291), SITE(3387), t5619, uint32_t(1)); }); });
(void)({ const Value t5620 = ctx_10777; invoke(t5620, NM(40), SITE(3388), nullptr, uint32_t(0)); });
}
}
}
}
} else {
if (!truthy(({ const Value t5623 = P15_10794; !truthy(t5623) ? t5623 : ({ const Value t5622 = ({ const Value t5621 = element(sp_11128, 4.0); !truthy(t5621) ? t5621 : Value(fine2_11129); }); truthy(t5622) ? t5622 : Value(small11_11132); }); }))) {
{
(void)({ const double t5624 = strong_11130; set(ctx_10777, NM(30), Value(t5624), SITE(3389)); t5624; });
(void)({ const Value t5625 = ctx_10777; ({ const Value t5626[] = {element(sp_11128, (fine2_11129 ? 0.0 : 1.0))}; invoke(t5625, NM(291), SITE(3390), t5626, uint32_t(1)); }); });
}
}
}
}
if (truthy(small11_11132)) {
{
bool L5_11148 = (small11_11132 == 1.0);
for (Walk t5627((L5_11148 ? listed({listed({Value(0.93), TX(454)}), listed({Value(0.62), TX(421)}), listed({Value(0.5), TX(455)}), listed({Value(0.2), TX(456)})}) : ((small11_11132 == 3.0) ? listed({listed({Value(0.98), TX(457)}), listed({Value(0.8), TX(421)}), listed({Value(0.2), TX(457)})}) : listed({listed({Value(0.95), TX(395)}), listed({Value(0.6), TX(454)})})))); t5627.next();) { const Value t5628 = listOf(t5627.now()); Value q2_11149 = element(t5628, 0.0); Value h4_11150 = element(t5628, 1.0);
{
(void)({ const Value t5629 = ctx_10777; invoke(t5629, NM(119), SITE(3391), nullptr, uint32_t(0)); });
(void)({ const Value t5630 = ctx_10777; ({ const Value t5631[] = {Value(0.0), Value(0.0), q2_11149, Value(0.0), Value(G.TAU6_678)}; invoke(t5630, NM(275), SITE(3392), t5631, uint32_t(5)); }); });
(void)({ const Value t5633 = ({ const Value t5632[] = {h4_11150}; call(tone3_10795, undefined, t5632, uint32_t(1)); }); set(ctx_10777, NM(27), t5633, SITE(3393)); t5633; });
(void)({ const Value t5634 = base11_10805; set(ctx_10777, NM(30), t5634, SITE(3394)); t5634; });
(void)({ const Value t5635 = ctx_10777; invoke(t5635, NM(204), SITE(3395), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t5639 = ({ const Value t5638 = ({ const Value t5636 = regex(TX(453), ""); ({ const Value t5637[] = {get(w_11117, NM(83), SITE(3396))}; invoke(t5636, NM(72), SITE(3397), t5637, uint32_t(1)); }); }); !truthy(t5638) ? t5638 : P15_10794; }); !truthy(t5639) ? t5639 : Value(fine2_11129); }))) {
(void)({ bool t5640 = equal(get(w_11117, NM(83), SITE(3398)), TX(458)); f346(t5640, l_11126, (num(angle_11125) * num(dir_10786)), blur3_11131, ctx_10777, tone3_10795, base11_10805); });
}
if (truthy(({ const Value t5642 = ({ const bool t5641 = equal(get(w_11117, NM(83), SITE(3399)), TX(452)); !t5641 ? Value(t5641) : P15_10794; }); !truthy(t5642) ? t5642 : Value(fine2_11129); }))) {
{
Value g_11151 = ({ const Value t5643 = ctx_10777; ({ const Value t5644[] = {Value((-0.2)), Value(0.24), Value(0.03), Value(0.0), Value(0.0), Value(0.6)}; invoke(t5643, NM(44), SITE(3400), t5644, uint32_t(6)); }); });
(void)({ const Value t5645 = g_11151; ({ const Value t5646[] = {Value(0.0), ({ const Value t5647[] = {TX(459)}; call(tone3_10795, undefined, t5647, uint32_t(1)); })}; invoke(t5645, NM(45), SITE(3401), t5646, uint32_t(2)); }); });
(void)({ const Value t5648 = g_11151; ({ const Value t5649[] = {Value(0.42), ({ const Value t5650[] = {TX(460)}; call(tone3_10795, undefined, t5650, uint32_t(1)); })}; invoke(t5648, NM(45), SITE(3402), t5649, uint32_t(2)); }); });
(void)({ const Value t5651 = g_11151; ({ const Value t5652[] = {Value(0.8), ({ const Value t5653[] = {TX(461)}; call(tone3_10795, undefined, t5653, uint32_t(1)); })}; invoke(t5651, NM(45), SITE(3403), t5652, uint32_t(2)); }); });
(void)({ const Value t5654 = g_11151; ({ const Value t5655[] = {Value(1.0), ({ const Value t5656[] = {TX(455)}; call(tone3_10795, undefined, t5656, uint32_t(1)); })}; invoke(t5654, NM(45), SITE(3404), t5655, uint32_t(2)); }); });
(void)({ const Value t5657 = base11_10805; set(ctx_10777, NM(30), t5657, SITE(3405)); t5657; });
(void)({ const Value t5658 = g_11151; set(ctx_10777, NM(27), t5658, SITE(3406)); t5658; });
(void)({ const Value t5659 = ctx_10777; invoke(t5659, NM(119), SITE(3407), nullptr, uint32_t(0)); });
(void)({ const Value t5660 = ctx_10777; ({ const Value t5661[] = {Value(0.0), Value(0.0), Value(0.6), Value(0.0), Value(G.TAU6_678)}; invoke(t5660, NM(275), SITE(3408), t5661, uint32_t(5)); }); });
(void)({ const Value t5662 = ctx_10777; invoke(t5662, NM(204), SITE(3409), nullptr, uint32_t(0)); });
(void)({ const Value t5663 = TX(430); set(ctx_10777, NM(289), t5663, SITE(3410)); t5663; });
(void)({ const double t5664 = (0.8 * l_11126); set(ctx_10777, NM(290), Value(t5664), SITE(3411)); t5664; });
(void)({ const Value t5665 = ctx_10777; invoke(t5665, NM(291), SITE(3412), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5666 = ctx_10777; invoke(t5666, NM(40), SITE(3413), nullptr, uint32_t(0)); });
return undefined;
}
Value w351(const Call& c) { (void)c; const Value o_10782 = c.fn->held_()[0]; const Value ctx_10777 = c.fn->held_()[1]; const Value roll6_10804 = c.fn->held_()[2]; const Value dir_10786 = c.fn->held_()[3]; const Value p_10785 = c.fn->held_()[4]; const Value lv_10790 = c.fn->held_()[5]; const double W9_10802 = num(c.fn->held_()[6]); const double u_10803 = num(c.fn->held_()[7]); const Value base11_10805 = c.fn->held_()[8]; const Value P15_10794 = c.fn->held_()[9]; const Value rubber2_10817 = c.fn->held_()[10]; const Value ink2_10796 = c.fn->held_()[11]; const Value tone3_10795 = c.fn->held_()[12]; const double fin2_10792 = num(c.fn->held_()[13]); const Value a2_10783 = c.fn->held_()[14]; const bool bare6_10793 = truthy(c.fn->held_()[15]); const bool tiny_10801 = truthy(c.fn->held_()[16]); return Value(f351(c[0], c[1], o_10782, ctx_10777, roll6_10804, dir_10786, p_10785, lv_10790, W9_10802, u_10803, base11_10805, P15_10794, rubber2_10817, ink2_10796, tone3_10795, fin2_10792, a2_10783, bare6_10793, tiny_10801)); }
// go4 37818
Value f394(Value c2_11391, Value x_11392, Value y_11393, Value r4_11394, Box* cur_11378, Box* subs_11377, Box* M7_11376) { Globals& G = *now_; 
if (!truthy(cur_11378->v)) {
{
(void)({ const Value t5911 = subs_11377->v; ({ const Value t5912[] = {(cur_11378->v = Value(array()))}; invoke(t5911, NM(2), SITE(3578), t5912, uint32_t(1)); }); });
}
}
if (truthy(r4_11394)) {
(void)({ const double t5913 = 1.0; set(cur_11378->v, NM(15), Value(t5913), SITE(3579)); t5913; });
}
if (({ Value t5914 = lengthOf(cur_11378->v, SITE(3580)); less(t5914, Value(G.MOST3_1004), 0); })) {
(void)({ const Value t5915 = cur_11378->v; ({ const Value t5916[] = {f393(c2_11391, x_11392, y_11393, M7_11376)}; invoke(t5915, NM(2), SITE(3581), t5916, uint32_t(1)); }); });
} else {
(void)({ const double t5917 = 1.0; set(cur_11378->v, NM(474), Value(t5917), SITE(3582)); t5917; });
}
return undefined;
}
// function 37888
Value w404(const Call& c) { (void)c;   const Value t_11441 = c.fn->held_()[0]; const Value o_11438 = c.fn->held_()[1]; const Value m3_11439 = c.fn->held_()[2]; const Value e_11440 = c.fn->held_()[3];  Value i_11442 = c[0]; 
return Value(({ double t5996 = ({ double t5994 = ({ double t5991 = Jpow((1.0 - num(t_11441)), 2.0); (t5991 * num(element(o_11438, i_11442))); }); (t5994 + ({ double t5993 = ({ double t5992 = (2.0 * num(t_11441)); (t5992 * (1.0 - num(t_11441))); }); (t5993 * num(element(m3_11439, i_11442))); })); }); (t5996 + ({ double t5995 = (num(t_11441) * num(t_11441)); (t5995 * num(element(e_11440, i_11442))); })); }));
}
// function 37961
Value w416(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value stop2_11387 = c.fn->held_()[0];  Value t_11507 = c[0]; Value q2_11508 = c[1]; 
if ((equal(Value(kindOf(q2_11508)), TX(495)) && (equal(q2_11508, TX(496)) || less(element(({ const Value t6066[] = {q2_11508}; call(G.colourOf_1008, undefined, t6066, uint32_t(1)); }), 1.0), Value(0.55), 0)))) {
(void)({ const Value t6067 = G.SOFT_1006; ({ const Value t6068[] = {self}; invoke(t6067, NM(307), SITE(3658), t6068, uint32_t(1)); }); });
}
(void)({ const Value t6069 = stop2_11387; ({ const Value t6070[] = {self, t_11507, q2_11508}; invoke(t6069, NM(467), SITE(3659), t6070, uint32_t(3)); }); });
return undefined;
}
// churchAt 40164
Value f505(Value world_12309, Value type_12310, Value rows6_12311, Value every2_12312, Value z_12313, Value g_12314, Value G23_12315) { Globals& G = *now_; 
double X_12316 = (num(add(g_12314, Value(0.5))) * num(G23_12315)); Value c2_12317 = ({ const Value t7559 = world_12309; ({ const Value t7560[] = {Value(X_12316)}; invoke(t7559, NM(455), SITE(4605), t7560, uint32_t(1)); }); });
if (!equal(get(c2_12317, NM(199), SITE(4606)), type_12310)) {
return null;
}
Value id_12318 = glue({get(world_12309, NM(516), SITE(4607)), TX(115), Value(double(i32(num(get(c2_12317, NM(461), SITE(4608)))) | i32(0.0))), TX(115), type_12310});
Value l_12319 = ({ const Value t7561 = G.made3_1138; ({ const Value t7562[] = {id_12318}; invoke(t7561, NM(75), SITE(4609), t7562, uint32_t(1)); }); });
if (!truthy(l_12319)) {
{
Value dom_12320 = ({ const Value t7563 = type_12310; ({ const Value t7564[] = {TX(511)}; invoke(t7563, NM(201), SITE(4610), t7564, uint32_t(1)); }); }); Value all6_12321 = ({ const Value t7565 = G.NAMES3_1136; ({ const Value t7566[] = {Value(function(w506, "", 1, {type_12310}, 2))}; invoke(t7565, NM(70), SITE(4611), t7566, uint32_t(1)); }); }); double L5_12322 = ({ Value t7567 = get(c2_12317, NM(101), SITE(4612)); (num(t7567) - num(get(c2_12317, NM(461), SITE(4613)))); }); Value n3_12323 = ({ const Value t7568[] = {Value(Jround((L5_12322 / num(every2_12312)))), Value(1.0), (truthy(dom_12320) ? Value(5.0) : lengthOf(all6_12321, SITE(4614)))}; call(G.clamp4_264, undefined, t7568, uint32_t(3)); }); Value R6_12326 = f508(({ Arr* t7569 = array(1); spread(t7569, G.RHINE_1137); Value{t7569}; }), world_12309, dom_12320, c2_12317); Value o_12327 = f508(({ const Value t7570 = all6_12321; ({ const Value t7571[] = {Value(function(w510, "", 1, {}, 2))}; invoke(t7570, NM(70), SITE(4615), t7571, uint32_t(1)); }); }), world_12309, dom_12320, c2_12317); Value order3_12328 = (!truthy(dom_12320) ? f508(all6_12321, world_12309, dom_12320, c2_12317) : (equal(type_12310, TX(512)) ? listed({element(R6_12326, 0.0), element(o_12327, 0.0), element(R6_12326, 1.0), element(o_12327, 1.0), element(o_12327, 2.0)}) : listed({element(R6_12326, 2.0), element(o_12327, 3.0), element(o_12327, 4.0), element(o_12327, 5.0), element(o_12327, 6.0)})));
(void)(l_12319 = Value(array()));
{ double k_12336 = 0.0;
for (; less(Value(k_12336), n3_12323, 0); (k_12336 = (k_12336 + 1.0))) {
(void)({ const Value t7573 = l_12319; ({ const Value t7574[] = {made(SHAPE(66), {({ Value t7577 = get(c2_12317, NM(461), SITE(4616)); add(t7577, Value(((({ double t7576 = (k_12336 + 0.5); (t7576 + (0.56 * (num(({ double t7575 = (2.0 + (equal(type_12310, TX(513)) ? 4.0 : 0.0)); f507(t7575, Value(k_12336), world_12309, dom_12320, c2_12317); })) - 0.5))); }) * L5_12322) / num(n3_12323)))); }), element(rows6_12311, double(i32(({ Value t7578 = f507(3.0, Value(k_12336), world_12309, dom_12320, c2_12317); (num(t7578) * num(lengthOf(rows6_12311, SITE(4617)))); })) | i32(0.0))), element(order3_12328, k_12336)})}; invoke(t7573, NM(2), SITE(4618), t7574, uint32_t(1)); }); });
} }
if (less(get(G.made3_1138, NM(111), SITE(4619)), Value(40.0), 1)) {
(void)({ const Value t7579 = G.made3_1138; invoke(t7579, NM(478), SITE(4620), nullptr, uint32_t(0)); });
}
(void)({ const Value t7580 = G.made3_1138; ({ const Value t7581[] = {id_12318, l_12319}; invoke(t7580, NM(76), SITE(4621), t7581, uint32_t(2)); }); });
}
}
return ({ const Value t7587 = ({ Value t7583; t7583 = ({ const Value t7586 = ({ const Value t7584 = l_12319; ({ const Value t7585[] = {Value(function(w511, "", 1, {z_12313, G23_12315, g_12314}, 2))}; invoke(t7584, NM(208), SITE(4622), t7585, uint32_t(1)); }); }); if (t7586.none()) goto L7582; get(t7586, NM(83), SITE(4623)); }); L7582: t7583; }); truthy(t7587) ? t7587 : null; });
}
// ride 42489
Value f547(Value K2_12611, Value i_12612, Value T6_12613, double chair4_12614) { Globals& G = *now_; 
const Value t8341 = K2_12611; needObject(t8341); Value c2_12615 = get(t8341, NM(186), SITE(5109)); Value css12_12616 = get(t8341, NM(479), SITE(5110)); Value L5_12617 = get(t8341, NM(207), SITE(5111)); const Value t8342 = T6_12613; needObject(t8342); Value m3_12618 = get(t8342, NM(302), SITE(5112)); Value X_12619 = get(t8342, NM(481), SITE(5113)); Value y_12620 = get(t8342, NM(8), SITE(5114)); Value r4_12621 = get(t8342, NM(61), SITE(5115)); double d_12622 = (less(({ const Value t8343[] = {Value(1.0)}; call(r4_12621, undefined, t8343, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_12623 = 5.0; double W9_12624 = 430.0; double H7_12625 = (95.0 + (55.0 * num(({ const Value t8344[] = {Value(2.0)}; call(r4_12621, undefined, t8344, uint32_t(1)); })))); bool stop2_12627 = less(get(L5_12617, NM(577), SITE(5116)), Value((-4.0)), 0); Value ti_12628 = ({ const Value t8345 = K2_12611; ({ const Value t8346[] = {TX(537), Value((stop2_12627 ? 0.0 : 1.0))}; invoke(t8345, NM(610), SITE(5117), t8346, uint32_t(2)); }); });
Value base11_12631 = ({ const Value t8347 = K2_12611; ({ const Value t8348[] = {Value((num(({ const Value t8349 = get(K2_12611, NM(104), SITE(5118)); ({ const Value t8350[] = {get(i_12612, NM(103), SITE(5119)), get(i_12612, NM(522), SITE(5120))}; invoke(t8349, NM(81), SITE(5121), t8350, uint32_t(2)); }); })) - 14.0)), get(i_12612, NM(522), SITE(5122))}; invoke(t8347, NM(524), SITE(5123), t8348, uint32_t(2)); }); });
(void)({ const Value t8351 = c2_12615; invoke(t8351, NM(119), SITE(5124), nullptr, uint32_t(0)); });
(void)f550((-0.02), 2.5, Value(function(w551, "", 0, {}, 2)), c2_12615, X_12619, d_12622, W9_12624, m3_12618, y_12620, H7_12625, i_12612);
(void)({ const Value t8352 = c2_12615; ({ const Value t8353[] = {add(X_12619, Value((((d_12622 * W9_12624) * 2.5) * num(m3_12618)))), base11_12631}; invoke(t8352, NM(276), SITE(5125), t8353, uint32_t(2)); }); });
(void)({ const Value t8354 = c2_12615; ({ const Value t8355[] = {Value((num(X_12619) - (((d_12622 * W9_12624) * 0.02) * num(m3_12618)))), base11_12631}; invoke(t8354, NM(276), SITE(5126), t8355, uint32_t(2)); }); });
(void)({ const Value t8356 = c2_12615; invoke(t8356, NM(277), SITE(5127), nullptr, uint32_t(0)); });
(void)({ const Value t8360 = ({ const Value t8357[] = {({ const Value t8358 = K2_12611; ({ const Value t8359[] = {get(K2_12611, NM(611), SITE(5128)), get(L5_12617, NM(506), SITE(5129)), get(T6_12613, NM(612), SITE(5130))}; invoke(t8358, NM(480), SITE(5131), t8359, uint32_t(3)); }); })}; call(css12_12616, undefined, t8357, uint32_t(1)); }); set(c2_12615, NM(27), t8360, SITE(5132)); t8360; });
(void)({ const Value t8361 = c2_12615; invoke(t8361, NM(204), SITE(5133), nullptr, uint32_t(0)); });
(void)({ const Value t8362 = get(T6_12613, NM(49), SITE(5134)); set(c2_12615, NM(289), t8362, SITE(5135)); t8362; });
(void)({ const double t8363 = 0.7; set(c2_12615, NM(290), Value(t8363), SITE(5136)); t8363; });
(void)({ const Value t8364 = c2_12615; invoke(t8364, NM(291), SITE(5137), nullptr, uint32_t(0)); });
Value wood5_12632 = ({ const Value t8365 = T6_12613; ({ const Value t8366[] = {(less(get(K2_12611, NM(559), SITE(5138)), Value(0.6), 1) ? listed({Value(104.0), Value(122.0), Value(116.0)}) : listed({Value(58.0), Value(72.0), Value(49.0)}))}; invoke(t8365, NM(484), SITE(5139), t8366, uint32_t(1)); }); });
(void)({ const Value t8367 = wood5_12632; set(c2_12615, NM(27), t8367, SITE(5140)); t8367; });
(void)({ const Value t8368 = c2_12615; invoke(t8368, NM(119), SITE(5141), nullptr, uint32_t(0)); });
{ double e_12643 = 0.0;
for (; (e_12643 < 70.0); (e_12643 = (e_12643 + 1.0))) {
{
double u_12644 = (0.1 + (2.1 * num(({ const Value t8370[] = {Value(31.0), Value(e_12643)}; call(r4_12621, undefined, t8370, uint32_t(2)); })))); double v_12645 = ((u_12644 < 1.04) ? (0.1 + (0.56 * num(({ const Value t8371[] = {Value(32.0), Value(e_12643)}; call(r4_12621, undefined, t8371, uint32_t(2)); })))) : (0.15 + (0.8 * num(({ const Value t8372[] = {Value(32.0), Value(e_12643)}; call(r4_12621, undefined, t8372, uint32_t(2)); }))))); double hh_12646 = (11.0 + (8.0 * num(({ const Value t8373[] = {Value(33.0), Value(e_12643)}; call(r4_12621, undefined, t8373, uint32_t(2)); })))); Value x_12647 = add(X_12619, Value((((d_12622 * W9_12624) * u_12644) * num(m3_12618)))); double yy_12648 = (num(y_12620) - ((f549(u_12644, H7_12625, i_12612) * v_12645) * num(m3_12618)));
if ((((f549(u_12644, H7_12625, i_12612) * (1.0 - v_12645)) < 14.0) && (u_12644 < 1.05))) {
continue;
}
(void)({ const Value t8374 = c2_12615; ({ const Value t8375[] = {Value((num(x_12647) - ((hh_12646 * 0.2) * num(m3_12618)))), Value(yy_12648)}; invoke(t8374, NM(326), SITE(5142), t8375, uint32_t(2)); }); });
(void)({ const Value t8376 = c2_12615; ({ const Value t8377[] = {x_12647, Value((yy_12648 - (hh_12646 * num(m3_12618))))}; invoke(t8376, NM(276), SITE(5143), t8377, uint32_t(2)); }); });
(void)({ const Value t8378 = c2_12615; ({ const Value t8379[] = {add(x_12647, Value(((hh_12646 * 0.2) * num(m3_12618)))), Value(yy_12648)}; invoke(t8378, NM(276), SITE(5144), t8379, uint32_t(2)); }); });
}
} }
(void)({ const Value t8380 = c2_12615; invoke(t8380, NM(204), SITE(5145), nullptr, uint32_t(0)); });
(void)({ const Value t8381 = get(T6_12613, NM(49), SITE(5146)); set(c2_12615, NM(289), t8381, SITE(5147)); t8381; });
(void)({ const double t8382 = 0.7; set(c2_12615, NM(290), Value(t8382), SITE(5148)); t8382; });
(void)({ const Value t8383 = c2_12615; invoke(t8383, NM(119), SITE(5149), nullptr, uint32_t(0)); });
{ double e_12649 = 0.0;
for (; (e_12649 < n3_12623); (e_12649 = (e_12649 + 1.0))) {
{
Value a2_12650 = f548((e_12649 / n3_12623), X_12619, d_12622, W9_12624, m3_12618, y_12620, H7_12625); Value b_12651 = f548(((e_12649 + 1.0) / n3_12623), X_12619, d_12622, W9_12624, m3_12618, y_12620, H7_12625);
for (Walk t8385(listed({Value(0.0), Value((2.2 * num(m3_12618)))})); t8385.next();) { Value o_12652 = t8385.now();
{
(void)({ const Value t8386 = c2_12615; ({ const Value t8387[] = {element(a2_12650, 0.0), add(element(a2_12650, 1.0), o_12652)}; invoke(t8386, NM(326), SITE(5150), t8387, uint32_t(2)); }); });
(void)({ const Value t8388 = c2_12615; ({ const Value t8389[] = {Value((num(({ Value t8390 = element(a2_12650, 0.0); add(t8390, element(b_12651, 0.0)); })) / 2.0)), add(Value(({ double t8392 = (num(({ Value t8391 = element(a2_12650, 1.0); add(t8391, element(b_12651, 1.0)); })) / 2.0); (t8392 + (5.0 * num(m3_12618))); })), o_12652), element(b_12651, 0.0), add(element(b_12651, 1.0), o_12652)}; invoke(t8388, NM(327), SITE(5151), t8389, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t8393 = c2_12615; invoke(t8393, NM(291), SITE(5152), nullptr, uint32_t(0)); });
(void)({ const double t8394 = Jmax(1.0, (0.8 * num(m3_12618))); set(c2_12615, NM(290), Value(t8394), SITE(5153)); t8394; });
(void)({ const Value t8395 = c2_12615; invoke(t8395, NM(119), SITE(5154), nullptr, uint32_t(0)); });
{ double e_12653 = 1.0;
for (; (e_12653 <= n3_12623); (e_12653 = (e_12653 + 1.0))) {
{
Value a2_12654 = f548((e_12653 / n3_12623), X_12619, d_12622, W9_12624, m3_12618, y_12620, H7_12625);
(void)({ const Value t8397 = c2_12615; ({ const Value t8398[] = {element(a2_12654, 0.0), ({ Value t8399 = element(a2_12654, 1.0); add(t8399, Value((12.5 * num(m3_12618)))); })}; invoke(t8397, NM(326), SITE(5155), t8398, uint32_t(2)); }); });
(void)({ const Value t8400 = c2_12615; ({ const Value t8401[] = {element(a2_12654, 0.0), Value((num(element(a2_12654, 1.0)) - num(m3_12618)))}; invoke(t8400, NM(276), SITE(5156), t8401, uint32_t(2)); }); });
(void)({ const Value t8402 = c2_12615; ({ const Value t8403[] = {Value(({ Value t8404 = element(a2_12654, 0.0); (num(t8404) - (2.2 * num(m3_12618))); })), Value(({ Value t8405 = element(a2_12654, 1.0); (num(t8405) - (0.6 * num(m3_12618))); }))}; invoke(t8402, NM(326), SITE(5157), t8403, uint32_t(2)); }); });
(void)({ const Value t8406 = c2_12615; ({ const Value t8407[] = {({ Value t8408 = element(a2_12654, 0.0); add(t8408, Value((2.2 * num(m3_12618)))); }), Value(({ Value t8409 = element(a2_12654, 1.0); (num(t8409) - (0.6 * num(m3_12618))); }))}; invoke(t8406, NM(276), SITE(5158), t8407, uint32_t(2)); }); });
}
} }
(void)({ const Value t8410 = c2_12615; invoke(t8410, NM(291), SITE(5159), nullptr, uint32_t(0)); });
Value col_12633 = ({ const Value t8411 = T6_12613; ({ const Value t8412[] = {({ Value t8415 = ({ const Value t8413 = listed({TX(538), TX(539), TX(540), TX(541)}); ({ const Value t8414[] = {G.hex3_1289}; invoke(t8413, NM(16), SITE(5160), t8414, uint32_t(1)); }); }); element(t8415, Jmod(num(get(i_12612, NM(516), SITE(5161))), 4.0)); })}; invoke(t8411, NM(484), SITE(5162), t8412, uint32_t(1)); }); }); double N8_12634 = 11.0;
{ double j_12655 = 0.0;
for (; (j_12655 < (N8_12634 * 2.0)); (j_12655 = (j_12655 + 1.0))) {
{
bool back6_12656 = (j_12655 >= N8_12634); double t_12657 = Jmod(({ double t8417 = ((num(ti_12628) * 5.0) / W9_12624); (t8417 + (Jmod(j_12655, N8_12634) / N8_12634)); }), 1.0); double q2_12658 = (back6_12656 ? (1.0 - t_12657) : t_12657); double e_12659 = Jmin((n3_12623 - 1.0), double(i32((q2_12658 * n3_12623)) | i32(0.0))); double g_12660 = ((q2_12658 * n3_12623) - e_12659); Value a2_12661 = f548((e_12659 / n3_12623), X_12619, d_12622, W9_12624, m3_12618, y_12620, H7_12625); Value b_12662 = f548(((e_12659 + 1.0) / n3_12623), X_12619, d_12622, W9_12624, m3_12618, y_12620, H7_12625); double x_12663 = ({ double t8420 = ({ double t8419 = (Jpow((1.0 - g_12660), 2.0) * num(element(a2_12661, 0.0))); (t8419 + ((((2.0 * g_12660) * (1.0 - g_12660)) * num(({ Value t8418 = element(a2_12661, 0.0); add(t8418, element(b_12662, 0.0)); }))) / 2.0)); }); (t8420 + ((g_12660 * g_12660) * num(element(b_12662, 0.0)))); }); double yy_12664 = ({ double t8425 = ({ double t8424 = ({ double t8423 = (Jpow((1.0 - g_12660), 2.0) * num(element(a2_12661, 1.0))); (t8423 + (((2.0 * g_12660) * (1.0 - g_12660)) * ({ double t8422 = (num(({ Value t8421 = element(a2_12661, 1.0); add(t8421, element(b_12662, 1.0)); })) / 2.0); (t8422 + (5.0 * num(m3_12618))); }))); }); (t8424 + ((g_12660 * g_12660) * num(element(b_12662, 1.0)))); }); (t8425 + (back6_12656 ? (2.2 * num(m3_12618)) : 0.0)); }); double k_12665 = Jmax(num(m3_12618), 0.8);
if (((x_12663 < (num(get(get(K2_12611, NM(488), SITE(5163)), NM(7), SITE(5164))) - 5.0)) || less(Value(x_12663), add(get(K2_12611, NM(526), SITE(5165)), Value(5.0)), 1))) {
continue;
}
(void)({ const double t8426 = 0.7; set(c2_12615, NM(290), Value(t8426), SITE(5166)); t8426; });
(void)({ const Value t8427 = get(T6_12613, NM(49), SITE(5167)); set(c2_12615, NM(289), t8427, SITE(5168)); t8427; });
(void)({ const Value t8428 = c2_12615; invoke(t8428, NM(119), SITE(5169), nullptr, uint32_t(0)); });
(void)({ const Value t8429 = c2_12615; ({ const Value t8430[] = {Value(x_12663), Value(yy_12664)}; invoke(t8429, NM(326), SITE(5170), t8430, uint32_t(2)); }); });
(void)({ const Value t8431 = c2_12615; ({ const Value t8432[] = {Value(x_12663), Value((yy_12664 + (1.6 * k_12665)))}; invoke(t8431, NM(276), SITE(5171), t8432, uint32_t(2)); }); });
(void)({ const Value t8433 = c2_12615; invoke(t8433, NM(291), SITE(5172), nullptr, uint32_t(0)); });
if (truthy(chair4_12614)) {
{
(void)({ const Value t8434 = c2_12615; invoke(t8434, NM(119), SITE(5173), nullptr, uint32_t(0)); });
(void)({ const Value t8435 = c2_12615; ({ const Value t8436[] = {Value((x_12663 - (1.2 * k_12665))), Value((yy_12664 + (1.6 * k_12665)))}; invoke(t8435, NM(326), SITE(5174), t8436, uint32_t(2)); }); });
(void)({ const Value t8437 = c2_12615; ({ const Value t8438[] = {Value((x_12663 - (1.2 * k_12665))), Value((yy_12664 + (2.9 * k_12665)))}; invoke(t8437, NM(276), SITE(5175), t8438, uint32_t(2)); }); });
(void)({ const Value t8439 = c2_12615; ({ const Value t8440[] = {Value((x_12663 + (1.0 * k_12665))), Value((yy_12664 + (2.9 * k_12665)))}; invoke(t8439, NM(276), SITE(5176), t8440, uint32_t(2)); }); });
(void)({ const Value t8441 = c2_12615; invoke(t8441, NM(291), SITE(5177), nullptr, uint32_t(0)); });
if (((!back6_12656 && less(get(K2_12611, NM(559), SITE(5178)), Value(0.3), 1)) || less(({ const Value t8442[] = {Value(5.0), Value(j_12655)}; call(r4_12621, undefined, t8442, uint32_t(2)); }), Value(0.2), 0))) {
{
(void)({ const Value t8443 = col_12633; set(c2_12615, NM(27), t8443, SITE(5179)); t8443; });
(void)({ const Value t8444 = c2_12615; ({ const Value t8445[] = {Value((x_12663 - (0.8 * k_12665))), Value((yy_12664 + (1.7 * k_12665))), Value((1.3 * k_12665)), Value((1.2 * k_12665))}; invoke(t8444, NM(46), SITE(5180), t8445, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t8446 = col_12633; set(c2_12615, NM(27), t8446, SITE(5181)); t8446; });
(void)({ const Value t8447 = c2_12615; invoke(t8447, NM(119), SITE(5182), nullptr, uint32_t(0)); });
(void)({ const Value t8448 = c2_12615; ({ const Value t8449[] = {Value((x_12663 - (1.1 * k_12665))), Value((yy_12664 + (1.6 * k_12665))), Value((2.2 * k_12665)), Value((2.1 * k_12665))}; invoke(t8448, NM(120), SITE(5183), t8449, uint32_t(4)); }); });
(void)({ const Value t8450 = c2_12615; invoke(t8450, NM(204), SITE(5184), nullptr, uint32_t(0)); });
(void)({ const Value t8451 = c2_12615; invoke(t8451, NM(291), SITE(5185), nullptr, uint32_t(0)); });
(void)({ const Value t8456 = ({ const Value t8452[] = {({ const Value t8453[] = {K2_12611, listed({Value(200.0), Value(214.0), Value(220.0)}), Value((0.8 * num(({ const Value t8454 = L5_12617; ({ const Value t8455[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t8454, NM(220), SITE(5186), t8455, uint32_t(4)); }); }))))}; call(G.lamp2_1290, undefined, t8453, uint32_t(3)); })}; call(css12_12616, undefined, t8452, uint32_t(1)); }); set(c2_12615, NM(27), t8456, SITE(5187)); t8456; });
(void)({ const Value t8457 = c2_12615; ({ const Value t8458[] = {Value((x_12663 - (0.8 * k_12665))), Value((yy_12664 + (1.9 * k_12665))), Value((1.6 * k_12665)), Value((0.8 * k_12665))}; invoke(t8457, NM(46), SITE(5188), t8458, uint32_t(4)); }); });
}
}
}
} }
{
Value a2_12666 = f548(1.0, X_12619, d_12622, W9_12624, m3_12618, y_12620, H7_12625); Value at19_12667 = Value(function(w552, "at19", 2, {a2_12666, Value(d_12622), m3_12618}, 2));
(void)({ const Value t8459 = get(T6_12613, NM(49), SITE(5189)); set(c2_12615, NM(289), t8459, SITE(5190)); t8459; });
(void)({ const double t8460 = 0.8; set(c2_12615, NM(290), Value(t8460), SITE(5191)); t8460; });
(void)({ Value t8463 = listed({listed({Value((-3.0)), Value(f553((-3.0), a2_12666, y_12620, W9_12624, m3_12618, H7_12625, i_12612))}), listed({Value((-3.0)), Value(3.0)}), listed({Value(19.0), Value(1.4)}), listed({Value(19.0), Value(f553(19.0, a2_12666, y_12620, W9_12624, m3_12618, H7_12625, i_12612))}), listed({Value(8.0), Value(f553(8.0, a2_12666, y_12620, W9_12624, m3_12618, H7_12625, i_12612))})}); f554(t8463, ({ const Value t8461 = T6_12613; ({ const Value t8462[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t8461, NM(484), SITE(5192), t8462, uint32_t(1)); }); }), c2_12615, at19_12667); });
(void)({ const Value t8464 = c2_12615; invoke(t8464, NM(291), SITE(5193), nullptr, uint32_t(0)); });
(void)({ Value t8467 = listed({listed({Value((-3.0)), Value((-4.0))}), listed({Value((-3.0)), Value(2.0)}), listed({Value(2.0), Value(1.8)}), listed({Value(2.0), Value((-4.0))})}); f554(t8467, ({ const Value t8465 = T6_12613; ({ const Value t8466[] = {listed({Value(58.0), Value(60.0), Value(62.0)})}; invoke(t8465, NM(484), SITE(5194), t8466, uint32_t(1)); }); }), c2_12615, at19_12667); });
(void)({ Value t8470 = listed({listed({Value((-5.5)), Value(3.0)}), listed({Value((-5.5)), Value(4.4)}), listed({Value(21.0), Value(2.4)}), listed({Value(21.0), Value(1.0)})}); f554(t8470, ({ const Value t8468 = T6_12613; ({ const Value t8469[] = {(less(get(K2_12611, NM(559), SITE(5195)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(92.0), Value(80.0), Value(70.0)}))}; invoke(t8468, NM(484), SITE(5196), t8469, uint32_t(1)); }); }), c2_12615, at19_12667); });
(void)({ const Value t8471 = c2_12615; invoke(t8471, NM(291), SITE(5197), nullptr, uint32_t(0)); });
(void)({ const Value t8476 = ({ const Value t8472[] = {({ const Value t8473[] = {K2_12611, listed({Value(80.0), Value(98.0), Value(108.0)}), Value((0.8 * num(({ const Value t8474 = L5_12617; ({ const Value t8475[] = {Value(0.6), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t8474, NM(220), SITE(5198), t8475, uint32_t(4)); }); }))))}; call(G.lamp2_1290, undefined, t8473, uint32_t(3)); })}; call(css12_12616, undefined, t8472, uint32_t(1)); }); set(c2_12615, NM(27), t8476, SITE(5199)); t8476; });
{ double e_12676 = 0.0;
for (; (e_12676 < 4.0); (e_12676 = (e_12676 + 1.0))) {
{
Value p_12677 = ({ const Value t8478[] = {Value(((d_12622 > 0.0) ? (4.4 + (e_12676 * 3.5)) : (6.9 + (e_12676 * 3.5)))), Value((-1.0))}; call(at19_12667, undefined, t8478, uint32_t(2)); });
(void)({ const Value t8479 = c2_12615; ({ const Value t8480[] = {element(p_12677, 0.0), element(p_12677, 1.0), Value((2.5 * num(m3_12618))), Value((2.2 * num(m3_12618)))}; invoke(t8479, NM(46), SITE(5200), t8480, uint32_t(4)); }); });
}
} }
}
double w_12635 = 15.0;
(void)({ const Value t8481 = get(T6_12613, NM(49), SITE(5201)); set(c2_12615, NM(289), t8481, SITE(5202)); t8481; });
(void)({ const double t8482 = 0.8; set(c2_12615, NM(290), Value(t8482), SITE(5203)); t8482; });
(void)({ const Value t8483 = c2_12615; invoke(t8483, NM(119), SITE(5204), nullptr, uint32_t(0)); });
(void)({ const Value t8484 = c2_12615; ({ const Value t8485[] = {Value((num(X_12619) - ((d_12622 * w_12635) * num(m3_12618)))), add(y_12620, Value(1.0))}; invoke(t8484, NM(326), SITE(5205), t8485, uint32_t(2)); }); });
(void)({ const Value t8486 = c2_12615; ({ const Value t8487[] = {Value((num(X_12619) - ((d_12622 * w_12635) * num(m3_12618)))), Value((num(y_12620) - (7.0 * num(m3_12618))))}; invoke(t8486, NM(276), SITE(5206), t8487, uint32_t(2)); }); });
(void)({ const Value t8488 = c2_12615; ({ const Value t8489[] = {add(X_12619, Value(((d_12622 * 4.0) * num(m3_12618)))), Value((num(y_12620) - (12.0 * num(m3_12618))))}; invoke(t8488, NM(276), SITE(5207), t8489, uint32_t(2)); }); });
(void)({ const Value t8490 = c2_12615; ({ const Value t8491[] = {add(X_12619, Value(((d_12622 * 4.0) * num(m3_12618)))), add(y_12620, Value(1.0))}; invoke(t8490, NM(276), SITE(5208), t8491, uint32_t(2)); }); });
(void)({ const Value t8492 = c2_12615; invoke(t8492, NM(277), SITE(5209), nullptr, uint32_t(0)); });
(void)({ const Value t8495 = ({ const Value t8493 = T6_12613; ({ const Value t8494[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t8493, NM(484), SITE(5210), t8494, uint32_t(1)); }); }); set(c2_12615, NM(27), t8495, SITE(5211)); t8495; });
(void)({ const Value t8496 = c2_12615; invoke(t8496, NM(204), SITE(5212), nullptr, uint32_t(0)); });
(void)({ const Value t8497 = c2_12615; invoke(t8497, NM(291), SITE(5213), nullptr, uint32_t(0)); });
(void)({ const Value t8502 = ({ const Value t8498[] = {({ const Value t8499[] = {K2_12611, listed({Value(80.0), Value(98.0), Value(108.0)}), Value((0.8 * num(({ const Value t8500 = L5_12617; ({ const Value t8501[] = {Value(0.6), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t8500, NM(220), SITE(5214), t8501, uint32_t(4)); }); }))))}; call(G.lamp2_1290, undefined, t8499, uint32_t(3)); })}; call(css12_12616, undefined, t8498, uint32_t(1)); }); set(c2_12615, NM(27), t8502, SITE(5215)); t8502; });
(void)({ const Value t8503 = c2_12615; ({ const Value t8504[] = {Value(({ double t8505 = (num(X_12619) - ((d_12622 * (w_12635 - 2.0)) * num(m3_12618))); Jmin(t8505, (num(X_12619) - ((d_12622 * 2.0) * num(m3_12618)))); })), Value((num(y_12620) - (5.0 * num(m3_12618)))), Value(((w_12635 - 4.0) * num(m3_12618))), Value((2.6 * num(m3_12618)))}; invoke(t8503, NM(46), SITE(5216), t8504, uint32_t(4)); }); });
return undefined;
}
// fronts 43429
Value f555(Value K2_12678) { Globals& G = *now_; 
const Value t8524 = K2_12678; needObject(t8524); Value c2_12679 = get(t8524, NM(186), SITE(5225)); Value world_12680 = get(t8524, NM(515), SITE(5226)); Value items_12681 = get(t8524, NM(450), SITE(5227)); Value s2_12682 = get(t8524, NM(103), SITE(5228)); Value f3_12683 = get(t8524, NM(116), SITE(5229)); Value dz_12684 = get(t8524, NM(517), SITE(5230)); double z_12685 = 60.0; double m3_12686 = (num(f3_12683) / num(add(Value(z_12685), dz_12684))); double G23_12687 = 15.5; double a2_12688 = std::floor((((num(s2_12682) - ((num(s2_12682) - num(get(K2_12678, NM(613), SITE(5231)))) * 1.3)) - 30.0) / G23_12687)); double b_12689 = std::ceil((num(add(s2_12682, Value(((num(get(K2_12678, NM(614), SITE(5232))) - num(s2_12682)) * 1.3)))) / G23_12687));
{ Box* i_12690 = box(Value(a2_12688));
for (bool t8525 = false;; t8525 = true) { if (t8525) { i_12690 = box(i_12690->v); (i_12690->v = Value((num(i_12690->v) + 1.0)));
 } if (!less(i_12690->v, Value(b_12689), 2)) break;
{
double X_12691 = (num(i_12690->v) * G23_12687); Value t_12693 = ({ const Value t8526[] = {K2_12678, Value(X_12691)}; call(G.homeAt_996, undefined, t8526, uint32_t(2)); });
if ((!truthy(t_12693) || !truthy(({ const Value t8527 = K2_12678; ({ const Value t8528[] = {Value((X_12691 + 7.0)), Value(22.0)}; invoke(t8527, NM(530), SITE(5233), t8528, uint32_t(2)); }); })))) {
continue;
}
Value x_12694 = ({ const Value t8529 = K2_12678; ({ const Value t8530[] = {Value(X_12691), Value(z_12685)}; invoke(t8529, NM(523), SITE(5234), t8530, uint32_t(2)); }); }); Value y_12695 = add(({ const Value t8531 = K2_12678; ({ const Value t8532[] = {({ const Value t8533 = world_12680; ({ const Value t8534[] = {Value((X_12691 + 6.0))}; invoke(t8533, NM(42), SITE(5235), t8534, uint32_t(1)); }); }), Value(z_12685)}; invoke(t8531, NM(524), SITE(5236), t8532, uint32_t(2)); }); }), Value(2.0));
if ((less(x_12694, add(get(K2_12678, NM(526), SITE(5237)), Value(10.0)), 1) || less(x_12694, Value((num(get(get(K2_12678, NM(488), SITE(5238)), NM(7), SITE(5239))) - (24.0 * m3_12686))), 0))) {
continue;
}
double mid6_12696 = Jround(((num(({ Value t8535 = get(t_12693, NM(103), SITE(5240)); add(t8535, get(t_12693, NM(101), SITE(5241))); })) / 2.0) / G23_12687));
if (((equal(i_12690->v, Value(mid6_12696)) || equal(i_12690->v, Value((mid6_12696 + 1.0)))) || less(f556(0.0, world_12680, i_12690), Value(0.12), 0))) {
continue;
}
bool inn_12697 = less(f556(1.0, world_12680, i_12690), Value(0.16), 0); double w_12698 = (inn_12697 ? 14.4 : (9.0 + (5.0 * num(f556(2.0, world_12680, i_12690))))); double fl_12699 = (inn_12697 ? 2.0 : (1.0 + (less(f556(3.0, world_12680, i_12690), Value(0.45), 0) ? 1.0 : 0.0)));
(void)f536(K2_12678, x_12694, y_12695, Value(m3_12686), made(SHAPE(74), {Value(w_12698), Value(fl_12699), ({ Value t8536 = get(world_12680, NM(516), SITE(5242)); add(t8536, Value((num(i_12690->v) * 13.0))); }), Value(less(f556(4.0, world_12680, i_12690), Value(0.62), 0)), Value((inn_12697 || less(f556(5.0, world_12680, i_12690), Value(0.25), 0)))}));
if ((inn_12697 || less(f556(5.0, world_12680, i_12690), Value(0.25), 0))) {
{
double j_12701 = Jmod((Jmod(num(i_12690->v), 6.0) + 6.0), 6.0); double half6_12702 = (less(f556(6.0, world_12680, i_12690), Value(0.5), 0) ? 6.0 : 0.0); Value n3_12703 = (inn_12697 ? element(listed({TX(542), TX(543), TX(544), TX(545), TX(546), TX(547), TX(548), TX(549), TX(550), TX(551), TX(552), TX(553)}), (j_12701 + half6_12702)) : element(listed({TX(554), TX(555), TX(556), TX(557), TX(558), TX(559), TX(560), TX(561), TX(562), TX(563), TX(564), TX(565)}), (j_12701 + half6_12702)));
(void)({ const Value t8539 = ({ const Value t8537 = K2_12678; ({ const Value t8538[] = {Value(Jmax(8.0, Jmin(13.0, (1.25 * m3_12686)))), Value(700.0)}; invoke(t8537, NM(514), SITE(5243), t8538, uint32_t(2)); }); }); set(c2_12679, NM(26), t8539, SITE(5244)); t8539; });
Value W9_12704 = add(get(({ const Value t8540 = c2_12679; ({ const Value t8541[] = {n3_12703}; invoke(t8540, NM(28), SITE(5245), t8541, uint32_t(1)); }); }), NM(29), SITE(5246)), Value(6.0)); double h4_12705 = (1.25 * m3_12686);
(void)({ const Value t8546 = ({ const Value t8542 = K2_12678; ({ const Value t8543[] = {({ const Value t8544 = get(K2_12678, NM(207), SITE(5247)); ({ const Value t8545[] = {listed({Value(60.0), Value(44.0), Value(34.0)})}; invoke(t8544, NM(193), SITE(5248), t8545, uint32_t(1)); }); })}; invoke(t8542, NM(479), SITE(5249), t8543, uint32_t(1)); }); }); set(c2_12679, NM(27), t8546, SITE(5250)); t8546; });
(void)({ const Value t8547 = c2_12679; ({ const Value t8548[] = {Value(({ Value t8549 = add(x_12694, Value(((w_12698 / 2.0) * m3_12686))); (num(t8549) - (num(W9_12704) / 2.0)); })), Value((num(y_12695) - (3.4 * m3_12686))), W9_12704, Value(h4_12705)}; invoke(t8547, NM(46), SITE(5251), t8548, uint32_t(4)); }); });
(void)({ const Value t8553 = ({ const Value t8550 = K2_12678; ({ const Value t8551[] = {listed({Value(240.0), Value(226.0), Value(190.0)}), Value(({ double t8552 = (0.55 + (0.4 * num(get(get(K2_12678, NM(207), SITE(5252)), NM(502), SITE(5253))))); (t8552 + (0.3 * num(get(get(K2_12678, NM(207), SITE(5254)), NM(65), SITE(5255))))); }))}; invoke(t8550, NM(479), SITE(5256), t8551, uint32_t(2)); }); }); set(c2_12679, NM(27), t8553, SITE(5257)); t8553; });
(void)({ const Value t8554 = TX(11); set(c2_12679, NM(31), t8554, SITE(5258)); t8554; });
(void)({ const Value t8555 = c2_12679; ({ const Value t8556[] = {n3_12703, add(x_12694, Value(((w_12698 / 2.0) * m3_12686))), Value((num(y_12695) - (2.42 * m3_12686)))}; invoke(t8555, NM(33), SITE(5259), t8556, uint32_t(3)); }); });
(void)({ const Value t8557 = TX(13); set(c2_12679, NM(31), t8557, SITE(5260)); t8557; });
}
}
if (((less(get(get(K2_12678, NM(207), SITE(5261)), NM(65), SITE(5262)), Value(0.01), 1) && less(get(K2_12678, NM(559), SITE(5263)), Value(0.5), 1)) && less(f556(7.0, world_12680, i_12690), Value(0.6), 0))) {
{
{ double e_12706 = 0.0;
for (; (e_12706 <= 12.0); (e_12706 = (e_12706 + 1.0))) {
{
(void)({ const Value t8563 = ({ const Value t8559 = K2_12678; ({ const Value t8560[] = {listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.9 * num(({ const Value t8561 = get(K2_12678, NM(207), SITE(5264)); ({ const Value t8562[] = {f556(22.0, world_12680, i_12690), Value(0.5), Value((-3.0)), Value(0.5)}; invoke(t8561, NM(220), SITE(5265), t8562, uint32_t(4)); }); }))))}; invoke(t8559, NM(479), SITE(5266), t8560, uint32_t(2)); }); }); set(c2_12679, NM(27), t8563, SITE(5267)); t8563; });
(void)({ const Value t8564 = c2_12679; ({ const Value t8565[] = {add(x_12694, Value((((w_12698 * m3_12686) * e_12706) / 12.0))), Value((num(y_12695) - ((3.1 + (0.3 * std::sin((e_12706 * 1.05)))) * m3_12686))), Value(1.3), Value(1.3)}; invoke(t8564, NM(46), SITE(5268), t8565, uint32_t(4)); }); });
}
} }
}
}
}
} }
return undefined;
}
Value w555(const Call& c) { (void)c;  return Value(f555(c[0])); }
// bag 58283
Value w1015(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value o_15591 = c.fn->held_()[3]; const Value area6_15588 = c.fn->held_()[4]; const Value line10_15586 = c.fn->held_()[5]; const Value c2_15582 = c.fn->held_()[6]; const Value w_15583 = c.fn->held_()[7];   
(void)({ double t14370 = (num(x_15593) - 0.11); double t14371 = (num(y_15594) - 0.3); f991(Value(t14370), Value(t14371), 0.24, 0.26, ({ const Value t14368[] = {({ const Value t14369 = get(o_15591, NM(789), SITE(9373)); truthy(t14369) ? t14369 : TX(824); })}; call(tint4_15585, undefined, t14368, uint32_t(1)); }), undefined, area6_15588); });
(void)f992(listed({listed({Value((num(x_15593) - 0.05)), Value((num(y_15594) - 0.04))}), listed({x_15593, add(y_15594, Value(0.02))}), listed({add(x_15593, Value(0.06)), Value((num(y_15594) - 0.04))})}), 0.015, undefined, line10_15586, c2_15582, w_15583);
return undefined;
}
// bigball 58366
Value w1039(const Call& c) { (void)c;   const Value disc2_15589 = c.fn->held_()[0]; const Value x_15593 = c.fn->held_()[1]; const Value y_15594 = c.fn->held_()[2]; const Value it_15595 = c.fn->held_()[3];   
return ({ const Value t14454[] = {add(x_15593, Value(0.1)), add(y_15594, Value(0.02)), Value(0.2), it_15595}; call(disc2_15589, undefined, t14454, uint32_t(4)); });
}
// natural 61610
Value f1178(Value o_16578, Value dry6_16579) { Globals& G = *now_; 
Value r4_16580 = ({ const Value t18267[] = {element(o_16578, 0.0)}; call(G.lin_2053, undefined, t18267, uint32_t(1)); }); Value g_16581 = ({ const Value t18268[] = {element(o_16578, 1.0)}; call(G.lin_2053, undefined, t18268, uint32_t(1)); }); Value b_16582 = ({ const Value t18269[] = {element(o_16578, 2.0)}; call(G.lin_2053, undefined, t18269, uint32_t(1)); }); double l_16583 = Jcbrt(({ double t18271 = ({ double t18270 = (0.4122214708 * num(r4_16580)); (t18270 + (0.5363325363 * num(g_16581))); }); (t18271 + (0.0514459929 * num(b_16582))); })); double m3_16584 = Jcbrt(({ double t18273 = ({ double t18272 = (0.2119034982 * num(r4_16580)); (t18272 + (0.6806995451 * num(g_16581))); }); (t18273 + (0.1073969566 * num(b_16582))); })); double s2_16585 = Jcbrt(({ double t18275 = ({ double t18274 = (0.0883024619 * num(r4_16580)); (t18274 + (0.2817188376 * num(g_16581))); }); (t18275 + (0.6299787005 * num(b_16582))); }));
double L5_16586 = (((0.2104542553 * l_16583) + (0.793617785 * m3_16584)) - (0.0040720468 * s2_16585)); double A3_16587 = (((1.9779984951 * l_16583) - (2.428592205 * m3_16584)) + (0.4505937099 * s2_16585)); double B14_16588 = (((0.0259040371 * l_16583) + (0.7827717662 * m3_16584)) - (0.808675766 * s2_16585)); double C7_16589 = Jhypot(A3_16587, B14_16588);
if (((L5_16586 < 0.05) || (C7_16589 < 0.004))) {
return o_16578;
}
double h4_16590 = (std::atan2(B14_16588, A3_16587) / G.DEG_2057);
if ((h4_16590 < 0.0)) {
(void)(h4_16590 = (h4_16590 + 360.0));
}
double green5_16591 = ({ Value t18278 = ({ const Value t18276[] = {Value(h4_16590), Value(102.0), Value(112.0)}; call(G.step_2055, undefined, t18276, uint32_t(3)); }); (num(t18278) * (1.0 - num(({ const Value t18277[] = {Value(h4_16590), Value(152.0), Value(170.0)}; call(G.step_2055, undefined, t18277, uint32_t(3)); })))); }); double wan_16592 = (truthy(dry6_16579) ? ({ Value t18281 = ({ const Value t18279[] = {Value(h4_16590), Value(66.0), Value(78.0)}; call(G.step_2055, undefined, t18279, uint32_t(3)); }); (num(t18281) * (1.0 - num(({ const Value t18280[] = {Value(h4_16590), Value(102.0), Value(112.0)}; call(G.step_2055, undefined, t18280, uint32_t(3)); })))); }) : 0.0);
if (((green5_16591 + wan_16592) < 0.002)) {
return o_16578;
}
double q2_16593 = (C7_16589 / L5_16586); double q22_16594 = ({ double t18284 = (q2_16593 + ((num(({ const Value t18282[] = {Value(q2_16593), Value(0.095), Value(0.42)}; call(G.knee_2056, undefined, t18282, uint32_t(3)); })) - q2_16593) * green5_16591)); (t18284 + ((num(({ const Value t18283[] = {Value(q2_16593), Value(0.075), Value(0.45)}; call(G.knee_2056, undefined, t18283, uint32_t(3)); })) - q2_16593) * wan_16592)); }); double h22_16595 = ((h4_16590 > 124.0) ? ({ double t18286 = h4_16590; (t18286 + (({ double t18285 = (124.0 + ((h4_16590 - 124.0) * 0.35)); (t18285 - h4_16590); }) * green5_16591)); }) : h4_16590); double a2_16596 = ((q22_16594 * L5_16586) * std::cos((h22_16595 * G.DEG_2057))); double e_16597 = ((q22_16594 * L5_16586) * std::sin((h22_16595 * G.DEG_2057)));
double l1_16598 = Jpow(((L5_16586 + (0.3963377774 * a2_16596)) + (0.2158037573 * e_16597)), 3.0); double m1_16599 = Jpow(((L5_16586 - (0.1055613458 * a2_16596)) - (0.0638541728 * e_16597)), 3.0); double s1_16600 = Jpow(((L5_16586 - (0.0894841775 * a2_16596)) - (1.291485548 * e_16597)), 3.0);
return listed({({ const Value t18287[] = {Value((((4.0767416621 * l1_16598) - (3.3077115913 * m1_16599)) + (0.2309699292 * s1_16600)))}; call(G.out2_2054, undefined, t18287, uint32_t(1)); }), ({ const Value t18288[] = {Value(((((-1.2684380046) * l1_16598) + (2.6097574011 * m1_16599)) - (0.3413193965 * s1_16600)))}; call(G.out2_2054, undefined, t18288, uint32_t(1)); }), ({ const Value t18289[] = {Value(((((-0.0041960863) * l1_16598) - (0.7034186147 * m1_16599)) + (1.707614701 * s1_16600)))}; call(G.out2_2054, undefined, t18289, uint32_t(1)); })});
}
// function 61626
Value w1180(const Call& c) { (void)c;   Box* day17_16603 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* was_16604 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_16601 = c.fn->held_()[2]; const bool dry6_16602 = truthy(c.fn->held_()[3]);  Value d_16605 = c[0]; 
if ((!equal(d_16605, day17_16603->v) || !truthy(was_16604->v))) {
{
(void)(day17_16603->v = d_16605);
(void)(was_16604->v = f1178(({ const Value t18291[] = {d_16605}; call(q2_16601, undefined, t18291, uint32_t(1)); }), Value(dry6_16602)));
}
}
return was_16604->v;
}
// function 61734
Value w1190(const Call& c) { (void)c;     Value u_16651 = c[0]; 
return Value(!equal(get(u_16651, NM(152), SITE(11669)), TX(1092)));
}
// function 62923
Value w1265(const Call& c) { Globals& G = *now_; (void)c;   const Value world_17092 = c.fn->held_()[0]; const Value i_17083 = c.fn->held_()[1]; const Value K2_17082 = c.fn->held_()[2]; const Value T6_17097 = c.fn->held_()[3]; const Value box11_17094 = c.fn->held_()[4]; const Value hush2_17086 = c.fn->held_()[5];  Value B14_17098 = c[0]; 
Value R6_17099 = ({ const Value t19420[] = {world_17092, i_17083}; call(G.roomOf_2112, undefined, t19420, uint32_t(2)); });
if (!truthy(R6_17099)) {
return undefined;
}
Value go4_17100 = Value(function(w1266, "go4", 0, {K2_17082, B14_17098, T6_17097, R6_17099, i_17083, box11_17094}, 2));
if (!truthy(hush2_17086)) {
{
(void)f1266(K2_17082, B14_17098, T6_17097, R6_17099, i_17083, box11_17094);
return undefined;
}
}
for (Walk t19421(get(R6_17099, NM(154), SITE(12321))); t19421.next();) { const Value t19422 = listOf(t19421.now()); Value x_17101 = element(t19422, 0.0); Value w_17102 = element(t19422, 2.0);
for (Walk t19423(listed({Value(0.2), Value(0.6)})); t19423.next();) { Value u_17103 = t19423.now();
(void)({ const Value t19424 = B14_17098; ({ const Value t19425[] = {add(x_17101, Value((num(w_17102) * num(u_17103)))), Value(0.95), Value(1.1), Value(1.2), ({ const Value t19426 = T6_17097; ({ const Value t19427[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t19426, NM(892), SITE(12322), t19427, uint32_t(1)); }); }), Value(false)}; invoke(t19424, NM(120), SITE(12323), t19425, uint32_t(6)); }); });
}
}
(void)({ const Value t19428[] = {go4_17100}; call(hush2_17086, undefined, t19428, uint32_t(1)); });
return undefined;
}
// playground 63905
Value f1338(Value K2_17452, Value B14_17453, Value P15_17454, Value r4_17455) { Globals& G = *now_; 
Value wood5_17456 = ({ const Value t20228[] = {listed({Value(150.0), Value(112.0), Value(74.0)})}; call(P15_17454, undefined, t20228, uint32_t(1)); }); Value red_17457 = ({ const Value t20229[] = {listed({Value(190.0), Value(74.0), Value(58.0)})}; call(P15_17454, undefined, t20229, uint32_t(1)); }); double a2_17458 = ({ double t20236 = std::sin((num(get(K2_17452, NM(507), SITE(12869))) * 1.9)); (t20236 * num(({ const Value t20230[] = {Value((num(({ const Value t20235 = ({ const Value t20234 = ({ Value t20232; t20232 = ({ const Value t20233 = get(get(K2_17452, NM(504), SITE(12870)), NM(505), SITE(12871)); if (t20233.none()) goto L20231; get(t20233, NM(1119), SITE(12872)); }); L20231: t20232; }); !t20234.none() ? t20234 : get(get(K2_17452, NM(504), SITE(12873)), NM(505), SITE(12874)); }); !t20235.none() ? t20235 : Value(3.0); })) / 26.0)), Value(0.02), Value(0.3)}; call(G.clamp4_264, undefined, t20230, uint32_t(3)); }))); });
(void)({ const Value t20237 = B14_17453; ({ const Value t20238[] = {listed({listed({listed({Value((-24.2)), Value(0.0)}), listed({Value((-23.8)), Value(2.2)}), listed({Value((-23.4)), Value(0.0)})}), listed({listed({Value((-20.9)), Value(0.0)}), listed({Value((-20.5)), Value(2.2)}), listed({Value((-20.1)), Value(0.0)})}), listed({listed({Value((-23.8)), Value(2.2)}), listed({Value((-20.5)), Value(2.2)})})}), Value(Jmax(1.6, (0.1 * num(get(B14_17453, NM(302), SITE(12875)))))), Value(1.0), wood5_17456}; invoke(t20237, NM(210), SITE(12876), t20238, uint32_t(4)); }); });
for (Walk t20239(listed({listed({Value((-22.9)), Value(1.0)}), listed({Value((-21.5)), Value(0.6)})})); t20239.next();) { const Value t20240 = listOf(t20239.now()); Value x_17459 = element(t20240, 0.0); Value k_17460 = element(t20240, 1.0);
{
Value X_17461 = add(x_17459, Value((1.7 * std::sin((a2_17458 * num(k_17460)))))); double Y_17462 = (2.2 - (1.7 * std::cos((a2_17458 * num(k_17460)))));
(void)({ const Value t20241 = B14_17453; ({ const Value t20242[] = {listed({listed({listed({Value((num(x_17459) - 0.14)), Value(2.2)}), listed({Value((num(X_17461) - 0.14)), Value(Y_17462)})}), listed({listed({add(x_17459, Value(0.14)), Value(2.2)}), listed({add(X_17461, Value(0.14)), Value(Y_17462)})})}), Value(1.0), Value(0.8)}; invoke(t20241, NM(210), SITE(12877), t20242, uint32_t(3)); }); });
(void)({ const Value t20243 = B14_17453; ({ const Value t20244[] = {Value((num(X_17461) - 0.22)), Value((Y_17462 - 0.04)), Value(0.44), Value(0.07), red_17457}; invoke(t20243, NM(120), SITE(12878), t20244, uint32_t(5)); }); });
}
}
(void)({ const Value t20245 = B14_17453; ({ const Value t20246[] = {Value((-19.2)), Value(0.0), Value(0.08), Value(1.7), wood5_17456, Value(false)}; invoke(t20245, NM(120), SITE(12879), t20246, uint32_t(6)); }); });
(void)({ const Value t20247 = B14_17453; ({ const Value t20248[] = {Value((-18.7)), Value(0.0), Value(0.08), Value(1.7), wood5_17456, Value(false)}; invoke(t20247, NM(120), SITE(12880), t20248, uint32_t(6)); }); });
(void)({ const Value t20249 = B14_17453; ({ const Value t20250[] = {({ const Value t20251 = listed({Value(0.3), Value(0.6), Value(0.9), Value(1.2), Value(1.5)}); ({ const Value t20252[] = {Value(function(w1339, "", 1, {}, 2))}; invoke(t20251, NM(16), SITE(12881), t20252, uint32_t(1)); }); }), Value(1.2), Value(0.9)}; invoke(t20249, NM(210), SITE(12882), t20250, uint32_t(3)); }); });
(void)({ const Value t20253 = B14_17453; ({ const Value t20254[] = {listed({listed({Value((-18.7)), Value(1.66)}), listed({Value((-18.5)), Value(1.72)}), listed({Value((-17.5)), Value(0.3)}), listed({Value((-17.1)), Value(0.22)}), listed({Value((-17.1)), Value(0.12)}), listed({Value((-17.6)), Value(0.16)})}), red_17457}; invoke(t20253, NM(509), SITE(12883), t20254, uint32_t(2)); }); });
(void)({ r4_17455; undefined; });
return undefined;
}
// function 64318
static Sleeper g1361(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17537 = c[0]; 
Value l_17538 = ({ const Value t20832[] = {S44_17537, TX(1402), ({ const Value t20833 = S44_17537; ({ const Value t20834[] = {Value(3.0), Value(4.0)}; invoke(t20833, NM(1137), SITE(13147), t20834, uint32_t(2)); }); })}; call(G.group2_2157, undefined, t20832, uint32_t(3)); });
(void)(co_await Each{({ const Value t20835 = S44_17537; ({ Arr* t20836 = array(1); spread(t20836, ({ const Value t20837 = l_17538; ({ const Value t20838[] = {Value(function(w1362, "", 2, {S44_17537}, 2))}; invoke(t20837, NM(16), SITE(13148), t20838, uint32_t(1)); }); })); const Value t20836r = invoke(t20835, NM(292), SITE(13149), t20836->a, uint32_t(t20836->n)); keep(t20836); t20836r; }); })});
(void)({ const Value t20839 = l_17538; ({ const Value t20840[] = {Value(function(w1363, "", 2, {l_17538}, 2))}; invoke(t20839, NM(21), SITE(13150), t20840, uint32_t(1)); }); });
{ double r4_17543 = 0.0;
for (; (r4_17543 < 4.0); (r4_17543 = (r4_17543 + 1.0))) {
{
(void)(co_await Each{({ const Value t20842 = S44_17537; ({ Arr* t20843 = array(1); spread(t20843, ({ const Value t20844 = l_17538; ({ const Value t20845[] = {Value(function(w1364, "", 1, {S44_17537}, 2))}; invoke(t20844, NM(16), SITE(13151), t20845, uint32_t(1)); }); })); const Value t20843r = invoke(t20842, NM(292), SITE(13152), t20843->a, uint32_t(t20843->n)); keep(t20843); t20843r; }); })});
if (truthy(({ const Value t20846 = S44_17537; ({ const Value t20847[] = {Value(0.5)}; invoke(t20846, NM(124), SITE(13153), t20847, uint32_t(1)); }); }))) {
(void)({ const Value t20848 = S44_17537; ({ const Value t20849[] = {TX(1184), Value((-18.0)), element(l_17538, 0.0)}; invoke(t20848, NM(1122), SITE(13154), t20849, uint32_t(3)); }); });
}
}
} }
if (truthy(({ const Value t20852 = get(S44_17537, NM(1077), SITE(13155)); !truthy(t20852) ? t20852 : ({ const Value t20850 = S44_17537; ({ const Value t20851[] = {Value(0.6)}; invoke(t20850, NM(124), SITE(13156), t20851, uint32_t(1)); }); }); }))) {
{
(void)(co_await Each{({ const Value t20853 = element(l_17538, 0.0); ({ const Value t20854[] = {TX(1265), Value(2.0), made(SHAPE(273), {Value((({ Value t20855 = get(get(S44_17537, NM(1077), SITE(13157)), NM(7), SITE(13158)); less(t20855, get(element(l_17538, 0.0), NM(7), SITE(13159)), 0); }) ? (-1.0) : 1.0))})}; invoke(t20853, NM(1140), SITE(13160), t20854, uint32_t(3)); }); })});
}
}
(void)(co_await Each{({ const Value t20856 = S44_17537; ({ Arr* t20857 = array(1); spread(t20857, ({ const Value t20858 = l_17538; ({ const Value t20859[] = {Value(function(w1365, "", 1, {}, 2))}; invoke(t20858, NM(16), SITE(13161), t20859, uint32_t(1)); }); })); const Value t20857r = invoke(t20856, NM(292), SITE(13162), t20857->a, uint32_t(t20857->n)); keep(t20857); t20857r; }); })});
co_return undefined;
}
Value w1361(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1361(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64474
Value w1400(const Call& c) { (void)c;   const Value c2_17601 = c.fn->held_()[0];   
return ({ const Value t21185 = c2_17601; ({ const Value t21186[] = {Value(function(w1401, "", 1, {}, 2))}; invoke(t21185, NM(529), SITE(13378), t21186, uint32_t(1)); }); });
}
// function 64667
Value w1429(const Call& c) { (void)c;     Value S44_17668 = c[0]; 
return ({ Obj* t21587 = object(5); copyInto(t21587, ({ const Value t21588 = S44_17668; ({ const Value t21589[] = {TX(1169)}; invoke(t21588, NM(425), SITE(13652), t21589, uint32_t(1)); }); })); t21587->put(NM(590), Value(1.0)); t21587->put(NM(594), Value(1.0)); t21587->put(NM(282), Value((truthy(({ const Value t21590 = S44_17668; ({ const Value t21591[] = {Value(0.5)}; invoke(t21590, NM(124), SITE(13653), t21591, uint32_t(1)); }); })) ? 1.0 : 0.0))); t21587->put(NM(283), TX(1460)); Value{t21587}; });
}
// function 65753
Value w1592(const Call& c) { (void)c;   const Value S44_18028 = c.fn->held_()[0];  Value i_18033 = c[0]; 
return ({ const Value t24032 = S44_18028; ({ const Value t24033[] = {TX(1592), null, made(SHAPE(275), {Value(({ double t24034 = (num(element(get(S44_18028, NM(545), SITE(15310)), 0.0)) - 1.0); (t24034 - (num(i_18033) * 0.8)); })), Value((num(get(S44_18028, NM(522), SITE(15311))) - 0.06)), Value((truthy(i_18033) ? 0.75 : 1.0))})}; invoke(t24032, NM(1139), SITE(15312), t24033, uint32_t(3)); }); });
}
// function 66412
static Sleeper g1662(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18180 = c[0]; 
Value c2_18181 = ({ const Value t25363 = S44_18180; ({ const Value t25364[] = {TX(1617), add(get(S44_18180, NM(7), SITE(16261)), Value(0.6)), add(get(S44_18180, NM(522), SITE(16262)), Value(0.06)), made(SHAPE(333), {TX(1286), Value(2.0), listed({TX(1287), TX(1288), TX(1289)})})}; invoke(t25363, NM(411), SITE(16263), t25364, uint32_t(4)); }); }); Value a2_18182 = ({ const Value t25365 = S44_18180; ({ const Value t25366[] = {TX(1122), TX(13)}; invoke(t25365, NM(1138), SITE(16264), t25366, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25367 = a2_18182; ({ const Value t25368[] = {Value((num(get(S44_18180, NM(7), SITE(16265))) - 0.8)), get(S44_18180, NM(522), SITE(16266))}; invoke(t25367, NM(1136), SITE(16267), t25368, uint32_t(2)); }); })});
(void)({ const double t25369 = 1.0; set(a2_18182, NM(370), Value(t25369), SITE(16268)); t25369; });
(void)(co_await Each{({ const Value t25370 = a2_18182; ({ const Value t25371[] = {TX(117), Value(4.0)}; invoke(t25370, NM(1140), SITE(16269), t25371, uint32_t(2)); }); })});
Value l_18183 = Value(array());
{ double i_18184 = 0.0;
for (; (i_18184 < 6.0); (i_18184 = (i_18184 + 1.0))) {
(void)({ const Value t25373 = l_18183; ({ const Value t25374[] = {({ const Value t25375 = S44_18180; ({ const Value t25376[] = {TX(1495), null, made(SHAPE(275), {({ Value t25377 = add(element(get(S44_18180, NM(545), SITE(16270)), 1.0), Value(1.0)); add(t25377, Value((i_18184 * 0.9))); }), Value(({ double t25378 = (num(get(S44_18180, NM(522), SITE(16271))) - 0.2); (t25378 + (i_18184 * 0.06)); })), ({ const Value t25379 = S44_18180; ({ const Value t25380[] = {Value(0.8), Value(1.15)}; invoke(t25379, NM(126), SITE(16272), t25380, uint32_t(2)); }); })})}; invoke(t25375, NM(1139), SITE(16273), t25376, uint32_t(3)); }); })}; invoke(t25373, NM(2), SITE(16274), t25374, uint32_t(1)); }); });
} }
(void)({ const Value t25381 = S44_18180; ({ const Value t25382[] = {TX(1035), Value((-6.0)), element(l_18183, 0.0)}; invoke(t25381, NM(1122), SITE(16275), t25382, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25383 = S44_18180; ({ Arr* t25384 = array(1); spread(t25384, ({ const Value t25385 = l_18183; ({ const Value t25386[] = {Value(function(w1663, "", 2, {S44_18180}, 2))}; invoke(t25385, NM(16), SITE(16276), t25386, uint32_t(1)); }); })); const Value t25384r = invoke(t25383, NM(292), SITE(16277), t25384->a, uint32_t(t25384->n)); keep(t25384); t25384r; }); })});
(void)({ const Value t25387 = l_18183; ({ const Value t25388[] = {Value(function(w1664, "", 2, {S44_18180}, 2))}; invoke(t25387, NM(21), SITE(16278), t25388, uint32_t(1)); }); });
(void)({ const Value t25389 = S44_18180; ({ const Value t25390[] = {TX(1444), Value((-10.0)), a2_18182}; invoke(t25389, NM(1122), SITE(16279), t25390, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25391 = a2_18182; ({ const Value t25392[] = {TX(1386), Value(1.5)}; invoke(t25391, NM(1140), SITE(16280), t25392, uint32_t(2)); }); })});
(void)({ const Value t25393 = TX(1081); set(a2_18182, NM(84), t25393, SITE(16281)); t25393; });
{ double i_18189 = 0.0;
for (; (i_18189 < 3.0); (i_18189 = (i_18189 + 1.0))) {
{
(void)(co_await Each{({ const Value t25395 = a2_18182; ({ const Value t25396[] = {Value(({ double t25397 = (num(get(S44_18180, NM(7), SITE(16282))) - 0.8); (t25397 + (i_18189 * 0.9)); })), get(S44_18180, NM(522), SITE(16283)), made(SHAPE(282), {Value(true)})}; invoke(t25395, NM(1136), SITE(16284), t25396, uint32_t(3)); }); })});
(void)({ const Value t25398 = S44_18180; ({ const Value t25399[] = {TX(1035), Value((-8.0)), element(l_18183, i_18189)}; invoke(t25398, NM(1122), SITE(16285), t25399, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25400 = a2_18182; ({ const Value t25401[] = {TX(588), Value(1.6)}; invoke(t25400, NM(1140), SITE(16286), t25401, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25402 = S44_18180; ({ const Value t25403[] = {Value(1.0)}; invoke(t25402, NM(859), SITE(16287), t25403, uint32_t(1)); }); })});
}
} }
(void)({ const Value t25404 = l_18183; ({ const Value t25405[] = {Value(function(w1665, "", 1, {}, 2))}; invoke(t25404, NM(21), SITE(16288), t25405, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25406 = S44_18180; ({ Arr* t25407 = array(1); spread(t25407, ({ const Value t25408 = l_18183; ({ const Value t25409[] = {Value(function(w1666, "", 2, {S44_18180}, 2))}; invoke(t25408, NM(16), SITE(16289), t25409, uint32_t(1)); }); })); const Value t25407r = invoke(t25406, NM(292), SITE(16290), t25407->a, uint32_t(t25407->n)); keep(t25407); t25407r; }); })});
(void)({ const Value t25410 = ({ 0.0; undefined; }); set(a2_18182, NM(84), t25410, SITE(16291)); t25410; });
(void)(co_await Each{({ const Value t25411 = a2_18182; ({ const Value t25412[] = {TX(1213), Value(3.0)}; invoke(t25411, NM(1140), SITE(16292), t25412, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25413 = a2_18182; ({ const Value t25414[] = {TX(1183), Value(2.0)}; invoke(t25413, NM(1140), SITE(16293), t25414, uint32_t(2)); }); })});
(void)({ const bool t25415 = true; set(c2_18181, NM(1144), Value(t25415), SITE(16294)); t25415; });
(void)(co_await Each{({ const Value t25416 = a2_18182; ({ const Value t25417[] = {Value((-1.0))}; invoke(t25416, NM(143), SITE(16295), t25417, uint32_t(1)); }); })});
co_return undefined;
}
Value w1662(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1662(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66461
static Sleeper g1669(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_18197 = c.fn->held_()[0]; const Value v_18194 = c.fn->held_()[1]; Box* i_18196 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value S44_18193 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t25465 = a2_18197; ({ const Value t25466[] = {Value(({ double t25467 = (num(get(v_18194, NM(7), SITE(16328))) - 3.2); (t25467 + (num(i_18196->v) * 0.95)); })), Value((num(get(v_18194, NM(271), SITE(16329))) - 0.1))}; invoke(t25465, NM(1136), SITE(16330), t25466, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25468 = a2_18197; ({ const Value t25469[] = {({ const Value t25470 = S44_18193; ({ const Value t25471[] = {TX(1182), TX(1511), TX(1137), TX(1408)}; invoke(t25470, NM(1137), SITE(16331), t25471, uint32_t(4)); }); }), Value(3.0)}; invoke(t25468, NM(1140), SITE(16332), t25469, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25472 = a2_18197; ({ const Value t25473[] = {({ const Value t25474 = S44_18193; ({ const Value t25475[] = {TX(637), TX(636), TX(1126), TX(635)}; invoke(t25474, NM(1137), SITE(16333), t25475, uint32_t(4)); }); }), Value(14.0), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t25472, NM(1140), SITE(16334), t25473, uint32_t(3)); }); })});
co_return undefined;
}
Value w1669(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1669(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66721
static Sleeper g1698(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18269 = c[0]; 
Value g_18270 = ({ const Value t25888[] = {S44_18269}; call(G.truck_2167, undefined, t25888, uint32_t(1)); }); Value a2_18271 = ({ const Value t25889 = S44_18269; ({ const Value t25890[] = {TX(1139), (truthy(g_18270) ? TX(9) : ({ const Value t25891 = S44_18269; ({ const Value t25892[] = {TX(13), TX(9)}; invoke(t25891, NM(1137), SITE(16576), t25892, uint32_t(2)); }); }))}; invoke(t25889, NM(1138), SITE(16577), t25890, uint32_t(2)); }); }); const Value t25894 = listOf((truthy(g_18270) ? ({ const Value t25893[] = {S44_18269, g_18270}; call(G.ends_2168, undefined, t25893, uint32_t(2)); }) : listed({add(get(S44_18269, NM(7), SITE(16578)), Value(6.0))}))); Value b_18272 = element(t25894, 0.0);
(void)(co_await Each{({ const Value t25895 = a2_18271; ({ const Value t25896[] = {Value((num(b_18272) - 0.7)), (truthy(g_18270) ? Value(23.9) : get(G.Z_2175, NM(158), SITE(16579))), made(SHAPE(271), {Value(1.1)})}; invoke(t25895, NM(1136), SITE(16580), t25896, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25897 = a2_18271; ({ const Value t25898[] = {TX(1133), Value(1.2), made(SHAPE(273), {Value((-1.0))})}; invoke(t25897, NM(1140), SITE(16581), t25898, uint32_t(3)); }); })});
(void)({ const double t25899 = 1.0; set(a2_18271, NM(370), Value(t25899), SITE(16582)); t25899; });
(void)({ const Value t25900 = S44_18269; ({ const Value t25901[] = {TX(1661), Value((-27.0)), a2_18271, Value(0.6)}; invoke(t25900, NM(1122), SITE(16583), t25901, uint32_t(4)); }); });
Value p_18273 = ({ const Value t25902 = S44_18269; ({ const Value t25903[] = {TX(526), add(get(a2_18271, NM(7), SITE(16584)), Value(0.16)), Value((num(get(a2_18271, NM(522), SITE(16585))) - 0.02)), made(SHAPE(304), {Value(0.8)})}; invoke(t25902, NM(411), SITE(16586), t25903, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25904 = a2_18271; ({ const Value t25905[] = {TX(1662), ({ const Value t25906 = S44_18269; ({ const Value t25907[] = {Value(7.0), Value(14.0)}; invoke(t25906, NM(126), SITE(16587), t25907, uint32_t(2)); }); })}; invoke(t25904, NM(1140), SITE(16588), t25905, uint32_t(2)); }); })});
(void)({ const bool t25908 = true; set(p_18273, NM(1144), Value(t25908), SITE(16589)); t25908; });
(void)({ const Value t25909 = S44_18269; ({ const Value t25910[] = {TX(1453), add(get(a2_18271, NM(7), SITE(16590)), Value(0.4)), get(a2_18271, NM(522), SITE(16591)), Value(90.0), made(SHAPE(287), {Value(0.3)})}; invoke(t25909, NM(1149), SITE(16592), t25910, uint32_t(5)); }); });
if (truthy(({ const Value t25911 = S44_18269; ({ const Value t25912[] = {Value(0.4)}; invoke(t25911, NM(124), SITE(16593), t25912, uint32_t(1)); }); }))) {
(void)({ const Value t25913 = a2_18271; ({ const Value t25914[] = {TX(1663), Value((-22.0))}; invoke(t25913, NM(1182), SITE(16594), t25914, uint32_t(2)); }); });
}
if (truthy(({ const Value t25915 = S44_18269; ({ const Value t25916[] = {Value(0.3)}; invoke(t25915, NM(124), SITE(16595), t25916, uint32_t(1)); }); }))) {
(void)({ const Value t25917 = S44_18269; ({ const Value t25918[] = {TX(1664), Value((-20.0)), a2_18271}; invoke(t25917, NM(1122), SITE(16596), t25918, uint32_t(3)); }); });
}
(void)({ const Value t25919 = S44_18269; ({ const Value t25920[] = {TX(1665), Value((-28.0)), a2_18271, Value(0.5)}; invoke(t25919, NM(1122), SITE(16597), t25920, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25921 = a2_18271; ({ const Value t25922[] = {TX(1158), Value(0.8)}; invoke(t25921, NM(1140), SITE(16598), t25922, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25923 = a2_18271; ({ const Value t25924[] = {TX(1213), Value(1.5)}; invoke(t25923, NM(1140), SITE(16599), t25924, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25925 = a2_18271; ({ const Value t25926[] = {Value((truthy(g_18270) ? 1.0 : 0.0))}; invoke(t25925, NM(143), SITE(16600), t25926, uint32_t(1)); }); })});
co_return undefined;
}
Value w1698(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1698(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67229
static Sleeper g1760(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18439 = c.fn->held_()[0]; const Value g_18443 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t27044 = S44_18439; ({ const Value t27045[] = {Value(1.5)}; invoke(t27044, NM(859), SITE(17333), t27045, uint32_t(1)); }); })});
(void)({ const double t27046 = (-num(get(g_18443, NM(370), SITE(17334)))); set(g_18443, NM(370), Value(t27046), SITE(17335)); t27046; });
(void)({ const double t27047 = 1.0; set(g_18443, NM(256), Value(t27047), SITE(17336)); t27047; });
(void)(co_await Each{({ const Value t27048 = S44_18439; ({ const Value t27049[] = {Value(2.0)}; invoke(t27048, NM(859), SITE(17337), t27049, uint32_t(1)); }); })});
(void)({ const Value t27050 = ({ 0.0; undefined; }); set(g_18443, NM(256), t27050, SITE(17338)); t27050; });
co_return undefined;
}
Value w1760(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1760(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69154
static Sleeper g1842(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18752 = c[0]; 
const Value t28860 = listOf(({ const Value t28859[] = {S44_18752, TX(1123), Value(2.0)}; call(G.group5_2188, undefined, t28859, uint32_t(3)); })); Value a2_18753 = element(t28860, 0.0); Value b_18754 = element(t28860, 1.0); Value t_18755 = ({ const Value t28861 = S44_18752; ({ const Value t28862[] = {TX(1773), Value((num(get(S44_18752, NM(7), SITE(18496))) - 1.8)), get(S44_18752, NM(522), SITE(18497))}; invoke(t28861, NM(411), SITE(18498), t28862, uint32_t(3)); }); });
(void)({ const bool t28863 = true; set(t_18755, NM(1167), Value(t28863), SITE(18499)); t28863; });
(void)(co_await Each{({ const Value t28864 = a2_18753; ({ const Value t28865[] = {Value((num(get(S44_18752, NM(7), SITE(18500))) - 2.2)), get(S44_18752, NM(522), SITE(18501)), G.slow3_2187}; invoke(t28864, NM(1136), SITE(18502), t28865, uint32_t(3)); }); })});
(void)({ const bool t28866 = false; set(t_18755, NM(1167), Value(t28866), SITE(18503)); t28866; });
(void)({ const double t28867 = 1.0; set(a2_18753, NM(370), Value(t28867), SITE(18504)); t28867; });
(void)({ const Value t28868 = TX(1393); set(b_18754, NM(84), t28868, SITE(18505)); t28868; });
(void)({ const Value t28869 = S44_18752; ({ const Value t28870[] = {({ const Value t28871 = b_18754; ({ const Value t28872[] = {add(get(S44_18752, NM(7), SITE(18506)), Value(2.4)), get(S44_18752, NM(522), SITE(18507)), G.slow3_2187}; invoke(t28871, NM(1136), SITE(18508), t28872, uint32_t(3)); }); })}; invoke(t28869, NM(453), SITE(18509), t28870, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t28873 = a2_18753; ({ const Value t28874[] = {TX(117), Value(5.0)}; invoke(t28873, NM(1140), SITE(18510), t28874, uint32_t(2)); }); })});
(void)({ const double t28875 = (-1.0); set(b_18754, NM(370), Value(t28875), SITE(18511)); t28875; });
{ double i_18756 = 0.0;
for (; ({ double t28879 = i_18756; less(Value(t28879), ({ const Value t28877 = S44_18752; ({ const Value t28878[] = {Value(2.0), Value(3.0)}; invoke(t28877, NM(1137), SITE(18512), t28878, uint32_t(2)); }); }), 0); }); (i_18756 = (i_18756 + 1.0))) {
{
(void)(co_await Each{({ const Value t28880 = S44_18752; ({ const Value t28881[] = {({ const Value t28882 = a2_18753; ({ const Value t28883[] = {TX(1418), ({ const Value t28884 = S44_18752; ({ const Value t28885[] = {Value(3.0), Value(5.0)}; invoke(t28884, NM(126), SITE(18513), t28885, uint32_t(2)); }); })}; invoke(t28882, NM(1140), SITE(18514), t28883, uint32_t(2)); }); }), ({ const Value t28886 = b_18754; ({ const Value t28887[] = {TX(1379), Value(4.0), made(SHAPE(182), {TX(1393)})}; invoke(t28886, NM(1140), SITE(18515), t28887, uint32_t(3)); }); })}; invoke(t28880, NM(292), SITE(18516), t28881, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28888 = a2_18753; ({ const Value t28889[] = {({ const Value t28890 = S44_18752; ({ const Value t28891[] = {TX(1417), TX(929)}; invoke(t28890, NM(1137), SITE(18517), t28891, uint32_t(2)); }); }), Value(1.4)}; invoke(t28888, NM(1140), SITE(18518), t28889, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28892 = b_18754; ({ const Value t28893[] = {({ Value t28896 = get(b_18754, NM(7), SITE(18519)); add(t28896, ({ const Value t28894 = S44_18752; ({ const Value t28895[] = {Value((-0.5)), Value(0.6)}; invoke(t28894, NM(126), SITE(18520), t28895, uint32_t(2)); }); })); }), get(S44_18752, NM(522), SITE(18521)), G.slow3_2187}; invoke(t28892, NM(1136), SITE(18522), t28893, uint32_t(3)); }); })});
(void)({ const double t28897 = (-1.0); set(b_18754, NM(370), Value(t28897), SITE(18523)); t28897; });
}
} }
(void)(co_await Each{({ const Value t28898 = a2_18753; ({ const Value t28899[] = {TX(1380), Value(4.0), made(SHAPE(182), {TX(1143)})}; invoke(t28898, NM(1140), SITE(18524), t28899, uint32_t(3)); }); })});
(void)({ const bool t28900 = true; set(t_18755, NM(1144), Value(t28900), SITE(18525)); t28900; });
(void)(co_await Each{({ const Value t28901 = S44_18752; ({ const Value t28902[] = {({ const Value t28903 = a2_18753; ({ const Value t28904[] = {Value(1.0), G.slow3_2187}; invoke(t28903, NM(143), SITE(18526), t28904, uint32_t(2)); }); }), ({ const Value t28905 = b_18754; ({ const Value t28906[] = {Value(1.0), G.slow3_2187}; invoke(t28905, NM(143), SITE(18527), t28906, uint32_t(2)); }); })}; invoke(t28901, NM(292), SITE(18528), t28902, uint32_t(2)); }); })});
co_return undefined;
}
Value w1842(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1842(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69242
Value w1861(const Call& c) { (void)c;     Value a2_18794 = c[0]; 
return ({ const Value t29108 = a2_18794; ({ const Value t29109[] = {TX(637), Value(5.0)}; invoke(t29108, NM(1140), SITE(18650), t29109, uint32_t(2)); }); });
}
// function 69413
Value w1886(const Call& c) { (void)c;     Value a2_18854 = c[0]; 
(void)({ const Value t29522 = ({ 0.0; undefined; }); set(a2_18854, NM(84), t29522, SITE(18938)); t29522; });
(void)({ const Value t29523 = a2_18854; const Value t29525 = get(t29523, NM(7), SITE(18939)); const double t29526 = (num(t29525) - 1.4); set(t29523, NM(7), Value(t29526), SITE(18940)); t29526; });
return undefined;
}
// retire 73767
Value f1989(Value can5_19715, Value g_19716) { Globals& G = *now_; 
if (truthy(({ const Value t31430 = can5_19715; !truthy(t31430) ? t31430 : get(can5_19715, NM(29), SITE(20277)); }))) {
{
Value q2_19717 = made(SHAPE(377), {can5_19715, g_19716, call(G.now2_2311, undefined, nullptr, uint32_t(0))});
(void)({ const Value t31431 = G.old_2309; ({ const Value t31432[] = {q2_19717}; invoke(t31431, NM(2), SITE(20278), t31432, uint32_t(1)); }); });
(void)(G.held2_2310 = ({ Value t31434 = G.held2_2310; add(t31434, ({ const Value t31433[] = {q2_19717}; call(G.size_2312, undefined, t31433, uint32_t(1)); })); }));
}
}
return undefined;
}
// function 76938
Value w2048(const Call& c) { (void)c;     Value p_20512 = c[0]; 
return element(p_20512, 1.0);
}
// cropAt 79134
Value f2075(Value w_20646, Value X_20647, Value side8_20648) { Globals& G = *now_; 
Value T6_20649 = ({ Value t33311 = G.SOWN_2526; element(t33311, get(get(w_20646, NM(104), SITE(21480)), NM(80), SITE(21481))); });
if (truthy(({ const bool t33312 = !truthy(T6_20649); t33312 ? Value(t33312) : get(w_20646, NM(457), SITE(21482)); }))) {
return null;
}
const Value t33315 = listOf(({ const Value t33313 = w_20646; ({ const Value t33314[] = {X_20647}; invoke(t33313, NM(658), SITE(21483), t33314, uint32_t(1)); }); })); Value a2_20650 = element(t33315, 0.0); Value b_20651 = element(t33315, 1.0); Value t_20652 = element(t33315, 2.0); Value RG_20653 = get(get(w_20646, NM(104), SITE(21484)), NM(649), SITE(21485)); Value R6_20654 = element(RG_20653, (less(t_20652, Value(0.5), 0) ? a2_20650 : b_20651));
Box* flag3_20655 = box(null);
for (Keys t33316(T6_20649); t33316.next();) { Value k2_20666 = t33316.now();
if (truthy(element(R6_20654, k2_20666))) {
(void)(flag3_20655->v = k2_20666);
}
}
if (!truthy(flag3_20655->v)) {
return null;
}
Value kind3_20656 = element(T6_20649, flag3_20655->v); Value K2_20657 = element(G.KINDS8_2527, kind3_20656); double i_20658 = std::floor((num(X_20647) / num(get(K2_20657, NM(85), SITE(21486))))); double l_20659 = ({ double t33317 = (i_20658 * num(get(K2_20657, NM(85), SITE(21487)))); (t33317 + (num(get(K2_20657, NM(359), SITE(21488))) / 2.0)); }); double r4_20660 = ({ Value t33318 = add(Value(l_20659), get(K2_20657, NM(85), SITE(21489))); (num(t33318) - num(get(K2_20657, NM(359), SITE(21490)))); });
if ((less(X_20647, Value(l_20659), 0) || less(X_20647, Value(r4_20660), 1))) {
return null;
}
Value M7_20661 = ({ const Value t33320 = w_20646; Value t33319 = get(t33320, NM(1403), SITE(21491)); if (!truthy(t33319)) { t33319 = construct(global(NM(653), SITE(21493)), nullptr, uint32_t(0)); set(t33320, NM(1403), t33319, SITE(21492)); } t33319; }); double key7_20662 = ((i_20658 * 2.0) + (less(side8_20648, Value(0.0), 1) ? 1.0 : 0.0));
Value v_20663 = ({ const Value t33321 = M7_20661; ({ const Value t33322[] = {Value(key7_20662)}; invoke(t33321, NM(75), SITE(21494), t33322, uint32_t(1)); }); });
if ((({ Value t33323 = v_20663; !equal(t33323, ({ 0.0; undefined; })); }) && (!truthy(v_20663) || equal(get(v_20663, NM(83), SITE(21495)), kind3_20656)))) {
return v_20663;
}
if (less(get(M7_20661, NM(111), SITE(21496)), Value(4000.0), 1)) {
(void)({ const Value t33324 = M7_20661; invoke(t33324, NM(478), SITE(21497), nullptr, uint32_t(0)); });
}
double k_20664 = (i_20658 + (less(side8_20648, Value(0.0), 1) ? G.OTHER_2528 : 0.0)); Value h4_20665 = Value(function(w2076, "h4", 1, {w_20646, Value(k_20664)}, 2));
(void)(v_20663 = (((({ Value t33325 = f2076(Value(0.0), w_20646, k_20664); less(t33325, get(K2_20657, NM(87), SITE(21498)), 0); }) && less(({ const Value t33326 = w_20646; ({ const Value t33327[] = {Value(l_20659), Value(function(w2077, "", 1, {Value(reinterpret_cast<uint64_t>(flag3_20655), 0)}, 2))}; invoke(t33326, NM(267), SITE(21499), t33327, uint32_t(2)); }); }), Value(0.8), 1)) && less(({ const Value t33328 = w_20646; ({ const Value t33329[] = {Value(r4_20660), Value(function(w2078, "", 1, {Value(reinterpret_cast<uint64_t>(flag3_20655), 0)}, 2))}; invoke(t33328, NM(267), SITE(21500), t33329, uint32_t(2)); }); }), Value(0.8), 1)) ? made(SHAPE(407), {kind3_20656, K2_20657, Value(l_20659), Value(r4_20660), Value(k_20664), h4_20665}) : null));
if (truthy(v_20663)) {
for (Walk t33330(({ const Value t33331 = w_20646; ({ const Value t33332[] = {Value((l_20659 - 330.0)), Value((r4_20660 + 330.0))}; invoke(t33331, NM(100), SITE(21501), t33332, uint32_t(2)); }); })); t33330.next();) { Value q2_20670 = t33330.now();
{
Value e_20671 = ((({ Value t33333 = get(q2_20670, NM(101), SITE(21504)); !equal(t33333, ({ 0.0; undefined; })); }) && ({ Value t33334 = get(q2_20670, NM(101), SITE(21505)); less(t33334, get(q2_20670, NM(103), SITE(21506)), 1); })) ? get(q2_20670, NM(101), SITE(21502)) : get(q2_20670, NM(103), SITE(21503))); double free4_20672 = (equal(get(q2_20670, NM(83), SITE(21515)), TX(486)) ? 50.0 : ((equal(get(q2_20670, NM(83), SITE(21513)), TX(54)) || equal(get(q2_20670, NM(83), SITE(21514)), TX(55))) ? (less(side8_20648, Value(0.0), 1) ? 210.0 : 0.0) : (equal(get(q2_20670, NM(83), SITE(21512)), TX(595)) ? (less(side8_20648, Value(0.0), 0) ? 70.0 : 0.0) : (equal(get(q2_20670, NM(83), SITE(21511)), TX(587)) ? (truthy(({ const Value t33336 = ({ const Value t33335 = get(q2_20670, NM(522), SITE(21507)); !truthy(t33335) ? t33335 : Value(less(get(q2_20670, NM(522), SITE(21508)), Value(120.0), 1)); }); truthy(t33336) ? t33336 : Value(less(side8_20648, Value(0.0), 1)); })) ? 0.0 : 60.0) : ((equal(get(q2_20670, NM(83), SITE(21509)), TX(592)) || equal(get(q2_20670, NM(83), SITE(21510)), TX(61))) ? 16.0 : 0.0)))));
if (truthy(({ const Value t33338 = ({ const double t33337 = free4_20672; !truthy(t33337) ? Value(t33337) : Value(((num(get(q2_20670, NM(103), SITE(21516))) - free4_20672) < r4_20660)); }); !truthy(t33338) ? t33338 : Value(less(add(e_20671, Value(free4_20672)), Value(l_20659), 1)); }))) {
{
(void)(v_20663 = null);
break;
}
}
}
}
}
if (truthy(({ const Value t33345 = ({ const Value t33339 = v_20663; !truthy(t33339) ? t33339 : Value(!equal(kind3_20656, TX(1948))); }); !truthy(t33345) ? t33345 : Value((({ Value t33343 = ({ const Value t33340[] = {w_20646, Value((l_20659 + 10.0)), side8_20648}; call(G.outlook_1493, undefined, t33340, uint32_t(3)); }); Value t33344 = ({ const Value t33341[] = {w_20646, Value(((l_20659 + r4_20660) / 2.0)), side8_20648}; call(G.outlook_1493, undefined, t33341, uint32_t(3)); }); Jmax(Jmax(num(t33343), num(t33344)), num(({ const Value t33342[] = {w_20646, Value((r4_20660 - 10.0)), side8_20648}; call(G.outlook_1493, undefined, t33342, uint32_t(3)); }))); }) > 0.5)); }))) {
(void)(v_20663 = null);
}
(void)({ const Value t33346 = M7_20661; ({ const Value t33347[] = {Value(key7_20662), v_20663}; invoke(t33346, NM(76), SITE(21517), t33347, uint32_t(2)); }); });
return v_20663;
}
// function 81067
Value w2259(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_21685 = c.fn->held_()[0];  Value r4_21925 = c[0]; Value p_21926 = c[1]; 
return ({ const Value t35583[] = {L5_21685, get(L5_21685, NM(633), SITE(22652)), Value((num(r4_21925) * 0.97)), p_21926}; call(G.window__2619, undefined, t35583, uint32_t(4)); });
}
// dazzle 81476
Value f2273(Value K2_22144, double d_22145) { 
if ((std::fabs(d_22145) < 0.012)) {
return undefined;
}
const Value t35898 = K2_22144; needObject(t35898); Value c2_22146 = get(t35898, NM(186), SITE(22871)); Value css12_22147 = get(t35898, NM(479), SITE(22872)); Value box11_22148 = get(t35898, NM(488), SITE(22873)); Value L5_22149 = get(t35898, NM(207), SITE(22874)); Value mixc18_22150 = get(t35898, NM(480), SITE(22875)); Value WHITE36_22151 = get(t35898, NM(1234), SITE(22876));
(void)({ const Value t35902 = ((d_22145 > 0.0) ? ({ const Value t35899[] = {({ const Value t35900[] = {get(L5_22149, NM(506), SITE(22877)), WHITE36_22151, Value(0.55)}; call(mixc18_22150, undefined, t35900, uint32_t(3)); }), Value(Jmin(0.42, (d_22145 * 0.55)))}; call(css12_22147, undefined, t35899, uint32_t(2)); }) : ({ const Value t35901[] = {listed({Value(4.0), Value(6.0), Value(7.0)}), Value(Jmin(0.5, ((-d_22145) * 0.62)))}; call(css12_22147, undefined, t35901, uint32_t(2)); })); set(c2_22146, NM(27), t35902, SITE(22878)); t35902; });
(void)({ const Value t35903 = c2_22146; ({ const Value t35904[] = {get(box11_22148, NM(7), SITE(22879)), get(box11_22148, NM(8), SITE(22880)), get(box11_22148, NM(4), SITE(22881)), get(box11_22148, NM(140), SITE(22882))}; invoke(t35903, NM(46), SITE(22883), t35904, uint32_t(4)); }); });
return undefined;
}
// h4 82178
Value f2278(double q2_22178, Value world_22169, double n3_22174) { Globals& G = *now_; 
return ({ const Value t35942[] = {get(world_22169, NM(516), SITE(22926)), Value(q2_22178), Value(n3_22174)}; call(G.hash_268, undefined, t35942, uint32_t(3)); });
}
// clouds2 82544
Value f2280(Value world_22181, Box* view10_22217, Box* c2_22179, Box* L5_22237, Value box11_22180, Box* right3_22214, Box* w_22184, Box* yh_22212, Box* f3_22200, Box* dz_22192, Box* s2_22202, Value st6_22182, Box* time_22194, Box* here__22235, Box* sky3_22218, Box* sunX_22221, Box* sunEl_22219, Box* carX_22210, Box* here3_22207, Box* k_22199, Box* PX_22215, Box* PY_22216, Box* H0_22209) { Globals& G = *now_; 
if (!truthy(get(get(world_22181, NM(104), SITE(23978)), NM(1079), SITE(23979)))) {
{
(void)f2001(made(SHAPE(456), {view10_22217->v, c2_22179->v, G.css2_2578, G.mixc3_2579, L5_22237->v, box11_22180, right3_22214->v, w_22184->v, yh_22212->v, f3_22200->v, dz_22192->v, s2_22202->v, st6_22182, time_22194->v, here__22235->v, world_22181, sky3_22218->v, sunX_22221->v, sunEl_22219->v, carX_22210->v}));
return undefined;
}
}
Value deg_22470 = Value(function(w2281, "deg", 1, {Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0)}, 2)); Value tan_22471 = Value(function(w2282, "tan", 1, {box11_22180, Value(reinterpret_cast<uint64_t>(w_22184), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0)}, 2));
if (less(get(L5_22237->v, NM(227), SITE(23980)), Value(0.02), 1)) {
(void)f2286(deg_22470, tan_22471, time_22194, st6_22182, k_22199, dz_22192, f3_22200, s2_22202, carX_22210, box11_22180, right3_22214, world_22181, L5_22237, PX_22215, yh_22212, c2_22179, here3_22207);
}
if (less(get(here3_22207->v, NM(551), SITE(23981)), Value(0.004), 0)) {
return undefined;
}
double below5_22472 = (1.0 - num(({ const Value t37364[] = {sunEl_22219->v, Value(1.0), Value(7.0)}; call(G.ease_267, undefined, t37364, uint32_t(3)); })));
for (Walk t37365(listed({listed({Value(30000.0), Value(6500.0), Value(1.0)}), listed({Value(14000.0), Value(2300.0), Value(0.0)})})); t37365.next();) { const Value t37366 = listOf(t37365.now()); Value z_22475 = element(t37366, 0.0); Value alt_22476 = element(t37366, 1.0); Value lay6_22477 = element(t37366, 2.0);
{
double gap3_22478 = (truthy(lay6_22477) ? 5200.0 : 3100.0); double drift2_22479 = ({ double t37367 = (num(time_22194->v) * 6.0); (t37367 + (num(get(st6_22182, NM(174), SITE(23982))) * 9000.0)); }); double more8_22480 = (2.0 + std::ceil(((({ double t37368 = (((truthy(lay6_22477) ? 105.0 : 180.0) * num(k_22199->v)) / 6.0); (t37368 * num(add(z_22475, dz_22192->v))); }) / num(f3_22200->v)) / gap3_22478))); double a2_22481 = (std::floor((({ Value t37370 = add(s2_22202->v, Value(drift2_22479)); (num(t37370) - (({ double t37369 = (num(carX_22210->v) - num(get(box11_22180, NM(7), SITE(23983)))); (t37369 * num(add(z_22475, dz_22192->v))); }) / num(f3_22200->v))); }) / gap3_22478)) - more8_22480); double b_22482 = (std::ceil((num(({ Value t37372 = add(s2_22202->v, Value(drift2_22479)); add(t37372, Value((({ double t37371 = (num(right3_22214->v) - num(carX_22210->v)); (t37371 * num(add(z_22475, dz_22192->v))); }) / num(f3_22200->v)))); })) / gap3_22478)) + more8_22480);
{ Box* i_22483 = box(Value(a2_22481));
for (bool t37373 = false;; t37373 = true) { if (t37373) { i_22483 = box(i_22483->v); (i_22483->v = Value((num(i_22483->v) + 1.0)));
 } if (!less(i_22483->v, Value(b_22482), 2)) break;
{
Value r4_22484 = ({ const Value t37374[] = {get(world_22181, NM(516), SITE(23984)), add(Value(900.0), lay6_22477), i_22483->v}; call(G.hash_268, undefined, t37374, uint32_t(3)); }); Value come_22485 = ({ const Value t37375[] = {Value(((((num(get(here3_22207->v, NM(551), SITE(23985))) * 1.05) + 0.045) - num(r4_22484)) / 0.09))}; call(G.clamp4_264, undefined, t37375, uint32_t(1)); });
if (less(come_22485, Value(0.0), 2)) {
continue;
}
Value X_22486 = f2590(Value((({ double t37377 = (num(i_22483->v) * gap3_22478); (t37377 + ((num(({ const Value t37376[] = {get(world_22181, NM(516), SITE(23986)), add(Value(902.0), lay6_22477), i_22483->v}; call(G.hash_268, undefined, t37376, uint32_t(3)); })) * gap3_22478) * 0.8)); }) - drift2_22479)), z_22475, carX_22210, s2_22202, f3_22200, dz_22192); double Y2_22487 = f2591(add(H0_22209->v, Value((num(alt_22476) * (0.75 + (0.8 * num(({ const Value t37378[] = {get(world_22181, NM(516), SITE(23987)), add(Value(904.0), lay6_22477), i_22483->v}; call(G.hash_268, undefined, t37378, uint32_t(3)); }))))))), z_22475, yh_22212, H0_22209, f3_22200, dz_22192); double W9_22488 = ((({ double t37380 = (truthy(lay6_22477) ? 70.0 : 120.0); (t37380 * num(add(Value(0.5), ({ const Value t37379[] = {get(world_22181, NM(516), SITE(23988)), Value(906.0), i_22483->v}; call(G.hash_268, undefined, t37379, uint32_t(3)); })))); }) * num(k_22199->v)) / 6.0); double q2_22489 = ({ double t37383 = ((({ double t37382 = (truthy(lay6_22477) ? 2.2 : 6.0); (t37382 * num(add(Value(0.5), ({ const Value t37381[] = {get(world_22181, NM(516), SITE(23989)), Value(908.0), i_22483->v}; call(G.hash_268, undefined, t37381, uint32_t(3)); })))); }) * num(k_22199->v)) / 6.0); Jmax(t37383, (truthy(lay6_22477) ? (0.036 * W9_22488) : 0.0)); });
if ((({ Value t37384 = add(X_22486, Value(W9_22488)); less(t37384, Value((num(get(box11_22180, NM(7), SITE(23990))) - 5.0)), 0); }) || ({ double t37385 = (num(X_22486) - W9_22488); less(Value(t37385), add(right3_22214->v, Value(5.0)), 1); }))) {
continue;
}
double nn_22491 = ({ double t37388 = (truthy(lay6_22477) ? 4.0 : (6.0 + double(i32((num(f2283(1.0, world_22181, i_22483)) * 4.0)) | i32(0.0)))); (t37388 + Jround(({ double t37387 = (truthy(lay6_22477) ? 6.0 : 4.0); (t37387 * num(({ const Value t37386[] = {Value(((2.0 * W9_22488) / num(w_22184->v))), Value(0.5), Value(2.0)}; call(G.ease_267, undefined, t37386, uint32_t(3)); }))); }))); }); Value P16_22492 = Value(array()); Value edge__22493 = listed({Value(0.0)});
Value sum5_22494 = Value(0.0);
{ double j_22506 = 0.0;
for (; (j_22506 < nn_22491); (j_22506 = (j_22506 + 1.0))) {
{
(void)(sum5_22494 = ({ Value t37390 = sum5_22494; add(t37390, add(Value(0.35), f2283((10.0 + j_22506), world_22181, i_22483))); }));
(void)({ const Value t37391 = edge__22493; ({ const Value t37392[] = {sum5_22494}; invoke(t37391, NM(2), SITE(23991), t37392, uint32_t(1)); }); });
}
} }
{ double j_22507 = 0.0;
for (; (j_22507 <= nn_22491); (j_22507 = (j_22507 + 1.0))) {
(void)({ const Value t37394 = P16_22492; ({ const Value t37395[] = {Value(({ double t37397 = (num(X_22486) - W9_22488); (t37397 + ({ double t37396 = ((2.0 * W9_22488) * num(element(edge__22493, j_22507))); (t37396 / num(sum5_22494)); })); }))}; invoke(t37394, NM(2), SITE(23992), t37395, uint32_t(1)); }); });
} }

const Value t37401 = listOf(({ const Value t37398 = L5_22237->v; ({ const Value t37399[] = {Value(f2282(({ const Value t37400[] = {X_22486, get(box11_22180, NM(7), SITE(23993)), right3_22214->v}; call(G.clamp4_264, undefined, t37400, uint32_t(3)); }), box11_22180, w_22184, f3_22200)), Value(f2281(Value(Y2_22487), yh_22212, f3_22200)), lay6_22477}; invoke(t37398, NM(551), SITE(23994), t37399, uint32_t(3)); }); })); Value body3_22496 = element(t37401, 0.0); Value rim4_22497 = element(t37401, 1.0); Value sky4_22498 = ({ const Value t37402 = L5_22237->v; ({ const Value t37403[] = {Value(f2282(({ const Value t37404[] = {X_22486, get(box11_22180, NM(7), SITE(23995)), right3_22214->v}; call(G.clamp4_264, undefined, t37404, uint32_t(3)); }), box11_22180, w_22184, f3_22200)), Value(f2281(Value(Y2_22487), yh_22212, f3_22200))}; invoke(t37402, NM(544), SITE(23996), t37403, uint32_t(2)); }); }); double full_22499 = ({ double t37411 = ({ double t37409 = ({ double t37406 = (({ double t37405 = (truthy(lay6_22477) ? 0.34 : 0.62); (t37405 * (0.5 + (0.5 * num(get(here3_22207->v, NM(551), SITE(23997)))))); }) * num(come_22485)); (t37406 * (1.0 - num(get(L5_22237->v, NM(1255), SITE(23998))))); }); (t37409 * (1.0 - num(({ const Value t37407[] = {({ const Value t37408 = get(here3_22207->v, NM(564), SITE(23999)); truthy(t37408) ? t37408 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t37407, uint32_t(3)); })))); }); (t37411 * num(({ const Value t37410[] = {get(here3_22207->v, NM(551), SITE(24000)), Value(0.0), Value(0.04)}; call(G.ease_267, undefined, t37410, uint32_t(3)); }))); });
(void)({ const Value t37412 = c2_22179->v; invoke(t37412, NM(119), SITE(24001), nullptr, uint32_t(0)); });
(void)f2284(1.0, 0.0, c2_22179, P16_22492, Y2_22487, nn_22491, q2_22489, world_22181, i_22483);
(void)({ const Value t37413 = c2_22179->v; ({ const Value t37414[] = {add(X_22486, Value((W9_22488 * 0.72))), Value((Y2_22487 + ((q2_22489 * 0.42) * num(f2283(5.0, world_22181, i_22483))))), add(X_22486, Value((W9_22488 * 0.3))), Value((Y2_22487 + (q2_22489 * ((0.62 * num(f2283(6.0, world_22181, i_22483))) - 0.12)))), add(X_22486, Value((W9_22488 * ((0.2 * num(f2283(7.0, world_22181, i_22483))) - 0.1)))), Value((Y2_22487 + ({ double t37415 = (q2_22489 * (truthy(lay6_22477) ? 0.9 : 0.34)); (t37415 * num(f2283(8.0, world_22181, i_22483))); })))}; invoke(t37413, NM(338), SITE(24002), t37414, uint32_t(6)); }); });
(void)({ const Value t37416 = c2_22179->v; ({ const Value t37417[] = {Value((num(X_22486) - (W9_22488 * 0.3))), Value((Y2_22487 + (q2_22489 * ((0.5 * num(f2283(9.0, world_22181, i_22483))) - 0.14)))), Value((num(X_22486) - (W9_22488 * 0.68))), Value((Y2_22487 + ((q2_22489 * 0.44) * num(f2283(70.0, world_22181, i_22483))))), element(P16_22492, 0.0), Value(Y2_22487)}; invoke(t37416, NM(338), SITE(24003), t37417, uint32_t(6)); }); });
double melt_22500 = ({ Value t37420 = ({ const Value t37418[] = {get(here3_22207->v, NM(551), SITE(24004)), Value(0.5), Value(0.85)}; call(G.ease_267, undefined, t37418, uint32_t(3)); }); Jmax(num(t37420), num(({ const Value t37419[] = {Value(((2.0 * W9_22488) / num(w_22184->v))), Value(0.22), Value(0.5)}; call(G.ease_267, undefined, t37419, uint32_t(3)); }))); });
if (truthy(lay6_22477)) {
{
Value col_22519 = ({ const Value t37421[] = {body3_22496, rim4_22497, ({ const Value t37422[] = {Value(0.5), Value(0.85), Value(below5_22472)}; call(G.mix3_265, undefined, t37422, uint32_t(3)); })}; call(G.mixc3_2579, undefined, t37421, uint32_t(3)); }); double A4_22520 = Jmin(0.9, (full_22499 * num(({ const Value t37423[] = {Value(1.0), Value(1.5), get(L5_22237->v, NM(879), SITE(24005))}; call(G.mix3_265, undefined, t37423, uint32_t(3)); }))));
if ((melt_22500 > 0.02)) {
{
Value g2_22521 = ({ const Value t37424 = c2_22179->v; ({ const Value t37425[] = {Value(0.0), Value((Y2_22487 - (q2_22489 * 1.1))), Value(0.0), Value((Y2_22487 + (q2_22489 * 0.1)))}; invoke(t37424, NM(301), SITE(24006), t37425, uint32_t(4)); }); });
(void)({ const Value t37426 = g2_22521; ({ const Value t37427[] = {Value(0.0), ({ const Value t37428[] = {col_22519, Value(A4_22520)}; call(G.css2_2578, undefined, t37428, uint32_t(2)); })}; invoke(t37426, NM(45), SITE(24007), t37427, uint32_t(2)); }); });
(void)({ const Value t37429 = g2_22521; ({ const Value t37430[] = {Value(0.35), ({ const Value t37431[] = {col_22519, Value(A4_22520)}; call(G.css2_2578, undefined, t37431, uint32_t(2)); })}; invoke(t37429, NM(45), SITE(24008), t37430, uint32_t(2)); }); });
(void)({ const Value t37432 = g2_22521; ({ const Value t37433[] = {Value(1.0), ({ const Value t37434[] = {col_22519, Value((A4_22520 * (1.0 - melt_22500)))}; call(G.css2_2578, undefined, t37434, uint32_t(2)); })}; invoke(t37432, NM(45), SITE(24009), t37433, uint32_t(2)); }); });
(void)({ const Value t37435 = g2_22521; set(c2_22179->v, NM(27), t37435, SITE(24010)); t37435; });
}
} else {
(void)({ Value t37438 = c2_22179->v; ({ const Value t37437 = ({ const Value t37436[] = {col_22519, Value(A4_22520)}; call(G.css2_2578, undefined, t37436, uint32_t(2)); }); set(t37438, NM(27), t37437, SITE(24011)); t37437; }); });
}
(void)({ const Value t37439 = c2_22179->v; invoke(t37439, NM(204), SITE(24012), nullptr, uint32_t(0)); });
continue;
}
}
double hide_22501 = (num(come_22485) * num(({ const Value t37440[] = {get(here3_22207->v, NM(551), SITE(24013)), Value(0.0), Value(0.04)}; call(G.ease_267, undefined, t37440, uint32_t(3)); }))); Value g_22502 = ({ const Value t37441 = c2_22179->v; ({ const Value t37442[] = {Value(0.0), Value((Y2_22487 - (q2_22489 * 1.25))), Value(0.0), Value((Y2_22487 + (q2_22489 * 0.3)))}; invoke(t37441, NM(301), SITE(24014), t37442, uint32_t(4)); }); });
Value w1_22504 = ({ const Value t37443[] = {Value(1.0), Value(1.35), get(L5_22237->v, NM(879), SITE(24015))}; call(G.mix3_265, undefined, t37443, uint32_t(3)); });
(void)f2285(0.0, ({ const Value t37444[] = {Value(0.9), Value(0.22), Value(below5_22472)}; call(G.mix3_265, undefined, t37444, uint32_t(3)); }), w1_22504, 0.96, g_22502, sky4_22498, body3_22496, rim4_22497, full_22499, hide_22501);
(void)({ Value t37446 = ({ const Value t37445[] = {Value(0.5), Value(0.08), Value(below5_22472)}; call(G.mix3_265, undefined, t37445, uint32_t(3)); }); f2285(0.5, t37446, Value((0.9 * num(w1_22504))), 0.95, g_22502, sky4_22498, body3_22496, rim4_22497, full_22499, hide_22501); });
(void)({ Value t37451 = ({ const Value t37447[] = {Value(0.3), Value(0.8), Value(below5_22472)}; call(G.mix3_265, undefined, t37447, uint32_t(3)); }); double t37452 = (0.8 * num(w1_22504)); f2285(0.82, t37451, Value(t37452), ({ Value t37450 = ({ const Value t37448[] = {Value(0.8), Value(0.95), Value(below5_22472)}; call(G.mix3_265, undefined, t37448, uint32_t(3)); }); (num(t37450) * num(({ const Value t37449[] = {Value(1.0), Value(0.45), Value(melt_22500)}; call(G.mix3_265, undefined, t37449, uint32_t(3)); }))); }), g_22502, sky4_22498, body3_22496, rim4_22497, full_22499, hide_22501); });
(void)({ Value t37455 = ({ const Value t37453[] = {Value(0.05), Value(1.0), Value(below5_22472)}; call(G.mix3_265, undefined, t37453, uint32_t(3)); }); double t37456 = (0.62 * num(w1_22504)); f2285(1.0, t37455, Value(t37456), (num(({ const Value t37454[] = {Value(0.6), Value(0.12), Value(below5_22472)}; call(G.mix3_265, undefined, t37454, uint32_t(3)); })) * (1.0 - melt_22500)), g_22502, sky4_22498, body3_22496, rim4_22497, full_22499, hide_22501); });
(void)({ const Value t37457 = g_22502; set(c2_22179->v, NM(27), t37457, SITE(24016)); t37457; });
(void)({ const Value t37458 = c2_22179->v; invoke(t37458, NM(204), SITE(24017), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// hi 83570
Value f2342(Value X_22983, double dx_22974, double i0_22971, double N8_22972, Box* Y_22347) { Globals& G = *now_; 
Value j_22984 = ({ const Value t38481[] = {Value(((num(X_22983) / dx_22974) - i0_22971)), Value(0.0), Value((N8_22972 - 1.0))}; call(G.clamp4_264, undefined, t38481, uint32_t(3)); });
return element(Y_22347->v, double(i32(num(j_22984)) | i32(0.0)));
}
// function 85389
Value w2481(const Call& c) { (void)c;   Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t41452 = c2_22179->v; invoke(t41452, NM(204), SITE(26267), nullptr, uint32_t(0)); });
}
// function 85850
Value w2512(const Call& c) { (void)c;     Value q2_24219 = c[0]; 
return q2_24219;
}
// posts3 86049
Value f2525(Value far8_24329, Value hold4_24330, Box* offAt_22434, Box* X0_22315, Box* X1_22316, Value world_22181, Box* blocked_22337, Box* land3_22197, Box* stop2_22335, Box* near14_22331, Box* f3_22200, Box* dz_22192, Box* PX_22215, Box* PY_22216, Box* hot3_22431, Box* smear_22281, Box* mo_22186, Box* own9_22187, Box* long4_22433, Box* stage2_22456, Box* tunnels_22333, Box* stations_22334, Value st6_22182, Box* keep4_22291, Box* big4_22284, Box* turn8_22196, Box* sunX_22221, Box* view10_22217, Box* along4_22411, Box* inTunnel_22297, Box* c2_22179, Value box11_22180, Box* right3_22214, Box* s2_22202, Box* v_22189, Box* vel_22188, Box* k_22199, Box* H0_22209, Box* yh_22212, Box* bot_22213, Box* L5_22237, Box* line10_22276, Box* pale2_22275, Box* white2_22231, Box* here3_22207, Box* here__22235, Box* time_22194, Box* sky3_22218, Box* lamps4_22250, Box* lampK_22247, Box* glare2_22254, Box* thick_22256, Box* win3_22259, Box* hour_22255, Box* dew_22283, Box* doy_22226, Box* sunEl_22219, Box* bare6_22228, Box* autumn2_22227, Box* snow2_22229, Box* ra_22232, Box* rb_22233, Box* rt_22234, Box* RG_22193, Box* now5_22262, Box* len3_22198, Box* water5_22296, Box* seaNow_22305, Box* FARS2_22310, Box* motor_22311, Box* tone3_22280, Box* across4_22363, Box* airy2_22278, Box* frost_22270, Box* dry6_22271, Box* ground9_22273, Box* rock3_22274, Box* ride6_22450, Box* veh_22452, Box* folk4_22404, Box* lives_22400, Box* herd_22408, Box* animal_22406, Box* stroll2_22405, Box* looks_22403, Box* dust2_22409, Box* blinkOn_22410, Box* headlamp_22454, Box* clearOf_22338, Box* kit__22287, Box* carX_22210, Box* highK_22248) { Globals& G = *now_; 
if (truthy(({ const Value t42004 = hold4_24330; !truthy(t42004) ? t42004 : Value(!truthy(offAt_22434->v)); }))) {
return undefined;
}
{ double k2_24331 = std::floor(((num(X0_22315->v) - 4.0) / 100.0));
for (; ({ double t42006 = (k2_24331 * 100.0); less(Value(t42006), add(X1_22316->v, Value(4.0)), 0); }); (k2_24331 = (k2_24331 + 1.0))) {
for (Walk t42007(f789(world_22181, k2_24331)); t42007.next();) { Value e_24332 = t42007.now();
{
Value X_24333 = get(e_24332, NM(481), SITE(26569));
if (truthy(({ const Value t42023 = ({ const Value t42020 = ({ const Value t42016 = ({ const Value t42012 = ({ const Value t42011 = ({ const bool t42010 = (less(X_24333, Value((num(X0_22315->v) - 4.0)), 0) || less(X_24333, add(X1_22316->v, Value(4.0)), 1)); t42010 ? Value(t42010) : ({ const Value t42009 = get(e_24332, NM(271), SITE(26570)); !truthy(t42009) ? t42009 : Value(({ Value t42008 = get(e_24332, NM(271), SITE(26571)); !equal(t42008, Value((truthy(far8_24329) ? (-1.0) : 1.0))); })); }); }); truthy(t42011) ? t42011 : Value(f2647(X_24333, tunnels_22333, stations_22334)); }); truthy(t42012) ? t42012 : f2696(X_24333, near14_22331); }); truthy(t42016) ? t42016 : ({ const Value t42015 = far8_24329; !truthy(t42015) ? t42015 : Value(less(({ const Value t42013 = get(land3_22197->v, NM(271), SITE(26572)); ({ const Value t42014[] = {X_24333, Value((-1.0))}; invoke(t42013, NM(1508), SITE(26573), t42014, uint32_t(2)); }); }), Value(0.3), 1)); }); }); truthy(t42020) ? t42020 : ({ const Value t42019 = ({ const bool t42017 = !truthy(far8_24329); !t42017 ? Value(t42017) : stop2_22335->v; }); !truthy(t42019) ? t42019 : Value(({ double t42018 = std::fabs((num(X_24333) - num(get(stop2_22335->v, NM(103), SITE(26574))))); less(Value(t42018), add(get(G.STOP_1423, NM(123), SITE(26575)), Value(8.0)), 0); })); }); }); truthy(t42023) ? t42023 : ({ const Value t42021 = near14_22331->v; ({ const Value t42022[] = {Value(function(w2526, "", 1, {X_24333}, 2))}; invoke(t42021, NM(73), SITE(26576), t42022, uint32_t(1)); }); }); }))) {
continue;
}
Value q__24334 = ({ const Value t42024 = world_22181; ({ const Value t42025[] = {X_24333}; invoke(t42024, NM(661), SITE(26577), t42025, uint32_t(1)); }); }); Value rail5_24335 = ({ const Value t42028 = far8_24329; !truthy(t42028) ? t42028 : ({ const Value t42026 = get(land3_22197->v, NM(271), SITE(26578)); ({ const Value t42027[] = {X_24333, Value((-1.0))}; invoke(t42026, NM(740), SITE(26579), t42027, uint32_t(2)); }); }); });
if (truthy(({ const Value t42030 = ({ const Value t42029 = rail5_24335; !truthy(t42029) ? t42029 : Value(equal(get(e_24332, NM(83), SITE(26580)), TX(626))); }); !truthy(t42030) ? t42030 : Value(!truthy(get(e_24332, NM(34), SITE(26581)))); }))) {
continue;
}
Value z_24336 = (truthy(far8_24329) ? ({ Value t42034 = ({ const Value t42031[] = {q__24334}; call(G.farOf_299, undefined, t42031, uint32_t(1)); }); add(t42034, (truthy(rail5_24335) ? Value((num(({ const Value t42032[] = {q__24334, Value((-1.0))}; call(G.railOff_1512, undefined, t42032, uint32_t(2)); })) - 0.12)) : ({ const Value t42033[] = {q__24334, Value((-1.0))}; call(G.postOff_1513, undefined, t42033, uint32_t(2)); }))); }) : Value(({ Value t42037 = ({ const Value t42035[] = {q__24334}; call(G.nearOf_298, undefined, t42035, uint32_t(1)); }); (num(t42037) - Jmin(1.7, num(({ const Value t42036[] = {q__24334, Value(1.0)}; call(G.postOff_1513, undefined, t42036, uint32_t(2)); })))); }))); double m3_24337 = (num(f3_22200->v) / num(add(z_24336, dz_22192->v))); Value draw5_24338 = Value(function(w2527, "draw5", 0, {e_24332, Value(reinterpret_cast<uint64_t>(PX_22215), 0), X_24333, z_24336, Value(reinterpret_cast<uint64_t>(PY_22216), 0), world_22181, Value(m3_24337), far8_24329, Value(reinterpret_cast<uint64_t>(hot3_22431), 0), Value(reinterpret_cast<uint64_t>(smear_22281), 0), Value(reinterpret_cast<uint64_t>(mo_22186), 0), st6_22182, Value(reinterpret_cast<uint64_t>(keep4_22291), 0), Value(reinterpret_cast<uint64_t>(big4_22284), 0), Value(reinterpret_cast<uint64_t>(turn8_22196), 0), Value(reinterpret_cast<uint64_t>(sunX_22221), 0), Value(reinterpret_cast<uint64_t>(view10_22217), 0), Value(reinterpret_cast<uint64_t>(along4_22411), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22297), 0), Value(reinterpret_cast<uint64_t>(c2_22179), 0), box11_22180, Value(reinterpret_cast<uint64_t>(right3_22214), 0), Value(reinterpret_cast<uint64_t>(land3_22197), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(v_22189), 0), Value(reinterpret_cast<uint64_t>(vel_22188), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(k_22199), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(bot_22213), 0), Value(reinterpret_cast<uint64_t>(X0_22315), 0), Value(reinterpret_cast<uint64_t>(X1_22316), 0), Value(reinterpret_cast<uint64_t>(L5_22237), 0), Value(reinterpret_cast<uint64_t>(line10_22276), 0), Value(reinterpret_cast<uint64_t>(pale2_22275), 0), Value(reinterpret_cast<uint64_t>(white2_22231), 0), Value(reinterpret_cast<uint64_t>(here3_22207), 0), Value(reinterpret_cast<uint64_t>(here__22235), 0), Value(reinterpret_cast<uint64_t>(time_22194), 0), Value(reinterpret_cast<uint64_t>(sky3_22218), 0), Value(reinterpret_cast<uint64_t>(lamps4_22250), 0), Value(reinterpret_cast<uint64_t>(lampK_22247), 0), Value(reinterpret_cast<uint64_t>(glare2_22254), 0), Value(reinterpret_cast<uint64_t>(thick_22256), 0), Value(reinterpret_cast<uint64_t>(win3_22259), 0), Value(reinterpret_cast<uint64_t>(hour_22255), 0), Value(reinterpret_cast<uint64_t>(dew_22283), 0), Value(reinterpret_cast<uint64_t>(doy_22226), 0), Value(reinterpret_cast<uint64_t>(sunEl_22219), 0), Value(reinterpret_cast<uint64_t>(bare6_22228), 0), Value(reinterpret_cast<uint64_t>(autumn2_22227), 0), Value(reinterpret_cast<uint64_t>(snow2_22229), 0), Value(reinterpret_cast<uint64_t>(ra_22232), 0), Value(reinterpret_cast<uint64_t>(rb_22233), 0), Value(reinterpret_cast<uint64_t>(rt_22234), 0), Value(reinterpret_cast<uint64_t>(RG_22193), 0), Value(reinterpret_cast<uint64_t>(now5_22262), 0), Value(reinterpret_cast<uint64_t>(own9_22187), 0), Value(reinterpret_cast<uint64_t>(len3_22198), 0), Value(reinterpret_cast<uint64_t>(water5_22296), 0), Value(reinterpret_cast<uint64_t>(seaNow_22305), 0), Value(reinterpret_cast<uint64_t>(FARS2_22310), 0), Value(reinterpret_cast<uint64_t>(motor_22311), 0), Value(reinterpret_cast<uint64_t>(tone3_22280), 0), Value(reinterpret_cast<uint64_t>(across4_22363), 0), Value(reinterpret_cast<uint64_t>(airy2_22278), 0), Value(reinterpret_cast<uint64_t>(frost_22270), 0), Value(reinterpret_cast<uint64_t>(dry6_22271), 0), Value(reinterpret_cast<uint64_t>(ground9_22273), 0), Value(reinterpret_cast<uint64_t>(rock3_22274), 0), Value(reinterpret_cast<uint64_t>(ride6_22450), 0), Value(reinterpret_cast<uint64_t>(veh_22452), 0), Value(reinterpret_cast<uint64_t>(folk4_22404), 0), Value(reinterpret_cast<uint64_t>(lives_22400), 0), Value(reinterpret_cast<uint64_t>(herd_22408), 0), Value(reinterpret_cast<uint64_t>(animal_22406), 0), Value(reinterpret_cast<uint64_t>(stroll2_22405), 0), Value(reinterpret_cast<uint64_t>(looks_22403), 0), Value(reinterpret_cast<uint64_t>(dust2_22409), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22410), 0), Value(reinterpret_cast<uint64_t>(headlamp_22454), 0), Value(reinterpret_cast<uint64_t>(near14_22331), 0), Value(reinterpret_cast<uint64_t>(clearOf_22338), 0), Value(reinterpret_cast<uint64_t>(kit__22287), 0), Value(reinterpret_cast<uint64_t>(carX_22210), 0), Value(reinterpret_cast<uint64_t>(highK_22248), 0)}, 2)); bool ours3_24339 = (equal(offAt_22434->v, Value((truthy(far8_24329) ? (-1.0) : 1.0))) && ({ double t42038 = std::fabs((num(X_24333) - num(own9_22187->v))); (t42038 < ((num(long4_22433->v) / 2.0) + 0.9)); }));
if ((truthy(hold4_24330) ? ours3_24339 : !ours3_24339)) {
{
if (!truthy(hold4_24330)) {
(void)f2527(e_24332, PX_22215, X_24333, z_24336, PY_22216, world_22181, m3_24337, far8_24329, hot3_22431, smear_22281, mo_22186, st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287, carX_22210, highK_22248);
} else {
if (((std::fabs((num(z_24336) - num(hold4_24330))) > 1.0) || ({ double t42039 = std::fabs((num(X_24333) - num(own9_22187->v))); (t42039 > ((num(long4_22433->v) / 2.0) + 0.3)); }))) {
(void)({ const Value t42040 = stage2_22456->v; ({ const Value t42041[] = {listed({z_24336, draw5_24338})}; invoke(t42040, NM(2), SITE(26582), t42041, uint32_t(1)); }); });
}
}
}
}
}
}
} }
return undefined;
}
Value w2525(const Call& c) { (void)c; Box* offAt_22434 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_22181 = c.fn->held_()[3]; Box* blocked_22337 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* stop2_22335 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* hot3_22431 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* mo_22186 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* long4_22433 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* stage2_22456 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* tunnels_22333 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* stations_22334 = reinterpret_cast<Box*>(c.fn->held_()[19].b); const Value st6_22182 = c.fn->held_()[20]; Box* keep4_22291 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* big4_22284 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* turn8_22196 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* sunX_22221 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* view10_22217 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* along4_22411 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* inTunnel_22297 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[28].b); const Value box11_22180 = c.fn->held_()[29]; Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* v_22189 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* vel_22188 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* k_22199 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* line10_22276 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* pale2_22275 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* here__22235 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* sky3_22218 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* lamps4_22250 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lampK_22247 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* glare2_22254 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* thick_22256 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* hour_22255 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* dew_22283 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* snow2_22229 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* ra_22232 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rb_22233 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rt_22234 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* now5_22262 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* len3_22198 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* water5_22296 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* FARS2_22310 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* motor_22311 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* across4_22363 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dry6_22271 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* rock3_22274 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* ride6_22450 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* veh_22452 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* folk4_22404 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* lives_22400 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* herd_22408 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* animal_22406 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* stroll2_22405 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* looks_22403 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* dust2_22409 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* blinkOn_22410 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* headlamp_22454 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* clearOf_22338 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* kit__22287 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* highK_22248 = reinterpret_cast<Box*>(c.fn->held_()[89].b); return Value(f2525(c[0], c[1], offAt_22434, X0_22315, X1_22316, world_22181, blocked_22337, land3_22197, stop2_22335, near14_22331, f3_22200, dz_22192, PX_22215, PY_22216, hot3_22431, smear_22281, mo_22186, own9_22187, long4_22433, stage2_22456, tunnels_22333, stations_22334, st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, s2_22202, v_22189, vel_22188, k_22199, H0_22209, yh_22212, bot_22213, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, clearOf_22338, kit__22287, carX_22210, highK_22248)); }
// veh 86365
Value f2547(Value o_24500_p, Value z_24501, Value H7_24502, Value beam2_24503, Box* note2_22285, Box* c2_22179, Box* rests_22183, Box* f3_22200, Box* dz_22192, Value world_22181, Box* tone3_22280, Box* L5_22237, Box* airy2_22278, Box* pale2_22275, Box* time_22194, Box* PX_22215, Box* PY_22216, Box* mo_22186, Box* need3_22245, Box* LIT6_22322, Box* near14_22331, Box* carX_22210, Box* s2_22202, Box* yh_22212, Box* H0_22209, Box* facing_22224, Box* sunX_22221, Box* w_22184, Value st6_22182, Box* keep4_22291, Box* big4_22284, Box* turn8_22196, Box* view10_22217, Box* along4_22411, Box* inTunnel_22297, Value box11_22180, Box* right3_22214, Box* land3_22197, Box* v_22189, Box* vel_22188, Box* k_22199, Box* bot_22213, Box* X0_22315, Box* X1_22316, Box* line10_22276, Box* white2_22231, Box* here3_22207, Box* here__22235, Box* sky3_22218, Box* lamps4_22250, Box* lampK_22247, Box* glare2_22254, Box* thick_22256, Box* win3_22259, Box* hour_22255, Box* dew_22283, Box* doy_22226, Box* sunEl_22219, Box* bare6_22228, Box* autumn2_22227, Box* snow2_22229, Box* ra_22232, Box* rb_22233, Box* rt_22234, Box* RG_22193, Box* now5_22262, Box* own9_22187, Box* len3_22198, Box* water5_22296, Box* seaNow_22305, Box* FARS2_22310, Box* motor_22311, Box* across4_22363, Box* frost_22270, Box* dry6_22271, Box* ground9_22273, Box* rock3_22274, Box* smear_22281, Box* ride6_22450, Box* veh_22452, Box* folk4_22404, Box* lives_22400, Box* herd_22408, Box* animal_22406, Box* stroll2_22405, Box* looks_22403, Box* dust2_22409, Box* blinkOn_22410, Box* headlamp_22454, Box* clearOf_22338, Box* kit__22287) { Globals& G = *now_; Box* o_24500 = box(o_24500_p); 
if (truthy(note2_22285->v)) {
return ({ ({ const Value t42544 = note2_22285->v; ({ const Value t42545[] = {listed({TX(2055), get(o_24500->v, NM(103), SITE(26929)), z_24501, o_24500->v, get(c2_22179->v, NM(30), SITE(26930))})}; invoke(t42544, NM(2), SITE(26931), t42545, uint32_t(1)); }); }); undefined; });
}
if (truthy(({ const Value t42546 = rests_22183->v; !truthy(t42546) ? t42546 : Value(!truthy(get(o_24500->v, NM(296), SITE(26932)))); }))) {
(void)(o_24500->v = ({ Obj* t42547 = object(2); copyInto(t42547, o_24500->v); t42547->put(NM(370), rests_22183->v); Value{t42547}; }));
}
(void)({ const Value t42548[] = {Value(function(w2548, "", 0, {Value(reinterpret_cast<uint64_t>(o_24500), 0), z_24501, H7_24502, beam2_24503, Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), world_22181, Value(reinterpret_cast<uint64_t>(tone3_22280), 0), Value(reinterpret_cast<uint64_t>(L5_22237), 0), Value(reinterpret_cast<uint64_t>(airy2_22278), 0), Value(reinterpret_cast<uint64_t>(pale2_22275), 0), Value(reinterpret_cast<uint64_t>(time_22194), 0), Value(reinterpret_cast<uint64_t>(c2_22179), 0), Value(reinterpret_cast<uint64_t>(PX_22215), 0), Value(reinterpret_cast<uint64_t>(PY_22216), 0), Value(reinterpret_cast<uint64_t>(mo_22186), 0), Value(reinterpret_cast<uint64_t>(need3_22245), 0), Value(reinterpret_cast<uint64_t>(LIT6_22322), 0), Value(reinterpret_cast<uint64_t>(near14_22331), 0), Value(reinterpret_cast<uint64_t>(carX_22210), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0), Value(reinterpret_cast<uint64_t>(facing_22224), 0), Value(reinterpret_cast<uint64_t>(sunX_22221), 0), Value(reinterpret_cast<uint64_t>(w_22184), 0), st6_22182, Value(reinterpret_cast<uint64_t>(keep4_22291), 0), Value(reinterpret_cast<uint64_t>(big4_22284), 0), Value(reinterpret_cast<uint64_t>(turn8_22196), 0), Value(reinterpret_cast<uint64_t>(view10_22217), 0), Value(reinterpret_cast<uint64_t>(along4_22411), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22297), 0), box11_22180, Value(reinterpret_cast<uint64_t>(right3_22214), 0), Value(reinterpret_cast<uint64_t>(land3_22197), 0), Value(reinterpret_cast<uint64_t>(v_22189), 0), Value(reinterpret_cast<uint64_t>(vel_22188), 0), Value(reinterpret_cast<uint64_t>(k_22199), 0), Value(reinterpret_cast<uint64_t>(bot_22213), 0), Value(reinterpret_cast<uint64_t>(X0_22315), 0), Value(reinterpret_cast<uint64_t>(X1_22316), 0), Value(reinterpret_cast<uint64_t>(line10_22276), 0), Value(reinterpret_cast<uint64_t>(white2_22231), 0), Value(reinterpret_cast<uint64_t>(here3_22207), 0), Value(reinterpret_cast<uint64_t>(here__22235), 0), Value(reinterpret_cast<uint64_t>(sky3_22218), 0), Value(reinterpret_cast<uint64_t>(lamps4_22250), 0), Value(reinterpret_cast<uint64_t>(lampK_22247), 0), Value(reinterpret_cast<uint64_t>(glare2_22254), 0), Value(reinterpret_cast<uint64_t>(thick_22256), 0), Value(reinterpret_cast<uint64_t>(win3_22259), 0), Value(reinterpret_cast<uint64_t>(hour_22255), 0), Value(reinterpret_cast<uint64_t>(dew_22283), 0), Value(reinterpret_cast<uint64_t>(doy_22226), 0), Value(reinterpret_cast<uint64_t>(sunEl_22219), 0), Value(reinterpret_cast<uint64_t>(bare6_22228), 0), Value(reinterpret_cast<uint64_t>(autumn2_22227), 0), Value(reinterpret_cast<uint64_t>(snow2_22229), 0), Value(reinterpret_cast<uint64_t>(ra_22232), 0), Value(reinterpret_cast<uint64_t>(rb_22233), 0), Value(reinterpret_cast<uint64_t>(rt_22234), 0), Value(reinterpret_cast<uint64_t>(RG_22193), 0), Value(reinterpret_cast<uint64_t>(now5_22262), 0), Value(reinterpret_cast<uint64_t>(own9_22187), 0), Value(reinterpret_cast<uint64_t>(len3_22198), 0), Value(reinterpret_cast<uint64_t>(water5_22296), 0), Value(reinterpret_cast<uint64_t>(seaNow_22305), 0), Value(reinterpret_cast<uint64_t>(FARS2_22310), 0), Value(reinterpret_cast<uint64_t>(motor_22311), 0), Value(reinterpret_cast<uint64_t>(across4_22363), 0), Value(reinterpret_cast<uint64_t>(frost_22270), 0), Value(reinterpret_cast<uint64_t>(dry6_22271), 0), Value(reinterpret_cast<uint64_t>(ground9_22273), 0), Value(reinterpret_cast<uint64_t>(rock3_22274), 0), Value(reinterpret_cast<uint64_t>(smear_22281), 0), Value(reinterpret_cast<uint64_t>(ride6_22450), 0), Value(reinterpret_cast<uint64_t>(veh_22452), 0), Value(reinterpret_cast<uint64_t>(folk4_22404), 0), Value(reinterpret_cast<uint64_t>(lives_22400), 0), Value(reinterpret_cast<uint64_t>(herd_22408), 0), Value(reinterpret_cast<uint64_t>(animal_22406), 0), Value(reinterpret_cast<uint64_t>(stroll2_22405), 0), Value(reinterpret_cast<uint64_t>(looks_22403), 0), Value(reinterpret_cast<uint64_t>(dust2_22409), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22410), 0), Value(reinterpret_cast<uint64_t>(headlamp_22454), 0), Value(reinterpret_cast<uint64_t>(clearOf_22338), 0), Value(reinterpret_cast<uint64_t>(kit__22287), 0)}, 2))}; call(G.plain2_1077, undefined, t42548, uint32_t(1)); });
return undefined;
}
Value w2547(const Call& c) { (void)c; Box* note2_22285 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* rests_22183 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_22181 = c.fn->held_()[5]; Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* pale2_22275 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* mo_22186 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* need3_22245 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* LIT6_22322 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* facing_22224 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* sunX_22221 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* w_22184 = reinterpret_cast<Box*>(c.fn->held_()[23].b); const Value st6_22182 = c.fn->held_()[24]; Box* keep4_22291 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* big4_22284 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* turn8_22196 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* view10_22217 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* along4_22411 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* inTunnel_22297 = reinterpret_cast<Box*>(c.fn->held_()[30].b); const Value box11_22180 = c.fn->held_()[31]; Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* v_22189 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* vel_22188 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* k_22199 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* line10_22276 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* here__22235 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sky3_22218 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* lamps4_22250 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* lampK_22247 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* glare2_22254 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* thick_22256 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* hour_22255 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* dew_22283 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* snow2_22229 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* ra_22232 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rb_22233 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rt_22234 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* now5_22262 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* len3_22198 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* water5_22296 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* FARS2_22310 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* motor_22311 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* across4_22363 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* dry6_22271 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* rock3_22274 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* ride6_22450 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* veh_22452 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* folk4_22404 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_22400 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* herd_22408 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_22406 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* stroll2_22405 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* looks_22403 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* dust2_22409 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* blinkOn_22410 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* headlamp_22454 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_22338 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__22287 = reinterpret_cast<Box*>(c.fn->held_()[86].b); return Value(f2547(c[0], c[1], c[2], c[3], note2_22285, c2_22179, rests_22183, f3_22200, dz_22192, world_22181, tone3_22280, L5_22237, airy2_22278, pale2_22275, time_22194, PX_22215, PY_22216, mo_22186, need3_22245, LIT6_22322, near14_22331, carX_22210, s2_22202, yh_22212, H0_22209, facing_22224, sunX_22221, w_22184, st6_22182, keep4_22291, big4_22284, turn8_22196, view10_22217, along4_22411, inTunnel_22297, box11_22180, right3_22214, land3_22197, v_22189, vel_22188, k_22199, bot_22213, X0_22315, X1_22316, line10_22276, white2_22231, here3_22207, here__22235, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, across4_22363, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, clearOf_22338, kit__22287)); }
// rope3 86745
Value f2582(Value u_24754, double W9_24755, Value col_24756, double al_24757, Box* c2_22179, double n3_24752, Value xa_24748, Value xb_24749, Box* PX_22215, double z_24629, Box* PY_22216, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192, Value world_22181, Box* yh_22212, Box* H0_22209) { Globals& G = *now_; 
(void)({ const Value t43219 = c2_22179->v; invoke(t43219, NM(119), SITE(27319), nullptr, uint32_t(0)); });
{ double i_24758 = 0.0;
for (; (i_24758 <= n3_24752); (i_24758 = (i_24758 + 1.0))) {
{
Value X_24759 = add(xa_24748, Value((({ double t43221 = (num(xb_24749) - num(xa_24748)); (t43221 * i_24758); }) / n3_24752)));
(void)({ const Value t43222 = c2_22179->v; const Value t43223 = element(t43222, (truthy(i_24758) ? TX(257) : TX(258))); ({ const Value t43224[] = {f2590(X_24759, Value(z_24629), carX_22210, s2_22202, f3_22200, dz_22192), Value(f2591(add(Value(f2581(X_24759, world_22181)), u_24754), Value(z_24629), yh_22212, H0_22209, f3_22200, dz_22192))}; call(t43223, t43222, t43224, uint32_t(2)); }); });
}
} }
(void)({ Value t43227 = c2_22179->v; ({ const Value t43226 = ({ const Value t43225[] = {col_24756, Value(al_24757)}; call(G.css2_2578, undefined, t43225, uint32_t(2)); }); set(t43227, NM(289), t43226, SITE(27320)); t43226; }); });
(void)({ const double t43228 = W9_24755; set(c2_22179->v, NM(290), Value(t43228), SITE(27321)); t43228; });
(void)({ const Value t43229 = c2_22179->v; invoke(t43229, NM(291), SITE(27322), nullptr, uint32_t(0)); });
return undefined;
}
// function 82282
Value w2596(const Call& c) { Globals& G = *now_; (void)c;     Value d_24822 = c[0]; 
return Value((num(d_24822) - ({ double t43268 = G.TAU35_2641; (t43268 * Jround((num(d_24822) / G.TAU35_2641))); })));
}
// function 82344
Value w2627(const Call& c) { (void)c;   const Value mk_24880 = c.fn->held_()[0]; const Value st6_22182 = c.fn->held_()[1]; Box* keep4_22291 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big4_22284 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn8_22196 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_22221 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_22217 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along4_22411 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_22297 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_22180 = c.fn->held_()[10]; Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_22181 = c.fn->held_()[12]; Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_22189 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_22188 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_22199 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_22276 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_22275 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__22235 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky3_22218 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps4_22250 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_22247 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_22254 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_22256 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_22255 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_22283 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_22229 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_22232 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_22233 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_22234 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now5_22262 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len3_22198 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_22296 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_22310 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_22311 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across4_22363 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_22271 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_22274 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_22450 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_22452 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk4_22404 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_22400 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_22408 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_22406 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_22405 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_22403 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_22409 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_22410 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_22454 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_22338 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__22287 = reinterpret_cast<Box*>(c.fn->held_()[79].b);  Value l_24884 = c[0]; 
Value K2_24885 = f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287); Value P16_24886 = ({ Value t43354; t43354 = ({ const Value t43355 = mk_24880; if (t43355.none()) goto L43353; ({ const Value t43356[] = {K2_24885}; call(t43355, undefined, t43356, uint32_t(1)); }); }); L43353: t43354; });
for (Walk t43357(l_24884); t43357.next();) { Value f4_24887 = t43357.now();
(void)({ const Value t43358[] = {K2_24885, P16_24886}; call(f4_24887, undefined, t43358, uint32_t(2)); });
}
return undefined;
}
// inCut 82872
bool f2649(double X_25002, Value cuts2_22339) { 
for (Walk t43558(cuts2_22339); t43558.next();) { Value q2_25003 = t43558.now();
if (((X_25002 > (num(get(q2_25003, NM(60), SITE(27522))) - 4.0)) && less(Value(X_25002), add(get(q2_25003, NM(129), SITE(27523)), Value(4.0)), 0))) {
return true;
}
}
return false;
}
// at19 86945
Value f2719(double i_25410, Value H7_25374, double i0_25371, double R6_25370) { 
return element(H7_25374, ((i_25410 - i0_25371) + R6_25370));
}
// h4 88723
Value f2771(double n3_25640, Value sd_25615, Box* g_25626) { Globals& G = *now_; 
return ({ const Value t44588[] = {sd_25615, Value((1740.0 + n3_25640)), g_25626->v}; call(G.hash_268, undefined, t44588, uint32_t(3)); });
}
// boards12 91597
Value f2833(double a2_26051, double b_26052, double h0_26053, double h1_26054, bool all6_26046, Value P15_26035, Value K2_26034) { Globals& G = *now_; 
if (!all6_26046) {
return undefined;
}
Value l_26055 = Value(array());
{ double y_26056 = (h0_26053 + 0.4);
for (; (y_26056 < h1_26054); (void)(y_26056 = (y_26056 + 0.5))) {
(void)({ const Value t45533 = l_26055; ({ const Value t45534[] = {listed({listed({Value(a2_26051), Value(y_26056)}), listed({Value(b_26052), Value(y_26056)})})}; invoke(t45533, NM(2), SITE(28858), t45534, uint32_t(1)); }); });
} }
(void)({ const Value t45535 = P15_26035; ({ const Value t45536[] = {l_26055, ({ const Value t45537 = K2_26034; ({ const Value t45538[] = {G.BLACK9_2844, Value(0.13)}; invoke(t45537, NM(479), SITE(28859), t45538, uint32_t(2)); }); }), Value(0.6)}; invoke(t45535, NM(210), SITE(28860), t45536, uint32_t(3)); }); });
return undefined;
}
// stand3 100248
Value f3056(Value K2_27650, Value X_27651, Value z_27652, double i_27653, Value o_27654) { Globals& G = *now_; if (missing(o_27654)) o_27654 = Value(object()); 
double m3_27655 = ({ Value t48855 = get(K2_27650, NM(116), SITE(30850)); (num(t48855) / num(add(z_27652, get(K2_27650, NM(517), SITE(30851))))); }); Value y_27656 = ({ const Value t48862 = get(o_27654, NM(8), SITE(30852)); !t48862.none() ? t48862 : add(({ const Value t48856 = K2_27650; ({ const Value t48857[] = {(less(z_27652, Value(52.0), 0) ? ({ const Value t48858 = get(K2_27650, NM(515), SITE(30853)); ({ const Value t48859[] = {X_27651}; invoke(t48858, NM(42), SITE(30854), t48859, uint32_t(1)); }); }) : ({ const Value t48860 = get(K2_27650, NM(104), SITE(30855)); ({ const Value t48861[] = {X_27651, z_27652}; invoke(t48860, NM(81), SITE(30856), t48861, uint32_t(2)); }); })), z_27652}; invoke(t48856, NM(524), SITE(30857), t48857, uint32_t(2)); }); }), Value(1.0)); }); Value ink2_27657 = ({ const Value t48863 = K2_27650; ({ const Value t48864[] = {get(K2_27650, NM(49), SITE(30858)), Value((0.72 * (1.0 - num(({ const Value t48865 = K2_27650; ({ const Value t48866[] = {z_27652}; invoke(t48865, NM(519), SITE(30859), t48866, uint32_t(1)); }); })))))}; invoke(t48863, NM(479), SITE(30860), t48864, uint32_t(2)); }); }); Value P15_27658 = ({ const Value t48867[] = {K2_27650, ({ const Value t48868 = K2_27650; ({ const Value t48869[] = {X_27651, z_27652}; invoke(t48868, NM(523), SITE(30861), t48869, uint32_t(2)); }); }), y_27656, Value(m3_27655), ink2_27657, ({ const Value t48870 = get(o_27654, NM(370), SITE(30862)); truthy(t48870) ? t48870 : Value(1.0); })}; call(G.pen4_2849, undefined, t48867, uint32_t(6)); }); Value mat5_27659 = (less(z_27652, Value(100.0), 0) ? ({ const Value t48871[] = {K2_27650}; call(G.near5_2847, undefined, t48871, uint32_t(1)); }) : Value(function(w3057, "", 1, {K2_27650, z_27652}, 2))); Value r4_27660 = Value(function(w3058, "r4", 1, {Value(i_27653)}, 2)); Value L5_27661 = get(K2_27650, NM(207), SITE(30863)); Value area6_27662 = get(P15_27658, NM(487), SITE(30864));
(void)({ const Value t48872 = Value(function(w3059, "", 2, {area6_27662, P15_27658, Value(m3_27655)}, 2)); set(P15_27658, NM(487), t48872, SITE(30865)); t48872; });
double out10_27663 = (1.0 - num(({ const Value t48873 = L5_27661; ({ const Value t48874[] = {f3058(Value(90.0), i_27653), ({ const Value t48875 = get(o_27654, NM(629), SITE(30866)); !t48875.none() ? t48875 : Value((-3.0)); }), Value((num(({ const Value t48876 = get(o_27654, NM(629), SITE(30867)); !t48876.none() ? t48876 : Value((-3.0)); })) - 5.0)), Value(1.4)}; invoke(t48873, NM(220), SITE(30868), t48874, uint32_t(4)); }); }))); Value S44_27664 = made(SHAPE(526), {K2_27650, P15_27658, mat5_27659, r4_27660, X_27651, z_27652, Value(i_27653), Value(m3_27655), Value(out10_27663), get(L5_27661, NM(65), SITE(30869)), ink2_27657, ({ const Value t48877[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; call(mat5_27659, undefined, t48877, uint32_t(1)); }), Value((m3_27655 > 4.5)), Value(function(w3060, "pick", 2, {r4_27660, Value(i_27653)}, 2))});
(void)({ const Value t48878 = Value(function(w3061, "", 1, {Value(out10_27663), K2_27650}, 2)); set(S44_27664, NM(233), t48878, SITE(30870)); t48878; });
(void)({ const Value t48879 = Value(function(w3062, "", 1, {K2_27650, Value(i_27653), o_27654, S44_27664, X_27651, z_27652}, 2)); set(S44_27664, NM(579), t48879, SITE(30871)); t48879; });
(void)({ const Value t48880 = Value(function(w3063, "", 2, {L5_27661, Value(out10_27663), P15_27658, K2_27650, Value(m3_27655)}, 2)); set(S44_27664, NM(1672), t48880, SITE(30872)); t48880; });
(void)({ const double t48881 = Jmax(1.0, (0.07 * m3_27655)); set(S44_27664, NM(407), Value(t48881), SITE(30873)); t48881; });
return S44_27664;
}
// mat5 100868
Value f3090(Value q2_27875, Value K2_27858, Value z_27865) { 
return ({ const Value t49296 = K2_27858; ({ const Value t49297[] = {({ const Value t49298 = K2_27858; ({ const Value t49299[] = {({ const Value t49300 = K2_27858; ({ const Value t49301[] = {z_27865, ({ const Value t49302 = get(K2_27858, NM(207), SITE(31121)); ({ const Value t49303[] = {q2_27875}; invoke(t49302, NM(193), SITE(31122), t49303, uint32_t(1)); }); })}; invoke(t49300, NM(372), SITE(31123), t49301, uint32_t(2)); }); }), get(get(K2_27858, NM(207), SITE(31124)), NM(104), SITE(31125)), Value((0.14 + (0.36 * (1.0 - num(get(get(K2_27858, NM(207), SITE(31126)), NM(502), SITE(31127)))))))}; invoke(t49298, NM(480), SITE(31128), t49299, uint32_t(3)); }); })}; invoke(t49296, NM(479), SITE(31129), t49297, uint32_t(1)); }); });
}
Value w3090(const Call& c) { (void)c; const Value K2_27858 = c.fn->held_()[0]; const Value z_27865 = c.fn->held_()[1]; return Value(f3090(c[0], K2_27858, z_27865)); }
// out10 101384
Value f3108(Value c2_27967, Value l_27975) { 
(void)({ const Value t49527 = c2_27967; invoke(t49527, NM(119), SITE(31271), nullptr, uint32_t(0)); });
(void)({ const Value t49528 = l_27975; ({ const Value t49529[] = {Value(function(w3109, "", 2, {c2_27967}, 2))}; invoke(t49528, NM(21), SITE(31272), t49529, uint32_t(1)); }); });
(void)({ const Value t49530 = c2_27967; invoke(t49530, NM(277), SITE(31273), nullptr, uint32_t(0)); });
return undefined;
}
// function 101710
Value w3134(const Call& c) { (void)c;     Value q2_28244 = c[0]; 
return element(q2_28244, 1.0);
}
// function 104019
Value w3204(const Call& c) { (void)c;   const double w_28864 = num(c.fn->held_()[0]);  Value __28880 = c[0]; Value e_28881 = c[1]; 
return listed({listed({Value((0.3 + ((num(e_28881) * (w_28864 - 0.6)) / 7.0))), Value(3.9)}), listed({Value((0.3 + ((num(e_28881) * (w_28864 - 0.6)) / 7.0))), Value(4.55)})});
}
// dress4 111574
Value f3310(Value K2_29940, Value o_29941, Value z_29942, Value H7_29943) { Globals& G = *now_; 
if ((f2780(K2_29940, o_29941, z_29942, H7_29943) || !truthy(({ const Value t53655 = G.DRESSED2_3492; ({ const Value t53656[] = {get(o_29941, NM(152), SITE(33597))}; invoke(t53655, NM(84), SITE(33598), t53656, uint32_t(1)); }); })))) {
return undefined;
}
const Value t53657 = K2_29940; needObject(t53657); Value L5_29944 = get(t53657, NM(207), SITE(33599)); double id_29945 = std::fabs(num(({ const Value t53658 = get(o_29941, NM(80), SITE(33600)); truthy(t53658) ? t53658 : Value(0.0); })));
if (equal(get(o_29941, NM(152), SITE(33601)), TX(2244))) {
(void)f3311(1.0, Value(function(w3314, "", 3, {Value(id_29945)}, 2)), K2_29940, o_29941, z_29942, H7_29943);
} else {
if (equal(get(o_29941, NM(152), SITE(33602)), TX(2245))) {
(void)f3311(1.0, Value(function(w3315, "", 3, {}, 2)), K2_29940, o_29941, z_29942, H7_29943);
} else {
(void)f3311(0.0, Value(function(w3316, "", 3, {o_29941, Value(id_29945), L5_29944, z_29942, K2_29940}, 2)), K2_29940, o_29941, z_29942, H7_29943);
}
}
return undefined;
}
Value w3310(const Call& c) { (void)c;  return Value(f3310(c[0], c[1], c[2], c[3])); }
// function 112344
Value w3360(const Call& c) { (void)c;   const double a2_30386 = num(c.fn->held_()[0]); const double b_30387 = num(c.fn->held_()[1]);  const Value t54614 = listOf(c[0]); Value x_30392 = element(t54614, 0.0); Value y_30393 = element(t54614, 1.0); 
return listed({Value(Jmin(num(x_30392), (a2_30386 + b_30387))), y_30393});
}
// function 112462
Value w3368(const Call& c) { (void)c;     Value v_30476 = c[0]; 
return Value(((num(v_30476) * 0.6) + 70.0));
}
// lift2 117176
Value f3442(Value K2_31020, double X_31021, Value z_31022, Value g_31023, double h4_31024, Value r4_31025) { Globals& G = *now_; 
if (truthy(get(K2_31020, NM(1728), SITE(35047)))) {
return undefined;
}
double u_31026 = ({ double t56165 = ({ Value t56164 = get(K2_31020, NM(507), SITE(35048)); (num(t56164) * (0.05 + (0.04 * num(r4_31025)))); }); (t56165 + (num(r4_31025) * 9.0)); }); double q2_31027 = Jmod((Jmod(u_31026, 2.0) + 2.0), 2.0); double y_31028 = (h4_31024 * num(({ const Value t56166[] = {Value(((q2_31027 < 1.0) ? q2_31027 : (2.0 - q2_31027))), Value(0.12), Value(0.88)}; call(G.ease_267, undefined, t56166, uint32_t(3)); }))); double m3_31029 = ({ Value t56167 = get(K2_31020, NM(116), SITE(35049)); (num(t56167) / num(add(z_31022, get(K2_31020, NM(517), SITE(35050))))); }); Value x_31030 = ({ const Value t56168 = K2_31020; ({ const Value t56169[] = {Value(X_31021), z_31022}; invoke(t56168, NM(523), SITE(35051), t56169, uint32_t(2)); }); }); Value Y_31031 = ({ const Value t56170 = K2_31020; ({ const Value t56171[] = {add(g_31023, Value(y_31028)), z_31022}; invoke(t56170, NM(524), SITE(35052), t56171, uint32_t(2)); }); }); double e_31032 = Jmax(1.6, (2.4 * m3_31029));
(void)({ Value t56175 = get(K2_31020, NM(186), SITE(35054)); ({ const Value t56174 = ({ const Value t56172 = K2_31020; ({ const Value t56173[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.95)}; invoke(t56172, NM(479), SITE(35053), t56173, uint32_t(2)); }); }); set(t56175, NM(27), t56174, SITE(35055)); t56174; }); });
(void)({ const Value t56176 = get(K2_31020, NM(186), SITE(35056)); ({ const Value t56177[] = {Value((num(x_31030) - (e_31032 / 2.0))), Value((num(Y_31031) - e_31032)), Value(e_31032), Value(e_31032)}; invoke(t56176, NM(46), SITE(35057), t56177, uint32_t(4)); }); });
(void)({ const Value t56178[] = {K2_31020, x_31030, Value((num(Y_31031) - (e_31032 / 2.0))), Value((3.2 * e_31032)), G.WARM21_3648, Value(0.45)}; call(G.glow3_3199, undefined, t56178, uint32_t(6)); });
return undefined;
}
// function 117488
Value w3473(const Call& c) { (void)c;     Value v_31296 = c[0]; 
return Value((num(v_31296) * 0.55));
}
// function 118006
Value w3542(const Call& c) { Globals& G = *now_; (void)c;   const double z_31609 = num(c.fn->held_()[0]); const double d_31610 = num(c.fn->held_()[1]);  Value k_31617 = c[0]; Value q2_31618 = c[1]; 
return f3541(k_31617, ({ Obj* t57699 = object(2); copyInto(t57699, q2_31618); t57699->put(NM(516), Value(G.LUCKY_3737)); Value{t57699}; }), z_31609, d_31610, 0.0, 1000000000.0);
}
// t 118293
Value f3566(Value q2_31801, Value K2_31785) { 
return ({ const Value t58127 = K2_31785; ({ const Value t58128[] = {({ const Value t58129 = K2_31785; ({ const Value t58130[] = {({ const Value t58131 = get(K2_31785, NM(207), SITE(36201)); ({ const Value t58132[] = {q2_31801}; invoke(t58131, NM(193), SITE(36202), t58132, uint32_t(1)); }); }), get(get(K2_31785, NM(207), SITE(36203)), NM(104), SITE(36204)), Value(0.1)}; invoke(t58129, NM(480), SITE(36205), t58130, uint32_t(3)); }); })}; invoke(t58127, NM(479), SITE(36206), t58128, uint32_t(1)); }); });
}
// r4 120929
Value f3720(double q2_32980, Value sd_32949, Value n3_32922, Box* i_32971) { Globals& G = *now_; 
return ({ const Value t60764[] = {sd_32949, add(add(Value(3060.0), n3_32922), Value((q2_32980 * 50.0))), i_32971->v}; call(G.hash_268, undefined, t60764, uint32_t(3)); });
}
// Hs 121149
double f3740(double u_33132, Value R6_33120, Value h4_33126) { 
return (((num(R6_33120) * num(h4_33126)) * 1.0) * std::sqrt(Jmax(0.0, (1.0 - (u_33132 * u_33132)))));
}
// function 122753
Value w3783(const Call& c) { (void)c;     Value q2_33452 = c[0]; 
return ({ const Value t61650 = get(q2_33452, NM(1679), SITE(38414)); truthy(t61650) ? t61650 : Value(0.0); });
}
// function 123430
Value w3843(const Call& c) { (void)c;   const Value a2_33915 = c.fn->held_()[0]; const double h4_33917 = num(c.fn->held_()[1]);  Value __33941 = c[0]; Value e_33942 = c[1]; Value l_33943 = c[2]; 
return listed({({ Value t62782 = add(a2_33915, Value(0.2)); add(t62782, Value((num(e_33942) * 0.7))); }), Value((h4_33917 - 1.08))});
}
// function 123545
Value w3853(const Call& c) { (void)c;   const Value a2_33976 = c.fn->held_()[0]; const Value w_33977 = c.fn->held_()[1]; const double top3_33988 = num(c.fn->held_()[2]);  Value v_34029 = c[0]; 
return listed({listed({add(a2_33976, Value((num(w_33977) * num(v_34029)))), Value(top3_33988)}), listed({add(a2_33976, Value((num(w_33977) * num(v_34029)))), Value((top3_33988 + 1.3))})});
}
// function 123739
Value w3876(const Call& c) { (void)c;     Value v_34149 = c[0]; 
return Value((num(v_34149) * 0.82));
}
// bed2 124082
Value f3913(Value K2_34404, Value o_34405) { Globals& G = *now_; 
const Value t63933 = K2_34404; needObject(t63933); Value c2_34406 = get(t63933, NM(186), SITE(39526)); Value L5_34407 = get(t63933, NM(207), SITE(39527)); Value css12_34408 = get(t63933, NM(479), SITE(39528)); Value PX_34409 = get(t63933, NM(523), SITE(39529)); Value PY_34410 = get(t63933, NM(524), SITE(39530)); Value world_34411 = get(t63933, NM(515), SITE(39531)); const Value t63934 = o_34405; needObject(t63934); Value X0_34412 = get(t63934, NM(613), SITE(39532)); Value M7_34413 = get(t63934, NM(1424), SITE(39533)); Value dX_34414 = get(t63934, NM(1422), SITE(39534)); Value a2_34415 = X0_34412; Value b_34416 = add(X0_34412, Value((num(M7_34413) * num(dX_34414)))); Value d_34417 = ({ const Value t63935[] = {K2_34404}; call(G.dayOf2_3916, undefined, t63935, uint32_t(1)); }); double pink_34418 = ({ Value t63938 = ({ const Value t63936[] = {d_34417, Value(104.0), Value(114.0)}; call(G.ease_267, undefined, t63936, uint32_t(3)); }); (num(t63938) * (1.0 - num(({ const Value t63937[] = {d_34417, Value(134.0), Value(146.0)}; call(G.ease_267, undefined, t63937, uint32_t(3)); })))); }); Value leaf4_34419 = ({ const Value t63939 = K2_34404; ({ const Value t63940[] = {({ const Value t63941 = K2_34404; ({ const Value t63942[] = {({ const Value t63943 = L5_34407; ({ const Value t63944[] = {listed({Value(78.0), Value(94.0), Value(59.0)})}; invoke(t63943, NM(193), SITE(39535), t63944, uint32_t(1)); }); }), Value(0.9)}; invoke(t63941, NM(512), SITE(39536), t63942, uint32_t(2)); }); }), get(L5_34407, NM(104), SITE(39537)), Value(0.1)}; invoke(t63939, NM(480), SITE(39538), t63940, uint32_t(3)); }); }); Value stone3_34420 = ({ const Value t63945 = K2_34404; ({ const Value t63946[] = {({ const Value t63947 = K2_34404; ({ const Value t63948[] = {({ const Value t63949 = L5_34407; ({ const Value t63950[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; invoke(t63949, NM(193), SITE(39539), t63950, uint32_t(1)); }); }), Value(0.5)}; invoke(t63947, NM(512), SITE(39540), t63948, uint32_t(2)); }); }), get(L5_34407, NM(104), SITE(39541)), Value(0.14)}; invoke(t63945, NM(480), SITE(39542), t63946, uint32_t(3)); }); }); double al_34421 = (1.0 - num(({ const Value t63951[] = {get(K2_34404, NM(618), SITE(39543)), Value(1.2), Value(2.6)}; call(G.ease_267, undefined, t63951, uint32_t(3)); })));

{ double i_34426 = (std::floor((num(a2_34415) / num(get(G.TUB2_4019, NM(359), SITE(39544))))) - 1.0);
for (; less(Value(({ double t63953 = i_34426; (t63953 * num(get(G.TUB2_4019, NM(359), SITE(39545)))); })), b_34416, 0); (i_34426 = (i_34426 + 1.0))) {
{
double p_34427 = ({ double t63956 = ({ double t63955 = i_34426; (t63955 + (0.5 * num(({ const Value t63954[] = {get(world_34411, NM(516), SITE(39546)), Value(4745.0), Value(i_34426)}; call(G.hash_268, undefined, t63954, uint32_t(3)); })))); }); (t63956 * num(get(G.TUB2_4019, NM(359), SITE(39547)))); }); Value q2_34428 = add(Value(p_34427), get(G.TUB2_4019, NM(282), SITE(39548)));
if (((less(q2_34428, Value((num(a2_34415) - 6.0)), 0) || (Jmod(p_34427, 70.0) > 52.0)) || !truthy(f3914(p_34427, q2_34428, K2_34404)))) {
continue;
}
const Value t63957 = G.TUB2_4019; needObject(t63957); Value z0_34432 = get(t63957, NM(553), SITE(39549)); Value z1_34433 = get(t63957, NM(554), SITE(39550)); Value h4_34434 = get(t63957, NM(140), SITE(39551));
if (({ Value t63958 = element(f3917(Value(p_34427), z0_34432, h4_34434, PX_34409, PY_34410, world_34411), 1.0); less(t63958, get(K2_34404, NM(521), SITE(39552)), 1); })) {
continue;
}
(void)({ Value t63960 = listed({f3917(Value(p_34427), z0_34432, h4_34434, PX_34409, PY_34410, world_34411), f3917(q2_34428, z0_34432, h4_34434, PX_34409, PY_34410, world_34411), f3917(q2_34428, z1_34433, h4_34434, PX_34409, PY_34410, world_34411), f3917(Value(p_34427), z1_34433, h4_34434, PX_34409, PY_34410, world_34411)}); f3918(t63960, ({ const Value t63959[] = {stone3_34420}; call(css12_34408, undefined, t63959, uint32_t(1)); }), c2_34406); });
(void)({ Value t63964 = listed({f3917(Value(p_34427), z1_34433, h4_34434, PX_34409, PY_34410, world_34411), f3917(q2_34428, z1_34433, h4_34434, PX_34409, PY_34410, world_34411), f3917(q2_34428, z1_34433, Value(0.0), PX_34409, PY_34410, world_34411), f3917(Value(p_34427), z1_34433, Value(0.0), PX_34409, PY_34410, world_34411)}); f3918(t63964, ({ const Value t63961[] = {({ const Value t63962 = K2_34404; ({ const Value t63963[] = {stone3_34420, G.BLACK21_3911, Value(0.2)}; invoke(t63962, NM(480), SITE(39553), t63963, uint32_t(3)); }); })}; call(css12_34408, undefined, t63961, uint32_t(1)); }), c2_34406); });
(void)({ Value t63970 = listed({f3917(Value((p_34427 + 0.3)), Value((num(z0_34432) - 0.3)), h4_34434, PX_34409, PY_34410, world_34411), ({ double t63965 = (num(q2_34428) - 0.3); f3917(Value(t63965), Value((num(z0_34432) - 0.3)), h4_34434, PX_34409, PY_34410, world_34411); }), ({ double t63966 = (num(q2_34428) - 0.3); f3917(Value(t63966), add(z1_34433, Value(0.3)), h4_34434, PX_34409, PY_34410, world_34411); }), f3917(Value((p_34427 + 0.3)), add(z1_34433, Value(0.3)), h4_34434, PX_34409, PY_34410, world_34411)}); f3918(t63970, ({ const Value t63967[] = {({ const Value t63968 = K2_34404; ({ const Value t63969[] = {leaf4_34419, G.BLACK21_3911, Value(0.22)}; invoke(t63968, NM(480), SITE(39554), t63969, uint32_t(3)); }); })}; call(css12_34408, undefined, t63967, uint32_t(1)); }), c2_34406); });
for (Walk t63971(listed({Value(22.0), Value(21.0), Value(20.2)})); t63971.next();) { Value zz_34443 = t63971.now();
{
double m3_34444 = ({ Value t63972 = get(K2_34404, NM(116), SITE(39555)); (num(t63972) / num(add(zz_34443, get(K2_34404, NM(517), SITE(39556))))); });
for (Walk t63973(listed({Value(0.0), Value(1.0)})); t63973.next();) { Value two11_34445 = t63973.now();
{
(void)({ const Value t63974 = c2_34406; invoke(t63974, NM(119), SITE(39557), nullptr, uint32_t(0)); });
{ double e_34446 = 0.0;
for (; (e_34446 < 9.0); (e_34446 = (e_34446 + 1.0))) {
{
Value r4_34447 = ({ const Value t63976[] = {get(world_34411, NM(516), SITE(39558)), Value(double(i32((4780.0 + (num(zz_34443) * 5.0))) | i32(0.0))), Value(({ double t63977 = (i_34426 * 9.0); (t63977 + e_34446); }))}; call(G.hash_268, undefined, t63976, uint32_t(3)); });
if (!equal(Value(double(less(r4_34447, Value(0.5), 0))), two11_34445)) {
continue;
}
double X_34448 = ((p_34427 + 0.8) + (({ double t63978 = e_34446; (t63978 * (num(get(G.TUB2_4019, NM(282), SITE(39559))) - 1.6)); }) / 8.0)); const Value t63979 = listOf(f3917(Value(X_34448), zz_34443, Value((num(h4_34434) - 0.05)), PX_34409, PY_34410, world_34411)); Value x_34449 = element(t63979, 0.0); Value y_34450 = element(t63979, 1.0); double w_34451 = ((0.62 + (0.1 * num(r4_34447))) * m3_34444); double H7_34452 = ((0.5 + (0.14 * num(r4_34447))) * m3_34444);
(void)({ const Value t63980 = c2_34406; ({ const Value t63981[] = {Value((num(x_34449) - w_34451)), y_34450}; invoke(t63980, NM(326), SITE(39560), t63981, uint32_t(2)); }); });
(void)({ const Value t63982 = c2_34406; ({ const Value t63983[] = {Value((num(x_34449) - (w_34451 * 1.02))), Value((num(y_34450) - (H7_34452 * 0.9))), Value((num(x_34449) - (w_34451 * 0.5))), Value((num(y_34450) - (H7_34452 * 1.05))), add(x_34449, Value((w_34451 * 0.1))), Value((num(y_34450) - H7_34452))}; invoke(t63982, NM(338), SITE(39561), t63983, uint32_t(6)); }); });
(void)({ const Value t63984 = c2_34406; ({ const Value t63985[] = {add(x_34449, Value((w_34451 * 0.7))), Value((num(y_34450) - (H7_34452 * 0.98))), add(x_34449, Value((w_34451 * 1.04))), Value((num(y_34450) - (H7_34452 * 0.6))), add(x_34449, Value(w_34451)), y_34450}; invoke(t63984, NM(338), SITE(39562), t63985, uint32_t(6)); }); });
(void)({ const Value t63986 = c2_34406; invoke(t63986, NM(277), SITE(39563), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t63990 = ({ const Value t63987[] = {(truthy(two11_34445) ? ({ const Value t63988 = K2_34404; ({ const Value t63989[] = {leaf4_34419, listed({Value(152.0), Value(168.0), Value(108.0)}), Value((0.16 * num(get(L5_34407, NM(502), SITE(39564)))))}; invoke(t63988, NM(480), SITE(39565), t63989, uint32_t(3)); }); }) : leaf4_34419), Value(((al_34421 < 0.02) ? 0.8 : (0.8 + (0.2 * al_34421))))}; call(css12_34408, undefined, t63987, uint32_t(2)); }); set(c2_34406, NM(27), t63990, SITE(39566)); t63990; });
(void)({ const Value t63991 = c2_34406; invoke(t63991, NM(204), SITE(39567), nullptr, uint32_t(0)); });
}
}
if ((pink_34418 > 0.05)) {
{
(void)({ const Value t63992 = c2_34406; invoke(t63992, NM(119), SITE(39568), nullptr, uint32_t(0)); });
{ double e_34453 = 0.0;
for (; (e_34453 < 26.0); (e_34453 = (e_34453 + 1.0))) {
{
if (less(({ const Value t63994[] = {get(world_34411, NM(516), SITE(39569)), Value((4750.0 + e_34453)), Value(i_34426)}; call(G.hash_268, undefined, t63994, uint32_t(3)); }), Value((0.8 * pink_34418)), 1)) {
continue;
}
const Value t64000 = listOf(({ double t63999 = ((p_34427 + 0.5) + ({ double t63997 = (num(get(G.TUB2_4019, NM(282), SITE(39570))) - 1.0); (t63997 * num(({ const Value t63995[] = {get(world_34411, NM(516), SITE(39571)), Value((4760.0 + e_34453)), Value(double(i32(({ double t63996 = i_34426; (t63996 + (num(zz_34443) * 7.0)); })) | i32(0.0)))}; call(G.hash_268, undefined, t63995, uint32_t(3)); }))); })); f3917(Value(t63999), zz_34443, add(h4_34434, Value((0.4 * num(({ const Value t63998[] = {get(world_34411, NM(516), SITE(39572)), Value((4770.0 + e_34453)), Value(i_34426)}; call(G.hash_268, undefined, t63998, uint32_t(3)); }))))), PX_34409, PY_34410, world_34411); })); Value x_34454 = element(t64000, 0.0); Value y_34455 = element(t64000, 1.0); double R6_34456 = Jmax(1.1, (0.07 * m3_34444));
(void)({ const Value t64001 = c2_34406; ({ const Value t64002[] = {Value(({ double t64003 = (num(x_34454) - R6_34456); (t64003 - ((num(get(K2_34404, NM(618), SITE(39573))) * m3_34444) * 0.3)); })), Value((num(y_34455) - R6_34456)), Value(((2.0 * R6_34456) + ((num(get(K2_34404, NM(618), SITE(39574))) * m3_34444) * 0.6))), Value((2.0 * R6_34456))}; invoke(t64001, NM(120), SITE(39575), t64002, uint32_t(4)); }); });
}
} }
(void)({ const Value t64009 = ({ const Value t64004[] = {({ const Value t64005 = K2_34404; ({ const Value t64006[] = {({ const Value t64007 = L5_34407; ({ const Value t64008[] = {listed({Value(222.0), Value(92.0), Value(146.0)})}; invoke(t64007, NM(193), SITE(39576), t64008, uint32_t(1)); }); }), get(L5_34407, NM(104), SITE(39577)), Value(0.1)}; invoke(t64005, NM(480), SITE(39578), t64006, uint32_t(3)); }); }), Value((0.9 / num(add(Value(1.0), get(K2_34404, NM(618), SITE(39579))))))}; call(css12_34408, undefined, t64004, uint32_t(2)); }); set(c2_34406, NM(27), t64009, SITE(39580)); t64009; });
(void)({ const Value t64010 = c2_34406; invoke(t64010, NM(204), SITE(39581), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// function 124352
Value w3945(const Call& c) { (void)c;   const double x_34574 = num(c.fn->held_()[0]); const double w_34575 = num(c.fn->held_()[1]); const double y_34583 = num(c.fn->held_()[2]);  Value __34588 = c[0]; Value e_34589 = c[1]; 
return listed({listed({Value(((x_34574 - (w_34575 * 0.43)) + ((num(e_34589) * w_34575) * 0.172))), Value(y_34583)}), listed({Value(((x_34574 - (w_34575 * 0.43)) + ((num(e_34589) * w_34575) * 0.172))), Value((y_34583 + (w_34575 * 0.13)))})});
}
// function 124763
Value w3973(const Call& c) { (void)c;     Value y_34809 = c[0]; 
return listed({listed({Value((-3.6)), Value((num(y_34809) * 0.5))}), listed({Value((-0.2)), Value(((num(y_34809) * 0.5) + 0.2))})});
}
// e 129751
Value f4099(double k_35914, Value side8_35910) { 
return Value(function(w4100, "", 1, {side8_35910, Value(k_35914)}, 2));
}
// stream4 129821
Value f4108(Value sc_35997, Value L5_35998, Value out10_35999, Value col_36000, Value bank7_36001) { Globals& G = *now_; 
Value w_36002 = get(sc_35997, NM(4), SITE(41377));
for (Walk t67524(({ const Value t67525 = w_36002; ({ const Value t67526[] = {Value((num(get(out10_35999, NM(103), SITE(41378))) - 700.0)), add(({ Value t67527 = get(out10_35999, NM(103), SITE(41379)); add(t67527, get(out10_35999, NM(85), SITE(41380))); }), Value(700.0)), TX(592)}; invoke(t67525, NM(100), SITE(41381), t67526, uint32_t(3)); }); })); t67524.next();) { Value b_36003 = t67524.now();
{
if (truthy(({ const Value t67529 = ({ const bool t67528 = less(get(b_36003, NM(693), SITE(41382)), Value(15.0), 0); t67528 ? Value(t67528) : get(b_36003, NM(137), SITE(41383)); }); truthy(t67529) ? t67529 : get(get(w_36002, NM(104), SITE(41384)), NM(1079), SITE(41385)); }))) {
continue;
}
bool dry6_36004 = (equal(get(get(w_36002, NM(104), SITE(41386)), NM(80), SITE(41387)), TX(487)) || equal(get(get(w_36002, NM(104), SITE(41388)), NM(80), SITE(41389)), TX(48))); bool alp2_36005 = equal(get(get(w_36002, NM(104), SITE(41390)), NM(80), SITE(41391)), TX(56)); Value bed3_36006 = (alp2_36005 ? ({ const Value t67530 = sc_35997; ({ const Value t67531[] = {listed({Value(158.0), Value(196.0), Value(150.0)}), Value(0.5)}; invoke(t67530, NM(512), SITE(41392), t67531, uint32_t(2)); }); }) : (dry6_36004 ? ({ const Value t67534 = ({ const Value t67532[] = {Value((num(({ Value t67533 = get(b_36003, NM(103), SITE(41393)); add(t67533, get(b_36003, NM(101), SITE(41394))); })) / 2.0))}; call(bank7_36001, undefined, t67532, uint32_t(1)); }); ({ const Value t67535[] = {Value(function(w4109, "", 2, {}, 2))}; invoke(t67534, NM(16), SITE(41395), t67535, uint32_t(1)); }); }) : col_36000)); double c0_36007 = (num(({ Value t67536 = get(b_36003, NM(103), SITE(41396)); add(t67536, get(b_36003, NM(101), SITE(41397))); })) / 2.0); Value bend4_36008 = ({ const Value t67537[] = {b_36003}; call(G.winds_4213, undefined, t67537, uint32_t(1)); });
Value Z7_36011 = listed({Value(38.0)});
while (less(element(Z7_36011, (num(lengthOf(Z7_36011, SITE(41398))) - 1.0)), Value(900.0), 0)) {
(void)({ const Value t67538 = Z7_36011; ({ const Value t67539[] = {Value((num(element(Z7_36011, (num(lengthOf(Z7_36011, SITE(41399))) - 1.0))) * 1.09))}; invoke(t67538, NM(2), SITE(41400), t67539, uint32_t(1)); }); });
}
for (Walk t67540(listed({Value((-1.0)), Value(1.0)})); t67540.next();) { Value side8_36023 = t67540.now();
{
Box* last4_36024 = box(null);
{ Box* i_36025 = box(Value(0.0));
for (bool t67541 = false;; t67541 = true) { if (t67541) { i_36025 = box(i_36025->v); (i_36025->v = Value((num(i_36025->v) + 1.0)));
 } if (!({ Value t67542 = i_36025->v; less(t67542, lengthOf(Z7_36011, SITE(41401)), 0); })) break;
{
Value z_36026 = element(Z7_36011, i_36025->v); Value X_36027 = f4110(z_36026, side8_36023, c0_36007, sc_35997, b_36003, bend4_36008);
if (({ Value t67545 = ({ const Value t67543 = get(sc_35997, NM(104), SITE(41402)); ({ const Value t67544[] = {X_36027, z_36026, side8_36023}; invoke(t67543, NM(531), SITE(41403), t67544, uint32_t(3)); }); }); less(t67545, Value((num(get(b_36003, NM(693), SITE(41404))) * 0.45)), 0); })) {
break;
}
if (({ double t67547 = std::fabs(({ double t67546 = (num(X_36027) - num(get(out10_35999, NM(103), SITE(41405)))); (t67546 - (num(get(out10_35999, NM(85), SITE(41406))) / 2.0)); })); (t67547 > ((num(get(out10_35999, NM(85), SITE(41407))) / 2.0) + 60.0)); })) {
{
(void)(last4_36024->v = null);
continue;
}
}
double wild3_36028 = (alp2_36005 ? 2.1 : 1.5); double bar4_36029 = (alp2_36005 ? 17.0 : 4.6); double wl_36030 = (3.8 + (wild3_36028 * num(({ const Value t67548[] = {Value(double(i32(num(get(b_36003, NM(103), SITE(41408)))) | i32(0.0))), Value(1741.0), Value((num(i_36025->v) / 2.3))}; call(G.noise_269, undefined, t67548, uint32_t(3)); })))); double wr_36031 = (3.8 + (wild3_36028 * num(({ const Value t67549[] = {Value(double(i32(num(get(b_36003, NM(103), SITE(41409)))) | i32(0.0))), Value(1742.0), Value((num(i_36025->v) / 2.7))}; call(G.noise_269, undefined, t67549, uint32_t(3)); })))); Value q2_36032 = ({ const Value t67552 = listed({Value(((-wl_36030) - (bar4_36029 * (1.0 + (0.45 * num(({ const Value t67550[] = {Value(double(i32(num(get(b_36003, NM(103), SITE(41410)))) | i32(0.0))), Value(1743.0), Value((num(i_36025->v) / 1.7))}; call(G.noise_269, undefined, t67550, uint32_t(3)); }))))))), Value((-wl_36030)), Value(wr_36031), Value((wr_36031 + (bar4_36029 * (1.0 + (0.45 * num(({ const Value t67551[] = {Value(double(i32(num(get(b_36003, NM(103), SITE(41411)))) | i32(0.0))), Value(1744.0), Value((num(i_36025->v) / 1.9))}; call(G.noise_269, undefined, t67551, uint32_t(3)); })))))))}); ({ const Value t67553[] = {Value(function(w4112, "", 1, {X_36027, z_36026, side8_36023, sc_35997, out10_35999}, 2))}; invoke(t67552, NM(16), SITE(41412), t67553, uint32_t(1)); }); });
for (Walk t67554(listed({listed({Value(0.0), Value(1.0), Value(wl_36030)}), listed({Value(3.0), Value(2.0), Value(wr_36031)})})); t67554.next();) { const Value t67555 = listOf(t67554.now()); Value a2_36040 = element(t67555, 0.0); Value b__36041 = element(t67555, 1.0); Value w0_36042 = element(t67555, 2.0);
{
double e_36043 = bar4_36029;
while (((e_36043 > 1.2) && (std::fabs(({ Value t67556 = get(element(q2_36032, a2_36040), NM(140), SITE(41413)); (num(t67556) - num(get(element(q2_36032, b__36041), NM(140), SITE(41414)))); })) > 2.2))) {
{
(void)(e_36043 = (e_36043 * 0.5));
(void)({ const Value t67558 = f4111(add(X_36027, Value(({ double t67557 = (truthy(a2_36040) ? 1.0 : (-1.0)); (t67557 * num(add(w0_36042, Value(e_36043)))); }))), z_36026, side8_36023, sc_35997, out10_35999); put(q2_36032, a2_36040, t67558); t67558; });
}
}
}
}
Value n3_36033 = (({ Value t67561 = add(i_36025->v, Value(1.0)); less(t67561, lengthOf(Z7_36011, SITE(41416)), 0); }) ? ({ const Value t67559 = listed({Value((-4.0)), Value(4.0)}); ({ const Value t67560[] = {Value(function(w4113, "", 1, {z_36026, Z7_36011, Value(reinterpret_cast<uint64_t>(i_36025), 0), side8_36023, Value(c0_36007), sc_35997, b_36003, bend4_36008, out10_35999}, 2))}; invoke(t67559, NM(16), SITE(41415), t67560, uint32_t(1)); }); }) : Value(array()));
if (!equal(({ const Value t67562 = sc_35997; ({ const Value t67563[] = {X_36027, z_36026, get(element(q2_36032, 1.0), NM(140), SITE(41417))}; invoke(t67562, NM(777), SITE(41418), t67563, uint32_t(3)); }); }), null)) {
{
(void)(last4_36024->v = null);
continue;
}
}
Value g_36034 = ({ const Value t67564[] = {X_36027}; call(bank7_36001, undefined, t67564, uint32_t(1)); });
double y_36036 = (({ Value t67575 = ({ const Value t67565 = global(NM(14), SITE(41419)); ({ Arr* t67566 = array(2); spread(t67566, ({ const Value t67567 = q2_36032; ({ const Value t67568[] = {Value(function(w4115, "", 1, {}, 2))}; invoke(t67567, NM(16), SITE(41420), t67568, uint32_t(1)); }); })); spread(t67566, ({ const Value t67569 = n3_36033; ({ const Value t67570[] = {Value(function(w4116, "", 1, {}, 2))}; invoke(t67569, NM(16), SITE(41421), t67570, uint32_t(1)); }); })); const Value t67566r = invoke(t67565, NM(130), SITE(41422), t67566->a, uint32_t(t67566->n)); keep(t67566); t67566r; }); }); Jmin(num(t67575), num(add(({ const Value t67571 = global(NM(14), SITE(41423)); ({ Arr* t67572 = array(1); spread(t67572, ({ const Value t67573 = q2_36032; ({ const Value t67574[] = {Value(function(w4117, "", 1, {}, 2))}; invoke(t67573, NM(16), SITE(41424), t67574, uint32_t(1)); }); })); const Value t67572r = invoke(t67571, NM(134), SITE(41425), t67572->a, uint32_t(t67572->n)); keep(t67572); t67572r; }); }), Value(3.0)))); }) + 0.2); Value now5_36038 = made(SHAPE(661), {X_36027, Value(y_36036), f4118(element(q2_36032, 1.0), y_36036, out10_35999), f4118(element(q2_36032, 2.0), y_36036, out10_35999), ({ Value t67576 = element(q2_36032, 0.0); f4118(t67576, (num(get(element(q2_36032, 0.0), NM(140), SITE(41426))) - 0.6), out10_35999); }), ({ Value t67577 = element(q2_36032, 3.0); f4118(t67577, (num(get(element(q2_36032, 3.0), NM(140), SITE(41427))) - 0.6), out10_35999); }), z_36026, q2_36032, f4114(element(q2_36032, 0.0), sc_35997, X_36027, z_36026, side8_36023), f4114(element(q2_36032, 3.0), sc_35997, X_36027, z_36026, side8_36023)});
if (truthy(({ const Value t67580 = ({ const Value t67578 = last4_36024->v; !truthy(t67578) ? t67578 : Value(less(X_36027, get(out10_35999, NM(103), SITE(41428)), 3)); }); !truthy(t67580) ? t67580 : Value(less(X_36027, ({ Value t67579 = get(out10_35999, NM(103), SITE(41429)); add(t67579, get(out10_35999, NM(85), SITE(41430))); }), 0)); }))) {
{

(void)({ const Value t67581 = L5_35998; ({ const Value t67582[] = {get(last4_36024->v, NM(117), SITE(41431)), get(last4_36024->v, NM(61), SITE(41432)), get(now5_36038, NM(61), SITE(41433)), get(now5_36038, NM(117), SITE(41434)), bed3_36006, Value((dry6_36004 ? 0.0 : 1.0)), f4119(0.0, X_36027, z_36026), f4119(8.0, X_36027, z_36026), listed({Value((Jmod(num(X_36027), 4000.0) + 8.0)), add(z_36026, Value(9.0))}), listed({Value(Jmod(num(X_36027), 4000.0)), add(z_36026, Value(9.0))})}; invoke(t67581, NM(767), SITE(41435), t67582, uint32_t(10)); }); });
Value m3_36053 = (dry6_36004 ? bed3_36006 : g_36034);
(void)f4121(TX(275), TX(2564), last4_36024, now5_36038, L5_35998, m3_36053);
(void)f4121(TX(246), TX(2565), last4_36024, now5_36038, L5_35998, m3_36053);
}
}
(void)(last4_36024->v = now5_36038);
}
} }
}
}
}
}
return undefined;
}
// function 130055
Value w4140(const Call& c) { (void)c;     Value l_36227 = c[0]; 
return ({ const Value t68035 = l_36227; ({ const Value t68036[] = {Value(function(w4141, "", 1, {}, 2))}; invoke(t68035, NM(16), SITE(41769), t68036, uint32_t(1)); }); });
}
// function 130116
Value w4152(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36278 = c.fn->held_()[0];  Value e_36295 = c[0]; 
return ({ const Value t68191 = get(e_36295, NM(1204), SITE(41935)); Value t68190 = get(t68191, NM(806), SITE(41933)); if (t68190.none()) { t68190 = ({ const Value t68192[] = {({ const Value t68193 = sc_36278; ({ const Value t68194[] = {({ const Value t68195[] = {get(get(e_36295, NM(1204), SITE(41936)), NM(186), SITE(41937)), get(get(e_36295, NM(1204), SITE(41938)), NM(566), SITE(41939)), Value(0.42)}; call(G.mixc7_4214, undefined, t68195, uint32_t(3)); }), Value(0.9)}; invoke(t68193, NM(512), SITE(41940), t68194, uint32_t(2)); }); }), get(get(e_36295, NM(1204), SITE(41941)), NM(259), SITE(41942))}; call(G.dim6_4215, undefined, t68192, uint32_t(2)); }); set(t68191, NM(806), t68190, SITE(41934)); } t68190; });
}
// function 130199
Value w4183(const Call& c) { (void)c;     Value e_36356 = c[0]; 
return Value(Jmax(0.004, num(get(get(e_36356, NM(1204), SITE(42046)), NM(61), SITE(42047)))));
}
// function 130515
Value w4234(const Call& c) { (void)c;   const Value r4_36700 = c.fn->held_()[0]; Box* m3_36762 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_36681 = c.fn->held_()[2]; Box* i_36699 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_36695 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side8_36697 = c.fn->held_()[5];  Value e_36764 = c[0]; 
return f4232(add(e_36764, Value((40.0 * num(m3_36762->v)))), sd_36681, i_36699, j_36695, side8_36697);
}
// function 130979
Value w4329(const Call& c) { (void)c;   const Value D11_37444 = c.fn->held_()[0]; const double wide4_37445 = num(c.fn->held_()[1]); const double X_37442 = num(c.fn->held_()[2]);  Value q2_37465 = c[0]; 
return Value(((equal(get(q2_37465, NM(83), SITE(43315)), TX(587)) && ({ Value t70074 = get(q2_37465, NM(522), SITE(43316)); less(t70074, add(add(D11_37444, Value(wide4_37445)), Value(60.0)), 0); })) && (std::fabs((num(get(q2_37465, NM(103), SITE(43317))) - X_37442)) < (wide4_37445 + 40.0))));
}
// roof5 131476
bool f4354(Value T6_37655, Value sc_37656, Value L5_37657, Value i_37658, Value out10_37659, Value acc_37660) { Globals& G = *now_; 
Value k_37661 = ({ const Value t70298[] = {get(get(get(sc_37656, NM(4), SITE(43442)), NM(104), SITE(43443)), NM(80), SITE(43444)), i_37658}; call(G.kindOf2_1242, undefined, t70298, uint32_t(2)); }); Value S44_37662 = element(G.SLABS_1177, k_37661); Value f3_37663 = (truthy(S44_37662) ? Value(function(w4355, "", 0, {T6_37655, sc_37656, L5_37657, i_37658, S44_37662}, 2)) : element(G.BUILD2_4309, k_37661));
(void)({ Value t70300; t70300 = ({ const Value t70301 = G.BESIDE3_4312; const Value t70302 = element(t70301, k_37661); if (t70302.none()) goto L70299; ({ const Value t70303[] = {T6_37655, sc_37656, L5_37657, i_37658}; call(t70302, t70301, t70303, uint32_t(4)); }); }); L70299: t70300; });
if (equal(k_37661, TX(176))) {
{ Value s2_37667 = add(get(i_37658, NM(103), SITE(43445)), Value(17.0));
for (; ({ Value t70305 = s2_37667; less(t70305, add(get(i_37658, NM(103), SITE(43446)), Value(80.0)), 0); }); (void)(s2_37667 = add(s2_37667, Value(7.875)))) {
{ double o_37668 = 28.5;
for (; (o_37668 < 50.0); (void)(o_37668 = (o_37668 + 5.5))) {
{

(void)({ const Value t70307 = L5_37657; ({ const Value t70308[] = {({ Value t70309 = s2_37667; f4356(t70309, o_37668, T6_37655); }), ({ Value t70310 = s2_37667; f4356(t70310, (o_37668 + 5.5), T6_37655); }), ({ Value t70311 = add(s2_37667, Value(7.875)); f4356(t70311, (o_37668 + 5.5), T6_37655); }), ({ Value t70312 = add(s2_37667, Value(7.875)); f4356(t70312, o_37668, T6_37655); }), ({ const Value t70313 = sc_37656; ({ const Value t70314[] = {listed({Value(104.0), Value(106.0), Value(108.0)})}; invoke(t70313, NM(512), SITE(43447), t70314, uint32_t(1)); }); }), Value(3.0)}; invoke(t70307, NM(767), SITE(43448), t70308, uint32_t(6)); }); });
}
} }
} }
}
if (!truthy(f3_37663)) {
return false;
}
Value y_37664 = ({ const Value t70315[] = {T6_37655, sc_37656, L5_37657, i_37658, acc_37660}; call(f3_37663, undefined, t70315, uint32_t(5)); }); const Value t70316 = T6_37655; needObject(t70316); Value a2_37665 = get(t70316, NM(60), SITE(43449)); Value m3_37666 = get(i_37658, NM(103), SITE(43450));
for (Walk t70317((truthy(S44_37662) ? listed({add(get(S44_37662, NM(60), SITE(43451)), Value(2.0)), Value((num(get(S44_37662, NM(129), SITE(43452))) - 2.0))}) : (equal(k_37661, TX(534)) ? listed({Value((-4.0)), Value(4.0)}) : (equal(k_37661, TX(524)) ? listed({Value((-3.6)), Value(3.6)}) : (equal(k_37661, TX(533)) ? listed({Value((-5.2)), Value((-1.2))}) : listed({Value((-10.0)), Value(0.0), Value(10.0)})))))); t70317.next();) { Value s2_37672 = t70317.now();
for (Walk t70318((truthy(S44_37662) ? listed({Value(9.6), Value(14.0)}) : listed({Value(9.4), Value(14.6)}))); t70318.next();) { Value o_37673 = t70318.now();
{
if ((equal(k_37661, TX(529)) && !truthy(s2_37672))) {
continue;
}
double h4_37674 = (num((truthy(S44_37662) ? ({ const Value t70319 = S44_37662; ({ const Value t70320[] = {o_37673}; invoke(t70319, NM(140), SITE(43453), t70320, uint32_t(1)); }); }) : (equal(k_37661, TX(534)) ? ({ const Value t70321 = G.FLYING_1227; ({ const Value t70322[] = {o_37673}; invoke(t70321, NM(140), SITE(43454), t70322, uint32_t(1)); }); }) : (equal(k_37661, TX(533)) ? ({ const Value t70323 = G.FAMILY_1229; ({ const Value t70324[] = {o_37673}; invoke(t70323, NM(140), SITE(43455), t70324, uint32_t(1)); }); }) : ({ const Value t70327 = y_37664; !t70327.none() ? t70327 : ({ const Value t70325 = G.SWEPT_1243; ({ const Value t70326[] = {s2_37672, o_37673}; invoke(t70325, NM(140), SITE(43456), t70326, uint32_t(2)); }); }); }))))) - 0.02);
if (!equal(k_37661, TX(530))) {
(void)({ const Value t70328[] = {L5_37657, listed({({ const Value t70329[] = {add(add(m3_37666, s2_37672), Value(0.8)), Value((num(o_37673) - 0.3)), Value(h4_37674)}; call(a2_37665, undefined, t70329, uint32_t(3)); }), ({ const Value t70330[] = {add(add(m3_37666, s2_37672), Value(0.8)), add(o_37673, Value(0.3)), Value(h4_37674)}; call(a2_37665, undefined, t70330, uint32_t(3)); }), ({ const Value t70331[] = {Value((num(add(m3_37666, s2_37672)) - 0.8)), add(o_37673, Value(0.3)), Value(h4_37674)}; call(a2_37665, undefined, t70331, uint32_t(3)); }), ({ const Value t70332[] = {Value((num(add(m3_37666, s2_37672)) - 0.8)), Value((num(o_37673) - 0.3)), Value(h4_37674)}; call(a2_37665, undefined, t70332, uint32_t(3)); })})}; call(G.pane8_4307, undefined, t70328, uint32_t(2)); });
}
(void)({ const Value t70333 = get(out10_37659, NM(197), SITE(43457)); ({ const Value t70334[] = {made(SHAPE(675), {({ const Value t70335[] = {add(m3_37666, s2_37672), o_37673, Value((h4_37674 - 0.08))}; call(a2_37665, undefined, t70335, uint32_t(3)); }), Value(2.8), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.5), Value(7.0), ({ const Value t70336[] = {add(m3_37666, s2_37672), o_37673, Value(0.06)}; call(a2_37665, undefined, t70336, uint32_t(3)); })})}; invoke(t70333, NM(2), SITE(43458), t70334, uint32_t(1)); }); });
}
}
}
return true;
}
// at19 132182
Value w4375(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_37851 = c.fn->held_()[0]; const Value out10_37843 = c.fn->held_()[1]; const Value C7_37849 = c.fn->held_()[2]; const Value sc_37841 = c.fn->held_()[3]; const Value m3_37845 = c.fn->held_()[4]; const Value dir_37846 = c.fn->held_()[5];  Value o_37878 = c[0]; Value y_37879 = c[1]; Value t70779 = c[2]; if (t70779.undef()) t70779 = Value((-0.45)); Value e_37880 = t70779; 
Value p_37881 = f4374(e_37880, C7_37849, sc_37841, m3_37845, dir_37846, out10_37843); Value v_37882 = ({ const Value t70780[] = {p_37881, o_37878}; call(G.aside_4172, undefined, t70780, uint32_t(2)); });
return listed({({ Value t70781 = get(p_37881, NM(7), SITE(43719)); add(t70781, element(v_37882, 0.0)); }), add(Value(({ Value t70782 = get(P15_37851, NM(552), SITE(43720)); (num(t70782) - num(get(out10_37843, NM(8), SITE(43721)))); })), y_37879), ({ Value t70783 = get(p_37881, NM(522), SITE(43722)); add(t70783, element(v_37882, 1.0)); })});
}
// function 134850
Value w4455(const Call& c) { Globals& G = *now_; (void)c;   Box* i_38565 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double e_38563 = num(c.fn->held_()[1]);  Value k_38566 = restArgs(c, 0); 
return ({ Arr* t71857 = array(3); t71857->push(i_38565->v); t71857->push(Value((640.0 + e_38563))); spread(t71857, k_38566); const Value t71857r = call(G.hash_268, undefined, t71857->a, uint32_t(t71857->n)); keep(t71857); t71857r; });
}
// function 134909
Value w4471(const Call& c) { (void)c;   const Value L5_38549 = c.fn->held_()[0]; const Value out10_38548 = c.fn->held_()[1];  Value i_38652 = c[0]; Value X_38653 = c[1]; Value h4_38654 = c[2]; 
for (Walk t71953(listed({listed({add(L5_38549, Value(0.3)), Value(4.2), Value(0.0)}), listed({Value((-1.7)), Value(4.4), Value(1.0)})})); t71953.next();) { const Value t71954 = listOf(t71953.now()); Value o0_38655 = element(t71954, 0.0); Value w0_38656 = element(t71954, 1.0); Value j_38657 = element(t71954, 2.0);
if (less(({ const Value t71955[] = {j_38657}; call(h4_38654, undefined, t71955, uint32_t(1)); }), Value(0.66), 0)) {
{
double w_38658 = (1.0 + (2.1 * num(({ const Value t71956[] = {j_38657, Value(1.0)}; call(h4_38654, undefined, t71956, uint32_t(2)); })))); double l_38659 = (1.3 + (5.2 * Jpow(num(({ const Value t71957[] = {j_38657, Value(2.0)}; call(h4_38654, undefined, t71957, uint32_t(2)); })), 1.5)));
(void)({ Value t71963 = add(X_38653, Value((3.0 * num(({ const Value t71958[] = {j_38657, Value(3.0)}; call(h4_38654, undefined, t71958, uint32_t(2)); }))))); Value t71964 = add(o0_38655, Value(({ double t71960 = (num(w0_38656) - w_38658); (t71960 * num(({ const Value t71959[] = {j_38657, Value(4.0)}; call(h4_38654, undefined, t71959, uint32_t(2)); }))); }))); Value t71965 = ({ Value t71962 = listed({Value(0.52), Value(0.64), Value(1.26), Value(0.78), Value(1.34), Value(0.58)}); element(t71962, double(i32((num(({ const Value t71961[] = {j_38657, Value(5.0)}; call(h4_38654, undefined, t71961, uint32_t(2)); })) * 6.0)) | i32(0.0))); }); f4466(t71963, l_38659, t71964, w_38658, t71965, Value(function(w4472, "", 0, {h4_38654, j_38657}, 2)), MISSING, out10_38548); });
}
}
}
return undefined;
}
// function 137965
Value w4632(const Call& c) { (void)c;     Value q2_39811 = c[0]; 
return Value((Jround((num(element(q2_39811, 1.0)) * 20.0)) / 20.0));
}
// hull32 137983
Value w4637(const Call& c) { Globals& G = *now_; (void)c;   Box* B14_39777 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D11_39778 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_39765 = c.fn->held_()[2]; Box* col_39776 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value U2_39755 = c.fn->held_()[4]; Box* ex_39772 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* eb_39773 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value V5_39747 = c.fn->held_()[7]; Box* at19_39771 = reinterpret_cast<Box*>(c.fn->held_()[8].b);   
double N8_39837 = 12.0; Value z_39838 = add(B14_39777->v, Value((num(D11_39778->v) / 2.0))); Value xs_39840 = ({ const Value t74155 = global(NM(122), SITE(45878)); ({ const Value t74156[] = {made(SHAPE(6), {Value((N8_39837 + 1.0))}), Value(function(w4639, "", 2, {s2_39765, Value(N8_39837)}, 2))}; invoke(t74155, NM(123), SITE(45879), t74156, uint32_t(2)); }); });
{ double i_39846 = 0.0;
for (; (i_39846 < N8_39837); (i_39846 = (i_39846 + 1.0))) {
{
Value a2_39847 = element(xs_39840, i_39846); Value b_39848 = element(xs_39840, (i_39846 + 1.0)); double ha_39849 = f4638(a2_39847, s2_39765, D11_39778); double hb_39850 = f4638(b_39848, s2_39765, D11_39778); double g_39851 = Jhypot((num(b_39848) - num(a2_39847)), (hb_39850 - ha_39849)); double nx_39852 = ((ha_39849 - hb_39850) / g_39851); double nz_39853 = ((num(b_39848) - num(a2_39847)) / g_39851);
for (Walk t74158(({ const Value t74159[] = {get(s2_39765, NM(124), SITE(45880))}; call(G.pieces2_4529, undefined, t74159, uint32_t(1)); })); t74158.next();) { Value p2_39856 = t74158.now();
{
Value q2_39857 = ({ const Value t74160[] = {p2_39856, listed({a2_39847, Value(0.0)}), listed({a2_39847, Value(1.0)}), Value((-1.0))}; call(G.half2_4527, undefined, t74160, uint32_t(4)); });
(void)(q2_39857 = ({ const Value t74162 = q2_39857; !truthy(t74162) ? t74162 : ({ const Value t74161[] = {q2_39857, listed({b_39848, Value(0.0)}), listed({b_39848, Value(1.0)}), Value(1.0)}; call(G.half2_4527, undefined, t74161, uint32_t(4)); }); }));
if (!truthy(q2_39857)) {
continue;
}

(void)({ Value t74165 = ({ const Value t74163 = q2_39857; ({ const Value t74164[] = {Value(function(w4641, "", 1, {z_39838, Value(ha_39849), Value(hb_39850), a2_39847, b_39848}, 2))}; invoke(t74163, NM(16), SITE(45881), t74164, uint32_t(1)); }); }); double t74166 = G.SKIN7_4536; f4659(t74165, t74166, col_39776->v, f4656(Value(nx_39852), 0.0, (-nz_39853), ex_39772, eb_39773), U2_39755, undefined, V5_39747, at19_39771); });
(void)({ Value t74169 = ({ const Value t74167 = q2_39857; ({ const Value t74168[] = {Value(function(w4642, "", 1, {z_39838, Value(ha_39849), Value(hb_39850), a2_39847, b_39848}, 2))}; invoke(t74167, NM(16), SITE(45882), t74168, uint32_t(1)); }); }); double t74170 = G.SKIN7_4536; f4659(t74169, t74170, col_39776->v, f4656(Value(nx_39852), 0.0, nz_39853, ex_39772, eb_39773), U2_39755, undefined, V5_39747, at19_39771); });
}
}
Value ya_39854 = element(({ const Value t74172 = ({ const Value t74171[] = {get(s2_39765, NM(124), SITE(45883)), add(a2_39847, Value(0.01))}; call(G.span22_4512, undefined, t74171, uint32_t(2)); }); truthy(t74172) ? t74172 : listed({Value(0.0), get(s2_39765, NM(369), SITE(45884))}); }), 1.0); Value yb_39855 = element(({ const Value t74174 = ({ const Value t74173[] = {get(s2_39765, NM(124), SITE(45885)), Value((num(b_39848) - 0.01))}; call(G.span22_4512, undefined, t74173, uint32_t(2)); }); truthy(t74174) ? t74174 : listed({Value(0.0), get(s2_39765, NM(369), SITE(45886))}); }), 1.0);
(void)({ Value t74176 = listed({listed({a2_39847, ya_39854, Value((num(z_39838) - ha_39849))}), listed({b_39848, yb_39855, Value((num(z_39838) - hb_39850))}), listed({b_39848, yb_39855, add(z_39838, Value(hb_39850))}), listed({a2_39847, ya_39854, add(z_39838, Value(ha_39849))})}); double t74177 = G.PLAIN6_4539; Value t74178 = ({ const Value t74175[] = {col_39776->v, Value(0.8)}; call(G.dark4_4542, undefined, t74175, uint32_t(2)); }); f4659(t74176, t74177, t74178, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V5_39747, at19_39771); });
}
} }
Value p_39841 = ({ const Value t74179[] = {get(s2_39765, NM(124), SITE(45887))}; call(G.ccw_4525, undefined, t74179, uint32_t(1)); });
{ double i_39862 = 0.0;
for (; ({ double t74181 = i_39862; less(Value(t74181), lengthOf(p_39841, SITE(45888)), 0); }); (i_39862 = (i_39862 + 1.0))) {
{
Value a2_39863 = element(p_39841, i_39862); Value b_39864 = element(p_39841, ({ double t74182 = (i_39862 + 1.0); Jmod(t74182, num(lengthOf(p_39841, SITE(45889)))); })); double g_39865 = ({ double t74185 = ({ Value t74183 = element(b_39864, 0.0); (num(t74183) - num(element(a2_39863, 0.0))); }); Jhypot(t74185, ({ Value t74184 = element(b_39864, 1.0); (num(t74184) - num(element(a2_39863, 1.0))); })); }); double nx_39866 = ({ double t74188 = ({ Value t74186 = element(b_39864, 1.0); (num(t74186) - num(element(a2_39863, 1.0))); }); (t74188 / ({ const double t74187 = g_39865; truthy(t74187) ? t74187 : 1.0; })); });
if (((g_39865 < 0.1) || less(({ const Value t74189[] = {Value(nx_39866)}; call(G.abs10_4509, undefined, t74189, uint32_t(1)); }), Value(0.3), 0))) {
continue;
}
double w_39867 = f4638(element(a2_39863, 0.0), s2_39765, D11_39778); double v_39868 = f4638(element(b_39864, 0.0), s2_39765, D11_39778);
(void)({ Value t74192 = listed({listed({element(a2_39863, 0.0), element(a2_39863, 1.0), Value((num(z_39838) - w_39867))}), listed({element(a2_39863, 0.0), element(a2_39863, 1.0), add(z_39838, Value(w_39867))}), listed({element(b_39864, 0.0), element(b_39864, 1.0), add(z_39838, Value(v_39868))}), listed({element(b_39864, 0.0), element(b_39864, 1.0), Value((num(z_39838) - v_39868))})}); double t74193 = G.PLAIN6_4539; Value t74194 = ({ const Value t74190[] = {col_39776->v, Value(0.9)}; call(G.dark4_4542, undefined, t74190, uint32_t(2)); }); f4659(t74192, t74193, t74194, f4656(Value(nx_39866), (({ Value t74191 = element(a2_39863, 0.0); (num(t74191) - num(element(b_39864, 0.0))); }) / g_39865), 0.0, ex_39772, eb_39773), undefined, undefined, V5_39747, at19_39771); });
}
} }
return undefined;
}
// function 138015
Value w4649(const Call& c) { (void)c;     Value a2_39902 = c[0]; Value b_39903 = c[1]; 
return Value((num(a2_39902) - num(b_39903)));
}
// fan2 138045
Value f4659(Value l_39941, double k_39942, Value c2_39943, Value n3_39944, Value uv_39945, Value w_39946, Value V5_39747, Box* at19_39771) { Globals& G = *now_; 
{ double i_39947 = 1.0;
for (; ({ double t74260 = (i_39947 + 1.0); less(Value(t74260), lengthOf(l_39941, SITE(45930)), 0); }); (i_39947 = (i_39947 + 1.0))) {
for (Walk t74261(listed({element(l_39941, 0.0), element(l_39941, i_39947), element(l_39941, (i_39947 + 1.0))})); t74261.next();) { Value q2_39948 = t74261.now();
(void)({ const Value t74262 = V5_39747; ({ const Value t74263[] = {({ Arr* t74264 = array(1); spread(t74264, q2_39948); const Value t74264r = call(at19_39771->v, undefined, t74264->a, uint32_t(t74264->n)); keep(t74264); t74264r; }), (truthy(uv_39945) ? ({ Arr* t74265 = array(1); spread(t74265, q2_39948); const Value t74265r = call(uv_39945, undefined, t74265->a, uint32_t(t74265->n)); keep(t74265); t74265r; }) : G.NIL_4540), c2_39943, Value(k_39942), n3_39944, w_39946}; invoke(t74262, NM(691), SITE(45931), t74263, uint32_t(6)); }); });
}
} }
return undefined;
}
// P15 139439
Value f4800(Value l_40816, Value c2_40817, double e_40818, Value K2_40812, Value X_40813, Value d_40814) { if (missing(e_40818)) e_40818 = 0.0; 
{ double i_40819 = 1.0;
for (; ({ double t75609 = (i_40819 + 1.0); less(Value(t75609), lengthOf(l_40816, SITE(47043)), 0); }); (void)(i_40819 = (i_40819 + 2.0))) {
{
Value q2_40820 = ({ const Value t75610 = element(l_40816, (i_40819 + 2.0)); truthy(t75610) ? t75610 : element(l_40816, (i_40819 + 1.0)); });
(void)({ const Value t75611 = K2_40812; ({ const Value t75612[] = {({ const Value t75613 = listed({element(l_40816, 0.0), element(l_40816, i_40819), element(l_40816, (i_40819 + 1.0)), q2_40820}); ({ const Value t75614[] = {Value(function(w4801, "", 1, {X_40813, d_40814, Value(e_40818)}, 2))}; invoke(t75613, NM(16), SITE(47044), t75614, uint32_t(1)); }); }), c2_40817}; invoke(t75611, NM(169), SITE(47045), t75612, uint32_t(2)); }); });
}
} }
return undefined;
}
// room5 140405
Value f4898(Value w_41433, Value g_41434, Value s2_41435) { Globals& G = *now_; 
Value q2_41436 = ({ const Value t76873 = w_41433; ({ const Value t76874[] = {s2_41435}; invoke(t76873, NM(661), SITE(47818), t76874, uint32_t(1)); }); }); double l_41437 = (truthy(({ const Value t76879 = get(g_41434, NM(629), SITE(47820)); !truthy(t76879) ? t76879 : Value(less(get(q2_41436, NM(740), SITE(47821)), Value(0.5), 0)); })) ? ({ double t76876 = G.OURS_289; (t76876 - num(({ const Value t76875[] = {q2_41436}; call(G.farOf_299, undefined, t76875, uint32_t(1)); }))); }) : ({ double t76878 = (-G.HALF_290); (t76878 - ({ double t76877 = G.LANE_288; (t76877 * (num(get(q2_41436, NM(126), SITE(47819))) - 1.0)); })); })); Value r4_41438 = ({ double t76880 = G.HALF_290; add(Value(t76880), get(q2_41436, NM(203), SITE(47822))); }); bool apart4_41439 = (!truthy(get(g_41434, NM(629), SITE(47823))) || less(get(q2_41436, NM(740), SITE(47824)), Value(0.5), 1));
return made(SHAPE(728), {Value(l_41437), r4_41438, Value((l_41437 - (apart4_41439 ? 0.45 : 0.8))), add(r4_41438, Value(0.8)), Value((num(add(Value((l_41437 + 0.2)), r4_41438)) / 2.0)), Value(apart4_41439)});
}
// X 140917
double f4971(double i2_41959, double s0_41904, Value l_41916, Value P15_41899) { 
return ({ Value t77562 = add(Value(s0_41904), get(element(l_41916, i2_41959), NM(103), SITE(48254))); (num(t77562) - num(get(element(P15_41899, 0.0), NM(103), SITE(48255)))); });
}
// function 144209
Value w5034(const Call& c) { Globals& G = *now_; (void)c;   const Value l_42278 = c.fn->held_()[0]; const Value have3_42280 = c.fn->held_()[1]; const double r4_42279 = num(c.fn->held_()[2]);  Value e_42284 = c[0]; 
Box* h4_42285 = box(Value(0.0));
return ({ const Value t78068[] = {({ const Value t78069 = l_42278; ({ const Value t78070[] = {Value(function(w5035, "", 2, {Value(reinterpret_cast<uint64_t>(h4_42285), 0), have3_42280, l_42278, e_42284}, 2))}; invoke(t78069, NM(16), SITE(48494), t78070, uint32_t(1)); }); }), Value(r4_42279)}; call(G.blur2_4760, undefined, t78068, uint32_t(2)); });
}
// soft9 144650
double f5103(Value t_42667) { Globals& G = *now_; 
return ({ (t_42667 = ({ const Value t79315[] = {t_42667}; call(G.clamp4_264, undefined, t79315, uint32_t(1)); })); (({ double t79317 = ({ Value t79316 = t_42667; (num(t79316) * num(t_42667)); }); (t79317 * (3.0 - (2.0 * num(t_42667)))); })); });
}
// function 144926
Value w5166(const Call& c) { (void)c;     Value p_43003 = c[0]; 
return element(get(p_43003, NM(124), SITE(49444)), 1.0);
}
// tex3 145050
Value f5200(Value v_43173, double kS_42564, double S44_42556, double sideY_42565, double TT_42558) { 
return ({ Value t79767 = element(v_43173, 2.0); f5115(t79767, element(v_43173, 1.0), kS_42564, S44_42556, sideY_42565, TT_42558); });
}
Value w5200(const Call& c) { (void)c; const double kS_42564 = num(c.fn->held_()[0]); const double S44_42556 = num(c.fn->held_()[1]); const double sideY_42565 = num(c.fn->held_()[2]); const double TT_42558 = num(c.fn->held_()[3]); return Value(f5200(c[0], kS_42564, S44_42556, sideY_42565, TT_42558)); }
// over21 145567
Value f5271(Value P15_43610, Value place9_43611) { Globals& G = *now_; 
Value w_43612 = ({ Value t79974; t79974 = ({ const Value t79975 = element(G.OUT2_2516, place9_43611); if (t79975.none()) goto L79973; element(t79975, 0.0); }); L79973: t79974; });
if (equal(w_43612, TX(2236))) {
{
Value top3_43613 = TX(2745);
(void)({ const Value t79976 = P15_43610; ({ const Value t79977[] = {add(top3_43613, TX(2746)), Value((-21.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.6), listed({Value(27.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(70.0), Value(77.0), Value(80.0)})})})}; invoke(t79976, NM(127), SITE(49568), t79977, uint32_t(4)); }); });
(void)({ const Value t79978 = P15_43610; ({ const Value t79979[] = {top3_43613, Value(0.35), TX(70), Value(0.9)}; invoke(t79978, NM(117), SITE(49569), t79979, uint32_t(4)); }); });
(void)({ const Value t79980 = P15_43610; ({ const Value t79981[] = {TX(2747), Value(0.3), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.5)}; invoke(t79980, NM(117), SITE(49570), t79981, uint32_t(4)); }); });
}
}
if (equal(w_43612, TX(2748))) {
{
(void)({ const Value t79982 = P15_43610; ({ const Value t79983[] = {TX(2749), listed({Value(44.0), Value(50.0), Value(54.0)})}; invoke(t79982, NM(116), SITE(49571), t79983, uint32_t(2)); }); });
{ double q2_43615 = (-2.0);
for (; (q2_43615 <= 2.0); (q2_43615 = (q2_43615 + 1.0))) {
{
double a2_43616 = (q2_43615 * 0.7); double X_43617 = (30.0 + (std::sin(a2_43616) * 34.0)); double Y_43618 = ((-13.0) + (std::cos(a2_43616) * 34.0)); double S44_43619 = std::sin(a2_43616); double C7_43620 = std::cos(a2_43616);
(void)({ const Value t79985 = P15_43610; ({ const Value t79986[] = {glue({TX(89), f5272(12.0, (-6.4), S44_43619, C7_43620), TX(69), f5272(34.0, (-6.4), S44_43619, C7_43620), TX(69), f5272(34.0, 6.4, S44_43619, C7_43620), TX(69), f5272(12.0, 6.4, S44_43619, C7_43620), TX(91)}), TX(128)}; invoke(t79985, NM(116), SITE(49572), t79986, uint32_t(2)); }); });
{ double e_43624 = 14.0;
for (; (e_43624 < 34.0); (void)(e_43624 = (e_43624 + 2.4))) {
(void)({ const Value t79988 = P15_43610; ({ const Value t79989[] = {glue({TX(89), f5272(e_43624, (-6.6), S44_43619, C7_43620), TX(69), f5272(e_43624, 6.6, S44_43619, C7_43620)}), Value(0.8), TX(70), Value(0.6)}; invoke(t79988, NM(117), SITE(49573), t79989, uint32_t(4)); }); });
} }
(void)({ const Value t79990 = P15_43610; ({ const Value t79991[] = {glue({TX(89), f5272(33.0, (-6.0), S44_43619, C7_43620), TX(69), f5272(43.0, (-7.6), S44_43619, C7_43620), TX(69), f5272(43.0, 7.6, S44_43619, C7_43620), TX(69), f5272(33.0, 6.0, S44_43619, C7_43620), TX(91)}), TX(129)}; invoke(t79990, NM(116), SITE(49574), t79991, uint32_t(2)); }); });
(void)({ const Value t79992 = P15_43610; ({ const Value t79993[] = {glue({TX(89), f5272(33.0, (-6.0), S44_43619, C7_43620), TX(69), f5272(43.0, (-7.6), S44_43619, C7_43620), TX(69), f5272(43.0, 7.6, S44_43619, C7_43620), TX(69), f5272(33.0, 6.0, S44_43619, C7_43620), TX(91)}), Value(0.4), TX(70), Value(0.8)}; invoke(t79992, NM(117), SITE(49575), t79993, uint32_t(4)); }); });
(void)({ X_43617; undefined; });
(void)({ Y_43618; undefined; });
}
} }

(void)f5273(14.6, TX(70), P15_43610);
(void)f5273(13.8, listed({Value(92.0), Value(101.0), Value(107.0)}), P15_43610);
(void)f5273(9.0, listed({Value(70.0), Value(78.0), Value(83.0)}), P15_43610);
{ double q2_43627 = 0.0;
for (; (q2_43627 < 12.0); (q2_43627 = (q2_43627 + 1.0))) {
{
double a2_43628 = (({ double t79995 = q2_43627; (t79995 * G.TAU60_4769); }) / 12.0); double u_43629 = (30.0 + (std::sin(a2_43628) * 11.4)); double v_43630 = ((-13.0) + (std::cos(a2_43628) * 11.4));
(void)({ const Value t79996 = P15_43610; ({ const Value t79997[] = {glue({TX(89), Value((u_43629 - 0.6)), TX(1), Value(v_43630), TX(2750), Value((u_43629 + 0.6)), TX(1), Value(v_43630), TX(2750), Value((u_43629 - 0.6)), TX(1), Value(v_43630), TX(91)}), TX(152)}; invoke(t79996, NM(116), SITE(49576), t79997, uint32_t(2)); }); });
}
} }
}
}
if (equal(w_43612, TX(2751))) {
{
(void)({ const Value t79998 = P15_43610; ({ const Value t79999[] = {TX(2752), TX(70), Value(0.9)}; invoke(t79998, NM(116), SITE(49577), t79999, uint32_t(3)); }); });
(void)({ const Value t80000 = P15_43610; ({ const Value t80001[] = {TX(2753), Value((-9.0)), Value((-5.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(46.0), Value(49.0)})}), listed({Value(1.0), listed({Value(104.0), Value(113.0), Value(118.0)})})})}; invoke(t80000, NM(127), SITE(49578), t80001, uint32_t(4)); }); });
double far8_43631 = 0.46; Value ring7_43632 = listed({listed({Value((-7.0)), Value((-7.0))}), listed({Value((-7.2)), Value(1.0)}), listed({Value((-5.8)), Value(3.6)}), listed({Value((-3.4)), Value(4.6)}), listed({Value(3.4), Value(4.6)}), listed({Value(5.8), Value(3.6)}), listed({Value(7.2), Value(1.0)}), listed({Value(7.0), Value((-7.0))})});
for (Walk t80002(listed({listed({Value(41.0), Value(1.0)}), listed({Value(11.0), Value((-1.0))})})); t80002.next();) { const Value t80003 = listOf(t80002.now()); Value x_43633 = element(t80003, 0.0); Value d_43634 = element(t80003, 1.0);
{
Value at19_43635 = Value(function(w5274, "at19", 2, {x_43633, d_43634}, 2));
{ double n3_43642 = (less(d_43634, Value(0.0), 0) ? 5.0 : 0.0);
for (; (n3_43642 >= 0.0); (n3_43642 = (n3_43642 - 1.0))) {
{
double k_43643 = (1.0 / (1.0 + ((n3_43642 + 0.4) * 0.2))); double X_43644 = (num(add(x_43633, Value((num(d_43634) * 8.6)))) * k_43643); double Y_43645 = ((-9.6) * k_43643);
(void)({ const Value t80005 = P15_43610; ({ const Value t80006[] = {glue({TX(89), Value((X_43644 - ((num(d_43634) * 2.8) * k_43643))), TX(1), Value((Y_43645 - (2.8 * k_43643))), TX(69), Value(X_43644), TX(1), Value(Y_43645), TX(69), Value((X_43644 + ((num(d_43634) * 1.4) * k_43643))), TX(1), Value((Y_43645 + (2.2 * k_43643)))}), Value((2.6 * k_43643)), listed({Value(92.0), Value(72.0), Value(58.0)}), Value(1.0)}; invoke(t80005, NM(117), SITE(49579), t80006, uint32_t(4)); }); });
(void)({ const Value t80007 = P15_43610; ({ const Value t80008[] = {glue({TX(89), Value((X_43644 + ((num(d_43634) * 0.2) * k_43643))), TX(1), Value((Y_43645 + (2.3 * k_43643))), TX(69), Value((X_43644 + ((num(d_43634) * 2.7) * k_43643))), TX(1), Value((Y_43645 + (1.7 * k_43643))), TX(69), Value((X_43644 + ((num(d_43634) * 2.4) * k_43643))), TX(1), Value((Y_43645 + (2.9 * k_43643))), TX(69), Value((X_43644 + ((num(d_43634) * 0.5) * k_43643))), TX(1), Value((Y_43645 + (3.1 * k_43643))), TX(91)}), TX(70)}; invoke(t80007, NM(116), SITE(49580), t80008, uint32_t(2)); }); });
}
} }
{
Value l_43646 = listed({({ const Value t80009[] = {Value((-7.0)), Value((-7.0)), Value(far8_43631)}; call(at19_43635, undefined, t80009, uint32_t(3)); }), ({ const Value t80010[] = {Value(7.0), Value((-7.0)), Value(far8_43631)}; call(at19_43635, undefined, t80010, uint32_t(3)); }), ({ const Value t80011[] = {Value((-7.0)), Value((-7.0))}; call(at19_43635, undefined, t80011, uint32_t(2)); }), ({ const Value t80012[] = {Value(7.0), Value((-7.0))}; call(at19_43635, undefined, t80012, uint32_t(2)); })}); Value xs_43647 = ({ const Value t80013 = l_43646; ({ const Value t80014[] = {Value(function(w5276, "", 1, {}, 2))}; invoke(t80013, NM(16), SITE(49581), t80014, uint32_t(1)); }); }); double a2_43648 = num(({ const Value t80015 = global(NM(14), SITE(49582)); ({ Arr* t80016 = array(1); spread(t80016, xs_43647); const Value t80016r = invoke(t80015, NM(134), SITE(49583), t80016->a, uint32_t(t80016->n)); keep(t80016); t80016r; }); })); double b_43649 = num(({ const Value t80017 = global(NM(14), SITE(49584)); ({ Arr* t80018 = array(1); spread(t80018, xs_43647); const Value t80018r = invoke(t80017, NM(130), SITE(49585), t80018->a, uint32_t(t80018->n)); keep(t80018); t80018r; }); })); Value hi_43650 = (({ Value t80019 = element(element(l_43646, 0.0), 0.0); less(t80019, element(element(l_43646, 1.0), 0.0), 0); }) ? listed({element(l_43646, 0.0), element(l_43646, 1.0)}) : listed({element(l_43646, 1.0), element(l_43646, 0.0)}));
(void)({ const Value t80020 = P15_43610; ({ const Value t80021[] = {glue({TX(89), Value(a2_43648), TX(2754), f5275((less(element(element(hi_43650, 0.0), 0.0), Value((a2_43648 + 0.01)), 2) ? element(hi_43650, 0.0) : listed({Value(a2_43648), Value((-9.0))}))), TX(69), f5275(element(hi_43650, 0.0)), TX(69), f5275(element(hi_43650, 1.0)), TX(69), f5275((less(element(element(hi_43650, 1.0), 0.0), Value((b_43649 - 0.01)), 3) ? element(hi_43650, 1.0) : listed({Value(b_43649), Value((-9.0))}))), TX(69), Value(b_43649), TX(2755)}), listed({Value(14.0), Value(16.0), Value(17.0)})}; invoke(t80020, NM(116), SITE(49586), t80021, uint32_t(2)); }); });
}
{ double j_43652 = 0.0;
for (; (j_43652 < 7.0); (j_43652 = (j_43652 + 1.0))) {
{
const Value t80023 = listOf(listed({element(ring7_43632, j_43652), element(ring7_43632, (j_43652 + 1.0))})); Value a2_43653 = element(t80023, 0.0); Value b_43654 = element(t80023, 1.0); double top3_43655 = ({ double t80026 = (num(({ Value t80024 = element(a2_43653, 1.0); add(t80024, element(b_43654, 1.0)); })) / 2.0); (t80026 - (num(({ Value t80025 = element(a2_43653, 0.0); add(t80025, element(b_43654, 0.0)); })) * 0.18)); });
(void)({ const Value t80027 = P15_43610; ({ const Value t80028[] = {glue({TX(89), f5275(({ Arr* t80029 = array(1); spread(t80029, a2_43653); const Value t80029r = call(at19_43635, undefined, t80029->a, uint32_t(t80029->n)); keep(t80029); t80029r; })), TX(69), f5275(({ Arr* t80030 = array(1); spread(t80030, b_43654); const Value t80030r = call(at19_43635, undefined, t80030->a, uint32_t(t80030->n)); keep(t80030); t80030r; })), TX(69), f5275(({ Arr* t80031 = array(2); spread(t80031, b_43654); t80031->push(Value(far8_43631)); const Value t80031r = call(at19_43635, undefined, t80031->a, uint32_t(t80031->n)); keep(t80031); t80031r; })), TX(69), f5275(({ Arr* t80032 = array(2); spread(t80032, a2_43653); t80032->push(Value(far8_43631)); const Value t80032r = call(at19_43635, undefined, t80032->a, uint32_t(t80032->n)); keep(t80032); t80032r; })), TX(91)}), ({ const Value t80033 = listed({Value(22.0), Value(25.0), Value(27.0)}); ({ const Value t80034[] = {Value(function(w5277, "", 1, {Value(top3_43655)}, 2))}; invoke(t80033, NM(16), SITE(49587), t80034, uint32_t(1)); }); })}; invoke(t80027, NM(116), SITE(49588), t80028, uint32_t(2)); }); });
}
} }
Value f3_43637 = add(add(TX(89), ({ const Value t80037 = ({ const Value t80035 = ring7_43632; ({ const Value t80036[] = {Value(function(w5278, "", 1, {at19_43635}, 2))}; invoke(t80035, NM(16), SITE(49589), t80036, uint32_t(1)); }); }); ({ const Value t80038[] = {TX(69)}; invoke(t80037, NM(17), SITE(49590), t80038, uint32_t(1)); }); })), TX(91));
(void)({ const Value t80039 = P15_43610; ({ const Value t80040[] = {f3_43637, Value((-12.0)), Value((-1.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.6), listed({Value(36.0), Value(40.0), Value(43.0)})}), listed({Value(1.0), listed({Value(66.0), Value(73.0), Value(77.0)})})})}; invoke(t80039, NM(127), SITE(49591), t80040, uint32_t(4)); }); });
(void)({ const Value t80041 = P15_43610; ({ const Value t80042[] = {f3_43637, Value(0.35), TX(70), Value(0.9)}; invoke(t80041, NM(117), SITE(49592), t80042, uint32_t(4)); }); });
for (Walk t80043(listed({listed({Value((-5.4)), Value(1.6)}), listed({Value(0.0), Value(3.0)}), listed({Value(5.4), Value(1.6)}), listed({Value((-5.6)), Value((-2.6))}), listed({Value(5.6), Value((-2.6))})})); t80043.next();) { Value q2_43658 = t80043.now();
{
const Value t80045 = listOf(({ Arr* t80044 = array(1); spread(t80044, q2_43658); const Value t80044r = call(at19_43635, undefined, t80044->a, uint32_t(t80044->n)); keep(t80044); t80044r; })); Value X_43659 = element(t80045, 0.0); Value Y_43660 = element(t80045, 1.0);
(void)({ const Value t80046 = P15_43610; ({ const Value t80047[] = {glue({TX(89), Value((num(X_43659) - 0.4)), TX(1), Y_43660, TX(2756), add(X_43659, Value(0.4)), TX(1), Y_43660, TX(2756), Value((num(X_43659) - 0.4)), TX(1), Y_43660, TX(91)}), TX(152)}; invoke(t80046, NM(116), SITE(49593), t80047, uint32_t(2)); }); });
}
}
}
}
}
}
return undefined;
}
// most2 146190
double f5285(Value l_43699, Value pad3_43700, double room9_43688) { 
return Jmax(1.0, ({ Value t80128 = lengthOf(l_43699, SITE(49668)); Jmin(num(t80128), std::floor(((room9_43688 + 6.0) / num(add(add(({ const Value t80124 = global(NM(14), SITE(49669)); ({ Arr* t80125 = array(1); spread(t80125, ({ const Value t80126 = l_43699; ({ const Value t80127[] = {Value(function(w5286, "", 1, {}, 2))}; invoke(t80126, NM(16), SITE(49670), t80127, uint32_t(1)); }); })); const Value t80125r = invoke(t80124, NM(130), SITE(49671), t80125->a, uint32_t(t80125->n)); keep(t80125); t80125r; }); }), pad3_43700), Value(6.0)))))); }));
}
// function 147963
Value w5314(const Call& c) { (void)c;     Value v_43913 = c[0]; Value i_43914 = c[1]; 
return Value(Jpow(num(v_43913), num(element(listed({Value(1.22), Value(1.14), Value(1.9)}), i_43914))));
}
// function 148639
Value w5324(const Call& c) { (void)c;     Value a2_44052 = c[0]; Value b2_44053 = c[1]; 
return Value(({ Value t80822 = get(b2_44053, NM(473), SITE(50173)); (num(t80822) - num(get(a2_44052, NM(473), SITE(50174)))); }));
}
// lasts 157048
Value f5443(Value m3_44915, Value o_44916) { Globals& G = *now_; 
if (truthy(get(m3_44915, NM(2035), SITE(51356)))) {
{
{ double i_44917 = 0.0;
for (; (i_44917 < 3.0); (i_44917 = (i_44917 + 1.0))) {
if ((equal(({ Value t82601 = get(m3_44915, NM(2035), SITE(51357)); element(t82601, i_44917); }), o_44916) && ({ double t82604 = ({ Value t82603 = G.T4_5224; (num(t82603) - num(({ Value t82602 = get(m3_44915, NM(2036), SITE(51358)); element(t82602, i_44917); }))); }); (t82604 < G.ONCE2_5218); }))) {
(void)({ Value t82606 = get(m3_44915, NM(2036), SITE(51359)); double t82607 = i_44917; ({ const Value t82605 = G.T4_5224; put(t82606, Value(t82607), t82605); t82605; }); });
}
} }
}
}
return undefined;
}
// rub 157053
Value f5444(Value o_44918, Value foe_44919, double x_44920) { Globals& G = *now_; 
if ((({ Value t82608 = get(o_44918, NM(2034), SITE(51360)); equal(t82608, ({ 0.0; undefined; })); }) || less(get(o_44918, NM(507), SITE(51361)), Value(0.0), 1))) {
return undefined;
}
if ((!equal(get(o_44918, NM(2043), SITE(51362)), foe_44919) || (({ Value t82609 = G.T4_5224; (num(t82609) - num(get(o_44918, NM(2044), SITE(51363)))); }) > 5.0))) {
{
(void)({ const Value t82610 = foe_44919; set(o_44918, NM(2043), t82610, SITE(51364)); t82610; });
(void)({ const double t82611 = 0.0; set(o_44918, NM(2045), Value(t82611), SITE(51365)); t82611; });
}
}
(void)({ const Value t82612 = G.T4_5224; set(o_44918, NM(2044), t82612, SITE(51366)); t82612; });
(void)(x_44920 = ({ double t82613 = x_44920; Jmin(t82613, (3.0 - num(get(o_44918, NM(2045), SITE(51367))))); }));
if ((x_44920 > 0.0)) {
{
(void)({ const Value t82614 = o_44918; const Value t82616 = get(t82614, NM(2045), SITE(51368)); const Value t82617 = add(t82616, Value(x_44920)); set(t82614, NM(2045), t82617, SITE(51369)); t82617; });
(void)({ const double t82619 = Jmax(0.0, ({ Value t82618 = get(o_44918, NM(2034), SITE(51370)); (num(t82618) - x_44920); })); set(o_44918, NM(2034), Value(t82619), SITE(51371)); t82619; });
}
}
return undefined;
}
// function 165476
Value w5509(const Call& c) { (void)c;   const Value x_45390 = c.fn->held_()[0];  Value q2_45426 = c[0]; 
return get(({ const Value t83601 = x_45390; ({ const Value t83602[] = {q2_45426}; invoke(t83601, NM(28), SITE(52183), t83602, uint32_t(1)); }); }), NM(29), SITE(52184));
}
// sprite 170041
Value f5536(Value j_45578) { 
Value w_45579 = get(j_45578, NM(4), SITE(52414)); double h4_45580 = double(i32(num(get(j_45578, NM(140), SITE(52415)))) >> (u32(1.0) & 31)); Value D11_45581 = get(j_45578, NM(235), SITE(52416)); Value o_45582 = ({ const Value t83891[] = {Value(((num(w_45579) * h4_45580) * 4.0))}; construct(global(NM(241), SITE(52417)), t83891, uint32_t(1)); });
Value a2_45583 = w_45579; double b_45584 = 0.0; double low9_45585 = 0.0;
{ double y_45587 = 0.0; double i_45588 = 0.0;
for (; (y_45587 < h4_45580); (y_45587 = (y_45587 + 1.0))) {
{ double x_45589 = 0.0;
for (; less(Value(x_45589), w_45579, 0); (x_45589 = (x_45589 + 1.0)), (void)(i_45588 = (i_45588 + 4.0))) {
{
Value s2_45590 = element(D11_45581, (({ double t83894 = i_45588; (t83894 + ((num(w_45579) * h4_45580) * 4.0)); }) + 1.0));
(void)({ double t83896 = i_45588; ({ const Value t83895 = element(D11_45581, i_45588); put(o_45582, Value(t83896), t83895); t83895; }); });
(void)({ double t83898 = (i_45588 + 1.0); ({ const Value t83897 = element(D11_45581, (i_45588 + 1.0)); put(o_45582, Value(t83898), t83897); t83897; }); });
(void)({ double t83900 = (i_45588 + 2.0); ({ const Value t83899 = element(D11_45581, (i_45588 + 2.0)); put(o_45582, Value(t83900), t83899); t83899; }); });
(void)({ double t83902 = (i_45588 + 3.0); ({ const Value t83901 = (less(s2_45590, Value(6.0), 0) ? Value(0.0) : s2_45590); put(o_45582, Value(t83902), t83901); t83901; }); });
if (less(s2_45590, Value(236.0), 1)) {
{
if (({ double t83903 = x_45589; less(Value(t83903), a2_45583, 0); })) {
(void)(a2_45583 = Value(x_45589));
}
if (({ double t83904 = x_45589; (t83904 > b_45584); })) {
(void)(b_45584 = x_45589);
}
(void)(low9_45585 = y_45587);
}
}
}
} }
} }
Value c2_45586 = ({ const Value t83905[] = {w_45579, Value(h4_45580)}; construct(global(NM(2095), SITE(52418)), t83905, uint32_t(2)); });
(void)({ const Value t83908 = ({ const Value t83906 = c2_45586; ({ const Value t83907[] = {TX(20)}; invoke(t83906, NM(43), SITE(52419), t83907, uint32_t(1)); }); }); ({ const Value t83909[] = {({ const Value t83910[] = {o_45582, w_45579, Value(h4_45580)}; construct(global(NM(232), SITE(52420)), t83910, uint32_t(3)); }), Value(0.0), Value(0.0)}; invoke(t83908, NM(243), SITE(52421), t83909, uint32_t(3)); }); });
return made(SHAPE(829), {c2_45586, w_45579, Value(h4_45580), Value(({ double t83911 = b_45584; (t83911 - num(a2_45583)); })), Value((num(({ Value t83912 = a2_45583; add(t83912, Value(b_45584)); })) / 2.0)), Value((low9_45585 - 2.0))});
}
// nearest 170349
Value f5537(Value from4_45591, Value list5_45592, Value dir_45593) { 
Value a2_45594 = ({ const Value t83913 = from4_45591; invoke(t83913, NM(11), SITE(52422), nullptr, uint32_t(0)); }); double ax2_45595 = (num(({ Value t83914 = get(a2_45594, NM(12), SITE(52423)); add(t83914, get(a2_45594, NM(526), SITE(52424))); })) / 2.0); double ay2_45596 = (num(({ Value t83915 = get(a2_45594, NM(13), SITE(52425)); add(t83915, get(a2_45594, NM(2096), SITE(52426))); })) / 2.0);
Value best2_45597 = null; double cost_45598 = 1000000000.0;
for (Walk t83916(list5_45592); t83916.next();) { Value e_45599 = t83916.now();
{
if (equal(e_45599, from4_45591)) {
continue;
}
Value b_45600 = ({ const Value t83917 = e_45599; invoke(t83917, NM(11), SITE(52427), nullptr, uint32_t(0)); }); double dx_45601 = ((num(({ Value t83918 = get(b_45600, NM(12), SITE(52428)); add(t83918, get(b_45600, NM(526), SITE(52429))); })) / 2.0) - ax2_45595); double dy_45602 = ((num(({ Value t83919 = get(b_45600, NM(13), SITE(52430)); add(t83919, get(b_45600, NM(2096), SITE(52431))); })) / 2.0) - ay2_45596); double gap3_45603 = (equal(dir_45593, TX(286)) ? ({ Value t83920 = get(a2_45594, NM(13), SITE(52432)); (num(t83920) - num(get(b_45600, NM(2096), SITE(52433)))); }) : (equal(dir_45593, TX(3003)) ? ({ Value t83921 = get(b_45600, NM(13), SITE(52434)); (num(t83921) - num(get(a2_45594, NM(2096), SITE(52435)))); }) : (equal(dir_45593, TX(13)) ? ({ Value t83922 = get(a2_45594, NM(12), SITE(52436)); (num(t83922) - num(get(b_45600, NM(526), SITE(52437)))); }) : ({ Value t83923 = get(b_45600, NM(12), SITE(52438)); (num(t83923) - num(get(a2_45594, NM(526), SITE(52439)))); }))));
if (((gap3_45603 < (-3.0)) && !(((((equal(dir_45593, TX(286)) ? (-dy_45602) : (equal(dir_45593, TX(3003)) ? dy_45602 : 0.0)) > 6.0) && (({ double t83926 = ({ Value t83924 = get(a2_45594, NM(526), SITE(52440)); Jmin(num(t83924), num(get(b_45600, NM(526), SITE(52441)))); }); (t83926 - ({ Value t83925 = get(a2_45594, NM(12), SITE(52442)); Jmax(num(t83925), num(get(b_45600, NM(12), SITE(52443)))); })); }) > 20.0)) && !truthy(({ const Value t83927 = from4_45591; ({ const Value t83928[] = {e_45599}; invoke(t83927, NM(2097), SITE(52444), t83928, uint32_t(1)); }); }))) && !truthy(({ const Value t83929 = e_45599; ({ const Value t83930[] = {from4_45591}; invoke(t83929, NM(2097), SITE(52445), t83930, uint32_t(1)); }); }))))) {
continue;
}
double side8_45604 = ((equal(dir_45593, TX(286)) || equal(dir_45593, TX(3003))) ? ((Jmax(0.0, ({ double t83933 = ({ Value t83931 = get(a2_45594, NM(12), SITE(52446)); Jmax(num(t83931), num(get(b_45600, NM(12), SITE(52447)))); }); (t83933 - ({ Value t83932 = get(a2_45594, NM(526), SITE(52448)); Jmin(num(t83932), num(get(b_45600, NM(526), SITE(52449)))); })); })) * 2.0) + (std::fabs(dx_45601) * 0.2)) : ((Jmax(0.0, ({ double t83936 = ({ Value t83934 = get(a2_45594, NM(13), SITE(52450)); Jmax(num(t83934), num(get(b_45600, NM(13), SITE(52451)))); }); (t83936 - ({ Value t83935 = get(a2_45594, NM(2096), SITE(52452)); Jmin(num(t83935), num(get(b_45600, NM(2096), SITE(52453)))); })); })) * 6.0) + (std::fabs(dy_45602) * 0.3))); double c2_45605 = (Jmax(0.0, gap3_45603) + side8_45604);
if ((c2_45605 < cost_45598)) {
{
(void)(cost_45598 = c2_45605);
(void)(best2_45597 = e_45599);
}
}
}
}
return best2_45597;
}
Value w5537(const Call& c) { (void)c;  return Value(f5537(c[0], c[1], c[2])); }
// telling 173119
Value f5675(Value D11_46078) { 
Box* n3_46079 = box();
Box* ctx_46080 = box();
Box* waiting_46082 = box();
Box* CATCH_46083 = box();
Box* TELL_46084 = box();
Box* SPARE2_46085 = box();
Box* FIXED_46086 = box();
Box* begin4_46088 = box();
begin4_46088->v = Value(function(w5678, "begin4", 1, {Value(reinterpret_cast<uint64_t>(CATCH_46083), 0), D11_46078, Value(reinterpret_cast<uint64_t>(SPARE2_46085), 0), Value(reinterpret_cast<uint64_t>(TELL_46084), 0), Value(reinterpret_cast<uint64_t>(FIXED_46086), 0)}, 0));
Value answer3_46092 = Value(function(w5679, "answer3", 3, {Value(reinterpret_cast<uint64_t>(ctx_46080), 0), D11_46078, Value(reinterpret_cast<uint64_t>(n3_46079), 0)}, 0));
Value late3_46093 = Value(function(w5680, "late3", 1, {Value(reinterpret_cast<uint64_t>(waiting_46082), 0), Value(reinterpret_cast<uint64_t>(ctx_46080), 0), D11_46078, Value(reinterpret_cast<uint64_t>(n3_46079), 0)}, 0));
Value week2_46095 = Value(function(w5682, "week2", 1, {Value(reinterpret_cast<uint64_t>(begin4_46088), 0), Value(reinterpret_cast<uint64_t>(ctx_46080), 0), D11_46078, Value(reinterpret_cast<uint64_t>(CATCH_46083), 0), Value(reinterpret_cast<uint64_t>(SPARE2_46085), 0), Value(reinterpret_cast<uint64_t>(TELL_46084), 0), Value(reinterpret_cast<uint64_t>(FIXED_46086), 0), Value(reinterpret_cast<uint64_t>(n3_46079), 0)}, 0));
Value hear2_46096 = Value(function(w5683, "hear2", 1, {Value(reinterpret_cast<uint64_t>(ctx_46080), 0), Value(reinterpret_cast<uint64_t>(n3_46079), 0), D11_46078}, 0));
Value bark2_46098 = Value(function(w5686, "bark2", 3, {Value(reinterpret_cast<uint64_t>(ctx_46080), 0), Value(reinterpret_cast<uint64_t>(n3_46079), 0), D11_46078}, 0));
Value known5_46099 = Value(function(w5692, "known5", 1, {Value(reinterpret_cast<uint64_t>(ctx_46080), 0), Value(reinterpret_cast<uint64_t>(n3_46079), 0), D11_46078}, 0));
n3_46079->v = Value(function(w5694, "n3", 1, {D11_46078}, 2));
ctx_46080->v = Value(function(w5695, "ctx", 1, {Value(reinterpret_cast<uint64_t>(n3_46079), 0), D11_46078}, 2));
Value run9_46081 = Value(function(w5699, "run9", 1, {}, 2));
waiting_46082->v = Value(function(w5700, "waiting", 1, {Value(reinterpret_cast<uint64_t>(n3_46079), 0), Value(reinterpret_cast<uint64_t>(ctx_46080), 0), D11_46078}, 2));
CATCH_46083->v = Value(14.0); TELL_46084->v = listed({TX(3241), TX(3242), TX(3243), TX(3244), TX(3245)}); SPARE2_46085->v = listed({TX(3246), TX(600), TX(3247), TX(3025), TX(3248), TX(3249), TX(3250), TX(2681), TX(3251)}); FIXED_46086->v = made(SHAPE(877), {Value(5.0), Value(15.0)});
Value text2_46089 = Value(function(w5702, "text2", 2, {Value(reinterpret_cast<uint64_t>(ctx_46080), 0), run9_46081, Value(reinterpret_cast<uint64_t>(n3_46079), 0), D11_46078}, 2));
Value scene3_46090 = Value(function(w5703, "scene3", 2, {Value(reinterpret_cast<uint64_t>(ctx_46080), 0), text2_46089, Value(reinterpret_cast<uint64_t>(n3_46079), 0), D11_46078, run9_46081}, 2));
Value after_46091 = Value(function(w5705, "after", 3, {Value(reinterpret_cast<uint64_t>(ctx_46080), 0), Value(reinterpret_cast<uint64_t>(n3_46079), 0), D11_46078}, 2));
Value heard_46097 = Value(function(w5706, "heard", 1, {}, 2));
Value TRIPS_46100 = listed({listed({TX(49), TX(600)}), listed({TX(48), TX(531)}), listed({TX(487), TX(56)}), listed({TX(527), TX(47)})});
Value away3_46101 = Value(function(w5708, "away3", 2, {D11_46078, TRIPS_46100}, 2));
Value x__46102 = made(SHAPE(878), {n3_46079->v, waiting_46082->v, text2_46089, scene3_46090, after_46091, answer3_46092, late3_46093, week2_46095, begin4_46088->v, hear2_46096, heard_46097, bark2_46098, known5_46099, away3_46101, Value(function(w5709, "short", 1, {}, 2)), Value(function(w5710, "keeps", 2, {Value(reinterpret_cast<uint64_t>(n3_46079), 0), D11_46078}, 2)), Value(function(w5711, "level", 1, {Value(reinterpret_cast<uint64_t>(n3_46079), 0), D11_46078}, 2)), Value(function(w5712, "standing", 2, {Value(reinterpret_cast<uint64_t>(ctx_46080), 0), Value(reinterpret_cast<uint64_t>(n3_46079), 0), D11_46078}, 2)), ctx_46080->v});
return x__46102;
}
// function 173371
Value w5722(const Call& c) { (void)c;     Value a2_46268 = c[0]; Value b_46269 = c[1]; 
return add(a2_46268, b_46269);
}
// day17 173384
Value f5728(Value s2_46286, Value stamp3_46223) { 
return (({ Value t85401 = ({ Value t85398; t85398 = ({ const Value t85399 = get(s2_46286, NM(2090), SITE(53992)); if (t85399.none()) goto L85397; get(t85399, NM(501), SITE(53993)); }); L85397: t85398; }); equal(t85401, ({ const Value t85400[] = {s2_46286}; call(stamp3_46223, undefined, t85400, uint32_t(1)); })); }) ? TX(3293) : TX(3294));
}
Value w5728(const Call& c) { (void)c; const Value stamp3_46223 = c.fn->held_()[0]; return Value(f5728(c[0], stamp3_46223)); }
// function 176061
Value w5923(const Call& c) { (void)c;   const Value car3_46995 = c.fn->held_()[0];  Value x_47008 = c[0]; 
return Value(!equal(x_47008, car3_46995));
}
// function 178638
Value w6138(const Call& c) { Globals& G = *now_; (void)c;   const double X_47738 = num(c.fn->held_()[0]); const double fl_47742 = num(c.fn->held_()[1]); const Value t_47744 = c.fn->held_()[2]; const Value y_47748 = c.fn->held_()[3]; const Value f3_47745 = c.fn->held_()[4]; const Value HITS_47743 = c.fn->held_()[5];  Value p_47749 = c[0]; 
Value old3_47750 = ({ const Value t90145[] = {Value((X_47738 + 0.1)), Value(fl_47742), ({ const Value t90146[] = {t_47744, Value(1.15), Value(1.75)}; call(G.S24_6089, undefined, t90146, uint32_t(3)); })}; call(G.mix20_6086, undefined, t90145, uint32_t(3)); });
if (less(t_47744, Value(1.15), 0)) {
(void)({ const Value t90147 = p_47749; ({ const Value t90148[] = {old3_47750, y_47748, Value(function(w6139, "", 1, {}, 2)), Value((less(t_47744, Value(0.75), 1) ? ((-0.08) * num(f3_47745)) : ({ double t90153 = (0.03 * std::sin(((num(t_47744) - 0.16) * 60.0))); (t90153 * num(({ const Value t90149 = global(NM(14), SITE(58217)); ({ Arr* t90150 = array(1); spread(t90150, ({ const Value t90151 = HITS_47743; ({ const Value t90152[] = {Value(function(w6140, "", 1, {t_47744}, 2))}; invoke(t90151, NM(16), SITE(58218), t90152, uint32_t(1)); }); })); const Value t90150r = invoke(t90149, NM(130), SITE(58219), t90150->a, uint32_t(t90150->n)); keep(t90150); t90150r; }); }))); })))}; invoke(t90147, NM(638), SITE(58220), t90148, uint32_t(4)); }); });
} else {
(void)({ const Value t90154 = p_47749; ({ const Value t90155[] = {old3_47750, Value(0.02), Value(function(w6141, "", 1, {}, 2)), Value((-0.08))}; invoke(t90154, NM(638), SITE(58221), t90155, uint32_t(4)); }); });
}
if (less(t_47744, Value(1.7), 1)) {
(void)({ const Value t90156 = p_47749; ({ const Value t90157[] = {Value((X_47738 + 0.1)), y_47748, Value(function(w6142, "", 1, {}, 2))}; invoke(t90156, NM(638), SITE(58222), t90157, uint32_t(3)); }); });
}
return undefined;
}
// dim15 179211
Value f6190(Value c2_47930, Value d_47924) { Globals& G = *now_; 
return ({ const Value t90611[] = {({ const Value t90612 = c2_47930; ({ const Value t90613[] = {Value(function(w6191, "", 1, {d_47924}, 2))}; invoke(t90612, NM(16), SITE(58447), t90613, uint32_t(1)); }); })}; call(G.css10_6144, undefined, t90611, uint32_t(1)); });
}
// function 180105
Value w6272(const Call& c) { (void)c;   const double L5_48102 = num(c.fn->held_()[0]); const Value R6_48096 = c.fn->held_()[1]; const Value dim15_48099 = c.fn->held_()[2]; const bool sn_48103 = truthy(c.fn->held_()[3]);  Value p2_48215 = c[0]; 
{ double a2_48216 = 0.0;
for (; (a2_48216 < L5_48102); (void)(a2_48216 = (a2_48216 + 0.05))) {
if (less(call(R6_48096, undefined, nullptr, uint32_t(0)), Value(0.55), 0)) {
(void)({ const Value t91496 = p2_48215; ({ const Value t91497[] = {listed({listed({Value(a2_48216), Value((-0.01))}), listed({Value(({ double t91498 = a2_48216; (t91498 + (0.02 * (num(call(R6_48096, undefined, nullptr, uint32_t(0))) - 0.5))); })), Value((0.03 + (0.05 * num(call(R6_48096, undefined, nullptr, uint32_t(0))))))})}), ({ const Value t91499[] = {(sn_48103 ? TX(4414) : listed({Value(104.0), Value(134.0), Value(70.0)}))}; call(dim15_48099, undefined, t91499, uint32_t(1)); }), Value(0.008)}; invoke(t91496, NM(117), SITE(58892), t91497, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 181824
Value w6365(const Call& c) { (void)c;   const Value t_48485 = c.fn->held_()[0]; const Value X_48480 = c.fn->held_()[1]; const Value u_48486 = c.fn->held_()[2];  Value p_48490 = c[0]; 
if (less(t_48485, Value(12.9), 1)) {
(void)({ const Value t92342 = p_48490; ({ const Value t92343[] = {add(X_48480, Value(1.35)), Value(0.0), Value(function(w6366, "", 1, {}, 2))}; invoke(t92342, NM(638), SITE(59353), t92343, uint32_t(3)); }); });
} else {
(void)({ const Value t92344 = p_48490; ({ const Value t92345[] = {X_48480, Value(0.122), Value(function(w6367, "", 1, {u_48486, t_48485}, 2))}; invoke(t92344, NM(638), SITE(59354), t92345, uint32_t(3)); }); });
}
return undefined;
}
// function 182190
Value w6468(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48777 = c.fn->held_()[0]; const double push_48789 = num(c.fn->held_()[1]);  Value p_48795 = c[0]; 
return ({ const Value t92933[] = {p_48795, add(get(P15_48777, NM(568), SITE(59751)), Value(0.72)), Value(6.0), Value((push_48789 * 0.25))}; call(G.tyres_6253, undefined, t92933, uint32_t(4)); });
}
// function 182462
Value w6538(const Call& c) { (void)c;     Value v_49023 = c[0]; 
return Value(double(i32((num(v_49023) * 0.52)) | i32(0.0)));
}
// at 182860
Value w6627(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49369 = c.fn->held_()[0]; const double mx_49374 = num(c.fn->held_()[1]); const Value X_49372 = c.fn->held_()[2]; const double y_49373 = num(c.fn->held_()[3]);  Value t_49375 = c[0]; 
Value m3_49376 = ({ Value t93985 = get(c2_49369, NM(425), SITE(60394)); Value t93986 = listed({listed({Value(0.0), Value(mx_49374), TX(2329)}), listed({Value(3.4), Value(mx_49374), TX(2329)})}); f6115(t_49375, t93985, t93986, made(SHAPE(273), {Value(1.0)})); }); Value a2_49377 = add(X_49372, Value((0.085 * std::cos(({ double t93987 = ((num(t_49375) - num(element(G.RUB2_6311, 0.0))) * M_PI); (t93987 / num(element(G.RUB2_6311, 1.0))); }))))); bool w_49378 = less(t_49375, Value(3.3), 0);
if (w_49378) {
(void)f6116(m3_49376, Value((num(a2_49377) - 0.02)), Value(y_49373), undefined);
} else {
(void)f6116(m3_49376, Value((num(X_49372) - 0.12)), Value((y_49373 + 0.18)), undefined);
}
return made(SHAPE(1127), {Value(object()), listed({m3_49376}), listed({Value(function(w6628, "", 1, {X_49372, Value(y_49373), t_49375, Value(w_49378), a2_49377}, 2))})});
}
// function 182975
Value w6652(const Call& c) { (void)c;     Value q2_49476 = c[0]; 
return (truthy(element(q2_49476, 4.0)) ? ({ Arr* t94165 = array(2); spread(t94165, ({ const Value t94166 = q2_49476; ({ const Value t94167[] = {Value(0.0), Value(4.0)}; invoke(t94166, NM(74), SITE(60501), t94167, uint32_t(2)); }); })); t94165->push(Value(4.0)); Value{t94165}; }) : q2_49476);
}
// function 185261
Value w6683(const Call& c) { (void)c;     Value l_49640 = c[0]; 
return ({ const Value t94459 = global(NM(14), SITE(60714)); ({ Arr* t94460 = array(1); spread(t94460, ({ const Value t94461 = l_49640; ({ const Value t94462[] = {Value(function(w6684, "", 1, {}, 2))}; invoke(t94461, NM(16), SITE(60715), t94462, uint32_t(1)); }); })); const Value t94460r = invoke(t94459, NM(134), SITE(60716), t94460->a, uint32_t(t94460->n)); keep(t94460); t94460r; }); });
}
// function 185503
Value w6705(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_49740 = c.fn->held_()[0]; const Value d_49738 = c.fn->held_()[1];  Value p_49765 = c[0]; 
return ({ const Value t94699[] = {p_49765, G23_49740, get(d_49738, NM(302), SITE(60913))}; call(G.floor8_6390, undefined, t94699, uint32_t(3)); });
}
// function 185948
Value w6771(const Call& c) { (void)c;   const Value f3_49974 = c.fn->held_()[0];  Value o_49980 = c[0]; 
return Value(({ Value t95051 = get(o_49980, NM(80), SITE(61200)); equal(t95051, get(f3_49974, NM(80), SITE(61201))); }));
}
// kw 192685
Value f6802(Value c2_50150) { 
return ({ const Value t95496 = ({ const Value t95495 = get(c2_50150, NM(2003), SITE(61509)); truthy(t95495) ? t95495 : ({ Value t95493; t95493 = ({ const Value t95494 = get(c2_50150, NM(1274), SITE(61510)); if (t95494.none()) goto L95492; get(t95494, NM(2003), SITE(61511)); }); L95492: t95493; }); }); truthy(t95496) ? t95496 : Value(0.0); });
}
// tempOf 194603
Value f6824(Value i_50209) { Globals& G = *now_; 
if (truthy(get(G.S43_6810, NM(654), SITE(61676)))) {
return ({ const Value t95652 = get(get(G.S43_6810, NM(654), SITE(61677)), NM(2540), SITE(61678)); !t95652.none() ? t95652 : Value(18.0); });
}
Value w_50210 = element(get(G.S43_6810, NM(2541), SITE(61679)), i_50209);
return Value((truthy(w_50210) ? (18.0 + ({ double t95655 = (num(element(w_50210, 0.0)) - 18.0); (t95655 * std::exp(((-({ Value t95654 = ({ const Value t95653 = global(NM(745), SITE(61680)); invoke(t95653, NM(219), SITE(61681), nullptr, uint32_t(0)); }); (num(t95654) - num(element(w_50210, 1.0))); })) / 900000.0))); })) : 18.0));
}
// function 194725
Value w6832(const Call& c) { Globals& G = *now_; (void)c;     const Value t95764 = listOf(c[0]); Value k_50225 = element(t95764, 0.0); Value v_50226 = element(t95764, 1.0); 
return ({ const Value t95765 = G.host4_6791; ({ const Value t95766[] = {TX(3010), made(SHAPE(1211), {k_50225, Value((truthy(({ const Value t95769 = ({ const Value t95767 = G.MUTE_6838; ({ const Value t95768[] = {k_50225}; invoke(t95767, NM(84), SITE(61857), t95768, uint32_t(1)); }); }); !truthy(t95769) ? t95769 : call(G.mutedHere_6839, undefined, nullptr, uint32_t(0)); })) ? 0.0 : num(v_50226)))})}; invoke(t95765, NM(2539), SITE(61858), t95766, uint32_t(2)); }); });
}
// ADDED 20
Value w6941(const Call& c) { Globals& G = *now_; (void)c;      
return G.ADDED_235;
}
// X 1341
double f7135(double i_51311, double a2_51295, double b_51296, Value w_51292) { 
return (((i_51311 - a2_51295) / ((b_51296 - 1.0) - a2_51295)) * num(w_51292));
}
// set 1366
Value w7138(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_51316 = c[0]; Value stock_51317 = c[1]; Value tuned_51318 = c[2]; 
(void)({ const Value t99720 = car3_51316; set(self, NM(1146), t99720, SITE(65881)); t99720; });
(void)({ const Value t99721 = stock_51317; set(self, NM(2719), t99721, SITE(65882)); t99721; });
(void)({ const Value t99722 = tuned_51318; set(self, NM(2102), t99722, SITE(65883)); t99722; });
Value k_51319 = Value(function(w7139, "k", 1, {}, 2)); Value all6_51320 = ({ const Value t99723 = listed({stock_51317, tuned_51318}); ({ const Value t99724[] = {global(NM(332), SITE(65884))}; invoke(t99723, NM(70), SITE(65885), t99724, uint32_t(1)); }); });
(void)({ const Value t99727 = ({ const Value t99725 = all6_51320; ({ const Value t99726[] = {k_51319}; invoke(t99725, NM(16), SITE(65886), t99726, uint32_t(1)); }); }); set(self, NM(2003), t99727, SITE(65887)); t99727; });
(void)({ const Value t99735 = listed({Value((num(({ const Value t99728 = global(NM(14), SITE(65888)); ({ Arr* t99729 = array(1); spread(t99729, ({ const Value t99730 = get(self, NM(2003), SITE(65889)); invoke(t99730, NM(212), SITE(65890), nullptr, uint32_t(0)); })); const Value t99729r = invoke(t99728, NM(130), SITE(65891), t99729->a, uint32_t(t99729->n)); keep(t99729); t99729r; }); })) * 1.15)), Value((num(({ const Value t99731 = global(NM(14), SITE(65892)); ({ Arr* t99732 = array(1); spread(t99732, ({ const Value t99733 = all6_51320; ({ const Value t99734[] = {Value(function(w7141, "", 1, {}, 2))}; invoke(t99733, NM(206), SITE(65893), t99734, uint32_t(1)); }); })); const Value t99732r = invoke(t99731, NM(130), SITE(65894), t99732->a, uint32_t(t99732->n)); keep(t99732); t99732r; }); })) * 1.15))}); set(self, NM(13), t99735, SITE(65895)); t99735; });
(void)({ const Value t99738 = ({ const Value t99736 = global(NM(14), SITE(65896)); ({ Arr* t99737 = array(2); t99737->push(Value((num(get(car3_51316, NM(2006), SITE(65897))) * 1.06))); spread(t99737, (truthy(tuned_51318) ? get(tuned_51318, NM(0), SITE(65898)) : listed({Value(0.0)}))); const Value t99737r = invoke(t99736, NM(130), SITE(65899), t99737->a, uint32_t(t99737->n)); keep(t99737); t99737r; }); }); set(self, NM(2720), t99738, SITE(65900)); t99738; });
(void)({ const bool t99739 = true; set(get(self, NM(103), SITE(65901)), NM(2580), Value(t99739), SITE(65902)); t99739; });
return undefined;
}
// function 1469
Value w7158(const Call& c) { Globals& G = *now_; (void)c;   const Value shiftAt_51377 = c.fn->held_()[0]; const Value red_51384 = c.fn->held_()[1]; const Value ratios_51376 = c.fn->held_()[2]; const Value x_51379 = c.fn->held_()[3]; Box* from4_51390 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double vmax_51386 = num(c.fn->held_()[5]); const Value w_51380 = c.fn->held_()[6]; const Value h4_51381 = c.fn->held_()[7]; const double foot8_51383 = num(c.fn->held_()[8]);  Value k_51396 = c[0]; Value g_51397 = c[1]; 
Value r12_51398 = ({ const Value t99865 = element(shiftAt_51377, g_51397); !t99865.none() ? t99865 : red_51384; }); double r0_51399 = (truthy(g_51397) ? ({ double t99867 = (num(({ const Value t99866 = element(shiftAt_51377, (num(g_51397) - 1.0)); !t99866.none() ? t99866 : red_51384; })) * num(k_51396)); (t99867 / num(element(ratios_51376, (num(g_51397) - 1.0)))); }) : 0.0); Value a2_51400 = listed({Value(f7156(f7155(Value(r0_51399), k_51396), vmax_51386, w_51380)), Value(f7157(Value(r0_51399), h4_51381, foot8_51383, red_51384))}); Value b_51401 = listed({Value(f7156(f7155(r12_51398, k_51396), vmax_51386, w_51380)), Value(f7157(r12_51398, h4_51381, foot8_51383, red_51384))});
(void)({ const Value t99868 = get(G.C_30, NM(211), SITE(66021)); set(x_51379, NM(289), t99868, SITE(66022)); t99868; });
(void)({ const double t99869 = 1.8; set(x_51379, NM(290), Value(t99869), SITE(66023)); t99869; });
(void)({ const Value t99870 = x_51379; invoke(t99870, NM(119), SITE(66024), nullptr, uint32_t(0)); });
if (truthy(g_51397)) {
{
(void)({ const Value t99871 = x_51379; ({ const Value t99872[] = {Value(f7156(num(from4_51390->v), vmax_51386, w_51380)), Value(f7157(({ const Value t99873 = element(shiftAt_51377, (num(g_51397) - 1.0)); !t99873.none() ? t99873 : red_51384; }), h4_51381, foot8_51383, red_51384))}; invoke(t99871, NM(326), SITE(66025), t99872, uint32_t(2)); }); });
(void)({ const Value t99874 = x_51379; ({ Arr* t99875 = array(1); spread(t99875, a2_51400); const Value t99875r = invoke(t99874, NM(276), SITE(66026), t99875->a, uint32_t(t99875->n)); keep(t99875); t99875r; }); });
}
} else {
(void)({ const Value t99876 = x_51379; ({ Arr* t99877 = array(1); spread(t99877, a2_51400); const Value t99877r = invoke(t99876, NM(326), SITE(66027), t99877->a, uint32_t(t99877->n)); keep(t99877); t99877r; }); });
}
(void)({ const Value t99878 = x_51379; ({ Arr* t99879 = array(1); spread(t99879, b_51401); const Value t99879r = invoke(t99878, NM(276), SITE(66028), t99879->a, uint32_t(t99879->n)); keep(t99879); t99879r; }); });
(void)({ const Value t99880 = x_51379; invoke(t99880, NM(291), SITE(66029), nullptr, uint32_t(0)); });
(void)(from4_51390->v = Value(f7155(r12_51398, k_51396)));
(void)({ const Value t99881[] = {x_51379, Value(toStr(add(g_51397, Value(1.0)))), Value(((num(({ Value t99882 = element(a2_51400, 0.0); add(t99882, element(b_51401, 0.0)); })) / 2.0) + 6.0)), Value(((num(({ Value t99883 = element(a2_51400, 1.0); add(t99883, element(b_51401, 1.0)); })) / 2.0) + 12.0)), Value(13.0), get(G.C_30, NM(39), SITE(66030)), TX(13), Value(600.0)}; call(G.label_60, undefined, t99881, uint32_t(8)); });
return undefined;
}
// function 2026
Value w7209(const Call& c) { (void)c;   const Value p_51719 = c.fn->held_()[0]; const Value dim15_51725 = c.fn->held_()[1]; const Value W9_51724 = c.fn->held_()[2]; const Value clamp67_51404 = c.fn->held_()[3];  const Value t100685 = listOf(c[0]); Value n3_51726 = element(t100685, 0.0); Value s2_51727 = element(t100685, 1.0); Value f3_51728 = element(t100685, 2.0); Value i_51729 = c[1]; 
double y_51730 = ((-35.0) + (num(i_51729) * 34.0));
bool low9_51731 = less(get(p_51719, NM(152), SITE(66507)), Value(0.82), 0);
(void)({ const Value t100686 = p_51719; ({ const Value t100687[] = {n3_51726, Value((-131.0)), Value((low9_51731 ? (y_51730 + 6.0) : (y_51730 - 1.0))), Value((low9_51731 ? 9.0 : 7.0)), dim15_51725, made(SHAPE(1318), {TX(13), Value(30.0), Value(9.0)})}; invoke(t100686, NM(440), SITE(66508), t100687, uint32_t(6)); }); });
if (!low9_51731) {
(void)({ const Value t100688 = p_51719; ({ const Value t100689[] = {s2_51727, Value((-131.0)), Value((y_51730 + 11.0)), Value(10.0), W9_51724, made(SHAPE(1319), {TX(13), Value(1.0), Value(700.0), Value(30.0)})}; invoke(t100688, NM(39), SITE(66509), t100689, uint32_t(6)); }); });
}
(void)({ const Value t100690 = p_51719; ({ const Value t100691[] = {Value((-131.0)), Value((y_51730 + 19.0)), Value(32.0), Value(2.2), TX(5737)}; invoke(t100690, NM(120), SITE(66510), t100691, uint32_t(5)); }); });
(void)({ const Value t100692 = p_51719; ({ const Value t100693[] = {Value((-131.0)), Value((y_51730 + 19.0)), Value((32.0 * num(({ const Value t100694[] = {f3_51728}; call(clamp67_51404, undefined, t100694, uint32_t(1)); })))), Value(2.2), ((equal(n3_51726, TX(5491)) ? less(f3_51728, Value(0.12), 0) : less(f3_51728, Value(0.92), 1)) ? TX(5729) : W9_51724)}; invoke(t100692, NM(120), SITE(66511), t100693, uint32_t(5)); }); });
return undefined;
}
// a2 2469
Value f7240(double v_51958, Value clk2_51402) { 
return ({ const Value t101316[] = {Value(((-125.0) + ((250.0 * (v_51958 + 1.0)) / 3.0)))}; call(clk2_51402, undefined, t101316, uint32_t(1)); });
}
// back 5850
Value w7512(const Call& c) { Globals& G = *now_; (void)c;     Value p_53627 = c[0]; Value S44_53628 = c[1]; 
Value x_53629 = get(p_53627, NM(7), SITE(69417));
Box* s2_53630 = box(Value(9.0));
Value edge8_53632 = Value(array());

(void)f7514((-108.0), (-92.0), 104.0, (-96.0), 14.0, edge8_53632, s2_53630);
(void)f7514(104.0, (-96.0), 111.0, 88.0, 13.0, edge8_53632, s2_53630);
(void)f7514(111.0, 88.0, (-104.0), 95.0, 15.0, edge8_53632, s2_53630);
(void)f7514((-104.0), 95.0, (-108.0), (-92.0), 12.0, edge8_53632, s2_53630);
(void)({ const Value t105431 = p_53627; ({ const Value t105432[] = {({ const Value t105433 = edge8_53632; ({ const Value t105434[] = {Value(function(w7515, "", 2, {}, 2))}; invoke(t105433, NM(16), SITE(69418), t105434, uint32_t(1)); }); }), Value(0.0), TX(6423)}; invoke(t105431, NM(509), SITE(69419), t105432, uint32_t(3)); }); });
(void)({ const Value t105435 = p_53627; ({ const Value t105436[] = {edge8_53632, Value(0.0), TX(6424)}; invoke(t105435, NM(509), SITE(69420), t105436, uint32_t(3)); }); });
(void)({ const Value t105437 = x_53629; invoke(t105437, NM(35), SITE(69421), nullptr, uint32_t(0)); });
(void)({ const Value t105438 = x_53629; invoke(t105438, NM(121), SITE(69422), nullptr, uint32_t(0)); });
{ double i_53644 = (-100.0);
for (; (i_53644 < 100.0); (void)(i_53644 = (i_53644 + 7.0))) {
(void)({ const Value t105440 = p_53627; ({ const Value t105441[] = {TX(6425), Value(1.6), Value((-115.0)), Value(i_53644), Value(115.0), Value((i_53644 + 2.0))}; invoke(t105440, NM(49), SITE(69423), t105441, uint32_t(6)); }); });
} }
(void)({ const Value t105442 = p_53627; ({ const Value t105443[] = {Value((-60.0)), Value(60.0), Value(90.0), Value(34.0), Value(0.0), TX(6426)}; invoke(t105442, NM(488), SITE(69424), t105443, uint32_t(6)); }); });
(void)({ const Value t105444 = x_53629; invoke(t105444, NM(40), SITE(69425), nullptr, uint32_t(0)); });
for (Walk t105445(listed({listed({Value((-96.0)), Value((-82.0)), Value((-0.7))}), listed({Value(96.0), Value((-84.0)), Value(0.75)})})); t105445.next();) { const Value t105446 = listOf(t105445.now()); Value a2_53645 = element(t105446, 0.0); Value b_53646 = element(t105446, 1.0); Value r4_53647 = element(t105446, 2.0);
{
(void)({ const Value t105447 = x_53629; invoke(t105447, NM(35), SITE(69426), nullptr, uint32_t(0)); });
(void)({ const Value t105448 = x_53629; ({ const Value t105449[] = {a2_53645, b_53646}; invoke(t105448, NM(187), SITE(69427), t105449, uint32_t(2)); }); });
(void)({ const Value t105450 = x_53629; ({ const Value t105451[] = {r4_53647}; invoke(t105450, NM(279), SITE(69428), t105451, uint32_t(1)); }); });
(void)({ const Value t105452 = p_53627; ({ const Value t105453[] = {Value((-22.0)), Value((-8.0)), Value(44.0), Value(16.0), Value(0.0), TX(6427), TX(6428), Value(0.8)}; invoke(t105452, NM(488), SITE(69429), t105453, uint32_t(8)); }); });
(void)({ const Value t105454 = x_53629; invoke(t105454, NM(40), SITE(69430), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t105455 = TX(225); set(x_53629, NM(325), t105455, SITE(69431)); t105455; });
(void)({ const Value t105456 = p_53627; ({ const Value t105457[] = {Value((-2.0)), Value((-8.0)), Value(77.0), Value(2.0), TX(4170), ({ const Value t105458 = p_53627; ({ const Value t105459[] = {S44_53628, Value(0.0)}; invoke(t105458, NM(1510), SITE(69432), t105459, uint32_t(2)); }); }), ({ const Value t105460 = p_53627; ({ const Value t105461[] = {S44_53628, get(S44_53628, NM(130), SITE(69433))}; invoke(t105460, NM(1510), SITE(69434), t105461, uint32_t(2)); }); })}; invoke(t105456, NM(48), SITE(69435), t105457, uint32_t(7)); }); });
(void)({ const Value t105462 = TX(241); set(x_53629, NM(325), t105462, SITE(69436)); t105462; });
(void)({ const Value t105463 = p_53627; ({ const Value t105464[] = {S44_53628, Value(76.0), made(SHAPE(1343), {Value(2.0), Value(1.0), listed({Value(12.0), Value(7.0), Value(0.0)}), listed({Value(3.6), Value(2.4), Value(0.0)}), listed({TX(6429), TX(6429), Value(0.0)}), TX(6430)})}; invoke(t105463, NM(2748), SITE(69437), t105464, uint32_t(3)); }); });
(void)({ const Value t105465 = p_53627; ({ const Value t105466[] = {S44_53628, Value(53.0), Value(17.0), TX(6429), made(SHAPE(1298), {made(SHAPE(1367), {Value(0.62), Value(0.13), Value(0.9), TX(225), Value(0.07)}), TX(6430)})}; invoke(t105465, NM(2749), SITE(69438), t105466, uint32_t(5)); }); });
(void)({ const Value t105467 = TX(6430); set(x_53629, NM(289), t105467, SITE(69439)); t105467; });
(void)({ const double t105468 = 2.4; set(x_53629, NM(290), Value(t105468), SITE(69440)); t105468; });
(void)({ const Value t105469 = x_53629; invoke(t105469, NM(119), SITE(69441), nullptr, uint32_t(0)); });
Value A3_53634 = ({ const Value t105470 = p_53627; ({ const Value t105471[] = {S44_53628, get(S44_53628, NM(24), SITE(69442))}; invoke(t105470, NM(1510), SITE(69443), t105471, uint32_t(2)); }); }); Value Z7_53635 = ({ const Value t105472 = p_53627; ({ const Value t105473[] = {S44_53628, get(S44_53628, NM(130), SITE(69444))}; invoke(t105472, NM(1510), SITE(69445), t105473, uint32_t(2)); }); });
{ double i_53648 = 0.0;
for (; (i_53648 <= 22.0); (i_53648 = (i_53648 + 1.0))) {
{
Value q2_53649 = ({ const Value t105475[] = {A3_53634, Z7_53635, Value((i_53648 / 22.0))}; call(G.mix_138, undefined, t105475, uint32_t(3)); }); double k_53650 = (truthy(double(i32(i_53648) & i32(1.0))) ? 88.0 : 78.0);
(void)({ const Value t105476 = x_53629; ({ const Value t105477[] = {Value(((-2.0) + (std::cos(num(q2_53649)) * k_53650))), Value(((-8.0) + (std::sin(num(q2_53649)) * k_53650)))}; invoke(t105476, NM(276), SITE(69446), t105477, uint32_t(2)); }); });
}
} }
(void)({ const Value t105478 = x_53629; invoke(t105478, NM(291), SITE(69447), nullptr, uint32_t(0)); });
(void)({ const Value t105479 = p_53627; ({ const Value t105480[] = {add(TX(6431), get(S44_53628, NM(2750), SITE(69448))), Value((-2.0)), Value(34.0), Value(10.5), TX(6432), made(SHAPE(1345), {TX(4928), Value(700.0), Value(62.0)})}; invoke(t105479, NM(39), SITE(69449), t105480, uint32_t(6)); }); });
for (Walk t105481(listed({listed({Value((-44.0)), Value(72.0), Value(40.0), Value(40.0), Value((-0.05)), TX(6433)}), listed({Value(28.0), Value(73.0), Value(78.0), Value(38.0), Value(0.035), TX(6434)})})); t105481.next();) { const Value t105482 = listOf(t105481.now()); Value a2_53651 = element(t105482, 0.0); Value b_53652 = element(t105482, 1.0); Value w_53653 = element(t105482, 2.0); Value h4_53654 = element(t105482, 3.0); Value r4_53655 = element(t105482, 4.0); Value c2_53656 = element(t105482, 5.0);
{
(void)({ const Value t105483 = x_53629; invoke(t105483, NM(35), SITE(69450), nullptr, uint32_t(0)); });
(void)({ const Value t105484 = x_53629; ({ const Value t105485[] = {a2_53651, b_53652}; invoke(t105484, NM(187), SITE(69451), t105485, uint32_t(2)); }); });
(void)({ const Value t105486 = x_53629; ({ const Value t105487[] = {r4_53655}; invoke(t105486, NM(279), SITE(69452), t105487, uint32_t(1)); }); });
(void)({ const Value t105488 = p_53627; ({ const Value t105489[] = {Value((((-num(w_53653)) / 2.0) + 1.5)), Value((((-num(h4_53654)) / 2.0) + 2.5)), w_53653, h4_53654, Value(0.0), TX(6435)}; invoke(t105488, NM(488), SITE(69453), t105489, uint32_t(6)); }); });
(void)({ const Value t105490 = p_53627; ({ const Value t105491[] = {Value(((-num(w_53653)) / 2.0)), Value(((-num(h4_53654)) / 2.0)), w_53653, h4_53654, Value(0.0), c2_53656}; invoke(t105490, NM(488), SITE(69454), t105491, uint32_t(6)); }); });
(void)({ const Value t105492 = x_53629; invoke(t105492, NM(40), SITE(69455), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t105493 = p_53627; ({ const Value t105494[] = {TX(6436), Value(2.0), Value(111.0), Value((-60.0)), Value(96.0), Value((-52.0)), Value(88.0), Value((-62.0)), Value(82.0), Value((-66.0))}; invoke(t105493, NM(49), SITE(69456), t105494, uint32_t(10)); }); });
(void)({ const Value t105495 = p_53627; ({ const Value t105496[] = {Value(76.0), Value((-73.0)), Value(8.0), Value(11.0), Value(1.0), TX(6436)}; invoke(t105495, NM(488), SITE(69457), t105496, uint32_t(6)); }); });
return undefined;
}
// S 7516
Value w7688(const Call& c) { (void)c;     Value k_54486 = c[0]; Value x_54487 = c[1]; Value y_54488 = c[2]; Value r4_54489 = c[3]; Value o_54490 = c[4]; 
return ({ Obj* t107776 = object(5); t107776->put(NM(152), k_54486); t107776->put(NM(7), x_54487); t107776->put(NM(8), y_54488); t107776->put(NM(61), r4_54489); copyInto(t107776, o_54490); Value{t107776}; });
}
// way 8615
Value w7811(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(288), SITE(72596))) ? TX(6798) : (truthy(({ const Value t109098 = ({ const Value t109097 = ({ const Value t109093 = regex(TX(6800), ""); ({ const Value t109094[] = {get(global(NM(2815), SITE(72588)), NM(636), SITE(72589))}; invoke(t109093, NM(72), SITE(72590), t109094, uint32_t(1)); }); }); !truthy(t109097) ? t109097 : ({ const Value t109095 = get(global(NM(2815), SITE(72591)), NM(2816), SITE(72592)); ({ const Value t109096[] = {TX(6801)}; invoke(t109095, NM(201), SITE(72593), t109096, uint32_t(1)); }); }); }); !truthy(t109098) ? t109098 : Value(!equal(get(global(NM(2815), SITE(72594)), NM(2817), SITE(72595)), TX(6802))); })) ? TX(6799) : (truthy(get(global(NM(421), SITE(72586)), NM(2814), SITE(72587))) ? TX(3554) : TX(2))));
}
// constructor 8920
Value w7859(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t109524 = self; invoke(t109524, NM(442), SITE(73003), nullptr, uint32_t(0)); });
(void)({ const Value t109525 = TX(2); set(self, NM(2868), t109525, SITE(73004)); t109525; });
(void)({ const double t109526 = 0.0; set(self, NM(12), Value(t109526), SITE(73005)); t109526; });
return self;
}
// again2 10647
Value w7995(const Call& c) { Globals& G = *now_; (void)c;     Value o_55979 = c[0]; Value others_55980 = c[1]; 
Value l_55981 = ({ const Value t111009[] = {o_55979}; call(G.carried_394, undefined, t111009, uint32_t(1)); });
return ({ const bool t111012 = !!truthy(element(G.RARE_392, l_55981)); !t111012 ? Value(t111012) : ({ const Value t111010 = others_55980; ({ const Value t111011[] = {Value(function(w7996, "", 1, {o_55979, l_55981}, 2))}; invoke(t111010, NM(73), SITE(74033), t111011, uint32_t(1)); }); }); });
}
// ov3 11326
Value w8083(const Call& c) { Globals& G = *now_; (void)c;     Value x_56310 = c[0]; Value y_56311 = c[1]; Value a2_56312 = c[2]; Value t111588 = c[3]; if (t111588.undef()) t111588 = a2_56312; Value b_56313 = t111588; 
return glue({TX(89), ({ const Value t111589[] = {Value((num(x_56310) - num(a2_56312)))}; call(G.N2_442, undefined, t111589, uint32_t(1)); }), TX(1), ({ const Value t111590[] = {y_56311}; call(G.N2_442, undefined, t111590, uint32_t(1)); }), TX(6931), ({ const Value t111591[] = {a2_56312}; call(G.N2_442, undefined, t111591, uint32_t(1)); }), TX(1), ({ const Value t111592[] = {b_56313}; call(G.N2_442, undefined, t111592, uint32_t(1)); }), TX(2758), ({ const Value t111593[] = {Value((2.0 * num(a2_56312)))}; call(G.N2_442, undefined, t111593, uint32_t(1)); }), TX(6932), ({ const Value t111594[] = {a2_56312}; call(G.N2_442, undefined, t111594, uint32_t(1)); }), TX(1), ({ const Value t111595[] = {b_56313}; call(G.N2_442, undefined, t111595, uint32_t(1)); }), TX(2758), ({ const Value t111596[] = {Value(((-2.0) * num(a2_56312)))}; call(G.N2_442, undefined, t111596, uint32_t(1)); }), TX(6905)});
}
// slats 11534
Value w8101(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56389 = c[0]; Value y02_56390 = c[1]; Value y12_56391 = c[2]; Value n3_56392 = c[3]; Value w_56393 = c[4]; Value t111733 = c[5]; if (t111733.undef()) t111733 = w_56393; Value w1_56394 = t111733; Value t111734 = c[6]; if (t111734.undef()) t111734 = TX(129); Value col_56395 = t111734; Value t111735 = c[7]; if (t111735.undef()) t111735 = Value(0.7); Value a2_56396 = t111735; Value t111736 = c[8]; if (t111736.undef()) t111736 = Value(0.8); Value t_56397 = t111736; 
{ double i_56398 = 0.0;
for (; less(Value(i_56398), n3_56392, 0); (i_56398 = (i_56398 + 1.0))) {
{
Value y_56399 = ({ const Value t111738[] = {y02_56390, y12_56391, Value(((i_56398 + 0.5) / num(n3_56392)))}; call(G.I_443, undefined, t111738, uint32_t(3)); }); Value x_56400 = ({ const Value t111739[] = {w_56393, w1_56394, Value(((i_56398 + 0.5) / num(n3_56392)))}; call(G.I_443, undefined, t111739, uint32_t(3)); });
(void)({ const Value t111740 = P15_56389; ({ const Value t111741[] = {glue({TX(89), ({ const Value t111742[] = {Value((-num(x_56400)))}; call(G.N2_442, undefined, t111742, uint32_t(1)); }), TX(1), ({ const Value t111743[] = {y_56399}; call(G.N2_442, undefined, t111743, uint32_t(1)); }), TX(69), ({ const Value t111744[] = {x_56400}; call(G.N2_442, undefined, t111744, uint32_t(1)); }), TX(1), ({ const Value t111745[] = {y_56399}; call(G.N2_442, undefined, t111745, uint32_t(1)); })}), t_56397, col_56395, a2_56396}; invoke(t111740, NM(117), SITE(74248), t111741, uint32_t(4)); }); });
}
} }
return undefined;
}
// beam 11863
Value w8126(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56443 = c[0]; Value x_56444 = c[1]; Value y02_56445 = c[2]; Value y12_56446 = c[3]; Value l_56447 = c[4]; Value t112018 = c[5]; if (t112018.undef()) t112018 = l_56447; Value r4_56448 = t112018; 
(void)({ const Value t112019 = P15_56443; ({ const Value t112020[] = {({ const Value t112021[] = {Value((-num(x_56444))), Value((num(y02_56445) - 3.0)), x_56444, add(y02_56445, Value(1.0)), Value(1.0)}; call(G.bx3_445, undefined, t112021, uint32_t(5)); }), TX(119)}; invoke(t112019, NM(116), SITE(74329), t112020, uint32_t(2)); }); });
for (Walk t112022(listed({listed({Value((-1.0)), l_56447}), listed({Value(1.0), r4_56448})})); t112022.next();) { const Value t112023 = listOf(t112022.now()); Value k_56449 = element(t112023, 0.0); Value col_56450 = element(t112023, 1.0);
{
Value d_56451 = (less(k_56449, Value(0.0), 0) ? ({ const Value t112024[] = {Value((-num(x_56444))), y02_56445, Value((-6.0)), y12_56446, Value(3.0)}; call(G.bx3_445, undefined, t112024, uint32_t(5)); }) : ({ const Value t112025[] = {Value(6.0), y02_56445, x_56444, y12_56446, Value(3.0)}; call(G.bx3_445, undefined, t112025, uint32_t(5)); }));
(void)({ const Value t112026 = P15_56443; ({ const Value t112027[] = {d_56451, col_56450}; invoke(t112026, NM(116), SITE(74330), t112027, uint32_t(2)); }); });
(void)({ const Value t112028 = P15_56443; ({ const Value t112029[] = {d_56451, y02_56445, y12_56446, listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t112028, NM(127), SITE(74331), t112029, uint32_t(4)); }); });
(void)({ const Value t112030 = P15_56443; ({ const Value t112031[] = {d_56451, Value(0.4), TX(70), Value(0.7)}; invoke(t112030, NM(117), SITE(74332), t112031, uint32_t(4)); }); });
}
}
(void)({ const Value t112032 = P15_56443; ({ const Value t112033[] = {({ const Value t112034[] = {Value((-6.0)), y02_56445, Value(6.0), Value((num(y12_56446) - 1.0)), Value(1.0)}; call(G.bx3_445, undefined, t112034, uint32_t(5)); }), TX(152), Value(0.8)}; invoke(t112032, NM(116), SITE(74333), t112033, uint32_t(3)); }); });
return undefined;
}
// nose 12266
Value w8158(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56529 = c[0]; 
Value d_56530 = ({ const Value t112393[] = {Value((-89.0)), Value(68.0), Value(89.0), Value(88.0), Value(3.0)}; call(G.bx3_445, undefined, t112393, uint32_t(5)); });
(void)({ const Value t112394[] = {P15_56529, d_56530, Value(68.0), Value(88.0)}; call(G.hole_470, undefined, t112394, uint32_t(4)); });
(void)({ const Value t112395[] = {P15_56529, Value(69.0), Value(87.0), Value(4.0), Value(54.0), Value(54.0), TX(129), Value(0.7), Value(1.2)}; call(G.slats_469, undefined, t112395, uint32_t(9)); });
(void)({ Value t112397 = ({ const Value t112396[] = {Value(57.0), Value(70.0), Value(79.0), Value(86.0), Value(2.4)}; call(G.bx3_445, undefined, t112396, uint32_t(5)); }); f97(P15_56529, t112397, Value(70.0), Value(86.0), Value(68.0), Value(78.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t112398 = P15_56529; ({ const Value t112399[] = {TX(143), ({ const Value t112400[] = {Value(80.4), Value(70.0), Value(89.4), Value(86.0), Value(2.0)}; call(G.bx3_445, undefined, t112400, uint32_t(5)); })}; invoke(t112398, NM(133), SITE(74449), t112399, uint32_t(2)); }); });
(void)({ const Value t112401 = P15_56529; ({ const Value t112402[] = {d_56530, Value(0.7), TX(119), Value(1.0)}; invoke(t112401, NM(117), SITE(74450), t112402, uint32_t(4)); }); });
(void)({ const Value t112403 = P15_56529; ({ const Value t112404[] = {({ const Value t112405[] = {Value(60.0), Value(40.0), Value(76.0), Value(47.0), Value(2.0)}; call(G.bx3_445, undefined, t112405, uint32_t(5)); }), TX(70)}; invoke(t112403, NM(129), SITE(74451), t112404, uint32_t(2)); }); });
(void)({ const Value t112406[] = {P15_56529, ({ const Value t112407[] = {Value(58.0), Value(40.0), Value(65.0), Value(42.0), Value(2.0)}; call(G.pan_447, undefined, t112407, uint32_t(5)); }), Value(58.0), Value(65.0)}; call(G.hole_470, undefined, t112406, uint32_t(4)); });
return undefined;
}
// nose 12642
Value w8181(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56595 = c[0]; 
(void)({ const Value t112891 = P15_56595; ({ const Value t112892[] = {({ const Value t112893[] = {Value((-111.0)), Value(252.0), Value(111.0), Value(308.0), Value(8.0)}; call(G.bx3_445, undefined, t112893, uint32_t(5)); }), TX(70), Value(0.06)}; invoke(t112891, NM(116), SITE(74585), t112892, uint32_t(3)); }); });
(void)({ const Value t112894[] = {P15_56595, ({ const Value t112895[] = {G.BOXC_502}; call(G.shell_450, undefined, t112895, uint32_t(1)); }), Value(function(w8182, "", 0, {P15_56595}, 2))}; call(G.inside3_452, undefined, t112894, uint32_t(3)); });
Value c2_56596 = ({ const Value t112896[] = {listed({Value((-98.0)), Value(66.0), Value(5.0)}), listed({Value(98.0), Value(66.0), Value(5.0)}), listed({Value(101.0), Value(100.0), Value(8.0)}), listed({Value(100.0), Value(168.0), Value(8.0)}), listed({Value(93.0), Value(240.0), Value(10.0)}), listed({Value(84.0), Value(249.0), Value(8.0)}), listed({Value((-84.0)), Value(249.0), Value(8.0)}), listed({Value((-93.0)), Value(240.0), Value(10.0)}), listed({Value((-100.0)), Value(168.0), Value(8.0)}), listed({Value((-101.0)), Value(100.0), Value(8.0)})}; call(G.pp_444, undefined, t112896, uint32_t(10)); });
(void)({ const Value t112897 = P15_56595; ({ const Value t112898[] = {c2_56596}; invoke(t112897, NM(116), SITE(74586), t112898, uint32_t(1)); }); });
(void)({ const Value t112899 = P15_56595; ({ const Value t112900[] = {c2_56596, Value(66.0), Value(249.0), listed({listed({Value(0.0), G.SH_453, Value(0.55)}), listed({Value(0.3), G.SH_453, Value(0.0)}), listed({Value(0.8), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.35)})})}; invoke(t112899, NM(127), SITE(74587), t112900, uint32_t(4)); }); });
(void)({ const Value t112901 = P15_56595; ({ const Value t112902[] = {c2_56596, Value(0.6), TX(123), Value(0.6)}; invoke(t112901, NM(117), SITE(74588), t112902, uint32_t(4)); }); });
(void)({ const Value t112903[] = {P15_56595, ({ const Value t112904[] = {Value((-30.0)), Value(272.0), Value(30.0), Value(292.0), Value(5.0)}; call(G.bx3_445, undefined, t112904, uint32_t(5)); }), Value(272.0), Value(292.0), Value(2.0)}; call(G.one_488, undefined, t112903, uint32_t(5)); });
(void)f115(P15_56595, listed({Value(166.0), Value(90.0), Value(232.0), Value(84.0), Value(7.0), Value((-1.0)), Value(1.4)}), undefined);
(void)({ const Value t112905 = P15_56595; ({ const Value t112906[] = {({ const Value t112907[] = {Value(130.0), Value(72.0), Value(162.0), Value(84.0), Value(6.0)}; call(G.pan_447, undefined, t112907, uint32_t(5)); }), Value(130.0), Value(162.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t112905, NM(127), SITE(74589), t112906, uint32_t(4)); }); });
(void)({ const Value t112908 = P15_56595; ({ const Value t112909[] = {({ const Value t112910[] = {Value(130.0), Value(72.0), Value(162.0), Value(84.0), Value(6.0)}; call(G.pan_447, undefined, t112910, uint32_t(5)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t112908, NM(117), SITE(74590), t112909, uint32_t(4)); }); });
Value d_56597 = ({ const Value t112911[] = {Value((-54.0)), Value(98.0), Value(54.0), Value(124.0), Value(4.0)}; call(G.bx3_445, undefined, t112911, uint32_t(5)); });
(void)({ const Value t112912[] = {P15_56595, d_56597, Value(98.0), Value(124.0)}; call(G.hole_470, undefined, t112912, uint32_t(4)); });
(void)({ const Value t112913[] = {P15_56595, Value(100.0), Value(122.0), Value(4.0), Value(51.0), Value(51.0), TX(129), Value(0.8), Value(1.8)}; call(G.slats_469, undefined, t112913, uint32_t(9)); });
(void)({ Value t112915 = ({ const Value t112914[] = {Value(62.0), Value(100.0), Value(88.0), Value(122.0), Value(4.0)}; call(G.bx3_445, undefined, t112914, uint32_t(5)); }); f97(P15_56595, t112915, Value(100.0), Value(122.0), Value(74.0), Value(111.0), 7.6, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t112916 = P15_56595; ({ const Value t112917[] = {TX(143), ({ const Value t112918[] = {Value(89.6), Value(100.0), Value(98.0), Value(122.0), Value(2.0)}; call(G.bx3_445, undefined, t112918, uint32_t(5)); })}; invoke(t112916, NM(133), SITE(74591), t112917, uint32_t(2)); }); });
(void)({ const Value t112919[] = {P15_56595, Value(66.0), Value(92.0), TX(119), Value(104.0), Value(100.0), Value(0.0)}; call(G.bump_7286, undefined, t112919, uint32_t(7)); });
(void)({ const Value t112920 = P15_56595; ({ const Value t112921[] = {TX(7024), Value(3.6), TX(119), Value(1.0)}; invoke(t112920, NM(117), SITE(74592), t112921, uint32_t(4)); }); });
for (Walk t112922(listed({Value(24.0)})); t112922.next();) { Value x_56598 = t112922.now();
(void)({ const Value t112923 = P15_56595; ({ const Value t112924[] = {glue({TX(89), x_56598, TX(7025), x_56598, TX(7026)}), Value(2.4), TX(119), Value(1.0)}; invoke(t112923, NM(128), SITE(74593), t112924, uint32_t(4)); }); });
}
(void)({ const Value t112925[] = {P15_56595, Value(78.0), TX(121)}; call(G.plate_7287, undefined, t112925, uint32_t(3)); });
(void)({ const Value t112926 = P15_56595; ({ const Value t112927[] = {({ const Value t112928[] = {Value(70.0), Value(74.0), Value(86.0), Value(84.0), Value(2.0)}; call(G.bx3_445, undefined, t112928, uint32_t(5)); }), TX(118), Value(0.7)}; invoke(t112926, NM(129), SITE(74594), t112927, uint32_t(3)); }); });
return undefined;
}
// back 13106
Value w8216(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56670 = c[0]; 
(void)({ const Value t113433 = P15_56670; ({ const Value t113434[] = {({ const Value t113435[] = {Value((-46.0)), Value(262.0), Value(46.0), Value(284.0), Value(3.0)}; call(G.bx3_445, undefined, t113435, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t113433, NM(116), SITE(74739), t113434, uint32_t(2)); }); });
(void)({ const Value t113436 = P15_56670; ({ const Value t113437[] = {({ const Value t113438[] = {Value((-40.0)), Value(266.0), Value(40.0), Value(280.0), Value(2.0)}; call(G.bx3_445, undefined, t113438, uint32_t(5)); }), listed({Value(190.0), Value(110.0), Value(40.0)}), Value(0.35)}; invoke(t113436, NM(116), SITE(74740), t113437, uint32_t(3)); }); });
(void)({ const Value t113439[] = {P15_56670, ({ const Value t113440[] = {Value((-84.0)), Value(190.0), Value(84.0), Value(252.0), Value(9.0)}; call(G.bx3_445, undefined, t113440, uint32_t(5)); }), Value(190.0), Value(252.0), Value(3.0)}; call(G.one_488, undefined, t113439, uint32_t(5)); });
(void)({ const Value t113441 = P15_56670; ({ const Value t113442[] = {({ const Value t113443[] = {Value((-88.0)), Value(58.0), Value(88.0), Value(176.0), Value(4.0)}; call(G.bx3_445, undefined, t113443, uint32_t(5)); }), Value(0.8), TX(123), Value(0.6)}; invoke(t113441, NM(117), SITE(74741), t113442, uint32_t(4)); }); });
(void)({ const Value t113444[] = {P15_56670, Value((-80.0)), Value((-34.0)), Value(62.0), Value(100.0), Value(7.0)}; call(G.vents_508, undefined, t113444, uint32_t(6)); });
(void)({ const Value t113445 = P15_56670; ({ const Value t113446[] = {({ const Value t113447[] = {Value((-8.0)), Value(170.0), Value(8.0), Value(173.0), Value(1.0)}; call(G.bx3_445, undefined, t113447, uint32_t(5)); }), TX(119)}; invoke(t113445, NM(116), SITE(74742), t113446, uint32_t(2)); }); });
(void)({ const Value t113448[] = {P15_56670, listed({listed({Value(66.0), Value(118.0)}), listed({Value(118.0), Value(118.0)}), listed({Value(118.0), Value(134.0)}), listed({Value(66.0), Value(134.0)})}), TX(7057), Value(false), Value(1.0), TX(119)}; call(G.lam_7283, undefined, t113448, uint32_t(6)); });
(void)({ const Value t113449 = P15_56670; ({ const Value t113450[] = {Value(44.0), Value(84.0), Value(44.0), Value(22.0)}; invoke(t113449, NM(136), SITE(74743), t113450, uint32_t(4)); }); });
(void)({ const Value t113451 = P15_56670; ({ const Value t113452[] = {({ const Value t113453[] = {Value(22.8), Value(73.8), Value(65.2), Value(94.2), Value(1.0)}; call(G.bx3_445, undefined, t113453, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t113451, NM(116), SITE(74744), t113452, uint32_t(2)); }); });
(void)({ const Value t113454[] = {P15_56670, Value(38.0), Value(58.0), TX(119), Value(123.0), Value(114.0), Value(0.0)}; call(G.bump_7286, undefined, t113454, uint32_t(7)); });
(void)({ const Value t113455 = P15_56670; ({ const Value t113456[] = {({ const Value t113457[] = {Value(94.0), Value(288.0), Value(102.0), Value(292.0), Value(1.0)}; call(G.bx3_445, undefined, t113457, uint32_t(5)); }), TX(59)}; invoke(t113455, NM(129), SITE(74745), t113456, uint32_t(2)); }); });
(void)({ const Value t113458 = P15_56670; ({ const Value t113459[] = {TX(287), ({ const Value t113460[] = {Value((-14.0)), Value(178.0), Value(14.0), Value(181.6), Value(1.0)}; call(G.bx3_445, undefined, t113460, uint32_t(5)); })}; invoke(t113458, NM(133), SITE(74746), t113459, uint32_t(2)); }); });
(void)({ const Value t113461[] = {P15_56670, Value((-92.0)), Value(35.0), Value(5.0)}; call(G.pipe_460, undefined, t113461, uint32_t(4)); });
return undefined;
}
// nose 13882
Value w8274(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56787 = c[0]; 
(void)f130(P15_56787, made(SHAPE(1423), {Value(125.0), Value(38.0), Value(380.0), Value(0.0), listed({Value(214.0), Value(110.0), Value(300.0), Value(106.0), Value(9.0), Value((-1.5)), Value(1.5)}), listed({Value(112.0), Value(188.0), Value(78.0), Value(88.0), Value(5.0)}), listed({Value(38.0), Value(104.0), TX(120)}), Value(function(w8275, "lamps", 1, {}, 0)), Value(1.0)}));
(void)({ const Value t114094 = P15_56787; ({ const Value t114095[] = {TX(7089), Value(0.7), TX(123), Value(0.6)}; invoke(t114094, NM(128), SITE(74922), t114095, uint32_t(4)); }); });
(void)({ const Value t114096 = P15_56787; ({ const Value t114097[] = {TX(7090), Value(0.7), TX(123), Value(0.6)}; invoke(t114096, NM(117), SITE(74923), t114097, uint32_t(4)); }); });
(void)({ const Value t114098 = P15_56787; ({ const Value t114099[] = {({ const Value t114100[] = {Value(316.0), Value(106.0), Value(366.0), Value(96.0), Value(16.0), Value(0.0), Value(2.0)}; call(G.pan_447, undefined, t114100, uint32_t(7)); }), Value(314.0), Value(368.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t114098, NM(127), SITE(74924), t114099, uint32_t(4)); }); });
(void)({ const Value t114101 = P15_56787; ({ const Value t114102[] = {({ const Value t114103[] = {Value(316.0), Value(106.0), Value(366.0), Value(96.0), Value(16.0), Value(0.0), Value(2.0)}; call(G.pan_447, undefined, t114103, uint32_t(7)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t114101, NM(117), SITE(74925), t114102, uint32_t(4)); }); });
for (Walk t114104(listed({Value(82.0), Value(100.0)})); t114104.next();) { Value x_56789 = t114104.now();
(void)({ const Value t114105 = P15_56787; ({ const Value t114106[] = {({ const Value t114107[] = {Value((num(x_56789) - 5.0)), Value(370.0), add(x_56789, Value(5.0)), Value(374.0), Value(1.4)}; call(G.bx3_445, undefined, t114107, uint32_t(5)); }), TX(149)}; invoke(t114105, NM(129), SITE(74926), t114106, uint32_t(2)); }); });
}
(void)({ const Value t114108 = P15_56787; ({ const Value t114109[] = {({ const Value t114110[] = {Value(26.0), Value(340.0), Value(46.0), Value(350.0), Value(4.0)}; call(G.bx3_445, undefined, t114110, uint32_t(5)); }), TX(70), Value(0.6)}; invoke(t114108, NM(129), SITE(74927), t114109, uint32_t(3)); }); });
(void)({ const Value t114111 = P15_56787; ({ const Value t114112[] = {({ const Value t114113[] = {Value(28.0), Value(342.0), Value(44.0), Value(348.0), Value(3.0)}; call(G.bx3_445, undefined, t114113, uint32_t(5)); }), TX(118), Value(0.7)}; invoke(t114111, NM(129), SITE(74928), t114112, uint32_t(3)); }); });
for (Walk t114114(listed({Value(52.0), Value(82.0)})); t114114.next();) { Value y_56790 = t114114.now();
(void)({ const Value t114115 = P15_56787; ({ const Value t114116[] = {({ const Value t114117[] = {Value(119.0), y_56790, Value(125.0), add(y_56790, Value(5.0)), Value(1.0)}; call(G.bx3_445, undefined, t114117, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t114115, NM(129), SITE(74929), t114116, uint32_t(3)); }); });
}
return undefined;
}
// lid 14494
Value w8323(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56918 = c[0]; 
(void)({ const Value t114732 = P15_56918; ({ const Value t114733[] = {({ const Value t114734[] = {Value((-122.0)), Value(130.0), Value(122.0), Value(397.0)}; call(G.bx3_445, undefined, t114734, uint32_t(4)); }), listed({Value(168.0), Value(174.0), Value(176.0)})}; invoke(t114732, NM(116), SITE(75126), t114733, uint32_t(2)); }); });
return undefined;
}
// back 16174
Value w8453(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57254 = c[0]; 
for (Walk t116737(listed({Value(0.0), Value(46.0), Value(92.0)})); t116737.next();) { Value x_57255 = t116737.now();
{
Value d_57256 = ({ const Value t116738[] = {listed({Value((num(x_57255) - (truthy(x_57255) ? 5.0 : 0.0))), Value(121.0)}), listed({add(x_57255, Value(5.0)), Value(121.0)}), listed({Value(((num(x_57255) * 1.24) + 5.0)), Value(246.0)}), listed({Value(({ double t116739 = (num(x_57255) * 1.24); (t116739 - (truthy(x_57255) ? 5.0 : 0.0)); })), Value(246.0)})}; call(G.pp_444, undefined, t116738, uint32_t(4)); });
(void)({ const Value t116740 = P15_57254; ({ const Value t116741[] = {d_57256, TX(281)}; invoke(t116740, NM(129), SITE(75817), t116741, uint32_t(2)); }); });
(void)({ const Value t116742 = P15_57254; ({ const Value t116743[] = {glue({TX(89), add(x_57255, Value(5.5)), TX(7095), ({ const Value t116744[] = {Value(((num(x_57255) * 1.24) + 5.5))}; call(G.N2_442, undefined, t116744, uint32_t(1)); }), TX(7250)}), Value(0.8), TX(70), Value(0.5)}; invoke(t116742, NM(128), SITE(75818), t116743, uint32_t(4)); }); });
}
}
(void)({ const Value t116745 = P15_57254; ({ const Value t116746[] = {({ const Value t116747[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx3_445, undefined, t116747, uint32_t(5)); }), TX(113)}; invoke(t116745, NM(116), SITE(75819), t116746, uint32_t(2)); }); });
(void)({ const Value t116748 = P15_57254; ({ const Value t116749[] = {({ const Value t116750[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx3_445, undefined, t116750, uint32_t(5)); }), Value(0.6), TX(123), Value(0.7)}; invoke(t116748, NM(117), SITE(75820), t116749, uint32_t(4)); }); });
(void)({ const Value t116751 = P15_57254; ({ const Value t116752[] = {({ const Value t116753[] = {Value(168.0), Value(124.0), Value(178.0), Value(127.0), Value(1.0)}; call(G.pan_447, undefined, t116753, uint32_t(5)); }), TX(281)}; invoke(t116751, NM(116), SITE(75821), t116752, uint32_t(2)); }); });
(void)({ const Value t116754[] = {P15_57254, ({ const Value t116755[] = {listed({Value((-112.0)), Value(122.0)}), listed({Value(112.0), Value(122.0)}), listed({Value(118.0), Value(140.0)}), listed({Value((-118.0)), Value(140.0)})}; call(G.pp_444, undefined, t116755, uint32_t(4)); }), Value(function(w8454, "", 0, {P15_57254}, 2))}; call(G.inside3_452, undefined, t116754, uint32_t(3)); });
(void)({ const Value t116756[] = {P15_57254, Value((-138.0)), Value(92.0), Value(138.0), Value(150.0)}; call(G.dust_569, undefined, t116756, uint32_t(5)); });
(void)({ const Value t116757[] = {P15_57254, Value(116.0), Value(92.0)}; call(G.moontail_567, undefined, t116757, uint32_t(3)); });
return undefined;
}
// FOOT 19720
Value w8571(const Call& c) { Globals& G = *now_; (void)c;     Value l_57948 = c[0]; 

return listed({({ const Value t121463[] = {f8572((-16.5), 5.2, l_57948), Value(4.6), Value(3.8)}; call(G.st_636, undefined, t121463, uint32_t(3)); }), ({ const Value t121464[] = {f8572((-11.5), 5.8, l_57948), Value(5.8), Value(4.4)}; call(G.st_636, undefined, t121464, uint32_t(3)); }), ({ const Value t121465[] = {f8572((-4.0), 4.9, l_57948), Value(4.9), Value(4.8)}; call(G.st_636, undefined, t121465, uint32_t(3)); }), ({ const Value t121466[] = {f8572(3.0, 3.5, l_57948), Value(3.5), Value(4.9)}; call(G.st_636, undefined, t121466, uint32_t(3)); }), ({ const Value t121467[] = {f8572(7.5, 3.0, l_57948), Value(2.7), Value(3.9)}; call(G.st_636, undefined, t121467, uint32_t(3)); })});
}
// function 20085
Value w8624(const Call& c) { (void)c;     Value q2_58080 = c[0]; 
return ({ const Value t121705 = q2_58080; ({ const Value t121706[] = {TX(243)}; invoke(t121705, NM(20), SITE(77664), t121706, uint32_t(1)); }); });
}
// function 24033
Value w8691(const Call& c) { (void)c;   const Value h4_58273 = c.fn->held_()[0];  Value n3_58274 = c[0]; 
return ({ const Value t122175[] = {({ const Value t122176 = h4_58273; ({ const Value t122177[] = {n3_58274, add(n3_58274, Value(2.0))}; invoke(t122176, NM(74), SITE(77932), t122177, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(77931)), undefined, t122175, uint32_t(2)); });
}
// draw 29733
Value w8918(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59349 = c[0]; 
Value o_59350 = TX(9535);
for (Walk t129413(listed({TX(9536), TX(9537), TX(9538)})); t129413.next();) { Value s2_59351 = t129413.now();
{
(void)({ const Value t129414 = P15_59349; ({ const Value t129415[] = {s2_59351, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t129414, NM(116), SITE(80545), t129415, uint32_t(2)); }); });
(void)({ const Value t129416 = P15_59349; ({ const Value t129417[] = {s2_59351, Value(0.35), listed({Value(84.0), Value(89.0), Value(95.0)}), Value(0.7)}; invoke(t129416, NM(117), SITE(80546), t129417, uint32_t(4)); }); });
}
}
(void)({ const Value t129418 = P15_59349; ({ const Value t129419[] = {o_59350, Value(3.5), listed({Value(84.0), Value(80.0), Value(78.0)}), Value(1.0)}; invoke(t129418, NM(117), SITE(80547), t129419, uint32_t(4)); }); });
(void)({ const Value t129420 = P15_59349; ({ const Value t129421[] = {o_59350, Value(2.0), listed({Value(98.0), Value(94.0), Value(91.0)}), Value(0.5)}; invoke(t129420, NM(117), SITE(80548), t129421, uint32_t(4)); }); });
(void)({ const Value t129422 = P15_59349; ({ const Value t129423[] = {({ const Value t129424[] = {Value(0.0), Value(0.4), Value(5.0)}; call(G.ell_805, undefined, t129424, uint32_t(3)); }), listed({Value(36.0), Value(38.0), Value(42.0)})}; invoke(t129422, NM(116), SITE(80549), t129423, uint32_t(2)); }); });
(void)({ const Value t129425 = P15_59349; ({ const Value t129426[] = {({ const Value t129427[] = {Value(0.0), Value(0.4), Value(5.0)}; call(G.ell_805, undefined, t129427, uint32_t(3)); }), Value(0.4), listed({Value(92.0), Value(97.0), Value(103.0)}), Value(0.7)}; invoke(t129425, NM(117), SITE(80550), t129426, uint32_t(4)); }); });
(void)({ const Value t129428 = P15_59349; ({ const Value t129429[] = {({ const Value t129430[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ell_805, undefined, t129430, uint32_t(3)); }), TX(70)}; invoke(t129428, NM(116), SITE(80551), t129429, uint32_t(2)); }); });
(void)({ const Value t129431 = P15_59349; ({ const Value t129432[] = {({ const Value t129433[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ell_805, undefined, t129433, uint32_t(3)); }), Value(0.4), TX(129), Value(0.8)}; invoke(t129431, NM(117), SITE(80552), t129432, uint32_t(4)); }); });
for (Walk t129434(listed({listed({Value((-3.6)), Value(2.4)}), listed({Value(3.6), Value(2.4)}), listed({Value(0.0), Value((-3.6))})})); t129434.next();) { const Value t129435 = listOf(t129434.now()); Value x_59352 = element(t129435, 0.0); Value y_59353 = element(t129435, 1.0);
(void)({ const Value t129436 = P15_59349; ({ const Value t129437[] = {({ const Value t129438[] = {x_59352, y_59353, Value(0.6)}; call(G.ell_805, undefined, t129438, uint32_t(3)); }), TX(152)}; invoke(t129436, NM(116), SITE(80553), t129437, uint32_t(2)); }); });
}
return undefined;
}
// shell2 29773
Value w8928(const Call& c) { (void)c;     Value P15_59392 = c[0]; Value d_59393 = c[1]; Value hw_59394 = c[2]; Value h4_59395 = c[3]; Value t129480 = c[4]; if (t129480.undef()) t129480 = Value(object()); const Value t129481 = t129480; needObject(t129481); Value t129482 = get(t129481, NM(472), SITE(80565)); if (t129482.undef()) t129482 = Value(0.16); Value e_59396 = t129482; Value t129483 = get(t129481, NM(271), SITE(80566)); if (t129483.undef()) t129483 = Value(0.5); Value side8_59397 = t129483; Value t129484 = get(t129481, NM(319), SITE(80567)); if (t129484.undef()) t129484 = Value(0.42); Value lo_59398 = t129484; Value t129485 = get(t129481, NM(13), SITE(80568)); if (t129485.undef()) t129485 = Value(0.28); Value top3_59399 = t129485; 
(void)({ const Value t129486 = P15_59392; ({ const Value t129487[] = {d_59393}; invoke(t129486, NM(116), SITE(80569), t129487, uint32_t(1)); }); });
(void)({ const Value t129488 = P15_59392; ({ const Value t129489[] = {d_59393, Value((-num(hw_59394))), hw_59394, listed({listed({Value(0.0), TX(1974), side8_59397}), listed({e_59396, TX(1974), Value(0.0)}), listed({Value((1.0 - num(e_59396))), TX(1974), Value(0.0)}), listed({Value(1.0), TX(1974), side8_59397})})}; invoke(t129488, NM(131), SITE(80570), t129489, uint32_t(4)); }); });
(void)({ const Value t129490 = P15_59392; ({ const Value t129491[] = {d_59393, Value(0.0), Value((num(h4_59395) * num(lo_59398))), listed({listed({Value(0.0), TX(1974), Value(0.85)}), listed({Value(0.45), TX(1974), Value(0.4)}), listed({Value(1.0), TX(1974), Value(0.0)})})}; invoke(t129490, NM(127), SITE(80571), t129491, uint32_t(4)); }); });
(void)({ const Value t129492 = P15_59392; ({ const Value t129493[] = {d_59393, Value((num(h4_59395) * 0.5)), h4_59395, listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), top3_59399})})}; invoke(t129492, NM(127), SITE(80572), t129493, uint32_t(4)); }); });
(void)({ const Value t129494 = P15_59392; ({ const Value t129495[] = {d_59393, Value(0.5), TX(123), Value(0.5)}; invoke(t129494, NM(117), SITE(80573), t129495, uint32_t(4)); }); });
return undefined;
}
// rim2 29826
Value w8938(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59443 = c[0]; Value r4_59444 = c[1]; Value t_59445 = c[2]; Value t129580 = c[3]; if (t129580.undef()) t129580 = TX(9539); Value col_59446 = t129580; Value t129581 = c[4]; if (t129581.undef()) t129581 = listed({Value(96.0), Value(92.0), Value(88.0)}); Value lit8_59447 = t129581; 
Value e_59448 = ({ const Value t129582[] = {Value(0.0), Value(0.0), r4_59444}; call(G.el_838, undefined, t129582, uint32_t(3)); });
(void)({ const Value t129583 = P15_59443; ({ const Value t129584[] = {e_59448, t_59445, col_59446, Value(1.0)}; invoke(t129583, NM(117), SITE(80608), t129584, uint32_t(4)); }); });
(void)({ const Value t129585 = P15_59443; ({ const Value t129586[] = {({ const Value t129587[] = {Value(0.0), Value(0.0), Value((num(r4_59444) - (num(t_59445) * 0.32)))}; call(G.el_838, undefined, t129587, uint32_t(3)); }), Value((num(t_59445) * 0.3)), TX(70), Value(0.5)}; invoke(t129585, NM(117), SITE(80609), t129586, uint32_t(4)); }); });
(void)({ const Value t129588 = P15_59443; ({ const Value t129589[] = {glue({TX(89), Value(((-num(r4_59444)) * 0.82)), TX(1), Value(({ double t129590 = (num(r4_59444) * 0.57); (t129590 + (num(t_59445) * 0.2)); })), TX(6902), add(r4_59444, Value((num(t_59445) * 0.2))), TX(1), add(r4_59444, Value((num(t_59445) * 0.2))), TX(8180), Value((num(r4_59444) * 0.82)), TX(1), Value(({ double t129591 = (num(r4_59444) * 0.57); (t129591 + (num(t_59445) * 0.2)); }))}), Value((num(t_59445) * 0.22)), lit8_59447, Value(0.55)}; invoke(t129588, NM(117), SITE(80610), t129589, uint32_t(4)); }); });
return undefined;
}
// oct 31570
Value w9008(const Call& c) { (void)c;     Value x_59841 = c[0]; Value y_59842 = c[1]; Value w_59843 = c[2]; Value h4_59844 = c[3]; Value c2_59845 = c[4]; 
return glue({TX(89), add(Value((num(x_59841) - (num(w_59843) / 2.0))), c2_59845), TX(1), Value((num(y_59842) - (num(h4_59844) / 2.0))), TX(2726), Value((num(w_59843) - (2.0 * num(c2_59845)))), TX(155), c2_59845, TX(1), c2_59845, TX(2727), Value((num(h4_59844) - (2.0 * num(c2_59845)))), TX(155), Value((-num(c2_59845))), TX(1), c2_59845, TX(2726), Value(((2.0 * num(c2_59845)) - num(w_59843))), TX(155), Value((-num(c2_59845))), TX(1), Value((-num(c2_59845))), TX(2727), Value(((2.0 * num(c2_59845)) - num(h4_59844))), TX(91)});
}
// dash 31737
Value w9020(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59911 = c[0]; 
Value T6_59912 = TX(10186);
(void)({ const Value t132790 = P15_59911; ({ const Value t132791[] = {T6_59912, listed({Value(32.0), Value(34.0), Value(34.0)})}; invoke(t132790, NM(116), SITE(81854), t132791, uint32_t(2)); }); });
(void)({ const Value t132792 = P15_59911; ({ const Value t132793[] = {TX(10187), Value((-22.0)), Value((-15.6)), listed({listed({Value(0.0), TX(70), Value(0.1)}), listed({Value(0.4), listed({Value(60.0), Value(62.0), Value(62.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(115.0)}), Value(0.7)})})}; invoke(t132792, NM(127), SITE(81855), t132793, uint32_t(4)); }); });
Value A3_59913 = TX(10188);
(void)({ const Value t132794[] = {P15_59911, A3_59913, Value((-48.0)), Value(26.0), Value((-38.0)), Value((-20.6))}; call(G.wood_871, undefined, t132794, uint32_t(6)); });
(void)({ const Value t132795 = P15_59911; ({ const Value t132796[] = {A3_59913, Value(0.5), TX(152), Value(0.85)}; invoke(t132795, NM(117), SITE(81856), t132796, uint32_t(4)); }); });
for (Walk t132797(listed({listed({Value((-32.6)), Value((-23.6))}), listed({Value((-15.0)), Value((-23.4))}), listed({Value(1.6), Value((-22.6))}), listed({Value((-15.4)), Value((-35.4))}), listed({Value(2.6), Value((-33.8))}), listed({Value(24.0), Value((-22.4))}), listed({Value(24.0), Value((-33.6))})})); t132797.next();) { const Value t132798 = listOf(t132797.now()); Value x_59916 = element(t132798, 0.0); Value y_59917 = element(t132798, 1.0);
{
(void)({ const Value t132799 = P15_59911; ({ const Value t132800[] = {({ const Value t132801[] = {x_59916, y_59917, Value(0.5)}; call(G.ell_805, undefined, t132801, uint32_t(3)); }), listed({Value(40.0), Value(36.0), Value(34.0)})}; invoke(t132799, NM(116), SITE(81857), t132800, uint32_t(2)); }); });
(void)({ const Value t132802 = P15_59911; ({ const Value t132803[] = {({ const Value t132804[] = {x_59916, y_59917, Value(0.5)}; call(G.ell_805, undefined, t132804, uint32_t(3)); }), Value(0.15), TX(152), Value(0.7)}; invoke(t132802, NM(117), SITE(81858), t132803, uint32_t(4)); }); });
}
}
for (Walk t132805(listed({Value((-42.0)), Value((-37.2))})); t132805.next();) { Value x_59918 = t132805.now();
{
(void)({ const Value t132806[] = {P15_59911, x_59918, Value((-26.0))}; call(G.rocker_872, undefined, t132806, uint32_t(3)); });
}
}
(void)({ const Value t132807 = P15_59911; ({ const Value t132808[] = {({ const Value t132809[] = {Value((-42.0)), Value((-32.6)), Value(3.2), Value(4.4), Value(0.3)}; call(G.box5_806, undefined, t132809, uint32_t(5)); }), TX(70)}; invoke(t132807, NM(116), SITE(81859), t132808, uint32_t(2)); }); });
(void)({ const Value t132810 = P15_59911; ({ const Value t132811[] = {({ const Value t132812[] = {Value((-42.0)), Value((-32.6)), Value(2.5), Value(3.6), Value(0.2)}; call(G.box5_806, undefined, t132812, uint32_t(5)); }), listed({Value(96.0), Value(20.0), Value(24.0)})}; invoke(t132810, NM(116), SITE(81860), t132811, uint32_t(2)); }); });
(void)({ const Value t132813 = P15_59911; ({ const Value t132814[] = {({ const Value t132815[] = {Value((-42.0)), Value((-32.6)), Value(3.2), Value(4.4), Value(0.3)}; call(G.box5_806, undefined, t132815, uint32_t(5)); }), Value(0.3), TX(152), Value(0.85)}; invoke(t132813, NM(117), SITE(81861), t132814, uint32_t(4)); }); });
(void)({ const Value t132816[] = {P15_59911, Value((-37.2)), Value((-32.6))}; call(G.rocker_872, undefined, t132816, uint32_t(3)); });
(void)({ const Value t132817[] = {P15_59911, Value(13.6), Value((-31.6)), Value(2.4), Value(3.8)}; call(G.rocker_872, undefined, t132817, uint32_t(5)); });
(void)({ const Value t132818[] = {P15_59911, Value(19.0), Value((-31.4)), Value(2.4), Value(3.8)}; call(G.rocker_872, undefined, t132818, uint32_t(5)); });
Value B14_59914 = TX(10189); Value G23_59915 = TX(10190);
(void)({ const Value t132819[] = {P15_59911, B14_59914, Value(26.0), Value(45.0), Value((-27.0)), Value((-20.4))}; call(G.wood_871, undefined, t132819, uint32_t(6)); });
(void)({ const Value t132820[] = {P15_59911, G23_59915, Value(45.0), Value(140.0), Value((-31.0)), Value((-20.4))}; call(G.wood_871, undefined, t132820, uint32_t(6)); });
(void)({ const Value t132821 = P15_59911; ({ const Value t132822[] = {G23_59915, Value((-31.0)), Value((-20.4)), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(220.0), Value(190.0), Value(160.0)}), Value(0.16)})})}; invoke(t132821, NM(127), SITE(81862), t132822, uint32_t(4)); }); });
(void)({ const Value t132823 = P15_59911; ({ const Value t132824[] = {TX(10191), Value(0.5), TX(152), Value(0.8)}; invoke(t132823, NM(117), SITE(81863), t132824, uint32_t(4)); }); });
(void)({ const Value t132825 = P15_59911; ({ const Value t132826[] = {({ const Value t132827[] = {Value(34.4), Value((-23.7)), Value(10.4), Value(3.6), Value(0.3)}; call(G.box5_806, undefined, t132827, uint32_t(5)); }), TX(70)}; invoke(t132825, NM(116), SITE(81864), t132826, uint32_t(2)); }); });
(void)({ const Value t132828 = P15_59911; ({ const Value t132829[] = {({ const Value t132830[] = {Value(34.4), Value((-23.7)), Value(10.4), Value(3.6), Value(0.3)}; call(G.box5_806, undefined, t132830, uint32_t(5)); }), Value(0.3), TX(152), Value(0.8)}; invoke(t132828, NM(117), SITE(81865), t132829, uint32_t(4)); }); });
(void)({ const Value t132831 = P15_59911; ({ const Value t132832[] = {({ const Value t132833[] = {Value(34.4), Value((-22.9)), Value(8.6), Value(1.1), Value(0.2)}; call(G.box5_806, undefined, t132833, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(58.0)})}; invoke(t132831, NM(116), SITE(81866), t132832, uint32_t(2)); }); });
(void)({ const Value t132834 = P15_59911; ({ const Value t132835[] = {TX(10192), Value(0.25), listed({Value(214.0), Value(60.0), Value(40.0)}), Value(1.0)}; invoke(t132834, NM(117), SITE(81867), t132835, uint32_t(4)); }); });
{ double i_59919 = 0.0;
for (; (i_59919 < 5.0); (i_59919 = (i_59919 + 1.0))) {
(void)({ const Value t132837 = P15_59911; ({ const Value t132838[] = {({ const Value t132839[] = {Value((30.8 + (i_59919 * 1.8))), Value((-24.8)), Value(1.4), Value(0.8), Value(0.1)}; call(G.box5_806, undefined, t132839, uint32_t(5)); }), listed({Value(88.0), Value(92.0), Value(94.0)})}; invoke(t132837, NM(116), SITE(81868), t132838, uint32_t(2)); }); });
} }
for (Walk t132840(listed({Value(27.8), Value(41.4)})); t132840.next();) { Value x_59920 = t132840.now();
{
(void)({ const Value t132841 = P15_59911; ({ const Value t132842[] = {({ const Value t132843[] = {x_59920, Value((-23.6)), Value(1.4), Value(3.2), Value(0.4)}; call(G.box5_806, undefined, t132843, uint32_t(5)); }), TX(152)}; invoke(t132841, NM(116), SITE(81869), t132842, uint32_t(2)); }); });
(void)({ const Value t132844 = P15_59911; ({ const Value t132845[] = {glue({TX(89), x_59920, TX(10193)}), Value(0.3), TX(70), Value(0.7)}; invoke(t132844, NM(117), SITE(81870), t132845, uint32_t(4)); }); });
}
}
(void)({ const Value t132846 = P15_59911; ({ const Value t132847[] = {TX(10194), listed({Value(44.0), Value(46.0), Value(47.0)})}; invoke(t132846, NM(116), SITE(81871), t132847, uint32_t(2)); }); });
(void)({ const Value t132848 = P15_59911; ({ const Value t132849[] = {TX(10195), Value(0.4), TX(70), Value(0.8)}; invoke(t132848, NM(117), SITE(81872), t132849, uint32_t(4)); }); });
(void)({ const Value t132850[] = {P15_59911, Value(31.0), Value((-31.0)), Value(8.4), Value(4.6), Value(2.0), TX(152)}; call(G.slats2_832, undefined, t132850, uint32_t(7)); });
(void)({ const Value t132851[] = {P15_59911, Value(40.0), Value((-30.9)), Value(8.4), Value(4.6), Value(2.0), TX(152)}; call(G.slats2_832, undefined, t132851, uint32_t(7)); });
(void)({ const Value t132852 = P15_59911; ({ const Value t132853[] = {TX(10196), listed({Value(30.0), Value(32.0), Value(32.0)})}; invoke(t132852, NM(116), SITE(81873), t132853, uint32_t(2)); }); });
(void)({ const Value t132854 = P15_59911; ({ const Value t132855[] = {TX(10197), Value((-42.0)), Value((-28.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(87.0), Value(88.0)}), Value(0.5)})})}; invoke(t132854, NM(127), SITE(81874), t132855, uint32_t(4)); }); });
(void)({ const Value t132856 = P15_59911; ({ const Value t132857[] = {TX(10198), Value(0.4), TX(70), Value(0.8)}; invoke(t132856, NM(117), SITE(81875), t132857, uint32_t(4)); }); });
(void)({ const Value t132858 = P15_59911; ({ const Value t132859[] = {({ const Value t132860[] = {Value(68.0), Value((-35.0)), Value(1.1)}; call(G.ell_805, undefined, t132860, uint32_t(3)); }), TX(152)}; invoke(t132858, NM(116), SITE(81876), t132859, uint32_t(2)); }); });
(void)({ const Value t132861 = P15_59911; ({ const Value t132862[] = {({ const Value t132863[] = {Value(68.0), Value((-35.0)), Value(0.4)}; call(G.ell_805, undefined, t132863, uint32_t(3)); }), TX(70)}; invoke(t132861, NM(116), SITE(81877), t132862, uint32_t(2)); }); });
(void)({ const Value t132864 = P15_59911; ({ const Value t132865[] = {TX(10199), Value((-42.0)), Value((-36.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(80.0), Value(83.0), Value(84.0)}), Value(0.55)})})}; invoke(t132864, NM(127), SITE(81878), t132865, uint32_t(4)); }); });
(void)({ const Value t132866 = P15_59911; ({ const Value t132867[] = {({ const Value t132868[] = {Value(7.6), Value((-39.4)), Value(1.5)}; call(G.ell_805, undefined, t132868, uint32_t(3)); }), TX(70)}; invoke(t132866, NM(116), SITE(81879), t132867, uint32_t(2)); }); });
(void)({ const Value t132869 = P15_59911; ({ const Value t132870[] = {({ const Value t132871[] = {Value(7.6), Value((-39.4)), Value(1.1)}; call(G.ell_805, undefined, t132871, uint32_t(3)); }), TX(152)}; invoke(t132869, NM(116), SITE(81880), t132870, uint32_t(2)); }); });
(void)({ const Value t132872 = P15_59911; ({ const Value t132873[] = {TX(10200), Value(0.3), TX(70), Value(0.9)}; invoke(t132872, NM(117), SITE(81881), t132873, uint32_t(4)); }); });
(void)({ const Value t132874[] = {P15_59911, Value(52.0), Value(18.6), Value(25.0), Value(6.6)}; call(G.mirror_811, undefined, t132874, uint32_t(5)); });
return undefined;
}
// function 35441
Value w9193(const Call& c) { (void)c;   const Value X_61060 = c.fn->held_()[0]; const Value L5_61059 = c.fn->held_()[1];  const Value t139639 = listOf(c[0]); Value x_61068 = element(t139639, 0.0); Value d_61069 = element(t139639, 1.0); 
return listed({Value(Jmin(num(x_61068), (num(({ const Value t139640[] = {Value((num(L5_61059) - num(d_61069)))}; call(X_61060, undefined, t139640, uint32_t(1)); })) * 0.97))), Value((num(L5_61059) - num(d_61069)))});
}
// door 35906
Value w9274(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61472 = c[0]; 
(void)({ const Value t140428 = D11_61472; ({ const Value t140429[] = {TX(11344), Value(0.4), TX(70), Value(0.7)}; invoke(t140428, NM(117), SITE(84570), t140429, uint32_t(4)); }); });
(void)({ const Value t140430 = D11_61472; ({ const Value t140431[] = {({ const Value t140432 = D11_61472; ({ const Value t140433[] = {Value(14.0), Value(8.4), Value(27.0), Value(14.4), Value(2.9)}; invoke(t140432, NM(488), SITE(84571), t140433, uint32_t(5)); }); }), TX(70)}; invoke(t140430, NM(116), SITE(84572), t140431, uint32_t(2)); }); });
(void)({ const Value t140434 = D11_61472; ({ const Value t140435[] = {({ const Value t140436 = D11_61472; ({ const Value t140437[] = {Value(14.0), Value(8.4), Value(27.0), Value(14.4), Value(2.9)}; invoke(t140436, NM(488), SITE(84573), t140437, uint32_t(5)); }); }), Value(0.35), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.6)}; invoke(t140434, NM(48), SITE(84574), t140435, uint32_t(4)); }); });
(void)({ const Value t140438 = D11_61472; ({ const Value t140439[] = {({ const Value t140440 = D11_61472; ({ const Value t140441[] = {Value(15.6), Value(9.8), Value(23.0), Value(12.8), Value(1.4)}; invoke(t140440, NM(488), SITE(84575), t140441, uint32_t(5)); }); }), TX(116), Value(0.85), Value(1.2)}; invoke(t140438, NM(116), SITE(84576), t140439, uint32_t(4)); }); });
(void)({ const Value t140442 = D11_61472; ({ const Value t140443[] = {({ const Value t140444 = D11_61472; ({ const Value t140445[] = {Value(23.8), Value(10.4), Value(25.8), Value(12.6), Value(0.6)}; invoke(t140444, NM(488), SITE(84577), t140445, uint32_t(5)); }); }), TX(59), Value(0.8), Value(1.2)}; invoke(t140442, NM(116), SITE(84578), t140443, uint32_t(4)); }); });
(void)({ const Value t140446 = D11_61472; ({ const Value t140447[] = {TX(11345), Value(2.8), listed({Value(18.0), Value(20.0), Value(21.0)}), Value(1.0), Value(5.0)}; invoke(t140446, NM(117), SITE(84579), t140447, uint32_t(5)); }); });
(void)({ const Value t140448 = D11_61472; ({ const Value t140449[] = {TX(11346), Value(0.5), listed({Value(104.0), Value(108.0), Value(111.0)}), Value(0.7), Value(5.0)}; invoke(t140448, NM(117), SITE(84580), t140449, uint32_t(5)); }); });
(void)({ const Value t140450 = D11_61472; ({ const Value t140451[] = {TX(11347), Value(0.4), TX(70), Value(0.7)}; invoke(t140450, NM(48), SITE(84581), t140451, uint32_t(4)); }); });
(void)({ const Value t140452[] = {D11_61472, Value(2.4), Value(31.0), Value(6.0)}; call(G.speaker_952, undefined, t140452, uint32_t(4)); });
return undefined;
}
// fits3 37541
Value w9372(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value arm3_61817 = c.fn->held_()[0]; const Value u_61811 = c.fn->held_()[1]; const double w_61816 = num(c.fn->held_()[2]);  Value a3_61821 = c[0]; 
Value r4_61822 = get(arm3_61817, NM(1684), SITE(85502));
return Value(less(({ const Value t142335 = self; ({ const Value t142336[] = {add(u_61811, Value((std::cos(num(a3_61821)) * num(r4_61822)))), Value((w_61816 + (std::sin(num(a3_61821)) * num(r4_61822))))}; invoke(t142335, NM(647), SITE(85503), t142336, uint32_t(2)); }); }), Value(2.5), 1));
}
// Y 39299
double f9474(Value b_62214, Value y_62206, Value m3_62207) { 
return (num(y_62206) - (num(b_62214) * num(m3_62207)));
}
Value w9474(const Call& c) { (void)c; const Value y_62206 = c.fn->held_()[0]; const Value m3_62207 = c.fn->held_()[1]; return Value(f9474(c[0], y_62206, m3_62207)); }
// stall 39526
Value w9489(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62362 = c[0]; Value i_62363 = c[1]; Value T6_62364 = c[2]; 
const Value t143417 = T6_62364; needObject(t143417); Value r4_62365 = get(t143417, NM(61), SITE(86341)); Value m3_62366 = get(T6_62364, NM(302), SITE(86342)); Value P15_62367 = ({ const Value t143418[] = {K2_62362, get(T6_62364, NM(481), SITE(86343)), add(get(T6_62364, NM(8), SITE(86344)), Value(1.0)), m3_62366, get(T6_62364, NM(49), SITE(86345))}; call(G.pen_1102, undefined, t143418, uint32_t(5)); }); Value wood5_62368 = ({ const Value t143419 = T6_62364; ({ const Value t143420[] = {listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t143419, NM(484), SITE(86346), t143420, uint32_t(1)); }); }); double w_62369 = (17.0 + (5.0 * num(({ const Value t143421[] = {Value(1.0)}; call(r4_62365, undefined, t143421, uint32_t(1)); }))));
(void)({ Value t143423 = get(K2_62362, NM(186), SITE(86347)); ({ const double t143422 = (less(m3_62366, Value(2.5), 1) ? 1.0 : 0.8); set(t143423, NM(290), Value(t143422), SITE(86348)); t143422; }); });
(void)({ const Value t143424 = P15_62367; ({ const Value t143425[] = {Value(0.0), Value((-0.3)), Value(w_62369), Value(2.2), wood5_62368}; invoke(t143424, NM(488), SITE(86349), t143425, uint32_t(5)); }); });
if (less(m3_62366, Value(2.0), 1)) {
{
Value l_62370 = Value(array());
{ double a2_62371 = 0.8;
for (; (a2_62371 < w_62369); (void)(a2_62371 = (a2_62371 + 0.8))) {
(void)({ const Value t143427 = l_62370; ({ const Value t143428[] = {listed({listed({Value(a2_62371), Value(0.0)}), listed({Value(a2_62371), Value(1.7)})})}; invoke(t143427, NM(2), SITE(86350), t143428, uint32_t(1)); }); });
} }
(void)({ const Value t143429 = P15_62367; ({ const Value t143430[] = {l_62370, ({ const Value t143431 = K2_62362; ({ const Value t143432[] = {G.BLACK5_1100, Value(0.22)}; invoke(t143431, NM(479), SITE(86351), t143432, uint32_t(2)); }); }), Value(0.6)}; invoke(t143429, NM(210), SITE(86352), t143430, uint32_t(3)); }); });
}
}
(void)({ const Value t143433 = P15_62367; ({ const Value t143434[] = {Value((w_62369 * 0.42)), Value((-0.2)), Value(3.0), Value(2.1), ({ const Value t143435 = T6_62364; ({ const Value t143436[] = {listed({Value(44.0), Value(36.0), Value(32.0)})}; invoke(t143435, NM(484), SITE(86353), t143436, uint32_t(1)); }); })}; invoke(t143433, NM(488), SITE(86354), t143434, uint32_t(5)); }); });
(void)({ const Value t143437[] = {K2_62362, P15_62367, Value((-0.8)), Value((w_62369 + 1.6)), Value(1.3), Value(7.4), Value(3.6), (less(get(K2_62362, NM(559), SITE(86357)), Value(0.4), 1) ? ({ const Value t143438 = T6_62364; ({ const Value t143439[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t143438, NM(484), SITE(86355), t143439, uint32_t(1)); }); }) : ({ const Value t143440 = T6_62364; ({ const Value t143441[] = {listed({Value(126.0), Value(110.0), Value(86.0)})}; invoke(t143440, NM(484), SITE(86356), t143441, uint32_t(1)); }); })), Value(0.0)}; call(G.longRoof_1104, undefined, t143437, uint32_t(9)); });
(void)({ const Value t143442 = P15_62367; ({ const Value t143443[] = {listed({listed({Value(2.6), Value(7.2)}), listed({Value(2.4), Value(7.9)}), listed({Value((w_62369 - 2.4)), Value(7.9)}), listed({Value((w_62369 - 2.6)), Value(7.2)})}), ({ const Value t143444 = T6_62364; ({ const Value t143445[] = {listed({Value(94.0), Value(74.0), Value(72.0)})}; invoke(t143444, NM(484), SITE(86358), t143445, uint32_t(1)); }); })}; invoke(t143442, NM(487), SITE(86359), t143443, uint32_t(2)); }); });
if (less(({ const Value t143446[] = {Value(2.0)}; call(r4_62365, undefined, t143446, uint32_t(1)); }), Value(0.7), 0)) {
{ double e_62372 = 0.0;
for (; (e_62372 < 9.0); (e_62372 = (e_62372 + 1.0))) {
(void)({ const Value t143448 = P15_62367; ({ const Value t143449[] = {listed({listed({listed({Value(((w_62369 + 2.0) + (e_62372 * 1.8))), Value(0.0)}), listed({Value(((w_62369 + 2.0) + (e_62372 * 1.8))), Value(1.1)})})}), get(T6_62364, NM(49), SITE(86360)), Value(0.9)}; invoke(t143448, NM(210), SITE(86361), t143449, uint32_t(3)); }); });
} }
}
return undefined;
}
// tri 39934
Value w9526(const Call& c) { (void)c;     Value P15_62595 = c[0]; Value a2_62596 = c[1]; Value b_62597 = c[2]; Value w_62598 = c[3]; Value h4_62599 = c[4]; Value q2_62600 = c[5]; Value t143932 = c[6]; if (t143932.undef()) t143932 = Value(0.5); Value ov5_62601 = t143932; 
return ({ const Value t143933 = P15_62595; ({ const Value t143934[] = {listed({listed({Value((num(a2_62596) - num(ov5_62601))), Value((num(b_62597) - 0.3))}), listed({add(a2_62596, Value((num(w_62598) / 2.0))), add(b_62597, h4_62599)}), listed({add(add(a2_62596, w_62598), ov5_62601), Value((num(b_62597) - 0.3))})}), ({ const Value t143935 = P15_62595; ({ const Value t143936[] = {q2_62600}; invoke(t143935, NM(491), SITE(86719), t143936, uint32_t(1)); }); })}; invoke(t143933, NM(487), SITE(86720), t143934, uint32_t(2)); }); });
}
// before 40492
Value w9584(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62864 = c[0]; Value i_62865 = c[1]; Value z_62866 = c[2]; Value wide4_62867 = c[3]; Value more8_62868 = c[4]; 
double m3_62869 = ({ Value t144613 = get(K2_62864, NM(116), SITE(87098)); (num(t144613) / num(add(z_62866, get(K2_62864, NM(517), SITE(87099))))); }); Value mat5_62870 = ({ const Value t144614[] = {K2_62864, z_62866}; call(G.matAt_1150, undefined, t144614, uint32_t(2)); }); Value sd_62871 = get(i_62865, NM(516), SITE(87100));
{ Box* e_62872 = box(Value(0.0));
for (bool t144615 = false;; t144615 = true) { if (t144615) { e_62872 = box(e_62872->v); (e_62872->v = Value((num(e_62872->v) + 1.0)));
 } if (!({ Value t144616 = e_62872->v; less(t144616, Value((num(wide4_62867) / 13.0)), 0); })) break;
{
double X_62873 = ({ double t144620 = ({ double t144618 = ({ Value t144617 = get(i_62865, NM(103), SITE(87101)); (num(t144617) - (num(wide4_62867) / 2.0)); }); (t144618 + (num(add(e_62872->v, Value(0.5))) * 13.0)); }); (t144620 + (3.0 * num(({ const Value t144619[] = {sd_62871, e_62872->v, Value(41.0)}; call(G.hash_268, undefined, t144619, uint32_t(3)); })))); });
if (less(({ const Value t144621[] = {sd_62871, e_62872->v, Value(42.0)}; call(G.hash_268, undefined, t144621, uint32_t(3)); }), Value(0.3), 0)) {
continue;
}
Value P15_62874 = f419(K2_62864, made(SHAPE(76), {({ const Value t144622 = K2_62864; ({ const Value t144623[] = {Value(X_62873), z_62866}; invoke(t144622, NM(523), SITE(87102), t144623, uint32_t(2)); }); }), add(({ const Value t144624 = K2_62864; ({ const Value t144625[] = {({ const Value t144626 = get(K2_62864, NM(104), SITE(87103)); ({ const Value t144627[] = {Value(X_62873), z_62866}; invoke(t144626, NM(81), SITE(87104), t144627, uint32_t(2)); }); }), z_62866}; invoke(t144624, NM(524), SITE(87105), t144625, uint32_t(2)); }); }), Value(1.0)), Value(m3_62869), mat5_62870, ({ const Value t144628 = K2_62864; ({ const Value t144629[] = {get(K2_62864, NM(49), SITE(87106)), Value(0.5)}; invoke(t144628, NM(479), SITE(87107), t144629, uint32_t(2)); }); }), Value(function(w9585, "r", 1, {sd_62871, Value(reinterpret_cast<uint64_t>(e_62872), 0)}, 2))}), undefined);
if ((({ Value t144632 = ({ const Value t144630 = P15_62874; ({ const Value t144631[] = {Value(0.0)}; invoke(t144630, NM(481), SITE(87108), t144631, uint32_t(1)); }); }); less(t144632, Value((num(get(get(K2_62864, NM(488), SITE(87109)), NM(7), SITE(87110))) - 50.0)), 0); }) || ({ Value t144635 = ({ const Value t144633 = P15_62874; ({ const Value t144634[] = {Value(0.0)}; invoke(t144633, NM(481), SITE(87111), t144634, uint32_t(1)); }); }); less(t144635, add(get(K2_62864, NM(526), SITE(87112)), Value(50.0)), 1); }))) {
continue;
}
if (less(({ const Value t144636[] = {sd_62871, e_62872->v, Value(43.0)}; call(G.hash_268, undefined, t144636, uint32_t(3)); }), Value(0.72), 0)) {
(void)({ const Value t144637 = P15_62874; ({ const Value t144638[] = {Value(0.0), Value(0.0), Value((6.5 + (2.5 * num(({ const Value t144639[] = {sd_62871, e_62872->v, Value(44.0)}; call(G.hash_268, undefined, t144639, uint32_t(3)); }))))), TX(225), Value(double(i32(num(e_62872->v)) & i32(7.0)))}; invoke(t144637, NM(500), SITE(87113), t144638, uint32_t(5)); }); });
} else {
{
(void)({ const Value t144640 = P15_62874; ({ const Value t144641[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.4)})})}), listed({Value(70.0), Value(78.0), Value(82.0)}), Value(1.6)}; invoke(t144640, NM(210), SITE(87114), t144641, uint32_t(3)); }); });
(void)({ const Value t144642 = P15_62874; ({ const Value t144643[] = {Value((-0.3)), Value(4.3), Value(0.6), Value(0.8), listed({Value(230.0), Value(226.0), Value(204.0)})}; invoke(t144642, NM(488), SITE(87115), t144643, uint32_t(5)); }); });
(void)({ const Value t144644 = P15_62874; ({ const Value t144645[] = {Value(0.0), Value(4.7), Value(3.0), G.WARM3_1031, Value(1.0), Value(0.4)}; invoke(t144644, NM(133), SITE(87116), t144645, uint32_t(6)); }); });
(void)({ const Value t144646 = P15_62874; ({ const Value t144647[] = {Value(0.0), Value(4.4), Value(5.0), G.WARM3_1031, Value(0.3), Value(0.4)}; invoke(t144646, NM(498), SITE(87117), t144647, uint32_t(6)); }); });
}
}
}
} }
if ((less(get(get(K2_62864, NM(207), SITE(87118)), NM(577), SITE(87119)), Value((-16.0)), 1) || less(get(K2_62864, NM(633), SITE(87120)), Value(17.0), 1))) {
{ double e_62876 = 0.0;
for (; ({ double t144649 = e_62876; (t144649 < (num(wide4_62867) / 9.0)); }); (e_62876 = (e_62876 + 1.0))) {
{
Value v_62877 = ({ const Value t144650[] = {K2_62864, Value((14.0 + (8.0 * num(({ const Value t144651[] = {sd_62871, Value(e_62876), Value(45.0)}; call(G.hash_268, undefined, t144651, uint32_t(3)); }))))), Value(1.3), Value((num(({ const Value t144652[] = {sd_62871, Value(e_62876), Value(46.0)}; call(G.hash_268, undefined, t144652, uint32_t(3)); })) * 2.0))}; call(G.toFro_1038, undefined, t144650, uint32_t(4)); }); double go4_62878 = Jmod(e_62876, 3.0); Value X_62879 = ({ double t144655 = ({ double t144654 = ({ Value t144653 = get(i_62865, NM(103), SITE(87121)); (num(t144653) - (num(wide4_62867) / 2.0)); }); (t144654 + ((e_62876 + 0.5) * 9.0)); }); add(Value(t144655), (truthy(go4_62878) ? get(v_62877, NM(7), SITE(87122)) : Value(0.0))); });
(void)({ const Value t144656 = K2_62864; ({ const Value t144657[] = {X_62879, Value(({ double t144659 = (num(z_62866) - 2.0); (t144659 - (2.0 * num(({ const Value t144658[] = {sd_62871, Value(e_62876), Value(47.0)}; call(G.hash_268, undefined, t144658, uint32_t(3)); })))); })), ({ Obj* t144660 = object(4); copyInto(t144660, ({ const Value t144661 = K2_62864; ({ const Value t144662[] = {Value(double(i32(num(add(sd_62871, Value((e_62876 * 7.0))))) & i32(4095.0)))}; invoke(t144661, NM(578), SITE(87123), t144662, uint32_t(1)); }); })); t144660->put(NM(370), get(v_62877, NM(370), SITE(87124))); t144660->put(NM(784), (truthy(go4_62878) ? get(v_62877, NM(762), SITE(87125)) : ({ 0.0; undefined; }))); t144660->put(NM(84), ({ const Value t144664 = ({ Value t144663 = listed({Value(0.0), TX(784), TX(2288), Value(0.0), TX(1078)}); element(t144663, Jmod(e_62876, 5.0)); }); truthy(t144664) ? t144664 : ({ 0.0; undefined; }); })); Value{t144660}; })}; invoke(t144656, NM(579), SITE(87126), t144657, uint32_t(3)); }); });
}
} }
}
(void)({ Value t144666; t144666 = ({ const Value t144667 = more8_62868; if (t144667.none()) goto L144665; ({ const Value t144668[] = {Value((num(z_62866) - 5.0))}; call(t144667, undefined, t144668, uint32_t(1)); }); }); L144665: t144666; });
return undefined;
}
// leg3 41218
Value w9692(const Call& c) { (void)c;   const Value c2_63242 = c.fn->held_()[0]; const Value F6_63236 = c.fn->held_()[1]; const Value K2_63229 = c.fn->held_()[2]; const Value P15_63237 = c.fn->held_()[3];  Value x02_63252 = c[0]; Value y02_63253 = c[1]; Value x12_63254 = c[2]; Value y12_63255 = c[3]; Value w_63256 = c[4]; Value col_63257 = c[5]; 
(void)({ const Value t145560 = c2_63242; invoke(t145560, NM(119), SITE(87697), nullptr, uint32_t(0)); });
(void)({ const Value t145561 = c2_63242; ({ const Value t145562[] = {({ const Value t145563 = F6_63236; ({ const Value t145564[] = {x02_63252}; invoke(t145563, NM(481), SITE(87698), t145564, uint32_t(1)); }); }), ({ const Value t145565 = F6_63236; ({ const Value t145566[] = {y02_63253}; invoke(t145565, NM(485), SITE(87699), t145566, uint32_t(1)); }); })}; invoke(t145561, NM(326), SITE(87700), t145562, uint32_t(2)); }); });
(void)({ const Value t145567 = c2_63242; ({ const Value t145568[] = {({ const Value t145569 = F6_63236; ({ const Value t145570[] = {x12_63254}; invoke(t145569, NM(481), SITE(87701), t145570, uint32_t(1)); }); }), ({ const Value t145571 = F6_63236; ({ const Value t145572[] = {y12_63255}; invoke(t145571, NM(485), SITE(87702), t145572, uint32_t(1)); }); })}; invoke(t145567, NM(276), SITE(87703), t145568, uint32_t(2)); }); });
(void)({ const double t145573 = Jmax(1.4, (num(w_63256) * num(get(F6_63236, NM(302), SITE(87704))))); set(c2_63242, NM(290), Value(t145573), SITE(87705)); t145573; });
(void)({ const Value t145577 = ({ const Value t145574 = K2_63229; ({ const Value t145575[] = {({ const Value t145576[] = {col_63257}; call(P15_63237, undefined, t145576, uint32_t(1)); })}; invoke(t145574, NM(479), SITE(87706), t145575, uint32_t(1)); }); }); set(c2_63242, NM(289), t145577, SITE(87707)); t145577; });
(void)({ const Value t145578 = c2_63242; invoke(t145578, NM(291), SITE(87708), nullptr, uint32_t(0)); });
return undefined;
}
// shop 41537
Value w9739(const Call& c) { (void)c;     Value K2_63492 = c[0]; Value i_63493 = c[1]; Value B14_63494 = c[2]; Value T6_63495 = c[3]; 
Value P15_63496 = get(T6_63495, NM(892), SITE(88121)); const Value t146286 = K2_63492; needObject(t146286); Value L5_63497 = get(t146286, NM(207), SITE(88122));
(void)({ const Value t146287 = B14_63494; ({ const Value t146288[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(4.6), ({ const Value t146289[] = {listed({Value(228.0), Value(228.0), Value(222.0)})}; call(P15_63496, undefined, t146289, uint32_t(1)); })}; invoke(t146287, NM(120), SITE(88123), t146288, uint32_t(5)); }); });
(void)({ const Value t146290 = B14_63494; ({ const Value t146291[] = {Value((-9.2)), Value(3.45), Value(23.4), Value(1.2), ({ const Value t146292 = K2_63492; ({ const Value t146293[] = {({ const Value t146294 = K2_63492; ({ const Value t146295[] = {({ const Value t146296[] = {get(T6_63495, NM(1089), SITE(88124))}; call(P15_63496, undefined, t146296, uint32_t(1)); }), get(T6_63495, NM(1089), SITE(88125)), Value((0.6 * num(get(L5_63497, NM(65), SITE(88126)))))}; invoke(t146294, NM(480), SITE(88127), t146295, uint32_t(3)); }); })}; invoke(t146292, NM(479), SITE(88128), t146293, uint32_t(1)); }); })}; invoke(t146290, NM(120), SITE(88129), t146291, uint32_t(5)); }); });
(void)({ const Value t146297 = T6_63495; ({ const Value t146298[] = {B14_63494}; invoke(t146297, NM(647), SITE(88130), t146298, uint32_t(1)); }); });
(void)({ const Value t146299 = B14_63494; ({ const Value t146300[] = {TX(519), Value((-5.4)), Value(3.72), Value(0.8), ({ const Value t146301 = K2_63492; ({ const Value t146302[] = {(less(get(L5_63497, NM(65), SITE(88131)), Value(0.3), 1) ? listed({Value(255.0), Value(250.0), Value(236.0)}) : ({ const Value t146303[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(P15_63496, undefined, t146303, uint32_t(1)); }))}; invoke(t146301, NM(479), SITE(88132), t146302, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t146299, NM(39), SITE(88133), t146300, uint32_t(7)); }); });
return undefined;
}
// top3 42276
double f9813(Value a2_63881, double h4_63866, Value i_63857) { Globals& G = *now_; 
return ((h4_63866 + (7.0 * num(({ const Value t147278[] = {get(i_63857, NM(516), SITE(88800)), Value(3.0), Value((num(a2_63881) * 5.0))}; call(G.noise_269, undefined, t147278, uint32_t(3)); })))) * (1.0 - Jpow(std::fabs(num(a2_63881)), 1.9)));
}
// land_ 42474
Value w9826(const Call& c) { (void)c;     Value K2_63965 = c[0]; Value z_63966 = c[1]; Value q2_63967 = c[2]; Value t147438 = c[3]; if (t147438.undef()) t147438 = Value(1.0); Value a2_63968 = t147438; 
return ({ const Value t147439 = K2_63965; ({ const Value t147440[] = {({ const Value t147441 = K2_63965; ({ const Value t147442[] = {z_63966, ({ const Value t147443 = K2_63965; ({ const Value t147444[] = {({ const Value t147445 = get(K2_63965, NM(207), SITE(88917)); ({ const Value t147446[] = {q2_63967}; invoke(t147445, NM(193), SITE(88918), t147446, uint32_t(1)); }); }), a2_63968}; invoke(t147443, NM(512), SITE(88919), t147444, uint32_t(2)); }); })}; invoke(t147441, NM(372), SITE(88920), t147442, uint32_t(2)); }); })}; invoke(t147439, NM(479), SITE(88921), t147440, uint32_t(1)); }); });
}
// cooling 43674
Value w9879(const Call& c) { (void)c;     Value P15_64370 = c[0]; Value a2_64371 = c[1]; Value w_64372 = c[2]; Value h4_64373 = c[3]; Value s2_64374 = c[4]; Value al_64375 = c[5]; 
Value l_64376 = Value(array()); double n3_64377 = 14.0;
{ double e_64379 = 0.0;
for (; (e_64379 <= n3_64377); (e_64379 = (e_64379 + 1.0))) {
{
double u_64380 = (e_64379 / n3_64377); double q2_64381 = (0.5 * (0.62 + (0.38 * Jpow(((u_64380 - 0.74) / 0.74), 2.0))));
(void)({ const Value t148931 = l_64376; ({ const Value t148932[] = {listed({Value((u_64380 * num(h4_64373))), Value(q2_64381)})}; invoke(t148931, NM(2), SITE(90075), t148932, uint32_t(1)); }); });
}
} }

(void)({ const Value t148933 = P15_64370; ({ const Value t148934[] = {({ Arr* t148935 = array(2); spread(t148935, f9880((-1.0), l_64376, a2_64371, w_64372)); spread(t148935, ({ const Value t148936 = f9880(1.0, l_64376, a2_64371, w_64372); invoke(t148936, NM(59), SITE(90076), nullptr, uint32_t(0)); })); Value{t148935}; }), listed({Value(186.0), Value(184.0), Value(176.0)}), Value(false)}; invoke(t148933, NM(487), SITE(90077), t148934, uint32_t(3)); }); });
(void)({ const Value t148937 = P15_64370; ({ const Value t148938[] = {({ Arr* t148939 = array(2); spread(t148939, f9880(1.0, l_64376, a2_64371, w_64372)); spread(t148939, ({ const Value t148942 = ({ const Value t148940 = f9880(1.0, l_64376, a2_64371, w_64372); ({ const Value t148941[] = {Value(function(w9882, "", 1, {a2_64371}, 2))}; invoke(t148940, NM(16), SITE(90078), t148941, uint32_t(1)); }); }); invoke(t148942, NM(59), SITE(90079), nullptr, uint32_t(0)); })); Value{t148939}; }), Value(0.15)}; invoke(t148937, NM(215), SITE(90080), t148938, uint32_t(2)); }); });
(void)({ const Value t148943 = P15_64370; ({ const Value t148944[] = {listed({f9880((-1.0), l_64376, a2_64371, w_64372), f9880(1.0, l_64376, a2_64371, w_64372), listed({listed({Value((num(a2_64371) - (num(element(element(l_64376, n3_64377), 1.0)) * num(w_64372)))), h4_64373}), listed({add(a2_64371, Value((num(element(element(l_64376, n3_64377), 1.0)) * num(w_64372)))), h4_64373})})})}; invoke(t148943, NM(210), SITE(90081), t148944, uint32_t(1)); }); });
(void)({ const Value t148945 = P15_64370; ({ const Value t148946[] = {a2_64371, add(h4_64373, Value(2.0)), Value((num(w_64372) * 0.24)), Value((num(w_64372) * 0.62)), Value((num(h4_64373) * 1.5)), al_64375, Value(13.0)}; invoke(t148945, NM(499), SITE(90082), t148946, uint32_t(7)); }); });
return undefined;
}
// houseboats 44545
Value w9937(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64907 = c[0]; Value i_64908 = c[1]; Value T6_64909 = c[2]; 
Value R6_64910 = ({ const Value t150492[] = {K2_64907}; call(G.river2_1313, undefined, t150492, uint32_t(1)); });
if (!truthy(R6_64910)) {
return undefined;
}
Value y_64911 = ({ const Value t150493 = K2_64907; ({ const Value t150494[] = {get(R6_64910, NM(677), SITE(90995)), get(i_64908, NM(522), SITE(90996))}; invoke(t150493, NM(524), SITE(90997), t150494, uint32_t(2)); }); }); double n3_64912 = 4.0;
{ double e_64914 = 0.0;
for (; (e_64914 < n3_64912); (e_64914 = (e_64914 + 1.0))) {
{
Value P16_64915 = ({ Value t150497 = ({ Obj* t150496 = object(2); copyInto(t150496, T6_64909); t150496->put(NM(8), y_64911); Value{t150496}; }); f419(K2_64907, t150497, made(SHAPE(1563), {Value(((e_64914 - (n3_64912 / 2.0)) * 15.0)), Value(1.0)})); }); Value q2_64916 = ({ Value t150499 = listed({listed({Value(196.0), Value(188.0), Value(170.0)}), listed({Value(120.0), Value(146.0), Value(152.0)}), listed({Value(176.0), Value(92.0), Value(70.0)}), listed({Value(206.0), Value(204.0), Value(196.0)})}); element(t150499, Jmod(num(({ double t150498 = e_64914; add(Value(t150498), get(i_64908, NM(516), SITE(90998))); })), 4.0)); }); double b_64917 = (0.08 * std::sin(({ double t150500 = (num(get(K2_64907, NM(507), SITE(90999))) * 0.7); (t150500 + (e_64914 * 2.0)); })));
(void)({ const Value t150501 = P16_64915; ({ const Value t150502[] = {Value((-6.0)), Value(b_64917), Value(12.4), Value(0.8), listed({Value(72.0), Value(78.0), Value(84.0)})}; invoke(t150501, NM(488), SITE(91000), t150502, uint32_t(5)); }); });
(void)({ const Value t150503 = P16_64915; ({ const Value t150504[] = {Value((-4.6)), Value((0.8 + b_64917)), Value(8.6), Value(2.5), q2_64916}; invoke(t150503, NM(488), SITE(91001), t150504, uint32_t(5)); }); });
(void)({ const Value t150505 = P16_64915; ({ const Value t150506[] = {Value((-5.0)), Value((3.3 + b_64917)), Value(10.6), Value(0.3), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t150505, NM(488), SITE(91002), t150506, uint32_t(5)); }); });
(void)({ const Value t150507 = P16_64915; ({ const Value t150508[] = {Value((-4.0)), Value((1.4 + b_64917)), Value(4.0), Value(1.0), Value(2.0), Value(0.0), Value(1.4), Value(1.2), ({ Value t150509 = get(i_64908, NM(516), SITE(91003)); add(t150509, Value(e_64914)); })}; invoke(t150507, NM(495), SITE(91004), t150508, uint32_t(9)); }); });
(void)({ const Value t150510 = P16_64915; ({ const Value t150511[] = {listed({listed({listed({Value(4.2), Value((0.8 + b_64917))}), listed({Value(4.2), Value((1.8 + b_64917))}), listed({Value(6.2), Value((1.8 + b_64917))}), listed({Value(6.2), Value((0.8 + b_64917))})})}), get(P16_64915, NM(190), SITE(91005)), Value(0.7)}; invoke(t150510, NM(210), SITE(91006), t150511, uint32_t(3)); }); });
if (((less(({ const Value t150512 = T6_64909; ({ const Value t150513[] = {Value(3.0), Value(e_64914)}; invoke(t150512, NM(61), SITE(91007), t150513, uint32_t(2)); }); }), Value(0.5), 0) && less(get(get(K2_64907, NM(504), SITE(91008)), NM(608), SITE(91009)), Value(12.0), 1)) && less(get(get(K2_64907, NM(207), SITE(91010)), NM(577), SITE(91011)), Value((-3.0)), 1))) {
{
(void)({ const Value t150514 = P16_64915; ({ const Value t150515[] = {Value((-1.0)), Value((3.6 + b_64917)), Value(0.6), Value(1.5), ({ Value t150516 = listed({listed({Value(196.0), Value(78.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(138.0)})}); element(t150516, double(i32(e_64914) & i32(1.0))); }), Value(false)}; invoke(t150514, NM(488), SITE(91012), t150515, uint32_t(6)); }); });
(void)({ const Value t150517 = P16_64915; ({ const Value t150518[] = {Value((-0.7)), Value((5.4 + b_64917)), Value(0.25), listed({Value(188.0), Value(152.0), Value(126.0)}), Value(false)}; invoke(t150517, NM(349), SITE(91013), t150518, uint32_t(5)); }); });
}
}
(void)({ const Value t150519[] = {K2_64907, P16_64915, Value((-6.0)), Value(6.0), Value(1.6)}; call(G.mirror3_1042, undefined, t150519, uint32_t(5)); });
}
} }
Value P15_64913 = f419(K2_64907, ({ Obj* t150520 = object(2); copyInto(t150520, T6_64909); t150520->put(NM(8), y_64911); Value{t150520}; }), undefined);
(void)({ const Value t150521 = P15_64913; ({ const Value t150522[] = {Value((-36.0)), Value(0.3), Value(72.0), Value(0.4), listed({Value(146.0), Value(126.0), Value(98.0)})}; invoke(t150521, NM(488), SITE(91014), t150522, uint32_t(5)); }); });
return undefined;
}
// q2 46315
Value f10085(Value u_65670, Value K2_65662) { Globals& G = *now_; 
return ({ const Value t152272 = K2_65662; ({ const Value t152273[] = {({ const Value t152274 = K2_65662; ({ const Value t152275[] = {({ const Value t152276 = get(K2_65662, NM(207), SITE(92099)); ({ const Value t152277[] = {u_65670}; invoke(t152276, NM(193), SITE(92100), t152277, uint32_t(1)); }); }), G.WARM3_1031, Value((0.5 * num(({ const Value t152278 = get(K2_65662, NM(207), SITE(92101)); ({ const Value t152279[] = {Value(0.4), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t152278, NM(220), SITE(92102), t152279, uint32_t(4)); }); }))))}; invoke(t152274, NM(480), SITE(92103), t152275, uint32_t(3)); }); }), Value(0.75)}; invoke(t152272, NM(479), SITE(92104), t152273, uint32_t(2)); }); });
}
// allotment 46350
Value w10088(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65687 = c[0]; Value q2_65688 = c[1]; Value T6_65689 = c[2]; 
{ double e_65690 = 0.0;
for (; (e_65690 < 3.0); (e_65690 = (e_65690 + 1.0))) {
{
const Value t152329 = listOf(({ const Value t152326 = T6_65689; ({ const Value t152327[] = {({ Value t152328 = get(q2_65688, NM(103), SITE(92131)); add(t152328, Value(((e_65690 - 1.0) * 9.0))); })}; invoke(t152326, NM(81), SITE(92132), t152327, uint32_t(1)); }); })); Value x_65691 = element(t152329, 0.0); Value y_65692 = element(t152329, 1.0); Value P15_65693 = f419(K2_65687, ({ Obj* t152330 = object(3); copyInto(t152330, T6_65689); t152330->put(NM(7), x_65691); t152330->put(NM(8), y_65692); Value{t152330}; }), undefined); double s2_65694 = ({ double t152331 = (num(get(q2_65688, NM(532), SITE(92133))) * 5.0); (t152331 + e_65690); }); Value sum5_65695 = ({ const Value t152332 = get(K2_65687, NM(1483), SITE(92134)); !t152332.none() ? t152332 : Value((1.0 - num(get(K2_65687, NM(294), SITE(92135))))); });
(void)({ const Value t152333 = P15_65693; ({ const Value t152334[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(2.0), Value(0.9), ({ Value t152336 = listed({listed({Value(120.0), Value(88.0), Value(60.0)}), listed({Value(94.0), Value(116.0), Value(92.0)}), listed({Value(170.0), Value(90.0), Value(66.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t152336, double(i32((num(({ const Value t152335[] = {Value(s2_65694), Value(1.0)}; call(G.hash_268, undefined, t152335, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), listed({Value(90.0), Value(88.0), Value(86.0)}), Value(0.3)}; invoke(t152333, NM(494), SITE(92136), t152334, uint32_t(8)); }); });
(void)({ const Value t152337 = P15_65693; ({ const Value t152338[] = {Value((-0.9)), Value(0.9), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.8), Value(0.7), Value(s2_65694)}; invoke(t152337, NM(495), SITE(92137), t152338, uint32_t(9)); }); });
(void)({ const Value t152339 = P15_65693; ({ const Value t152340[] = {Value(0.3), Value(0.0), Value(0.8), Value(1.7), listed({Value(84.0), Value(64.0), Value(50.0)})}; invoke(t152339, NM(488), SITE(92138), t152340, uint32_t(5)); }); });
if (less(sum5_65695, Value(0.4), 1)) {
{
{ double u_65696 = 0.0;
for (; (u_65696 < 5.0); (u_65696 = (u_65696 + 1.0))) {
{
(void)({ const Value t152342 = P15_65693; ({ const Value t152343[] = {listed({listed({listed({Value((2.2 + (u_65696 * 0.45))), Value(0.0)}), listed({Value((2.2 + (u_65696 * 0.45))), Value(1.9)})})}), listed({Value(150.0), Value(126.0), Value(92.0)}), Value(0.8)}; invoke(t152342, NM(210), SITE(92139), t152343, uint32_t(3)); }); });
(void)({ const Value t152344 = P15_65693; ({ const Value t152345[] = {Value((2.2 + (u_65696 * 0.45))), Value(1.0), Value(0.2), Value(0.9), listed({Value(88.0), Value(122.0), Value(60.0)}), Value(false)}; invoke(t152344, NM(490), SITE(92140), t152345, uint32_t(6)); }); });
}
} }
(void)({ const Value t152346[] = {P15_65693, Value((-3.8)), Value(2.2), Value(14.0), listed({listed({Value(220.0), Value(120.0), Value(60.0)}), listed({Value(226.0), Value(200.0), Value(80.0)}), listed({Value(190.0), Value(70.0), Value(110.0)}), listed({Value(232.0), Value(228.0), Value(220.0)})})}; call(G.bed_1393, undefined, t152346, uint32_t(5)); });
}
}
(void)({ const Value t152347 = P15_65693; ({ const Value t152348[] = {Value((-4.4)), Value(0.0), Value(8.9), Value(0.7), null}; invoke(t152347, NM(488), SITE(92141), t152348, uint32_t(5)); }); });
if (less(({ const Value t152349[] = {Value(s2_65694), Value(2.0)}; call(G.hash_268, undefined, t152349, uint32_t(2)); }), Value(0.4), 0)) {
{
(void)({ const Value t152350 = P15_65693; ({ const Value t152351[] = {listed({listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(4.4)})})}), get(P15_65693, NM(190), SITE(92142)), Value(1.0)}; invoke(t152350, NM(210), SITE(92143), t152351, uint32_t(3)); }); });
(void)({ const Value t152352 = P15_65693; ({ const Value t152353[] = {listed({listed({Value((-3.8)), Value(4.4)}), listed({Value((-2.6)), Value(4.3)}), listed({Value((-2.6)), Value(3.6)}), listed({Value((-3.8)), Value(3.7)})}), ({ Value t152354 = listed({listed({Value(190.0), Value(60.0), Value(52.0)}), listed({Value(60.0), Value(110.0), Value(160.0)})}); element(t152354, double(i32(e_65690) & i32(1.0))); })}; invoke(t152352, NM(487), SITE(92144), t152353, uint32_t(2)); }); });
}
}
}
} }
if (truthy(({ const Value t152357 = ({ const Value t152355[] = {K2_65687}; call(G.out_1386, undefined, t152355, uint32_t(1)); }); !truthy(t152357) ? t152357 : ({ const Value t152356[] = {K2_65687}; call(G.warm3_1387, undefined, t152356, uint32_t(1)); }); }))) {
{
(void)({ const Value t152358[] = {K2_65687, q2_65688, Value((2.9 - 9.0)), made(SHAPE(1575), {TX(1080), TX(1393), Value(2.0), TX(11743)})}; call(G.one4_1388, undefined, t152358, uint32_t(4)); });
(void)({ const Value t152359[] = {K2_65687, q2_65688, Value(6.0), made(SHAPE(1576), {TX(1324), TX(1501)}), Value(1.0)}; call(G.one4_1388, undefined, t152359, uint32_t(5)); });
}
}
return undefined;
}
// kitOf3 48297
Value w10184(const Call& c) { Globals& G = *now_; (void)c;     Value land3_66188 = c[0]; Value type_66189 = c[1]; 
return ({ const Value t153654 = ({ const Value t153653 = ({ const bool t153651 = equal(get(land3_66188, NM(80), SITE(92944)), TX(56)); !t153651 ? Value(t153651) : element(G.ALPS_1431, type_66189); }); truthy(t153653) ? t153653 : ({ Value t153652 = G.LAND_1432; element(t153652, get(land3_66188, NM(80), SITE(92945))); }); }); truthy(t153654) ? t153654 : TX(1118); });
}
// function 48846
Value w10225(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value n3_66336 = c.fn->held_()[0]; const Value side8_66337 = c.fn->held_()[1];   
if (truthy(get(get(self, NM(4), SITE(93142)), NM(457), SITE(93143)))) {
return Value(array());
}
double m3_66338 = ({ double t153905 = G.CELL5_1502; (t153905 / G.STEP_1503); }); double N8_66339 = (m3_66338 + (2.0 * G.PAD_1504));
Value v_66341 = ({ const Value t153906 = global(NM(122), SITE(93144)); ({ const Value t153907[] = {made(SHAPE(6), {Value(N8_66339)}), Value(function(w10227, "", 2, {side8_66337, n3_66336, Value(m3_66338), self}, 2))}; invoke(t153906, NM(123), SITE(93145), t153907, uint32_t(2)); }); });

(void)(v_66341 = ({ Value t153909 = ({ Value t153908 = v_66341; f10228(t153908, G.HOLE_1505, true); }); f10228(t153909, G.HOLE_1505, false); }));
(void)(v_66341 = ({ Value t153911 = ({ Value t153910 = v_66341; f10228(t153910, G.LONG2_1506, false); }); f10228(t153911, G.LONG2_1506, true); }));
Value cut3_66343 = ({ const Value t153912 = v_66341; ({ const Value t153913[] = {Value(function(w10230, "", 2, {side8_66337, n3_66336, Value(m3_66338), self}, 2))}; invoke(t153912, NM(16), SITE(93146), t153913, uint32_t(1)); }); });
return ({ const Value t153914 = cut3_66343; ({ const Value t153915[] = {Value(G.PAD_1504), Value((N8_66339 - G.PAD_1504))}; invoke(t153914, NM(74), SITE(93147), t153915, uint32_t(2)); }); });
}
// function 48932
Value w10243(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_66426 = c[0]; 
return ({ const Value t154091 = element(q2_66426, 2.0); !truthy(t154091) ? t154091 : ({ const Value t154089 = self; ({ const Value t154090[] = {element(q2_66426, 0.0)}; invoke(t154089, NM(1514), SITE(93272), t154090, uint32_t(1)); }); }); });
}
// r 48964
Value w10251(const Call& c) { Globals& G = *now_; (void)c;   const Value w_66440 = c.fn->held_()[0]; const double id_66458 = num(c.fn->held_()[1]);  Value n4_66461 = c[0]; 
return ({ const Value t154168[] = {get(w_66440, NM(516), SITE(93314)), add(Value(964.0), n4_66461), Value(id_66458)}; call(G.hash_268, undefined, t154168, uint32_t(3)); });
}
// h4 49652
Value w10316(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value i_66770 = c.fn->held_()[0];  Value e_66779 = c[0]; Value t154865 = c[1]; if (t154865.undef()) t154865 = Value(0.0); Value k_66780 = t154865; 
return ({ const Value t154866[] = {get(self, NM(516), SITE(93753)), add(Value(1430.0), e_66779), i_66770, k_66780}; call(G.hash_268, undefined, t154866, uint32_t(4)); });
}
// lie 49716
Value w10323(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_66825 = c[0]; Value X_66826 = c[1]; 
const Value t154879 = get(self, NM(81), SITE(93765)); needObject(t154879); Value X0_66827 = get(t154879, NM(613), SITE(93766)); Value dX_66828 = get(t154879, NM(1422), SITE(93767)); Value M7_66829 = get(t154879, NM(1424), SITE(93768)); double u_66830 = ((num(X_66826) - num(X0_66827)) / num(dX_66828));
if ((u_66830 <= 0.0)) {
return element(A3_66825, 0.0);
}
if (less(Value(u_66830), M7_66829, 3)) {
return element(A3_66825, M7_66829);
}
double i_66831 = double(i32(u_66830) | i32(0.0));
return ({ Value t154881 = element(A3_66825, i_66831); add(t154881, Value((({ Value t154880 = element(A3_66825, (i_66831 + 1.0)); (num(t154880) - num(element(A3_66825, i_66831))); }) * (u_66830 - i_66831)))); });
}
// function 52096
Value w10504(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value P15_67522 = c.fn->held_()[0];  Value o_67551 = c[0]; 
(void)({ const Value t156353 = self; ({ const Value t156354[] = {o_67551}; invoke(t156353, NM(909), SITE(94984), t156354, uint32_t(1)); }); });
(void)({ const Value t156355 = TX(764); set(o_67551, NM(765), t156355, SITE(94985)); t156355; });
(void)({ const bool t156356 = true; set(o_67551, NM(838), Value(t156356), SITE(94986)); t156356; });
(void)({ const Value t156357 = get(P15_67522, NM(838), SITE(94987)); set(o_67551, NM(1122), t156357, SITE(94988)); t156357; });
return undefined;
}
// function 52219
Value w10520(const Call& c) { (void)c;   const Value S44_67611 = c.fn->held_()[0]; const Value T6_67608 = c.fn->held_()[1];  Value o_67619 = c[0]; 
return ({ const Value t156579 = ({ const Value t156576 = ({ const Value t156573 = get(o_67619, NM(1122), SITE(95219)); !truthy(t156573) ? t156573 : Value(!truthy(get(o_67619, NM(757), SITE(95220)))); }); !truthy(t156576) ? t156576 : Value(!truthy(({ const Value t156574 = S44_67611; ({ const Value t156575[] = {o_67619}; invoke(t156574, NM(84), SITE(95221), t156575, uint32_t(1)); }); }))); }); !truthy(t156579) ? t156579 : Value(({ double t156578 = std::fabs(({ Value t156577 = get(o_67619, NM(103), SITE(95222)); (num(t156577) - num(get(T6_67608, NM(103), SITE(95223)))); })); (t156578 < f10519(o_67619)); })); });
}
// inLane 52340
Value w10548(const Call& c) { Globals& G = *now_; (void)c;     Value du_67685 = c[0]; Value yaw_67686 = c[1]; 
return Value((less(({ const Value t156700[] = {du_67685}; call(G.abs_1735, undefined, t156700, uint32_t(1)); }), Value(0.2), 0) && less(({ const Value t156701[] = {yaw_67686}; call(G.abs_1735, undefined, t156701, uint32_t(1)); }), Value(0.06), 0)));
}
// near14 52763
double f10592(Value o_67917, Value M7_67890) { 
return (num(({ Value t157281 = get(o_67917, NM(85), SITE(95928)); add(t157281, get(M7_67890, NM(85), SITE(95929))); })) / 2.0);
}
// step 52954
Value w10609(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67977 = c[0]; Value s2_67978 = c[1]; Value v_67979 = c[2]; Value R6_67980 = c[3]; Value back6_67981 = c[4]; 
Value T6_67982 = get(self, NM(807), SITE(96111)); Value l_67983 = get(self, NM(117), SITE(96112));
if (!truthy(lengthOf(l_67983, SITE(96113)))) {
return undefined;
}
{ double i_67984 = (num(lengthOf(l_67983, SITE(96114))) - 1.0);
for (; (i_67984 >= 0.0); (i_67984 = (i_67984 - 1.0))) {
{
Value o_67985 = element(l_67983, i_67984);
if ((({ const Value t157430 = o_67985; const Value t157432 = get(t157430, NM(1315), SITE(96115)); const double t157433 = (num(t157432) - num(dt_67977)); set(t157430, NM(1315), Value(t157433), SITE(96116)); t157433; }) <= 0.0)) {
{
(void)({ const double t157434 = 0.4; set(o_67985, NM(1315), Value(t157434), SITE(96117)); t157434; });
(void)({ const Value t157437 = ({ const Value t157435 = T6_67982; ({ const Value t157436[] = {o_67985, get(o_67985, NM(103), SITE(96118))}; invoke(t157435, NM(3026), SITE(96119), t157436, uint32_t(2)); }); }); set(o_67985, NM(2537), t157437, SITE(96120)); t157437; });
}
}
(void)({ const Value t157438 = o_67985; const Value t157440 = get(t157438, NM(296), SITE(96121)); const Value t157441 = add(t157440, ({ const Value t157442[] = {Value(({ Value t157443 = get(o_67985, NM(2537), SITE(96122)); (num(t157443) - num(get(o_67985, NM(296), SITE(96123)))); })), Value(((-2.4) * num(dt_67977))), Value((0.9 * num(dt_67977)))}; call(G.clamp4_264, undefined, t157442, uint32_t(3)); })); set(t157438, NM(296), t157441, SITE(96124)); t157441; });
(void)({ const Value t157444 = o_67985; const Value t157446 = get(t157444, NM(103), SITE(96125)); const Value t157447 = add(t157446, Value((num(get(o_67985, NM(296), SITE(96126))) * num(dt_67977)))); set(t157444, NM(103), t157447, SITE(96127)); t157447; });
(void)({ const Value t157448 = o_67985; const Value t157450 = get(t157448, NM(374), SITE(96128)); const Value t157451 = add(t157450, Value((num(get(o_67985, NM(296), SITE(96129))) * num(dt_67977)))); set(t157448, NM(374), t157451, SITE(96130)); t157451; });
(void)({ const Value t157452 = o_67985; const Value t157454 = get(t157452, NM(1245), SITE(96131)); const Value t157455 = add(t157454, dt_67977); set(t157452, NM(1245), t157455, SITE(96132)); t157455; });
double d_67986 = (num(get(o_67985, NM(103), SITE(96133))) - num(s2_67978));
if ((std::fabs(d_67986) > G.REACH3_1785)) {
{
(void)({ const Value t157456 = l_67983; ({ const Value t157457[] = {Value(i_67984), Value(1.0)}; invoke(t157456, NM(540), SITE(96134), t157457, uint32_t(2)); }); });
continue;
}
}
double dv3_67987 = (num(get(o_67985, NM(296), SITE(96135))) - num(v_67979)); bool ahead3_67988 = (d_67986 > 0.0); double edge8_67989 = (ahead3_67988 ? ({ Value t157459 = add(R6_67980, Value(20.0)); Jmax(num(t157459), (num(({ const Value t157458 = get(o_67985, NM(57), SITE(96136)); truthy(t157458) ? t157458 : Value(0.0); })) - 30.0)); }) : (-Jmax((num(back6_67981) - 6.0), ((dv3_67987 > 14.0) ? (40.0 + (dv3_67987 * 9.0)) : 0.0))));
if ((ahead3_67988 ? (d_67986 > edge8_67989) : (d_67986 < edge8_67989))) {
continue;
}
Value q2_67990 = ({ const Value t157460 = get(T6_67982, NM(4), SITE(96137)); ({ const Value t157461[] = {get(o_67985, NM(103), SITE(96138))}; invoke(t157460, NM(661), SITE(96139), t157461, uint32_t(1)); }); });
(void)({ const Value t157462 = q2_67990; set(o_67985, NM(779), t157462, SITE(96140)); t157462; });
(void)({ const Value t157464 = ({ const Value t157463[] = {q2_67990, Value(1.0)}; call(G.lanesOf_300, undefined, t157463, uint32_t(2)); }); set(o_67985, NM(3027), t157464, SITE(96141)); t157464; });
(void)({ const double t157465 = 0.0; set(o_67985, NM(753), Value(t157465), SITE(96142)); t157465; });
(void)({ const Value t157469 = ({ const Value t157468 = ({ const Value t157466 = T6_67982; ({ const Value t157467[] = {o_67985, Value(0.0), q2_67990}; invoke(t157466, NM(690), SITE(96143), t157467, uint32_t(3)); }); }); set(o_67985, NM(428), t157468, SITE(96144)); t157468; }); set(o_67985, NM(81), t157469, SITE(96145)); t157469; });
(void)({ const Value t157472 = ({ const Value t157470 = T6_67982; ({ const Value t157471[] = {o_67985, get(o_67985, NM(103), SITE(96146))}; invoke(t157470, NM(3026), SITE(96147), t157471, uint32_t(2)); }); }); set(o_67985, NM(2537), t157472, SITE(96148)); t157472; });
(void)({ const double t157474 = ({ Value t157473 = get(o_67985, NM(296), SITE(96149)); Jmin(num(t157473), num(get(o_67985, NM(2537), SITE(96150)))); }); set(o_67985, NM(296), Value(t157474), SITE(96151)); t157474; });
if (!truthy(({ const Value t157475 = T6_67982; ({ const Value t157476[] = {o_67985}; invoke(t157475, NM(2941), SITE(96152), t157476, uint32_t(1)); }); }))) {
{
(void)({ const double t157477 = 1.0; set(o_67985, NM(753), Value(t157477), SITE(96153)); t157477; });
if ((less(get(o_67985, NM(3027), SITE(96154)), Value(2.0), 0) || ({ ({ const Value t157481 = ({ const Value t157480 = ({ const Value t157478 = T6_67982; ({ const Value t157479[] = {o_67985, Value(1.0), q2_67990}; invoke(t157478, NM(690), SITE(96155), t157479, uint32_t(3)); }); }); set(o_67985, NM(428), t157480, SITE(96156)); t157480; }); set(o_67985, NM(81), t157481, SITE(96157)); t157481; }); (!truthy(({ const Value t157482 = T6_67982; ({ const Value t157483[] = {o_67985}; invoke(t157482, NM(2941), SITE(96158), t157483, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t157484 = add(add(s2_67978, Value(edge8_67989)), Value((ahead3_67988 ? 1.0 : (-1.0)))); set(o_67985, NM(103), t157484, SITE(96159)); t157484; });
continue;
}
}
}
}
if ((!ahead3_67988 && (dv3_67987 > 14.0))) {
(void)({ const double t157486 = Jmax(num(({ const Value t157485 = get(o_67985, NM(57), SITE(96160)); truthy(t157485) ? t157485 : Value(0.0); })), (90.0 + (dv3_67987 * 9.0))); set(o_67985, NM(57), Value(t157486), SITE(96161)); t157486; });
}
(void)({ const Value t157487 = global(NM(50), SITE(96162)); ({ const Value t157488[] = {o_67985, made(SHAPE(1649), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ 0.0; undefined; }), Value(false), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value(0.0), Value(false), Value(1000000000.0), Value(0.0), Value(9.0), Value(0.0), Value(0.0), Value(false), Value((num(get(o_67985, NM(3027), SITE(96163))) - 1.0)), Value(false)})}; invoke(t157487, NM(55), SITE(96164), t157488, uint32_t(2)); }); });
(void)({ const Value t157489 = l_67983; ({ const Value t157490[] = {Value(i_67984), Value(1.0)}; invoke(t157489, NM(540), SITE(96165), t157490, uint32_t(2)); }); });
(void)({ const Value t157491 = get(T6_67982, NM(117), SITE(96166)); ({ const Value t157492[] = {o_67985}; invoke(t157491, NM(2), SITE(96167), t157492, uint32_t(1)); }); });
(void)({ Value t157494 = get(self, NM(3025), SITE(96169)); ({ const double t157493 = Jmin(6.0, num(add(element(get(self, NM(3025), SITE(96168)), (ahead3_67988 ? 0.0 : 1.0)), Value(1.0)))); put(t157494, Value((ahead3_67988 ? 0.0 : 1.0)), Value(t157493)); t157493; }); });
({ const Value t157495 = self; const Value t157497 = get(t157495, NM(158), SITE(96170)); const double t157498 = (num(t157497) + 1.0); set(t157495, NM(158), Value(t157498), SITE(96171)); t157498; });
}
} }
return undefined;
}
// flee 54161
Value w10713(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68619 = c[0]; Value r4_68620 = c[1]; Value t_68621 = c[2]; Value why_68622 = c[3]; Value how_68623 = c[4]; 
Value T6_68624 = get(self, NM(807), SITE(97638)); Value S44_68625 = get(self, NM(863), SITE(97639)); bool first4_68626 = ({ Value t159003 = get(o_68619, NM(3010), SITE(97640)); equal(t159003, ({ 0.0; undefined; })); });
if (truthy(get(r4_68620, NM(453), SITE(97641)))) {
{
Value q2_68628 = get(r4_68620, NM(453), SITE(97642)); Value was_68629 = get(q2_68628, NM(3010), SITE(97643));
(void)({ const Value t159004 = ({ 0.0; undefined; }); set(q2_68628, NM(2222), t159004, SITE(97644)); t159004; });
(void)({ const double t159005 = 0.0; set(q2_68628, NM(3007), Value(t159005), SITE(97645)); t159005; });
(void)({ const Value t159008 = ({ const Value t159006 = S44_68625; ({ const Value t159007[] = {q2_68628, get(r4_68620, NM(428), SITE(97646))}; invoke(t159006, NM(2222), SITE(97647), t159007, uint32_t(2)); }); }); set(q2_68628, NM(3010), t159008, SITE(97648)); t159008; });
(void)({ const Value t159009 = get(T6_68624, NM(1064), SITE(97649)); ({ const Value t159010[] = {q2_68628, get(q2_68628, NM(3010), SITE(97650)), Value(1.1), Value(true)}; invoke(t159009, NM(2222), SITE(97651), t159010, uint32_t(4)); }); });
if (truthy(({ const bool t159011 = equal(was_68629, ({ 0.0; undefined; })); t159011 ? Value(t159011) : get(r4_68620, NM(762), SITE(97652)); }))) {
{
({ const Value t159012 = get(self, NM(1973), SITE(97653)); const Value t159013 = (truthy(get(r4_68620, NM(762), SITE(97654))) ? TX(11854) : TX(11855)); const Value t159014 = element(t159012, t159013); const double t159015 = (num(t159014) + 1.0); put(t159012, t159013, Value(t159015)); t159015; });
(void)({ const Value t159016 = self; ({ const Value t159017[] = {q2_68628, Value(G.LONG3_1710), TX(11853), Value(0.15)}; invoke(t159016, NM(2356), SITE(97655), t159017, uint32_t(4)); }); });
}
}
if (truthy(get(r4_68620, NM(762), SITE(97656)))) {
(void)({ const Value t159018 = get(get(r4_68620, NM(762), SITE(97657)), NM(442), SITE(97658)); set(q2_68628, NM(3060), t159018, SITE(97659)); t159018; });
}
(void)({ const Value t159019 = add(get(T6_68624, NM(507), SITE(97660)), Value(1.2)); set(q2_68628, NM(3061), t159019, SITE(97661)); t159019; });
(void)({ Value t159021; t159021 = ({ const Value t159022 = self; const Value t159023 = get(t159022, NM(2104), SITE(97662)); if (t159023.none()) goto L159020; ({ const Value t159024[] = {made(SHAPE(1668), {q2_68628, (truthy(get(r4_68620, NM(762), SITE(97663))) ? Value(9.0) : t_68621), ({ const Value t159025 = get(r4_68620, NM(762), SITE(97664)); truthy(t159025) ? t159025 : made(SHAPE(1669), {get(r4_68620, NM(428), SITE(97665)), Value(false)}); }), (truthy(get(r4_68620, NM(762), SITE(97666))) ? TX(11854) : TX(11855))})}; call(t159023, t159022, t159024, uint32_t(1)); }); }); L159020: t159021; });
}
}
Value l_68627 = ({ const Value t159026 = S44_68625; ({ const Value t159027[] = {o_68619, get(r4_68620, NM(522), SITE(97667))}; invoke(t159026, NM(2222), SITE(97668), t159027, uint32_t(2)); }); });
(void)({ const Value t159028 = ({ 0.0; undefined; }); set(o_68619, NM(2222), t159028, SITE(97669)); t159028; });
(void)({ const double t159029 = 0.0; set(o_68619, NM(3007), Value(t159029), SITE(97670)); t159029; });
(void)({ const Value t159030 = l_68627; set(o_68619, NM(3010), t159030, SITE(97671)); t159030; });
(void)({ const Value t159031 = get(r4_68620, NM(442), SITE(97672)); set(o_68619, NM(3060), t159031, SITE(97673)); t159031; });
(void)({ const Value t159032 = (truthy(get(r4_68620, NM(1294), SITE(97675))) ? get(r4_68620, NM(522), SITE(97674)) : ({ 0.0; undefined; })); set(o_68619, NM(3056), t159032, SITE(97676)); t159032; });
(void)({ const Value t159033 = get(T6_68624, NM(1064), SITE(97677)); ({ const Value t159034[] = {o_68619, l_68627, Value(Jmax(0.7, Jmin(3.0, num(add(t_68621, Value(0.5)))))), Value(true)}; invoke(t159033, NM(2222), SITE(97678), t159034, uint32_t(4)); }); });
if ((((!truthy(get(r4_68620, NM(442), SITE(97679))) && (std::fabs((num(l_68627) - Jround(num(l_68627)))) < 0.2)) && less(l_68627, Value((-0.2)), 1)) && less(l_68627, Value((num(({ const Value t159035[] = {get(o_68619, NM(779), SITE(97680)), get(o_68619, NM(370), SITE(97681))}; call(G.lanesOf_300, undefined, t159035, uint32_t(2)); })) - 0.5)), 0))) {
{
(void)({ const double t159036 = Jround(num(l_68627)); set(o_68619, NM(753), Value(t159036), SITE(97682)); t159036; });
(void)({ const double t159037 = 0.0; set(o_68619, NM(2055), Value(t159037), SITE(97683)); t159037; });
}
}
(void)({ Value t159039; t159039 = ({ const Value t159040 = self; const Value t159041 = get(t159040, NM(2104), SITE(97684)); if (t159041.none()) goto L159038; ({ const Value t159042[] = {made(SHAPE(1668), {o_68619, t_68621, r4_68620, why_68622})}; call(t159041, t159040, t159042, uint32_t(1)); }); }); L159038: t159039; });
if (!first4_68626) {
return undefined;
}
({ const Value t159043 = get(self, NM(1973), SITE(97685)); const Value t159044 = why_68622; const Value t159045 = element(t159043, t159044); const double t159046 = (num(t159045) + 1.0); put(t159043, t159044, Value(t159046)); t159046; });
(void)({ const double t159047 = 1.0; set(self, NM(2450), Value(t159047), SITE(97686)); t159047; });
(void)({ const Value t159048 = why_68622; set(self, NM(1294), t159048, SITE(97687)); t159048; });
if (!equal(how_68623, ({ 0.0; undefined; }))) {
(void)({ const Value t159049 = self; ({ const Value t159050[] = {o_68619, how_68623, TX(11853)}; invoke(t159049, NM(2356), SITE(97688), t159050, uint32_t(3)); }); });
}
return undefined;
}
// react 54309
Value w10724(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_68699 = c[0]; Value s2_68700 = c[1]; Value v_68701 = c[2]; Value N8_68702 = c[3]; Value t159247 = c[4]; if (t159247.undef()) t159247 = ({ const Value t159248 = self; ({ const Value t159249[] = {get(self, NM(753), SITE(97910))}; invoke(t159248, NM(8), SITE(97911), t159249, uint32_t(1)); }); }); Value goal_68703 = t159247; 
Value T6_68704 = get(self, NM(807), SITE(97912)); Value me_68705 = ({ const Value t159250 = self; ({ const Value t159251[] = {get(T6_68704, NM(143), SITE(97913))}; invoke(t159250, NM(8), SITE(97914), t159251, uint32_t(1)); }); });
(void)({ const double t159252 = Jmax(0.0, (num(get(self, NM(2450), SITE(97915))) - num(dt_68699))); set(self, NM(2450), Value(t159252), SITE(97916)); t159252; });
for (Walk t159253(get(T6_68704, NM(117), SITE(97917))); t159253.next();) { Value o_68708 = t159253.now();
if (((less(get(o_68708, NM(3041), SITE(97918)), Value(0.0), 1) && less(get(o_68708, NM(370), SITE(97919)), Value(0.0), 1)) && !truthy(get(o_68708, NM(757), SITE(97920))))) {
{
for (Walk t159254(get(T6_68704, NM(117), SITE(97921))); t159254.next();) { Value q2_68709 = t159254.now();
if (((((((!equal(q2_68709, o_68708) && less(get(q2_68709, NM(370), SITE(97922)), Value(0.0), 1)) && !truthy(get(q2_68709, NM(757), SITE(97923)))) && ({ Value t159255 = get(q2_68709, NM(103), SITE(97924)); less(t159255, get(o_68708, NM(103), SITE(97925)), 1); })) && (std::fabs(({ Value t159256 = get(q2_68709, NM(81), SITE(97926)); (num(t159256) - num(get(o_68708, NM(81), SITE(97927)))); })) < 0.58)) && ({ double t159261 = ({ double t159259 = ({ Value t159257 = get(q2_68709, NM(103), SITE(97928)); (num(t159257) - num(get(o_68708, NM(103), SITE(97929)))); }); (t159259 - (num(({ Value t159258 = get(q2_68709, NM(85), SITE(97930)); add(t159258, get(o_68708, NM(85), SITE(97931))); })) / 2.0)); }); (t159261 < (5.0 + (Jmax(0.0, ({ Value t159260 = get(o_68708, NM(296), SITE(97932)); (num(t159260) - num(get(q2_68709, NM(296), SITE(97933)))); })) * 2.4))); })) && !less(get(q2_68709, NM(3041), SITE(97934)), Value(0.3), 1))) {
(void)({ const Value t159262 = add(get(o_68708, NM(3041), SITE(97935)), Value(0.4)); set(q2_68709, NM(3041), t159262, SITE(97936)); t159262; });
}
}
}
}
}
bool shut3_68706 = (equal(N8_68702, Value(1.0)) && !truthy(({ const Value t159263 = self; ({ const Value t159264[] = {add(s2_68700, Value((num(v_68701) * 1.5)))}; invoke(t159263, NM(211), SITE(97937), t159264, uint32_t(1)); }); })));
bool shoved_68707 = false;
for (Walk t159265(get(T6_68704, NM(117), SITE(97938))); t159265.next();) { Value o_68710 = t159265.now();
{
if (truthy(({ const Value t159267 = get(o_68710, NM(757), SITE(97939)); truthy(t159267) ? t159267 : ({ const Value t159266 = get(o_68710, NM(838), SITE(97940)); !truthy(t159266) ? t159266 : Value(less(get(o_68710, NM(370), SITE(97941)), Value(0.0), 1)); }); }))) {
continue;
}
double d_68711 = (num(get(o_68710, NM(103), SITE(97942))) - num(s2_68700)); double half6_68712 = (num(({ Value t159268 = get(o_68710, NM(85), SITE(97943)); add(t159268, get(T6_68704, NM(85), SITE(97944))); })) / 2.0); double g_68713 = (std::fabs(d_68711) - half6_68712);
if ((g_68713 > 700.0)) {
continue;
}
Value NEAR8_68714 = ({ const Value t159269 = self; ({ const Value t159270[] = {o_68710}; invoke(t159269, NM(450), SITE(97945), t159270, uint32_t(1)); }); });
if (less(get(o_68710, NM(370), SITE(97946)), Value(0.0), 1)) {
{
double lat2_68715 = std::fabs((num(get(o_68710, NM(81), SITE(97947))) - num(me_68705))); bool path4_68716 = less(Value(Jmin(lat2_68715, std::fabs((num(get(o_68710, NM(81), SITE(97948))) - num(goal_68703))))), NEAR8_68714, 0); double rel_68717 = (num(v_68701) - num(get(o_68710, NM(296), SITE(97949))));
if (!path4_68716) {
{
(void)({ const double t159271 = 0.0; set(o_68710, NM(3041), Value(t159271), SITE(97950)); t159271; });
if (({ Value t159272 = get(o_68710, NM(3032), SITE(97951)); !equal(t159272, ({ 0.0; undefined; })); })) {
{
Value low9_68721 = ((less(get(o_68710, NM(753), SITE(97956)), Value(0.0), 1) && (d_68711 > 0.0)) ? Value(({ Value t159274 = get(o_68710, NM(3032), SITE(97952)); Jmax(num(t159274), ({ Value t159273 = get(o_68710, NM(2537), SITE(97953)); Jmin(num(t159273), num(get(o_68710, NM(296), SITE(97954)))); })); })) : get(o_68710, NM(3032), SITE(97955)));
(void)({ const double t159276 = Jmax(num(low9_68721), ({ Value t159275 = get(o_68710, NM(296), SITE(97957)); (num(t159275) - (((d_68711 < 0.0) ? 22.0 : 10.0) * num(dt_68699))); })); set(o_68710, NM(296), Value(t159276), SITE(97958)); t159276; });
if (less(get(o_68710, NM(296), SITE(97959)), low9_68721, 2)) {
(void)({ const Value t159277 = ({ 0.0; undefined; }); set(o_68710, NM(3032), t159277, SITE(97960)); t159277; });
}
}
}
}
}
if (((((({ Value t159278 = get(o_68710, NM(3010), SITE(97961)); !equal(t159278, ({ 0.0; undefined; })); }) && (d_68711 > 0.0)) && less(Value(lat2_68715), add(NEAR8_68714, Value(0.1)), 0)) && less(get(o_68710, NM(296), SITE(97962)), Value(9.0), 0)) && (rel_68717 > 3.0))) {
(void)({ const Value t159279 = o_68710; const Value t159281 = get(t159279, NM(296), SITE(97963)); const Value t159282 = add(t159281, Value(((((g_68713 > 14.0) || (lat2_68715 > 0.3)) ? 6.0 : 4.0) * num(dt_68699)))); set(t159279, NM(296), t159282, SITE(97964)); t159282; });
}
double t0_68718 = ((g_68713 < 0.0) ? 0.0 : ((rel_68717 > 0.3) ? (g_68713 / rel_68717) : 99.0));
if (less(get(o_68710, NM(3041), SITE(97965)), Value(0.0), 1)) {
{
(void)({ const Value t159283 = o_68710; const Value t159285 = get(t159283, NM(3041), SITE(97966)); const double t159286 = (num(t159285) - num(dt_68699)); set(t159283, NM(3041), Value(t159286), SITE(97967)); t159286; });
if ((({ Value t159287 = get(o_68710, NM(296), SITE(97968)); less(t159287, add(v_68701, Value(3.0)), 0); }) && !equal(get(o_68710, NM(152), SITE(97969)), TX(2166)))) {
(void)({ const Value t159288 = o_68710; const Value t159290 = get(t159288, NM(296), SITE(97970)); const Value t159291 = add(t159290, Value(((truthy(({ const Value t159294 = get(o_68710, NM(3067), SITE(97975)); !truthy(t159294) ? t159294 : Value((t0_68718 > 1.0)); })) ? (2.4 + (less(get(o_68710, NM(60), SITE(97972)), Value(0.0), 0) ? (-num(get(o_68710, NM(60), SITE(97971)))) : 0.0)) : (truthy(({ const Value t159292 = G.TRACTOR_1805; ({ const Value t159293[] = {get(o_68710, NM(152), SITE(97973))}; invoke(t159292, NM(84), SITE(97974), t159293, uint32_t(1)); }); })) ? 1.5 : (shut3_68706 ? 11.0 : 6.5))) * num(dt_68699)))); set(t159288, NM(296), t159291, SITE(97976)); t159291; });
}
}
} else {
(void)({ const bool t159295 = false; set(o_68710, NM(3067), Value(t159295), SITE(97977)); t159295; });
}
double t_68719 = ((g_68713 < 0.0) ? 0.0 : ((rel_68717 > 0.3) ? (g_68713 / rel_68717) : 99.0)); double far8_68720 = Jmin(1.5, ((2.0 * half6_68712) / Jmax(1.0, rel_68717)));
if (((({ Value t159296 = get(o_68710, NM(3010), SITE(97978)); !equal(t159296, ({ 0.0; undefined; })); }) && (d_68711 > (-half6_68712))) && (t_68719 < 2.8))) {
{
Value B14_68722 = ({ const Value t159297 = self; ({ const Value t159298[] = {Value(t_68719), Value((t_68719 + far8_68720)), o_68710}; invoke(t159297, NM(1274), SITE(97979), t159298, uint32_t(3)); }); }); Value z_68723 = ({ const Value t159299 = get(T6_68704, NM(4), SITE(97980)); ({ const Value t159300[] = {get(o_68710, NM(103), SITE(97981)), get(o_68710, NM(3010), SITE(97982)), Value(1.0)}; invoke(t159299, NM(522), SITE(97983), t159300, uint32_t(3)); }); });
if (truthy(({ const Value t159304 = ({ const Value t159301 = self; ({ const Value t159302[] = {o_68710, B14_68722, z_68723, Value(0.05)}; invoke(t159301, NM(1985), SITE(97984), t159302, uint32_t(4)); }); }); !truthy(t159304) ? t159304 : Value(!({ Value t159303 = get(o_68710, NM(1763), SITE(97985)); less(t159303, get(T6_68704, NM(507), SITE(97986)), 1); })); }))) {
{
Value r4_68724 = ({ const Value t159305 = self; ({ const Value t159306[] = {o_68710, Value(t_68719), B14_68722, Value(Jmin(9.0, ((t_68719 + far8_68720) + 1.5)))}; invoke(t159305, NM(762), SITE(97987), t159306, uint32_t(4)); }); });
if (truthy(r4_68724)) {
{
(void)({ const Value t159307 = add(get(T6_68704, NM(507), SITE(97988)), Value(0.25)); set(o_68710, NM(1763), t159307, SITE(97989)); t159307; });
(void)({ const Value t159308 = self; ({ const Value t159309[] = {o_68710, r4_68724, Value(t_68719), (truthy(get(r4_68724, NM(442), SITE(97990))) ? TX(11856) : TX(1408))}; invoke(t159308, NM(3062), SITE(97991), t159309, uint32_t(4)); }); });
}
}
}
}
}
}
if ((({ Value t159310 = get(o_68710, NM(3010), SITE(97992)); !equal(t159310, ({ 0.0; undefined; })); }) && ({ Value t159311 = get(o_68710, NM(3010), SITE(97993)); less(t159311, Value((num(get(get(T6_68704, NM(707), SITE(97994)), NM(126), SITE(97995))) - 0.7)), 1); }))) {
(void)({ const Value t159312 = self; ({ const Value t159313[] = {o_68710, me_68705}; invoke(t159312, NM(681), SITE(97996), t159313, uint32_t(2)); }); });
}
if (({ Value t159314 = get(o_68710, NM(3010), SITE(97997)); !equal(t159314, ({ 0.0; undefined; })); })) {
{
if (((((g_68713 > 1.0) && ({ Value t159315 = get(o_68710, NM(3011), SITE(97998)); less(t159315, get(T6_68704, NM(507), SITE(97999)), 1); })) && equal(({ Value t159317; t159317 = ({ const Value t159318 = get(get(T6_68704, NM(1064), SITE(98000)), NM(1850), SITE(98001)); if (t159318.none()) goto L159316; get(t159318, NM(1424), SITE(98002)); }); L159316: t159317; }), o_68710)) && ({ Value t159319 = get(o_68710, NM(81), SITE(98003)); less(t159319, add(get(get(T6_68704, NM(707), SITE(98004)), NM(126), SITE(98005)), Value(0.15)), 0); }))) {
continue;
}
if ((((d_68711 > ((-half6_68712) - 1.0)) && (((d_68711 < (half6_68712 + 5.0)) || ((rel_68717 > 0.0) && (t_68719 < 2.6))) || ({ Value t159320 = get(o_68710, NM(3068), SITE(98006)); less(t159320, get(T6_68704, NM(507), SITE(98007)), 1); }))) || (less(v_68701, Value((-0.3)), 0) && (d_68711 < (half6_68712 + 2.0))))) {
(void)({ const Value t159321 = get(T6_68704, NM(1064), SITE(98008)); ({ const Value t159322[] = {o_68710, get(o_68710, NM(3010), SITE(98009)), Value(0.7), Value(true)}; invoke(t159321, NM(2222), SITE(98010), t159322, uint32_t(4)); }); });
} else {
(void)({ const Value t159323 = self; ({ const Value t159324[] = {o_68710}; invoke(t159323, NM(690), SITE(98011), t159324, uint32_t(1)); }); });
}
}
}
if (((((d_68711 < 0.0) && path4_68716) && less(v_68701, Value((-0.3)), 0)) && ({ Value t159325 = get(o_68710, NM(3010), SITE(98012)); equal(t159325, ({ 0.0; undefined; })); }))) {
{
double u_68725 = (num(get(o_68710, NM(296), SITE(98013))) - num(v_68701)); double tb_68726 = (g_68713 / Jmax(0.5, u_68725));
if (less(Value(tb_68726), add(Value(4.0), ({ const Value t159326[] = {o_68710}; call(G.tailOf_1792, undefined, t159326, uint32_t(1)); })), 0)) {
(void)({ const Value t159327 = self; ({ const Value t159328[] = {o_68710, Value(tb_68726), ({ const Value t159329 = self; ({ const Value t159330[] = {Value(Jmin(tb_68726, 4.0)), Value((tb_68726 + ((2.0 * half6_68712) / Jmax(1.0, u_68725)))), o_68710}; invoke(t159329, NM(1274), SITE(98014), t159330, uint32_t(3)); }); }), Value(g_68713), Value(u_68725)}; invoke(t159327, NM(3069), SITE(98015), t159328, uint32_t(5)); }); });
}
}
}
if (((((((((d_68711 > 0.0) && path4_68716) && less(v_68701, Value(3.0), 1)) && less(v_68701, Value(24.0), 0)) && ({ Value t159331 = get(o_68710, NM(3010), SITE(98016)); equal(t159331, ({ 0.0; undefined; })); })) && !equal(get(o_68710, NM(152), SITE(98017)), TX(2166))) && (g_68713 < ((num(v_68701) * 2.3) + 3.0))) && (rel_68717 > (-1.5)))) {
{
(void)({ const Value t159334 = ({ Value t159333 = ({ const Value t159332 = get(o_68710, NM(3070), SITE(98018)); truthy(t159332) ? t159332 : Value(0.0); }); add(t159333, Value((num(dt_68699) * ((g_68713 < ((num(v_68701) * 0.9) + 2.0)) ? 1.0 : 0.55)))); }); set(o_68710, NM(3070), t159334, SITE(98019)); t159334; });
if (((({ Value t159338 = get(o_68710, NM(3070), SITE(98020)); less(t159338, ({ const Value t159336 = o_68710; Value t159335 = get(t159336, NM(3071), SITE(98021)); if (t159335.none()) { t159335 = Value((3.5 + (3.0 * num(({ const Value t159337 = T6_68704; invoke(t159337, NM(1391), SITE(98023), nullptr, uint32_t(0)); }))))); set(t159336, NM(3071), t159335, SITE(98022)); } t159335; }), 1); }) && !({ Value t159339 = get(o_68710, NM(3061), SITE(98024)); less(t159339, get(T6_68704, NM(507), SITE(98025)), 1); })) && ({ Value t159344 = get(({ const Value t159340 = T6_68704; ({ const Value t159341[] = {o_68710, get(o_68710, NM(81), SITE(98026)), ({ const Value t159343 = self; Value t159342 = get(t159343, NM(61), SITE(98027)); if (!truthy(t159342)) { t159342 = Value(object()); set(t159343, NM(61), t159342, SITE(98028)); } t159342; })}; invoke(t159340, NM(256), SITE(98029), t159341, uint32_t(3)); }); }), NM(149), SITE(98030)); less(t159344, Value((25.0 + (2.0 * num(get(o_68710, NM(296), SITE(98031)))))), 1); }))) {
{
(void)({ const Value t159345 = add(get(T6_68704, NM(507), SITE(98032)), Value(0.7)); set(o_68710, NM(3061), t159345, SITE(98033)); t159345; });
Value B14_68727 = ({ const Value t159346 = self; ({ const Value t159347[] = {Value(1.0), Value(4.0), o_68710}; invoke(t159346, NM(1274), SITE(98034), t159347, uint32_t(3)); }); });
(void)({ const double t159348 = 1.0; set(get(self, NM(863), SITE(98035)), NM(1005), Value(t159348), SITE(98036)); t159348; });
Value r4_68728 = ({ const Value t159349 = self; ({ const Value t159350[] = {o_68710, Value(2.4), B14_68727, Value(7.0)}; invoke(t159349, NM(762), SITE(98037), t159350, uint32_t(4)); }); });
(void)({ const double t159351 = 0.0; set(get(self, NM(863), SITE(98038)), NM(1005), Value(t159351), SITE(98039)); t159351; });
if (truthy(({ const Value t159353 = ({ const Value t159352 = r4_68728; !truthy(t159352) ? t159352 : Value(!less(get(r4_68728, NM(859), SITE(98040)), Value(0.0), 1)); }); !truthy(t159353) ? t159353 : Value(!truthy(get(r4_68728, NM(3039), SITE(98041)))); }))) {
{
(void)({ const double t159354 = 0.0; set(o_68710, NM(3070), Value(t159354), SITE(98042)); t159354; });
(void)({ const double t159355 = 0.0; set(o_68710, NM(3041), Value(t159355), SITE(98043)); t159355; });
(void)({ const Value t159356 = add(get(T6_68704, NM(507), SITE(98044)), Value(7.0)); set(o_68710, NM(3068), t159356, SITE(98045)); t159356; });
(void)({ const double t159357 = 7.0; set(o_68710, NM(2981), Value(t159357), SITE(98046)); t159357; });
(void)({ const Value t159358 = self; ({ const Value t159359[] = {o_68710, r4_68728, Value(2.4), (truthy(get(r4_68728, NM(442), SITE(98047))) ? TX(11856) : TX(1408))}; invoke(t159358, NM(3062), SITE(98048), t159359, uint32_t(4)); }); });
}
}
}
}
}
} else {
if (less(get(o_68710, NM(3070), SITE(98049)), Value(0.0), 1)) {
(void)({ const Value t159360 = o_68710; const Value t159362 = get(t159360, NM(3070), SITE(98050)); const double t159363 = (num(t159362) - num(dt_68699)); set(t159360, NM(3070), Value(t159363), SITE(98051)); t159363; });
}
}
if ((((d_68711 > 0.0) && path4_68716) && less(v_68701, Value(2.0), 1))) {
{
if ((t_68719 < 2.2)) {
(void)({ const bool t159364 = true; set(T6_68704, NM(1164), Value(t159364), SITE(98052)); t159364; });
}
if ((((less(N8_68702, Value(1.0), 1) && less(get(o_68710, NM(753), SITE(98053)), Value(0.0), 1)) && less(Value(t_68719), ({ const Value t159365 = self; ({ const Value t159366[] = {o_68710}; invoke(t159365, NM(1771), SITE(98054), t159366, uint32_t(1)); }); }), 0)) && ({ Value t159367 = get(o_68710, NM(3072), SITE(98055)); equal(t159367, ({ 0.0; undefined; })); }))) {
{
(void)({ const bool t159369 = less(({ const Value t159368 = T6_68704; invoke(t159368, NM(1391), SITE(98056), nullptr, uint32_t(0)); }), Value(0.72), 0); set(o_68710, NM(3072), Value(t159369), SITE(98057)); t159369; });
if (truthy(get(o_68710, NM(3072), SITE(98058)))) {
{
(void)({ const double t159370 = 4.0; set(o_68710, NM(2981), Value(t159370), SITE(98059)); t159370; });
(void)({ const double t159371 = 0.0; set(o_68710, NM(2982), Value(t159371), SITE(98060)); t159371; });
}
}
}
}
if ((((less(Value(t_68719), ({ Value t159375 = ({ double t159374 = (3.7 + (1.7 * num(({ const Value t159372 = self; invoke(t159372, NM(1322), SITE(98061), nullptr, uint32_t(0)); })))); add(Value(t159374), ({ const Value t159373[] = {o_68710}; call(G.tailOf_1792, undefined, t159373, uint32_t(1)); })); }); add(t159375, Value((less(get(o_68710, NM(85), SITE(98062)), Value(7.0), 1) ? G.SOONER_1815 : 0.0))); }), 0) || ((g_68713 < 1.6) && (rel_68717 > (-0.4)))) && ({ Value t159376 = get(o_68710, NM(3010), SITE(98063)); equal(t159376, ({ 0.0; undefined; })); })) && !(less(get(o_68710, NM(3041), SITE(98064)), Value(0.0), 1) && (rel_68717 < 9.0)))) {
{
Value B14_68729 = ({ const Value t159377 = self; ({ const Value t159378[] = {Value(Jmin(t_68719, 4.0)), Value((t_68719 + far8_68720)), o_68710}; invoke(t159377, NM(1274), SITE(98065), t159378, uint32_t(3)); }); });
if (truthy(({ const Value t159382 = ({ const Value t159379 = self; ({ const Value t159380[] = {o_68710, B14_68729}; invoke(t159379, NM(1985), SITE(98066), t159380, uint32_t(2)); }); }); !truthy(t159382) ? t159382 : Value(!truthy(({ const Value t159381 = get(T6_68704, NM(2218), SITE(98067)); !truthy(t159381) ? t159381 : Value((rel_68717 < 9.0)); }))); }))) {
(void)({ const Value t159383 = self; ({ const Value t159384[] = {o_68710, v_68701, N8_68702, Value(t_68719), B14_68729, Value(rel_68717)}; invoke(t159383, NM(2268), SITE(98068), t159384, uint32_t(6)); }); });
}
}
}
if ((((lat2_68715 < (num(NEAR8_68714) - 0.06)) && (rel_68717 < 12.0)) && (({ Value t159385 = get(o_68710, NM(3010), SITE(98069)); equal(t159385, ({ 0.0; undefined; })); }) || (g_68713 < 4.0)))) {
{
double g0_68730 = (1.2 + (0.22 * Jmin(num(v_68701), 14.0))); double b_68731 = ((rel_68717 > 0.0) ? ((rel_68717 * rel_68717) / (2.0 * Jmax(0.4, (g_68713 - g0_68730)))) : 0.0); double a2_68732 = Jmax(((b_68731 > 1.6) ? (b_68731 * 1.15) : 0.0), ((g_68713 < g0_68730) ? ((g0_68730 - g_68713) * 2.5) : 0.0));
if ((a2_68732 > 0.0)) {
{
(void)({ const Value t159387 = o_68710; Value t159386 = get(t159387, NM(3032), SITE(98070)); if (t159386.none()) { t159386 = get(o_68710, NM(296), SITE(98072)); set(t159387, NM(3032), t159386, SITE(98071)); } t159386; });
(void)({ const double t159392 = ({ Value t159391 = get(o_68710, NM(296), SITE(98073)); Jmax(num(t159391), ({ Value t159390 = add(v_68701, Value(1.5)); Jmin(num(t159390), num(({ Value t159389 = get(o_68710, NM(296), SITE(98074)); add(t159389, Value(((Jmin(6.0, a2_68732) + Jmax(0.0, (-num(({ const Value t159388 = get(o_68710, NM(60), SITE(98075)); truthy(t159388) ? t159388 : Value(0.0); }))))) * num(dt_68699)))); }))); })); }); set(o_68710, NM(296), Value(t159392), SITE(98076)); t159392; });
(void)(shoved_68707 = true);
}
}
}
}
if (((lat2_68715 < (num(NEAR8_68714) - 0.06)) && (g_68713 < ((rel_68717 < 12.0) ? 0.3 : 0.9)))) {
{
(void)({ const Value t159394 = o_68710; Value t159393 = get(t159394, NM(3032), SITE(98077)); if (t159393.none()) { t159393 = get(o_68710, NM(296), SITE(98079)); set(t159394, NM(3032), t159393, SITE(98078)); } t159393; });
(void)({ const double t159396 = ({ Value t159395 = get(o_68710, NM(296), SITE(98080)); Jmax(num(t159395), num(add(v_68701, Value(1.2)))); }); set(o_68710, NM(296), Value(t159396), SITE(98081)); t159396; });
(void)({ const double t159400 = ({ Value t159399 = get(o_68710, NM(103), SITE(98082)); Jmax(num(t159399), ({ Value t159398 = add(add(s2_68700, Value(half6_68712)), Value(0.9)); Jmin(num(t159398), num(({ Value t159397 = get(o_68710, NM(103), SITE(98083)); add(t159397, Value((9.0 * num(dt_68699)))); }))); })); }); set(o_68710, NM(103), Value(t159400), SITE(98084)); t159400; });
(void)(shoved_68707 = true);
}
}
}
} else {
if ((((((d_68711 < 0.0) && less(Value(lat2_68715), NEAR8_68714, 0)) && ({ Value t159401 = get(o_68710, NM(296), SITE(98085)); less(t159401, add(v_68701, Value(4.0)), 1); })) && ((g_68713 / (num(get(o_68710, NM(296), SITE(98086))) - num(v_68701))) < 1.1)) && !({ Value t159402 = get(o_68710, NM(707), SITE(98087)); less(t159402, get(T6_68704, NM(507), SITE(98088)), 1); }))) {
{
(void)({ const Value t159403 = add(get(T6_68704, NM(507), SITE(98089)), Value(5.0)); set(o_68710, NM(707), t159403, SITE(98090)); t159403; });
({ const Value t159404 = get(self, NM(1973), SITE(98091)); const Value t159406 = get(t159404, NM(460), SITE(98092)); const double t159407 = (num(t159406) + 1.0); set(t159404, NM(460), Value(t159407), SITE(98093)); t159407; });
(void)({ const Value t159408 = self; ({ const Value t159409[] = {o_68710, Value(((rel_68717 < (-8.0)) ? G.LONG3_1710 : G.DOUBLE_1711)), TX(11858)}; invoke(t159408, NM(2356), SITE(98094), t159409, uint32_t(3)); }); });
}
}
}
if (((((((((g_68713 < 0.6) && !truthy(({ const Value t159410 = self; ({ const Value t159411[] = {Value(d_68711), Value(half6_68712), Value(rel_68717)}; invoke(t159410, NM(1144), SITE(98095), t159411, uint32_t(3)); }); }))) && (lat2_68715 > 0.02)) && (lat2_68715 < 1.3)) && less(Value(std::fabs((num(goal_68703) - num(get(o_68710, NM(81), SITE(98096)))))), NEAR8_68714, 0)) && (std::fabs((num(goal_68703) - num(me_68705))) > 0.06)) && ({ double t159412 = Jsign((num(goal_68703) - num(me_68705))); (t159412 == Jsign((num(get(o_68710, NM(81), SITE(98097))) - num(me_68705)))); })) && !({ Value t159413 = get(o_68710, NM(3061), SITE(98098)); less(t159413, get(T6_68704, NM(507), SITE(98099)), 1); }))) {
{
(void)({ const Value t159414 = add(get(T6_68704, NM(507), SITE(98100)), Value(2.0)); set(o_68710, NM(3061), t159414, SITE(98101)); t159414; });
({ const Value t159415 = get(self, NM(1973), SITE(98102)); const Value t159417 = get(t159415, NM(3042), SITE(98103)); const double t159418 = (num(t159417) + 1.0); set(t159415, NM(3042), Value(t159418), SITE(98104)); t159418; });
(void)({ const double t159419 = 1.0; set(self, NM(2450), Value(t159419), SITE(98105)); t159419; });
(void)({ const Value t159420 = TX(1199); set(self, NM(1294), t159420, SITE(98106)); t159420; });
(void)({ const Value t159421 = self; ({ const Value t159422[] = {o_68710, Value(G.LONG3_1710), TX(11853), Value(0.05), Value(true)}; invoke(t159421, NM(2356), SITE(98107), t159422, uint32_t(5)); }); });
double up6_68733 = (less(goal_68703, me_68705, 1) ? 1.0 : (-1.0)); Value h4_68734 = ({ const Value t159423[] = {T6_68704}; call(G.halfOf_1802, undefined, t159423, uint32_t(1)); }); double z0_68735 = ({ double t159424 = G.OURS_289; (t159424 + (G.LANE_288 * num(goal_68703))); });
(void)({ const Value t159425 = o_68710; set(get(self, NM(863), SITE(98108)), NM(382), t159425, SITE(98109)); t159425; });
Value r4_68736 = ({ const Value t159426 = get(self, NM(863), SITE(98110)); ({ const Value t159427[] = {o_68710, Value(0.35), made(SHAPE(1659), {Value((z0_68735 - num(h4_68734))), add(Value(z0_68735), h4_68734)}), Value(2.5)}; invoke(t159426, NM(208), SITE(98111), t159427, uint32_t(4)); }); });
(void)({ const Value t159428 = null; set(get(self, NM(863), SITE(98112)), NM(382), t159428, SITE(98113)); t159428; });
if (truthy(({ const Value t159432 = r4_68736; !truthy(t159432) ? t159432 : Value(((({ Value t159431 = get(r4_68736, NM(522), SITE(98114)); (num(t159431) - num(({ const Value t159429 = get(self, NM(863), SITE(98115)); ({ const Value t159430[] = {o_68710}; invoke(t159429, NM(522), SITE(98116), t159430, uint32_t(1)); }); }))); }) * up6_68733) > 0.0)); }))) {
(void)({ const Value t159433 = self; ({ const Value t159434[] = {o_68710, r4_68736, Value(0.35), TX(1408)}; invoke(t159433, NM(3062), SITE(98117), t159434, uint32_t(4)); }); });
} else {
(void)({ const double t159435 = ((d_68711 > 0.0) ? 1.0 : (-1.0)); set(o_68710, NM(3073), Value(t159435), SITE(98118)); t159435; });
}
}
}
if (truthy(get(o_68710, NM(3073), SITE(98119)))) {
{
if (((g_68713 > 1.6) || ((lat2_68715 > 1.3) && (std::fabs((num(goal_68703) - num(get(o_68710, NM(81), SITE(98120))))) > 1.0)))) {
(void)({ const double t159436 = 0.0; set(o_68710, NM(3073), Value(t159436), SITE(98121)); t159436; });
} else {
if (less(get(o_68710, NM(3073), SITE(98122)), Value(0.0), 1)) {
(void)({ const Value t159437 = o_68710; const Value t159439 = get(t159437, NM(296), SITE(98123)); const Value t159440 = add(t159439, Value((Jmax(0.0, ({ double t159442 = (less(get(o_68710, NM(296), SITE(98124)), Value(6.0), 0) ? 4.5 : 8.0); (t159442 - Jmax(0.0, num(({ const Value t159441 = get(o_68710, NM(60), SITE(98125)); truthy(t159441) ? t159441 : Value(0.0); })))); })) * num(dt_68699)))); set(t159437, NM(296), t159440, SITE(98126)); t159440; });
} else {
(void)({ const double t159446 = Jmax(0.0, ({ Value t159445 = get(o_68710, NM(296), SITE(98127)); (num(t159445) - (num(({ const Value t159443[] = {Value((9.2 + Jmin(0.0, num(({ const Value t159444 = get(o_68710, NM(60), SITE(98128)); truthy(t159444) ? t159444 : Value(0.0); }))))), Value(0.0), Value(8.0)}; call(G.clamp4_264, undefined, t159443, uint32_t(3)); })) * num(dt_68699))); })); set(o_68710, NM(296), Value(t159446), SITE(98129)); t159446; });
}
}
}
}
}
} else {
(void)({ const Value t159447 = self; ({ const Value t159448[] = {o_68710, dt_68699, s2_68700, v_68701, Value(d_68711), Value(half6_68712)}; invoke(t159447, NM(3074), SITE(98130), t159448, uint32_t(6)); }); });
}
}
}
if (shoved_68707) {
{
Value l_68737 = ({ const Value t159451 = ({ const Value t159449 = get(T6_68704, NM(117), SITE(98131)); ({ const Value t159450[] = {Value(function(w10725, "", 1, {s2_68700, me_68705}, 2))}; invoke(t159449, NM(70), SITE(98132), t159450, uint32_t(1)); }); }); ({ const Value t159452[] = {Value(function(w10726, "", 2, {}, 2))}; invoke(t159451, NM(78), SITE(98133), t159452, uint32_t(1)); }); });
{ double i_68741 = 1.0;
for (; ({ double t159454 = i_68741; less(Value(t159454), lengthOf(l_68737, SITE(98134)), 0); }); (i_68741 = (i_68741 + 1.0))) {
{
Value p_68742 = element(l_68737, (i_68741 - 1.0)); Value q2_68743 = element(l_68737, i_68741); Value need3_68744 = add(({ Value t159456 = get(p_68742, NM(103), SITE(98135)); add(t159456, Value((num(({ Value t159455 = get(p_68742, NM(85), SITE(98136)); add(t159455, get(q2_68743, NM(85), SITE(98137))); })) / 2.0))); }), Value(0.6));
if (less(get(q2_68743, NM(103), SITE(98138)), need3_68744, 0)) {
{
(void)({ const double t159458 = Jmin(num(need3_68744), num(({ Value t159457 = get(q2_68743, NM(103), SITE(98139)); add(t159457, Value((9.0 * num(dt_68699)))); }))); set(q2_68743, NM(103), Value(t159458), SITE(98140)); t159458; });
(void)({ const Value t159460 = q2_68743; Value t159459 = get(t159460, NM(3032), SITE(98141)); if (t159459.none()) { t159459 = get(q2_68743, NM(296), SITE(98143)); set(t159460, NM(3032), t159459, SITE(98142)); } t159459; });
(void)({ const double t159462 = ({ Value t159461 = get(q2_68743, NM(296), SITE(98144)); Jmax(num(t159461), num(get(p_68742, NM(296), SITE(98145)))); }); set(q2_68743, NM(296), Value(t159462), SITE(98146)); t159462; });
(void)({ const double t159464 = Jmax(num(({ const Value t159463 = get(q2_68743, NM(3041), SITE(98147)); truthy(t159463) ? t159463 : Value(0.0); })), 1.0); set(q2_68743, NM(3041), Value(t159464), SITE(98148)); t159464; });
}
}
}
} }
}
}
return undefined;
}
// lights4 57074
Value f10918(Value a2_69788, Value b_69789, double m3_69790, Value N8_69743) { 
return ({ const Value t162827 = get(N8_69743, NM(98), SITE(101899)); ({ const Value t162828[] = {Value(function(w10919, "", 1, {a2_69788, Value(m3_69790), b_69789}, 2))}; invoke(t162827, NM(73), SITE(101900), t162828, uint32_t(1)); }); });
}
// write 57583
Value w11072(const Call& c) { Globals& G = *now_; (void)c;     Value t_70281 = c[0]; 
return made(SHAPE(1709), {listed({Value((0.3 + (0.02 * num(({ const Value t163636[] = {Value((num(t_70281) * 14.0))}; call(G.sin4_1932, undefined, t163636, uint32_t(1)); }))))), Value((-0.18))}), listed({Value(0.26), Value((-0.22))}), Value(0.34)});
}
// function 63988
Value w11356(const Call& c) { (void)c;   const Value S44_71378 = c.fn->held_()[0];  Value q2_71384 = c[0]; 
return ((equal(get(get(S44_71378, NM(219), SITE(104307)), NM(104), SITE(104308)), TX(48)) && (std::fabs(num(q2_71384)) < 5.0)) ? Value(({ double t166834 = (less(q2_71384, Value(0.0), 0) ? (-1.0) : 1.0); (t166834 * num(({ const Value t166832 = S44_71378; ({ const Value t166833[] = {Value(5.5), Value(10.0)}; invoke(t166832, NM(126), SITE(104306), t166833, uint32_t(2)); }); }))); })) : q2_71384);
}
// function 64138
Value w11379(const Call& c) { (void)c;   const Value S44_71441 = c.fn->held_()[0]; const Value who3_71442 = c.fn->held_()[1]; const Value from4_71444 = c.fn->held_()[2]; const Value gap3_71445 = c.fn->held_()[3];  Value __71446 = c[0]; Value i_71447 = c[1]; 
Value a2_71448 = ({ const Value t167180 = S44_71441; ({ const Value t167181[] = {(truthy(({ const Value t167185 = global(NM(122), SITE(104558)); ({ const Value t167186[] = {who3_71442}; invoke(t167185, NM(773), SITE(104559), t167186, uint32_t(1)); }); })) ? ({ const Value t167182 = S44_71441; ({ const Value t167183[] = {who3_71442}; invoke(t167182, NM(1137), SITE(104557), t167183, uint32_t(1)); }); }) : (equal(Value(kindOf(who3_71442)), TX(505)) ? ({ const Value t167184[] = {S44_71441, i_71447}; call(who3_71442, undefined, t167184, uint32_t(2)); }) : who3_71442)), from4_71444}; invoke(t167180, NM(1138), SITE(104560), t167181, uint32_t(2)); }); });
(void)({ const Value t167187 = a2_71448; const Value t167189 = get(t167187, NM(7), SITE(104561)); const double t167190 = (num(t167189) - ((num(get(a2_71448, NM(370), SITE(104562))) * num(i_71447)) * num(gap3_71445))); set(t167187, NM(7), Value(t167190), SITE(104563)); t167190; });
return a2_71448;
}
// home 69966
static Sleeper g11527(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value o_71898 = c[0]; 
Value P15_71899 = get(get(self, NM(1093), SITE(106436)), NM(1145), SITE(106437)); Value R6_71900 = get(get(self, NM(1093), SITE(106438)), NM(647), SITE(106439));
(void)(co_await Each{({ const Value t169726 = self; ({ const Value t169727[] = {({ const Value t169728 = get(P15_71899, NM(1083), SITE(106440)); !t169728.none() ? t169728 : Value(0.0); }), get(G.Z2_2220, NM(568), SITE(106441)), o_71898}; invoke(t169726, NM(1136), SITE(106442), t169727, uint32_t(3)); }); })});
if (truthy(R6_71900)) {
{
(void)({ const Value t169729 = get(self, NM(863), SITE(106443)); ({ const Value t169730[] = {TX(1593), Value((-22.0)), self}; invoke(t169729, NM(1122), SITE(106444), t169730, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t169731 = self; ({ const Value t169732[] = {get(get(R6_71900, NM(124), SITE(106445)), NM(781), SITE(106446)), add(get(G.IN_2080, NM(158), SITE(106447)), Value(0.1)), ({ Obj* t169733 = object(2); copyInto(t169733, o_71898); t169733->put(NM(638), Value(true)); Value{t169733}; })}; invoke(t169731, NM(1136), SITE(106448), t169732, uint32_t(3)); }); })});
}
}
(void)({ const bool t169734 = true; set(self, NM(1144), Value(t169734), SITE(106449)); t169734; });
co_return undefined;
}
Value w11527(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11527(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70156
Value w11546(const Call& c) { Globals& G = *now_; (void)c;   Box* X_71967 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value P15_71966 = c.fn->held_()[1]; const Value z_71963 = c.fn->held_()[2];  Value g_71972 = c[0]; 
return ({ const Value t170013[] = {g_71972, ({ Value t170014 = X_71967->v; add(t170014, get(P15_71966, NM(103), SITE(106656))); }), z_71963, Value(((num(({ const Value t170015[] = {g_71972}; call(G.width_1758, undefined, t170015, uint32_t(1)); })) / 2.0) + 0.3)), Value(0.5)}; call(G.near4_2230, undefined, t170013, uint32_t(5)); });
}
// near4 70360
Value w11580(const Call& c) { Globals& G = *now_; (void)c;     Value g_72057 = c[0]; Value s2_72058 = c[1]; Value z_72059 = c[2]; Value w_72060 = c[3]; Value more8_72061 = c[4]; 
double X_72062 = (num(s2_72058) - num(get(g_72057, NM(103), SITE(106909)))); double Y_72063 = ({ double t170312 = (30.0 - num(z_72059)); (t170312 - num(get(g_72057, NM(442), SITE(106910)))); }); Value a2_72064 = ({ const Value t170313 = get(g_72057, NM(857), SITE(106911)); truthy(t170313) ? t170313 : Value(0.0); }); double c2_72065 = std::cos(num(a2_72064)); double q2_72066 = std::sin(num(a2_72064));
return Value((less(({ const Value t170314[] = {Value(((Y_72063 * c2_72065) - (X_72062 * q2_72066)))}; call(G.abs8_2214, undefined, t170314, uint32_t(1)); }), w_72060, 0) && ({ Value t170316 = ({ const Value t170315[] = {Value(((X_72062 * c2_72065) + (Y_72063 * q2_72066)))}; call(G.abs8_2214, undefined, t170315, uint32_t(1)); }); less(t170316, add(Value((num(get(g_72057, NM(85), SITE(106912))) / 2.0)), more8_72061), 0); })));
}
// function 70613
Value w11616(const Call& c) { (void)c;     Value S44_72165 = c[0]; 
return get(S44_72165, NM(62), SITE(107322));
}
// function 70709
Value w11645(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_72268 = c.fn->held_()[0]; const Value P15_72260 = c.fn->held_()[1]; const Value b_72269 = c.fn->held_()[2];  const Value t170941 = c[0]; needObject(t170941); Value e_72270 = get(t170941, NM(488), SITE(107585)); 
double X_72271 = ({ Value t170942 = add(a2_72268, P15_72260); (num(t170942) - num(get(e_72270, NM(7), SITE(107586)))); }); double Y_72272 = ({ double t170943 = (30.0 - num(b_72269)); (t170943 - num(get(e_72270, NM(8), SITE(107587)))); });
return Value((({ Value t170946 = ({ const Value t170944[] = {Value(({ double t170945 = (X_72271 * num(get(e_72270, NM(186), SITE(107588)))); (t170945 + (Y_72272 * num(get(e_72270, NM(103), SITE(107589))))); }))}; call(G.abs8_2214, undefined, t170944, uint32_t(1)); }); less(t170946, add(get(e_72270, NM(60), SITE(107590)), Value(0.25)), 0); }) && ({ Value t170949 = ({ const Value t170947[] = {Value(({ double t170948 = (Y_72272 * num(get(e_72270, NM(186), SITE(107591)))); (t170948 - (X_72271 * num(get(e_72270, NM(103), SITE(107592))))); }))}; call(G.abs8_2214, undefined, t170947, uint32_t(1)); }); less(t170949, add(get(e_72270, NM(129), SITE(107593)), Value(0.25)), 0); })));
}
// function 70822
Value w11669(const Call& c) { (void)c;   const Value K2_72345 = c.fn->held_()[0]; const Value P15_72347 = c.fn->held_()[1]; const Value a2_72356 = c.fn->held_()[2];   
return f1939(K2_72345, P15_72347, a2_72356);
}
// bubble 71273
Value w11740(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72849 = c[0]; Value a2_72850 = c[1]; Value x_72851 = c[2]; Value y_72852 = c[3]; Value m3_72853 = c[4]; 
Value P15_72854 = ({ const Value t171850[] = {K2_72849, a2_72850, x_72851, y_72852, m3_72853}; call(G.pen2_2236, undefined, t171850, uint32_t(5)); });
{ double i_72855 = 0.0;
for (; (i_72855 < 9.0); (i_72855 = (i_72855 + 1.0))) {
{
Value u_72856 = ({ Value t171852 = get(K2_72849, NM(507), SITE(108108)); f379(t171852, 0.22, i_72855, Value(9.0), undefined); });
(void)({ const Value t171853 = get(K2_72849, NM(186), SITE(108109)); invoke(t171853, NM(119), SITE(108110), nullptr, uint32_t(0)); });
(void)({ const Value t171854 = get(K2_72849, NM(186), SITE(108111)); ({ const Value t171855[] = {({ const Value t171856 = P15_72854; ({ const Value t171857[] = {Value(({ double t171859 = (0.4 + (num(u_72856) * 1.8)); (t171859 + (0.2 * std::sin(({ double t171858 = (num(u_72856) * 7.0); (t171858 + i_72855); })))); }))}; invoke(t171856, NM(481), SITE(108112), t171857, uint32_t(1)); }); }), ({ const Value t171860 = P15_72854; ({ const Value t171861[] = {Value((1.1 + (num(u_72856) * 1.3)))}; invoke(t171860, NM(485), SITE(108113), t171861, uint32_t(1)); }); }), Value(((0.05 + (0.04 * Jmod(i_72855, 3.0))) * num(m3_72853))), Value(0.0), Value(G.TAU20_2217)}; invoke(t171854, NM(275), SITE(108114), t171855, uint32_t(5)); }); });
(void)({ Value t171865 = get(K2_72849, NM(186), SITE(108116)); ({ const Value t171864 = ({ const Value t171862 = K2_72849; ({ const Value t171863[] = {listed({Value(210.0), Value(236.0), Value(246.0)}), Value((0.75 * (1.0 - num(u_72856))))}; invoke(t171862, NM(479), SITE(108115), t171863, uint32_t(2)); }); }); set(t171865, NM(289), t171864, SITE(108117)); t171864; }); });
(void)({ const double t171866 = 1.0; set(get(K2_72849, NM(186), SITE(108118)), NM(290), Value(t171866), SITE(108119)); t171866; });
(void)({ const Value t171867 = get(K2_72849, NM(186), SITE(108120)); invoke(t171867, NM(291), SITE(108121), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// P9 71770
Value w11769(const Call& c) { Globals& G = *now_; (void)c;     Value t_73027 = c[0]; 
return (truthy(({ const Value t172550 = t_73027; !truthy(t172550) ? t172550 : Value(G.DOM6_2247); })) ? ({ const Value t172549[] = {t_73027}; construct(global(NM(274), SITE(108641)), t172549, uint32_t(1)); }) : t_73027);
}
// starSide 72911
Value w11820(const Call& c) { Globals& G = *now_; (void)c;      
return G.starSide_7624;
}
// bottles 78355
Value w12254(const Call& c) { Globals& G = *now_; (void)c;     Value p_75944 = c[0]; 
(void)({ const Value t179107 = p_75944; ({ const Value t179108[] = {Value(0.0), Value(0.32), Value(0.45)}; invoke(t179107, NM(239), SITE(113601), t179108, uint32_t(3)); }); });
for (Walk t179109(listed({listed({Value((-0.13)), Value(1.3), TX(1837)}), listed({Value(0.12), Value(1.12), TX(4133)})})); t179109.next();) { const Value t179110 = listOf(t179109.now()); Value a2_75945 = element(t179110, 0.0); Value h4_75946 = element(t179110, 1.0); Value c2_75947 = element(t179110, 2.0);
{
(void)({ const Value t179111 = p_75944; ({ const Value t179112[] = {Value((num(a2_75945) - 0.105)), Value(0.1), Value(0.21), Value((num(h4_75946) - 0.25)), ({ const Value t179113 = p_75944; ({ const Value t179114[] = {Value((num(a2_75945) - 0.1)), Value(0.0), add(a2_75945, Value(0.1)), Value(0.0), listed({Value(0.0), TX(12114)}), listed({Value(0.35), c2_75947}), listed({Value(1.0), TX(12115)})}; invoke(t179113, NM(127), SITE(113602), t179114, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t179111, NM(61), SITE(113603), t179112, uint32_t(7)); }); });
(void)({ const Value t179115 = p_75944; ({ const Value t179116[] = {Value((num(a2_75945) - 0.03)), Value((num(h4_75946) - 0.15)), Value(0.06), Value(0.1), TX(4148)}; invoke(t179115, NM(61), SITE(113604), t179116, uint32_t(5)); }); });
(void)({ const Value t179117 = p_75944; ({ const Value t179118[] = {add(a2_75945, Value(0.05)), Value((num(h4_75946) - 0.08)), Value(0.035), TX(798)}; invoke(t179117, NM(171), SITE(113605), t179118, uint32_t(4)); }); });
}
}
(void)({ const Value t179119 = p_75944; ({ const Value t179120[] = {listed({listed({Value((-0.27)), Value(0.08)}), listed({Value(0.27), Value(0.08)})}), TX(5932), Value(0.04)}; invoke(t179119, NM(496), SITE(113606), t179120, uint32_t(3)); }); });
(void)({ const Value t179121 = p_75944; ({ const Value t179122[] = {Value(0.24), Value(0.1), Value(0.1), TX(661)}; invoke(t179121, NM(171), SITE(113607), t179122, uint32_t(4)); }); });
(void)({ const Value t179123 = p_75944; ({ const Value t179124[] = {listed({listed({Value((-0.26)), Value(0.75)}), listed({Value(0.26), Value(0.75)})}), TX(1838), Value(0.02)}; invoke(t179123, NM(117), SITE(113608), t179124, uint32_t(3)); }); });
(void)({ const Value t179125 = p_75944; ({ const Value t179126[] = {TX(12116), Value(0.0), G.RED8_2436, Value(0.018)}; invoke(t179125, NM(473), SITE(113609), t179126, uint32_t(4)); }); });
(void)({ const Value t179127 = p_75944; ({ const Value t179128[] = {TX(12117), Value(0.0), TX(4285), Value(0.018)}; invoke(t179127, NM(473), SITE(113610), t179128, uint32_t(4)); }); });
return undefined;
}
// function 78464
Value w12266(const Call& c) { (void)c;   const Value s2_75981 = c.fn->held_()[0];  Value p2_75985 = c[0]; 
Value q2_75986 = ({ const Value t179277 = get(s2_75981, NM(1962), SITE(113691)); !t179277.none() ? t179277 : Value(0.7); }); Value u_75987 = get(s2_75981, NM(174), SITE(113692));
(void)({ const Value t179278 = p2_75985; ({ const Value t179279[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.31), TX(12150), Value(0.0)}; invoke(t179278, NM(61), SITE(113693), t179279, uint32_t(6)); }); });
(void)({ const Value t179280 = p2_75985; ({ const Value t179281[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.17), TX(12151), Value(0.0)}; invoke(t179280, NM(61), SITE(113694), t179281, uint32_t(6)); }); });
(void)({ const Value t179282 = p2_75985; ({ const Value t179283[] = {Value(0.05), Value(0.255), Value(0.39), Value(0.025), TX(12152), Value(0.0)}; invoke(t179282, NM(61), SITE(113695), t179283, uint32_t(6)); }); });
{ double n3_75992 = 0.0;
for (; (n3_75992 < 9.0); (n3_75992 = (n3_75992 + 1.0))) {
{
double X_75993 = ((0.05 + Jmod((Jmod(({ double t179285 = (n3_75992 * 0.06); (t179285 - (num(u_75987) * 0.5)); }), 0.5) + 0.5), 0.5)) - 0.04);
(void)({ const Value t179286 = p2_75985; ({ const Value t179287[] = {Value(X_75993), Value(0.28), Value(0.04), Value(0.03), (truthy(double(i32(n3_75992) & i32(1.0))) ? TX(1838) : TX(1835)), Value(0.0)}; invoke(t179286, NM(61), SITE(113696), t179287, uint32_t(6)); }); });
}
} }
(void)({ const Value t179288 = p2_75985; ({ const Value t179289[] = {listed({listed({Value(0.05), Value(0.19)}), listed({Value(0.44), Value(0.19)})}), TX(12153), Value(0.006)}; invoke(t179288, NM(117), SITE(113697), t179289, uint32_t(3)); }); });
double a2_75988 = (0.16 + (0.03 * std::sin((num(u_75987) * 0.7)))); double b_75989 = (0.15 + (0.04 * std::sin(((num(u_75987) * 0.53) + 1.0))));
(void)({ const Value t179290 = p2_75985; ({ const Value t179291[] = {({ const Value t179292 = get(s2_75981, NM(129), SITE(113698)); !t179292.none() ? t179292 : Value(36.0); }), Value(b_75989), Value(0.2), Value(0.055), made(SHAPE(1873), {({ const Value t179293 = get(s2_75981, NM(3254), SITE(113699)); !t179293.none() ? t179293 : Value(0.0); }), Value(1.0), Value(((-num(u_75987)) * 30.0))})}; invoke(t179290, NM(1146), SITE(113700), t179291, uint32_t(5)); }); });
(void)({ const Value t179294 = p2_75985; ({ const Value t179295[] = {({ const Value t179296 = get(s2_75981, NM(60), SITE(113701)); !t179296.none() ? t179296 : Value(0.0); }), Value(a2_75988), Value(0.125), Value(0.068), made(SHAPE(1873), {({ const Value t179297 = get(s2_75981, NM(3174), SITE(113702)); !t179297.none() ? t179297 : Value(0.0); }), Value(1.0), Value(((-num(u_75987)) * 30.0))})}; invoke(t179294, NM(1146), SITE(113703), t179295, uint32_t(5)); }); });
if (truthy(get(s2_75981, NM(459), SITE(113704)))) {
{
(void)({ const Value t179298 = p2_75985; ({ const Value t179299[] = {Value(0.06), Value(0.345), Value(0.2), Value(0.045), TX(12154), Value(0.0)}; invoke(t179298, NM(61), SITE(113705), t179299, uint32_t(6)); }); });
(void)({ const Value t179300 = p2_75985; ({ const Value t179301[] = {get(s2_75981, NM(459), SITE(113706)), Value(0.16), Value(0.355), Value(0.036), TX(328)}; invoke(t179300, NM(174), SITE(113707), t179301, uint32_t(5)); }); });
}
}
double bad_75990 = (1.0 - num(q2_75986));
{ double n3_75994 = 0.0;
for (; (n3_75994 < (70.0 * bad_75990)); (n3_75994 = (n3_75994 + 1.0))) {
{
double r4_75995 = Jmod(std::fabs((std::sin(({ double t179303 = (n3_75994 * 91.7); (t179303 + (std::floor((num(u_75987) * 15.0)) * 3.1)); })) * 999.0)), 1.0); double z_75996 = Jmod(std::fabs((std::sin(({ double t179304 = (n3_75994 * 47.3); (t179304 + (std::floor((num(u_75987) * 15.0)) * 7.7)); })) * 999.0)), 1.0);
(void)({ const Value t179305 = p2_75985; ({ const Value t179306[] = {Value((0.05 + (r4_75995 * 0.39))), Value((0.095 + (z_75996 * 0.31))), Value(0.03), Value(0.006), (truthy(double(i32(n3_75994) & i32(1.0))) ? TX(12155) : TX(12156)), Value(0.0)}; invoke(t179305, NM(61), SITE(113708), t179306, uint32_t(6)); }); });
}
} }
double y_75991 = (0.095 + (0.31 - Jmod((num(u_75987) * (0.05 + (0.2 * bad_75990))), 0.31)));
(void)({ const Value t179307 = p2_75985; ({ const Value t179308[] = {Value(0.05), Value(y_75991), Value(0.39), Value((0.02 + (0.03 * bad_75990))), TX(5764), Value(0.0)}; invoke(t179307, NM(61), SITE(113709), t179308, uint32_t(6)); }); });
if (less(get(p2_75985, NM(152), SITE(113710)), Value(55.0), 1)) {
{ double n3_75997 = 0.0;
for (; (n3_75997 < 15.0); (n3_75997 = (n3_75997 + 1.0))) {
(void)({ const Value t179310 = p2_75985; ({ const Value t179311[] = {Value(0.05), Value((0.1 + (n3_75997 * 0.0205))), Value(0.39), Value(0.006), TX(949), Value(0.0)}; invoke(t179310, NM(61), SITE(113711), t179311, uint32_t(6)); }); });
} }
}
return undefined;
}
// leafNow 79263
Value w12387(const Call& c) { Globals& G = *now_; (void)c;     Value name_76364 = c[0]; Value doy_76365 = c[1]; 
return (truthy(element(G.KIND11_2533, name_76364)) ? get(f2079(element(G.KIND11_2533, name_76364), doy_76365), NM(186), SITE(114122)) : null);
}
// open 81751
Value w12507(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77055 = c[0]; Value z_77056 = c[1]; 
Value seen4_77057 = ({ const Value t181503 = get(self, NM(561), SITE(115044)); ({ const Value t181504[] = {X_77055, z_77056}; invoke(t181503, NM(545), SITE(115045), t181504, uint32_t(2)); }); });
if (less(seen4_77057, Value(1.0), 0)) {
return seen4_77057;
}
(void)({ const Value t181505 = self; ({ const Value t181506[] = {X_77055, Value(1000000000.0), Value(0.0)}; invoke(t181505, NM(569), SITE(115046), t181506, uint32_t(3)); }); });
for (Walk t181507(get(self, NM(478), SITE(115047))); t181507.next();) { Value i_77058 = t181507.now();
if ((less(z_77056, ({ Value t181508 = get(i_77058, NM(522), SITE(115048)); add(t181508, Value((truthy(get(i_77058, NM(450), SITE(115049))) ? 25.0 : 0.0))); }), 0) && ({ double t181510 = std::fabs((num(X_77055) - num(get(i_77058, NM(103), SITE(115050))))); (t181510 < ({ double t181509 = (equal(get(i_77058, NM(603), SITE(115051)), TX(599)) ? 230.0 : 45.0); (t181509 + (num(z_77056) * 0.42)); })); }))) {
return Value((((equal(get(i_77058, NM(603), SITE(115053)), TX(599)) || equal(get(i_77058, NM(603), SITE(115054)), TX(12330))) || equal(get(i_77058, NM(603), SITE(115055)), TX(12331))) ? 0.12 : (truthy(get(i_77058, NM(450), SITE(115052))) ? 0.0 : 0.3)));
}
}
return Value(1.0);
}
// threepeaks 87534
Value w12597(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77677 = c[0]; Value i_77678 = c[1]; Value T6_77679 = c[2]; 
Value g_77680 = ({ const Value t182908 = K2_77677; ({ const Value t182909[] = {Value(0.3), get(T6_77679, NM(302), SITE(115867)), Value(2.6)}; invoke(t182908, NM(34), SITE(115868), t182909, uint32_t(3)); }); }); Value P15_77681 = f419(K2_77677, T6_77679, made(SHAPE(1560), {g_77680, Value((less(({ const Value t182910 = T6_77679; ({ const Value t182911[] = {Value(1.0)}; invoke(t182910, NM(61), SITE(115869), t182911, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t182912[] = {K2_77677, P15_77681, Value(330.0), Value(64.0), get(i_77678, NM(516), SITE(115870))}; call(G.scree_2732, undefined, t182912, uint32_t(5)); });
(void)({ const Value t182913[] = {K2_77677, P15_77681, Value((-150.0)), Value(130.0), Value(190.0), add(get(i_77678, NM(516), SITE(115871)), Value(1.0))}; call(G.tower2_2731, undefined, t182913, uint32_t(6)); });
(void)({ const Value t182914[] = {K2_77677, P15_77681, Value((-34.0)), Value(84.0), Value(150.0), add(get(i_77678, NM(516), SITE(115872)), Value(2.0))}; call(G.tower2_2731, undefined, t182914, uint32_t(6)); });
(void)({ const Value t182915[] = {K2_77677, P15_77681, Value(150.0), Value(150.0), Value(214.0), add(get(i_77678, NM(516), SITE(115873)), Value(3.0))}; call(G.tower2_2731, undefined, t182915, uint32_t(6)); });
(void)({ const Value t182916[] = {K2_77677, P15_77681, Value(40.0), Value(110.0), Value(252.0), add(get(i_77678, NM(516), SITE(115874)), Value(4.0))}; call(G.tower2_2731, undefined, t182916, uint32_t(6)); });
(void)({ const Value t182917[] = {K2_77677, P15_77681, Value(300.0), Value(34.0), add(get(i_77678, NM(516), SITE(115875)), Value(5.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_2732, undefined, t182917, uint32_t(6)); });
return undefined;
}
// X 88268
Value f12672(double u_78145, Value i_78135, double d_78137) { 
return add(get(i_78135, NM(103), SITE(116733)), Value((d_78137 * (((30.0 * std::sin((u_78145 * 13.0))) * (1.0 - (0.3 * u_78145))) + (26.0 * u_78145)))));
}
// swisslake 88403
Value w12688(const Call& c) { Globals& G = *now_; (void)c;     Value sd_78211 = c[0]; Value X_78212 = c[1]; 
return Value((640.0 + (330.0 * num(({ const Value t184422[] = {sd_78211, Value(1422.0), Value((num(X_78212) / 3000.0))}; call(G.noise_269, undefined, t184422, uint32_t(3)); })))));
}
// has 88549
Value w12717(const Call& c) { (void)c;     Value R6_78367 = c[0]; 
return get(R6_78367, NM(1986), SITE(116969));
}
// function 89719
Value w12833(const Call& c) { Globals& G = *now_; (void)c;     Value e_78831 = c[0]; 
return ({ const Value t185572 = ({ const Value t185571[] = {e_78831}; call(G.open4_2827, undefined, t185571, uint32_t(1)); }); !truthy(t185572) ? t185572 : Value(less(get(get(e_78831, NM(504), SITE(117535)), NM(42), SITE(117536)), Value(1450.0), 1)); });
}
// function 92496
Value w13090(const Call& c) { Globals& G = *now_; (void)c;   const Value x_80121 = c.fn->held_()[0]; const Value y_80122 = c.fn->held_()[1]; const double m3_80111 = num(c.fn->held_()[2]); const Value ink2_80116 = c.fn->held_()[3]; const Value r4_80120 = c.fn->held_()[4];  Value K3_80128 = c[0]; 
return ({ const Value t188870 = global(NM(50), SITE(119545)); ({ const Value t188871[] = {f419(K3_80128, made(SHAPE(76), {x_80121, y_80122, Value(m3_80111), ({ const Value t188872[] = {K3_80128}; call(G.near5_2847, undefined, t188872, uint32_t(1)); }), ink2_80116, r4_80120}), undefined), made(SHAPE(1943), {K3_80128, ({ const Value t188873[] = {K3_80128, x_80121, y_80122, Value(m3_80111), ink2_80116}; call(G.pen4_2849, undefined, t188873, uint32_t(5)); })})}; invoke(t188870, NM(55), SITE(119546), t188871, uint32_t(2)); }); });
}
// leafpeepers 95927
Value w13387(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81690 = c[0]; Value q2_81691 = c[1]; Value T6_81692 = c[2]; 
(void)({ const Value t192788[] = {K2_81690, q2_81691, Value((-4.0)), TX(187), Value(4.8), ({ Value t192789 = G.PAINT2_3032; element(t192789, Jmod(std::fabs(num(get(q2_81691, NM(532), SITE(121928)))), 7.0)); })}; call(G.lying2_3033, undefined, t192788, uint32_t(6)); });
(void)({ const Value t192790[] = {K2_81690, q2_81691, Value(0.4), made(SHAPE(299), {TX(1079), Value(1.0)})}; call(G.one7_3028, undefined, t192790, uint32_t(4)); });
(void)({ const Value t192791[] = {K2_81690, q2_81691, Value(2.0), made(SHAPE(124), {TX(1417), Value(1.0)}), Value(1.0)}; call(G.one7_3028, undefined, t192791, uint32_t(5)); });
(void)({ const Value t192792[] = {K2_81690, q2_81691, Value(3.4), made(SHAPE(1996), {Value((-1.0)), TX(1078), Value(3.0)}), Value(2.0)}; call(G.one7_3028, undefined, t192792, uint32_t(5)); });
return undefined;
}
// sheepdrive 95986
Value w13393(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81731 = c[0]; Value q2_81732 = c[1]; Value T6_81733 = c[2]; 
Value g_81734 = ({ const Value t192892[] = {K2_81731, Value(90.0), Value(1.0), Value((num(({ const Value t192893 = T6_81733; ({ const Value t192894[] = {Value(1.0)}; invoke(t192893, NM(61), SITE(121997), t192894, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t192892, uint32_t(4)); }); Value d_81735 = ({ const Value t192895 = get(g_81734, NM(370), SITE(121998)); truthy(t192895) ? t192895 : Value(1.0); });
{ double e_81736 = 0.0;
for (; (e_81736 < 16.0); (e_81736 = (e_81736 + 1.0))) {
(void)({ const Value t192897 = K2_81731; ({ const Value t192898[] = {TX(1688), Value(({ Value t192902 = ({ Value t192899 = get(q2_81732, NM(103), SITE(121999)); add(t192899, get(g_81734, NM(7), SITE(122000))); }); (num(t192902) - (num(d_81735) * ({ double t192901 = (e_81736 * 1.15); (t192901 + (num(({ const Value t192900[] = {get(q2_81732, NM(532), SITE(122001)), Value(e_81736)}; call(G.hash_268, undefined, t192900, uint32_t(2)); })) * 0.8)); }))); })), ({ Value t192904 = get(q2_81732, NM(522), SITE(122002)); add(t192904, Value((num(({ const Value t192903[] = {get(q2_81732, NM(532), SITE(122003)), Value(e_81736), Value(2.0)}; call(G.hash_268, undefined, t192903, uint32_t(3)); })) * 2.4))); }), made(SHAPE(515), {d_81735, Value(({ double t192905 = (num(get(K2_81731, NM(507), SITE(122004))) * 4.0); (t192905 + (e_81736 * 1.7)); })), (truthy(Jmod(e_81736, 9.0)) ? TX(12925) : TX(1088)), TX(12926)})}; invoke(t192897, NM(1161), SITE(122005), t192898, uint32_t(4)); }); });
} }
(void)({ const Value t192906 = K2_81731; ({ const Value t192907[] = {TX(970), Value(({ Value t192909 = ({ Value t192908 = get(q2_81732, NM(103), SITE(122006)); add(t192908, get(g_81734, NM(7), SITE(122007))); }); (num(t192909) - (num(d_81735) * 20.6)); })), get(q2_81732, NM(522), SITE(122008)), made(SHAPE(515), {d_81735, Value((num(get(K2_81731, NM(507), SITE(122009))) * 7.0)), TX(12927), TX(12919)})}; invoke(t192906, NM(1161), SITE(122010), t192907, uint32_t(4)); }); });
(void)f2950(K2_81731, q2_81732, ({ Value t192910 = get(g_81734, NM(7), SITE(122011)); (num(t192910) - (num(d_81735) * 23.6)); }), d_81735, 1.0, T6_81733, MISSING);
return undefined;
}
// neonyard 96897
Value w13489(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82322 = c[0]; Value i_82323 = c[1]; Value T6_82324 = c[2]; 
Value P15_82325 = ({ const Value t194447[] = {K2_82322, T6_82324}; call(G.kit4_3044, undefined, t194447, uint32_t(2)); }); Value d_82326 = get(get(K2_82322, NM(207), SITE(122937)), NM(65), SITE(122938));
(void)({ const Value t194448 = P15_82325; ({ const Value t194449[] = {listed({listed({Value((-32.0)), Value((-0.5))}), listed({Value((-30.0)), Value(0.3)}), listed({Value(30.0), Value(0.3)}), listed({Value(32.0), Value((-0.5))})}), listed({Value(156.0), Value(140.0), Value(116.0)}), Value(false)}; invoke(t194448, NM(487), SITE(122939), t194449, uint32_t(3)); }); });

(void)f13490(TX(12981), (-26.0), 0.2, 6.0, listed({Value(206.0), Value(74.0), Value(58.0)}), 1.0, (-0.08), K2_82322, P15_82325, d_82326);
(void)f13490(TX(2092), (-20.6), 0.0, 5.0, listed({Value(222.0), Value(196.0), Value(120.0)}), 0.0, 0.1, K2_82322, P15_82325, d_82326);
(void)({ const Value t194450 = P15_82325; ({ const Value t194451[] = {listed({listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(13.0)})})}), listed({Value(130.0), Value(126.0), Value(122.0)}), Value(2.4)}; invoke(t194450, NM(210), SITE(122940), t194451, uint32_t(3)); }); });
(void)({ const Value t194452 = P15_82325; ({ const Value t194453[] = {listed({listed({Value((-18.6)), Value(8.0)}), listed({Value((-18.6)), Value(12.0)}), listed({Value((-14.0)), Value(15.4)}), listed({Value((-8.0)), Value(14.0)}), listed({Value((-6.6)), Value(9.6)}), listed({Value((-11.0)), Value(7.0)})}), listed({Value(70.0), Value(98.0), Value(124.0)})}; invoke(t194452, NM(487), SITE(122941), t194453, uint32_t(2)); }); });
(void)({ const Value t194454[] = {K2_82322, P15_82325, TX(12982), Value((-12.6)), Value(10.2), Value(1.9), get(G.NEON2_2846, NM(1663), SITE(122942)), ({ const Value t194455[] = {K2_82322, Value(3.0)}; call(G.flick2_2853, undefined, t194455, uint32_t(2)); })}; call(G.word2_3051, undefined, t194454, uint32_t(8)); });
Value st6_82328 = ({ const Value t194456[] = {Value(16.0), Value(function(w13491, "", 1, {}, 2))}; call(G.ring2_3053, undefined, t194456, uint32_t(2)); });
(void)({ const Value t194457 = P15_82325; ({ const Value t194458[] = {st6_82328, listed({Value(230.0), Value(196.0), Value(92.0)})}; invoke(t194457, NM(487), SITE(122943), t194458, uint32_t(2)); }); });
(void)({ const Value t194459[] = {K2_82322, P15_82325, listed({st6_82328}), get(G.NEON2_2846, NM(1116), SITE(122944)), Value(1.4)}; call(G.tube5_2851, undefined, t194459, uint32_t(5)); });
(void)f13490(TX(12128), 3.0, 0.4, 4.2, listed({Value(236.0), Value(178.0), Value(74.0)}), 1.0, MISSING, K2_82322, P15_82325, d_82326);
(void)({ const Value t194460 = P15_82325; ({ const Value t194461[] = {listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.6), Value(7.0)}), listed({Value(15.0), Value(10.0)}), listed({Value(19.0), Value(10.6)}), listed({Value(23.0), Value(9.0)}), listed({Value(24.4), Value(5.0)}), listed({Value(23.0), Value(0.0)})}), listed({Value(176.0), Value(62.0), Value(66.0)})}; invoke(t194460, NM(487), SITE(122945), t194461, uint32_t(2)); }); });
(void)({ const Value t194462 = P15_82325; ({ const Value t194463[] = {listed({listed({Value(14.0), Value(1.0)}), listed({Value(14.4), Value(6.0)}), listed({Value(16.4), Value(8.0)}), listed({Value(20.6), Value(7.6)}), listed({Value(22.0), Value(1.0)})}), listed({Value(232.0), Value(220.0), Value(196.0)})}; invoke(t194462, NM(487), SITE(122946), t194463, uint32_t(2)); }); });
(void)({ const Value t194464[] = {K2_82322, P15_82325, TX(2087), Value(18.2), Value(3.6), Value(1.9), get(G.NEON2_2846, NM(24), SITE(122947)), ({ const Value t194465[] = {K2_82322, Value(9.0)}; call(G.flick2_2853, undefined, t194465, uint32_t(2)); })}; call(G.word2_3051, undefined, t194464, uint32_t(8)); });
(void)({ const Value t194466 = P15_82325; ({ const Value t194467[] = {listed({listed({listed({Value(26.0), Value(0.0)}), listed({Value(26.0), Value(9.0)})})}), listed({Value(140.0), Value(136.0), Value(130.0)}), Value(2.0)}; invoke(t194466, NM(210), SITE(122948), t194467, uint32_t(3)); }); });
(void)({ const Value t194468 = P15_82325; ({ const Value t194469[] = {listed({listed({Value(22.8), Value(9.0)}), listed({Value(26.0), Value(12.4)}), listed({Value(31.0), Value(9.4)}), listed({Value(29.0), Value(9.2)}), listed({Value(29.0), Value(6.8)}), listed({Value(27.6), Value(6.8)}), listed({Value(27.6), Value(9.0)})}), listed({Value(216.0), Value(160.0), Value(66.0)})}; invoke(t194468, NM(487), SITE(122949), t194469, uint32_t(2)); }); });
{ double e_82340 = 0.0;
for (; (e_82340 < 8.0); (e_82340 = (e_82340 + 1.0))) {
(void)({ const Value t194471 = P15_82325; ({ const Value t194472[] = {Value((23.8 + (e_82340 * 0.82))), Value((9.6 + (1.9 * std::sin(((e_82340 / 7.0) * M_PI))))), Value(1.8), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.6 + (0.4 * std::sin(({ double t194473 = (num(get(K2_82322, NM(507), SITE(122950))) * 2.6); (t194473 - e_82340); })))))}; invoke(t194471, NM(133), SITE(122951), t194472, uint32_t(5)); }); });
} }
(void)({ const Value t194474 = P15_82325; ({ const Value t194475[] = {({ Arr* t194476 = array(2); t194476->push(listed({listed({Value((-32.0)), Value(1.8)}), listed({Value(32.0), Value(1.8)})})); spread(t194476, ({ const Value t194477 = global(NM(122), SITE(122952)); ({ const Value t194478[] = {made(SHAPE(6), {Value(17.0)}), Value(function(w13492, "", 2, {}, 2))}; invoke(t194477, NM(123), SITE(122953), t194478, uint32_t(2)); }); })); Value{t194476}; }), ({ const Value t194479 = K2_82322; ({ const Value t194480[] = {get(get(K2_82322, NM(207), SITE(122954)), NM(49), SITE(122955)), Value(0.4)}; invoke(t194479, NM(479), SITE(122956), t194480, uint32_t(2)); }); }), Value(0.8)}; invoke(t194474, NM(210), SITE(122957), t194475, uint32_t(3)); }); });
(void)({ const Value t194481[] = {K2_82322, i_82323, Value((num(get(i_82323, NM(522), SITE(122958))) - 1.0)), listed({listed({Value((-6.0)), made(SHAPE(277), {Value(1.0), TX(1079)})}), listed({Value((-4.6)), made(SHAPE(1574), {Value((-1.0)), TX(1417)})}), listed({Value(9.0), made(SHAPE(273), {Value(1.0)})})})}; call(G.people4_3047, undefined, t194481, uint32_t(4)); });
return undefined;
}
// species 97683
Value w13531(const Call& c) { (void)c;     Value r4_82530 = c[0]; 
return (less(r4_82530, Value(0.4), 0) ? listed({TX(12810), Value(7.0), Value(12.0)}) : (less(r4_82530, Value(0.7), 0) ? listed({TX(12632), Value(1.0), Value(2.0)}) : listed({TX(12633), Value(1.0), Value(2.0)})));
}
// h4 97912
Value f13557(double n4_82680, Value s2_82674) { Globals& G = *now_; 
return ({ const Value t195120[] = {s2_82674, Value(n4_82680)}; call(G.hash_268, undefined, t195120, uint32_t(2)); });
}
// function 98028
Value w13580(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82804 = c[0]; 
return ({ const Value t195242[] = {add(s2_82804, Value(20.0)), made(SHAPE(2017), {Value(0.22), Value(0.5), Value(7.0)})}; call(G.round9_3086, undefined, t195242, uint32_t(2)); });
}
// straight3 98296
Value w13614(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82894 = c[0]; Value q2_82895 = c[1]; Value T6_82896 = c[2]; 
return ({ const Value t195406[] = {K2_82894, get(T6_82896, NM(7), SITE(123389)), get(T6_82896, NM(8), SITE(123390)), get(T6_82896, NM(302), SITE(123391)), get(T6_82896, NM(190), SITE(123392))}; call(G.pen4_2849, undefined, t195406, uint32_t(5)); });
}
// waterhole 99091
Value w13741(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83514 = c[0]; Value i_83515 = c[1]; Value T6_83516 = c[2]; 
if (!truthy(({ const Value t196949[] = {K2_83514, i_83515, Value((-50.0)), Value(50.0)}; call(G.wide2_3142, undefined, t196949, uint32_t(4)); }))) {
return undefined;
}
const Value t196950 = K2_83514; needObject(t196950); Value c2_83517 = get(t196950, NM(186), SITE(124368)); Value y_83518 = add(({ const Value t196951 = get(K2_83514, NM(104), SITE(124369)); ({ const Value t196952[] = {get(i_83515, NM(103), SITE(124370)), get(i_83515, NM(522), SITE(124371))}; invoke(t196951, NM(81), SITE(124372), t196952, uint32_t(2)); }); }), Value(0.1));
(void)({ const Value t196953 = c2_83517; invoke(t196953, NM(119), SITE(124373), nullptr, uint32_t(0)); });
(void)({ const Value t196954 = c2_83517; ({ const Value t196955[] = {get(T6_83516, NM(481), SITE(124374)), ({ const Value t196956 = K2_83514; ({ const Value t196957[] = {y_83518, get(i_83515, NM(522), SITE(124375))}; invoke(t196956, NM(524), SITE(124376), t196957, uint32_t(2)); }); }), Value((40.0 * num(get(T6_83516, NM(302), SITE(124377))))), Value(7.0), Value(0.0), Value(0.0), Value(G.TAU39_3108)}; invoke(t196954, NM(324), SITE(124378), t196955, uint32_t(7)); }); });
(void)({ const Value t196964 = ({ const Value t196958 = K2_83514; ({ const Value t196959[] = {({ const Value t196960 = K2_83514; ({ const Value t196961[] = {get(i_83515, NM(522), SITE(124379)), ({ const Value t196962 = get(K2_83514, NM(207), SITE(124380)); ({ const Value t196963[] = {listed({Value(206.0), Value(182.0), Value(142.0)})}; invoke(t196962, NM(193), SITE(124381), t196963, uint32_t(1)); }); })}; invoke(t196960, NM(372), SITE(124382), t196961, uint32_t(2)); }); }), Value(0.75)}; invoke(t196958, NM(479), SITE(124383), t196959, uint32_t(2)); }); }); set(c2_83517, NM(27), t196964, SITE(124384)); t196964; });
(void)({ const Value t196965 = c2_83517; invoke(t196965, NM(204), SITE(124385), nullptr, uint32_t(0)); });
(void)({ const Value t196966[] = {K2_83514, i_83515, Value((-26.0)), Value(26.0), Value((num(get(i_83515, NM(522), SITE(124386))) - 6.0)), add(get(i_83515, NM(522), SITE(124387)), Value(9.0)), y_83518}; call(G.flatWater_3147, undefined, t196966, uint32_t(7)); });
(void)({ const Value t196967[] = {K2_83514, Value(({ Value t196968 = get(T6_83516, NM(481), SITE(124388)); (num(t196968) - (14.0 * num(get(T6_83516, NM(302), SITE(124389))))); })), ({ const Value t196969 = K2_83514; ({ const Value t196970[] = {y_83518, get(i_83515, NM(522), SITE(124390))}; invoke(t196969, NM(524), SITE(124391), t196970, uint32_t(2)); }); }), Value((3.0 * num(get(T6_83516, NM(302), SITE(124392)))))}; call(G.ripple_3148, undefined, t196967, uint32_t(4)); });
Value late3_83519 = ({ const Value t196971 = get(K2_83514, NM(207), SITE(124393)); ({ const Value t196972[] = {({ const Value t196973 = T6_83516; ({ const Value t196974[] = {Value(7.0)}; invoke(t196973, NM(61), SITE(124394), t196974, uint32_t(1)); }); }), Value((-1.5)), Value((-4.0)), Value(2.0)}; invoke(t196971, NM(220), SITE(124395), t196972, uint32_t(4)); }); });
(void)({ const Value t196975[] = {K2_83514, late3_83519, Value(function(w13744, "", 0, {T6_83516, K2_83514, i_83515}, 2))}; call(G.show_3106, undefined, t196975, uint32_t(3)); });
(void)({ const Value t196976[] = {K2_83514, Value((1.0 - num(late3_83519))), Value(function(w13745, "", 0, {T6_83516, K2_83514, i_83515}, 2))}; call(G.show_3106, undefined, t196976, uint32_t(3)); });
return undefined;
}
// shops 99149
Value w13751(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83551 = c[0]; Value i_83552 = c[1]; Value T6_83553 = c[2]; 
if (!truthy(({ const Value t197094[] = {K2_83551, i_83552, Value((-24.0)), Value(26.0)}; call(G.wide2_3142, undefined, t197094, uint32_t(4)); }))) {
return undefined;
}
double x_83554 = (-20.0);
{ Box* e_83555 = box(Value(0.0));
for (bool t197095 = false;; t197095 = true) { if (t197095) { e_83555 = box(e_83555->v); (e_83555->v = Value((num(e_83555->v) + 1.0)));
 } if (!less(e_83555->v, Value(4.0), 0)) break;
{
Value P15_83556 = ({ const Value t197096[] = {K2_83551, i_83552, T6_83553, Value(x_83554)}; call(G.at9_3141, undefined, t197096, uint32_t(4)); }); double w_83557 = ({ Value t197098 = Value(function(w13752, "", 1, {i_83552, Value(reinterpret_cast<uint64_t>(e_83555), 0)}, 2)); Value t197099 = get(T6_83553, NM(484), SITE(124476)); Value t197100 = ({ Value t197097 = get(i_83552, NM(516), SITE(124477)); add(t197097, e_83555->v); }); f3019(K2_83551, P15_83556, t197098, t197099, t197100, get(i_83552, NM(103), SITE(124478))); });
(void)(x_83554 = ({ double t197103 = x_83554; (t197103 + ((w_83557 + 1.4) + (2.0 * num(({ const Value t197101 = T6_83553; ({ const Value t197102[] = {add(e_83555->v, Value(5.0))}; invoke(t197101, NM(61), SITE(124479), t197102, uint32_t(1)); }); }))))); }));
}
} }
{ double j_83559 = 0.0;
for (; (j_83559 < 5.0); (j_83559 = (j_83559 + 1.0))) {
(void)({ const Value t197105 = K2_83551; ({ const Value t197106[] = {Value(({ double t197110 = ({ double t197107 = (num(get(i_83552, NM(103), SITE(124480))) - 17.0); (t197107 + (j_83559 * 8.0)); }); (t197110 + (num(({ const Value t197108 = T6_83553; ({ const Value t197109[] = {Value((30.0 + j_83559))}; invoke(t197108, NM(61), SITE(124481), t197109, uint32_t(1)); }); })) * 3.0)); })), Value((num(get(i_83552, NM(522), SITE(124482))) - 1.4)), ({ Obj* t197111 = object(3); copyInto(t197111, ({ const Value t197112 = K2_83551; ({ const Value t197113[] = {Value(Jmod(num(({ Value t197114 = get(i_83552, NM(516), SITE(124483)); add(t197114, Value(j_83559)); })), 71.0))}; invoke(t197112, NM(578), SITE(124484), t197113, uint32_t(1)); }); })); t197111->put(NM(361), ({ Value t197115 = listed({TX(509), TX(1324), TX(636), TX(509), TX(1417)}); element(t197115, j_83559); })); t197111->put(NM(370), Value((truthy(double(i32(j_83559) & i32(1.0))) ? (-1.0) : 1.0))); Value{t197111}; })}; invoke(t197105, NM(579), SITE(124485), t197106, uint32_t(3)); }); });
} }
(void)({ const Value t197116 = K2_83551; ({ const Value t197117[] = {made(SHAPE(2057), {TX(1740), add(get(i_83552, NM(103), SITE(124486)), Value(21.0)), Value(1.0), Value(0.0), Value(5.0), TX(11722), Value(0.0), Value(1.0), Value(true), TX(13063)}), Value((num(get(i_83552, NM(522), SITE(124487))) - 2.5)), get(get(K2_83551, NM(515), SITE(124488)), NM(42), SITE(124489))}; invoke(t197116, NM(1604), SITE(124490), t197117, uint32_t(3)); }); });
return undefined;
}
// function 99250
Value w13761(const Call& c) { (void)c;   const double x_83610 = num(c.fn->held_()[0]); const double R6_83611 = num(c.fn->held_()[1]);  Value q2_83615 = c[0]; 
return Value(less(element(q2_83615, 0.0), Value((x_83610 + (R6_83611 * 0.3))), 1));
}
// soil 102034
double f14014(double a2_84773, Value K2_84742, Value i_84743) { 
return ({ Value t200368 = ({ const Value t200364 = get(K2_84742, NM(104), SITE(126457)); ({ const Value t200365[] = {add(get(i_84743, NM(103), SITE(126458)), Value(a2_84773)), get(i_84743, NM(522), SITE(126459))}; invoke(t200364, NM(81), SITE(126460), t200365, uint32_t(2)); }); }); (num(t200368) - num(({ const Value t200366 = get(K2_84742, NM(104), SITE(126461)); ({ const Value t200367[] = {get(i_84743, NM(103), SITE(126462)), get(i_84743, NM(522), SITE(126463))}; invoke(t200366, NM(81), SITE(126464), t200367, uint32_t(2)); }); }))); });
}
// function 102206
Value w14026(const Call& c) { (void)c;   const double a2_84886 = num(c.fn->held_()[0]);  Value y_84887 = c[0]; 
return listed({listed({Value(((a2_84886 - 4.1) + (num(y_84887) * 0.12))), y_84887}), listed({Value(a2_84886), Value((num(y_84887) - 0.4))}), listed({Value(((a2_84886 + 4.1) - (num(y_84887) * 0.12))), y_84887})});
}
// netmenders 103190
Value w14098(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85616 = c[0]; Value q2_85617 = c[1]; Value T6_85618 = c[2]; 
Value P15_85619 = ({ const Value t202884[] = {K2_85616, get(T6_85618, NM(7), SITE(128180)), get(T6_85618, NM(8), SITE(128181)), get(T6_85618, NM(302), SITE(128182)), get(T6_85618, NM(190), SITE(128183))}; call(G.pen5_3198, undefined, t202884, uint32_t(5)); });
(void)({ const Value t202885 = P15_85619; ({ const Value t202886[] = {listed({listed({Value((-1.6)), Value(0.1)}), listed({Value(0.0), Value(1.1), Value(1.8), Value(0.1)})}), ({ const Value t202887 = T6_85618; ({ const Value t202888[] = {listed({Value(92.0), Value(146.0), Value(150.0)})}; invoke(t202887, NM(204), SITE(128184), t202888, uint32_t(1)); }); })}; invoke(t202885, NM(722), SITE(128185), t202886, uint32_t(2)); }); });
if (less(get(T6_85618, NM(302), SITE(128186)), Value(3.0), 1)) {
{
Value l_85620 = Value(array());
{ double e_85624 = 1.0;
for (; (e_85624 < 14.0); (e_85624 = (e_85624 + 1.0))) {
{
double a2_85625 = ((-1.6) + (e_85624 * 0.243)); Value b_85626 = ({ const Value t202890[] = {Value((a2_85625 + 0.5)), Value((-1.6)), Value(1.8)}; call(G.clamp4_264, undefined, t202890, uint32_t(3)); }); Value d_85627 = ({ const Value t202891[] = {Value((a2_85625 - 0.5)), Value((-1.6)), Value(1.8)}; call(G.clamp4_264, undefined, t202891, uint32_t(3)); });
(void)({ const Value t202892 = l_85620; ({ const Value t202893[] = {listed({listed({Value(a2_85625), Value(0.1)}), listed({Value((num(add(Value(a2_85625), b_85626)) / 2.0)), Value(Jmin(f14099((num(add(Value(a2_85625), b_85626)) / 2.0)), 0.55))})}), listed({listed({Value(a2_85625), Value(0.1)}), listed({Value((num(add(Value(a2_85625), d_85627)) / 2.0)), Value(Jmin(f14099((num(add(Value(a2_85625), d_85627)) / 2.0)), 0.55))})})}; invoke(t202892, NM(2), SITE(128187), t202893, uint32_t(2)); }); });
}
} }
(void)({ const Value t202894 = P15_85619; ({ const Value t202895[] = {l_85620, ({ const Value t202896 = K2_85616; ({ const Value t202897[] = {G.BLACK12_3190, Value(0.22)}; invoke(t202896, NM(479), SITE(128188), t202897, uint32_t(2)); }); }), Value(0.6)}; invoke(t202894, NM(210), SITE(128189), t202895, uint32_t(3)); }); });
}
}
for (Walk t202898(listed({Value((-2.2)), Value(2.3)})); t202898.next();) { Value a2_85628 = t202898.now();
(void)({ const Value t202899[] = {K2_85616, add(get(q2_85617, NM(103), SITE(128190)), a2_85628), get(q2_85617, NM(522), SITE(128191)), ({ Value t202900 = get(q2_85617, NM(532), SITE(128192)); add(t202900, Value((less(a2_85628, Value(0.0), 1) ? 1.0 : 0.0))); }), made(SHAPE(124), {TX(1324), Value((less(a2_85628, Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.farmer_3251, undefined, t202899, uint32_t(5)); });
}
return undefined;
}
// lantern 103240
Value w14102(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85649 = c[0]; Value q2_85650 = c[1]; Value T6_85651 = c[2]; 
Value P15_85652 = ({ const Value t202967[] = {K2_85649, get(T6_85651, NM(7), SITE(128240)), get(T6_85651, NM(8), SITE(128241)), get(T6_85651, NM(302), SITE(128242)), get(T6_85651, NM(190), SITE(128243))}; call(G.pen5_3198, undefined, t202967, uint32_t(5)); }); Value l_85653 = Value(array()); double k_85654 = double(i32((num(({ const Value t202968 = T6_85651; ({ const Value t202969[] = {Value(1.0)}; invoke(t202968, NM(61), SITE(128244), t202969, uint32_t(1)); }); })) * 7.0)) | i32(0.0));
{ double e_85655 = 0.0;
for (; (e_85655 <= 12.0); (e_85655 = (e_85655 + 1.0))) {
(void)({ const Value t202971 = l_85653; ({ const Value t202972[] = {listed({Value(((-5.0) + ((e_85655 * 10.0) / 12.0))), Value((4.0 - (0.7 * std::sin(((e_85655 / 12.0) * M_PI)))))})}; invoke(t202971, NM(2), SITE(128245), t202972, uint32_t(1)); }); });
} }
(void)({ const Value t202973 = P15_85652; ({ const Value t202974[] = {listed({listed({listed({Value((-5.0)), Value(0.0)}), listed({Value((-5.0)), Value(4.1)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.0), Value(4.1)})}), l_85653}), get(T6_85651, NM(190), SITE(128246)), Value(0.9)}; invoke(t202973, NM(210), SITE(128247), t202974, uint32_t(3)); }); });
{ double e_85656 = 1.0;
for (; (e_85656 < 12.0); (e_85656 = (e_85656 + 1.0))) {
{
const Value t202976 = listOf(element(l_85653, e_85656)); Value a2_85657 = element(t202976, 0.0); Value b_85658 = element(t202976, 1.0); Value q22_85659 = ({ Value t202978 = G.NEON3_3193; element(t202978, ({ Value t202977 = G.COLS4_3194; element(t202977, Jmod((e_85656 + k_85654), 7.0)); })); }); double y_85660 = ({ double t202980 = (num(b_85658) - 0.38); (t202980 + (0.02 * std::sin(({ double t202979 = (num(get(K2_85649, NM(507), SITE(128248))) * 2.0); (t202979 + e_85656); })))); });
(void)({ const Value t202981[] = {K2_85649, ({ const Value t202982 = P15_85652; ({ const Value t202983[] = {a2_85657}; invoke(t202982, NM(481), SITE(128249), t202983, uint32_t(1)); }); }), ({ const Value t202984 = P15_85652; ({ const Value t202985[] = {Value(y_85660)}; invoke(t202984, NM(485), SITE(128250), t202985, uint32_t(1)); }); }), Value((1.1 * num(get(T6_85651, NM(302), SITE(128251))))), q22_85659, Value((0.4 * num(get(get(K2_85649, NM(207), SITE(128252)), NM(65), SITE(128253)))))}; call(G.glow3_3199, undefined, t202981, uint32_t(6)); });
(void)({ const Value t202986 = get(K2_85649, NM(186), SITE(128254)); invoke(t202986, NM(119), SITE(128255), nullptr, uint32_t(0)); });
(void)({ const Value t202987 = get(K2_85649, NM(186), SITE(128256)); ({ const Value t202988[] = {({ const Value t202989 = P15_85652; ({ const Value t202990[] = {a2_85657}; invoke(t202989, NM(481), SITE(128257), t202990, uint32_t(1)); }); }), ({ const Value t202991 = P15_85652; ({ const Value t202992[] = {Value(y_85660)}; invoke(t202991, NM(485), SITE(128258), t202992, uint32_t(1)); }); }), Value((0.24 * num(get(T6_85651, NM(302), SITE(128259))))), Value((0.3 * num(get(T6_85651, NM(302), SITE(128260))))), Value(0.0), Value(0.0), Value(G.TAU41_3187)}; invoke(t202987, NM(324), SITE(128261), t202988, uint32_t(7)); }); });
(void)({ Value t203002 = get(K2_85649, NM(186), SITE(128269)); ({ const Value t203001 = ({ const Value t202993 = K2_85649; ({ const Value t202994[] = {({ const Value t202995 = K2_85649; ({ const Value t202996[] = {({ const Value t202997 = get(K2_85649, NM(207), SITE(128262)); ({ const Value t202998[] = {q22_85659}; invoke(t202997, NM(193), SITE(128263), t202998, uint32_t(1)); }); }), ({ const Value t202999 = K2_85649; ({ const Value t203000[] = {q22_85659, G.WHITE14_3188, Value(0.2)}; invoke(t202999, NM(480), SITE(128264), t203000, uint32_t(3)); }); }), get(get(K2_85649, NM(207), SITE(128265)), NM(65), SITE(128266))}; invoke(t202995, NM(480), SITE(128267), t202996, uint32_t(3)); }); }), Value(0.95)}; invoke(t202993, NM(479), SITE(128268), t202994, uint32_t(2)); }); }); set(t203002, NM(27), t203001, SITE(128270)); t203001; }); });
(void)({ const Value t203003 = get(K2_85649, NM(186), SITE(128271)); invoke(t203003, NM(204), SITE(128272), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// H7 104547
Value f14162(Value X_86013, Value K2_86006, Value i_86007) { 
return ({ const Value t204058 = get(K2_86006, NM(104), SITE(128885)); ({ const Value t204059[] = {X_86013, get(i_86007, NM(522), SITE(128886))}; invoke(t204058, NM(81), SITE(128887), t204059, uint32_t(2)); }); });
}
Value w14162(const Call& c) { (void)c; const Value K2_86006 = c.fn->held_()[0]; const Value i_86007 = c.fn->held_()[1]; return Value(f14162(c[0], K2_86006, i_86007)); }
// function 106088
Value w14275(const Call& c) { (void)c;     Value __86876 = c[0]; Value e_86877 = c[1]; 
return listed({listed({Value(0.0), Value((44.0 - (num(e_86877) * 2.0)))}), listed({Value(((-134.0) + (num(e_86877) * 13.0))), Value(15.0)})});
}
// function 108348
Value w14453(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87701 = c.fn->held_()[0]; const Value P15_87702 = c.fn->held_()[1]; const Value mat5_87703 = c.fn->held_()[2];   
{ double k_87705 = 0.0;
for (; (k_87705 < 3.0); (k_87705 = (k_87705 + 1.0))) {
{ double e_87706 = 0.0;
for (; (e_87706 < 7.0); (e_87706 = (e_87706 + 1.0))) {
{
double x_87707 = ((-1.5) + (e_87706 * 0.5)); double y_87708 = (0.52 + (k_87705 * 0.6)); Value q2_87709 = ({ Value t208657 = G.PLASTIC_3161; element(t208657, Jmod(double(i32(num(({ double t208656 = ({ double t208655 = (e_87706 * 3.0); (t208655 + (k_87705 * 2.0)); }); add(Value(t208656), get(S44_87701, NM(532), SITE(131589))); }))) & i32(63.0)), 6.0)); });
(void)({ const Value t208658 = P15_87702; ({ const Value t208659[] = {listed({listed({Value((x_87707 - 0.19)), Value(y_87708)}), listed({Value((x_87707 - 0.2)), Value((y_87708 + 0.16))}), listed({Value((x_87707 - 0.1)), Value((y_87708 + 0.3))}), listed({Value((x_87707 + 0.08)), Value((y_87708 + 0.31))}), listed({Value((x_87707 + 0.19)), Value((y_87708 + 0.18))}), listed({Value((x_87707 + 0.2)), Value((y_87708 + 0.06))})}), ({ const Value t208660[] = {q2_87709}; call(mat5_87703, undefined, t208660, uint32_t(1)); })}; invoke(t208658, NM(487), SITE(131590), t208659, uint32_t(2)); }); });
(void)({ const Value t208661 = P15_87702; ({ const Value t208662[] = {Value((x_87707 + 0.02)), Value((y_87708 + 0.1)), Value(0.17), Value(0.09), ({ const Value t208663 = get(S44_87701, NM(1204), SITE(131591)); ({ const Value t208664[] = {G.BLACK11_3160, Value(0.5)}; invoke(t208663, NM(479), SITE(131592), t208664, uint32_t(2)); }); }), Value(false)}; invoke(t208661, NM(488), SITE(131593), t208662, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// tree2 108523
Value w14482(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87794 = c[0]; Value X_87795 = c[1]; Value m3_87796 = c[2]; Value i_87797 = c[3]; 
Value P15_87798 = ({ const Value t208860[] = {K2_87794, ({ const Value t208861 = K2_87794; ({ const Value t208862[] = {X_87795, Value(60.0)}; invoke(t208861, NM(523), SITE(131721), t208862, uint32_t(2)); }); }), add(({ const Value t208863 = K2_87794; ({ const Value t208864[] = {({ const Value t208865 = get(K2_87794, NM(515), SITE(131722)); ({ const Value t208866[] = {X_87795}; invoke(t208865, NM(42), SITE(131723), t208866, uint32_t(1)); }); }), Value(60.0)}; invoke(t208863, NM(524), SITE(131724), t208864, uint32_t(2)); }); }), Value(1.0)), m3_87796, ({ const Value t208867 = K2_87794; ({ const Value t208868[] = {get(K2_87794, NM(49), SITE(131725)), Value(0.6)}; invoke(t208867, NM(479), SITE(131726), t208868, uint32_t(2)); }); })}; call(G.pen5_3198, undefined, t208860, uint32_t(5)); }); Value mat5_87799 = ({ const Value t208869[] = {K2_87794}; call(G.near6_3195, undefined, t208869, uint32_t(1)); }); double s2_87800 = double(i32(num(i_87797)) & i32(255.0)); double h4_87801 = (5.4 + (2.0 * num(({ const Value t208870[] = {i_87797, Value(3.0)}; call(G.hash_268, undefined, t208870, uint32_t(2)); })))); double sw_87802 = (0.1 * std::sin(num(add(Value((num(get(K2_87794, NM(507), SITE(131727))) * 0.9)), i_87797))));
(void)({ const Value t208871 = P15_87798; ({ const Value t208872[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value((h4_87801 * 0.5))}), listed({Value((-0.1)), Value((h4_87801 * 0.8))})}), listed({listed({Value(0.15), Value((h4_87801 * 0.45))}), listed({Value(1.2), Value((h4_87801 * 0.8))})}), listed({listed({Value(0.1), Value((h4_87801 * 0.5))}), listed({Value((-1.3)), Value((h4_87801 * 0.85))})})}), ({ const Value t208873[] = {listed({Value(112.0), Value(98.0), Value(80.0)})}; call(mat5_87799, undefined, t208873, uint32_t(1)); }), Value((0.3 * num(m3_87796)))}; invoke(t208871, NM(210), SITE(131728), t208872, uint32_t(3)); }); });
(void)({ const Value t208874 = P15_87798; ({ const Value t208875[] = {({ const Value t208876[] = {Value(s2_87800), Value(sw_87802), Value(h4_87801), Value(3.0), Value(1.5), Value(27.0), Value(0.2)}; call(G.blob2_3211, undefined, t208876, uint32_t(7)); }), ({ const Value t208877[] = {listed({Value(96.0), Value(114.0), Value(71.0)})}; call(mat5_87799, undefined, t208877, uint32_t(1)); })}; invoke(t208874, NM(487), SITE(131729), t208875, uint32_t(2)); }); });
bool red_87803 = less(({ const Value t208878[] = {i_87797, Value(5.0)}; call(G.hash_268, undefined, t208878, uint32_t(2)); }), Value(0.5), 0);
(void)({ const Value t208879[] = {P15_87798, Value((s2_87800 + 3.0)), Value((sw_87802 - 0.2)), Value((h4_87801 + 0.3)), Value(2.5), Value(1.0), ({ const Value t208880[] = {(red_87803 ? listed({Value(206.0), Value(84.0), Value(48.0)}) : listed({Value(113.0), Value(134.0), Value(83.0)}))}; call(mat5_87799, undefined, t208880, uint32_t(1)); }), ({ const Value t208881[] = {(red_87803 ? listed({Value(184.0), Value(68.0), Value(44.0)}) : listed({Value(106.0), Value(126.0), Value(78.0)}))}; call(mat5_87799, undefined, t208881, uint32_t(1)); })}; call(G.bloom_3210, undefined, t208879, uint32_t(8)); });
return undefined;
}
// ridge5 108676
Value w14505(const Call& c) { Globals& G = *now_; (void)c;     Value sd_87901 = c[0]; Value k_87902 = c[1]; Value X_87903 = c[2]; Value a2_87904 = c[3]; 
return Value((1.08 - Jhypot(num(({ const Value t209160[] = {sd_87901, k_87902, Value((num(X_87903) / num(a2_87904)))}; call(G.noise_269, undefined, t209160, uint32_t(3)); })), 0.16)));
}
// th 108729
Value w14518(const Call& c) { (void)c;     Value k_87970 = c[0]; 
return listed({(equal(k_87970, TX(571)) ? listed({TX(13266), TX(13267), TX(13268), TX(13269)}) : (equal(k_87970, TX(2180)) ? listed({TX(13270), TX(13271), TX(13272)}) : listed({TX(13273), TX(13272), TX(13269), TX(13274)}))), listed({TX(13275), TX(13276), TX(13277), TX(13278), TX(13279), TX(13280)})});
}
// species 109446
Value w14544(const Call& c) { (void)c;     Value r4_87993 = c[0]; 
return (less(r4_87993, Value(0.5), 0) ? listed({TX(12610), Value(7.0), Value(12.0)}) : listed({TX(34), Value(7.0), Value(12.0)}));
}
// q2 110105
Value f14597(Value z_88206, Value x_88207, Value h4_88208, Value K2_88192, Value i_88193) { 
return listed({({ const Value t209696 = K2_88192; ({ const Value t209697[] = {add(get(i_88193, NM(103), SITE(132147)), x_88207), z_88206}; invoke(t209696, NM(523), SITE(132148), t209697, uint32_t(2)); }); }), ({ const Value t209698 = K2_88192; ({ const Value t209699[] = {h4_88208, z_88206}; invoke(t209698, NM(524), SITE(132149), t209699, uint32_t(2)); }); })});
}
// kayaks 111254
Value w14694(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89021 = c[0]; Value q2_89022 = c[1]; Value T6_89023 = c[2]; 
{ double j_89024 = 0.0;
for (; (j_89024 < 2.0); (j_89024 = (j_89024 + 1.0))) {
{
Value z_89025 = ({ Value t212260 = get(q2_89022, NM(522), SITE(133716)); add(t212260, Value((j_89024 * 9.0))); }); double m3_89026 = ({ Value t212261 = get(K2_89021, NM(116), SITE(133717)); (num(t212261) / num(add(z_89025, get(K2_89021, NM(517), SITE(133718))))); }); Value X_89027 = ({ Value t212267 = get(q2_89022, NM(103), SITE(133719)); add(t212267, element(({ const Value t212262[] = {Value(({ Value t212266 = ({ Value t212265 = get(K2_89021, NM(507), SITE(133720)); add(t212265, Value((num(({ const Value t212263 = T6_89023; ({ const Value t212264[] = {Value(1.0)}; invoke(t212263, NM(61), SITE(133721), t212264, uint32_t(1)); }); })) * 60.0))); }); (num(t212266) - (j_89024 * 9.0)); })), Value(0.9), Value(30.0)}; call(G.turn_3477, undefined, t212262, uint32_t(3)); }), 0.0)); });
if (less(({ const Value t212268 = get(K2_89021, NM(104), SITE(133722)); ({ const Value t212269[] = {X_89027, z_89025}; invoke(t212268, NM(81), SITE(133723), t212269, uint32_t(2)); }); }), Value((-1.0)), 1)) {
continue;
}
Value P15_89028 = ({ const Value t212270[] = {K2_89021, ({ const Value t212271 = K2_89021; ({ const Value t212272[] = {X_89027, z_89025}; invoke(t212271, NM(523), SITE(133724), t212272, uint32_t(2)); }); }), ({ const Value t212273 = K2_89021; ({ const Value t212274[] = {Value(0.0), z_89025}; invoke(t212273, NM(524), SITE(133725), t212274, uint32_t(2)); }); }), Value(m3_89026), get(T6_89023, NM(190), SITE(133726))}; call(G.pen5_3198, undefined, t212270, uint32_t(5)); }); double s2_89029 = std::sin(({ double t212275 = (num(get(K2_89021, NM(507), SITE(133727))) * 2.2); (t212275 + j_89024); }));
(void)({ const Value t212276 = P15_89028; ({ const Value t212277[] = {listed({listed({Value((-2.2)), Value(0.36)}), listed({Value(0.0), Value((-0.24)), Value(2.2), Value(0.36)}), listed({Value(0.0), Value(0.3), Value((-2.2)), Value(0.36)})}), ({ const Value t212278 = T6_89023; ({ const Value t212279[] = {(truthy(j_89024) ? listed({Value(226.0), Value(170.0), Value(70.0)}) : listed({Value(206.0), Value(88.0), Value(72.0)}))}; invoke(t212278, NM(204), SITE(133728), t212279, uint32_t(1)); }); })}; invoke(t212276, NM(722), SITE(133729), t212277, uint32_t(2)); }); });
(void)({ const Value t212280 = P15_89028; ({ const Value t212281[] = {Value((-0.2)), Value(0.3), Value(0.4), Value(0.56), ({ const Value t212282 = T6_89023; ({ const Value t212283[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; invoke(t212282, NM(204), SITE(133730), t212283, uint32_t(1)); }); }), Value(false)}; invoke(t212280, NM(488), SITE(133731), t212281, uint32_t(6)); }); });
(void)({ const Value t212284 = P15_89028; ({ const Value t212285[] = {Value(0.0), Value(1.04), Value(0.15), ({ const Value t212286 = T6_89023; ({ const Value t212287[] = {listed({Value(186.0), Value(138.0), Value(106.0)})}; invoke(t212286, NM(204), SITE(133732), t212287, uint32_t(1)); }); }), Value(false)}; invoke(t212284, NM(349), SITE(133733), t212285, uint32_t(5)); }); });
(void)({ const Value t212288 = P15_89028; ({ const Value t212289[] = {listed({listed({listed({Value((-1.0)), Value((0.8 + (0.4 * s2_89029)))}), listed({Value(1.0), Value((0.8 - (0.4 * s2_89029)))})})}), get(T6_89023, NM(190), SITE(133734)), Value(1.2)}; invoke(t212288, NM(210), SITE(133735), t212289, uint32_t(3)); }); });
}
} }
return undefined;
}
// f3 112996
Value f14815(Value q2_89760, Value mat5_89753) { 
return ({ const Value t214397[] = {q2_89760}; call(mat5_89753, undefined, t214397, uint32_t(1)); });
}
// bigdish 113582
Value w14870(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90176 = c[0]; Value i_90177 = c[1]; Value T6_90178 = c[2]; 
Value P15_90179 = ({ const Value t215786[] = {K2_90176, T6_90178}; call(G.P04_3508, undefined, t215786, uint32_t(2)); }); const Value t215787 = T6_90178; needObject(t215787); Value mat5_90180 = get(t215787, NM(484), SITE(135693)); Value m3_90181 = get(t215787, NM(302), SITE(135694)); Value w_90182 = ({ const Value t215788[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; call(mat5_90180, undefined, t215788, uint32_t(1)); }); Value g_90183 = ({ const Value t215789[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; call(mat5_90180, undefined, t215789, uint32_t(1)); }); double a2_90184 = (0.5 + (0.24 * std::sin(num(({ double t215790 = (num(get(K2_90176, NM(507), SITE(135695))) * 0.01); add(Value(t215790), get(i_90177, NM(516), SITE(135696))); }))))); const Value t215791 = K2_90176; needObject(t215791); Value c2_90185 = get(t215791, NM(186), SITE(135697));
(void)({ const Value t215792 = P15_90179; ({ const Value t215793[] = {Value((-8.0)), Value(0.0), Value(16.0), Value(5.0), ({ const Value t215794[] = {listed({Value(222.0), Value(218.0), Value(206.0)})}; call(mat5_90180, undefined, t215794, uint32_t(1)); })}; invoke(t215792, NM(488), SITE(135698), t215793, uint32_t(5)); }); });
(void)({ const Value t215795 = P15_90179; ({ const Value t215796[] = {Value((-5.0)), Value(1.4), Value(10.0), Value(1.8), ({ const Value t215797[] = {K2_90176, Value(0.4)}; call(G.pane7_3197, undefined, t215797, uint32_t(2)); })}; invoke(t215795, NM(488), SITE(135699), t215796, uint32_t(5)); }); });
(void)({ const Value t215798 = P15_90179; ({ const Value t215799[] = {listed({listed({Value((-3.0)), Value(5.0)}), listed({Value((-1.2)), Value(12.0)}), listed({Value(1.2), Value(12.0)}), listed({Value(3.0), Value(5.0)})}), g_90183}; invoke(t215798, NM(487), SITE(135700), t215799, uint32_t(2)); }); });
(void)({ const Value t215800 = c2_90185; invoke(t215800, NM(35), SITE(135701), nullptr, uint32_t(0)); });
(void)({ const Value t215801 = c2_90185; ({ const Value t215802[] = {({ const Value t215803 = P15_90179; ({ const Value t215804[] = {Value(0.0)}; invoke(t215803, NM(481), SITE(135702), t215804, uint32_t(1)); }); }), ({ const Value t215805 = P15_90179; ({ const Value t215806[] = {Value(12.2)}; invoke(t215805, NM(485), SITE(135703), t215806, uint32_t(1)); }); })}; invoke(t215801, NM(187), SITE(135704), t215802, uint32_t(2)); }); });
(void)({ const Value t215807 = c2_90185; ({ const Value t215808[] = {Value((-a2_90184))}; invoke(t215807, NM(279), SITE(135705), t215808, uint32_t(1)); }); });
Value D11_90186 = ({ const Value t215809[] = {K2_90176, Value(0.0), Value(0.0), Value((num(m3_90181) * 0.62)), get(T6_90178, NM(49), SITE(135706))}; call(G.pen5_3198, undefined, t215809, uint32_t(5)); });
(void)({ const Value t215810 = D11_90186; ({ const Value t215811[] = {listed({listed({Value((-13.0)), Value(7.0)}), listed({Value((-9.0)), Value(0.0), Value(0.0), Value((-1.4))}), listed({Value(9.0), Value(0.0), Value(13.0), Value(7.0)})}), w_90182}; invoke(t215810, NM(722), SITE(135707), t215811, uint32_t(2)); }); });
(void)({ const Value t215812 = D11_90186; ({ const Value t215813[] = {listed({listed({Value((-13.0)), Value(7.0)}), listed({Value(0.0), Value(9.4), Value(13.0), Value(7.0)}), listed({Value(0.0), Value(4.8), Value((-13.0)), Value(7.0)})}), g_90183}; invoke(t215812, NM(722), SITE(135708), t215813, uint32_t(2)); }); });
(void)({ const Value t215814 = D11_90186; ({ const Value t215815[] = {listed({listed({listed({Value((-7.0)), Value(5.6)}), listed({Value(0.0), Value(13.0)})}), listed({listed({Value(7.0), Value(5.6)}), listed({Value(0.0), Value(13.0)})}), listed({listed({Value(0.0), Value(5.8)}), listed({Value(0.0), Value(13.0)})})}), g_90183, Value(1.2)}; invoke(t215814, NM(210), SITE(135709), t215815, uint32_t(3)); }); });
(void)({ const Value t215816 = D11_90186; ({ const Value t215817[] = {Value(0.0), Value(13.0), Value(0.8), w_90182}; invoke(t215816, NM(349), SITE(135710), t215817, uint32_t(4)); }); });
(void)({ const Value t215818 = D11_90186; ({ const Value t215819[] = {({ const Value t215820 = global(NM(122), SITE(135711)); ({ const Value t215821[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w14871, "", 2, {}, 2))}; invoke(t215820, NM(123), SITE(135712), t215821, uint32_t(2)); }); }), g_90183, Value(1.0)}; invoke(t215818, NM(210), SITE(135713), t215819, uint32_t(3)); }); });
(void)({ const Value t215822 = c2_90185; invoke(t215822, NM(40), SITE(135714), nullptr, uint32_t(0)); });
(void)({ const Value t215823 = P15_90179; ({ const Value t215824[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(2.2)})}), listed({listed({Value(20.0), Value(0.0)}), listed({Value(20.0), Value(2.2)})}), listed({listed({Value((-20.0)), Value(2.0)}), listed({Value((-10.0)), Value(2.0)})}), listed({listed({Value(10.0), Value(2.0)}), listed({Value(20.0), Value(2.0)})})}), g_90183, Value(1.0)}; invoke(t215823, NM(210), SITE(135715), t215824, uint32_t(3)); }); });
(void)({ const Value t215825[] = {K2_90176, P15_90179, listed({listed({Value(0.0), Value(5.0)})}), G.WARM19_3501, Value(1.0), Value(4.0)}; call(G.lampRow_3258, undefined, t215825, uint32_t(6)); });
return undefined;
}
// r4 114218
Value f14939(double n3_90588, Value K2_90579, Value i_90581) { Globals& G = *now_; 
return ({ const Value t216951[] = {get(get(K2_90579, NM(515), SITE(136366)), NM(516), SITE(136367)), Value((2720.0 + n3_90588)), i_90581}; call(G.hash_268, undefined, t216951, uint32_t(3)); });
}
// at19 115295
double f15021(Value z_90769, Value K2_90762, Value q2_90763, Value eye5_90766) { 
return ({ double t217275 = (num(({ const Value t217273 = get(K2_90762, NM(104), SITE(136581)); ({ const Value t217274[] = {get(q2_90763, NM(103), SITE(136582)), z_90769}; invoke(t217273, NM(81), SITE(136583), t217274, uint32_t(2)); }); })) - num(eye5_90766)); (t217275 / num(add(z_90769, get(K2_90762, NM(517), SITE(136584))))); });
}
// paint 117834
Value w15261(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_91805 = c.fn->held_()[0]; const Value z_91807 = c.fn->held_()[1]; const double v_91811 = num(c.fn->held_()[2]); const Value name_91804 = c.fn->held_()[3];  Value B14_91812 = c[0]; 
const Value t219377 = B14_91812; needObject(t219377); Value c2_91813 = get(t219377, NM(186), SITE(137801)); double S44_91814 = 20.0; Value P15_91815 = Value(function(w15262, "P15", 1, {B14_91812}, 2));
(void)({ const Value t219378 = c2_91813; invoke(t219378, NM(35), SITE(137802), nullptr, uint32_t(0)); });
(void)({ const Value t219379 = c2_91813; ({ const Value t219380[] = {Value((1.0 / S44_91814)), Value(((-1.0) / S44_91814))}; invoke(t219379, NM(188), SITE(137803), t219380, uint32_t(2)); }); });
(void)({ const Value t219381[] = {made(SHAPE(2177), {c2_91813, Value((S44_91814 * num(z_91807))), Value(0.0), Value(0.0), Value((3.0 + (v_91811 * 2.3))), Value(function(w15263, "PX", 1, {Value(S44_91814)}, 2)), Value(function(w15264, "PY", 1, {Value(S44_91814)}, 2)), made(SHAPE(33), {Value((-1000000000.0)), Value((-1000000000.0))}), Value(1000000000.0), Value(function(w15265, "span", 0, {}, 2)), Value(function(w15266, "css", 1, {}, 2)), G.mixc5_3700, listed({Value(20.0), Value(24.0), Value(28.0)}), Value(0.0), Value(13.0), made(SHAPE(2178), {Value(function(w15267, "height", 0, {}, 2))}), made(SHAPE(2179), {P15_91815, listed({Value(40.0), Value(40.0), Value(40.0)}), get(B14_91812, NM(126), SITE(137804)), Value((1.0 - num(get(B14_91812, NM(126), SITE(137805))))), Value(0.0)})}), made(SHAPE(2180), {Value(function(w15268, "ground", 0, {}, 2)), Value(function(w15269, "a", 0, {}, 2)), Value(function(w15270, "b", 0, {}, 2)), Value(0.0)}), made(SHAPE(1041), {P15_91815}), Value(0.0), Value((equal(name_91804, TX(2332)) ? (v_91811 * 0.9) : v_91811))}; call(f3_91805, undefined, t219381, uint32_t(5)); });
(void)({ const Value t219382 = c2_91813; invoke(t219382, NM(40), SITE(137806), nullptr, uint32_t(0)); });
return undefined;
}
// span 117838
Value w15265(const Call& c) { (void)c;      
return listed({Value((-1.0)), Value(1.0)});
}
// function 120685
Value w15407(const Call& c) { (void)c;   const Value h4_92505 = c.fn->held_()[0]; const Value p_92507 = c.fn->held_()[1];  const Value t221318 = listOf(c[0]); Value x_92510 = element(t221318, 0.0); Value y_92511 = element(t221318, 1.0); Value i_92512 = c[1]; 
return listed({x_92510, add(y_92511, Value((num(h4_92505) * (0.86 + (0.14 * std::sin(({ double t221319 = (M_PI * num(i_92512)); (t221319 / (num(lengthOf(p_92507, SITE(138886))) - 1.0)); })))))))});
}
// function 121301
Value w15445(const Call& c) { (void)c;     const Value t221641 = listOf(c[0]); Value x_92660 = element(t221641, 0.0); Value y_92661 = element(t221641, 1.0); 
return listed({listed({listed({Value((num(x_92660) - 4.0)), Value(0.0)}), listed({x_92660, y_92661})}), listed({listed({add(x_92660, Value(4.0)), Value(0.0)}), listed({x_92660, y_92661})})});
}
// function 122112
Value w15506(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_93031 = c.fn->held_()[0]; const Value K2_93028 = c.fn->held_()[1]; const Value P15_93034 = c.fn->held_()[2];  Value t_93035 = c[0]; Value a2_93036 = c[1]; Value b_93037 = c[2]; Value h4_93038 = c[3]; Value col_93039 = c[4]; Value t222521 = c[5]; if (t222521.undef()) t222521 = TX(11); Value al_93040 = t222521; Value t222522 = c[6]; if (t222522.undef()) t222522 = Value(700.0); Value w_93041 = t222522; 
if (((num(h4_93038) * num(m3_93031)) < 3.2)) {
return undefined;
}
const Value t222523 = K2_93028; needObject(t222523); Value c2_93042 = get(t222523, NM(186), SITE(139640));
(void)({ const Value t222525 = ({ const Value t222524[] = {Value((num(h4_93038) * num(m3_93031))), w_93041}; call(G.JF_3918, undefined, t222524, uint32_t(2)); }); set(c2_93042, NM(26), t222525, SITE(139641)); t222525; });
(void)({ const Value t222526 = al_93040; set(c2_93042, NM(31), t222526, SITE(139642)); t222526; });
(void)({ const Value t222527 = col_93039; set(c2_93042, NM(27), t222527, SITE(139643)); t222527; });
(void)({ const Value t222528 = c2_93042; ({ const Value t222529[] = {t_93035, ({ const Value t222530 = P15_93034; ({ const Value t222531[] = {a2_93036}; invoke(t222530, NM(481), SITE(139644), t222531, uint32_t(1)); }); }), ({ const Value t222532 = P15_93034; ({ const Value t222533[] = {b_93037}; invoke(t222532, NM(485), SITE(139645), t222533, uint32_t(1)); }); })}; invoke(t222528, NM(33), SITE(139646), t222529, uint32_t(3)); }); });
(void)({ const Value t222534 = TX(13); set(c2_93042, NM(31), t222534, SITE(139647)); t222534; });
return undefined;
}
// to2 122501
Value f15580(Value n3_93417, Value q2_93418, Value u_93419, Value l2_93414) { Globals& G = *now_; 
if (truthy(element(l2_93414, n3_93417))) {
(void)({ const Value t223193 = ({ const Value t223191[] = {element(l2_93414, n3_93417), q2_93418, ({ const Value t223192[] = {u_93419}; call(G.clamp4_264, undefined, t223192, uint32_t(1)); })}; call(G.rgb9_3923, undefined, t223191, uint32_t(3)); }); put(l2_93414, n3_93417, t223193); t223193; });
}
return undefined;
}
// function 123718
Value w15634(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93685 = c.fn->held_()[0]; const Value P15_93686 = c.fn->held_()[1]; const Value G23_93689 = c.fn->held_()[2]; const double n3_93692 = num(c.fn->held_()[3]); const Value X_93690 = c.fn->held_()[4];   
return ({ const Value t223600[] = {K2_93685, P15_93686, Value(0.0), Value((num(G23_93689) * 0.5)), Value(n3_93692), X_93690}; call(G.townhouse2_4013, undefined, t223600, uint32_t(6)); });
}
// function 125470
Value w15698(const Call& c) { (void)c;     Value __94093 = c[0]; Value e_94094 = c[1]; 
return listed({Value(((-46.0) + (num(e_94094) * 11.4))), Value(5.0), TX(2447)});
}
// zengarden 125937
Value w15741(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94435 = c[0]; Value i_94436 = c[1]; Value T6_94437 = c[2]; 
Value P15_94438 = ({ const Value t225620[] = {K2_94435, T6_94437}; call(G.at10_4036, undefined, t225620, uint32_t(2)); }); Value f3_94439 = ({ const Value t225621[] = {K2_94435}; call(G.near6_3195, undefined, t225621, uint32_t(1)); }); Value s2_94440 = get(i_94436, NM(516), SITE(141170));
(void)({ const Value t225622 = P15_94438; ({ const Value t225623[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(2.6), ({ const Value t225624[] = {listed({Value(204.0), Value(180.0), Value(140.0)})}; call(f3_94439, undefined, t225624, uint32_t(1)); })}; invoke(t225622, NM(488), SITE(141171), t225623, uint32_t(5)); }); });
(void)({ const Value t225625 = P15_94438; ({ const Value t225626[] = {listed({listed({Value((-15.6)), Value(2.5)}), listed({Value((-15.0)), Value(3.3)}), listed({Value(15.0), Value(3.3)}), listed({Value(15.6), Value(2.5)})}), ({ const Value t225627[] = {element(G.TILE5_4024, 0.0)}; call(f3_94439, undefined, t225627, uint32_t(1)); })}; invoke(t225625, NM(487), SITE(141172), t225626, uint32_t(2)); }); });
(void)({ const Value t225628[] = {K2_94435, P15_94438, listed({listed({Value((-13.0)), Value(7.0), TX(2479)}), listed({Value((-4.0)), Value(8.0), TX(2441)}), listed({Value(9.0), Value(7.0), TX(1823)}), listed({Value(14.0), Value(9.0), TX(2441)})}), s2_94440}; call(G.trees_4041, undefined, t225628, uint32_t(4)); });
(void)({ const Value t225629 = P15_94438; ({ const Value t225630[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(2.6), ({ const Value t225631[] = {listed({Value(204.0), Value(180.0), Value(140.0)})}; call(f3_94439, undefined, t225631, uint32_t(1)); })}; invoke(t225629, NM(488), SITE(141173), t225630, uint32_t(5)); }); });
(void)({ const Value t225632 = P15_94438; ({ const Value t225633[] = {listed({listed({Value((-15.6)), Value(2.5)}), listed({Value((-15.0)), Value(3.3)}), listed({Value(15.0), Value(3.3)}), listed({Value(15.6), Value(2.5)})}), ({ const Value t225634[] = {element(G.TILE5_4024, 0.0)}; call(f3_94439, undefined, t225634, uint32_t(1)); })}; invoke(t225632, NM(487), SITE(141174), t225633, uint32_t(2)); }); });
(void)({ const Value t225635 = P15_94438; ({ const Value t225636[] = {listed({listed({Value((-15.0)), Value(0.3)}), listed({Value(15.0), Value(0.3)}), listed({Value(17.5), Value((-1.2))}), listed({Value((-17.5)), Value((-1.2))})}), ({ const Value t225637[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; call(f3_94439, undefined, t225637, uint32_t(1)); })}; invoke(t225635, NM(487), SITE(141175), t225636, uint32_t(2)); }); });
Value l_94441 = Value(array());
{ double e_94442 = 1.0;
for (; (e_94442 < 8.0); (e_94442 = (e_94442 + 1.0))) {
(void)({ const Value t225639 = l_94441; ({ const Value t225640[] = {listed({listed({Value(((-15.0) - (e_94442 * 0.31))), Value((0.3 - (e_94442 * 0.19)))}), listed({Value((15.0 + (e_94442 * 0.31))), Value((0.3 - (e_94442 * 0.19)))})})}; invoke(t225639, NM(2), SITE(141176), t225640, uint32_t(1)); }); });
} }
(void)({ const Value t225641 = P15_94438; ({ const Value t225642[] = {l_94441, ({ const Value t225643[] = {listed({Value(196.0), Value(192.0), Value(180.0)})}; call(f3_94439, undefined, t225643, uint32_t(1)); }), Value(0.8)}; invoke(t225641, NM(210), SITE(141177), t225642, uint32_t(3)); }); });
for (Walk t225644(listed({listed({Value((-9.0)), Value((-0.3)), Value(1.3)}), listed({Value((-6.8)), Value((-0.5)), Value(0.7)}), listed({Value(1.0), Value((-0.2)), Value(0.9)}), listed({Value(2.4), Value((-0.4)), Value(1.3)}), listed({Value(9.6), Value((-0.5)), Value(1.0)}), listed({Value(11.3), Value((-0.3)), Value(0.6)})})); t225644.next();) { const Value t225645 = listOf(t225644.now()); Value a2_94443 = element(t225645, 0.0); Value b_94444 = element(t225645, 1.0); Value r4_94445 = element(t225645, 2.0);
{
(void)({ const Value t225646 = P15_94438; ({ const Value t225647[] = {({ const Value t225648[] = {s2_94440, a2_94443, Value((num(b_94444) - 0.2)), Value((num(r4_94445) * 1.5)), Value(0.28), Value(11.0), Value(0.1)}; call(G.blob2_3211, undefined, t225648, uint32_t(7)); }), ({ const Value t225649[] = {listed({Value(107.0), Value(122.0), Value(80.0)})}; call(f3_94439, undefined, t225649, uint32_t(1)); }), Value(false)}; invoke(t225646, NM(487), SITE(141178), t225647, uint32_t(3)); }); });
(void)({ const Value t225650 = P15_94438; ({ const Value t225651[] = {({ const Value t225652[] = {add(s2_94440, a2_94443), a2_94443, add(b_94444, Value((num(r4_94445) * 0.4))), r4_94445, Value((num(r4_94445) * 0.9)), Value(8.0), Value(0.28)}; call(G.blob2_3211, undefined, t225652, uint32_t(7)); }), ({ const Value t225653[] = {listed({Value(122.0), Value(120.0), Value(112.0)})}; call(f3_94439, undefined, t225653, uint32_t(1)); })}; invoke(t225650, NM(487), SITE(141179), t225651, uint32_t(2)); }); });
}
}
return undefined;
}
// spa 126470
Value w15791(const Call& c) { Globals& G = *now_; (void)c;     Value t_94741 = c[0]; 
return Value(Jmin(1.0, ({ double t226303 = (0.06 + (0.4 * num(({ const Value t226301[] = {t_94741, Value(10.0), Value(2.0)}; call(G.bump2_4092, undefined, t226301, uint32_t(3)); })))); (t226303 + (0.9 * num(({ const Value t226302[] = {t_94741, Value(19.0), Value(2.2)}; call(G.bump2_4092, undefined, t226302, uint32_t(3)); })))); })));
}
// honestystall 126579
Value w15798(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94785 = c[0]; Value q2_94786 = c[1]; Value T6_94787 = c[2]; 
Value P15_94788 = ({ const Value t226492[] = {K2_94785, T6_94787}; call(G.at11_4075, undefined, t226492, uint32_t(2)); }); Value f3_94789 = ({ const Value t226493[] = {K2_94785}; call(G.near6_3195, undefined, t226493, uint32_t(1)); }); Value d_94790 = ({ const Value t226494[] = {K2_94785}; call(G.dayOf2_3916, undefined, t226494, uint32_t(1)); }); Value G23_94791 = ((less(d_94790, Value(100.0), 0) || less(d_94790, Value(330.0), 1)) ? listed({listed({Value(236.0), Value(236.0), Value(226.0)}), listed({Value(232.0), Value(140.0), Value(40.0)}), listed({Value(92.0), Value(130.0), Value(70.0)})}) : (less(d_94790, Value(200.0), 0) ? listed({listed({Value(110.0), Value(150.0), Value(70.0)}), listed({Value(226.0), Value(206.0), Value(90.0)}), listed({Value(236.0), Value(236.0), Value(226.0)})}) : listed({listed({Value(206.0), Value(60.0), Value(48.0)}), listed({Value(84.0), Value(62.0), Value(120.0)}), listed({Value(226.0), Value(180.0), Value(60.0)})})));
(void)({ const Value t226495 = T6_94787; ({ const Value t226496[] = {get(T6_94787, NM(7), SITE(141609)), get(T6_94787, NM(8), SITE(141610)), Value(1.4)}; invoke(t226495, NM(239), SITE(141611), t226496, uint32_t(3)); }); });
(void)({ const Value t226497 = P15_94788; ({ const Value t226498[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(2.1)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(1.9)})})}), ({ const Value t226499[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_94789, undefined, t226499, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P15_94788, NM(302), SITE(141612))))))}; invoke(t226497, NM(210), SITE(141613), t226498, uint32_t(3)); }); });
for (Walk t226500(listed({Value(0.5), Value(1.05)})); t226500.next();) { Value y_94792 = t226500.now();
{
(void)({ const Value t226501 = P15_94788; ({ const Value t226502[] = {Value((-1.3)), y_94792, Value(2.6), Value(0.07), ({ const Value t226503[] = {listed({Value(176.0), Value(146.0), Value(106.0)})}; call(f3_94789, undefined, t226503, uint32_t(1)); })}; invoke(t226501, NM(488), SITE(141614), t226502, uint32_t(5)); }); });
{ double e_94793 = 0.0;
for (; (e_94793 < 8.0); (e_94793 = (e_94793 + 1.0))) {
(void)({ const Value t226505 = P15_94788; ({ const Value t226506[] = {({ const Value t226507[] = {({ Value t226508 = get(q2_94786, NM(532), SITE(141615)); add(t226508, Value(e_94793)); }), Value(((-1.1) + (e_94793 * 0.32))), add(y_94792, Value(0.16)), Value(0.13), Value(0.1), Value(7.0), Value(0.2)}; call(G.blob2_3211, undefined, t226507, uint32_t(7)); }), ({ const Value t226509[] = {element(G23_94791, Jmod(({ double t226510 = e_94793; (t226510 + (less(y_94792, Value(1.0), 1) ? 1.0 : 0.0)); }), 3.0))}; call(f3_94789, undefined, t226509, uint32_t(1)); }), Value(false)}; invoke(t226505, NM(487), SITE(141616), t226506, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t226511 = P15_94788; ({ const Value t226512[] = {listed({listed({Value((-1.6)), Value(1.8)}), listed({Value((-1.4)), Value(2.24)}), listed({Value(1.5), Value(2.06)}), listed({Value(1.6), Value(1.66)})}), ({ const Value t226513[] = {listed({Value(130.0), Value(140.0), Value(140.0)})}; call(f3_94789, undefined, t226513, uint32_t(1)); })}; invoke(t226511, NM(487), SITE(141617), t226512, uint32_t(2)); }); });
(void)({ const Value t226514 = P15_94788; ({ const Value t226515[] = {Value((-0.9)), Value(1.4), Value(1.8), Value(0.4), ({ const Value t226516[] = {listed({Value(244.0), Value(240.0), Value(226.0)})}; call(f3_94789, undefined, t226516, uint32_t(1)); })}; invoke(t226514, NM(488), SITE(141618), t226515, uint32_t(5)); }); });
(void)({ const Value t226517 = P15_94788; ({ const Value t226518[] = {TX(13734), Value(0.0), Value(1.51), Value(0.2), ({ const Value t226519[] = {listed({Value(190.0), Value(40.0), Value(40.0)})}; call(f3_94789, undefined, t226519, uint32_t(1)); })}; invoke(t226517, NM(39), SITE(141619), t226518, uint32_t(5)); }); });
(void)({ const Value t226520 = P15_94788; ({ const Value t226521[] = {Value(0.9), Value(0.56), Value(0.22), Value(0.24), ({ const Value t226522[] = {listed({Value(200.0), Value(60.0), Value(54.0)})}; call(f3_94789, undefined, t226522, uint32_t(1)); })}; invoke(t226520, NM(488), SITE(141620), t226521, uint32_t(5)); }); });
return undefined;
}
// snowpoles 127397
Value w15891(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95412 = c[0]; Value q2_95413 = c[1]; Value T6_95414 = c[2]; 
Value P15_95415 = ({ const Value t228343[] = {K2_95412, T6_95414}; call(G.at11_4075, undefined, t228343, uint32_t(2)); }); Value f3_95416 = ({ const Value t228344[] = {K2_95412}; call(G.near6_3195, undefined, t228344, uint32_t(1)); });
for (Walk t228345(listed({Value((-9.0)), Value(0.0), Value(9.0)})); t228345.next();) { Value a2_95417 = t228345.now();
{
(void)({ const Value t228346 = P15_95415; ({ const Value t228347[] = {listed({listed({listed({a2_95417, Value(0.0)}), listed({a2_95417, Value(4.6)})}), listed({listed({a2_95417, Value(4.5)}), listed({add(a2_95417, Value(0.7)), Value(4.5)})})}), ({ const Value t228348[] = {listed({Value(226.0), Value(90.0), Value(44.0)})}; call(f3_95416, undefined, t228348, uint32_t(1)); }), Value(Jmax(1.3, (0.09 * num(get(P15_95415, NM(302), SITE(142679))))))}; invoke(t228346, NM(210), SITE(142680), t228347, uint32_t(3)); }); });
for (Walk t228349(listed({Value(0.8), Value(2.0), Value(3.2)})); t228349.next();) { Value y_95418 = t228349.now();
(void)({ const Value t228350 = P15_95415; ({ const Value t228351[] = {Value((num(a2_95417) - 0.06)), y_95418, Value(0.12), Value(0.6), ({ const Value t228352[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_95416, undefined, t228352, uint32_t(1)); }), Value(false)}; invoke(t228350, NM(488), SITE(142681), t228351, uint32_t(6)); }); });
}
(void)({ const Value t228353 = P15_95415; ({ const Value t228354[] = {listed({listed({add(a2_95417, Value(0.42)), Value(4.5)}), listed({add(a2_95417, Value(1.0)), Value(4.5)}), listed({add(a2_95417, Value(0.71)), Value(3.9)})}), ({ const Value t228355[] = {listed({Value(226.0), Value(60.0), Value(44.0)})}; call(f3_95416, undefined, t228355, uint32_t(1)); })}; invoke(t228353, NM(487), SITE(142682), t228354, uint32_t(2)); }); });
}
}
return undefined;
}
// city3 127905
Value w15940(const Call& c) { Globals& G = *now_; (void)c;     Value X_95618 = c[0]; Value z_95619 = c[1]; Value base11_95620 = c[2]; Value k_95621 = c[3]; Value sd_95622 = c[4]; 
return Value(({ double t228778 = (num(base11_95620) - 0.5); (t228778 + (less(z_95619, Value(9000.0), 1) ? (260.0 * num(({ const Value t228777[] = {sd_95622, add(k_95621, Value(100.0)), X_95618, Value((num(z_95619) * 0.3))}; call(G.ribs2_4127, undefined, t228777, uint32_t(4)); }))) : 0.0)); }));
}
// knolls2 127928
Value w15946(const Call& c) { Globals& G = *now_; (void)c;     Value X_95652 = c[0]; Value z_95653 = c[1]; Value base11_95654 = c[2]; Value k_95655 = c[3]; Value sd_95656 = c[4]; 
Value n3_95657 = ({ const Value t228811[] = {sd_95656, k_95655, X_95652, Value(((num(z_95653) * 0.42) + 190.0)), Value(((num(z_95653) * 0.15) + 60.0)), Value(((num(z_95653) * 0.05) + 20.0))}; call(G.N35_4125, undefined, t228811, uint32_t(6)); }); double off3_95658 = Jmax(0.0, (num(z_95653) - 40.0)); Value r4_95659 = ({ const Value t228812[] = {sd_95656, add(k_95655, Value(100.0)), X_95652, Value(((num(z_95653) * 0.3) + 210.0))}; call(G.ridge6_4126, undefined, t228812, uint32_t(4)); });
return ({ Value t228815 = ({ Value t228814 = add(base11_95654, Value(((Jmin(off3_95658, 340.0) * 0.15) * ({ double t228813 = (0.35 + (0.95 * num(r4_95659))); (t228813 + (0.3 * num(n3_95657))); })))); add(t228814, Value((less(z_95653, Value(500.0), 1) ? ((Jmin(num(z_95653), 5000.0) * 0.02) * num(r4_95659)) : 0.0))); }); add(t228815, Value((less(z_95653, Value(5000.0), 1) ? (160.0 * num(r4_95659)) : 0.0))); });
}
// see3 129220
Value f16049(Value q2_96101, Box* w_96098, Box* h4_96099) { 
if (!truthy(q2_96101)) {
return undefined;
}
if (equal(Value(kindOf(element(q2_96101, 0.0))), TX(1963))) {
{
(void)(w_96098->v = Value(({ Value t229665 = w_96098->v; double t229666 = std::fabs(num(element(q2_96101, 0.0))); Jmax(Jmax(num(t229665), t229666), (less(lengthOf(q2_96101, SITE(143521)), Value(2.0), 1) ? std::fabs(num(element(q2_96101, 2.0))) : 0.0)); })));
(void)(h4_96099->v = Value(({ Value t229667 = h4_96099->v; Value t229668 = element(q2_96101, 1.0); Jmax(Jmax(num(t229667), num(t229668)), num((less(lengthOf(q2_96101, SITE(143522)), Value(3.0), 1) ? element(q2_96101, 3.0) : Value(0.0)))); })));
return undefined;
}
}
if (truthy(({ const Value t229669 = global(NM(122), SITE(143523)); ({ const Value t229670[] = {q2_96101}; invoke(t229669, NM(773), SITE(143524), t229670, uint32_t(1)); }); }))) {
for (Walk t229671(q2_96101); t229671.next();) { Value p_96102 = t229671.now();
(void)f16049(p_96102, w_96098, h4_96099);
}
}
(void)f16049(get(q2_96101, NM(51), SITE(143525)), w_96098, h4_96099);
(void)f16049(get(q2_96101, NM(53), SITE(143526)), w_96098, h4_96099);
(void)f16049(get(q2_96101, NM(52), SITE(143527)), w_96098, h4_96099);
(void)f16049(get(q2_96101, NM(58), SITE(143528)), w_96098, h4_96099);
(void)f16049(get(q2_96101, NM(57), SITE(143529)), w_96098, h4_96099);
return undefined;
}
// ring4 131110
Value w16132(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96405 = c[0]; Value L5_96406 = c[1]; Value s0_96407 = c[2]; Value s1_96408 = c[3]; Value o0_96409 = c[4]; Value o1_96410 = c[5]; Value y02_96411 = c[6]; Value y12_96412 = c[7]; Value c2_96413 = c[8]; 
const Value t230062 = T6_96405; needObject(t230062); Value a2_96414 = get(t230062, NM(60), SITE(143827));
(void)({ const Value t230063 = L5_96406; ({ const Value t230064[] = {({ const Value t230065[] = {s0_96407, o0_96409, y02_96411}; call(a2_96414, undefined, t230065, uint32_t(3)); }), ({ const Value t230066[] = {s0_96407, o1_96410, y02_96411}; call(a2_96414, undefined, t230066, uint32_t(3)); }), ({ const Value t230067[] = {s0_96407, o1_96410, y12_96412}; call(a2_96414, undefined, t230067, uint32_t(3)); }), ({ const Value t230068[] = {s0_96407, o0_96409, y12_96412}; call(a2_96414, undefined, t230068, uint32_t(3)); }), ({ const Value t230069[] = {c2_96413, Value(0.86)}; call(G.dim7_4295, undefined, t230069, uint32_t(2)); }), Value(3.0)}; invoke(t230063, NM(767), SITE(143828), t230064, uint32_t(6)); }); });
(void)({ const Value t230070 = L5_96406; ({ const Value t230071[] = {({ const Value t230072[] = {s1_96408, o0_96409, y02_96411}; call(a2_96414, undefined, t230072, uint32_t(3)); }), ({ const Value t230073[] = {s0_96407, o0_96409, y02_96411}; call(a2_96414, undefined, t230073, uint32_t(3)); }), ({ const Value t230074[] = {s0_96407, o0_96409, y12_96412}; call(a2_96414, undefined, t230074, uint32_t(3)); }), ({ const Value t230075[] = {s1_96408, o0_96409, y12_96412}; call(a2_96414, undefined, t230075, uint32_t(3)); }), ({ const Value t230076[] = {c2_96413, Value(0.76)}; call(G.dim7_4295, undefined, t230076, uint32_t(2)); }), Value(3.0)}; invoke(t230070, NM(767), SITE(143829), t230071, uint32_t(6)); }); });
(void)({ const Value t230077 = L5_96406; ({ const Value t230078[] = {({ const Value t230079[] = {s1_96408, o1_96410, y02_96411}; call(a2_96414, undefined, t230079, uint32_t(3)); }), ({ const Value t230080[] = {s1_96408, o0_96409, y02_96411}; call(a2_96414, undefined, t230080, uint32_t(3)); }), ({ const Value t230081[] = {s1_96408, o0_96409, y12_96412}; call(a2_96414, undefined, t230081, uint32_t(3)); }), ({ const Value t230082[] = {s1_96408, o1_96410, y12_96412}; call(a2_96414, undefined, t230082, uint32_t(3)); }), ({ const Value t230083[] = {c2_96413, Value(0.7)}; call(G.dim7_4295, undefined, t230083, uint32_t(2)); }), Value(3.0)}; invoke(t230077, NM(767), SITE(143830), t230078, uint32_t(6)); }); });
(void)({ const Value t230084 = L5_96406; ({ const Value t230085[] = {({ const Value t230086[] = {s0_96407, o1_96410, y02_96411}; call(a2_96414, undefined, t230086, uint32_t(3)); }), ({ const Value t230087[] = {s1_96408, o1_96410, y02_96411}; call(a2_96414, undefined, t230087, uint32_t(3)); }), ({ const Value t230088[] = {s1_96408, o1_96410, y12_96412}; call(a2_96414, undefined, t230088, uint32_t(3)); }), ({ const Value t230089[] = {s0_96407, o1_96410, y12_96412}; call(a2_96414, undefined, t230089, uint32_t(3)); }), ({ const Value t230090[] = {c2_96413, Value(0.92)}; call(G.dim7_4295, undefined, t230090, uint32_t(2)); }), Value(3.0)}; invoke(t230084, NM(767), SITE(143831), t230085, uint32_t(6)); }); });
return undefined;
}
// b 131202
Value f16145(Value v_96545, Value d_96546, Value a2_96512, Value m3_96514, double y2_96542) { 
return ({ const Value t230260[] = {add(m3_96514, element(v_96545, 0.0)), element(v_96545, 1.0), add(Value(y2_96542), d_96546)}; call(a2_96512, undefined, t230260, uint32_t(3)); });
}
// back6 131292
Value f16165(Value x_96682, Value W9_96671) { Globals& G = *now_; 
return ({ const Value t230562[] = {Value(18.6), Value(16.2), Value(({ double t230564 = (num(x_96682) - num(get(W9_96671, NM(6), SITE(144075)))); (t230564 / ({ Value t230563 = get(W9_96671, NM(390), SITE(144076)); (num(t230563) - num(get(W9_96671, NM(6), SITE(144077)))); })); }))}; call(G.mix3_265, undefined, t230562, uint32_t(3)); });
}
// function 131297
Value w16167(const Call& c) { (void)c;   const Value y_96677 = c.fn->held_()[0];   
return y_96677;
}
// stone 131465
Value w16184(const Call& c) { Globals& G = *now_; (void)c;     Value l_96789 = c[0]; Value i_96790 = c[1]; 
(void)({ const Value t230640[] = {l_96789, Value((-14.2)), Value(27.42), Value(0.0), Value(10.93), Value(3.95), ({ Value t230643 = G.STONE6_4314; element(t230643, (truthy(({ const Value t230641 = G.LOWLAND_1217; ({ const Value t230642[] = {get(i_96790, NM(623), SITE(144100))}; invoke(t230641, NM(84), SITE(144101), t230642, uint32_t(1)); }); })) ? 1.0 : 0.0)); }), Value(0.02)}; call(G.onEnd_4310, undefined, t230640, uint32_t(8)); });
return undefined;
}
// p 132042
Value f16241(double q2_97158) { 
return listed({Value((1.5 * std::cos((((q2_97158 * M_PI) / 5.0) - 0.5)))), Value((2.8 + (1.5 * std::sin((((q2_97158 * M_PI) / 5.0) - 0.5)))))});
}
// line10 133745
Value f16349(Value X_97872, Value Y_97873, double d_97874, double y02_97875, double y12_97876, double sag_97877, double w_97878, Value c2_97879, Value K2_97841) { 
double m3_97880 = (num(add(X_97872, Y_97873)) / 2.0); double y_97881 = (((y02_97875 + y12_97876) / 2.0) - sag_97877);
(void)({ const Value t232460 = K2_97841; ({ const Value t232461[] = {X_97872, Value(y02_97875), Value(d_97874), Value(m3_97880), Value(y_97881), Value(d_97874), Value(w_97878), c2_97879}; invoke(t232460, NM(146), SITE(145074), t232461, uint32_t(8)); }); });
(void)({ const Value t232462 = K2_97841; ({ const Value t232463[] = {Value(m3_97880), Value(y_97881), Value(d_97874), Y_97873, Value(y12_97876), Value(d_97874), Value(w_97878), c2_97879}; invoke(t232462, NM(146), SITE(145075), t232463, uint32_t(8)); }); });
return undefined;
}
// function 134377
Value w16396(const Call& c) { (void)c;   const Value K2_98132 = c.fn->held_()[0]; const Value SHEET4_98140 = c.fn->held_()[1];  Value q2_98176 = c[0]; 
return ({ const Value t233558 = K2_98132; ({ const Value t233559[] = {q2_98176, Value(3.2), element(SHEET4_98140, 2.0)}; invoke(t233558, NM(1679), SITE(145606), t233559, uint32_t(3)); }); });
}
// up 134542
Value w16411(const Call& c) { (void)c;      
return TX(3247);
}
// build 134697
Value w16419(const Call& c) { Globals& G = *now_; (void)c;     Value K2_98274 = c[0]; Value X_98275 = c[1]; Value near14_98276 = c[2]; Value s2_98277 = c[3]; 
Value n3_98278 = get(K2_98274, NM(126), SITE(145800));
if ((less(s2_98277, Value(0.0), 0) && (equal(n3_98278, Value((-1.0))) || equal(n3_98278, Value(2.0))))) {
(void)({ const Value t233898 = get(G.SITES_4406, NM(90), SITE(145801)); ({ const Value t233899[] = {K2_98274, X_98275, near14_98276, s2_98277}; invoke(t233898, NM(692), SITE(145802), t233899, uint32_t(4)); }); });
} else {
{
(void)({ const Value t233900[] = {K2_98274, X_98275, Value((num(near14_98276) * 0.7)), s2_98277, made(SHAPE(1769), {Value((less(n3_98278, Value(4.0), 0) ? 1.0 : 0.0))})}; call(G.fields_8106, undefined, t233900, uint32_t(5)); });
if (((Jmod(num(n3_98278), 2.0) == 0.0) && less(X_98275, Value(700.0), 0))) {
(void)({ const Value t233901 = K2_98274; ({ const Value t233902[] = {Value((num(X_98275) - 2.6)), Value(3.0)}; invoke(t233901, NM(3415), SITE(145803), t233902, uint32_t(2)); }); });
}
}
}
return undefined;
}
// list 135291
Value w16431(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_98316 = c[0]; Value K2_98317 = c[1]; Value st6_98318 = c[2]; Value s2_98319 = c[3]; 
Value out10_98320 = Value(array()); const Value t233981 = A3_98316; needObject(t233981); Value T6_98321 = get(t233981, NM(1565), SITE(145844)); Value w_98322 = get(t233981, NM(4), SITE(145845)); Value l_98323 = Value(array()); Value M7_98324 = ({ const Value t233983 = self; Value t233982 = get(t233983, NM(3433), SITE(145846)); if (!truthy(t233982)) { t233982 = construct(global(NM(653), SITE(145848)), nullptr, uint32_t(0)); set(t233983, NM(3433), t233982, SITE(145847)); } t233982; }); Value now5_98325 = ({ const Value t233984 = global(NM(218), SITE(145849)); invoke(t233984, NM(219), SITE(145850), nullptr, uint32_t(0)); }); double dt_98326 = Jmin(0.1, ((num(now5_98325) - num(({ const Value t233985 = get(self, NM(1340), SITE(145851)); truthy(t233985) ? t233985 : now5_98325; }))) / 1000.0)); Value me_98327 = ({ Value t233987; t233987 = ({ const Value t233988 = get(A3_98316, NM(1195), SITE(145852)); if (t233988.none()) goto L233986; get(t233988, NM(271), SITE(145853)); }); L233986: t233987; }); double run9_98328 = Jmax(0.0, num(({ const Value t233989 = get(st6_98318, NM(296), SITE(145854)); truthy(t233989) ? t233989 : Value(0.0); })));
(void)({ const Value t233990 = now5_98325; set(self, NM(1340), t233990, SITE(145855)); t233990; });
if (less(get(M7_98324, NM(111), SITE(145856)), Value(300.0), 1)) {
(void)({ const Value t233991 = M7_98324; invoke(t233991, NM(478), SITE(145857), nullptr, uint32_t(0)); });
}
for (Walk t233992(({ const Value t233993 = get(get(A3_98316, NM(173), SITE(145858)), NM(450), SITE(145859)); invoke(t233993, NM(1419), SITE(145860), nullptr, uint32_t(0)); })); t233992.next();) { Value q2_98329 = t233992.now();
for (Walk t233994(get(q2_98329, NM(637), SITE(145861))); t233994.next();) { Value i_98330 = t233994.now();
if (truthy(({ const Value t234002 = ({ const Value t234000 = ({ const Value t233998 = ({ Value t233996; t233996 = ({ const Value t233997 = i_98330; if (t233997.none()) goto L233995; get(t233997, NM(780), SITE(145862)); }); L233995: t233996; }); !truthy(t233998) ? t233998 : Value(!truthy(get(get(i_98330, NM(780), SITE(145863)), NM(740), SITE(145864)))); }); !truthy(t234000) ? t234000 : Value(({ Value t233999 = get(i_98330, NM(481), SITE(145865)); less(t233999, Value((num(s2_98319) - 100.0)), 1); })); }); !truthy(t234002) ? t234002 : Value(({ Value t234001 = get(i_98330, NM(481), SITE(145866)); less(t234001, add(s2_98319, Value(G.FAR8_4432)), 0); })); }))) {
(void)({ const Value t234003 = l_98323; ({ const Value t234004[] = {i_98330}; invoke(t234003, NM(2), SITE(145867), t234004, uint32_t(1)); }); });
}
}
}
(void)({ const Value t234005 = l_98323; ({ const Value t234006[] = {Value(function(w16432, "", 2, {s2_98319}, 2))}; invoke(t234005, NM(78), SITE(145868), t234006, uint32_t(1)); }); });
for (Walk t234007(l_98323); t234007.next();) { const Value t234008 = t234007.now(); needObject(t234008); Value X_98333 = get(t234008, NM(481), SITE(145869)); Value v_98334 = get(t234008, NM(780), SITE(145870));
{
if (({ Value t234009 = lengthOf(out10_98320, SITE(145871)); less(t234009, Value(G.MOST12_4433), 1); })) {
break;
}
Value q2_98335 = made(SHAPE(2274), {get(v_98334, NM(103), SITE(145872)), get(v_98334, NM(522), SITE(145873)), get(v_98334, NM(532), SITE(145874)), get(v_98334, NM(91), SITE(145875)), get(v_98334, NM(1508), SITE(145876)), Value(function(w16433, "r", 1, {w_98322, v_98334}, 2))}); double turn8_98336 = (truthy(({ const bool t234010 = less(get(v_98334, NM(271), SITE(145877)), Value(0.0), 0); t234010 ? Value(t234010) : get(v_98334, NM(1508), SITE(145878)); })) ? 1.0 : (-1.0));
double n3_98337 = 0.0;
for (Walk t234011(({ const Value t234013 = K2_98317; ({ const Value t234014[] = {q2_98335}; invoke(t234013, NM(1605), SITE(145879), t234014, uint32_t(1)); }); })); t234011.next();) { const Value t234012 = listOf(t234011.now()); Value kind3_98339 = element(t234012, 0.0); Value x_98340 = element(t234012, 1.0); Value z_98341 = element(t234012, 2.0); Value o_98342 = element(t234012, 3.0); Value a2_98343 = element(t234012, 4.0);
{
if (equal(kind3_98339, TX(2055))) {
continue;
}
Value id_98344 = glue({TX(5130), get(v_98334, NM(532), SITE(145880)), TX(254), Value(double(i32(num(get(v_98334, NM(103), SITE(145881)))) | i32(0.0))), TX(254), get(v_98334, NM(271), SITE(145882)), TX(254), Value(({ const double t234015 = n3_98337; n3_98337 = (t234015 + 1.0); t234015; }))}); double d_98345 = ((num(x_98340) - num(get(v_98334, NM(103), SITE(145883)))) * turn8_98336); Value X1_98346 = add(X_98333, Value(d_98345));
if (((less(a2_98343, Value(0.35), 0) || less(X1_98346, Value((num(s2_98319) - 4.0)), 0)) || less(X1_98346, add(s2_98319, Value(G.FAR8_4432)), 1))) {
continue;
}
Value across4_98347 = Value((less(get(v_98334, NM(271), SITE(145886)), Value(0.0), 0) ? (num(get(v_98334, NM(522), SITE(145884))) - num(z_98341)) : (num(z_98341) - num(get(v_98334, NM(522), SITE(145885))))));
if ((!equal(me_98327, ({ 0.0; undefined; })) && !truthy(get(st6_98318, NM(457), SITE(145887))))) {
{
double x12_98354 = (num(X1_98346) - num(s2_98319)); Value o0_98355 = ({ Value t234016 = get(v_98334, NM(651), SITE(145888)); add(t234016, across4_98347); });
Value f3_98356 = ({ const Value t234019 = ({ const Value t234017 = M7_98324; ({ const Value t234018[] = {id_98344}; invoke(t234017, NM(75), SITE(145889), t234018, uint32_t(1)); }); }); truthy(t234019) ? t234019 : Value(0.0); });
double dy_98357 = (num(add(o0_98355, f3_98356)) - num(me_98327)); double need3_98358 = (equal(kind3_98339, TX(2023)) ? 2.7 : 3.7); double by3_98359 = (need3_98358 - std::fabs(dy_98357));
if ((((x12_98354 > (-4.0)) && (x12_98354 < (9.0 + (1.5 * run9_98328)))) && (by3_98359 > 0.0))) {
(void)(f3_98356 = add(f3_98356, Value((((dy_98357 < 0.0) ? (-1.0) : 1.0) * Jmin(by3_98359, ((x12_98354 < (5.0 + (0.08 * run9_98328))) ? Jmax((by3_98359 - 0.8), (7.0 * dt_98326)) : (7.0 * dt_98326)))))));
}
if (truthy(f3_98356)) {
{
(void)({ const Value t234020 = M7_98324; ({ const Value t234021[] = {id_98344, f3_98356}; invoke(t234020, NM(76), SITE(145890), t234021, uint32_t(2)); }); });
(void)(across4_98347 = ({ Value t234022 = across4_98347; add(t234022, f3_98356); }));
}
}
}
}
double foot8_98348 = f4523(v_98334, d_98345, across4_98347);
Value B14_98349 = ({ const bool t234027 = !equal(kind3_98339, TX(2023)); !t234027 ? Value(t234027) : ({ const Value t234026 = ({ Value t234024; t234024 = ({ const Value t234025 = get(get(w_98322, NM(104), SITE(145891)), NM(1228), SITE(145892)); if (t234025.none()) goto L234023; element(t234025, kind3_98339); }); L234023: t234024; }); truthy(t234026) ? t234026 : element(G.BEASTS_2038, kind3_98339); }); }); Value k_98350 = ({ const Value t234028 = get(o_98342, NM(152), SITE(145893)); truthy(t234028) ? t234028 : Value(1.0); }); double up6_98351 = (truthy(B14_98349) ? ((({ Value t234030 = ({ const Value t234029 = get(B14_98349, NM(226), SITE(145894)); truthy(t234029) ? t234029 : Value(0.0); }); Jmax(num(t234030), (num(get(B14_98349, NM(227), SITE(145895))) * 1.35)); }) * num(k_98350)) + 0.3) : (2.55 * num(k_98350))); double wide4_98352 = (truthy(B14_98349) ? ((({ Value t234032 = ({ const Value t234031 = get(B14_98349, NM(62), SITE(145896)); truthy(t234031) ? t234031 : Value(0.0); }); Jmax(Jmax(num(t234032), num(get(B14_98349, NM(227), SITE(145897)))), 0.5); }) * 2.4) * num(k_98350)) : (equal(get(o_98342, NM(84), SITE(145898)), TX(647)) ? 3.0 : 2.3)); Value p_98353 = ({ const Value t234033 = T6_98321; ({ const Value t234034[] = {X1_98346, Value(object())}; invoke(t234033, NM(81), SITE(145899), t234034, uint32_t(2)); }); });
(void)({ const Value t234035 = out10_98320; ({ const Value t234036[] = {made(SHAPE(2275), {id_98344, X1_98346, ({ const Value t234037[] = {({ Obj* t234038 = object(2); copyInto(t234038, p_98353); copyInto(t234038, ({ const Value t234039 = T6_98321; ({ const Value t234040[] = {X1_98346, Value(object())}; invoke(t234039, NM(1197), SITE(145900), t234040, uint32_t(2)); }); })); Value{t234038}; }), ({ Value t234041 = get(v_98334, NM(651), SITE(145901)); add(t234041, across4_98347); })}; call(G.bow2_4175, undefined, t234037, uint32_t(2)); }), Value(foot8_98348), get(K2_98317, NM(103), SITE(145902)), get(v_98334, NM(522), SITE(145903)), Value(wide4_98352), Value(up6_98351), Value(0.25), Value(true), ({ const Value t234042[] = {kind3_98339, k_98350}; call(G.fullAt_2049, undefined, t234042, uint32_t(2)); }), Value(function(w16434, "paint", 0, {K2_98317, B14_98349, kind3_98339, v_98334, o_98342}, 2))})}; invoke(t234035, NM(2), SITE(145904), t234036, uint32_t(1)); }); });
}
}
}
}
return out10_98320;
}
// P15 136970
Value f16718(double e_99751, double r4_99752, double u_99753, Value pt_99746, Value f3_99747, Value o_99748, Value Q6_99736, Value wd_99740) { 
Value p_99754 = ({ const Value t236099[] = {f3_99747, add(add(o_99748, Value((num(get(Q6_99736, NM(271), SITE(147198))) * 9.0))), Value(((std::sin(e_99751) * r4_99752) * 24.0))), Value(u_99753)}; call(pt_99746, undefined, t236099, uint32_t(3)); }); double d_99755 = (((std::cos(e_99751) * r4_99752) * num(wd_99740)) * 1.15);
return listed({({ Value t236100 = element(p_99754, 0.0); add(t236100, Value((num(get(f3_99747, NM(126), SITE(147199))) * d_99755))); }), element(p_99754, 1.0), Value(({ Value t236101 = element(p_99754, 2.0); (num(t236101) - (num(get(f3_99747, NM(186), SITE(147200))) * d_99755)); }))});
}
// work 136982
Value w16719(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_99759 = c[0]; Value s2_99760 = c[1]; Value budget_99761 = c[2]; 
Value t0_99762 = ({ const Value t236102 = global(NM(218), SITE(147201)); invoke(t236102, NM(219), SITE(147202), nullptr, uint32_t(0)); });
double n3_99764 = 0.0;
if ((({ Value t236103 = get(self, NM(633), SITE(147203)); equal(t236103, ({ 0.0; undefined; })); }) || (std::fabs(({ Value t236105 = get(self, NM(633), SITE(147204)); (num(t236105) - num(({ const Value t236104 = get(get(self, NM(268), SITE(147205)), NM(633), SITE(147206)); !t236104.none() ? t236104 : Value(13.0); }))); })) > 0.06))) {
{
(void)({ const Value t236107 = ({ const Value t236106 = get(get(self, NM(268), SITE(147207)), NM(633), SITE(147208)); !t236106.none() ? t236106 : Value(13.0); }); set(self, NM(633), t236107, SITE(147209)); t236107; });
for (Walk t236108(({ const Value t236109 = get(self, NM(2810), SITE(147210)); invoke(t236109, NM(1419), SITE(147211), nullptr, uint32_t(0)); })); t236108.next();) { Value A3_99766 = t236108.now();
(void)({ const Value t236110 = A3_99766; invoke(t236110, NM(256), SITE(147212), nullptr, uint32_t(0)); });
}
}
}
Value l_99765 = ({ const Value t236113 = ({ Arr* t236111 = array(1); spread(t236111, ({ const Value t236112 = get(self, NM(2810), SITE(147213)); invoke(t236112, NM(1419), SITE(147214), nullptr, uint32_t(0)); })); Value{t236111}; }); ({ const Value t236114[] = {Value(function(w16721, "", 2, {s2_99760}, 2))}; invoke(t236113, NM(78), SITE(147215), t236114, uint32_t(1)); }); });
for (Walk t236115(l_99765); t236115.next();) { Value A3_99769 = t236115.now();
while ((!truthy(get(A3_99769, NM(2113), SITE(147216))) && f16720(t0_99762, budget_99761))) {
{
(void)({ const Value t236116 = A3_99769; invoke(t236116, NM(655), SITE(147217), nullptr, uint32_t(0)); });
(n3_99764 = (n3_99764 + 1.0));
}
}
}
for (Walk t236117(listed({get(sc_99759, NM(450), SITE(147218)), get(sc_99759, NM(62), SITE(147219))})); t236117.next();) { Value map_99770 = t236117.now();
for (Walk t236118(({ const Value t236119 = map_99770; invoke(t236119, NM(1419), SITE(147220), nullptr, uint32_t(0)); })); t236118.next();) { Value q2_99771 = t236118.now();
for (Walk t236120(get(q2_99771, NM(637), SITE(147221))); t236120.next();) { Value i_99772 = t236120.now();
if ((!truthy(get(i_99772, NM(862), SITE(147222))) && f16720(t0_99762, budget_99761))) {
{
if (truthy(({ const bool t236121 = equal(get(i_99772, NM(83), SITE(147223)), TX(2836)); !t236121 ? Value(t236121) : get(get(i_99772, NM(1510), SITE(147224)), NM(2113), SITE(147225)); }))) {
{
(void)({ const bool t236122 = true; set(i_99772, NM(862), Value(t236122), SITE(147226)); t236122; });
Value v_99773 = ({ const Value t236123 = get(i_99772, NM(1510), SITE(147227)); ({ const Value t236124[] = {sc_99759, q2_99771, i_99772}; invoke(t236123, NM(1890), SITE(147228), t236124, uint32_t(3)); }); });
if (truthy(lengthOf(v_99773, SITE(147229)))) {
{
(void)({ const Value t236125 = made(SHAPE(2292), {get(get(i_99772, NM(1510), SITE(147230)), NM(174), SITE(147231)), listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}), Value(function(w16722, "free", 0, {}, 0))}); set(i_99772, NM(778), t236125, SITE(147232)); t236125; });
(void)({ const Value t236129 = ({ const Value t236126 = get(self, NM(537), SITE(147233)); ({ const Value t236127[] = {TX(13615), ({ const Value t236128[] = {v_99773}; construct(global(NM(205), SITE(147234)), t236128, uint32_t(1)); })}; invoke(t236126, NM(1890), SITE(147235), t236127, uint32_t(2)); }); }); set(i_99772, NM(302), t236129, SITE(147236)); t236129; });
}
}
(n3_99764 = (n3_99764 + 1.0));
}
} else {
if ((equal(get(i_99772, NM(83), SITE(147237)), TX(627)) && equal(map_99770, get(sc_99759, NM(450), SITE(147238))))) {
{
(void)({ const Value t236130 = self; ({ const Value t236131[] = {sc_99759, q2_99771, i_99772}; invoke(t236130, NM(1628), SITE(147239), t236131, uint32_t(3)); }); });
(n3_99764 = (n3_99764 + 1.0));
}
}
}
}
}
}
}
}
for (Walk t236132(l_99765); t236132.next();) { Value A3_99774 = t236132.now();
while (truthy(({ const Value t236137 = ({ const Value t236136 = get(A3_99774, NM(2113), SITE(147240)); !truthy(t236136) ? t236136 : ({ Value t236134; t236134 = ({ const Value t236135 = get(A3_99774, NM(1763), SITE(147241)); if (t236135.none()) goto L236133; lengthOf(t236135, SITE(147242)); }); L236133: t236134; }); }); !truthy(t236137) ? t236137 : Value(f16720(t0_99762, budget_99761)); }))) {
{
(void)({ const Value t236138 = A3_99774; invoke(t236138, NM(3451), SITE(147243), nullptr, uint32_t(0)); });
(n3_99764 = (n3_99764 + 1.0));
}
}
}
return Value(n3_99764);
}
// r4 137134
Value f16738(double n4_99824, Value sd_99814, Value side8_99818, Box* i_99819) { Globals& G = *now_; 
return ({ const Value t236293[] = {sd_99814, add(Value(7801.0), side8_99818), i_99819->v, Value(n4_99824)}; call(G.hash_268, undefined, t236293, uint32_t(4)); });
}
// key2 138462
Value w16814(const Call& c) { (void)c;     Value q2_100202 = c[0]; 
return ({ const Value t236857 = ({ const Value t236855 = listed({get(q2_100202, NM(321), SITE(147904)), get(q2_100202, NM(368), SITE(147905)), get(q2_100202, NM(322), SITE(147906)), get(q2_100202, NM(369), SITE(147907))}); ({ const Value t236856[] = {Value(function(w16815, "", 1, {}, 2))}; invoke(t236855, NM(16), SITE(147908), t236856, uint32_t(1)); }); }); invoke(t236857, NM(17), SITE(147909), nullptr, uint32_t(0)); });
}
// function 139593
Value w16883(const Call& c) { (void)c;   const Value which_100393 = c.fn->held_()[0];  Value q2_100397 = c[0]; 
return Value(equal(get(q2_100397, NM(91), SITE(148179)), which_100393));
}
// sheet 141626
Value w16999(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100910 = c[0]; Value side8_100911 = c[1]; Value o_100912 = c[2]; Value X_100913 = c[3]; 
double d_100914 = (num(o_100912) - num((less(side8_100911, Value(0.0), 0) ? get(p_100910, NM(768), SITE(149136)) : get(p_100910, NM(774), SITE(149137))))); double k_100915 = std::floor((num(X_100913) / G.PIECE_4692)); Value D11_100916 = ({ const Value t238476 = self; ({ const Value t238477[] = {Value(k_100915)}; invoke(t238476, NM(3490), SITE(149138), t238477, uint32_t(1)); }); }); double N8_100917 = (num(lengthOf(D11_100916, SITE(149139))) - 1.0);
if (((d_100914 <= 0.0) || less(Value(d_100914), element(D11_100916, N8_100917), 3))) {
{
Value q2_100937 = (equal(X_100913, get(p_100910, NM(103), SITE(149140))) ? p_100910 : ({ Obj* t238478 = object(2); copyInto(t238478, p_100910); t238478->put(NM(103), X_100913); Value{t238478}; }));
return ({ const Value t238479 = self; ({ const Value t238480[] = {q2_100937, side8_100911, o_100912, ({ const Value t238481 = self; ({ const Value t238482[] = {p_100910, Value((num(side8_100911) * num(o_100912)))}; invoke(t238481, NM(776), SITE(149141), t238482, uint32_t(2)); }); })}; invoke(t238479, NM(1005), SITE(149142), t238480, uint32_t(4)); }); });
}
}
Value l_100918 = ({ const Value t238483 = self; ({ const Value t238484[] = {Value(k_100915)}; invoke(t238483, NM(3492), SITE(149143), t238484, uint32_t(1)); }); });
double i_100919 = 0.0; double e_100920 = (num(lengthOf(l_100918, SITE(149144))) - 1.0);
while ((({ double t238485 = e_100920; (t238485 - i_100919); }) > 1.0)) {
{
double m3_100938 = double(i32(({ double t238486 = i_100919; (t238486 + e_100920); })) >> (u32(1.0) & 31));
if (less(get(element(l_100918, m3_100938), NM(103), SITE(149145)), X_100913, 2)) {
(void)(i_100919 = m3_100938);
} else {
(void)(e_100920 = m3_100938);
}
}
}
Box* A3_100921 = box(element(l_100918, i_100919)); Box* B14_100922 = box(element(l_100918, (i_100919 + 1.0)));
double n3_100923 = (less(side8_100911, Value(0.0), 0) ? 0.0 : 1.0); Value wide4_100924 = ({ const Value t238489 = ({ const Value t238487 = get(A3_100921->v, NM(319), SITE(149146)); truthy(t238487) ? t238487 : get(B14_100922->v, NM(319), SITE(149147)); }); !truthy(t238489) ? t238489 : Value(less(Value(d_100914), element(D11_100916, ({ const Value t238488[] = {D11_100916}; call(G.outer_4702, undefined, t238488, uint32_t(1)); })), 1)); });
if (truthy(wide4_100924)) {
{
(void)(A3_100921->v = ({ const Value t238490 = get(A3_100921->v, NM(319), SITE(149148)); truthy(t238490) ? t238490 : A3_100921->v; }));
(void)(B14_100922->v = ({ const Value t238491 = get(B14_100922->v, NM(320), SITE(149149)); truthy(t238491) ? t238491 : B14_100922->v; }));
}
}
Value u_100925 = ({ const Value t238492[] = {Value(({ double t238494 = (num(X_100913) - num(get(A3_100921->v, NM(103), SITE(149150)))); (t238494 / ({ Value t238493 = get(B14_100922->v, NM(103), SITE(149151)); (num(t238493) - num(get(A3_100921->v, NM(103), SITE(149152)))); })); })), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t238492, uint32_t(3)); }); double r4_100926 = std::fabs(num(({ const Value t238495[] = {p_100910, Value((num(side8_100911) * num(o_100912)))}; call(G.bow2_4175, undefined, t238495, uint32_t(2)); }))); Value at19_100927 = Value(function(w17000, "at19", 1, {Value(reinterpret_cast<uint64_t>(A3_100921), 0), side8_100911, Value(reinterpret_cast<uint64_t>(B14_100922), 0), Value(n3_100923), u_100925, self}, 2));
double j_100928 = (N8_100917 - 1.0);
while (((j_100928 > 0.0) && less(element(D11_100916, j_100928), Value(d_100914), 1))) {
(j_100928 = (j_100928 - 1.0));
}
while (((j_100928 > 0.0) && less(({ const Value t238496[] = {Value(j_100928)}; call(at19_100927, undefined, t238496, uint32_t(1)); }), Value(r4_100926), 1))) {
(j_100928 = (j_100928 - 1.0));
}
while (((j_100928 < (N8_100917 - 1.0)) && less(({ const Value t238497[] = {Value((j_100928 + 1.0))}; call(at19_100927, undefined, t238497, uint32_t(1)); }), Value(r4_100926), 0))) {
(j_100928 = (j_100928 + 1.0));
}
Value r0_100929 = ({ const Value t238498[] = {Value(j_100928)}; call(at19_100927, undefined, t238498, uint32_t(1)); }); Value r12_100930 = ({ const Value t238499[] = {Value((j_100928 + 1.0))}; call(at19_100927, undefined, t238499, uint32_t(1)); }); Value v_100931 = (((num(r12_100930) - num(r0_100929)) > 0.01) ? ({ const Value t238500[] = {Value(({ double t238501 = (r4_100926 - num(r0_100929)); (t238501 / (num(r12_100930) - num(r0_100929))); })), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t238500, uint32_t(3)); }) : Value(0.0)); Value a2_100932 = ({ Value t238502 = element(get(A3_100921->v, NM(140), SITE(149153)), n3_100923); element(t238502, j_100928); }); Value c2_100933 = ({ Value t238503 = element(get(B14_100922->v, NM(140), SITE(149154)), n3_100923); element(t238503, (j_100928 + 1.0)); }); Value f3_100934 = ({ Value t238504 = element(get(A3_100921->v, NM(140), SITE(149155)), n3_100923); element(t238504, (j_100928 + 1.0)); }); Value b_100935 = ({ Value t238505 = element(get(B14_100922->v, NM(140), SITE(149156)), n3_100923); element(t238505, j_100928); });
Value C7_100936 = get(self, NM(1734), SITE(149157));
(void)({ const Value t238506 = A3_100921->v; set(C7_100936, NM(60), t238506, SITE(149158)); t238506; });
(void)({ const Value t238507 = B14_100922->v; set(C7_100936, NM(129), t238507, SITE(149159)); t238507; });
(void)({ const double t238508 = j_100928; set(C7_100936, NM(580), Value(t238508), SITE(149160)); t238508; });
(void)({ const Value t238509 = u_100925; set(C7_100936, NM(125), t238509, SITE(149161)); t238509; });
(void)({ const Value t238510 = v_100931; set(C7_100936, NM(296), t238510, SITE(149162)); t238510; });
if (truthy(({ const Value t238513 = wide4_100924; !truthy(t238513) ? t238513 : Value(({ double t238512 = j_100928; equal(Value(t238512), ({ const Value t238511[] = {D11_100916}; call(G.outer_4702, undefined, t238511, uint32_t(1)); })); })); }))) {
{
double m3_100940 = ({ double t238521 = ({ Value t238519 = get(element(l_100918, double(i32(num(({ Value t238518 = ({ const Value t238514 = l_100918; ({ const Value t238515[] = {A3_100921->v}; invoke(t238514, NM(229), SITE(149163), t238515, uint32_t(1)); }); }); add(t238518, ({ const Value t238516 = l_100918; ({ const Value t238517[] = {B14_100922->v}; invoke(t238516, NM(229), SITE(149164), t238517, uint32_t(1)); }); })); }))) >> (u32(1.0) & 31))), NM(103), SITE(149165)); (num(t238519) - num(get(A3_100921->v, NM(103), SITE(149166)))); }); (t238521 / ({ Value t238520 = get(B14_100922->v, NM(103), SITE(149167)); (num(t238520) - num(get(A3_100921->v, NM(103), SITE(149168)))); })); });
if (less(u_100925, Value((m3_100940 * (1.0 - num(v_100931)))), 2)) {
return ({ Value t238522 = add(a2_100932, Value((num(v_100931) * (num(f3_100934) - num(a2_100932))))); add(t238522, Value((num(u_100925) * (num(b_100935) - num(a2_100932))))); });
}
if (less(u_100925, Value((m3_100940 + ((1.0 - m3_100940) * num(v_100931)))), 3)) {
return Value(({ Value t238524 = add(b_100935, Value((num(v_100931) * (num(c2_100933) - num(b_100935))))); (num(t238524) - ({ double t238523 = (1.0 - num(u_100925)); (t238523 * (num(b_100935) - num(a2_100932))); })); }));
}
double w_100941 = (num(u_100925) - ((1.0 - num(v_100931)) * m3_100940));
return Value(({ double t238528 = ({ double t238527 = ({ double t238526 = (1.0 - num(v_100931)); (t238526 * num(({ const Value t238525[] = {a2_100932, b_100935, Value(m3_100940)}; call(G.mix3_265, undefined, t238525, uint32_t(3)); }))); }); (t238527 + (w_100941 * num(c2_100933))); }); (t238528 + ((num(v_100931) - w_100941) * num(f3_100934))); }));
}
}
return (less(side8_100911, Value(0.0), 1) ? (less(v_100931, u_100925, 1) ? ({ Value t238529 = add(a2_100932, Value((num(v_100931) * (num(f3_100934) - num(a2_100932))))); add(t238529, Value((num(u_100925) * (num(c2_100933) - num(f3_100934))))); }) : ({ Value t238530 = add(a2_100932, Value((num(u_100925) * (num(b_100935) - num(a2_100932))))); add(t238530, Value((num(v_100931) * (num(c2_100933) - num(b_100935))))); })) : (less(add(u_100925, v_100931), Value(1.0), 0) ? ({ Value t238531 = add(a2_100932, Value((num(u_100925) * (num(b_100935) - num(a2_100932))))); add(t238531, Value((num(v_100931) * (num(f3_100934) - num(a2_100932))))); }) : ({ Value t238534 = add(c2_100933, Value(({ double t238532 = (1.0 - num(u_100925)); (t238532 * (num(f3_100934) - num(c2_100933))); }))); add(t238534, Value(({ double t238533 = (1.0 - num(v_100931)); (t238533 * (num(b_100935) - num(c2_100933))); }))); })));
}
// add11 142707
Value f17193(Value o_102020, Value out10_102002) { 
return ({ const Value t240767 = get(out10_102002, NM(637), SITE(151115)); ({ const Value t240768[] = {o_102020}; invoke(t240767, NM(2), SITE(151116), t240768, uint32_t(1)); }); });
}
// function 142912
Value w17225(const Call& c) { (void)c;   const Value i_102109 = c.fn->held_()[0];  Value K2_102162 = c[0]; 
return f4571(K2_102162, i_102109, get(i_102109, NM(1938), SITE(151838)));
}
// row 143313
Value w17268(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102548 = c[0]; Value out10_102549 = c[1]; Value solid3_102550 = c[2]; 
Value c2_102551 = get(i_102548, NM(778), SITE(152352)); Value V5_102552 = Value(array()); double n3_102553 = 5.0; double W9_102554 = 50.0; Value off3_102555 = ({ const Value t241794 = get(i_102548, NM(442), SITE(152353)); truthy(t241794) ? t241794 : Value(11.0); }); Value kw_102556 = ({ const Value t241795 = get(i_102548, NM(176), SITE(152354)); truthy(t241795) ? t241795 : Value(3.0); }); Value bodies8_102557 = solid3_102550;
Value u_102559 = Value(function(w17270, "u", 1, {c2_102551}, 2)); Value L5_102560 = ({ const Value t241796[] = {Value(120.0)}; construct(G.Heap_4727, t241796, uint32_t(1)); });
if (!truthy(bodies8_102557)) {
{ double j_102563 = 0.0;
for (; (j_102563 < n3_102553); (j_102563 = (j_102563 + 1.0))) {
{
Value a2_102564 = ({ const Value t241798 = self; ({ const Value t241799[] = {({ Value t241800 = get(i_102548, NM(481), SITE(152355)); add(t241800, Value(((W9_102554 * j_102563) / n3_102553))); }), out10_102549}; invoke(t241798, NM(178), SITE(152356), t241799, uint32_t(2)); }); }); Value b_102565 = ({ const Value t241801 = self; ({ const Value t241802[] = {({ Value t241803 = get(i_102548, NM(481), SITE(152357)); add(t241803, Value(((W9_102554 * (j_102563 + 1.0)) / n3_102553))); }), out10_102549}; invoke(t241801, NM(178), SITE(152358), t241802, uint32_t(2)); }); }); double ma_102566 = ((-25.0) + ((W9_102554 * j_102563) / n3_102553)); double mb_102567 = ((-25.0) + ((W9_102554 * (j_102563 + 1.0)) / n3_102553)); double ua_102568 = (less(get(i_102548, NM(271), SITE(152359)), Value(0.0), 0) ? f17270(Value(ma_102566), c2_102551) : f17270(Value((-ma_102566)), c2_102551)); double ub_102569 = (less(get(i_102548, NM(271), SITE(152360)), Value(0.0), 0) ? f17270(Value(mb_102567), c2_102551) : f17270(Value((-mb_102567)), c2_102551));
if (truthy(({ const bool t241809 = ((Jmax(ua_102568, ub_102569) < 0.0) || (Jmin(ua_102568, ub_102569) > 1.0)); t241809 ? Value(t241809) : ({ const Value t241808 = get(i_102548, NM(460), SITE(152361)); !truthy(t241808) ? t241808 : Value(({ double t241807 = std::fabs((less(get(i_102548, NM(271), SITE(152366)), Value(0.0), 0) ? (((ma_102566 + mb_102567) / 2.0) - (num(({ Value t241804 = element(get(i_102548, NM(460), SITE(152362)), 0.0); add(t241804, element(get(i_102548, NM(460), SITE(152363)), 1.0)); })) / 2.0)) : (((ma_102566 + mb_102567) / 2.0) + (num(({ Value t241805 = element(get(i_102548, NM(460), SITE(152364)), 0.0); add(t241805, element(get(i_102548, NM(460), SITE(152365)), 1.0)); })) / 2.0)))); (t241807 > (({ Value t241806 = element(get(i_102548, NM(460), SITE(152367)), 1.0); (num(t241806) - num(element(get(i_102548, NM(460), SITE(152368)), 0.0))); }) / 2.0)); })); }); }))) {
continue;
}
(void)({ const Value t241810 = V5_102552; ({ Arr* t241811 = array(18); spread(t241811, f17271(a2_102564, get(c2_102551, NM(368), SITE(152369)), out10_102549, i_102548, off3_102555)); t241811->push(Value(ua_102568)); t241811->push(Value(1.0)); spread(t241811, f17271(b_102565, get(c2_102551, NM(368), SITE(152370)), out10_102549, i_102548, off3_102555)); t241811->push(Value(ub_102569)); t241811->push(Value(1.0)); spread(t241811, f17271(b_102565, get(c2_102551, NM(369), SITE(152371)), out10_102549, i_102548, off3_102555)); t241811->push(Value(ub_102569)); t241811->push(Value(0.0)); spread(t241811, f17271(a2_102564, get(c2_102551, NM(368), SITE(152372)), out10_102549, i_102548, off3_102555)); t241811->push(Value(ua_102568)); t241811->push(Value(1.0)); spread(t241811, f17271(b_102565, get(c2_102551, NM(369), SITE(152373)), out10_102549, i_102548, off3_102555)); t241811->push(Value(ub_102569)); t241811->push(Value(0.0)); spread(t241811, f17271(a2_102564, get(c2_102551, NM(369), SITE(152374)), out10_102549, i_102548, off3_102555)); t241811->push(Value(ua_102568)); t241811->push(Value(0.0)); const Value t241811r = invoke(t241810, NM(2), SITE(152375), t241811->a, uint32_t(t241811->n)); keep(t241811); t241811r; }); });
double w_102571 = ({ Value t241816 = ({ const Value t241812 = self; ({ const Value t241813[] = {a2_102564, f17269(a2_102564, i_102548, off3_102555)}; invoke(t241812, NM(1934), SITE(152376), t241813, uint32_t(2)); }); }); Jmin(num(t241816), num(({ const Value t241814 = self; ({ const Value t241815[] = {b_102565, f17269(b_102565, i_102548, off3_102555)}; invoke(t241814, NM(1934), SITE(152377), t241815, uint32_t(2)); }); }))); });
if ((w_102571 < (-0.04))) {
{
Value A3_102575 = f17271(a2_102564, Value(0.0), out10_102549, i_102548, off3_102555); Value B14_102576 = f17271(b_102565, Value(0.0), out10_102549, i_102548, off3_102555);
(void)({ const Value t241817 = self; ({ const Value t241818[] = {V5_102552, element(A3_102575, 0.0), element(A3_102575, 2.0), Value(ua_102568), element(B14_102576, 0.0), element(B14_102576, 2.0), Value(ub_102569), element(A3_102575, 1.0), ({ Value t241819 = element(A3_102575, 1.0); add(t241819, get(c2_102551, NM(368), SITE(152378))); }), Value((w_102571 - 0.2)), c2_102551}; invoke(t241817, NM(258), SITE(152379), t241818, uint32_t(11)); }); });
}
}
}
} }
}
if (!truthy(bodies8_102557)) {
{
Value sg_102577 = get(i_102548, NM(271), SITE(152380)); Value q2_102578 = ({ const Value t241820 = self; ({ const Value t241821[] = {add(get(i_102548, NM(481), SITE(152381)), Value(25.0)), out10_102549}; invoke(t241820, NM(178), SITE(152382), t241821, uint32_t(2)); }); }); Value g_102579 = ({ const Value t241822[] = {Value((({ Value t241827 = ({ const Value t241823 = get(self, NM(4), SITE(152383)); ({ const Value t241824[] = {add(get(i_102548, NM(481), SITE(152384)), Value(31.0))}; invoke(t241823, NM(42), SITE(152385), t241824, uint32_t(1)); }); }); (num(t241827) - num(({ const Value t241825 = get(self, NM(4), SITE(152386)); ({ const Value t241826[] = {add(get(i_102548, NM(481), SITE(152387)), Value(19.0))}; invoke(t241825, NM(42), SITE(152388), t241826, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_264, undefined, t241822, uint32_t(3)); });
(void)({ const Value t241828 = self; ({ const Value t241829[] = {i_102548, Value(function(w17272, "", 2, {i_102548, sg_102577, out10_102549, off3_102555, self}, 2)), Value(25.0), listed({Value((num(get(q2_102578, NM(126), SITE(152389))) * num(g_102579))), Value(((-num(get(q2_102578, NM(186), SITE(152390)))) * num(g_102579)))}), Value(10.0), u_102559}; invoke(t241828, NM(3529), SITE(152391), t241829, uint32_t(6)); }); });
}
}
if (truthy(bodies8_102557)) {
return undefined;
}
if (truthy(lengthOf(V5_102552, SITE(152392)))) {
(void)({ const Value t241833 = ({ const Value t241830 = get(self, NM(537), SITE(152393)); ({ const Value t241831[] = {TX(2618), ({ const Value t241832[] = {V5_102552}; construct(global(NM(205), SITE(152394)), t241832, uint32_t(1)); })}; invoke(t241830, NM(1890), SITE(152395), t241831, uint32_t(2)); }); }); set(i_102548, NM(302), t241833, SITE(152396)); t241833; });
}
if (truthy(get(i_102548, NM(169), SITE(152397)))) {
return undefined;
}
for (Walk t241834(({ const Value t241836 = get(c2_102551, NM(568), SITE(152398)); truthy(t241836) ? t241836 : Value(array()); })); t241834.next();) { const Value t241835 = listOf(t241834.now()); Value m3_102584 = element(t241835, 0.0); Value h4_102585 = element(t241835, 1.0); Value q2_102586 = element(t241835, 2.0); Value s2_102587 = element(t241835, 3.0); Value q0_102588 = element(t241835, 4.0);
{
bool face7_102589 = (less(get(i_102548, NM(271), SITE(152399)), Value(0.0), 0) ? less(s2_102587, Value(0.0), 1) : less(s2_102587, Value(0.0), 0)); Value X_102590 = ({ Value t241837 = add(get(i_102548, NM(481), SITE(152400)), Value(25.0)); add(t241837, (less(get(i_102548, NM(271), SITE(152401)), Value(0.0), 0) ? m3_102584 : Value((-num(m3_102584))))); });
if (((!face7_102589 || less(X_102590, get(i_102548, NM(481), SITE(152402)), 0)) || less(X_102590, add(get(i_102548, NM(481), SITE(152403)), Value(50.0)), 1))) {
continue;
}
Value p_102591 = ({ const Value t241838 = self; ({ const Value t241839[] = {X_102590, out10_102549}; invoke(t241838, NM(178), SITE(152404), t241839, uint32_t(2)); }); }); Value o_102592 = f17269(p_102591, i_102548, off3_102555); Value o2_102593 = add(o_102592, Value((num(get(i_102548, NM(271), SITE(152405))) * 10.0))); Value eave_102597 = (less(h4_102585, Value(4.0), 1) ? Value((num(h4_102585) - 0.35)) : h4_102585);
if (less(h4_102585, Value(4.0), 1)) {
{
(void)f17275(Value((-0.5)), Value(2.9), f17274(({ const Value t241840 = q0_102588; truthy(t241840) ? t241840 : q2_102586; }), 0.82), i_102548, L5_102560, o2_102593, o_102592, kw_102556, p_102591, out10_102549);
(void)f17275(Value(2.9), eave_102597, f17274(q2_102586, 0.82), i_102548, L5_102560, o2_102593, o_102592, kw_102556, p_102591, out10_102549);
(void)f17275(eave_102597, h4_102585, f17274(q2_102586, 0.5), i_102548, L5_102560, o2_102593, o_102592, kw_102556, p_102591, out10_102549);
}
} else {
(void)f17275(Value((-0.5)), h4_102585, f17274(q2_102586, 0.82), i_102548, L5_102560, o2_102593, o_102592, kw_102556, p_102591, out10_102549);
}
if (less(h4_102585, Value(5.0), 1)) {
{
Value P15_102606 = ({ const Value t241841 = self; ({ const Value t241842[] = {Value((num(X_102590) - 0.05)), out10_102549}; invoke(t241841, NM(178), SITE(152406), t241842, uint32_t(2)); }); }); Value O2_102607 = f17269(P15_102606, i_102548, off3_102555); Value W22_102608 = listed({Value(58.0), Value(68.0), Value(76.0)});
{ double f3_102613 = 1.0;
for (; less(Value(((f3_102613 * 3.0) + 2.4)), h4_102585, 0); (f3_102613 = (f3_102613 + 1.0))) {
for (Walk t241844(listed({Value(2.2), Value(6.2)})); t241844.next();) { Value v_102614 = t241844.now();
if (less(({ const Value t241845[] = {Value(double(i32(num(X_102590)) | i32(0.0))), Value(f3_102613), v_102614}; call(G.hash_268, undefined, t241845, uint32_t(3)); }), Value(0.8), 0)) {
if (less(get(i_102548, NM(271), SITE(152407)), Value(0.0), 0)) { (void)({ const Value t241846 = L5_102560; ({ const Value t241847[] = {({ Value t241848 = add(v_102614, Value(1.3)); f17276(t241848, ((f3_102613 * 3.0) + 0.6), P15_102606, O2_102607, i_102548, out10_102549); }), f17276(v_102614, ((f3_102613 * 3.0) + 0.6), P15_102606, O2_102607, i_102548, out10_102549), f17276(v_102614, ((f3_102613 * 3.0) + 2.0), P15_102606, O2_102607, i_102548, out10_102549), ({ Value t241849 = add(v_102614, Value(1.3)); f17276(t241849, ((f3_102613 * 3.0) + 2.0), P15_102606, O2_102607, i_102548, out10_102549); }), W22_102608, kw_102556}; invoke(t241846, NM(767), SITE(152408), t241847, uint32_t(6)); }); });
 } else { (void)({ const Value t241850 = L5_102560; ({ const Value t241851[] = {f17276(v_102614, ((f3_102613 * 3.0) + 0.6), P15_102606, O2_102607, i_102548, out10_102549), ({ Value t241852 = add(v_102614, Value(1.3)); f17276(t241852, ((f3_102613 * 3.0) + 0.6), P15_102606, O2_102607, i_102548, out10_102549); }), ({ Value t241853 = add(v_102614, Value(1.3)); f17276(t241853, ((f3_102613 * 3.0) + 2.0), P15_102606, O2_102607, i_102548, out10_102549); }), f17276(v_102614, ((f3_102613 * 3.0) + 2.0), P15_102606, O2_102607, i_102548, out10_102549), W22_102608, kw_102556}; invoke(t241850, NM(767), SITE(152409), t241851, uint32_t(6)); }); });
 }
}
}
} }
}
}
}
}
if (truthy(get(L5_102560, NM(126), SITE(152410)))) {
(void)({ const Value t241857 = ({ const Value t241854 = get(self, NM(537), SITE(152411)); ({ const Value t241855[] = {TX(1971), ({ const Value t241856 = L5_102560; invoke(t241856, NM(235), SITE(152412), nullptr, uint32_t(0)); })}; invoke(t241854, NM(1890), SITE(152413), t241855, uint32_t(2)); }); }); set(i_102548, NM(494), t241857, SITE(152414)); t241857; });
}
return undefined;
}
// function 143725
Value w17307(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value F6_102753 = c.fn->held_()[0]; const Value q2_102751 = c.fn->held_()[1]; const bool first4_102752 = truthy(c.fn->held_()[2]); const double S44_102754 = num(c.fn->held_()[3]);  Value n3_102756 = c[0]; Value i_102757 = c[1]; 
Value t_102758 = ({ const Value t242369 = get(self, NM(1442), SITE(153001)); ({ const Value t242370[] = {get(n3_102756, NM(174), SITE(153002))}; invoke(t242369, NM(75), SITE(153003), t242370, uint32_t(1)); }); });
if (!truthy(t_102758)) {
return undefined;
}
Value e_102759 = ({ const Value t242371 = F6_102753; ({ const Value t242372[] = {get(n3_102756, NM(80), SITE(153004))}; invoke(t242371, NM(75), SITE(153005), t242372, uint32_t(1)); }); });
if (!truthy(e_102759)) {
(void)({ const Value t242373 = F6_102753; ({ const Value t242374[] = {get(n3_102756, NM(80), SITE(153006)), (e_102759 = made(SHAPE(2360), {({ Value t242375 = get(q2_102751, NM(60), SITE(153007)); add(t242375, get(n3_102756, NM(1323), SITE(153008))); }), get(n3_102756, NM(522), SITE(153009)), get(q2_102751, NM(103), SITE(153010)), t_102758, null, get(n3_102756, NM(174), SITE(153011)), Value(0.0), null, Value(0.0), Value(0.0), (first4_102752 ? get(n3_102756, NM(265), SITE(153012)) : Value(0.0)), get(n3_102756, NM(124), SITE(153013)), ({ const Value t242376[] = {get(n3_102756, NM(124), SITE(153014))}; call(G.lifeOf_4742, undefined, t242376, uint32_t(1)); }), get(n3_102756, NM(4), SITE(153015)), get(n3_102756, NM(140), SITE(153016)), get(n3_102756, NM(1305), SITE(153017)), Value(0.0), Value(0.0)}))}; invoke(t242373, NM(76), SITE(153018), t242374, uint32_t(2)); }); });
} else {
{
(void)({ const Value t242377 = self; ({ const Value t242378[] = {e_102759, Value(({ Value t242379 = get(self, NM(81), SITE(153019)); (num(t242379) - num(get(e_102759, NM(103), SITE(153020)))); })), Value(0.0), get(self, NM(762), SITE(153021))}; invoke(t242377, NM(2744), SITE(153022), t242378, uint32_t(4)); }); });
double Z7_102760 = Jmax(600.0, ({ Value t242381 = get(n3_102756, NM(522), SITE(153023)); (num(t242381) - ({ Value t242380 = get(e_102759, NM(103), SITE(153024)); (num(t242380) - num(get(q2_102751, NM(103), SITE(153025)))); })); })); Value A3_102761 = ({ Value t242386 = get(self, NM(762), SITE(153026)); add(t242386, Value((({ Value t242385 = ({ const Value t242382[] = {Value(({ Value t242384 = ({ Value t242383 = get(q2_102751, NM(60), SITE(153027)); add(t242383, get(n3_102756, NM(1323), SITE(153028))); }); (num(t242384) - num(get(self, NM(762), SITE(153029)))); }))}; call(G.wrap_4736, undefined, t242382, uint32_t(1)); }); (num(t242385) * num(get(n3_102756, NM(522), SITE(153030)))); }) / Z7_102760))); });
(void)({ Value t242389 = e_102759; ({ const Value t242388 = ({ const Value t242387[] = {Value((num(A3_102761) - num(get(e_102759, NM(1510), SITE(153031)))))}; call(G.wrap_4736, undefined, t242387, uint32_t(1)); }); set(t242389, NM(1143), t242388, SITE(153032)); t242388; }); });
(void)({ Value t242391 = e_102759; ({ const double t242390 = (Z7_102760 - num(get(e_102759, NM(522), SITE(153033)))); set(t242391, NM(158), Value(t242390), SITE(153034)); t242390; }); });
if (!equal(t_102758, ({ const Value t242393 = ({ const Value t242392 = get(e_102759, NM(3551), SITE(153035)); truthy(t242392) ? t242392 : get(e_102759, NM(2078), SITE(153036)); }); truthy(t242393) ? t242393 : get(e_102759, NM(174), SITE(153037)); }))) {
{
if (truthy(({ const Value t242395 = get(e_102759, NM(2078), SITE(153038)); !truthy(t242395) ? t242395 : ({ const Value t242394[] = {n3_102756}; call(G.great2_4741, undefined, t242394, uint32_t(1)); }); }))) {
{
(void)({ const Value t242396 = t_102758; set(e_102759, NM(3551), t242396, SITE(153039)); t242396; });
(void)({ Value t242398 = e_102759; ({ const Value t242397 = get(n3_102756, NM(174), SITE(153040)); set(t242398, NM(3552), t242397, SITE(153041)); t242397; }); });
}
} else {
{
if (truthy(get(e_102759, NM(2078), SITE(153042)))) {
{
(void)({ Value t242400 = e_102759; ({ const Value t242399 = get(e_102759, NM(2078), SITE(153043)); set(t242400, NM(174), t242399, SITE(153044)); t242399; }); });
(void)({ Value t242402 = e_102759; ({ const Value t242401 = get(e_102759, NM(2433), SITE(153045)); set(t242402, NM(532), t242401, SITE(153046)); t242401; }); });
}
}
(void)({ const Value t242403 = t_102758; set(e_102759, NM(2078), t242403, SITE(153047)); t242403; });
(void)({ Value t242405 = e_102759; ({ const Value t242404 = get(n3_102756, NM(174), SITE(153048)); set(t242405, NM(2433), t242404, SITE(153049)); t242404; }); });
(void)({ const double t242406 = 0.0; set(e_102759, NM(302), Value(t242406), SITE(153050)); t242406; });
}
}
}
}
}
}
(void)({ const Value t242407 = i_102757; set(e_102759, NM(126), t242407, SITE(153051)); t242407; });
(void)({ Value t242409 = e_102759; ({ const Value t242408 = get(n3_102756, NM(265), SITE(153052)); set(t242409, NM(220), t242408, SITE(153053)); t242408; }); });
(void)({ Value t242414 = e_102759; ({ const Value t242413 = ({ Value t242412 = get(n3_102756, NM(124), SITE(153054)); add(t242412, Value(({ double t242411 = ({ Value t242410 = get(e_102759, NM(103), SITE(153055)); (num(t242410) - num(get(q2_102751, NM(103), SITE(153056)))); }); (t242411 / num(get(n3_102756, NM(604), SITE(153057)))); }))); }); set(t242414, NM(124), t242413, SITE(153058)); t242413; }); });
(void)({ Value t242416 = e_102759; ({ const Value t242415 = get(n3_102756, NM(604), SITE(153059)); set(t242416, NM(604), t242415, SITE(153060)); t242415; }); });
(void)({ Value t242418 = e_102759; ({ const Value t242417 = get(n3_102756, NM(4), SITE(153061)); set(t242418, NM(3553), t242417, SITE(153062)); t242417; }); });
(void)({ Value t242420 = e_102759; ({ const Value t242419 = get(n3_102756, NM(140), SITE(153063)); set(t242420, NM(3230), t242419, SITE(153064)); t242419; }); });
(void)({ Value t242422 = e_102759; ({ const Value t242421 = get(n3_102756, NM(1305), SITE(153065)); set(t242422, NM(3554), t242421, SITE(153066)); t242421; }); });
(void)({ Value t242424 = e_102759; ({ const Value t242423 = get(n3_102756, NM(1280), SITE(153067)); set(t242424, NM(1280), t242423, SITE(153068)); t242423; }); });
(void)({ Value t242426 = e_102759; ({ const Value t242425 = get(n3_102756, NM(83), SITE(153069)); set(t242426, NM(83), t242425, SITE(153070)); t242425; }); });
if (truthy(({ const Value t242427[] = {n3_102756}; call(G.great2_4741, undefined, t242427, uint32_t(1)); }))) {
{
if (((!truthy(get(q2_102751, NM(460), SITE(153071))) && less(get(e_102759, NM(171), SITE(153072)), Value(0.01), 0)) && (less(get(e_102759, NM(1093), SITE(153073)), Value(0.02), 0) || ({ double t242434 = ({ double t242432 = std::fabs(num(({ const Value t242428[] = {Value(({ Value t242430 = get(e_102759, NM(1510), SITE(153074)); (num(t242430) - num(({ const Value t242429 = get(self, NM(256), SITE(153075)); !t242429.none() ? t242429 : get(q2_102751, NM(60), SITE(153076)); }))); }))}; call(G.wrap_4736, undefined, t242428, uint32_t(1)); }))); (t242432 - (({ Value t242431 = get(e_102759, NM(4), SITE(153077)); (num(t242431) / num(get(e_102759, NM(522), SITE(153078)))); }) / 2.0)); }); less(Value(t242434), add(({ const Value t242433 = get(self, NM(295), SITE(153079)); truthy(t242433) ? t242433 : Value(0.5); }), Value(0.04)), 1); })))) {
(void)({ Value t242436 = e_102759; ({ const Value t242435 = get(n3_102756, NM(265), SITE(153080)); set(t242436, NM(171), t242435, SITE(153081)); t242435; }); });
}
(void)({ Value t242439 = e_102759; ({ const double t242438 = Jmax(0.004, (std::fabs(({ Value t242437 = get(n3_102756, NM(265), SITE(153082)); (num(t242437) - num(get(e_102759, NM(171), SITE(153083)))); })) / S44_102754)); set(t242439, NM(655), Value(t242438), SITE(153084)); t242438; }); });
(void)({ Value t242441 = e_102759; ({ const double t242440 = (truthy(get(q2_102751, NM(460), SITE(153085))) ? 1.0 : 10.0); set(t242441, NM(1997), Value(t242440), SITE(153086)); t242440; }); });
}
}
return undefined;
}
// drive 143777
Value w17309(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_102769 = c[0]; Value a2_102770 = c[1]; Value dt_102771 = c[2]; 
(void)({ const Value t242460 = s2_102769; set(self, NM(81), t242460, SITE(153098)); t242460; });
(void)({ const Value t242461 = a2_102770; set(self, NM(762), t242461, SITE(153099)); t242461; });
Value F6_102772 = get(self, NM(3539), SITE(153100));
if (!truthy(F6_102772)) {
return undefined;
}
double k_102773 = Jmin(1.0, (num(dt_102771) / 25.0)); double k4_102774 = Jmin(1.0, (num(dt_102771) / 4.0)); double vz_102775 = (num(({ const Value t242465 = ({ Value t242463; t242463 = ({ const Value t242464 = get(self, NM(1377), SITE(153101)); if (t242464.none()) goto L242462; element(t242464, 1.0); }); L242462: t242463; }); truthy(t242465) ? t242465 : Value(0.0); })) * num(dt_102771));
for (Walk t242466(F6_102772); t242466.next();) { const Value t242467 = listOf(t242466.now()); Value id_102776 = element(t242467, 0.0); Value e_102777 = element(t242467, 1.0);
{
(void)({ const Value t242468 = e_102777; const Value t242470 = get(t242468, NM(124), SITE(153102)); const Value t242471 = add(t242470, Value(({ double t242472 = (num(s2_102769) - num(get(e_102777, NM(103), SITE(153103)))); (t242472 / num(get(e_102777, NM(604), SITE(153104)))); }))); set(t242468, NM(124), t242471, SITE(153105)); t242471; });
{
double v_102778 = (num(dt_102771) / (truthy(({ const Value t242473[] = {e_102777}; call(G.great2_4741, undefined, t242473, uint32_t(1)); })) ? 60.0 : 14.0));
(void)({ const Value t242474 = e_102777; const Value t242476 = get(t242474, NM(1093), SITE(153106)); const Value t242477 = add(t242476, Value(Jmax((-v_102778), Jmin(v_102778, ({ Value t242479 = ({ const Value t242478[] = {get(e_102777, NM(124), SITE(153107))}; call(G.lifeOf_4742, undefined, t242478, uint32_t(1)); }); (num(t242479) - num(get(e_102777, NM(1093), SITE(153108)))); }))))); set(t242474, NM(1093), t242477, SITE(153109)); t242477; });
}
(void)({ const Value t242480 = self; ({ const Value t242481[] = {e_102777, Value((num(s2_102769) - num(get(e_102777, NM(103), SITE(153110))))), dt_102771, a2_102770}; invoke(t242480, NM(2744), SITE(153111), t242481, uint32_t(4)); }); });
if (truthy(vz_102775)) {
{
(void)({ const Value t242482 = self; ({ const Value t242483[] = {e_102777, Value(vz_102775), Value(0.0), a2_102770}; invoke(t242482, NM(2744), SITE(153112), t242483, uint32_t(4)); }); });
(void)({ const Value t242484 = s2_102769; set(e_102777, NM(103), t242484, SITE(153113)); t242484; });
}
}
(void)({ const Value t242485 = e_102777; const Value t242487 = get(t242485, NM(1510), SITE(153114)); const Value t242488 = add(t242487, Value((num(get(e_102777, NM(1143), SITE(153115))) * k_102773))); set(t242485, NM(1510), t242488, SITE(153116)); t242488; });
(void)({ const Value t242489 = e_102777; const Value t242491 = get(t242489, NM(1143), SITE(153117)); const double t242492 = (num(t242491) - (num(get(e_102777, NM(1143), SITE(153118))) * k_102773)); set(t242489, NM(1143), Value(t242492), SITE(153119)); t242492; });
(void)({ const Value t242493 = e_102777; const Value t242495 = get(t242493, NM(522), SITE(153120)); const Value t242496 = add(t242495, Value((num(get(e_102777, NM(158), SITE(153121))) * k_102773))); set(t242493, NM(522), t242496, SITE(153122)); t242496; });
(void)({ const Value t242497 = e_102777; const Value t242499 = get(t242497, NM(158), SITE(153123)); const double t242500 = (num(t242499) - (num(get(e_102777, NM(158), SITE(153124))) * k_102773)); set(t242497, NM(158), Value(t242500), SITE(153125)); t242500; });
(void)({ const Value t242501 = e_102777; const Value t242503 = get(t242501, NM(4), SITE(153126)); const Value t242504 = add(t242503, Value((({ Value t242505 = get(e_102777, NM(3553), SITE(153127)); (num(t242505) - num(get(e_102777, NM(4), SITE(153128)))); }) * k4_102774))); set(t242501, NM(4), t242504, SITE(153129)); t242504; });
(void)({ const Value t242506 = e_102777; const Value t242508 = get(t242506, NM(140), SITE(153130)); const Value t242509 = add(t242508, Value((({ Value t242510 = get(e_102777, NM(3230), SITE(153131)); (num(t242510) - num(get(e_102777, NM(140), SITE(153132)))); }) * k4_102774))); set(t242506, NM(140), t242509, SITE(153133)); t242509; });
(void)({ const Value t242511 = e_102777; const Value t242513 = get(t242511, NM(1305), SITE(153134)); const Value t242514 = add(t242513, Value((({ Value t242515 = get(e_102777, NM(3554), SITE(153135)); (num(t242515) - num(get(e_102777, NM(1305), SITE(153136)))); }) * k4_102774))); set(t242511, NM(1305), t242514, SITE(153137)); t242514; });
{
double v_102779 = (num(dt_102771) * num((truthy(({ const Value t242516[] = {e_102777}; call(G.great2_4741, undefined, t242516, uint32_t(1)); })) ? get(e_102777, NM(655), SITE(153138)) : Value(0.1))));
(void)({ const Value t242517 = e_102777; const Value t242519 = get(t242517, NM(171), SITE(153139)); const Value t242520 = add(t242519, Value(Jmax((-v_102779), Jmin(v_102779, ({ Value t242521 = get(e_102777, NM(220), SITE(153140)); (num(t242521) - num(get(e_102777, NM(171), SITE(153141)))); }))))); set(t242517, NM(171), t242520, SITE(153142)); t242520; });
}
if (truthy(({ const Value t242527 = get(e_102777, NM(2078), SITE(153143)); !truthy(t242527) ? t242527 : Value(less(({ const Value t242522 = e_102777; const Value t242524 = get(t242522, NM(302), SITE(153144)); const Value t242525 = add(t242524, Value((num(dt_102771) / num((truthy(({ const Value t242526[] = {e_102777}; call(G.great2_4741, undefined, t242526, uint32_t(1)); })) ? get(e_102777, NM(1997), SITE(153145)) : Value(1.8)))))); set(t242522, NM(302), t242525, SITE(153146)); t242525; }), Value(1.0), 3)); }))) {
{
(void)({ const Value t242528 = get(e_102777, NM(2078), SITE(153147)); set(e_102777, NM(174), t242528, SITE(153148)); t242528; });
(void)({ const Value t242529 = get(e_102777, NM(2433), SITE(153149)); set(e_102777, NM(532), t242529, SITE(153150)); t242529; });
(void)({ const Value t242530 = get(e_102777, NM(3551), SITE(153151)); set(e_102777, NM(2078), t242530, SITE(153152)); t242530; });
(void)({ const Value t242531 = get(e_102777, NM(3552), SITE(153153)); set(e_102777, NM(2433), t242531, SITE(153154)); t242531; });
(void)({ const Value t242532 = null; set(e_102777, NM(3551), t242532, SITE(153155)); t242532; });
(void)({ const double t242533 = 0.0; set(e_102777, NM(3552), Value(t242533), SITE(153156)); t242533; });
(void)({ const double t242534 = 0.0; set(e_102777, NM(302), Value(t242534), SITE(153157)); t242534; });
}
}
if (((!truthy(get(e_102777, NM(220), SITE(153158))) && less(get(e_102777, NM(171), SITE(153159)), Value(0.004), 0)) || (less(get(e_102777, NM(124), SITE(153160)), Value(1.02), 1) && less(get(e_102777, NM(1093), SITE(153161)), Value(0.01), 0)))) {
(void)({ const Value t242535 = F6_102772; ({ const Value t242536[] = {id_102776}; invoke(t242535, NM(115), SITE(153162), t242536, uint32_t(1)); }); });
}
}
}
return undefined;
}
// sheet 146733
Value w17568(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1442), SITE(155146)))) {
return get(self, NM(1442), SITE(155147));
}
Value c2_103819 = ({ const Value t244814 = ({ const Value t244812 = ({ const Value t244810 = global(NM(5), SITE(155148)); ({ const Value t244811[] = {TX(19)}; invoke(t244810, NM(41), SITE(155149), t244811, uint32_t(1)); }); }); ({ const Value t244813[] = {TX(20)}; invoke(t244812, NM(43), SITE(155150), t244813, uint32_t(1)); }); }); set(self, NM(186), t244814, SITE(155151)); t244814; });
(void)({ const Value t244817 = ({ const Value t244815 = get(self, NM(537), SITE(155152)); ({ const Value t244816[] = {Value(1024.0), Value(1024.0)}; invoke(t244815, NM(1442), SITE(155153), t244816, uint32_t(2)); }); }); set(self, NM(1442), t244817, SITE(155154)); t244817; });
for (Walk t244818(listed({Value(0.0), Value(1.0)})); t244818.next();) { Value inner_103820 = t244818.now();
{
(void)({ const double t244819 = 512.0; set(get(c2_103819, NM(1626), SITE(155155)), NM(29), Value(t244819), SITE(155156)); t244819; });
(void)({ const double t244820 = 280.0; set(get(c2_103819, NM(1626), SITE(155157)), NM(42), Value(t244820), SITE(155158)); t244820; });
(void)({ const Value t244821 = c2_103819; ({ const Value t244822[] = {Value((512.0 / 10.3)), Value(0.0), Value(0.0), Value((-50.0)), Value(256.0), Value(280.0)}; invoke(t244821, NM(118), SITE(155159), t244822, uint32_t(6)); }); });
(void)f3695(({ const Value t244823[] = {c2_103819, Value(0.0), Value((1.0 / 50.0))}; construct(G.Brush_3658, t244823, uint32_t(3)); }), 10.3, 5.6, inner_103820);
(void)({ const Value t244824 = get(self, NM(537), SITE(155160)); ({ const Value t244825[] = {get(self, NM(1442), SITE(155161)), get(c2_103819, NM(1626), SITE(155162)), Value((num(inner_103820) * 512.0)), Value(744.0), Value(false)}; invoke(t244824, NM(204), SITE(155163), t244825, uint32_t(5)); }); });
}
}
(void)({ const Value t244826 = get(self, NM(537), SITE(155164)); ({ const Value t244827[] = {get(self, NM(1442), SITE(155165))}; invoke(t244826, NM(3401), SITE(155166), t244827, uint32_t(1)); }); });
return get(self, NM(1442), SITE(155167));
}
// moves 146827
Value w17577(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_103898 = c[0]; Value s2_103899 = c[1]; Value time_103900 = c[2]; 
Value w_103901 = get(self, NM(4), SITE(155287)); Value t_103902 = get(self, NM(174), SITE(155288)); Value halls_103903 = (truthy(t_103902) ? get(t_103902, NM(102), SITE(155289)) : Value(array())); Value M7_103904 = ({ const Value t245004 = self; Value t245003 = get(t245004, NM(3597), SITE(155290)); if (!truthy(t245003)) { t245003 = construct(G.Movers_4833, nullptr, uint32_t(0)); set(t245004, NM(3597), t245003, SITE(155291)); } t245003; }); Value n3_103905 = ({ const Value t245005 = M7_103904; ({ const Value t245006[] = {get(self, NM(1510), SITE(155292)), w_103901, halls_103903, ({ const Value t245007[] = {w_103901, Value((num(s2_103899) - 100.0)), add(s2_103899, Value(2400.0))}; call(G.domesNear_3641, undefined, t245007, uint32_t(3)); }), s2_103899, time_103900, (truthy(({ const Value t245016 = t_103902; !truthy(t245016) ? t245016 : ({ const Value t245015[] = {w_103901, s2_103899}; call(G.underAt_3630, undefined, t245015, uint32_t(2)); }); })) ? ({ const Value t245008[] = {Value(Jmod((Jmod(num(get(st6_103898, NM(174), SITE(155293))), 24.0) + 24.0), 24.0))}; call(G.lampDay_3706, undefined, t245008, uint32_t(1)); }) : ({ const Value t245009[] = {Value(((num(({ const Value t245014 = ({ Value t245011; t245011 = ({ const Value t245013 = ({ const Value t245012 = get(get(self, NM(537), SITE(155294)), NM(3595), SITE(155295)); if (t245012.none()) goto L245010; get(t245012, NM(3596), SITE(155296)); }); if (t245013.none()) goto L245010; element(t245013, 1.0); }); L245010: t245011; }); !t245014.none() ? t245014 : Value(1.0); })) * 1.2) - 0.1))}; call(G.clamp4_264, undefined, t245009, uint32_t(1)); }))}; invoke(t245005, NM(451), SITE(155297), t245006, uint32_t(7)); }); }); Value gl_103906 = get(self, NM(537), SITE(155298));
if (truthy(n3_103905)) {
{
(void)({ const Value t245017 = gl_103906; ({ const Value t245018[] = {TX(624), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t245017, NM(76), SITE(155299), t245018, uint32_t(2)); }); });
(void)({ const Value t245019 = gl_103906; ({ const Value t245020[] = {TX(2688), Value(1.0)}; invoke(t245019, NM(76), SITE(155300), t245020, uint32_t(2)); }); });
(void)({ const Value t245021 = gl_103906; ({ const Value t245022[] = {TX(1971), get(get(M7_103904, NM(207), SITE(155301)), NM(116), SITE(155302)), Value((num(n3_103905) * 7.0))}; invoke(t245021, NM(780), SITE(155303), t245022, uint32_t(3)); }); });
}
}
return undefined;
}
// stamp 149079
Value w17716(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value K2_104796 = c[0]; 
(void)({ const Value t247404 = ({ const Value t247403[] = {get(self, NM(4), SITE(157360))}; call(G.heavenOf_2359, undefined, t247403, uint32_t(1)); }); ({ const Value t247405[] = {K2_104796}; invoke(t247404, NM(1293), SITE(157361), t247405, uint32_t(1)); }); });
return K2_104796;
}
// far8 149097
Value f17720(Value c2_104817, double k_104818, Value K2_104806, Value L5_104807) { 
return ({ const Value t247434 = K2_104806; ({ const Value t247435[] = {c2_104817, get(L5_104807, NM(506), SITE(157386)), Value(k_104818)}; invoke(t247434, NM(480), SITE(157387), t247435, uint32_t(3)); }); });
}
// far_ 149996
Value w17809(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_105392 = c[0]; Value st6_105393 = c[1]; Value dt_105394 = c[2]; Value all6_105395 = c[3]; 
double v_105396 = std::fabs(num(({ const Value t249266 = get(st6_105393, NM(296), SITE(159026)); truthy(t249266) ? t249266 : Value(0.0); }))); Value met_105397 = ({ const Value t249267 = all6_105395; ({ const Value t249268[] = {Value(function(w17810, "", 1, {}, 2))}; invoke(t249267, NM(73), SITE(159027), t249268, uint32_t(1)); }); }); double to2_105398 = ({ double t249271 = ({ Value t249270 = get(K2_105392, NM(1436), SITE(159028)); (num(t249270) * num(({ const Value t249269[] = {Value(v_105396), Value(12.0), Value(34.0)}; call(G.ease_267, undefined, t249269, uint32_t(3)); }))); }); (t249271 * (truthy(met_105397) ? 0.5 : 1.0)); }); Value wide4_105399 = add(Value(1.0), ({ const Value t249272[] = {Value(v_105396), Value(30.0), Value(90.0)}; call(G.ease_267, undefined, t249272, uint32_t(3)); }));
(void)({ const Value t249277 = (truthy(({ const Value t249276 = get(st6_105393, NM(757), SITE(159031)); truthy(t249276) ? t249276 : Value(({ Value t249275 = get(self, NM(3702), SITE(159032)); equal(t249275, ({ 0.0; undefined; })); })); })) ? Value(to2_105398) : ({ Value t249274 = get(self, NM(3702), SITE(159029)); add(t249274, Value(({ double t249273 = (to2_105398 - num(get(self, NM(3702), SITE(159030)))); (t249273 * Jmin(1.0, (num(dt_105394) * 2.5))); }))); })); set(self, NM(3702), t249277, SITE(159033)); t249277; });
return (less(get(self, NM(3702), SITE(159036)), Value(0.98), 1) ? wide4_105399 : Value(({ Value t249279 = get(self, NM(3702), SITE(159034)); (num(t249279) * (1.0 + ({ double t249278 = (num(wide4_105399) - 1.0); (t249278 * num(get(self, NM(3702), SITE(159035)))); }))); })));
}
// lamps_ 150001
Value w17811(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_105401 = c[0]; Value s2_105402 = c[1]; Value st6_105403 = c[2]; Value dt_105404 = c[3]; const Value t249285 = c[4]; needObject(t249285); Value me_105405 = get(t249285, NM(1077), SITE(159045)); Value side8_105406 = get(t249285, NM(271), SITE(159046)); Value gr_105407 = get(t249285, NM(1795), SITE(159047)); 
Value e_105408 = get(self, NM(287), SITE(159048)); Value own9_105409 = get(get(self, NM(1195), SITE(159049)), NM(1077), SITE(159050)); Value all6_105410 = get(get(self, NM(1195), SITE(159051)), NM(117), SITE(159052));
const Value t249293 = listOf((truthy(own9_105409) ? f17815(own9_105409, e_105408) : listed({listed({Value(({ Value t249288 = ({ Value t249287 = ({ Value t249286 = get(me_105405, NM(7), SITE(159053)); add(t249286, Value((std::sin(num(get(me_105405, NM(60), SITE(159054)))) * 2.1))); }); add(t249287, Value((std::cos(num(get(me_105405, NM(60), SITE(159055)))) * num(side8_105406)))); }); (num(t249288) - num(element(e_105408, 0.0))); })), Value(({ Value t249289 = add(get(me_105405, NM(8), SITE(159056)), Value(0.66)); (num(t249289) - num(element(e_105408, 1.0))); })), Value(({ double t249292 = ({ double t249291 = ({ Value t249290 = get(me_105405, NM(522), SITE(159057)); (num(t249290) - (std::cos(num(get(me_105405, NM(60), SITE(159058)))) * 2.1)); }); (t249291 + (std::sin(num(get(me_105405, NM(60), SITE(159059)))) * num(side8_105406))); }); (t249292 - num(element(e_105408, 2.0))); })), Value(0.55)}), listed({Value(std::sin(num(get(me_105405, NM(60), SITE(159060))))), gr_105407, Value((-std::cos(num(get(me_105405, NM(60), SITE(159061))))))})}))); Value at19_105413 = element(t249293, 0.0); Value to2_105414 = element(t249293, 1.0); Value out10_105415 = made(SHAPE(2438), {({ const Value t249294 = at19_105413; ({ const Value t249295[] = {Value(0.0), Value(3.0)}; invoke(t249294, NM(74), SITE(159062), t249295, uint32_t(2)); }); }), to2_105414, listed({get(K2_105401, NM(1436), SITE(159063)), Value(({ Value t249298 = get(K2_105401, NM(1496), SITE(159064)); Jmax(num(t249298), num(({ const Value t249296 = self; ({ const Value t249297[] = {K2_105401, st6_105403, dt_105404, all6_105410}; invoke(t249296, NM(1941), SITE(159065), t249297, uint32_t(4)); }); }))); })), Value(({ double t249305 = (0.9 * num(get(K2_105401, NM(1452), SITE(159066)))); (t249305 * ({ double t249304 = (truthy(({ Value t249300; t249300 = ({ const Value t249301 = get(get(self, NM(4), SITE(159067)), NM(1903), SITE(159068)); if (t249301.none()) goto L249299; get(t249301, NM(93), SITE(159069)); }); L249299: t249300; })) ? 0.5 : 1.0); Jmin(t249304, (1.0 - (0.5 * num(({ const Value t249302[] = {({ const Value t249303 = get(get(K2_105401, NM(504), SITE(159070)), NM(1078), SITE(159071)); truthy(t249303) ? t249303 : Value(0.0); }), Value(0.1), Value(0.7)}; call(G.ease_267, undefined, t249302, uint32_t(3)); }))))); })); })), element(at19_105413, 3.0)}), Value(0.0), ({ const Value t249307 = self; Value t249306 = get(t249307, NM(3708), SITE(159072)); if (!truthy(t249306)) { t249306 = ({ const Value t249308[] = {Value(16.0)}; construct(global(NM(205), SITE(159074)), t249308, uint32_t(1)); }); set(t249307, NM(3708), t249306, SITE(159073)); } t249306; }), ({ const Value t249310 = self; Value t249309 = get(t249310, NM(2594), SITE(159075)); if (!truthy(t249309)) { t249309 = ({ const Value t249311[] = {Value(16.0)}; construct(global(NM(205), SITE(159077)), t249311, uint32_t(1)); }); set(t249310, NM(2594), t249309, SITE(159076)); } t249309; })});
(void)({ const Value t249313 = listed({get(out10_105415, NM(3703), SITE(159078)), to2_105414, ({ const Value t249312[] = {get(K2_105401, NM(1436), SITE(159079))}; call(G.clamp4_264, undefined, t249312, uint32_t(1)); })}); set(self, NM(3709), t249313, SITE(159080)); t249313; });
Value near14_105416 = Value(array());
for (Walk t249314((truthy(({ Value t249317; t249317 = ({ const Value t249318 = get(get(self, NM(1195), SITE(159083)), NM(394), SITE(159084)); if (t249318.none()) goto L249316; lengthOf(t249318, SITE(159085)); }); L249316: t249317; })) ? ({ Arr* t249315 = array(2); spread(t249315, all6_105410); spread(t249315, get(get(self, NM(1195), SITE(159081)), NM(394), SITE(159082))); Value{t249315}; }) : all6_105410)); t249314.next();) { Value q2_105427 = t249314.now();
if (truthy(({ const Value t249321 = ({ const Value t249320 = ({ const bool t249319 = equal(get(q2_105427, NM(126), SITE(159086)), Value(0.0)); !t249319 ? Value(t249319) : get(q2_105427, NM(171), SITE(159087)); }); !truthy(t249320) ? t249320 : Value(less(get(q2_105427, NM(473), SITE(159088)), Value(260.0), 0)); }); !truthy(t249321) ? t249321 : get(get(self, NM(1195), SITE(159089)), NM(489), SITE(159090)); }))) {
{
Value lit8_105428 = ({ const Value t249322 = get(self, NM(1195), SITE(159091)); ({ const Value t249323[] = {get(q2_105427, NM(171), SITE(159092)), self, K2_105401, get(K2_105401, NM(207), SITE(159093))}; invoke(t249322, NM(489), SITE(159094), t249323, uint32_t(4)); }); });
if ((less(lit8_105428, Value(0.05), 1) || less(get(get(q2_105427, NM(171), SITE(159095)), NM(3629), SITE(159096)), Value(0.02), 1))) {
(void)({ const Value t249324 = near14_105416; ({ const Value t249325[] = {listed({Value(({ double t249326 = std::fabs((num(get(q2_105427, NM(473), SITE(159097))) - 12.0)); (t249326 + (less(get(get(q2_105427, NM(171), SITE(159098)), NM(370), SITE(159099)), Value(0.0), 0) ? 0.0 : 12.0)); })), q2_105427, lit8_105428})}; invoke(t249324, NM(2), SITE(159100), t249325, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t249327 = near14_105416; ({ const Value t249328[] = {Value(function(w17816, "", 2, {}, 2))}; invoke(t249327, NM(78), SITE(159101), t249328, uint32_t(1)); }); });
double n3_105417 = 0.0;
double go4_105418 = Jmin(1.0, (num(dt_105404) * 4.0));
(void)({ const Value t249329 = near14_105416; ({ const Value t249330[] = {Value(function(w17817, "", 2, {st6_105403, Value(go4_105418)}, 2))}; invoke(t249329, NM(21), SITE(159102), t249330, uint32_t(1)); }); });
(void)({ const Value t249331 = near14_105416; ({ const Value t249332[] = {Value(function(w17818, "", 2, {}, 2))}; invoke(t249331, NM(78), SITE(159103), t249332, uint32_t(1)); }); });
for (Walk t249333(({ const Value t249335 = near14_105416; ({ const Value t249336[] = {Value(0.0), Value(4.0)}; invoke(t249335, NM(74), SITE(159104), t249336, uint32_t(2)); }); })); t249333.next();) { const Value t249334 = listOf(t249333.now()); Value q2_105436 = element(t249334, 1.0);
{
if (less(get(get(q2_105436, NM(171), SITE(159105)), NM(3629), SITE(159106)), Value(0.02), 0)) {
continue;
}
const Value t249337 = listOf(f17815(q2_105436, e_105408)); Value a2_105437 = element(t249337, 0.0); Value t_105438 = element(t249337, 1.0);
(void)({ const Value t249338 = element(out10_105415, TX(14019)); ({ const Value t249339[] = {a2_105437, Value((n3_105417 * 4.0))}; invoke(t249338, NM(76), SITE(159107), t249339, uint32_t(2)); }); });
(void)({ const Value t249340 = element(out10_105415, TX(14020)); ({ const Value t249341[] = {({ Arr* t249342 = array(2); spread(t249342, t_105438); t249342->push(get(get(q2_105436, NM(171), SITE(159108)), NM(3629), SITE(159109))); Value{t249342}; }), Value((n3_105417 * 4.0))}; invoke(t249340, NM(76), SITE(159110), t249341, uint32_t(2)); }); });
(n3_105417 = (n3_105417 + 1.0));
}
}
(void)({ const double t249343 = n3_105417; set(out10_105415, NM(3705), Value(t249343), SITE(159111)); t249343; });
return out10_105415;
}
// drop 150704
Value w17891(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_105835 = c[0]; 
Value D11_105836 = get(self, NM(1084), SITE(160092)); double a2_105837 = (num(i_105835) * G.S21_5010); double b_105838 = ({ double t250379 = ({ const Value t250375 = self; const Value t250377 = get(t250375, NM(126), SITE(160093)); const double t250378 = (num(t250377) - 1.0); set(t250375, NM(126), Value(t250378), SITE(160094)); t250378; }); (t250379 * G.S21_5010); });
if (!(a2_105837 == b_105838)) {
{
(void)({ const Value t250380 = D11_105836; ({ const Value t250381[] = {Value(a2_105837), Value(b_105838), Value((b_105838 + G.S21_5010))}; invoke(t250380, NM(3742), SITE(160095), t250381, uint32_t(3)); }); });
(void)({ const Value t250382 = get(self, NM(143), SITE(160096)); ({ const Value t250383[] = {Value((num(i_105835) * 48.0)), Value((num(get(self, NM(126), SITE(160097))) * 48.0)), Value(((num(get(self, NM(126), SITE(160098))) * 48.0) + 48.0))}; invoke(t250382, NM(3742), SITE(160099), t250383, uint32_t(3)); }); });
(void)({ const Value t250384 = get(self, NM(584), SITE(160100)); ({ const Value t250385[] = {Value((num(i_105835) * 4.0)), Value((num(get(self, NM(126), SITE(160101))) * 4.0)), Value(((num(get(self, NM(126), SITE(160102))) * 4.0) + 4.0))}; invoke(t250384, NM(3742), SITE(160103), t250385, uint32_t(3)); }); });
(void)({ Value t250388 = get(self, NM(169), SITE(160106)); ({ const Value t250387 = ({ Value t250386 = get(self, NM(169), SITE(160104)); element(t250386, get(self, NM(126), SITE(160105))); }); put(t250388, i_105835, t250387); t250387; }); });
}
}
return undefined;
}
// hand 151752
Value w17955(const Call& c) { Globals& G = *now_; (void)c;     Value o_106360 = c[0]; Value s2_106361 = c[1]; Value n3_106362 = c[2]; 
Value q2_106363 = element(G.SPOTS_5070, n3_106362);
(void)({ double t251306 = (9.0 + (num(s2_106361) * 2.0)); ({ const Value t251305 = element(q2_106363, 0.0); put(o_106360, Value(t251306), t251305); t251305; }); });
(void)({ double t251308 = (10.0 + (num(s2_106361) * 2.0)); ({ const Value t251307 = element(q2_106363, 1.0); put(o_106360, Value(t251308), t251307); t251307; }); });
return undefined;
}
// fy 152137
Value w17995(const Call& c) { Globals& G = *now_; (void)c;     Value y_106510 = c[0]; 
return Value(({ double t251743 = G.Fy_5081; (t251743 - (num(y_106510) * num(G.Fk_5082))); }));
}
// call2 152407
Value w18001(const Call& c) { (void)c;     Value f3_106520 = c[0]; 
return made(SHAPE(2458), {TX(1187), f3_106520});
}
// x0 152549
Value w18017(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t251922 = ({ Value t251920 = ({ Value t251919 = get(self, NM(166), SITE(161213)); add(t251919, get(self, NM(482), SITE(161214))); }); add(t251920, (truthy(get(self, NM(2270), SITE(161217))) ? get(get(self, NM(2270), SITE(161215)), NM(1580), SITE(161216)) : Value(0.0))); }); (num(t251922) - num((truthy(get(get(self, NM(3464), SITE(161225)), NM(244), SITE(161226))) ? ({ const Value t251921[] = {get(get(self, NM(3464), SITE(161218)), NM(698), SITE(161219)), get(get(self, NM(3464), SITE(161220)), NM(166), SITE(161221)), get(self, NM(381), SITE(161222))}; call(G.mix12_5038, undefined, t251921, uint32_t(3)); }) : get(get(self, NM(3464), SITE(161223)), NM(166), SITE(161224))))); }));
}
// function 152804
Value w18036(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106708 = c[0]; 
(void)({ const double t252397 = (270.0 * G.D6_5033); set(s2_106708, NM(169), Value(t252397), SITE(161592)); t252397; });
return undefined;
}
// function 153890
Value w18096(const Call& c) { (void)c;   const Value x_107244 = c.fn->held_()[0]; const Value P15_107252 = c.fn->held_()[1]; const Value k_107247 = c.fn->held_()[2]; const Value hx7_107257 = c.fn->held_()[3]; const double C1_107255 = num(c.fn->held_()[4]); const double S110_107256 = num(c.fn->held_()[5]); const double hy2_107258 = num(c.fn->held_()[6]);  Value p_107270 = c[0]; Value i_107271 = c[1]; 
return ({ const Value t254255 = x_107244; ({ Arr* t254256 = array(1); spread(t254256, f18094(p_107270, 0.0, P15_107252, k_107247, hx7_107257, C1_107255, S110_107256, hy2_107258)); const Value t254256r = invoke(t254255, NM(276), SITE(163215), t254256->a, uint32_t(t254256->n)); keep(t254256); t254256r; }); });
}
// climbs 153929
Value w18103(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_107287 = c[0]; 
return Value((!!truthy(get(a2_107287, NM(124), SITE(163243))) && equal(get(get(a2_107287, NM(124), SITE(163244)), NM(1136), SITE(163245)), TX(14035))));
}
// rename 156180
Value w18298(const Call& c) { (void)c; Value self = c.self;    Value name_108433 = c[0]; 
Value n3_108434 = ({ const Value t257716 = ({ const Value t257715 = ({ const Value t257714 = name_108433; truthy(t257714) ? t257714 : TX(2); }); invoke(t257715, NM(328), SITE(166517), nullptr, uint32_t(0)); }); ({ const Value t257717[] = {Value(0.0), Value(18.0)}; invoke(t257716, NM(74), SITE(166518), t257717, uint32_t(2)); }); });
if (truthy(n3_108434)) {
{
(void)({ const Value t257718 = n3_108434; set(get(self, NM(219), SITE(166519)), NM(91), t257718, SITE(166520)); t257718; });
(void)({ const Value t257719 = self; invoke(t257719, NM(35), SITE(166521), nullptr, uint32_t(0)); });
}
}
return get(get(self, NM(219), SITE(166522)), NM(91), SITE(166523));
}
// naming 156549
Value w18348(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_108554 = ({ Value t258187 = get(get(self, NM(3876), SITE(167005)), NM(1516), SITE(167006)); element(t258187, get(self, NM(532), SITE(167007))); }); Value s2_108555 = get(c2_108554, NM(1274), SITE(167008)); Value el2_108556 = ({ const Value t258188 = get(self, NM(488), SITE(167009)); ({ const Value t258189[] = {TX(14258)}; invoke(t258188, NM(2586), SITE(167010), t258189, uint32_t(1)); }); });
(void)({ const Value t258193 = glue({TX(14259), Value(G.LONG9_5174), TX(14260), ({ const Value t258190[] = {get(s2_108555, NM(91), SITE(167011))}; call(G.h_5179, undefined, t258190, uint32_t(1)); }), TX(14261), ({ const Value t258191[] = {({ const Value t258192[] = {get(c2_108554, NM(532), SITE(167012))}; call(G.own7_5177, undefined, t258192, uint32_t(1)); })}; call(G.h_5179, undefined, t258191, uint32_t(1)); }), TX(5098)}); set(el2_108556, NM(108), t258193, SITE(167013)); t258193; });
Value f3_108557 = get(el2_108556, NM(2618), SITE(167014));
Box* over25_108558 = box(Value(false));
(void)({ const Value t258194 = f3_108557; invoke(t258194, NM(3758), SITE(167015), nullptr, uint32_t(0)); });
(void)({ const Value t258195 = f3_108557; invoke(t258195, NM(3914), SITE(167016), nullptr, uint32_t(0)); });
Value done2_108559 = Value(function(w18349, "done2", 1, {Value(reinterpret_cast<uint64_t>(over25_108558), 0), c2_108554, f3_108557, self}, 2));
(void)({ const Value t258196 = Value(function(w18350, "", 1, {done2_108559}, 2)); set(f3_108557, NM(3915), t258196, SITE(167017)); t258196; });
(void)({ const Value t258197 = Value(function(w18351, "", 0, {done2_108559}, 2)); set(f3_108557, NM(2621), t258197, SITE(167018)); t258197; });
return undefined;
}
// along2 156748
Value w18372(const Call& c) { (void)c;     Value a2_108625 = c[0]; Value k_108626 = c[1]; 
double n3_108627 = (num(lengthOf(a2_108625, SITE(167212))) - 1.0);
if (less(k_108626, Value(0.0), 2)) {
return element(a2_108625, 0.0);
}
if (less(k_108626, Value(n3_108627), 3)) {
return element(a2_108625, n3_108627);
}
double i_108628 = double(i32(num(k_108626)) | i32(0.0)); double f3_108629 = (num(k_108626) - i_108628); double d_108630 = ({ Value t258377 = element(a2_108625, (i_108628 + 1.0)); (num(t258377) - num(element(a2_108625, i_108628))); });
if ((d_108630 <= 0.0)) {
return add(element(a2_108625, i_108628), Value((d_108630 * f3_108629)));
}
double u_108632 = f18373(((i_108628 > 0.0) ? ({ Value t258378 = element(a2_108625, i_108628); (num(t258378) - num(element(a2_108625, (i_108628 - 1.0)))); }) : 0.0), d_108630); double v_108633 = f18373(d_108630, (((i_108628 + 2.0) <= n3_108627) ? ({ Value t258379 = element(a2_108625, (i_108628 + 2.0)); (num(t258379) - num(element(a2_108625, (i_108628 + 1.0)))); }) : d_108630));
return add(element(a2_108625, i_108628), Value((f3_108629 * (u_108632 + (f3_108629 * ((((3.0 * d_108630) - (2.0 * u_108632)) - v_108633) + (f3_108629 * ((u_108632 + v_108633) - (2.0 * d_108630)))))))));
}
// states 157273
Value w18407(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108714 = c[0]; Value a2_108715 = c[1]; 
if (({ Value t258583 = element(a2_108715, 0.0); !equal(t258583, get(self, NM(80), SITE(167392))); })) {
return undefined;
}
Value age2_108716 = ({ const Value t258584 = self; ({ const Value t258585[] = {element(a2_108715, 1.0)}; invoke(t258584, NM(1245), SITE(167393), t258585, uint32_t(1)); }); }); Value go4_108717 = ({ const Value t258586 = self; invoke(t258586, NM(174), SITE(167394), nullptr, uint32_t(0)); });
if (((equal(go4_108717, null) || less(go4_108717, Value(1.5), 0)) || !equal(element(a2_108715, 2.0), Value(0.0)))) {
for (Walk t258587(get(H7_108714, NM(200), SITE(167395))); t258587.next();) { Value b_108718 = t258587.now();
(void)({ const Value t258588 = get(get(self, NM(153), SITE(167396)), NM(2227), SITE(167397)); set(b_108718, NM(3935), t258588, SITE(167398)); t258588; });
}
}
if ((!less(age2_108716, Value(5.0), 0) || less(age2_108716, Value((-0.5)), 0))) {
return undefined;
}
{ double i_108719 = 4.0; double n3_108720 = 0.0;
for (; ((({ double t258590 = n3_108720; less(Value(t258590), element(a2_108715, 3.0), 0); }) && (n3_108720 < 6.0)) && ({ double t258591 = (i_108719 + 13.0); less(Value(t258591), lengthOf(a2_108715, SITE(167399)), 2); })); (n3_108720 = (n3_108720 + 1.0)), (void)(i_108719 = (i_108719 + 13.0))) {
{
Value b_108721 = ({ const Value t258592 = self; ({ const Value t258593[] = {element(a2_108715, i_108719)}; invoke(t258592, NM(425), SITE(167400), t258593, uint32_t(1)); }); });
if (!truthy(({ Value t258595; t258595 = ({ const Value t258596 = b_108721; if (t258596.none()) goto L258594; get(t258596, NM(2039), SITE(167401)); }); L258594: t258595; }))) {
continue;
}
if (truthy(({ const Value t258598 = ({ const Value t258597 = get(b_108721, NM(1614), SITE(167402)); !truthy(t258597) ? t258597 : Value(equal(element(a2_108715, 2.0), Value(0.0))); }); !truthy(t258598) ? t258598 : Value(less(go4_108717, Value(1.5), 1)); }))) {
continue;
}
if (truthy(({ const Value t258599 = get(b_108721, NM(143), SITE(167403)); truthy(t258599) ? t258599 : Value(!equal(get(b_108721, NM(507), SITE(167404)), null)); }))) {
{
Value h4_108722 = get(b_108721, NM(2034), SITE(167405));
(void)({ const Value t258600 = b_108721; ({ const Value t258601[] = {age2_108716, ({ const Value t258602 = self; ({ const Value t258603[] = {a2_108715, Value(i_108719)}; invoke(t258602, NM(1146), SITE(167406), t258603, uint32_t(2)); }); })}; invoke(t258600, NM(304), SITE(167407), t258601, uint32_t(2)); }); });
(void)({ const Value t258604 = h4_108722; set(b_108721, NM(2034), t258604, SITE(167408)); t258604; });
}
} else {
(void)({ const Value t258605 = b_108721; ({ const Value t258606[] = {age2_108716, ({ const Value t258607 = self; ({ const Value t258608[] = {a2_108715, Value(i_108719)}; invoke(t258607, NM(1146), SITE(167409), t258608, uint32_t(2)); }); })}; invoke(t258605, NM(304), SITE(167410), t258606, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// revved 157941
Value w18457(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_108945 = c[0]; 
(void)({ const double t259357 = ({ Value t259356 = get(get(self, NM(779), SITE(168043)), NM(1771), SITE(168044)); (num(t259356) * (1.0 - num(k_108945))); }); set(self, NM(859), Value(t259357), SITE(168045)); t259357; });
return undefined;
}
// function 158654
Value w18512(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_109290 = c.fn->held_()[0]; const double id_109294 = num(c.fn->held_()[1]); const Value H7_109298 = c.fn->held_()[2];  Value p_109300 = c[0]; Value k_109301 = c[1]; 
return ({ const Value t260157 = n3_109290; ({ const Value t260158[] = {({ Arr* t260159 = array(8); t260159->push(get(G.SAY4_5229, NM(3964), SITE(168845))); t260159->push(Value(id_109294)); t260159->push(k_109301); t260159->push(get(p_109300, NM(532), SITE(168846))); t260159->push(Value(Jround(num(get(p_109300, NM(2011), SITE(168847)))))); t260159->push(Value(Jround((num(({ const Value t260160 = get(p_109300, NM(449), SITE(168848)); truthy(t260160) ? t260160 : Value(1.0); })) * 10000.0)))); t260159->push(({ const Value t260161 = G.DRIVERS_5299; ({ const Value t260162[] = {get(p_109300, NM(425), SITE(168849))}; invoke(t260161, NM(229), SITE(168850), t260162, uint32_t(1)); }); })); spread(t260159, ({ const Value t260163[] = {({ Value t260166 = add(({ const Value t260164[] = {(truthy(get(element(get(H7_109298, NM(1000), SITE(168855)), k_109301), NM(110), SITE(168856))) ? add(TX(4768), get(element(get(H7_109298, NM(1000), SITE(168851)), k_109301), NM(110), SITE(168852))) : get(element(get(H7_109298, NM(1000), SITE(168853)), k_109301), NM(186), SITE(168854)))}; call(G.coatText_5204, undefined, t260164, uint32_t(1)); }), TX(254)); add(t260166, ({ const Value t260165 = get(p_109300, NM(717), SITE(168857)); truthy(t260165) ? t260165 : TX(2); })); })}; call(G.spell2_5244, undefined, t260163, uint32_t(1)); })); Value{t260159}; })}; invoke(t260157, NM(2356), SITE(168858), t260158, uint32_t(1)); }); });
}
// two 158821
Value w18529(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_109341 = ({ const Value t260353 = get(self, NM(2537), SITE(169070)); !truthy(t260353) ? t260353 : get(self, NM(1400), SITE(169071)); });
return Value((!!truthy(n3_109341) && ({ Value t260354 = get(n3_109341, NM(1145), SITE(169072)); equal(t260354, Value(G.TOGETHER_5333)); })));
}
// seek 158963
Value w18545(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value most2_109375 = c[0]; 
const Value t260504 = get(self, NM(60), SITE(169258)); needObject(t260504); Value line10_109376 = get(t260504, NM(49), SITE(169259)); Value esc4_109377 = get(t260504, NM(3967), SITE(169260)); Value n3_109378 = get(self, NM(1400), SITE(169261)); Value place9_109381 = (truthy(n3_109378) ? get(n3_109378, NM(1145), SITE(169262)) : Value(G.FAILED_5334));
if (truthy(({ const Value t260505 = get(self, NM(2832), SITE(169263)); truthy(t260505) ? t260505 : Value(equal(place9_109381, Value(G.FAILED_5334))); }))) {
return ({ Value t260513 = f18547((truthy(({ Value t260510; t260510 = ({ const Value t260511 = n3_109378; if (t260511.none()) goto L260509; get(t260511, NM(3977), SITE(169266)); }); L260509: t260510; })) ? G.BARRED_5336 : ({ const Value t260508 = ({ const Value t260507 = get(self, NM(2832), SITE(169264)); truthy(t260507) ? t260507 : ({ Value t260506 = G.OVER5_5335; element(t260506, get(n3_109378, NM(3976), SITE(169265))); }); }); truthy(t260508) ? t260508 : TX(14322); }))); add(t260513, ({ const Value t260512[] = {TX(14323), TX(14324), f18546(TX(272), TX(14325), undefined)}; call(line10_109376, undefined, t260512, uint32_t(3)); })); });
}
if (equal(place9_109381, Value(G.VISITED_5331))) {
return ({ Value t260515 = f18547(glue({get(self, NM(425), SITE(169267)), TX(14326)})); add(t260515, ({ const Value t260514[] = {TX(14323), get(self, NM(425), SITE(169268)), glue({TX(14327), f18546(TX(3059), TX(14328), undefined), f18546(TX(14313), TX(5139), Value(1.0)), TX(2849)})}; call(line10_109376, undefined, t260514, uint32_t(3)); })); });
}
if (equal(place9_109381, Value(G.KNOCKING_5332))) {
return ({ Value t260517 = f18547((truthy(get(self, NM(3966), SITE(169270))) ? glue({TX(5144), get(self, NM(425), SITE(169269)), TX(14329)}) : TX(14330))); add(t260517, ({ const Value t260516[] = {TX(14323), get(self, NM(425), SITE(169271)), f18546(TX(272), TX(14331), undefined)}; call(line10_109376, undefined, t260516, uint32_t(3)); })); });
}
if (equal(get(self, NM(2537), SITE(169272)), TX(14310))) {
return ({ Value t260521 = (truthy(get(n3_109378, NM(1379), SITE(169274))) ? ({ Value t260519 = ({ const Value t260518[] = {TX(14323), TX(14332), glue({TX(14333), get(n3_109378, NM(1379), SITE(169273)), TX(6835)})}; call(line10_109376, undefined, t260518, uint32_t(3)); }); add(t260519, f18547(TX(14334))); }) : f18547(TX(14335))); add(t260521, ({ const Value t260520[] = {TX(14336), TX(14337), glue({TX(14338)})}; call(line10_109376, undefined, t260520, uint32_t(3)); })); });
}
if (truthy(get(n3_109378, NM(3977), SITE(169275)))) {
return f18547(G.BARRED_5336);
}
double more8_109382 = (num(lengthOf(get(self, NM(632), SITE(169276)), SITE(169277))) - num(most2_109375));
return (truthy(lengthOf(get(self, NM(632), SITE(169282)), SITE(169283))) ? ({ Value t260528 = ({ const Value t260526 = ({ const Value t260524 = ({ const Value t260522 = get(self, NM(632), SITE(169278)); ({ const Value t260523[] = {Value(0.0), most2_109375}; invoke(t260522, NM(74), SITE(169279), t260523, uint32_t(2)); }); }); ({ const Value t260525[] = {Value(function(w18548, "", 2, {line10_109376, esc4_109377}, 2))}; invoke(t260524, NM(16), SITE(169280), t260525, uint32_t(1)); }); }); ({ const Value t260527[] = {TX(2)}; invoke(t260526, NM(17), SITE(169281), t260527, uint32_t(1)); }); }); add(t260528, (((more8_109382 > 0.0) && less(most2_109375, Value(5.0), 0)) ? f18547(glue({TX(14339), Value(more8_109382), TX(14340)})) : TX(2))); }) : f18547(TX(14341)));
}
// function 160272
Value w18731(const Call& c) { Globals& G = *now_; (void)c;     Value e_109872 = c[0]; 
return Value(({ double t262749 = ({ double t262746 = ({ Value t262743 = ({ const Value t262741[] = {e_109872, TX(12805), TX(14458), TX(14456), TX(1951)}; call(G.at16_5367, undefined, t262741, uint32_t(5)); }); (num(t262743) * (truthy(({ const Value t262742 = get(e_109872, NM(1449), SITE(171343)); truthy(t262742) ? t262742 : Value(less(get(e_109872, NM(542), SITE(171344)), Value(0.1), 1)); })) ? 1.4 : 0.1)); }); (t262746 * num(({ Value t262745 = ({ Value t262744 = get(e_109872, NM(549), SITE(171345)); add(t262744, get(e_109872, NM(426), SITE(171346))); }); add(t262745, Value((0.5 * num(get(e_109872, NM(502), SITE(171347)))))); }))); }); (t262749 * num(({ const Value t262747 = e_109872; ({ const Value t262748[] = {Value(95.0), Value(255.0)}; invoke(t262747, NM(652), SITE(171348), t262748, uint32_t(2)); }); }))); }));
}
// function 160310
Value w18767(const Call& c) { Globals& G = *now_; (void)c;     Value e_109908 = c[0]; 
return Value((({ double t262973 = ({ Value t262970 = ({ const Value t262967[] = {e_109908, TX(14466), TX(14464), TX(594), TX(14467)}; call(G.at16_5367, undefined, t262967, uint32_t(5)); }); (num(t262970) * num(({ Value t262969 = ({ Value t262968 = get(e_109908, NM(549), SITE(171450)); add(t262968, Value((0.7 * num(get(e_109908, NM(426), SITE(171451)))))); }); add(t262969, Value((truthy(get(e_109908, NM(1449), SITE(171453))) ? (0.4 * num(get(e_109908, NM(502), SITE(171452)))) : 0.0))); }))); }); (t262973 * num(({ const Value t262971 = e_109908; ({ const Value t262972[] = {Value(95.0), Value(300.0)}; invoke(t262971, NM(652), SITE(171454), t262972, uint32_t(2)); }); }))); }) * 0.9));
}
// function 160379
Value w18831(const Call& c) { Globals& G = *now_; (void)c;     Value e_109972 = c[0]; 
return Value((({ double t263481 = ({ Value t263479 = ({ const Value t263477[] = {e_109972, TX(486), TX(2106), TX(488), TX(2217), TX(14461)}; call(G.at16_5367, undefined, t263477, uint32_t(6)); }); (num(t263479) * num(({ const Value t263478[] = {e_109972, Value(13.5), Value(19.0)}; call(G.hours_5368, undefined, t263478, uint32_t(3)); }))); }); (t263481 * num(({ const Value t263480[] = {get(e_109972, NM(608), SITE(171673)), Value(20.0), Value(26.0)}; call(G.up3_5365, undefined, t263480, uint32_t(3)); }))); }) * 0.4));
}
// function 160545
Value w18937(const Call& c) { (void)c;     Value e_110086 = c[0]; 
return Value(({ double t264056 = ({ double t264054 = (equal(get(e_110086, NM(104), SITE(171962)), TX(47)) ? (1.6 * double(equal(get(e_110086, NM(623), SITE(171961)), TX(486)))) : 1.0); (t264054 * num(({ const Value t264052 = e_110086; ({ const Value t264053[] = {Value(1800.0)}; invoke(t264052, NM(450), SITE(171963), t264053, uint32_t(1)); }); }))); }); (t264056 * ({ double t264055 = (num(get(e_110086, NM(4086), SITE(171964))) * 1.8); (t264055 + (0.22 * num(get(e_110086, NM(502), SITE(171965))))); })); }));
}
// function 160592
Value w18980(const Call& c) { (void)c;     Value e_110129 = c[0]; 
return Value(({ Value t264331 = ({ const Value t264327 = e_110129; ({ const Value t264328[] = {TX(600), TX(486), TX(34), TX(3654)}; invoke(t264327, NM(81), SITE(172115), t264328, uint32_t(4)); }); }); (num(t264331) * num(({ Value t264330 = ({ double t264329 = (num(get(e_110129, NM(4086), SITE(172116))) * 2.0); add(Value(t264329), get(e_110129, NM(426), SITE(172117))); }); add(t264330, Value((0.3 * num(get(e_110129, NM(502), SITE(172118)))))); }))); }));
}
// function 160608
Value w18994(const Call& c) { (void)c;     Value e_110143 = c[0]; 
return Value((({ Value t264416 = ({ Value t264413 = ({ const Value t264409 = e_110143; ({ const Value t264410[] = {TX(618), TX(634)}; invoke(t264409, NM(81), SITE(172165), t264410, uint32_t(2)); }); }); add(t264413, Value((0.45 * num(({ const Value t264411 = e_110143; ({ const Value t264412[] = {TX(1969), TX(3654)}; invoke(t264411, NM(81), SITE(172166), t264412, uint32_t(2)); }); }))))); }); (num(t264416) * num(({ const Value t264414 = e_110143; ({ const Value t264415[] = {Value(6.0), Value(14.0)}; invoke(t264414, NM(624), SITE(172167), t264415, uint32_t(2)); }); }))); }) * 1.1));
}
// function 160636
Value w19020(const Call& c) { Globals& G = *now_; (void)c;     Value e_110169 = c[0]; 
return Value(({ double t264615 = ({ double t264613 = ({ double t264610 = ({ Value t264605 = ({ const Value t264601 = e_110169; ({ const Value t264602[] = {Value(125.0), Value(200.0)}; invoke(t264601, NM(652), SITE(172270), t264602, uint32_t(2)); }); }); (num(t264605) * (0.4 + (0.6 * num(({ const Value t264603 = e_110169; ({ const Value t264604[] = {Value(43.0)}; invoke(t264603, NM(96), SITE(172271), t264604, uint32_t(1)); }); }))))); }); (t264610 * num(({ Value t264609 = ({ Value t264606 = get(e_110169, NM(426), SITE(172272)); add(t264606, get(e_110169, NM(549), SITE(172273))); }); add(t264609, Value((0.3 * num(({ const Value t264607 = e_110169; ({ const Value t264608[] = {Value(20.0), Value(40.0)}; invoke(t264607, NM(624), SITE(172274), t264608, uint32_t(2)); }); }))))); }))); }); (t264613 * num(({ const Value t264611 = e_110169; ({ const Value t264612[] = {TX(265), TX(14449), TX(14445)}; invoke(t264611, NM(81), SITE(172275), t264612, uint32_t(3)); }); }))); }); (t264615 * num(({ const Value t264614[] = {get(e_110169, NM(608), SITE(172276)), Value(10.0), Value(15.0)}; call(G.up4_5387, undefined, t264614, uint32_t(3)); }))); }));
}
// function 160636
Value w19022(const Call& c) { (void)c;     Value e_110171 = c[0]; 
return Value((truthy(({ const Value t264628 = e_110171; ({ const Value t264629[] = {TX(571)}; invoke(t264628, NM(81), SITE(172283), t264629, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 160948
Value w19085(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value old3_110321 = c.fn->held_()[0];  Value k2_110332 = c[0]; 
return listed({({ Value t265426 = ({ const Value t265424[] = {k2_110332}; call(old3_110321, undefined, t265424, uint32_t(1)); }); add(t265426, Value((20.0 * num(({ const Value t265425 = self; invoke(t265425, NM(1391), SITE(172967), nullptr, uint32_t(0)); }))))); }), k2_110332});
}
// spread 161178
Value w19114(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_110464 = get(self, NM(472), SITE(173289)); Value S44_110465 = ({ const Value t265790 = construct(global(NM(306), SITE(173290)), nullptr, uint32_t(0)); set(self, NM(446), t265790, SITE(173291)); t265790; }); Value wind_110466 = ({ const Value t265791[] = {get(e_110464, NM(505), SITE(173292)), Value(1.8), Value(5.0)}; call(G.up4_5387, undefined, t265791, uint32_t(3)); });
for (Walk t265792(get(self, NM(4089), SITE(173293))); t265792.next();) { const Value t265793 = listOf(t265792.now()); Value id_110469 = element(t265793, 0.0);
if (truthy(({ const Value t265794 = regex(TX(14511), ""); ({ const Value t265795[] = {id_110469}; invoke(t265794, NM(72), SITE(173294), t265795, uint32_t(1)); }); }))) {
(void)({ const Value t265796 = S44_110465; ({ const Value t265797[] = {id_110469}; invoke(t265796, NM(307), SITE(173295), t265797, uint32_t(1)); }); });
}
}
for (Walk t265798(get(self, NM(696), SITE(173296))); t265798.next();) { Value i_110470 = t265798.now();
{
double d_110471 = ({ double t265800 = ({ Value t265799 = get(i_110470, NM(103), SITE(173297)); (num(t265799) - num(get(self, NM(1912), SITE(173298)))); }); Jhypot(t265800, num(get(i_110470, NM(522), SITE(173299)))); }); Value id_110472 = ({ Value t265801 = get(i_110470, NM(603), SITE(173300)); add(t265801, Value(double(i32(num(get(i_110470, NM(103), SITE(173301)))) | i32(0.0)))); });
if ((d_110471 > 3200.0)) {
continue;
}
{ const Value t265802 = get(i_110470, NM(603), SITE(173302)); int t265803 = -1; if (t265803 < 0 && equal(t265802, TX(1989))) t265803 = 0; if (t265803 < 0 && equal(t265802, TX(12330))) t265803 = 1; if (t265803 < 0 && equal(t265802, TX(14512))) t265803 = 2; if (t265803 < 0 && equal(t265802, TX(14513))) t265803 = 3; if (t265803 < 0 && equal(t265802, TX(14514))) t265803 = 4; if (t265803 < 0 && equal(t265802, TX(13496))) t265803 = 5; if (t265803 < 0 && equal(t265802, TX(14515))) t265803 = 6; if (t265803 < 0 && equal(t265802, TX(14516))) t265803 = 7; if (t265803 < 0 && equal(t265802, TX(11662))) t265803 = 8; if (t265803 < 0 && equal(t265802, TX(14517))) t265803 = 9; if (t265803 < 0 && equal(t265802, TX(12762))) t265803 = 10; if (t265803 < 0 && equal(t265802, TX(14518))) t265803 = 11; if (t265803 < 0 && equal(t265802, TX(12640))) t265803 = 12; if (t265803 < 0 && equal(t265802, TX(14519))) t265803 = 13; if (t265803 < 0 && equal(t265802, TX(604))) t265803 = 14; if (t265803 < 0 && equal(t265802, TX(605))) t265803 = 15; if (t265803 < 0 && equal(t265802, TX(14520))) t265803 = 16; if (t265803 < 0 && equal(t265802, TX(12700))) t265803 = 17; if (t265803 < 0 && equal(t265802, TX(14521))) t265803 = 18; switch (t265803) {
case 0: {
(void)({ const Value t265804 = self; ({ const Value t265805[] = {id_110472, TX(2000), get(i_110470, NM(103), SITE(173303)), get(i_110470, NM(522), SITE(173304)), Value(97.0), Value((num(wind_110466) * double(less(get(e_110464, NM(608), SITE(173305)), Value((-20.0)), 1)))), made(SHAPE(2609), {Value(90.0), Value(600.0), Value((0.9 + (0.2 * num(({ const Value t265806[] = {get(i_110470, NM(516), SITE(173306)), Value(50.0)}; call(G.hash_268, undefined, t265806, uint32_t(2)); })))))})}; invoke(t265804, NM(4119), SITE(173307), t265805, uint32_t(7)); }); });
break;
}
case 1: {
(void)({ const Value t265807 = self; ({ const Value t265808[] = {id_110472, TX(12330), get(i_110470, NM(103), SITE(173308)), get(i_110470, NM(522), SITE(173309)), Value(101.0), Value((less(get(e_110464, NM(608), SITE(173310)), Value((-6.0)), 0) ? 0.2 : 1.0))}; invoke(t265807, NM(4119), SITE(173311), t265808, uint32_t(6)); }); });
break;
}
case 2: {
break;
}
case 3: {
(void)({ const Value t265809 = self; ({ const Value t265810[] = {id_110472, TX(4092), get(i_110470, NM(103), SITE(173312)), get(i_110470, NM(522), SITE(173313)), Value(82.0), Value(({ Value t265812 = ({ Value t265811 = get(e_110464, NM(426), SITE(173314)); add(t265811, get(e_110464, NM(549), SITE(173315))); }); (num(t265812) * double((less(get(e_110464, NM(633), SITE(173316)), Value(4.0), 1) || less(get(e_110464, NM(633), SITE(173317)), Value(1.0), 0)))); })), made(SHAPE(304), {Value(2.0)})}; invoke(t265809, NM(4119), SITE(173318), t265810, uint32_t(7)); }); });
break;
}
case 4: {
}
case 5: {
(void)({ const Value t265813 = self; ({ const Value t265814[] = {id_110472, TX(2111), get(i_110470, NM(103), SITE(173319)), get(i_110470, NM(522), SITE(173320)), Value(78.0), get(e_110464, NM(549), SITE(173321)), made(SHAPE(304), {Value(5.0)})}; invoke(t265813, NM(4119), SITE(173322), t265814, uint32_t(7)); }); });
break;
}
case 6: {
}
case 7: {
}
case 8: {
(void)({ const Value t265815 = self; ({ const Value t265816[] = {id_110472, TX(2111), get(i_110470, NM(103), SITE(173323)), get(i_110470, NM(522), SITE(173324)), Value(78.0), get(e_110464, NM(549), SITE(173325)), made(SHAPE(304), {Value(5.0)})}; invoke(t265815, NM(4119), SITE(173326), t265816, uint32_t(7)); }); });
if (!equal(get(i_110470, NM(603), SITE(173327)), TX(14515))) {
(void)({ const Value t265817 = self; ({ const Value t265818[] = {add(id_110472, TX(246)), TX(4092), add(get(i_110470, NM(103), SITE(173328)), Value(14.0)), get(i_110470, NM(522), SITE(173329)), Value(80.0), Value(({ Value t265820 = ({ Value t265819 = get(e_110464, NM(549), SITE(173330)); add(t265819, get(e_110464, NM(426), SITE(173331))); }); (num(t265820) * double((less(get(e_110464, NM(633), SITE(173332)), Value(4.0), 1) || less(get(e_110464, NM(633), SITE(173333)), Value(1.0), 0)))); })), made(SHAPE(304), {Value(2.0)})}; invoke(t265817, NM(4119), SITE(173334), t265818, uint32_t(7)); }); });
}
break;
}
case 9: {
(void)({ const Value t265821 = self; ({ const Value t265822[] = {id_110472, TX(4092), get(i_110470, NM(103), SITE(173335)), get(i_110470, NM(522), SITE(173336)), Value(80.0), ({ const Value t265823[] = {({ Value t265826 = ({ Value t265824 = get(e_110464, NM(426), SITE(173337)); add(t265824, Value((num(get(e_110464, NM(502), SITE(173338))) * 0.8))); }); add(t265826, Value(({ Value t265825 = get(e_110464, NM(549), SITE(173339)); (num(t265825) * double(less(get(e_110464, NM(633), SITE(173340)), Value(18.0), 1))); }))); })}; call(G.lim4_5386, undefined, t265823, uint32_t(1)); }), made(SHAPE(304), {Value(2.0)})}; invoke(t265821, NM(4119), SITE(173341), t265822, uint32_t(7)); }); });
break;
}
case 10: {
}
case 11: {
}
case 12: {
}
case 13: {
(void)({ const Value t265827 = self; ({ const Value t265828[] = {id_110472, TX(4710), get(i_110470, NM(103), SITE(173342)), get(i_110470, NM(522), SITE(173343)), Value(84.0), Value((num(wind_110466) * (0.4 + (0.6 * num(({ const Value t265829 = e_110464; ({ const Value t265830[] = {Value(9.0)}; invoke(t265829, NM(96), SITE(173344), t265830, uint32_t(1)); }); })))))), made(SHAPE(2610), {Value(6.0), Value((0.85 + (0.3 * num(({ const Value t265831[] = {get(i_110470, NM(516), SITE(173345)), Value(51.0)}; call(G.hash_268, undefined, t265831, uint32_t(2)); })))))})}; invoke(t265827, NM(4119), SITE(173346), t265828, uint32_t(7)); }); });
break;
}
case 14: {
}
case 15: {
}
case 16: {
}
case 17: {
(void)({ const Value t265832 = self; ({ const Value t265833[] = {id_110472, TX(14522), get(i_110470, NM(103), SITE(173347)), get(i_110470, NM(522), SITE(173348)), Value(88.0), ({ const Value t265834[] = {get(e_110464, NM(505), SITE(173349)), Value(2.5), Value(6.0)}; call(G.up4_5387, undefined, t265834, uint32_t(3)); }), made(SHAPE(2611), {Value(8.0), Value(60.0)})}; invoke(t265832, NM(4119), SITE(173350), t265833, uint32_t(7)); }); });
break;
}
case 18: {
(void)({ const Value t265835 = self; ({ const Value t265836[] = {id_110472, TX(14521), get(i_110470, NM(103), SITE(173351)), get(i_110470, NM(522), SITE(173352)), Value(98.0), Value(1.0), made(SHAPE(325), {Value(80.0)})}; invoke(t265835, NM(4119), SITE(173353), t265836, uint32_t(7)); }); });
break;
}
} }
if (truthy(({ Value t265837 = G.SEEN9_5385; element(t265837, get(i_110470, NM(603), SITE(173354))); }))) {
for (Walk t265838(({ Value t265840 = G.SEEN9_5385; element(t265840, get(i_110470, NM(603), SITE(173355))); })); t265838.next();) { const Value t265839 = listOf(t265838.now()); Value k_110473 = element(t265839, 0.0); Value L5_110474 = element(t265839, 1.0); Value on14_110475 = element(t265839, 2.0); Value more8_110476 = element(t265839, 3.0);
(void)({ const Value t265841 = self; ({ const Value t265842[] = {add(add(TX(14523), k_110473), id_110472), k_110473, get(i_110470, NM(103), SITE(173356)), get(i_110470, NM(522), SITE(173357)), L5_110474, ({ const Value t265843[] = {({ const Value t265844[] = {e_110464}; call(on14_110475, undefined, t265844, uint32_t(1)); })}; call(G.lim4_5386, undefined, t265843, uint32_t(1)); }), ({ Obj* t265845 = object(3); t265845->put(NM(140), Value(3.0)); t265845->put(NM(13), Value(33.0)); copyInto(t265845, more8_110476); Value{t265845}; })}; invoke(t265841, NM(4119), SITE(173358), t265842, uint32_t(7)); }); });
}
}
}
}
Value see3_110467 = ({ const Value t265850 = ({ const Value t265848 = ({ Arr* t265846 = array(1); spread(t265846, ({ const Value t265847 = get(self, NM(4089), SITE(173359)); invoke(t265847, NM(1419), SITE(173360), nullptr, uint32_t(0)); })); Value{t265846}; }); ({ const Value t265849[] = {Value(function(w19115, "", 1, {}, 2))}; invoke(t265848, NM(70), SITE(173361), t265849, uint32_t(1)); }); }); ({ const Value t265851[] = {Value(function(w19116, "", 2, {}, 2))}; invoke(t265850, NM(78), SITE(173362), t265851, uint32_t(1)); }); }); Value kinds4_110468 = construct(global(NM(306), SITE(173363)), nullptr, uint32_t(0));
for (Walk t265852(see3_110467); t265852.next();) { Value d_110480 = t265852.now();
{
if (truthy(({ const bool t265855 = less(get(kinds4_110468, NM(111), SITE(173364)), Value(1.0), 1); t265855 ? Value(t265855) : ({ const Value t265853 = kinds4_110468; ({ const Value t265854[] = {get(d_110480, NM(152), SITE(173365))}; invoke(t265853, NM(84), SITE(173366), t265854, uint32_t(1)); }); }); }))) {
(void)({ const Value t265856 = S44_110465; ({ const Value t265857[] = {get(d_110480, NM(80), SITE(173367))}; invoke(t265856, NM(115), SITE(173368), t265857, uint32_t(1)); }); });
} else {
(void)({ const Value t265858 = kinds4_110468; ({ const Value t265859[] = {get(d_110480, NM(152), SITE(173369))}; invoke(t265858, NM(307), SITE(173370), t265859, uint32_t(1)); }); });
}
}
}
for (Walk t265860(({ const Value t265861 = get(self, NM(694), SITE(173371)); truthy(t265861) ? t265861 : Value(array()); })); t265860.next();) { Value i_110481 = t265860.now();
if ((equal(get(e_110464, NM(104), SITE(173372)), TX(49)) || equal(get(e_110464, NM(104), SITE(173373)), TX(56)))) {
(void)({ const Value t265862 = self; ({ const Value t265863[] = {add(TX(526), Value(double(i32(num(get(i_110481, NM(103), SITE(173374)))) | i32(0.0)))), TX(526), ({ const Value t265864[] = {get(self, NM(1912), SITE(173375)), get(i_110481, NM(103), SITE(173376)), get(i_110481, NM(101), SITE(173377))}; call(G.lim4_5386, undefined, t265864, uint32_t(3)); }), add(Value(30.0), ({ const Value t265865 = get(i_110481, NM(693), SITE(173378)); truthy(t265865) ? t265865 : Value(12.0); })), Value(84.0), Value((truthy(get(e_110464, NM(4097), SITE(173379))) ? 0.5 : 1.0))}; invoke(t265862, NM(4119), SITE(173380), t265863, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t265868 = ({ const Value t265866 = get(e_110464, NM(4095), SITE(173381)); ({ const Value t265867[] = {TX(634)}; invoke(t265866, NM(84), SITE(173382), t265867, uint32_t(1)); }); }); !truthy(t265868) ? t265868 : Value(equal(get(e_110464, NM(104), SITE(173383)), TX(56))); }))) {
(void)({ const Value t265869 = self; ({ const Value t265870[] = {TX(526), TX(526), ({ const Value t265872 = self; Value t265871 = get(t265872, NM(3084), SITE(173384)); if (t265871.none()) { t265871 = get(self, NM(1912), SITE(173386)); set(t265872, NM(3084), t265871, SITE(173385)); } t265871; }), Value(60.0), Value(86.0), Value((truthy(get(e_110464, NM(4097), SITE(173387))) ? 0.5 : 1.0))}; invoke(t265869, NM(4119), SITE(173388), t265870, uint32_t(6)); }); });
}
if (truthy(({ const bool t265876 = (equal(get(e_110464, NM(623), SITE(173389)), TX(571)) && equal(get(e_110464, NM(104), SITE(173390)), TX(49))); t265876 ? Value(t265876) : ({ const bool t265875 = equal(get(e_110464, NM(104), SITE(173391)), TX(47)); !t265875 ? Value(t265875) : ({ const Value t265873 = e_110464; ({ const Value t265874[] = {TX(618)}; invoke(t265873, NM(81), SITE(173392), t265874, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t265877 = self; ({ const Value t265878[] = {TX(14524), TX(14522), Value(((Jround((num(get(self, NM(1912), SITE(173393))) / 900.0)) * 900.0) + 260.0)), Value(210.0), Value(86.0), Value(({ Value t265881 = ({ const Value t265879[] = {get(e_110464, NM(505), SITE(173394)), Value(3.0), Value(7.0)}; call(G.up4_5387, undefined, t265879, uint32_t(3)); }); (num(t265881) * double(less(({ const Value t265880[] = {Value(Jround((num(get(self, NM(1912), SITE(173395))) / 900.0))), Value(7.0)}; call(G.hash_268, undefined, t265880, uint32_t(2)); }), Value(0.45), 0))); })), made(SHAPE(2611), {Value(8.0), Value(50.0)})}; invoke(t265877, NM(4119), SITE(173396), t265878, uint32_t(7)); }); });
}
for (Walk t265882(({ Arr* t265883 = array(1); spread(t265883, ({ const Value t265884 = get(self, NM(4089), SITE(173397)); invoke(t265884, NM(112), SITE(173398), nullptr, uint32_t(0)); })); Value{t265883}; })); t265882.next();) { Value id_110482 = t265882.now();
if (!truthy(({ const Value t265885 = S44_110465; ({ const Value t265886[] = {id_110482}; invoke(t265885, NM(84), SITE(173399), t265886, uint32_t(1)); }); }))) {
(void)({ const Value t265887 = get(self, NM(4089), SITE(173400)); ({ const Value t265888[] = {id_110482}; invoke(t265887, NM(115), SITE(173401), t265888, uint32_t(1)); }); });
}
}
(void)({ const Value t265903 = ({ const Value t265901 = ({ const Value t265899 = ({ const Value t265897 = ({ const Value t265895 = ({ const Value t265893 = ({ const Value t265891 = ({ const Value t265890 = ({ Value t265889 = G.CARPET_5394; element(t265889, get(e_110464, NM(104), SITE(173402))); }); truthy(t265890) ? t265890 : Value(array()); }); ({ const Value t265892[] = {Value(function(w19117, "", 1, {self}, 2))}; invoke(t265891, NM(70), SITE(173403), t265892, uint32_t(1)); }); }); ({ const Value t265894[] = {Value(function(w19118, "", 1, {e_110464}, 2))}; invoke(t265893, NM(16), SITE(173404), t265894, uint32_t(1)); }); }); ({ const Value t265896[] = {Value(function(w19119, "", 1, {}, 2))}; invoke(t265895, NM(70), SITE(173405), t265896, uint32_t(1)); }); }); ({ const Value t265898[] = {Value(function(w19120, "", 2, {}, 2))}; invoke(t265897, NM(78), SITE(173406), t265898, uint32_t(1)); }); }); ({ const Value t265900[] = {Value(0.0), Value(2.0)}; invoke(t265899, NM(74), SITE(173407), t265900, uint32_t(2)); }); }); ({ const Value t265902[] = {Value(function(w19121, "", 1, {}, 2))}; invoke(t265901, NM(16), SITE(173408), t265902, uint32_t(1)); }); }); set(self, NM(4090), t265903, SITE(173409)); t265903; });
return undefined;
}
// function 161738
Value w19168(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_110688 = c[0]; 
return Value(({ Value t266707 = get(element(get(self, NM(4125), SITE(174155)), k2_110688), NM(104), SITE(174156)); equal(t266707, get(self, NM(104), SITE(174157))); }));
}
// recall 161793
Value w19180(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_110709 = c[0]; 
(void)({ const Value t266762 = get(self, NM(4126), SITE(174219)); ({ const Value t266763[] = {k_110709}; invoke(t266762, NM(2), SITE(174220), t266763, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(4126), SITE(174221)), SITE(174222)), Value(2.0), 1)) {
(void)({ const Value t266764 = get(self, NM(4126), SITE(174223)); invoke(t266764, NM(224), SITE(174224), nullptr, uint32_t(0)); });
}
return undefined;
}
// add11 162112
Value f19213(Value from4_110834, double len3_110835, Value k2_110836, double tau_110837, double rise_110838, Value R6_110826, double n3_110827, Value G23_110828) { 
double q2_110839 = std::exp(((-1.0) / (num(R6_110826) * tau_110837)));
Value v_110840 = k2_110836;
{ double i_110841 = std::ceil((num(from4_110834) * num(R6_110826))); double j_110842 = 0.0; double m3_110843 = Jmin(n3_110827, (i_110841 + len3_110835));
for (; (i_110841 < m3_110843); (i_110841 = (i_110841 + 1.0)), (j_110842 = (j_110842 + 1.0))) {
{
(void)({ const Value t267292 = G23_110828; const Value t267293 = Value(i_110841); const Value t267294 = element(t267292, t267293); const Value t267295 = add(t267294, ((j_110842 < rise_110838) ? Value((({ Value t267296 = v_110840; (num(t267296) * j_110842); }) / rise_110838)) : v_110840)); put(t267292, t267293, t267295); t267295; });
(void)(v_110840 = Value((num(v_110840) * q2_110839)));
}
} }
return undefined;
}
// function 162565
Value w19259(const Call& c) { (void)c;   const Value c2_111043 = c.fn->held_()[0]; const Value b_111046 = c.fn->held_()[1];  Value ok2_111054 = c[0]; Value no_111055 = c[1]; 
Value p_111056 = ({ const Value t267911 = c2_111043; ({ const Value t267912[] = {b_111046, ok2_111054, no_111055}; invoke(t267911, NM(4069), SITE(175365), t267912, uint32_t(3)); }); });
(void)({ Value t267914; t267914 = ({ const Value t267915 = p_111056; if (t267915.none()) goto L267913; const Value t267916 = get(t267915, NM(1340), SITE(175366)); if (t267916.none()) goto L267913; ({ const Value t267917[] = {ok2_111054, no_111055}; call(t267916, t267915, t267917, uint32_t(2)); }); }); L267913: t267914; });
return undefined;
}
// say6 163244
Value f19390(Value s3_111432) { 
return made(SHAPE(2673), {s3_111432});
}
// act5 163244
Value f19392(Value pose4_111435, double s3_111436, Value has10_111437) { if (missing(has10_111437)) has10_111437 = TX(2); 
return made(SHAPE(2674), {pose4_111435, Value(s3_111436), has10_111437});
}
// function 164489
Value w19487(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_111948 = c[0]; 
return ({ const Value t270705 = self; ({ const Value t270706[] = {v_111948}; invoke(t270705, NM(87), SITE(177664), t270706, uint32_t(1)); }); });
}
// bar2 165371
Value w19599(const Call& c) { Globals& G = *now_; (void)c;     Value x_112630 = c[0]; Value X_112631 = c[1]; Value y_112632 = c[2]; Value W9_112633 = c[3]; Value q2_112634 = c[4]; 
Value sh4_112635 = get(x_112630, NM(37), SITE(178758)); Value sb_112636 = get(x_112630, NM(25), SITE(178759));
(void)({ const Value t272024[] = {x_112630}; call(G.thin_5487, undefined, t272024, uint32_t(1)); });
(void)({ const Value t272025 = TX(5448); set(x_112630, NM(27), t272025, SITE(178760)); t272025; });
(void)({ const Value t272026 = x_112630; ({ const Value t272027[] = {X_112631, y_112632, W9_112633, Value(3.0)}; invoke(t272026, NM(46), SITE(178761), t272027, uint32_t(4)); }); });
(void)({ const Value t272028 = get(q2_112634, NM(372), SITE(178762)); set(x_112630, NM(27), t272028, SITE(178763)); t272028; });
(void)({ const Value t272029 = x_112630; ({ const Value t272030[] = {X_112631, y_112632, Value((num(W9_112633) * num(get(q2_112634, NM(146), SITE(178764))))), Value(3.0)}; invoke(t272029, NM(46), SITE(178765), t272030, uint32_t(4)); }); });
(void)({ const Value t272031 = sh4_112635; set(x_112630, NM(37), t272031, SITE(178766)); t272031; });
(void)({ const Value t272032 = sb_112636; set(x_112630, NM(25), t272032, SITE(178767)); t272032; });
return undefined;
}
// constructor 166296
Value w19658(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t272966 = 0.0; set(self, NM(1507), Value(t272966), SITE(179759)); t272966; });
return self;
}
// wake4 166685
Value w19687(const Call& c) { Globals& G = *now_; (void)c;     Value gap3_113071 = c[0]; Value dy_113072 = c[1]; Value t273460 = c[2]; if (t273460.undef()) t273460 = Value(false); Value big4_113073 = t273460; 
return Value(((less(gap3_113071, Value(0.0), 0) || less(gap3_113071, Value(45.0), 1)) ? 0.0 : ({ double t273464 = ({ double t273462 = (truthy(big4_113073) ? 0.42 : 0.32); (t273462 * std::exp(({ double t273461 = (-num(gap3_113071)); (t273461 / (truthy(big4_113073) ? 16.0 : 9.0)); }))); }); (t273464 * num(({ const Value t273463[] = {Value(((1.7 - std::fabs(num(dy_113072))) / 0.9))}; call(G.clamp33_5544, undefined, t273463, uint32_t(1)); }))); })));
}
// function 166876
Value w19711(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value T6_113146 = c.fn->held_()[0];  Value st6_113151 = c[0]; 
Value r4_113152 = self; Value H7_113153 = get(get(self, NM(3870), SITE(180480)), NM(2540), SITE(180481));
if (truthy(({ Value t273687; t273687 = ({ const Value t273689 = ({ const Value t273688 = H7_113153; if (t273688.none()) goto L273686; get(t273688, NM(219), SITE(180482)); }); if (t273689.none()) goto L273686; get(t273689, NM(1567), SITE(180483)); }); L273686: t273687; }))) {
{
if ((std::fabs(({ Value t273690 = get(st6_113151, NM(103), SITE(180484)); (num(t273690) - num(get(T6_113146, NM(103), SITE(180485)))); })) > 400.0)) {
(void)({ const bool t273691 = true; set(r4_113152, NM(4215), Value(t273691), SITE(180486)); t273691; });
}
(void)({ const Value t273692 = get(self, NM(234), SITE(180487)); ({ const Value t273693[] = {H7_113153, st6_113151}; invoke(t273692, NM(655), SITE(180488), t273693, uint32_t(2)); }); });
(void)({ const Value t273694 = r4_113152; invoke(t273694, NM(691), SITE(180489), nullptr, uint32_t(0)); });
return T6_113146;
}
}
Value was_113154 = get(({ const Value t273695 = global(NM(50), SITE(180490)); ({ const Value t273696[] = {T6_113146}; invoke(t273695, NM(463), SITE(180491), t273696, uint32_t(1)); }); }), NM(655), SITE(180492)); bool far8_113155 = (std::fabs(({ Value t273697 = get(st6_113151, NM(103), SITE(180493)); (num(t273697) - num(get(T6_113146, NM(103), SITE(180494)))); })) > 400.0);
if (far8_113155) {
(void)({ const bool t273698 = true; set(r4_113152, NM(4215), Value(t273698), SITE(180495)); t273698; });
}
(void)({ const Value t273699 = r4_113152; invoke(t273699, NM(691), SITE(180496), nullptr, uint32_t(0)); });
if (!truthy(H7_113153)) {
{
(void)({ Value t273701 = get(T6_113146, NM(1194), SITE(180497)); ({ const Value t273700 = Value(function(w19712, "", 2, {r4_113152, T6_113146}, 2)); set(t273701, NM(655), t273700, SITE(180498)); t273700; }); });
(void)({ const Value t273702 = was_113154; ({ const Value t273703[] = {T6_113146, st6_113151}; invoke(t273702, NM(467), SITE(180499), t273703, uint32_t(2)); }); });
(void)eraseName(get(T6_113146, NM(1194), SITE(180500)), NM(655));
if (!far8_113155) {
(void)({ const Value t273704 = r4_113152; invoke(t273704, NM(691), SITE(180501), nullptr, uint32_t(0)); });
}
(void)({ const bool t273705 = false; set(get(T6_113146, NM(1520), SITE(180502)), NM(3050), Value(t273705), SITE(180503)); t273705; });
return T6_113146;
}
}
(void)({ const Value t273706 = was_113154; ({ const Value t273707[] = {T6_113146, st6_113151}; invoke(t273706, NM(467), SITE(180504), t273707, uint32_t(2)); }); });
if (!truthy(get(st6_113151, NM(442), SITE(180505)))) {
(void)({ const Value t273708 = r4_113152; invoke(t273708, NM(158), SITE(180506), nullptr, uint32_t(0)); });
}
return T6_113146;
}
// side8 168583
Value f19847(Value n3_113817) { 
return ({ Value t276347; t276347 = ({ const Value t276350 = ({ const Value t276348 = global(NM(5), SITE(183387)); ({ const Value t276349[] = {n3_113817}; invoke(t276348, NM(2586), SITE(183388), t276349, uint32_t(1)); }); }); if (t276350.none()) goto L276346; invoke(t276350, NM(11), SITE(183389), nullptr, uint32_t(0)); }); L276346: t276347; });
}
// put7 168966
Value f19892(Value x03_114072, double x12_114073, double y2_114074, Value L5_114075_p, Value soft9_113891, Value x_113866, Box* pour_113908, Box* fuel2_113909, Box* level2_113911) { Box* L5_114075 = box(L5_114075_p); 
(void)(L5_114075->v = ({ const Value t277327 = L5_114075->v; ({ const Value t277328[] = {Value(function(w19893, "", 1, {}, 2))}; invoke(t277327, NM(70), SITE(184550), t277328, uint32_t(1)); }); }));

while ((less(lengthOf(L5_114075->v, SITE(184551)), Value(1.0), 1) && ({ Value t277329 = f19894(L5_114075, x_113866); less(t277329, Value((x12_114073 - num(x03_114072))), 1); }))) {
{
Box* k_114083 = box(Value(0.0));
(void)({ const Value t277330 = L5_114075->v; ({ const Value t277331[] = {Value(function(w19896, "", 2, {Value(reinterpret_cast<uint64_t>(L5_114075), 0), Value(reinterpret_cast<uint64_t>(k_114083), 0)}, 2))}; invoke(t277330, NM(21), SITE(184552), t277331, uint32_t(1)); }); });
(void)({ const Value t277332 = L5_114075->v; ({ const Value t277333[] = {k_114083->v, Value(1.0)}; invoke(t277332, NM(540), SITE(184553), t277333, uint32_t(2)); }); });
}
}
if (({ Value t277334 = f19894(L5_114075, x_113866); less(t277334, Value((x12_114073 - num(x03_114072))), 1); })) {
return undefined;
}
double n3_114077 = (num(lengthOf(L5_114075->v, SITE(184554))) - 1.0); double gap3_114078 = ((n3_114077 > 0.0) ? (({ double t277337 = (x12_114073 - num(x03_114072)); (t277337 - num(({ const Value t277335 = L5_114075->v; ({ const Value t277336[] = {Value(function(w19897, "", 2, {x_113866}, 2)), Value(0.0)}; invoke(t277335, NM(132), SITE(184555), t277336, uint32_t(2)); }); }))); }) / n3_114077) : 0.0);
Box* X_114079 = box(x03_114072);
(void)({ const Value t277338 = L5_114075->v; ({ const Value t277339[] = {Value(function(w19898, "", 2, {soft9_113891, x_113866, Value(n3_114077), Value(x12_114073), Value(y2_114074), Value(reinterpret_cast<uint64_t>(X_114079), 0), Value(reinterpret_cast<uint64_t>(pour_113908), 0), Value(reinterpret_cast<uint64_t>(fuel2_113909), 0), Value(reinterpret_cast<uint64_t>(level2_113911), 0), Value(reinterpret_cast<uint64_t>(L5_114075), 0), Value(gap3_114078)}, 2))}; invoke(t277338, NM(21), SITE(184556), t277339, uint32_t(1)); }); });
return undefined;
}
// function 168979
Value w19898(const Call& c) { Globals& G = *now_; (void)c;   const Value soft9_113891 = c.fn->held_()[0]; const Value x_113866 = c.fn->held_()[1]; const double n3_114077 = num(c.fn->held_()[2]); const double x12_114073 = num(c.fn->held_()[3]); const double y2_114074 = num(c.fn->held_()[4]); Box* X_114079 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* pour_113908 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* fuel2_113909 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* level2_113911 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* L5_114075 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const double gap3_114078 = num(c.fn->held_()[10]);  const Value t277344 = listOf(c[0]); Value s2_114088 = element(t277344, 0.0); Value c2_114089 = element(t277344, 3.0); Value sign4_114090 = element(t277344, 4.0); Value k_114091 = c[1]; 
(void)({ const Value t277346 = ({ const Value t277345 = c2_114089; truthy(t277345) ? t277345 : soft9_113891; }); set(x_113866, NM(27), t277346, SITE(184558)); t277346; });
if (equal(k_114091, Value(n3_114077))) {
{
(void)({ const Value t277347 = TX(9); set(x_113866, NM(31), t277347, SITE(184559)); t277347; });
(void)({ const Value t277348[] = {x_113866, s2_114088, Value(x12_114073), Value(y2_114074), Value((equal(c2_114089, get(G.C_30, NM(32), SITE(184560))) ? 4.0 : 1.0))}; call(G.ink_55, undefined, t277348, uint32_t(5)); });
if (truthy(({ const Value t277349 = sign4_114090; !truthy(t277349) ? t277349 : s2_114088; }))) {
(void)({ const Value t277350[] = {Value(((x12_114073 - num(get(({ const Value t277351 = x_113866; ({ const Value t277352[] = {s2_114088}; invoke(t277351, NM(28), SITE(184561), t277352, uint32_t(1)); }); }), NM(29), SITE(184562)))) - 15.0)), Value(y2_114074)}; call(sign4_114090, undefined, t277350, uint32_t(2)); });
}
(void)({ const Value t277353 = TX(13); set(x_113866, NM(31), t277353, SITE(184563)); t277353; });
}
} else {
{
if (truthy(({ const Value t277354 = sign4_114090; !truthy(t277354) ? t277354 : s2_114088; }))) {
(void)({ const Value t277355[] = {X_114079->v, Value(y2_114074)}; call(sign4_114090, undefined, t277355, uint32_t(2)); });
}
if (truthy(({ const Value t277356 = pour_113908->v; !truthy(t277356) ? t277356 : Value(equal(s2_114088, fuel2_113909->v)); }))) {
{
(void)({ const Value t277357[] = {X_114079->v, Value(y2_114074)}; call(level2_113911->v, undefined, t277357, uint32_t(2)); });
(void)({ const Value t277358 = TX(12); set(x_113866, NM(27), t277358, SITE(184564)); t277358; });
}
}
(void)({ const Value t277359[] = {x_113866, s2_114088, ({ Value t277360 = X_114079->v; add(t277360, Value((truthy(sign4_114090) ? 15.0 : 0.0))); }), Value(y2_114074), Value((equal(c2_114089, get(G.C_30, NM(32), SITE(184565))) ? 4.0 : 1.0))}; call(G.ink_55, undefined, t277359, uint32_t(5)); });
}
}
(void)(X_114079->v = ({ Value t277361 = X_114079->v; add(t277361, add(f19891(element(L5_114075->v, k_114091), x_113866), Value(gap3_114078))); }));
return undefined;
}
// at19 169955
double f19996(double a3_114526) { 
return (((a3_114526 - 90.0) * M_PI) / 180.0);
}
// near14 171569
Value f20124(Value b_115068, Value g_115069, bool ahead3_115070, Value m3_115061) { 
if (truthy(({ const bool t280261 = !truthy(b_115068); t280261 ? Value(t280261) : get(b_115068, NM(143), SITE(187454)); }))) {
return null;
}
(void)({ const Value t280262 = get(b_115068, NM(91), SITE(187455)); set(g_115069, NM(91), t280262, SITE(187456)); t280262; });
(void)({ const double t280264 = std::fabs(({ Value t280263 = get(b_115068, NM(103), SITE(187457)); (num(t280263) - num(get(m3_115061, NM(103), SITE(187458)))); })); set(g_115069, NM(302), Value(t280264), SITE(187459)); t280264; });
(void)({ const double t280267 = ((!equal(get(b_115068, NM(507), SITE(187465)), null) && !equal(get(m3_115061, NM(507), SITE(187466)), null)) ? std::fabs(({ Value t280265 = get(b_115068, NM(507), SITE(187460)); (num(t280265) - num(get(m3_115061, NM(507), SITE(187461)))); })) : ({ Value t280266 = get(g_115069, NM(302), SITE(187462)); (num(t280266) / Jmax(5.0, num((ahead3_115070 ? get(m3_115061, NM(296), SITE(187463)) : get(b_115068, NM(296), SITE(187464)))))); })); set(g_115069, NM(359), Value(t280267), SITE(187467)); t280267; });
return g_115069;
}
// ask 172349
Value w20186(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(15099), TX(15100), TX(15101)}), listed({TX(3059), TX(15102), TX(15103)})})});
}
// log 172428
Value w20213(const Call& c) { (void)c;     Value x_115178 = c[0]; Value k_115179 = c[1]; 
return glue({TX(15202), (equal(k_115179, TX(15185)) ? TX(15203) : TX(15204)), (truthy(get(get(x_115178, NM(116), SITE(187615)), NM(765), SITE(187616))) ? TX(15205) : TX(2))});
}
// then 172806
Value w20325(const Call& c) { (void)c;     Value x_115280 = c[0]; Value k_115281 = c[1]; 
return ({ Arr* t280431 = array(3); spread(t280431, (equal(get(get(x_115280, NM(473), SITE(187722)), NM(603), SITE(187723)), TX(2681)) ? listed({listed({TX(14972), TX(15653), TX(15275)})}) : (equal(k_115281, TX(14313)) ? listed({listed({TX(14972), TX(15654), TX(15275)})}) : listed({listed({TX(14972), TX(15655), TX(15275)})})))); t280431->push(listed({TX(248), TX(15656)})); t280431->push(listed({TX(2), TX(15657)})); Value{t280431}; });
}
// act 172979
Value w20371(const Call& c) { (void)c;     Value x_115339 = c[0]; Value k_115340 = c[1]; Value D11_115341 = c[2]; 
(void)({ Value t280484 = get(x_115339, NM(116), SITE(187856)); ({ const double t280483 = (truthy(({ const Value t280482 = get(get(x_115339, NM(116), SITE(187854)), NM(2230), SITE(187855)); truthy(t280482) ? t280482 : Value(!equal(k_115340, TX(2681))); })) ? 1.0 : 0.0); set(t280484, NM(2230), Value(t280483), SITE(187857)); t280483; }); });
if (!equal(k_115340, TX(2681))) {
(void)({ const Value t280485 = D11_115341; ({ const Value t280486[] = {get(x_115339, NM(103), SITE(187858))}; invoke(t280485, NM(2337), SITE(187859), t280486, uint32_t(1)); }); });
}
return undefined;
}
// lines 173011
Value w20385(const Call& c) { (void)c;      
return listed({listed({TX(3882), TX(15890), TX(14974)}), listed({TX(15891), TX(15892), TX(15893)}), listed({TX(2), TX(15894)}), listed({TX(15891), TX(15895), TX(15896)})});
}
// isRival 174024
Value w20538(const Call& c) { Globals& G = *now_; (void)c;     Value id_115600 = c[0]; 
return Value(!!truthy(element(G.RIVALS_5820, id_115600)));
}
// function 174105
Value w20570(const Call& c) { (void)c;   const Value s2_115650 = c.fn->held_()[0]; const Value car3_115651 = c.fn->held_()[1]; const Value x_115652 = c.fn->held_()[2];  Value h4_115656 = c[0]; 
return f5859(s2_115650, car3_115651, get(x_115652, NM(116), SITE(188223)), h4_115656);
}
// function 174349
Value w20587(const Call& c) { (void)c;     Value q2_115680 = c[0]; 
return Value(equal(get(q2_115680, NM(152), SITE(188263)), TX(770)));
}
// text 174521
Value w20623(const Call& c) { Globals& G = *now_; (void)c;     Value r4_115736 = c[0]; 
return glue({({ const Value t281115[] = {({ const Value t281116[] = {r4_115736}; call(G.he_5828, undefined, t281116, uint32_t(1)); })}; call(G.cap3_5830, undefined, t281115, uint32_t(1)); }), TX(15977), ({ const Value t281117[] = {({ const Value t281118[] = {r4_115736}; call(G.he_5828, undefined, t281118, uint32_t(1)); })}; call(G.cap3_5830, undefined, t281117, uint32_t(1)); }), TX(15978)});
}
// text 174522
Value w20626(const Call& c) { (void)c;      
return TX(15980);
}
// title 174524
Value w20631(const Call& c) { (void)c;      
return TX(15983);
}
// function 174542
Value w20691(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115774 = c.fn->held_()[0];  Value c2_115775 = c[0]; 
return ({ const bool t281197 = ({ Value t281195 = get(c2_115775, NM(80), SITE(188414)); equal(t281195, ({ Value t281192; t281192 = ({ const Value t281194 = ({ const Value t281193 = get(s2_115774, NM(244), SITE(188415)); if (t281193.none()) goto L281191; get(t281193, NM(127), SITE(188416)); }); if (t281194.none()) goto L281191; get(t281194, NM(1146), SITE(188417)); }); L281191: t281192; })); }); !t281197 ? Value(t281197) : ({ const Value t281196[] = {s2_115774, c2_115775}; call(G.fit2_5935, undefined, t281196, uint32_t(2)); }); });
}
// function 174683
Value w20708(const Call& c) { Globals& G = *now_; (void)c;     Value x_115802 = c[0]; 
return Value(equal(get(({ Value t281244 = G.FAULTS_5789; element(t281244, get(x_115802, NM(116), SITE(188448))); }), NM(1870), SITE(188449)), TX(3179)));
}
// on 175447
Value w20795(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116068 = c[0]; 
(void)({ const Value t282392[] = {({ const Value t282393 = get(s2_116068, NM(2222), SITE(189316)); truthy(t282393) ? t282393 : get(s2_116068, NM(159), SITE(189317)); }), TX(16230)}; call(G.need2_5943, undefined, t282392, uint32_t(2)); });
if (truthy(({ const Value t282394 = get(s2_116068, NM(159), SITE(189318)); !truthy(t282394) ? t282394 : Value(!truthy(get(s2_116068, NM(2222), SITE(189319)))); }))) {
{
(void)({ const Value t282395[] = {Value(false), TX(16231)}; call(G.need2_5943, undefined, t282395, uint32_t(2)); });
}
}
(void)({ const Value t282396 = null; set(s2_116068, NM(2222), t282396, SITE(189320)); t282396; });
return undefined;
}
// tripFuel 175627
Value w20834(const Call& c) { Globals& G = *now_; (void)c;     Value q2_116136 = c[0]; Value car3_116137 = c[1]; 
return (!equal(get(q2_116136, NM(502), SITE(189431)), TX(3236)) ? Value(0.0) : ({ const Value t282527 = ({ Value t282526 = made(SHAPE(2845), {Value(40.0), Value(35.0), Value(5.0)}); element(t282526, get(({ Value t282525 = G.CARS6_5767; element(t282525, get(car3_116137, NM(532), SITE(189429))); }), NM(83), SITE(189430))); }); truthy(t282527) ? t282527 : Value(10.0); }));
}
// briefing 176596
Value w20872(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116221 = c[0]; Value r4_116222 = c[1]; 
return (equal(get(r4_116222, NM(1230), SITE(189606)), TX(3657)) ? TX(16291) : (equal(get(r4_116222, NM(83), SITE(189605)), TX(3552)) ? glue({TX(16285), ({ const Value t282688[] = {get(get(s2_116221, NM(2255), SITE(189592)), NM(1002), SITE(189593)), Value(3.0)}; call(G.sec5_5758, undefined, t282688, uint32_t(2)); }), TX(2884)}) : (equal(get(r4_116222, NM(83), SITE(189604)), TX(771)) ? TX(16292) : (truthy(get(r4_116222, NM(211), SITE(189603))) ? TX(16293) : (truthy(get(r4_116222, NM(2305), SITE(189602))) ? glue({TX(16294), ({ const Value t282689[] = {get(r4_116222, NM(2306), SITE(189594))}; call(G.sec5_5758, undefined, t282689, uint32_t(1)); }), TX(2884)}) : (equal(get(r4_116222, NM(83), SITE(189601)), TX(3555)) ? (truthy(get(get(get(s2_116221, NM(2255), SITE(189598)), NM(127), SITE(189599)), NM(1042), SITE(189600))) ? TX(16295) : glue({({ const Value t282690[] = {get(get(get(s2_116221, NM(2255), SITE(189595)), NM(127), SITE(189596)), NM(2319), SITE(189597))}; call(G.money_5756, undefined, t282690, uint32_t(1)); }), TX(16296)})) : TX(16293)))))));
}
// rented 176772
Value w20980(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116433 = c[0]; 
Value c2_116434 = get(s2_116433, NM(2103), SITE(190713));
if (!truthy(c2_116434)) {
return ({ const Value t283786 = G.V4_6021; ({ const Value t283787[] = {s2_116433}; invoke(t283786, NM(2136), SITE(190714), t283787, uint32_t(1)); }); });
}
Value k_116435 = ({ Value t283788 = G.CARS6_5767; element(t283788, get(c2_116434, NM(532), SITE(190715))); }); Value l_116436 = ({ const Value t283793 = ({ const Value t283791 = ({ const Value t283789 = f5873(s2_116433); ({ const Value t283790[] = {Value(function(w20981, "", 1, {s2_116433}, 2))}; invoke(t283789, NM(16), SITE(190716), t283790, uint32_t(1)); }); }); ({ const Value t283792[] = {Value(function(w20982, "", 1, {}, 2))}; invoke(t283791, NM(70), SITE(190717), t283792, uint32_t(1)); }); }); ({ const Value t283794[] = {Value(function(w20983, "", 2, {}, 2))}; invoke(t283793, NM(78), SITE(190718), t283794, uint32_t(1)); }); });
return made(SHAPE(2896), {TX(16613), glue({({ const Value t283795[] = {get(c2_116434, NM(532), SITE(190719))}; call(G.carName_5773, undefined, t283795, uint32_t(1)); }), TX(16373)}), glue({TX(16614), ({ const Value t283796[] = {get(c2_116434, NM(2286), SITE(190720))}; call(G.money_5756, undefined, t283796, uint32_t(1)); }), TX(3808), (truthy(get(c2_116434, NM(2383), SITE(190722))) ? glue({TX(67), ({ const Value t283797[] = {get(c2_116434, NM(2383), SITE(190721))}; call(G.money_5756, undefined, t283797, uint32_t(1)); }), TX(16615)}) : TX(2))}), get(c2_116434, NM(532), SITE(190723)), ({ const Value t283798[] = {c2_116434}; call(G.coatOf2_5846, undefined, t283798, uint32_t(1)); }), listed({listed({TX(16616), Value(toStr(get(k_116435, NM(652), SITE(190724))))}), listed({TX(16617), glue({({ const Value t283799[] = {({ const Value t283800[] = {c2_116434}; call(G.expected_5864, undefined, t283800, uint32_t(1)); })}; call(G.sec5_5758, undefined, t283799, uint32_t(1)); }), TX(2838)})}), listed({TX(2814), ({ const Value t283801[] = {get(c2_116434, NM(2001), SITE(190725))}; call(G.cond_6012, undefined, t283801, uint32_t(1)); })}), listed({TX(2832), ({ const Value t283802[] = {get(c2_116434, NM(2008), SITE(190726))}; call(G.cond_6012, undefined, t283802, uint32_t(1)); })}), listed({TX(2847), glue({Value(Jround(num(get(get(c2_116434, NM(1845), SITE(190727)), NM(12), SITE(190728))))), TX(5114)})})}), listed({TX(3167)}), listed({made(SHAPE(850), {TX(16618), (truthy(lengthOf(l_116436, SITE(190729))) ? TX(2) : TX(16619)), ({ const Value t283803 = l_116436; ({ const Value t283804[] = {Value(function(w20984, "", 2, {s2_116433}, 2))}; invoke(t283803, NM(16), SITE(190730), t283804, uint32_t(1)); }); })})})});
}
// way 176926
Value w21057(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_116572 = c[0]; const Value t284189 = c[1]; needObject(t284189); Value began_116573 = get(t284189, NM(3077), SITE(191153)); Value held6_116574 = get(t284189, NM(1576), SITE(191154)); Value done2_116575 = get(t284189, NM(862), SITE(191155)); 
const Value t284190 = get(self, NM(3876), SITE(191156)); needObject(t284190); Value S44_116576 = get(t284190, NM(863), SITE(191157)); Value l_116577 = ({ const Value t284192 = ({ Value t284191 = G.LEVELS3_4808; element(t284191, get(run9_116572, NM(677), SITE(191158))); }); truthy(t284192) ? t284192 : element(G.LEVELS3_4808, 1.0); });
(void)({ const Value t284193 = self; ({ const Value t284194[] = {made(SHAPE(2916), {Value(true), made(SHAPE(1226), {get(run9_116572, NM(677), SITE(191159))}), get(run9_116572, NM(91), SITE(191160)), get(run9_116572, NM(1146), SITE(191161)), began_116573, held6_116574, done2_116575, Value(2.0), Value(84.0)})}; invoke(t284193, NM(137), SITE(191162), t284194, uint32_t(1)); }); });
(void)({ const Value t284195 = get(run9_116572, NM(677), SITE(191163)); set(S44_116576, NM(677), t284195, SITE(191164)); t284195; });
(void)({ const Value t284202 = ({ Obj* t284196 = object(7); copyInto(t284196, get(l_116577, NM(76), SITE(191165))); t284196->put(NM(63), get(get(S44_116576, NM(2548), SITE(191166)), NM(63), SITE(191167))); t284196->put(NM(189), get(get(S44_116576, NM(2548), SITE(191168)), NM(189), SITE(191169))); copyInto(t284196, ({ const Value t284197 = global(NM(50), SITE(191170)); ({ const Value t284198[] = {({ const Value t284199 = G.TASTE_4807; ({ const Value t284200[] = {Value(function(w21058, "", 1, {S44_116576}, 2))}; invoke(t284199, NM(16), SITE(191171), t284200, uint32_t(1)); }); })}; invoke(t284197, NM(1388), SITE(191172), t284198, uint32_t(1)); }); })); t284196->put(NM(488), ({ const Value t284201 = get(S44_116576, NM(2583), SITE(191173)); truthy(t284201) ? t284201 : get(get(l_116577, NM(76), SITE(191174)), NM(488), SITE(191175)); })); t284196->put(NM(2549), Value(2.0)); t284196->put(NM(2359), Value(1.0)); Value{t284196}; }); set(S44_116576, NM(2548), t284202, SITE(191176)); t284202; });
(void)({ const Value t284203 = TX(2); set(S44_116576, NM(1230), t284203, SITE(191177)); t284203; });
if (!truthy(({ const Value t284204 = get(self, NM(3876), SITE(191178)); ({ const Value t284205[] = {made(SHAPE(2917), {get(run9_116572, NM(80), SITE(191179)), get(run9_116572, NM(677), SITE(191180)), lengthOf(get(get(run9_116572, NM(1148), SITE(191181)), NM(2601), SITE(191182)), SITE(191183)), get(run9_116572, NM(1148), SITE(191184))})}; invoke(t284204, NM(2540), SITE(191185), t284205, uint32_t(1)); }); }))) {
{
(void)({ const bool t284206 = true; set(get(S44_116576, NM(654), SITE(191186)), NM(143), Value(t284206), SITE(191187)); t284206; });
(void)({ const Value t284207 = self; invoke(t284207, NM(40), SITE(191188), nullptr, uint32_t(0)); });
return Value(false);
}
}
(void)({ const bool t284208 = true; set(get(S44_116576, NM(654), SITE(191189)), NM(220), Value(t284208), SITE(191190)); t284208; });
(void)({ Value t284210 = get(S44_116576, NM(654), SITE(191193)); ({ const Value t284209 = get(get(run9_116572, NM(1148), SITE(191191)), NM(2601), SITE(191192)); set(t284210, NM(2601), t284209, SITE(191194)); t284209; }); });
return Value(true);
}
// constructor 178211
Value w21195(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)({ const Value t285332[] = {null}; superCall(self, c.fn, t285332, uint32_t(1), fresh); });
(void)({ const double t285333 = 1.0; set(get(self, NM(1785), SITE(192470)), NM(1964), Value(t285333), SITE(192471)); t285333; });
return self;
}
// function 178305
Value w21197(const Call& c) { (void)c;     Value c2_116967 = c[0]; 
return ({ const Value t285338 = c2_116967; ({ const Value t285339[] = {TX(4096), Value(function(w21198, "", 1, {c2_116967}, 2))}; invoke(t285338, NM(2445), SITE(192476), t285339, uint32_t(2)); }); });
}
// function 178551
Value w21282(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117083 = c[0]; 
(void)({ const Value t285556 = p2_117083; ({ const Value t285557[] = {Value(0.5), Value(0.62), Value(0.5)}; invoke(t285556, NM(239), SITE(192727), t285557, uint32_t(3)); }); });
(void)({ const Value t285558[] = {p2_117083}; call(G.creeper_2444, undefined, t285558, uint32_t(1)); });
return undefined;
}
// S35 178674
Value w21290(const Call& c) { Globals& G = *now_; (void)c;     Value t_117102 = c[0]; Value a2_117103 = c[1]; Value b_117104 = c[2]; 
return ({ const Value t285578[] = {Value(({ double t285579 = (num(t_117102) - num(a2_117103)); (t285579 / (num(b_117104) - num(a2_117103))); }))}; call(G.ease20_6102, undefined, t285578, uint32_t(1)); });
}
// function 179175
Value w21323(const Call& c) { (void)c;   const Value c2_117216 = c.fn->held_()[0]; const Value near14_117212 = c.fn->held_()[1]; const Value R6_117217 = c.fn->held_()[2]; const double deck4_117215 = num(c.fn->held_()[3]);  Value p_117218 = c[0]; 
return ({ const Value t285954 = p_117218; ({ const Value t285955[] = {c2_117216, Value(0.0), Value(function(w21324, "", 1, {near14_117212, R6_117217, Value(deck4_117215)}, 2))}; invoke(t285954, NM(638), SITE(192934), t285955, uint32_t(3)); }); });
}
// function 179337
Value w21357(const Call& c) { (void)c;     Value c2_117299 = c[0]; 
if (!equal(get(get(c2_117299, NM(103), SITE(193094)), NM(2443), SITE(193095)), TX(4260))) {
return undefined;
}
(void)({ const Value t286153 = c2_117299; ({ const Value t286154[] = {TX(4260), Value(function(w21358, "", 1, {c2_117299}, 2))}; invoke(t286153, NM(2445), SITE(193096), t286154, uint32_t(2)); }); });
return undefined;
}
// haul3 179521
Value w21386(const Call& c) { (void)c;     Value m3_117402 = c[0]; Value x_117403 = c[1]; Value t_117404 = c[2]; 
return ({ double t286351 = (1.42 + (0.24 * std::sin((num(t_117404) * 7.0)))); f6116(m3_117402, x_117403, Value(t286351), made(SHAPE(1101), {Value(1.0), Value((-0.26))})); });
}
// handchain 179523
Value w21389(const Call& c) { (void)c;     Value x_117408 = c[0]; Value a2_117409 = c[1]; Value t_117410 = c[2]; 
return Value(function(w21390, "", 1, {t_117410, x_117408, a2_117409}, 2));
}
// LIVE 179731
Value w21449(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE9_6225;
}
// css11 179779
Value w21488(const Call& c) { (void)c;     Value c2_117520 = c[0]; Value t286707 = c[1]; if (t286707.undef()) t286707 = Value(1.0); Value a2_117521 = t286707; 
return glue({TX(218), element(c2_117520, 0.0), TX(1), element(c2_117520, 1.0), TX(1), element(c2_117520, 2.0), TX(1), a2_117521, TX(22)});
}
// function 180867
Value w21568(const Call& c) { (void)c;   const Value d_117724 = c.fn->held_()[0];  Value p3_117743 = c[0]; 
(void)({ const Value t287403 = p3_117743; ({ const Value t287404[] = {TX(17084), f21563(listed({Value(110.0), Value(100.0), Value(54.0)}), d_117724)}; invoke(t287403, NM(473), SITE(194013), t287404, uint32_t(2)); }); });
(void)({ const Value t287405 = p3_117743; ({ const Value t287406[] = {Value(0.064), Value(0.015), Value(0.014), f21563(listed({Value(140.0), Value(140.0), Value(90.0)}), d_117724), Value(0.0)}; invoke(t287405, NM(171), SITE(194014), t287406, uint32_t(5)); }); });
(void)({ const Value t287407 = p3_117743; ({ const Value t287408[] = {TX(1945), Value(0.0), Value(0.008), Value(0.035), TX(4485)}; invoke(t287407, NM(174), SITE(194015), t287408, uint32_t(5)); }); });
return undefined;
}
// function 180943
Value w21592(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117791 = c.fn->held_()[0];  Value p_117792 = c[0]; 
(void)({ const Value t287503[] = {p_117792, made(SHAPE(1035), {TX(17093)})}; call(G.radio_2470, undefined, t287503, uint32_t(2)); });
if (truthy(get(get(c2_117791, NM(103), SITE(194110)), NM(2553), SITE(194111)))) {
{ double n3_117793 = 0.0;
for (; (n3_117793 < 3.0); (n3_117793 = (n3_117793 + 1.0))) {
{
const Value t287506 = listOf(({ Value t287505 = get(c2_117791, NM(174), SITE(194112)); f380(t287505, Value(0.4), Value(n3_117793), Value(9.0)); })); Value f3_117794 = element(t287506, 0.0); Value r4_117795 = element(t287506, 1.0);
(void)({ const Value t287507 = p_117792; ({ const Value t287508[] = {(less(({ const Value t287509[] = {Value(1.0)}; call(r4_117795, undefined, t287509, uint32_t(1)); }), Value(0.5), 0) ? TX(17094) : TX(17095)), Value(({ double t287512 = (0.08 + (num(({ const Value t287510[] = {Value(2.0)}; call(r4_117795, undefined, t287510, uint32_t(1)); })) * 0.16)); (t287512 + (0.05 * std::sin(({ double t287511 = (num(get(c2_117791, NM(174), SITE(194113))) * 2.0); (t287511 + n3_117793); })))); })), Value((0.24 + (num(f3_117794) * 0.4))), Value(0.11), glue({TX(17096), Value((0.8 * std::sin((num(f3_117794) * M_PI)))), TX(22)})}; invoke(t287507, NM(174), SITE(194114), t287508, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// at 183564
Value w21918(const Call& c) { Globals& G = *now_; (void)c;   const Value w_118668 = c.fn->held_()[0]; const double x_118667 = num(c.fn->held_()[1]); const double d_118666 = num(c.fn->held_()[2]); const Value G23_118665 = c.fn->held_()[3]; const Value t0_118669 = c.fn->held_()[4];  Value t_118670 = c[0]; 
Value m3_118671 = ({ const Value t289673 = w_118668; ({ const Value t289674[] = {t_118670}; invoke(t289673, NM(81), SITE(195599), t289674, uint32_t(1)); }); });
if (equal(get(m3_118671, NM(361), SITE(195600)), TX(4670))) {
(void)f6116(m3_118671, Value((x_118667 - (d_118666 * 0.5))), get(G23_118665, NM(2419), SITE(195601)), undefined);
}
return made(SHAPE(2997), {m3_118671, made(SHAPE(3007), {Value(({ Value t289677 = ({ const Value t289675[] = {t_118670, Value(0.2), Value(0.8)}; call(G.S40_6327, undefined, t289675, uint32_t(3)); }); (num(t289677) * (1.0 - num(({ const Value t289676[] = {t_118670, Value((num(get(w_118668, NM(174), SITE(195602))) - 1.4)), Value((num(get(w_118668, NM(174), SITE(195603))) - 0.7))}; call(G.S40_6327, undefined, t289676, uint32_t(3)); })))); })), Value((truthy(({ const Value t289678[] = {t_118670, Value((num(t0_118669) - 0.5)), add(t0_118669, Value(4.0))}; call(G.on10_6328, undefined, t289678, uint32_t(3)); })) ? (0.005 * std::sin((num(t_118670) * 77.0))) : 0.0))})});
}
// function 183607
Value w21930(const Call& c) { (void)c;     Value p2_118706 = c[0]; 
(void)({ const Value t289752 = p2_118706; ({ const Value t289753[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.13), TX(1941), Value(1.0), Value(0.02)}; invoke(t289752, NM(61), SITE(195665), t289753, uint32_t(7)); }); });
(void)({ const Value t289754 = p2_118706; ({ const Value t289755[] = {listed({listed({Value((-0.07)), Value(0.03)}), listed({Value((-0.17)), Value(0.15)})}), TX(1941), Value(0.02)}; invoke(t289754, NM(496), SITE(195666), t289755, uint32_t(3)); }); });
return undefined;
}
// drift 184277
Value w22028(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_118954 = c[0]; 
return Value(({ double t290473 = ({ Value t290471 = ({ Value t290470 = ({ double t290467 = ({ Value t290466 = get(v_118954, NM(123), SITE(196288)); (num(t290466) - num(get(v_118954, NM(442), SITE(196289)))); }); add(Value(t290467), get(get(v_118954, NM(779), SITE(196290)), NM(140), SITE(196291))); }); add(t290470, ({ const Value t290469 = ({ const Value t290468 = get(get(v_118954, NM(2220), SITE(196292)), NM(4437), SITE(196293)); truthy(t290468) ? t290468 : get(get(v_118954, NM(2220), SITE(196294)), NM(4438), SITE(196295)); }); truthy(t290469) ? t290469 : Value(0.0); })); }); (num(t290471) - num(get(get(v_118954, NM(2220), SITE(196296)), NM(4048), SITE(196297)))); }); (t290473 - num(({ const Value t290472 = v_118954; invoke(t290472, NM(2989), SITE(196298), nullptr, uint32_t(0)); }))); }));
}
// frame 184625
Value w22071(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t291008 = listOf(c[0]); Value m3_119057 = element(t291008, 0.0); Value y_119058 = element(t291008, 1.0); Value z_119059 = element(t291008, 2.0); 
Value V5_119060 = get(self, NM(806), SITE(196873)); Value X_119061 = ({ const Value t291009 = V5_119060; ({ const Value t291010[] = {m3_119057}; invoke(t291009, NM(481), SITE(196874), t291010, uint32_t(1)); }); }); double Y_119062 = ({ Value t291011 = get(V5_119060, NM(8), SITE(196875)); (num(t291011) - (num(y_119058) * num(get(V5_119060, NM(152), SITE(196876))))); });
(void)(z_119059 = Value(({ Value t291013 = z_119059; Jmin(num(t291013), (({ Value t291012 = get(V5_119060, NM(4), SITE(196877)); (num(t291012) / num(get(V5_119060, NM(152), SITE(196878)))); }) / 3.4)); })));
return made(SHAPE(3019), {z_119059, ({ const Value t291014[] = {X_119061, Value(({ double t291015 = (num(get(V5_119060, NM(4), SITE(196879))) / 2.0); (t291015 / num(z_119059)); })), Value(({ Value t291017 = get(V5_119060, NM(4), SITE(196880)); (num(t291017) - ({ double t291016 = (num(get(V5_119060, NM(4), SITE(196881))) / 2.0); (t291016 / num(z_119059)); })); }))}; call(G.clamp56_6365, undefined, t291014, uint32_t(3)); }), ({ const Value t291018[] = {Value(Y_119062), Value(({ double t291019 = (num(get(V5_119060, NM(140), SITE(196882))) / 2.0); (t291019 / num(z_119059)); })), Value(({ Value t291021 = get(V5_119060, NM(140), SITE(196883)); (num(t291021) - ({ double t291020 = (num(get(V5_119060, NM(140), SITE(196884))) / 2.0); (t291020 / num(z_119059)); })); }))}; call(G.clamp56_6365, undefined, t291018, uint32_t(3)); })});
}
// function 184896
Value w22120(const Call& c) { (void)c;   const Value run9_119134 = c.fn->held_()[0];  Value b_119221 = c[0]; 
return Value((std::fabs((num(get(run9_119134, NM(125), SITE(197469))) - num(b_119221))) * 1.6));
}
// function 185712
Value w22263(const Call& c) { Globals& G = *now_; (void)c;   const Value play_119599 = c.fn->held_()[0]; const Value d_119598 = c.fn->held_()[1];  Value c2_119600 = c[0]; 
Value a2_119601 = ({ const Value t292512[] = {c2_119600, d_119598}; call(play_119599, undefined, t292512, uint32_t(2)); }); Value b_119602 = ({ const Value t292513[] = {get(d_119598, NM(532), SITE(198276))}; call(G.bodyOf_127, undefined, t292513, uint32_t(1)); }); Value q2_119603 = ({ const Value t292514[] = {b_119602, get(({ const Value t292515[] = {get(d_119598, NM(532), SITE(198277)), get(d_119598, NM(1232), SITE(198278))}; call(G.paintOf_378, undefined, t292515, uint32_t(2)); }), NM(186), SITE(198279))}; call(G.dress_726, undefined, t292514, uint32_t(2)); }); Value own9_119604 = ({ Obj* t292516 = object(5); t292516->put(NM(588), get(q2_119603, NM(204), SITE(198280))); t292516->put(NM(258), get(q2_119603, NM(204), SITE(198281))); t292516->put(NM(273), TX(376)); copyInto(t292516, (truthy(get(q2_119603, NM(49), SITE(198283))) ? made(SHAPE(2268), {get(q2_119603, NM(49), SITE(198282))}) : Value(0.0))); t292516->put(NM(160), ({ const Value t292517 = get(q2_119603, NM(297), SITE(198284)); truthy(t292517) ? t292517 : (truthy(get(element(G.ART2_708, b_119602), NM(137), SITE(198285))) ? TX(314) : TX(438)); })); Value{t292516}; }); Value was_119605 = get(a2_119601, NM(81), SITE(198286));
return ({ Obj* t292518 = object(2); copyInto(t292518, a2_119601); t292518->put(NM(81), Value(function(w22264, "at", 1, {was_119605, own9_119604}, 2))); Value{t292518}; });
}
// engine 185798
Value w22278(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value on14_119633 = c[0]; 
return ({ Value t292584; t292584 = ({ const Value t292585 = get(self, NM(4045), SITE(198363)); const Value t292586 = get(t292585, NM(2001), SITE(198364)); if (t292586.none()) goto L292583; ({ const Value t292587[] = {on14_119633}; call(t292586, t292585, t292587, uint32_t(1)); }); }); L292583: t292584; });
}
// tyre4 186015
Value f22324(double a2_119761, double r4_119762, double n3_119763, Value p_119756, Value cream_119759, Value red_119758, Value o_119757) { Globals& G = *now_; 
(void)({ const Value t292936 = p_119756; ({ const Value t292937[] = {Value(a2_119761), Value(r4_119762), Value(r4_119762), TX(6076)}; invoke(t292936, NM(171), SITE(198615), t292937, uint32_t(4)); }); });
(void)({ const Value t292938 = p_119756; ({ const Value t292939[] = {Value(a2_119761), Value(r4_119762), Value((r4_119762 * 0.62)), cream_119759}; invoke(t292938, NM(171), SITE(198616), t292939, uint32_t(4)); }); });
(void)({ const Value t292940 = p_119756; ({ const Value t292941[] = {Value(a2_119761), Value(r4_119762), Value((r4_119762 * 0.5)), TX(17443), Value(0.0)}; invoke(t292940, NM(171), SITE(198617), t292941, uint32_t(5)); }); });
(void)({ const Value t292942 = p_119756; ({ const Value t292943[] = {Value(a2_119761), Value(r4_119762), Value((r4_119762 * 0.2)), red_119758}; invoke(t292942, NM(171), SITE(198618), t292943, uint32_t(4)); }); });
if (!truthy(get(o_119757, NM(424), SITE(198619)))) {
{ double i_119764 = 0.0;
for (; (i_119764 < n3_119763); (i_119764 = (i_119764 + 1.0))) {
{
double e_119765 = ({ double t292945 = (i_119764 / n3_119763); (t292945 * num(G.TAU83_6437)); });
(void)({ const Value t292946 = p_119756; ({ const Value t292947[] = {listed({listed({Value((a2_119761 + ((std::cos(e_119765) * r4_119762) * 0.84))), Value((r4_119762 + ((std::sin(e_119765) * r4_119762) * 0.84)))}), listed({Value((a2_119761 + ((std::cos((e_119765 + 0.12)) * r4_119762) * 0.99))), Value((r4_119762 + ((std::sin((e_119765 + 0.12)) * r4_119762) * 0.99)))})}), TX(17444), Value((r4_119762 * 0.07))}; invoke(t292946, NM(117), SITE(198620), t292947, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// hens 186136
Value w22334(const Call& c) { Globals& G = *now_; (void)c;     Value p_119817 = c[0]; Value c2_119818 = c[1]; Value front7_119819 = c[2]; 
const Value t293074 = c2_119818; needObject(t293074); Value t_119820 = get(t293074, NM(174), SITE(198665)); Value T6_119821 = get(t293074, NM(807), SITE(198666));
(void)({ const Value t293075 = G.HENS_6472; ({ const Value t293076[] = {Value(function(w22335, "", 2, {T6_119821, t_119820, front7_119819, p_119817, c2_119818}, 2))}; invoke(t293075, NM(21), SITE(198667), t293076, uint32_t(1)); }); });
return undefined;
}
// function 186404
Value w22367(const Call& c) { (void)c;   const Value p_119985 = c.fn->held_()[0];  Value a2_120005 = c[0]; 
(void)({ const Value t293495 = p_119985; ({ const Value t293496[] = {Value((num(a2_120005) - 0.16)), Value(0.0), Value(0.32), Value(0.3), TX(17535)}; invoke(t293495, NM(61), SITE(198879), t293496, uint32_t(5)); }); });
(void)({ const Value t293497 = p_119985; ({ const Value t293498[] = {listed({listed({a2_120005, Value(0.3)}), listed({a2_120005, Value(4.7)})}), TX(17536), Value(0.1)}; invoke(t293497, NM(496), SITE(198880), t293498, uint32_t(3)); }); });
(void)({ const Value t293499 = p_119985; ({ const Value t293500[] = {listed({listed({Value((num(a2_120005) - 0.62)), Value(4.74)}), listed({add(a2_120005, Value(0.62)), Value(4.74)})}), TX(17536), Value(0.07)}; invoke(t293499, NM(496), SITE(198881), t293500, uint32_t(3)); }); });
for (Walk t293501(listed({Value((-1.0)), Value(1.0)})); t293501.next();) { Value s2_120006 = t293501.now();
(void)({ const Value t293502 = p_119985; ({ const Value t293503[] = {listed({listed({add(a2_120005, Value((num(s2_120006) * 0.42))), Value(4.7)}), listed({add(a2_120005, Value((num(s2_120006) * 0.95))), Value(4.62)}), listed({add(a2_120005, Value((num(s2_120006) * 0.95))), Value(4.84)}), listed({add(a2_120005, Value((num(s2_120006) * 0.42))), Value(4.86)})}), TX(1885)}; invoke(t293502, NM(124), SITE(198882), t293503, uint32_t(2)); }); });
}
return undefined;
}
// function 186453
Value w22381(const Call& c) { (void)c;   const double o_120049 = num(c.fn->held_()[0]);  Value h4_120051 = c[0]; 
return ({ const Value t293600 = add(TX(10), ({ const Value t293598 = Value(double(i32((num(({ const Value t293597[] = {h4_120051, Value(16.0)}; call(global(NM(414), SITE(198938)), undefined, t293597, uint32_t(2)); })) * o_120049)) | i32(0.0))); ({ const Value t293599[] = {Value(16.0)}; invoke(t293598, NM(1202), SITE(198939), t293599, uint32_t(1)); }); })); ({ const Value t293601[] = {Value((-2.0))}; invoke(t293600, NM(74), SITE(198940), t293601, uint32_t(1)); }); });
}
// put 186769
Value w22422(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_120185 = c[0]; 
(void)({ const Value t294028 = made(SHAPE(3071), {get(d_120185, NM(2282), SITE(199222)), get(d_120185, NM(1318), SITE(199223)), get(d_120185, NM(2190), SITE(199224)), get(d_120185, NM(3763), SITE(199225))}); set(self, NM(473), t294028, SITE(199226)); t294028; });
(void)({ const Value t294029 = get(d_120185, NM(2394), SITE(199227)); set(self, NM(2394), t294029, SITE(199228)); t294029; });
for (Walk t294030(get(d_120185, NM(2394), SITE(199229))); t294030.next();) { Value s2_120186 = t294030.now();
(void)({ Value t294033 = ({ Value t294031 = get(self, NM(4457), SITE(199232)); element(t294031, get(s2_120186, NM(80), SITE(199233))); }); ({ const Value t294032 = glue({TX(14165), get(s2_120186, NM(91), SITE(199230)), TX(17617), get(s2_120186, NM(167), SITE(199231)), TX(17618)}); set(t294033, NM(108), t294032, SITE(199234)); t294032; }); });
}
(void)({ const Value t294035 = ({ const Value t294034 = null; set(self, NM(1294), t294034, SITE(199235)); t294034; }); set(self, NM(220), t294035, SITE(199236)); t294035; });
(void)({ const Value t294036 = null; set(self, NM(1435), t294036, SITE(199237)); t294036; });
(void)({ const double t294037 = 0.0; set(self, NM(174), Value(t294037), SITE(199238)); t294037; });
(void)({ const Value t294038 = Value(object()); set(self, NM(4016), t294038, SITE(199239)); t294038; });
(void)({ const bool t294039 = false; set(self, NM(563), Value(t294039), SITE(199240)); t294039; });
(void)({ const Value t294040 = null; set(self, NM(4463), t294040, SITE(199241)); t294040; });
(void)({ const Value t294041 = made(SHAPE(3070), {TX(17610), null, Value(1.0)}); set(self, NM(446), t294041, SITE(199242)); t294041; });
(void)({ const Value t294042 = made(SHAPE(3069), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1464), t294042, SITE(199243)); t294042; });
(void)({ const Value t294043 = Value(object()); set(self, NM(4464), t294043, SITE(199244)); t294043; });
(void)({ const Value t294044 = null; set(self, NM(1146), t294044, SITE(199245)); t294044; });
(void)({ const bool t294045 = true; set(self, NM(1398), Value(t294045), SITE(199246)); t294045; });
(void)({ const Value t294046 = self; invoke(t294046, NM(2184), SITE(199247), nullptr, uint32_t(0)); });
return undefined;
}
// function 187346
Value w22468(const Call& c) { (void)c;     Value p2_120458 = c[0]; 
return ({ const Value t294901 = p2_120458; ({ const Value t294902[] = {Value(0.0), Value(0.0), Value(1.02), TX(17666), Value(0.0)}; invoke(t294901, NM(171), SITE(200132), t294902, uint32_t(5)); }); });
}
// function 187937
Value w22563(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120802 = c.fn->held_()[0];  Value p2_120803 = c[0]; 
(void)({ const Value t295690 = p2_120803; ({ const Value t295691[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t295690, NM(239), SITE(200675), t295691, uint32_t(4)); }); });
(void)({ const Value t295692 = p2_120803; ({ const Value t295693[] = {listed({listed({Value((-0.02)), Value(0.0)}), listed({Value(0.06), Value(0.0)}), listed({Value(0.02), Value(0.09)})}), TX(6575)}; invoke(t295692, NM(124), SITE(200676), t295693, uint32_t(2)); }); });
(void)({ const Value t295694 = p2_120803; ({ const Value t295695[] = {Value((-0.092)), Value(0.002), Value(0.184), Value(0.128), ({ const Value t295696 = p2_120803; ({ const Value t295697[] = {Value((-0.09)), Value(0.0), Value(0.09), Value(0.13), listed({Value(0.0), TX(17765)}), listed({Value(0.5), TX(17766)}), listed({Value(1.0), TX(17767)})}; invoke(t295696, NM(127), SITE(200677), t295697, uint32_t(7)); }); }), Value(1.0), Value(0.003)}; invoke(t295694, NM(61), SITE(200678), t295695, uint32_t(7)); }); });
(void)({ const Value t295698 = p2_120803; ({ const Value t295699[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), TX(17768), G.INK19_6520, Value(0.0), Value(0.0016)}; invoke(t295698, NM(61), SITE(200679), t295699, uint32_t(8)); }); });
(void)({ const Value t295700 = p2_120803; ({ const Value t295701[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), Value(function(w22564, "", 1, {q2_120802}, 2))}; invoke(t295700, NM(121), SITE(200680), t295701, uint32_t(5)); }); });
(void)({ const Value t295702 = p2_120803; ({ const Value t295703[] = {listed({listed({Value((-0.07)), Value(0.11)}), listed({Value((-0.03)), Value(0.11)})}), TX(1913), Value(0.003)}; invoke(t295702, NM(117), SITE(200681), t295703, uint32_t(3)); }); });
(void)({ const Value t295704 = p2_120803; ({ const Value t295705[] = {listed({listed({Value((-0.07)), Value(0.102)}), listed({Value((-0.05)), Value(0.102)})}), TX(14051), Value(0.003)}; invoke(t295704, NM(117), SITE(200682), t295705, uint32_t(3)); }); });
return undefined;
}
// function 188382
Value w22623(const Call& c) { Globals& G = *now_; (void)c;   const double n3_121076 = num(c.fn->held_()[0]);  Value p2_121077 = c[0]; 
{ double i_121078 = 0.0;
for (; (i_121078 < n3_121076); (i_121078 = (i_121078 + 1.0))) {
{
double e_121079 = ({ double t296362 = ((i_121078 - ((n3_121076 - 1.0) / 2.0)) * ((n3_121076 > 5.0) ? 0.085 : 0.12)); (t296362 + ((num(({ const Value t296361[] = {Value(61.0), Value(i_121078)}; call(G.hash_268, undefined, t296361, uint32_t(2)); })) - 0.5) * 0.05)); }); Value c2_121080 = ({ Value t296364 = G.BAND3_6562; element(t296364, ({ double t296363 = i_121078; Jmod(t296363, num(lengthOf(G.BAND3_6562, SITE(201103)))); })); }); double l_121081 = (0.088 + (0.014 * num(({ const Value t296365[] = {Value(62.0), Value(i_121078)}; call(G.hash_268, undefined, t296365, uint32_t(2)); }))));
(void)({ const Value t296366 = p2_121077; ({ const Value t296367[] = {Value(0.0), Value(0.0), Value(function(w22624, "", 1, {Value(l_121081), c2_121080}, 2)), Value(e_121079)}; invoke(t296366, NM(638), SITE(201104), t296367, uint32_t(4)); }); });
}
} }
return undefined;
}
// live 189115
Value w22732(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value q2_121457 = c.fn->held_()[0];  Value p_121465 = c[0]; Value t_121466 = c[1]; 
double a2_121467 = 4.9; double l_121468 = ((a2_121467 - (num(({ const Value t297299[] = {get(q2_121457, NM(2938), SITE(201526))}; call(G.long3_6579, undefined, t297299, uint32_t(1)); })) / 2.0)) - 0.25); double up6_121469 = (num(({ const Value t297300[] = {t_121466, Value(4.6), Value(5.4)}; call(G.st5_6524, undefined, t297300, uint32_t(3)); })) * 0.75); Value c2_121470 = ({ const Value t297301[] = {self, get(q2_121457, NM(2938), SITE(201527)), get(p_121465, NM(152), SITE(201528))}; call(G.sheeted_6602, undefined, t297301, uint32_t(3)); });
(void)({ const Value t297302 = p_121465; ({ const Value t297303[] = {Value(a2_121467), Value((num(({ const Value t297304[] = {get(q2_121457, NM(2938), SITE(201529))}; call(G.long3_6579, undefined, t297304, uint32_t(1)); })) * 0.56)), Value(0.55), Value(0.08)}; invoke(t297302, NM(239), SITE(201530), t297303, uint32_t(4)); }); });
if (truthy(up6_121469)) {
(void)({ const Value t297305[] = {p_121465, get(q2_121457, NM(2938), SITE(201531)), Value(a2_121467), Value(1.0)}; call(G.auto_6581, undefined, t297305, uint32_t(4)); });
}
double lift6_121471 = ((l_121468 + 0.1) + (0.9 * up6_121469));
if (truthy(up6_121469)) {
{
(void)({ const Value t297306 = get(p_121465, NM(7), SITE(201532)); invoke(t297306, NM(35), SITE(201533), nullptr, uint32_t(0)); });
(void)({ const Value t297307 = get(p_121465, NM(7), SITE(201534)); invoke(t297307, NM(119), SITE(201535), nullptr, uint32_t(0)); });
(void)({ const Value t297308 = get(p_121465, NM(7), SITE(201536)); ({ const Value t297309[] = {Value((lift6_121471 + (0.3 * up6_121469))), Value((-0.3))}; invoke(t297308, NM(326), SITE(201537), t297309, uint32_t(2)); }); });
(void)({ const Value t297310 = get(p_121465, NM(7), SITE(201538)); ({ const Value t297311[] = {Value((lift6_121471 + (0.75 * up6_121469))), Value(0.55)}; invoke(t297310, NM(276), SITE(201539), t297311, uint32_t(2)); }); });
(void)({ const Value t297312 = get(p_121465, NM(7), SITE(201540)); ({ const Value t297313[] = {Value((l_121468 + 0.2)), Value(1.05)}; invoke(t297312, NM(276), SITE(201541), t297313, uint32_t(2)); }); });
(void)({ const Value t297314 = get(p_121465, NM(7), SITE(201542)); ({ const Value t297315[] = {Value((l_121468 - 0.4)), Value(2.6)}; invoke(t297314, NM(276), SITE(201543), t297315, uint32_t(2)); }); });
(void)({ const Value t297316 = get(p_121465, NM(7), SITE(201544)); ({ const Value t297317[] = {Value(11.0), Value(2.6)}; invoke(t297316, NM(276), SITE(201545), t297317, uint32_t(2)); }); });
(void)({ const Value t297318 = get(p_121465, NM(7), SITE(201546)); ({ const Value t297319[] = {Value(11.0), Value((-0.3))}; invoke(t297318, NM(276), SITE(201547), t297319, uint32_t(2)); }); });
(void)({ const Value t297320 = get(p_121465, NM(7), SITE(201548)); invoke(t297320, NM(277), SITE(201549), nullptr, uint32_t(0)); });
(void)({ const Value t297321 = get(p_121465, NM(7), SITE(201550)); invoke(t297321, NM(121), SITE(201551), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t297322[] = {p_121465, Value(a2_121467), Value(0.0), Value(function(w22733, "", 2, {c2_121470}, 2))}; call(G.px2_6449, undefined, t297322, uint32_t(4)); });
if (truthy(up6_121469)) {
{
(void)({ const Value t297323 = get(p_121465, NM(7), SITE(201552)); invoke(t297323, NM(40), SITE(201553), nullptr, uint32_t(0)); });
(void)({ const Value t297324 = p_121465; ({ const Value t297325[] = {listed({listed({Value((lift6_121471 + (0.3 * up6_121469))), Value((-0.02))}), listed({Value((lift6_121471 + (0.75 * up6_121469))), Value(0.55)}), listed({Value((l_121468 + 0.25)), Value(1.05)}), listed({Value((l_121468 + 0.12)), Value(0.92)}), listed({Value((l_121468 + 0.3)), Value(0.62)})}), TX(17961), G.INK21_6567}; invoke(t297324, NM(124), SITE(201554), t297325, uint32_t(3)); }); });
}
}
double f3_121472 = ({ double t297327 = (0.05 * num(({ const Value t297326[] = {Value((num(t_121466) * 3.1))}; call(G.sin10_6572, undefined, t297326, uint32_t(1)); }))); (t297327 * (less(t_121466, Value(7.8), 0) ? 1.0 : 0.0)); });
(void)({ const Value t297328 = p_121465; ({ const Value t297329[] = {listed({listed({Value(((a2_121467 + (num(({ const Value t297330[] = {get(q2_121457, NM(2938), SITE(201555))}; call(G.long3_6579, undefined, t297330, uint32_t(1)); })) / 2.0)) - 0.5)), Value(0.1)}), listed({Value(((a2_121467 + (num(({ const Value t297331[] = {get(q2_121457, NM(2938), SITE(201556))}; call(G.long3_6579, undefined, t297331, uint32_t(1)); })) / 2.0)) + 0.28)), Value(0.02)}), listed({Value((((a2_121467 + (num(({ const Value t297332[] = {get(q2_121457, NM(2938), SITE(201557))}; call(G.long3_6579, undefined, t297332, uint32_t(1)); })) / 2.0)) + 0.42) + f3_121472)), Value((0.14 + f3_121472))}), listed({Value(((a2_121467 + (num(({ const Value t297333[] = {get(q2_121457, NM(2938), SITE(201558))}; call(G.long3_6579, undefined, t297333, uint32_t(1)); })) / 2.0)) - 0.05)), Value(0.4)})}), TX(17962), G.INK21_6567}; invoke(t297328, NM(124), SITE(201559), t297329, uint32_t(3)); }); });
(void)({ const Value t297334[] = {p_121465, t_121466, TX(3637), listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.4), Value(0.8)}), listed({Value(2.0), Value((l_121468 - 0.32))}), listed({Value(9.0), Value((l_121468 - 0.32))})}), (less(t_121466, Value(4.4), 0) ? made(SHAPE(636), {TX(637)}) : made(SHAPE(1041), {made(SHAPE(1720), {listed({({ const Value t297335[] = {Value(0.2), Value(0.5), Value((up6_121469 / 0.75))}; call(G.mix37_6569, undefined, t297335, uint32_t(3)); }), ({ const Value t297336[] = {Value((-0.5)), Value((-0.36)), Value((up6_121469 / 0.75))}; call(G.mix37_6569, undefined, t297336, uint32_t(3)); })}), listed({Value(0.02), Value((-0.44))}), Value(0.16), Value(0.1)})}))}; call(G.walk4_6578, undefined, t297334, uint32_t(5)); });
return undefined;
}
// ridge9 190169
Value f22874(double n3_121862, double hi_121863, Value c3_121864, double k_121865, Value y_121858, Value w_121857, Value p_121856) { Globals& G = *now_; 
Value l_121866 = listed({listed({Value((-0.2)), Value((num(y_121858) - 0.3))})});
{ double i_121867 = 0.0;
for (; (i_121867 <= n3_121862); (i_121867 = (i_121867 + 1.0))) {
(void)({ const Value t298378 = l_121866; ({ const Value t298379[] = {listed({Value((({ double t298380 = (i_121867 / n3_121862); (t298380 * num(add(w_121857, Value(0.4)))); }) - 0.2)), add(y_121858, Value((hi_121863 * (0.35 + (0.65 * num(({ const Value t298381[] = {Value(k_121865), Value(i_121867)}; call(G.hash_268, undefined, t298381, uint32_t(2)); })))))))})}; invoke(t298378, NM(2), SITE(202033), t298379, uint32_t(1)); }); });
} }
(void)({ const Value t298382 = l_121866; ({ const Value t298383[] = {listed({add(w_121857, Value(0.2)), Value((num(y_121858) - 0.3))})}; invoke(t298382, NM(2), SITE(202034), t298383, uint32_t(1)); }); });
(void)({ const Value t298384 = p_121856; ({ const Value t298385[] = {l_121866, c3_121864, Value(0.0)}; invoke(t298384, NM(124), SITE(202035), t298385, uint32_t(3)); }); });
return undefined;
}
// garage 190897
Value w23005(const Call& c) { (void)c;     Value q2_122251 = c[0]; 
return made(SHAPE(1194), {Value(8.0), Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), listed({listed({Value(1.4), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(4.2), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(7.0), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(3.0), Value((-0.3)), Value(3.6), Value(0.3), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(2111), Value((-18.0)), Value(0.5)}), listed({Value(2.6), TX(4497), Value((-20.0)), Value(0.9), Value(0.9)})}), Value(function(w23006, "back", 3, {}, 2)), Value(function(w23007, "live", 3, {}, 2)), Value(function(w23011, "over", 3, {}, 2))});
}
// function 191077
Value w23037(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122331 = c[0]; 
return ({ const Value t299712[] = {p2_122331}; call(G.pegboard_2464, undefined, t299712, uint32_t(1)); });
}
// over 191312
Value w23072(const Call& c) { Globals& G = *now_; (void)c;     Value p_122422 = c[0]; Value t_122423 = c[1]; 
(void)({ const Value t300020 = p_122422; ({ const Value t300021[] = {Value(3.75), Value(3.2), Value(0.7), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.6)}; invoke(t300020, NM(470), SITE(202763), t300021, uint32_t(5)); }); });
(void)({ const Value t300022 = p_122422; ({ const Value t300023[] = {Value(6.4), Value(3.4), Value(0.5), listed({Value(255.0), Value(60.0), Value(40.0)}), Value((0.4 + (0.3 * num(({ const Value t300024[] = {Value((num(t_122423) * 2.0))}; call(G.sin12_6625, undefined, t300024, uint32_t(1)); })))))}; invoke(t300022, NM(470), SITE(202764), t300023, uint32_t(5)); }); });
return undefined;
}
// function 191334
Value w23079(const Call& c) { Globals& G = *now_; (void)c;   const Value i_122437 = c.fn->held_()[0]; const Value C7_122433 = c.fn->held_()[1];  Value p2_122438 = c[0]; 
(void)({ const Value t300085 = p2_122438; ({ const Value t300086[] = {Value((-0.24)), Value(0.42), Value(0.48), Value(((Jmod(num(i_122437), 3.0) == 1.0) ? 0.42 : 0.55)), element(C7_122433, i_122437), G.INK22_6622, Value((truthy(Jmod(num(i_122437), 2.0)) ? 0.06 : 0.01))}; invoke(t300085, NM(61), SITE(202791), t300086, uint32_t(7)); }); });
if ((Jmod(num(i_122437), 3.0) == 0.0)) {
for (Walk t300087(listed({Value((-0.09)), Value(0.06)})); t300087.next();) { Value x_122439 = t300087.now();
(void)({ const Value t300088 = p2_122438; ({ const Value t300089[] = {x_122439, Value(0.5), Value(0.04), Value(0.4), TX(18412), Value(0.0)}; invoke(t300088, NM(61), SITE(202792), t300089, uint32_t(6)); }); });
}
}
return undefined;
}
// live 191675
Value w23139(const Call& c) { Globals& G = *now_; (void)c;     Value p_122641 = c[0]; Value t_122642 = c[1]; Value q3_122643 = c[2]; 
if (less(({ Value t300530; t300530 = ({ const Value t300531 = get(q3_122643, NM(473), SITE(203003)); if (t300531.none()) goto L300529; get(t300531, NM(126), SITE(203004)); }); L300529: t300530; }), Value(20.0), 1)) {
{
(void)({ const Value t300532 = p_122641; ({ const Value t300533[] = {Value(0.8), Value(((num(get(q3_122643, NM(552), SITE(203005))) * 0.02) + 0.025)), Value(function(w23140, "", 1, {t_122642}, 2))}; invoke(t300532, NM(638), SITE(203006), t300533, uint32_t(3)); }); });
return undefined;
}
}
Value u_122644 = ({ const Value t300534[] = {q3_122643, t_122642, Value(0.6), Value(2.4)}; call(G.since2_6671, undefined, t300534, uint32_t(4)); });
(void)({ double t300537 = (0.98 - (0.16 * num(u_122644))); double t300538 = ((num(get(q3_122643, NM(552), SITE(203007))) * 0.5) - 0.1); double t300539 = ((-0.12) + (0.02 * num(({ const Value t300535[] = {Value((num(t_122642) * 1.4))}; call(G.sin12_6625, undefined, t300535, uint32_t(1)); })))); f6786(p_122641, TX(265), Value(t300537), Value(t300538), Value(t300539), 1.0, ({ Obj* t300536 = object(2); copyInto(t300536, get(G.CUFF_6675, NM(2232), SITE(203008))); t300536->put(NM(370), Value((-1.0))); Value{t300536}; })); });
return undefined;
}
// what 191751
Value w23155(const Call& c) { (void)c;     Value p2_122690 = c[0]; Value h4_122691 = c[1]; 
return ({ const Value t300668 = p2_122690; ({ const Value t300669[] = {add(element(h4_122691, 0.0), Value(0.1)), Value((num(element(h4_122691, 1.0)) - 0.09)), Value(function(w23156, "", 1, {}, 2))}; invoke(t300668, NM(638), SITE(203069), t300669, uint32_t(3)); }); });
}
// function 191882
Value w23185(const Call& c) { Globals& G = *now_; (void)c;     Value p_122783 = c[0]; Value w_122784 = c[1]; Value h4_122785 = c[2]; 
(void)({ const Value t300869[] = {p_122783, w_122784, h4_122785, made(SHAPE(3193), {Value(0.4), listed({TX(18542), TX(18543)}), listed({TX(18544), TX(18545)}), TX(18546), TX(18547)})}; call(G.FAR15_6674, undefined, t300869, uint32_t(4)); });
(void)({ const Value t300870 = p_122783; ({ const Value t300871[] = {Value(0.98), Value(((num(h4_122785) * 0.4) - 0.02)), Value(function(w23186, "", 1, {}, 2)), Value(0.0), Value(1.0)}; invoke(t300870, NM(638), SITE(203165), t300871, uint32_t(5)); }); });
(void)({ const Value t300872[] = {p_122783, Value((-0.1)), Value((num(h4_122785) - 0.06)), Value(1.1), Value((num(h4_122785) - 0.12)), Value(0.06)}; call(G.bunting_6643, undefined, t300872, uint32_t(6)); });
(void)({ const Value t300873[] = {p_122783, Value(1.1), Value((num(h4_122785) - 0.12)), Value(2.2), Value((num(h4_122785) - 0.04)), Value(0.06)}; call(G.bunting_6643, undefined, t300873, uint32_t(6)); });
return undefined;
}
// live 191887
Value w23187(const Call& c) { Globals& G = *now_; (void)c;     Value p_122787 = c[0]; Value t_122788 = c[1]; Value q3_122789 = c[2]; 
(void)({ double t300876 = (num(({ const Value t300875[] = {q3_122789, Value(1.2)}; call(G.pit2_6670, undefined, t300875, uint32_t(2)); })) - 0.02); f6778(p_122787, TX(18548), 0.44, Value(t300876), 1.2, made(SHAPE(3206), {t_122788, TX(2301), TX(3003), Value(0.16), TX(4957), Value(1.0), Value(1.0)})); });
(void)({ Value t300878 = ({ const Value t300877[] = {q3_122789, Value(1.2)}; call(G.pit2_6670, undefined, t300877, uint32_t(2)); }); f6778(p_122787, TX(50), 1.56, t300878, 1.2, made(SHAPE(3207), {t_122788, TX(4998), Value((-1.0)), TX(4836), Value(0.6), Value(0.6)})); });
for (Walk t300879(listed({Value(0.05), Value(0.15), Value(0.25)})); t300879.next();) { Value b_122790 = t300879.now();
(void)({ const Value t300880 = p_122787; ({ const Value t300881[] = {listed({listed({Value((-0.1)), Value((num(get(q3_122789, NM(552), SITE(203166))) * num(b_122790)))}), listed({Value(2.2), Value((num(get(q3_122789, NM(552), SITE(203167))) * num(b_122790)))})}), TX(4354), Value(0.022)}; invoke(t300880, NM(496), SITE(203168), t300881, uint32_t(3)); }); });
}
(void)({ const Value t300882 = p_122787; ({ const Value t300883[] = {listed({listed({Value(0.06), Value((num(get(q3_122789, NM(552), SITE(203169))) * 0.05))}), listed({Value(1.94), Value((num(get(q3_122789, NM(552), SITE(203170))) * 0.25))})}), TX(1903), Value(0.018)}; invoke(t300882, NM(496), SITE(203171), t300883, uint32_t(3)); }); });
for (Walk t300884(listed({Value(0.04), Value(1.96)})); t300884.next();) { Value a2_122791 = t300884.now();
(void)({ const Value t300885 = p_122787; ({ const Value t300886[] = {listed({listed({a2_122791, Value((-0.1))}), listed({a2_122791, Value((num(get(q3_122789, NM(552), SITE(203172))) * 0.3))})}), TX(4471), Value(0.036)}; invoke(t300885, NM(496), SITE(203173), t300886, uint32_t(3)); }); });
}
(void)({ const Value t300887 = TX(18549); set(get(p_122787, NM(7), SITE(203174)), NM(27), t300887, SITE(203175)); t300887; });
(void)({ const Value t300888 = get(p_122787, NM(7), SITE(203176)); ({ const Value t300889[] = {Value((-0.1)), Value((-0.1)), Value(2.3), add(get(q3_122789, NM(552), SITE(203177)), Value(0.3))}; invoke(t300888, NM(46), SITE(203178), t300889, uint32_t(4)); }); });
return undefined;
}
// counter 192190
Value w23250(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122979 = c[0]; 
return ({ const Value t301344[] = {Value(0.72), Value(0.0), Value(function(w23251, "", 3, {}, 2)), made(SHAPE(3187), {listed({Value(226.0), Value(226.0), Value(222.0)}), listed({listed({Value(0.2), TX(4714), Value((-5.0)), Value(0.5)}), listed({Value(0.7), TX(4714), Value((-5.0)), Value(0.5)}), listed({Value(1.2), TX(4714), Value((-5.0)), Value(0.5)}), listed({Value(1.7), TX(4714), Value((-5.0)), Value(0.5)}), listed({Value(2.2), TX(4714), Value((-5.0)), Value(0.5)}), listed({Value(2.8), TX(4714), Value((-5.0)), Value(0.5)}), listed({Value(3.6), TX(4714), Value((-4.0)), Value(0.5)})}), Value(function(w23252, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t301344, uint32_t(4)); });
}
// over 192241
Value w23262(const Call& c) { Globals& G = *now_; (void)c;     Value p_123020 = c[0]; Value t_123021 = c[1]; Value q3_123022 = c[2]; 
for (Walk t301423(listed({listed({Value(0.2), Value(0.72)}), listed({Value(1.12), Value(0.74)})})); t301423.next();) { const Value t301424 = listOf(t301423.now()); Value a2_123023 = element(t301424, 0.0); Value b_123024 = element(t301424, 1.0);
(void)({ const Value t301425 = p_123020; ({ const Value t301426[] = {a2_123023, Value((num(get(q3_123022, NM(552), SITE(203429))) * num(b_123024))), Value(0.32), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.5 + (0.04 * num(({ const Value t301427[] = {Value((num(t_123021) * 13.0))}; call(G.sin12_6625, undefined, t301427, uint32_t(1)); })))))}; invoke(t301425, NM(470), SITE(203430), t301426, uint32_t(5)); }); });
}
return undefined;
}
// function 192515
Value w23301(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_123143 = c[0]; 
(void)({ const Value t301796 = e_123143; invoke(t301796, NM(3917), SITE(203750), nullptr, uint32_t(0)); });
Value q2_123144 = ({ const Value t301797 = get(e_123143, NM(3895), SITE(203751)); ({ const Value t301798[] = {TX(14147)}; invoke(t301797, NM(2615), SITE(203752), t301798, uint32_t(1)); }); });
if (equal(q2_123144, get(self, NM(7), SITE(203753)))) {
return ({ const Value t301799 = self; invoke(t301799, NM(1064), SITE(203754), nullptr, uint32_t(0)); });
}
if (truthy(({ Value t301801; t301801 = get(({ const Value t301802 = q2_123144; if (t301802.none()) goto L301800; get(t301802, NM(105), SITE(203755)); }), NM(152), SITE(203756)); L301800: t301801; }))) {
return ((({ Value t301806 = ({ const Value t301805 = global(NM(218), SITE(203760)); invoke(t301805, NM(219), SITE(203761), nullptr, uint32_t(0)); }); (num(t301806) - num(get(self, NM(2193), SITE(203762)))); }) < 350.0) ? Value(0.0) : ({ const Value t301803 = self; ({ const Value t301804[] = {get(get(q2_123144, NM(105), SITE(203757)), NM(152), SITE(203758))}; invoke(t301803, NM(2137), SITE(203759), t301804, uint32_t(1)); }); }));
}
if (truthy(({ Value t301808; t301808 = get(({ const Value t301809 = q2_123144; if (t301809.none()) goto L301807; get(t301809, NM(105), SITE(203763)); }), NM(292), SITE(203764)); L301807: t301808; }))) {
return ({ const Value t301810 = self; invoke(t301810, NM(292), SITE(203765), nullptr, uint32_t(0)); });
}
if (truthy(({ Value t301812; t301812 = get(({ const Value t301813 = q2_123144; if (t301813.none()) goto L301811; get(t301813, NM(105), SITE(203766)); }), NM(101), SITE(203767)); L301811: t301812; }))) {
return ({ const Value t301814 = self; invoke(t301814, NM(1064), SITE(203768), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t301821 = ({ const bool t301818 = equal(q2_123144, get(get(self, NM(1518), SITE(203769)), NM(488), SITE(203770))); t301818 ? Value(t301818) : ({ Value t301816; t301816 = get(({ const Value t301817 = q2_123144; if (t301817.none()) goto L301815; get(t301817, NM(105), SITE(203771)); }), NM(2356), SITE(203772)); L301815: t301816; }); }); truthy(t301821) ? t301821 : ({ const Value t301819 = get(e_123143, NM(3895), SITE(203773)); ({ const Value t301820[] = {TX(18641)}; invoke(t301819, NM(2615), SITE(203774), t301820, uint32_t(1)); }); }); }))) {
(void)({ const Value t301822 = self; invoke(t301822, NM(113), SITE(203775), nullptr, uint32_t(0)); });
}
return undefined;
}
// map 192773
Value w23346(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123240 = c[0]; Value time_123241 = c[1]; 
Value q2_123242 = ({ const Value t302166 = self; ({ const Value t302167[] = {get(get(v_123240, NM(1831), SITE(204166)), NM(80), SITE(204167))}; invoke(t302166, NM(1831), SITE(204168), t302167, uint32_t(1)); }); }); Value c2_123243 = get(q2_123242, NM(1831), SITE(204169)); Value P15_123244 = ({ const Value t302168[] = {get(q2_123242, NM(562), SITE(204170)), Value(210.0), Value(76.0), Value(9.0)}; call(G.LINE5_6700, undefined, t302168, uint32_t(4)); }); Value a2_123245 = element(P15_123244, 0.0); Value z_123246 = ({ const Value t302169 = P15_123244; ({ const Value t302170[] = {Value((-1.0))}; invoke(t302169, NM(81), SITE(204171), t302170, uint32_t(1)); }); }); double lo_123247 = num(({ const Value t302171 = global(NM(14), SITE(204172)); ({ Arr* t302172 = array(1); spread(t302172, get(q2_123242, NM(1469), SITE(204173))); const Value t302172r = invoke(t302171, NM(134), SITE(204174), t302172->a, uint32_t(t302172->n)); keep(t302172); t302172r; }); })); double hi_123248 = num(({ const Value t302173 = global(NM(14), SITE(204175)); ({ Arr* t302174 = array(1); spread(t302174, get(q2_123242, NM(1469), SITE(204176))); const Value t302174r = invoke(t302173, NM(130), SITE(204177), t302174->a, uint32_t(t302174->n)); keep(t302174); t302174r; }); })); double n3_123249 = (num(lengthOf(get(q2_123242, NM(1469), SITE(204178)), SITE(204179))) - 1.0); Value H7_123250 = ({ const Value t302175 = get(q2_123242, NM(1469), SITE(204180)); ({ const Value t302176[] = {Value(function(w23347, "", 2, {Value(n3_123249), Value(lo_123247), Value(hi_123248)}, 2))}; invoke(t302175, NM(16), SITE(204181), t302176, uint32_t(1)); }); }); double up6_123252 = f23348(1.0, q2_123242); double down5_123253 = f23348((-1.0), q2_123242); Value h4_123254 = get(self, NM(140), SITE(204182));
Value when2_123255 = ({ const Value t302183 = ({ const Value t302181 = listed({({ const Value t302178 = ({ Value t302177 = G.WEATHERS_2361; element(t302177, get(c2_123243, NM(2475), SITE(204183))); }); invoke(t302178, NM(2208), SITE(204184), nullptr, uint32_t(0)); }), ({ Value t302179 = G.SEASON2_6695; element(t302179, get(c2_123243, NM(1468), SITE(204185))); }), ({ Value t302180 = G.HOUR_6694; element(t302180, get(c2_123243, NM(633), SITE(204186))); })}); ({ const Value t302182[] = {global(NM(332), SITE(204187))}; invoke(t302181, NM(70), SITE(204188), t302182, uint32_t(1)); }); }); ({ const Value t302184[] = {TX(67)}; invoke(t302183, NM(17), SITE(204189), t302184, uint32_t(1)); }); }); Value flag3_123256 = ({ const Value t302187 = ({ const Value t302185 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t302186[] = {Value(function(w23350, "", 1, {z_123246}, 2))}; invoke(t302185, NM(16), SITE(204190), t302186, uint32_t(1)); }); }); ({ const Value t302188[] = {TX(2)}; invoke(t302187, NM(17), SITE(204191), t302188, uint32_t(1)); }); });
return glue({TX(18666), ({ const Value t302189[] = {P15_123244}; call(G.PTS_6701, undefined, t302189, uint32_t(1)); }), TX(18667), ({ const Value t302190 = element(a2_123245, 0.0); ({ const Value t302191[] = {Value(1.0)}; invoke(t302190, NM(437), SITE(204192), t302191, uint32_t(1)); }); }), TX(2986), ({ const Value t302192 = element(a2_123245, 1.0); ({ const Value t302193[] = {Value(1.0)}; invoke(t302192, NM(437), SITE(204193), t302193, uint32_t(1)); }); }), TX(18668), ({ const Value t302194 = Value((num(element(z_123246, 0.0)) - 1.2)); ({ const Value t302195[] = {Value(1.0)}; invoke(t302194, NM(437), SITE(204194), t302195, uint32_t(1)); }); }), TX(2988), ({ const Value t302196 = Value((num(element(z_123246, 1.0)) - 14.0)); ({ const Value t302197[] = {Value(1.0)}; invoke(t302196, NM(437), SITE(204195), t302197, uint32_t(1)); }); }), TX(18669), flag3_123256, TX(18670), ({ const Value t302198[] = {H7_123250}; call(G.PTS_6701, undefined, t302198, uint32_t(1)); }), TX(18671), ({ const Value t302199[] = {get(c2_123243, NM(85), SITE(204196))}; call(G.lengthOf_5480, undefined, t302199, uint32_t(1)); }), TX(14835), ({ const Value t302200[] = {get(q2_123242, NM(2090), SITE(204197))}; call(h4_123254, undefined, t302200, uint32_t(1)); }), TX(18672), ((down5_123253 > up6_123252) ? glue({({ const Value t302201 = G.U_21; ({ const Value t302202[] = {TX(2639), Value(down5_123253), Value(0.0)}; invoke(t302201, NM(103), SITE(204198), t302202, uint32_t(3)); }); }), TX(18673)}) : glue({({ const Value t302203 = G.U_21; ({ const Value t302204[] = {TX(2639), Value(up6_123252), Value(0.0)}; invoke(t302203, NM(103), SITE(204199), t302204, uint32_t(3)); }); }), TX(18674)})), TX(66), (truthy(time_123241) ? glue({TX(18675), ({ const Value t302205[] = {time_123241, Value(0.0)}; call(G.clock6_6698, undefined, t302205, uint32_t(2)); }), TX(18676)}) : TX(2)), TX(18677), ({ const Value t302206[] = {get(c2_123243, NM(2274), SITE(204200))}; call(h4_123254, undefined, t302206, uint32_t(1)); }), TX(18678), ({ const Value t302207[] = {when2_123255}; call(h4_123254, undefined, t302207, uint32_t(1)); }), TX(2884), (truthy(get(c2_123243, NM(629), SITE(204201))) ? TX(18679) : TX(2)), TX(18680)});
}
// spruce 192880
Value w23377(const Call& c) { (void)c;     Value p_123365 = c[0]; Value a2_123366 = c[1]; Value y_123367 = c[2]; Value s2_123368 = c[3]; Value t302475 = c[4]; if (t302475.undef()) t302475 = TX(18749); Value c2_123369 = t302475; 
(void)({ const Value t302476 = p_123365; ({ const Value t302477[] = {Value((num(a2_123366) - (0.035 * num(s2_123368)))), y_123367, Value((0.07 * num(s2_123368))), Value((0.2 * num(s2_123368))), TX(18596), Value(0.0)}; invoke(t302476, NM(61), SITE(204457), t302477, uint32_t(6)); }); });
{ double i_123370 = 0.0;
for (; (i_123370 < 4.0); (i_123370 = (i_123370 + 1.0))) {
{
Value b_123371 = add(y_123367, Value(((0.16 + (i_123370 * 0.3)) * num(s2_123368)))); double r4_123372 = ((0.42 - (i_123370 * 0.09)) * num(s2_123368));
(void)({ const Value t302479 = p_123365; ({ const Value t302480[] = {listed({listed({Value((num(a2_123366) - r4_123372)), b_123371}), listed({add(a2_123366, Value(r4_123372)), b_123371}), listed({a2_123366, add(b_123371, Value((0.52 * num(s2_123368))))})}), c2_123369, Value(0.0)}; invoke(t302479, NM(124), SITE(204458), t302480, uint32_t(3)); }); });
(void)({ const Value t302481 = p_123365; ({ const Value t302482[] = {listed({listed({a2_123366, b_123371}), listed({add(a2_123366, Value(r4_123372)), b_123371}), listed({a2_123366, add(b_123371, Value((0.52 * num(s2_123368))))})}), TX(18750), Value(0.0)}; invoke(t302481, NM(124), SITE(204459), t302482, uint32_t(3)); }); });
}
} }
return undefined;
}
// back 193007
Value w23391(const Call& c) { Globals& G = *now_; (void)c;     Value p_123457 = c[0]; Value w_123458 = c[1]; Value h4_123459 = c[2]; Value o_123460 = c[3]; 
if (equal(get(o_123460, NM(633), SITE(204528)), Value(6.0))) {
{
{ double i_123461 = 0.0;
for (; (i_123461 < 15.0); (i_123461 = (i_123461 + 1.0))) {
{
double a2_123462 = (({ double t302668 = (i_123461 / 15.0); (t302668 * num(add(w_123458, Value(0.6)))); }) - 0.3); double b_123463 = (1.0 + (1.9 * num(({ const Value t302669[] = {Value(51.0), Value(i_123461)}; call(G.hash_268, undefined, t302669, uint32_t(2)); })))); double q2_123464 = (0.5 + (0.3 * num(({ const Value t302670[] = {Value(52.0), Value(i_123461)}; call(G.hash_268, undefined, t302670, uint32_t(2)); }))));
(void)({ const Value t302671 = p_123457; ({ const Value t302672[] = {Value(a2_123462), Value(0.5), Value(q2_123464), Value(b_123463), (truthy(Jmod(i_123461, 2.0)) ? TX(18812) : TX(18813)), Value(0.0)}; invoke(t302671, NM(61), SITE(204529), t302672, uint32_t(6)); }); });
{ double y_123465 = 0.7;
for (; (y_123465 < (b_123463 + 0.35)); (void)(y_123465 = (y_123465 + 0.16))) {
{ double x_123466 = 0.07;
for (; (x_123466 < (q2_123464 - 0.1)); (void)(x_123466 = (x_123466 + 0.13))) {
if (less(({ const Value t302675[] = {Value(i_123461), Value(double(i32((x_123466 * 99.0)) | i32(0.0))), Value(double(i32((y_123465 * 99.0)) | i32(0.0)))}; call(G.hash_268, undefined, t302675, uint32_t(3)); }), Value(0.52), 1)) {
(void)({ const Value t302676 = p_123457; ({ const Value t302677[] = {Value((a2_123462 + x_123466)), Value(y_123465), Value(0.07), Value(0.07), (less(({ const Value t302678[] = {Value(i_123461), Value(double(i32((y_123465 * 50.0)) | i32(0.0)))}; call(G.hash_268, undefined, t302678, uint32_t(2)); }), Value(0.3), 1) ? TX(18761) : TX(18814)), Value(0.0)}; invoke(t302676, NM(61), SITE(204530), t302677, uint32_t(6)); }); });
}
} }
} }
}
} }
(void)({ const Value t302679[] = {p_123457, Value((-0.1)), w_123458, Value(0.2)}; call(G.rail3_6717, undefined, t302679, uint32_t(4)); });
return undefined;
}
}
(void)({ const Value t302680[] = {p_123457, w_123458, Value(1.0), Value(1.3), TX(18815), Value(53.0), Value(6.0)}; call(G.ridge8_6735, undefined, t302680, uint32_t(7)); });
(void)({ const Value t302681[] = {p_123457, w_123458, Value(0.7), Value(1.1), TX(18816), Value(54.0), Value(7.0)}; call(G.ridge8_6735, undefined, t302681, uint32_t(7)); });
(void)({ const Value t302682[] = {p_123457, w_123458, Value(0.5), Value(0.7), (equal(get(o_123460, NM(1468), SITE(204531)), Value(3.0)) ? TX(18817) : TX(18818)), Value(55.0), Value(9.0)}; call(G.ridge8_6735, undefined, t302682, uint32_t(7)); });
{ double i_123467 = 0.0;
for (; (i_123467 < 8.0); (i_123467 = (i_123467 + 1.0))) {
(void)({ const Value t302684[] = {p_123457, Value(({ double t302685 = (num(w_123458) * 0.5); (t302685 + (i_123467 * 0.6)); })), Value(0.5), Value((0.75 + (0.3 * num(({ const Value t302686[] = {Value(56.0), Value(i_123467)}; call(G.hash_268, undefined, t302686, uint32_t(2)); }))))), TX(18819)}; call(G.spruce_6739, undefined, t302684, uint32_t(5)); });
} }
if (equal(get(o_123460, NM(1468), SITE(204532)), Value(3.0))) {
(void)({ const Value t302687[] = {p_123457, Value((num(w_123458) * 0.46)), w_123458, Value(0.5), listed({TX(4997), TX(18820), TX(16998)}), Value(9.0), Value(0.8), Value(57.0)}; call(G.wood4_6738, undefined, t302687, uint32_t(8)); });
}
(void)({ const Value t302688 = p_123457; ({ const Value t302689[] = {Value(0.5), Value(0.5), Value(1.9), Value(0.62), TX(4308), TX(18821), Value(0.012)}; invoke(t302688, NM(61), SITE(204533), t302689, uint32_t(7)); }); });
{ double i_123468 = 0.0;
for (; (i_123468 < 6.0); (i_123468 = (i_123468 + 1.0))) {
(void)({ const Value t302691 = p_123457; ({ const Value t302692[] = {Value((0.56 + (i_123468 * 0.31))), Value(0.55), Value(0.25), Value(0.5), TX(18822), TX(18823), Value(0.016)}; invoke(t302691, NM(61), SITE(204534), t302692, uint32_t(7)); }); });
} }
(void)({ const Value t302693 = p_123457; ({ const Value t302694[] = {TX(18824), TX(18825), TX(18826), Value(0.014)}; invoke(t302693, NM(473), SITE(204535), t302694, uint32_t(4)); }); });
(void)({ const Value t302695 = p_123457; ({ const Value t302696[] = {Value(0.68), Value(1.48), Value(1.54), Value(0.07), TX(5932), Value(0.0)}; invoke(t302695, NM(61), SITE(204536), t302696, uint32_t(6)); }); });
return undefined;
}
// hand7 194265
Value f23700(Value a2_124171) { 
return (equal(element(a2_124171, 0.0), TX(3011)) ? TX(3161) : (truthy(({ const Value t304957 = listed({TX(597), TX(3140)}); ({ const Value t304958[] = {element(a2_124171, 0.0)}; invoke(t304957, NM(443), SITE(206559), t304958, uint32_t(1)); }); })) ? TX(3155) : (truthy(({ const Value t304955 = listed({TX(1080), TX(4837), TX(4838)}); ({ const Value t304956[] = {element(a2_124171, 0.0)}; invoke(t304955, NM(443), SITE(206558), t304956, uint32_t(1)); }); })) ? element(a2_124171, 3.0) : (equal(element(a2_124171, 0.0), TX(2584)) ? element(a2_124171, 2.0) : null))));
}
// function 195530
Value w23834(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.shotHeld_6877 = false);
(void)f6858(Value(false));
return undefined;
}
// downUp 195893
Value w23896(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t306274[] = {Value(false)}; call(G.walk5_6977, undefined, t306274, uint32_t(1)); });
if (!truthy(G.downFoot_6982)) {
return undefined;
}
(void)(G.downFoot_6982 = Value(false));
if (truthy(({ const double t306275 = G.byDown_6900; !truthy(t306275) ? Value(t306275) : Value(less(get(get(G.host4_6791, NM(219), SITE(207819)), NM(38), SITE(207820)), Value(0.0), 3)); }))) {
(void)call(G.down4_6980, undefined, nullptr, uint32_t(0));
}
(void)(G.byDown_6900 = 0.0);
(void)call(G.foot7_6903, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 196858
Value w24119(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307762 = G.pa_6792; ({ const Value t307763[] = {Value(2.0), TX(19183)}; invoke(t307762, NM(1182), SITE(209085), t307763, uint32_t(2)); }); });
}
// open9 197636
Value w24228(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t308125 = get(G.S43_6810, NM(2558), SITE(209446)); !truthy(t308125) ? t308125 : Value(!truthy(get(({ const Value t308124[] = {TX(5066)}; call(G.__6783, undefined, t308124, uint32_t(1)); }), NM(1167), SITE(209447)))); });
}
// function 197727
Value w24247(const Call& c) { (void)c;     Value e_124872 = c[0]; 
return ({ const Value t308279 = e_124872; ({ const Value t308280[] = {TX(19355)}; invoke(t308279, NM(2579), SITE(209542), t308280, uint32_t(1)); }); });
}
// function 197796
Value w24279(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t308375[] = {Value(true)}; call(G.horn2_6936, undefined, t308375, uint32_t(1)); });
}
// function 197811
Value w24291(const Call& c) { Globals& G = *now_; (void)c;      
if ((equal(get(G.S43_6810, NM(1230), SITE(209607)), TX(2387)) && !truthy(({ const Value t308382 = get(G.body2_6784, NM(18), SITE(209608)); ({ const Value t308383[] = {TX(5261)}; invoke(t308382, NM(2097), SITE(209609), t308383, uint32_t(1)); }); })))) {
return call(G.togDemo_7019, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t308384[] = {G.againT_7192}; call(global(NM(1335), SITE(209610)), undefined, t308384, uint32_t(1)); });
if (((equal(get(G.S43_6810, NM(1230), SITE(209611)), TX(52)) && less(call(G.phase_6989, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_6989, undefined, nullptr, uint32_t(0)), Value(2.0), 2))) {
(void)(G.againT_7192 = ({ const Value t308385[] = {G.again3_7198, Value(600.0)}; call(global(NM(223), SITE(209612)), undefined, t308385, uint32_t(2)); }));
} else {
(void)call(G.again3_7198, undefined, nullptr, uint32_t(0));
}
return undefined;
}
void endOf58() {}
extern const Place PLACES58[] = {{(const void*)w159, "carlines.js:79 function"},
{(const void*)f183, "bodylight.js:60 tube"},
{(const void*)f204, "bones.js:73 P15"},
{(const void*)w206, "bones.js:79 wheelMesh"},
{(const void*)w242, "carart.js:1349 function"},
{(const void*)f278, "carart.js:1448 at19"},
{(const void*)w310, "carart.js:1520 function"},
{(const void*)f333, "carart.js:1576 grade"},
{(const void*)f351, "carart.js:1609 wheel6"}, {(const void*)w351, "carart.js:1609 wheel6"},
{(const void*)f394, "mould.js:30 go4"},
{(const void*)w404, "mould.js:35 function"},
{(const void*)w416, "mould.js:44 function"},
{(const void*)f505, "germanchurches.js:46 churchAt"},
{(const void*)f547, "alpsview.js:112 ride"},
{(const void*)f555, "alpsview.js:175 fronts"}, {(const void*)w555, "alpsview.js:175 fronts"},
{(const void*)w1015, "figure.js:208 bag"},
{(const void*)w1039, "figure.js:211 bigball"},
{(const void*)f1178, "nature.js:8 natural"},
{(const void*)w1180, "nature.js:18 function"},
{(const void*)w1190, "stationroom.js:15 function"},
{(const void*)w1265, "roadstop.js:45 function"},
{(const void*)f1338, "restplace.js:86 playground"},
{(const void*)g1361, "stationlocal.js:61 function"}, {(const void*)w1361, "stationlocal.js:61 function"},
{(const void*)w1400, "stationlocal.js:81 function"},
{(const void*)w1429, "stationlocal.js:108 function"},
{(const void*)w1592, "stationwild.js:33 function"},
{(const void*)g1662, "stationwild.js:61 function"}, {(const void*)w1662, "stationwild.js:61 function"},
{(const void*)g1669, "stationwild.js:62 function"}, {(const void*)w1669, "stationwild.js:62 function"},
{(const void*)g1698, "stationrest.js:47 function"}, {(const void*)w1698, "stationrest.js:47 function"},
{(const void*)g1760, "stationrest.js:73 function"}, {(const void*)w1760, "stationrest.js:73 function"},
{(const void*)g1842, "stationmoon.js:15 function"}, {(const void*)w1842, "stationmoon.js:15 function"},
{(const void*)w1861, "stationmoon.js:20 function"},
{(const void*)w1886, "stationmoon.js:31 function"},
{(const void*)f1989, "leaf.js:6 retire"},
{(const void*)w2048, "weatherview.js:22 function"},
{(const void*)f2075, "crops.js:16 cropAt"},
{(const void*)w2259, "light.js:140 function"},
{(const void*)f2273, "lightview.js:36 dazzle"},
{(const void*)f2278, "roadview.js:172 h4"},
{(const void*)f2280, "roadview.js:247 clouds2"},
{(const void*)f2342, "roadview.js:422 hi"},
{(const void*)w2481, "roadview.js:675 function"},
{(const void*)w2512, "roadview.js:750 function"},
{(const void*)f2525, "roadview.js:779 posts3"}, {(const void*)w2525, "roadview.js:779 posts3"},
{(const void*)f2547, "roadview.js:827 veh"}, {(const void*)w2547, "roadview.js:827 veh"},
{(const void*)f2582, "roadview.js:893 rope3"},
{(const void*)w2596, "roadview.js:201 function"},
{(const void*)w2627, "roadview.js:220 function"},
{(const void*)f2649, "roadview.js:313 inCut"},
{(const void*)f2719, "roadview.js:937 at19"},
{(const void*)f2771, "alpsland.js:81 h4"},
{(const void*)f2833, "nevadaview.js:323 boards12"},
{(const void*)f3056, "stalls.js:26 stand3"},
{(const void*)f3090, "africamarket.js:89 mat5"}, {(const void*)w3090, "africamarket.js:89 mat5"},
{(const void*)f3108, "asiaview.js:116 out10"},
{(const void*)w3134, "asiaview.js:172 function"},
{(const void*)w3204, "asiaplaces.js:89 function"},
{(const void*)f3310, "floridaview.js:303 dress4"}, {(const void*)w3310, "floridaview.js:303 dress4"},
{(const void*)w3360, "floridaplaces.js:96 function"},
{(const void*)w3368, "floridaplaces.js:116 function"},
{(const void*)f3442, "mooncity.js:36 lift2"},
{(const void*)w3473, "mooncity.js:82 function"},
{(const void*)w3542, "mooncity.js:143 function"},
{(const void*)f3566, "mooncity.js:180 t"},
{(const void*)f3720, "dreamview.js:33 r4"},
{(const void*)f3740, "dreamview.js:89 Hs"},
{(const void*)w3783, "japankit.js:154 function"},
{(const void*)w3843, "japantokyo.js:101 function"},
{(const void*)w3853, "japantokyo.js:131 function"},
{(const void*)w3876, "japantokyo.js:161 function"},
{(const void*)f3913, "japantokyo.js:214 bed2"},
{(const void*)w3945, "japantowns.js:24 function"},
{(const void*)w3973, "japansights.js:45 function"},
{(const void*)f4099, "bridges.js:16 e"},
{(const void*)f4108, "bridges.js:41 stream4"},
{(const void*)w4140, "earth.js:47 function"},
{(const void*)w4152, "earth.js:72 function"},
{(const void*)w4183, "earth.js:85 function"},
{(const void*)w4234, "gorge.js:47 function"},
{(const void*)w4329, "craters.js:10 function"},
{(const void*)f4354, "roofs.js:128 roof5"},
{(const void*)w4375, "portal.js:33 at19"},
{(const void*)w4455, "sites.js:312 function"},
{(const void*)w4471, "sites.js:320 function"},
{(const void*)w4632, "form3.js:146 function"},
{(const void*)w4637, "form3.js:151 hull32"},
{(const void*)w4649, "form3.js:158 function"},
{(const void*)f4659, "form3.js:117 fan2"},
{(const void*)f4800, "storypeople.js:16 P15"},
{(const void*)f4898, "gate.js:10 room5"},
{(const void*)f4971, "cliffs.js:15 X"},
{(const void*)w5034, "skin.js:22 function"},
{(const void*)f5103, "solid.js:49 soft9"},
{(const void*)w5166, "solid.js:81 function"},
{(const void*)f5200, "solid.js:100 tex3"}, {(const void*)w5200, "solid.js:100 tex3"},
{(const void*)f5271, "out.js:73 over21"},
{(const void*)f5285, "rows.js:8 most2"},
{(const void*)w5314, "pits.js:13 function"},
{(const void*)w5324, "rear.js:30 function"},
{(const void*)f5443, "body.js:43 lasts"},
{(const void*)f5444, "body.js:45 rub"},
{(const void*)w5509, "board.js:83 function"},
{(const void*)f5536, "hello.js:109 sprite"},
{(const void*)f5537, "pad.js:85 nearest"}, {(const void*)w5537, "pad.js:85 nearest"},
{(const void*)f5675, "story.js:529 telling"},
{(const void*)w5722, "careerroad.js:21 function"},
{(const void*)f5728, "careerroad.js:25 day17"}, {(const void*)w5728, "careerroad.js:25 day17"},
{(const void*)w5923, "career.js:804 function"},
{(const void*)w6138, "shopunder.js:39 function"},
{(const void*)f6190, "shopollie.js:89 dim15"},
{(const void*)w6272, "shopdrive.js:53 function"},
{(const void*)w6365, "shopshed.js:123 function"},
{(const void*)w6468, "shopshed.js:254 function"},
{(const void*)w6538, "shoppaint.js:35 function"},
{(const void*)w6627, "shopacts.js:121 at"},
{(const void*)w6652, "shopacts.js:177 function"},
{(const void*)w6683, "shopdeal.js:27 function"},
{(const void*)w6705, "shopdeal.js:100 function"},
{(const void*)w6771, "shopfilm.js:58 function"},
{(const void*)f6802, "careerfield.js:9 kw"},
{(const void*)f6824, "main.js:70 tempOf"},
{(const void*)w6832, "main.js:97 function"},
{(const void*)w6941, "clocks.js:1 ADDED"},
{(const void*)f7135, "draw.js:344 X"},
{(const void*)w7138, "draw.js:354 set"},
{(const void*)w7158, "draw.js:383 function"},
{(const void*)w7209, "dials2.js:110 function"},
{(const void*)f7240, "dials2.js:205 a2"},
{(const void*)w7512, "dials.js:316 back"},
{(const void*)w7688, "clocks.js:27 S"},
{(const void*)w7811, "report.js:13 way"},
{(const void*)w7859, "ready.js:15 constructor"},
{(const void*)w7995, "loads.js:12 again2"},
{(const void*)w8083, "traffic.js:11 ov3"},
{(const void*)w8101, "traffic.js:60 slats"},
{(const void*)w8126, "traffic.js:115 beam"},
{(const void*)w8158, "traffic.js:182 nose"},
{(const void*)w8181, "traffic.js:232 nose"},
{(const void*)w8216, "traffic.js:284 back"},
{(const void*)w8274, "traffic.js:402 nose"},
{(const void*)w8323, "traffic.js:474 lid"},
{(const void*)w8453, "traffic.js:672 back"},
{(const void*)w8571, "bones.js:22 FOOT"},
{(const void*)w8624, "carvents.js:37 function"},
{(const void*)w8691, "carart.js:1501 function"},
{(const void*)w8918, "street.js:542 draw"},
{(const void*)w8928, "icons.js:9 shell2"},
{(const void*)w8938, "icons.js:27 rim2"},
{(const void*)w9008, "cars3.js:14 oct"},
{(const void*)w9020, "cars3.js:83 dash"},
{(const void*)w9193, "hoods.js:87 function"},
{(const void*)w9274, "young.js:15 door"},
{(const void*)w9372, "blades.js:47 fits3"},
{(const void*)f9474, "germanyview.js:6 Y"}, {(const void*)w9474, "germanyview.js:6 Y"},
{(const void*)w9489, "germanyview.js:69 stall"},
{(const void*)w9526, "germanchurches.js:6 tri"},
{(const void*)w9584, "germanydom.js:54 before"},
{(const void*)w9692, "pumproofs.js:65 leg3"},
{(const void*)w9739, "germanystation.js:86 shop"},
{(const void*)f9813, "alpsview.js:85 top3"},
{(const void*)w9826, "alpsview.js:107 land_"},
{(const void*)w9879, "germanysights.js:6 cooling"},
{(const void*)w9937, "germanysights.js:118 houseboats"},
{(const void*)f10085, "germanylittles.js:12 q2"},
{(const void*)w10088, "germanylittles.js:20 allotment"},
{(const void*)w10184, "roadkit.js:8 kitOf3"},
{(const void*)w10225, "roadside.js:54 function"},
{(const void*)w10243, "roadside.js:85 function"},
{(const void*)w10251, "roadside.js:95 r"},
{(const void*)w10316, "townside.js:39 h4"},
{(const void*)w10323, "townside.js:55 lie"},
{(const void*)w10504, "roadfast.js:50 function"},
{(const void*)w10520, "roadfast.js:77 function"},
{(const void*)w10548, "roadyard.js:51 inLane"},
{(const void*)f10592, "roadclose.js:64 near14"},
{(const void*)w10609, "roadknown.js:12 step"},
{(const void*)w10713, "roadhand.js:124 flee"},
{(const void*)w10724, "roadhand.js:155 react"},
{(const void*)f10918, "roadage.js:90 lights4"},
{(const void*)w11072, "figure.js:95 write"},
{(const void*)w11356, "stationlocal.js:17 function"},
{(const void*)w11379, "stationlocal.js:40 function"},
{(const void*)g11527, "stationlife.js:55 home"}, {(const void*)w11527, "stationlife.js:55 home"},
{(const void*)w11546, "stationlife.js:88 function"},
{(const void*)w11580, "stationlife.js:123 near4"},
{(const void*)w11616, "stationlife.js:174 function"},
{(const void*)w11645, "stationlife.js:201 function"},
{(const void*)w11669, "stationlife.js:225 function"},
{(const void*)w11740, "stationlife.js:267 bubble"},
{(const void*)w11769, "africabeasts.js:5 P9"},
{(const void*)w11820, "shopwrecks.js:1 starSide"},
{(const void*)w12254, "shopthings.js:97 bottles"},
{(const void*)w12266, "shopthings.js:110 function"},
{(const void*)w12387, "cropforms.js:20 leafNow"},
{(const void*)w12507, "roadview.js:84 open"},
{(const void*)w12597, "alpssights.js:51 threepeaks"},
{(const void*)f12672, "alpsvillage.js:67 X"},
{(const void*)w12688, "alpsland.js:5 swisslake"},
{(const void*)w12717, "alpsland.js:36 has"},
{(const void*)w12833, "alps.js:45 function"},
{(const void*)w13090, "nevadaland.js:147 function"},
{(const void*)w13387, "nevadalittles.js:114 leafpeepers"},
{(const void*)w13393, "nevadalittles.js:123 sheepdrive"},
{(const void*)w13489, "nevadacity.js:77 neonyard"},
{(const void*)w13531, "nevada.js:52 species"},
{(const void*)f13557, "africaplants.js:20 h4"},
{(const void*)w13580, "africaplants.js:35 function"},
{(const void*)w13614, "africalittles.js:4 straight3"},
{(const void*)w13741, "africaview.js:30 waterhole"},
{(const void*)w13751, "africaview.js:34 shops"},
{(const void*)w13761, "africaview.js:45 function"},
{(const void*)f14014, "asiaview.js:241 soil"},
{(const void*)w14026, "asiaview.js:274 function"},
{(const void*)w14098, "asiaview.js:404 netmenders"},
{(const void*)w14102, "asiaview.js:410 lantern"},
{(const void*)f14162, "asiaplaces.js:172 H7"}, {(const void*)w14162, "asiaplaces.js:172 H7"},
{(const void*)w14275, "africaplaces.js:138 function"},
{(const void*)w14453, "asiabazaar.js:28 function"},
{(const void*)w14482, "asiabazaar.js:61 tree2"},
{(const void*)w14505, "asia.js:7 ridge5"},
{(const void*)w14518, "asia.js:32 th"},
{(const void*)w14544, "asia.js:114 species"},
{(const void*)f14597, "floridaview.js:137 q2"},
{(const void*)w14694, "floridaview.js:254 kayaks"},
{(const void*)f14815, "floridaplaces.js:181 f3"},
{(const void*)w14870, "floridaplaces.js:235 bigdish"},
{(const void*)f14939, "floridacity.js:23 r4"},
{(const void*)f15021, "florida.js:152 at19"},
{(const void*)w15261, "mooncity.js:127 paint"},
{(const void*)w15265, "mooncity.js:127 span"},
{(const void*)w15407, "moonrest.js:9 function"},
{(const void*)w15445, "dreamview.js:111 function"},
{(const void*)w15506, "japankit.js:10 function"},
{(const void*)f15580, "japankit.js:110 to2"},
{(const void*)w15634, "japantokyo.js:156 function"},
{(const void*)w15698, "japanplaces.js:37 function"},
{(const void*)w15741, "japanplaces.js:77 zengarden"},
{(const void*)w15791, "japanlittles.js:40 spa"},
{(const void*)w15798, "japanlittles.js:57 honestystall"},
{(const void*)w15891, "japanlittles.js:146 snowpoles"},
{(const void*)w15940, "japan.js:11 city3"},
{(const void*)w15946, "japan.js:21 knolls2"},
{(const void*)f16049, "stamps.js:49 see3"},
{(const void*)w16132, "roofs.js:19 ring4"},
{(const void*)f16145, "roofs.js:47 b"},
{(const void*)f16165, "roofs.js:74 back6"},
{(const void*)w16167, "roofs.js:75 function"},
{(const void*)w16184, "roofs.js:123 stone"},
{(const void*)f16241, "rails.js:90 p"},
{(const void*)f16349, "sites.js:138 line10"},
{(const void*)w16396, "sites.js:225 function"},
{(const void*)w16411, "sites.js:251 up"},
{(const void*)w16419, "sites.js:284 build"},
{(const void*)w16431, "alive.js:10 list"},
{(const void*)f16718, "moon.js:170 P15"},
{(const void*)w16719, "moon.js:172 work"},
{(const void*)f16738, "moon.js:202 r4"},
{(const void*)w16814, "houses.js:4 key2"},
{(const void*)w16883, "cast.js:17 function"},
{(const void*)w16999, "scene.js:144 sheet"},
{(const void*)f17193, "scene.js:348 add11"},
{(const void*)w17225, "scene.js:382 function"},
{(const void*)w17268, "scene.js:455 row"},
{(const void*)w17307, "sky.js:49 function"},
{(const void*)w17309, "sky.js:56 drive"},
{(const void*)w17568, "moonview.js:66 sheet"},
{(const void*)w17577, "moonview.js:86 moves"},
{(const void*)w17716, "view.js:10 stamp"},
{(const void*)f17720, "view.js:15 far8"},
{(const void*)w17809, "view.js:173 far_"},
{(const void*)w17811, "view.js:174 lamps_"},
{(const void*)w17891, "glass.js:16 drop"},
{(const void*)w17955, "scene.js:122 hand"},
{(const void*)w17995, "scene.js:199 fy"},
{(const void*)w18001, "scene.js:250 call2"},
{(const void*)w18017, "scene.js:288 x0"},
{(const void*)w18036, "scene.js:377 function"},
{(const void*)w18096, "scene.js:611 function"},
{(const void*)w18103, "scene.js:619 climbs"},
{(const void*)w18298, "profile.js:17 rename"},
{(const void*)w18348, "garage.js:70 naming"},
{(const void*)w18372, "rival.js:5 along2"},
{(const void*)w18407, "link.js:35 states"},
{(const void*)w18457, "pace.js:28 revved"},
{(const void*)w18512, "eveningroad.js:20 function"},
{(const void*)w18529, "evening.js:22 two"},
{(const void*)w18545, "evening.js:56 seek"},
{(const void*)w18731, "surroundlife.js:65 function"},
{(const void*)w18767, "surroundlife.js:102 function"},
{(const void*)w18831, "surroundlife.js:170 function"},
{(const void*)w18937, "surround.js:70 function"},
{(const void*)w18980, "surround.js:116 function"},
{(const void*)w18994, "surround.js:131 function"},
{(const void*)w19020, "surround.js:160 function"},
{(const void*)w19022, "surround.js:160 function"},
{(const void*)w19085, "surround.js:231 function"},
{(const void*)w19114, "surround.js:279 spread"},
{(const void*)w19168, "station.js:126 function"},
{(const void*)w19180, "station.js:137 recall"},
{(const void*)f19213, "station.js:193 add11"},
{(const void*)w19259, "radio.js:49 function"},
{(const void*)f19390, "stage.js:45 say6"},
{(const void*)f19392, "stage.js:45 act5"},
{(const void*)w19487, "venue.js:71 function"},
{(const void*)w19599, "board.js:65 bar2"},
{(const void*)w19658, "roadaid.js:87 constructor"},
{(const void*)w19687, "bend.js:26 wake4"},
{(const void*)w19711, "reins.js:46 function"},
{(const void*)f19847, "tour.js:219 side8"},
{(const void*)f19892, "tour.js:299 put7"},
{(const void*)w19898, "tour.js:300 function"},
{(const void*)f19996, "hello.js:93 at19"},
{(const void*)f20124, "heat.js:89 near14"},
{(const void*)w20186, "story.js:106 ask"},
{(const void*)w20213, "story.js:150 log"},
{(const void*)w20325, "story.js:347 then"},
{(const void*)w20371, "story.js:425 act"},
{(const void*)w20385, "story.js:441 lines"},
{(const void*)w20538, "career.js:276 isRival"},
{(const void*)w20570, "career.js:322 function"},
{(const void*)w20587, "career.js:408 function"},
{(const void*)w20623, "career.js:487 text"},
{(const void*)w20626, "career.js:488 text"},
{(const void*)w20631, "career.js:490 title"},
{(const void*)w20691, "career.js:505 function"},
{(const void*)w20708, "career.js:554 function"},
{(const void*)w20795, "career.js:639 on"},
{(const void*)w20834, "career.js:709 tripFuel"},
{(const void*)w20872, "career.js:950 briefing"},
{(const void*)w20980, "career.js:1036 rented"},
{(const void*)w21057, "careerrun.js:30 way"},
{(const void*)w21195, "shopmarta.js:5 constructor"},
{(const void*)w21197, "shopmarta.js:32 function"},
{(const void*)w21282, "shopunder.js:8 function"},
{(const void*)w21290, "shopollie.js:5 S35"},
{(const void*)w21323, "shopollie.js:84 function"},
{(const void*)w21357, "shopollie.js:109 function"},
{(const void*)w21386, "shopollie.js:149 haul3"},
{(const void*)w21389, "shopollie.js:151 handchain"},
{(const void*)w21449, "shophome.js:1 LIVE"},
{(const void*)w21488, "shopdrive.js:6 css11"},
{(const void*)w21568, "shophome.js:81 function"},
{(const void*)w21592, "shophome.js:95 function"},
{(const void*)w21918, "shoplife.js:43 at"},
{(const void*)w21930, "shoplife.js:46 function"},
{(const void*)w22028, "shopsound.js:54 drift"},
{(const void*)w22071, "shop.js:55 frame"},
{(const void*)w22120, "shop.js:97 function"},
{(const void*)w22263, "shopbig.js:60 function"},
{(const void*)w22278, "shopfilm.js:26 engine"},
{(const void*)f22324, "firstplaces.js:22 tyre4"},
{(const void*)w22334, "firstplaces.js:55 hens"},
{(const void*)w22367, "firstplaces.js:113 function"},
{(const void*)w22381, "firstplaces.js:124 function"},
{(const void*)w22422, "firstevening.js:43 put"},
{(const void*)w22468, "firstevening.js:145 function"},
{(const void*)w22563, "tin.js:86 function"},
{(const void*)w22623, "lastweek.js:79 function"},
{(const void*)w22732, "weekcard.js:123 live"},
{(const void*)f22874, "storyart.js:21 ridge9"},
{(const void*)w23005, "storyart.js:118 garage"},
{(const void*)w23037, "storyart.js:132 function"},
{(const void*)w23072, "storyart.js:144 over"},
{(const void*)w23079, "storyart.js:147 function"},
{(const void*)w23139, "storyart.js:188 live"},
{(const void*)w23155, "storyart.js:191 what"},
{(const void*)w23185, "storyart.js:203 function"},
{(const void*)w23187, "storyart.js:203 live"},
{(const void*)w23250, "storyart.js:226 counter"},
{(const void*)w23262, "storyart.js:229 over"},
{(const void*)w23301, "storyview.js:29 function"},
{(const void*)w23346, "roadpages.js:30 map"},
{(const void*)w23377, "roadcards.js:26 spruce"},
{(const void*)w23391, "roadcards.js:40 back"},
{(const void*)f23700, "careerview.js:268 hand7"},
{(const void*)w23834, "main.js:268 function"},
{(const void*)w23896, "main.js:308 downUp"},
{(const void*)w24119, "main.js:500 function"},
{(const void*)w24228, "main.js:603 open9"},
{(const void*)w24247, "main.js:621 function"},
{(const void*)w24279, "main.js:634 function"},
{(const void*)w24291, "main.js:635 function"},
{(const void*)endOf58, nullptr}};
extern const size_t PLACED58 = sizeof PLACES58 / sizeof(Place);
