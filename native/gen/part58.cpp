#include "game.hpp"
// uv 10784
Value w67(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_9149 = c.fn->held_()[0]; const Value x02_9151 = c.fn->held_()[1]; const double k_9156 = num(c.fn->held_()[2]); const Value S44_9154 = c.fn->held_()[3]; const Value y02_9152 = c.fn->held_()[4]; const Value TT_9155 = c.fn->held_()[5];  Value n3_9160 = c[0]; Value u_9161 = c[1]; Value v_9162 = c[2]; 
const Value t824 = listOf(element(element(G.AT_403, kind3_9149), n3_9160)); Value x_9163 = element(t824, 0.0); Value y_9164 = element(t824, 1.0); Value w_9165 = element(t824, 2.0); Value h4_9166 = element(t824, 3.0); Value s2_9167 = element(t824, 4.0);
return listed({Value((num(add(add(x02_9151, Value((num(add(x_9163, Value(((num(u_9161) * num(w_9165)) * num(s2_9167))))) * k_9156))), Value(4.0))) / num(S44_9154))), Value((num(add(add(y02_9152, Value((num(add(y_9164, Value((((1.0 - num(v_9162)) * num(h4_9166)) * num(s2_9167))))) * k_9156))), Value(4.0))) / num(TT_9155)))});
}
// folk 11849
Value f108(Value P15_9406, Value x_9407, Value y_9408, double s2_9409, Value coat3_9410, Value skin4_9411, Value hair_9412, Value face7_9413) { Globals& G = *now_; if (missing(s2_9409)) s2_9409 = 1.0; if (missing(coat3_9410)) coat3_9410 = TX(119); if (missing(skin4_9411)) skin4_9411 = listed({Value(150.0), Value(112.0), Value(88.0)}); if (missing(hair_9412)) hair_9412 = listed({Value(44.0), Value(34.0), Value(28.0)}); if (missing(face7_9413)) face7_9413 = Value(false); 
if (truthy(get(get(P15_9406, NM(171), SITE(573)), NM(172), SITE(574)))) {
return undefined;
}
Value d_9414 = glue({TX(89), ({ const Value t1208[] = {Value((num(x_9407) - (22.0 * s2_9409)))}; call(G.N2_442, undefined, t1208, uint32_t(1)); }), TX(1), ({ const Value t1209[] = {Value((num(y_9408) - (38.0 * s2_9409)))}; call(G.N2_442, undefined, t1209, uint32_t(1)); }), TX(124), ({ const Value t1210[] = {Value((num(x_9407) - (23.0 * s2_9409)))}; call(G.N2_442, undefined, t1210, uint32_t(1)); }), TX(1), ({ const Value t1211[] = {Value((num(y_9408) - (20.0 * s2_9409)))}; call(G.N2_442, undefined, t1211, uint32_t(1)); }), TX(67), ({ const Value t1212[] = {Value((num(x_9407) - (12.0 * s2_9409)))}; call(G.N2_442, undefined, t1212, uint32_t(1)); }), TX(1), ({ const Value t1213[] = {Value((num(y_9408) - (16.0 * s2_9409)))}; call(G.N2_442, undefined, t1213, uint32_t(1)); }), TX(67), x_9407, TX(1), ({ const Value t1214[] = {Value((num(y_9408) - (15.0 * s2_9409)))}; call(G.N2_442, undefined, t1214, uint32_t(1)); }), TX(124), ({ const Value t1215[] = {add(x_9407, Value((12.0 * s2_9409)))}; call(G.N2_442, undefined, t1215, uint32_t(1)); }), TX(1), ({ const Value t1216[] = {Value((num(y_9408) - (16.0 * s2_9409)))}; call(G.N2_442, undefined, t1216, uint32_t(1)); }), TX(67), ({ const Value t1217[] = {add(x_9407, Value((23.0 * s2_9409)))}; call(G.N2_442, undefined, t1217, uint32_t(1)); }), TX(1), ({ const Value t1218[] = {Value((num(y_9408) - (20.0 * s2_9409)))}; call(G.N2_442, undefined, t1218, uint32_t(1)); }), TX(67), ({ const Value t1219[] = {add(x_9407, Value((22.0 * s2_9409)))}; call(G.N2_442, undefined, t1219, uint32_t(1)); }), TX(1), ({ const Value t1220[] = {Value((num(y_9408) - (38.0 * s2_9409)))}; call(G.N2_442, undefined, t1220, uint32_t(1)); }), TX(91)});
(void)({ const Value t1221 = P15_9406; ({ const Value t1222[] = {d_9414, coat3_9410}; invoke(t1221, NM(116), SITE(575), t1222, uint32_t(2)); }); });
(void)({ const Value t1223 = P15_9406; ({ const Value t1224[] = {d_9414, Value((num(y_9408) - (38.0 * s2_9409))), Value((num(y_9408) - (14.0 * s2_9409))), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t1223, NM(127), SITE(576), t1224, uint32_t(4)); }); });
(void)({ const Value t1225 = P15_9406; ({ const Value t1226[] = {({ const Value t1227[] = {Value((num(x_9407) - (4.0 * s2_9409))), Value((num(y_9408) - (18.0 * s2_9409))), add(x_9407, Value((4.0 * s2_9409))), Value((num(y_9408) - (8.0 * s2_9409))), Value(2.0)}; call(G.bx3_445, undefined, t1227, uint32_t(5)); }), skin4_9411}; invoke(t1225, NM(116), SITE(577), t1226, uint32_t(2)); }); });
(void)({ const Value t1228 = P15_9406; ({ const Value t1229[] = {({ const Value t1230[] = {x_9407, y_9408, Value((8.0 * s2_9409)), Value((10.6 * s2_9409))}; call(G.ov3_446, undefined, t1230, uint32_t(4)); }), (truthy(face7_9413) ? skin4_9411 : hair_9412)}; invoke(t1228, NM(116), SITE(578), t1229, uint32_t(2)); }); });
if (truthy(face7_9413)) {
(void)({ const Value t1231 = P15_9406; ({ const Value t1232[] = {glue({TX(89), ({ const Value t1233[] = {Value((num(x_9407) - (8.4 * s2_9409)))}; call(G.N2_442, undefined, t1233, uint32_t(1)); }), TX(1), ({ const Value t1234[] = {add(y_9408, Value((1.0 * s2_9409)))}; call(G.N2_442, undefined, t1234, uint32_t(1)); }), TX(124), ({ const Value t1235[] = {Value((num(x_9407) - (9.0 * s2_9409)))}; call(G.N2_442, undefined, t1235, uint32_t(1)); }), TX(1), ({ const Value t1236[] = {add(y_9408, Value((14.0 * s2_9409)))}; call(G.N2_442, undefined, t1236, uint32_t(1)); }), TX(67), ({ const Value t1237[] = {add(x_9407, Value((9.0 * s2_9409)))}; call(G.N2_442, undefined, t1237, uint32_t(1)); }), TX(1), ({ const Value t1238[] = {add(y_9408, Value((14.0 * s2_9409)))}; call(G.N2_442, undefined, t1238, uint32_t(1)); }), TX(67), ({ const Value t1239[] = {add(x_9407, Value((8.4 * s2_9409)))}; call(G.N2_442, undefined, t1239, uint32_t(1)); }), TX(1), ({ const Value t1240[] = {add(y_9408, Value((1.0 * s2_9409)))}; call(G.N2_442, undefined, t1240, uint32_t(1)); }), TX(124), ({ const Value t1241[] = {add(x_9407, Value((5.0 * s2_9409)))}; call(G.N2_442, undefined, t1241, uint32_t(1)); }), TX(1), ({ const Value t1242[] = {add(y_9408, Value((6.0 * s2_9409)))}; call(G.N2_442, undefined, t1242, uint32_t(1)); }), TX(67), ({ const Value t1243[] = {Value((num(x_9407) - (5.0 * s2_9409)))}; call(G.N2_442, undefined, t1243, uint32_t(1)); }), TX(1), ({ const Value t1244[] = {add(y_9408, Value((6.0 * s2_9409)))}; call(G.N2_442, undefined, t1244, uint32_t(1)); }), TX(67), ({ const Value t1245[] = {Value((num(x_9407) - (8.4 * s2_9409)))}; call(G.N2_442, undefined, t1245, uint32_t(1)); }), TX(1), ({ const Value t1246[] = {add(y_9408, Value((1.0 * s2_9409)))}; call(G.N2_442, undefined, t1246, uint32_t(1)); }), TX(91)}), hair_9412}; invoke(t1231, NM(116), SITE(579), t1232, uint32_t(2)); }); });
} else {
(void)({ const Value t1247 = P15_9406; ({ const Value t1248[] = {({ const Value t1249[] = {x_9407, Value((num(y_9408) - (8.6 * s2_9409))), Value((4.6 * s2_9409)), Value((3.0 * s2_9409))}; call(G.ov3_446, undefined, t1249, uint32_t(4)); }), skin4_9411}; invoke(t1247, NM(116), SITE(580), t1248, uint32_t(2)); }); });
}
return undefined;
}
// function 13736
Value w126(const Call& c) { Globals& G = *now_; (void)c;   const double o_9471 = num(c.fn->held_()[0]); const Value P15_9470 = c.fn->held_()[1];  const Value t1486 = listOf(c[0]); Value y_9473 = element(t1486, 0.0); Value r4_9474 = element(t1486, 1.0); Value n3_9475 = element(t1486, 2.0); Value j_9476 = c[1]; 
{ double i_9477 = 0.0;
for (; less(Value(i_9477), n3_9475, 0); (i_9477 = (i_9477 + 1.0))) {
{
double h4_9478 = (Jmod((({ double t1488 = (i_9477 * 37.0); (t1488 + (num(j_9476) * 53.0)); }) + (o_9471 * 11.0)), 17.0) / 17.0); double w_9479 = (equal(n3_9475, Value(5.0)) ? 78.0 : 101.0);
(void)({ const Value t1489[] = {P15_9470, add(({ const Value t1490[] = {Value((-w_9479)), Value(w_9479), Value(({ double t1491 = i_9477; (t1491 / (num(n3_9475) - 1.0)); }))}; call(G.I_443, undefined, t1490, uint32_t(3)); }), Value((3.0 * (h4_9478 - 0.5)))), add(y_9473, Value((4.0 * (h4_9478 - 0.5)))), Value((num(r4_9474) * (0.84 + (0.2 * h4_9478)))), Value((({ double t1492 = i_9477; (t1492 + (num(j_9476) * 3.0)); }) + o_9471))}; call(G.LOG_528, undefined, t1489, uint32_t(5)); });
}
} }
return undefined;
}
// function 14880
Value w137(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_9561 = c.fn->held_()[0];   
{ double i_9563 = (-3.0);
for (; (i_9563 < 6.0); (i_9563 = (i_9563 + 1.0))) {
(void)({ const Value t1806 = P15_9561; ({ const Value t1807[] = {({ const Value t1808[] = {listed({Value((-22.0)), Value((88.0 + (i_9563 * 15.0)))}), listed({Value(22.0), Value((112.0 + (i_9563 * 15.0)))}), listed({Value(22.0), Value((119.0 + (i_9563 * 15.0)))}), listed({Value((-22.0)), Value((95.0 + (i_9563 * 15.0)))})}; call(G.pp_444, undefined, t1808, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t1806, NM(116), SITE(823), t1807, uint32_t(2)); }); });
} }
return undefined;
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
// f3 23428
Value f240(double u_10406, double v_10407, Value x_10395, double c2_10402, double d_10403, Value y_10396) { 
return listed({Value((num(add(x_10395, Value((u_10406 * c2_10402)))) - (v_10407 * d_10403))), add(add(y_10396, Value((u_10406 * d_10403))), Value((v_10407 * c2_10402)))});
}
// function 23897
Value w287(const Call& c) { (void)c;     Value e_10737 = c[0]; 
return element(e_10737, 1.0);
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
// chop 39050
Value f465(Value here3_11885, Value t_11886) { Globals& G = *now_; 
double h4_11887 = Jmod((Jmod(num(t_11886), 24.0) + 24.0), 24.0); double day17_11888 = (0.16 + (0.84 * std::exp((-Jpow(((h4_11887 - 14.8) / 4.3), 2.0))))); Value v_11889 = ({ const Value t6793 = get(here3_11885, NM(541), SITE(4106)); !t6793.none() ? t6793 : Value(2.0); }); Value k_11890 = ({ const Value t6794[] = {Value(day17_11888), Value(1.0), ({ const Value t6795[] = {v_11889, Value(5.0), Value(11.0)}; call(G.ease_267, undefined, t6795, uint32_t(3)); })}; call(G.mix3_265, undefined, t6794, uint32_t(3)); });
return ({ const Value t6796[] = {({ const Value t6797[] = {Value(({ double t6799 = (num(v_11889) * num(k_11890)); (t6799 + (0.5 * num(({ const Value t6798 = get(here3_11885, NM(542), SITE(4107)); truthy(t6798) ? t6798 : Value(0.0); })))); })), Value(0.35), Value(10.5)}; call(G.ease_267, undefined, t6797, uint32_t(3)); })}; call(G.clamp4_264, undefined, t6796, uint32_t(1)); });
}
// x 39830
Value f503(double a2_12283, Value T6_12261, Value X_12267) { 
return element(({ const Value t7557 = T6_12261; ({ const Value t7558[] = {add(X_12267, Value(a2_12283))}; invoke(t7557, NM(81), SITE(4604), t7558, uint32_t(1)); }); }), 0.0);
}
// function 41635
Value w531(const Call& c) { (void)c;     Value x_12477 = c[0]; 
double y_12478 = (less(x_12477, Value((-1.2)), 0) ? (num(add(x_12477, Value(4.5))) * 0.636) : (less(x_12477, Value(1.2), 1) ? ((4.5 - num(x_12477)) * 0.636) : 2.1));
return listed({listed({x_12477, Value(y_12478)}), listed({x_12477, Value((y_12478 + 0.95))})});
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
// function 47903
Value w665(const Call& c) { (void)c;   const Value seen4_13274 = c.fn->held_()[0];  Value q2_13468 = c[0]; 
return ({ const Value t10172 = seen4_13274; ({ const Value t10173[] = {element(q2_13468, 0.0)}; invoke(t10172, NM(84), SITE(6210), t10173, uint32_t(1)); }); });
}
// order3 47589
Value f695(double b_13579, Box* JOURNEYS_13156, Box* seed2_13152) { Globals& G = *now_; 
Value l_13580 = ({ const Value t10280 = JOURNEYS_13156->v; ({ const Value t10281[] = {Value(function(w696, "", 2, {}, 2))}; invoke(t10280, NM(16), SITE(6320), t10281, uint32_t(1)); }); });
{ double i_13583 = (num(lengthOf(l_13580, SITE(6321))) - 1.0);
for (; (i_13583 > 0.0); (i_13583 = (i_13583 - 1.0))) {
{
double k_13584 = std::floor(({ Value t10284 = ({ const Value t10283[] = {seed2_13152->v, Value(11.0), Value(b_13579), Value(i_13583)}; call(G.hash_268, undefined, t10283, uint32_t(4)); }); (num(t10284) * (i_13583 + 1.0)); }));
(void)({ const Value t10285 = listed({element(l_13580, k_13584), element(l_13580, i_13583)}); const Value t10286 = listOf(t10285); ({ const Value t10287 = element(t10286, 0.0); put(l_13580, Value(i_13583), t10287); t10287; }); ({ const Value t10288 = element(t10286, 1.0); put(l_13580, Value(k_13584), t10288); t10288; }); t10285; });
}
} }
return l_13580;
}
// prev 47618
Value f707(Value c2_13612, Box* journeys9_13162, Box* JOURNEYS_13156, Box* seed2_13152) { 
return (truthy(get(c2_13612, NM(532), SITE(6353))) ? ({ Value t10328 = f699(get(c2_13612, NM(580), SITE(6349)), journeys9_13162, JOURNEYS_13156, seed2_13152); element(t10328, (num(get(c2_13612, NM(532), SITE(6350))) - 1.0)); }) : ({ const Value t10329 = f699(Value((num(get(c2_13612, NM(580), SITE(6351))) - 1.0)), journeys9_13162, JOURNEYS_13156, seed2_13152); ({ const Value t10330[] = {Value((-1.0))}; invoke(t10329, NM(81), SITE(6352), t10330, uint32_t(1)); }); }));
}
// function 48147
Value w759(const Call& c) { (void)c;     Value R6_13766 = c[0]; 
return Value((truthy(get(R6_13766, NM(699), SITE(6545))) ? 1.0 : 0.0));
}
// houses 50433
Value f873(Value c2_14560, Value q2_14561, Value T6_14562, Value k_14563) { Globals& G = *now_; 
if (truthy(({ const Value t11652 = ({ const Value t11651 = ({ const Value t11650 = ({ const Value t11649 = get(q2_14561, NM(162), SITE(7396)); truthy(t11649) ? t11649 : get(q2_14561, NM(812), SITE(7397)); }); truthy(t11650) ? t11650 : get(q2_14561, NM(294), SITE(7398)); }); truthy(t11651) ? t11651 : Value(isIn(k_14563, G.RIDER_1660)); }); truthy(t11652) ? t11652 : Value(equal(k_14563, TX(660))); }))) {
return undefined;
}
Value sill3_14564 = ({ const Value t11654 = ({ const Value t11653 = get(q2_14561, NM(813), SITE(7399)); truthy(t11653) ? t11653 : element(G.SILL_1642, k_14563); }); truthy(t11654) ? t11654 : Value(0.0); });
(void)({ const Value t11656 = ({ const Value t11655[] = {TX(451)}; call(T6_14562, undefined, t11655, uint32_t(1)); }); set(c2_14560, NM(27), t11656, SITE(7400)); t11656; });
(void)({ const Value t11657 = c2_14560; invoke(t11657, NM(119), SITE(7401), nullptr, uint32_t(0)); });
for (Walk t11658(get(q2_14561, NM(4), SITE(7402))); t11658.next();) { const Value t11659 = listOf(t11658.now()); Value x_14565 = element(t11659, 0.0); Value r4_14566 = element(t11659, 1.0);
{
Value R6_14567 = add(r4_14566, ({ const Value t11660 = get(q2_14561, NM(814), SITE(7403)); !t11660.none() ? t11660 : Value(0.13); })); Value y_14568 = add(r4_14566, Value(0.03)); double u_14569 = std::asin(num(({ const Value t11661[] = {Value(0.9), Value((num(({ const Value t11662[] = {Value(0.0), Value((num(sill3_14564) - num(y_14568)))}; call(G.max_1626, undefined, t11662, uint32_t(2)); })) / num(R6_14567)))}; call(G.min_1625, undefined, t11661, uint32_t(2)); })));
(void)({ const Value t11663 = c2_14560; ({ const Value t11664[] = {add(x_14565, Value((num(R6_14567) * num(({ const Value t11665[] = {Value(u_14569)}; call(G.cos_1630, undefined, t11665, uint32_t(1)); }))))), add(y_14568, Value((num(R6_14567) * num(({ const Value t11666[] = {Value(u_14569)}; call(G.sin_1629, undefined, t11666, uint32_t(1)); })))))}; invoke(t11663, NM(326), SITE(7404), t11664, uint32_t(2)); }); });
(void)({ const Value t11667 = c2_14560; ({ const Value t11668[] = {x_14565, y_14568, R6_14567, Value(u_14569), Value((M_PI - u_14569))}; invoke(t11667, NM(275), SITE(7405), t11668, uint32_t(5)); }); });
(void)({ const Value t11669 = c2_14560; invoke(t11669, NM(277), SITE(7406), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t11670 = sill3_14564; !truthy(t11670) ? t11670 : Value(equal(lengthOf(get(q2_14561, NM(4), SITE(7407)), SITE(7408)), Value(2.0))); }))) {
{
const Value t11671 = listOf(get(q2_14561, NM(4), SITE(7409))); Value a2_14570 = element(t11671, 0.0); Value b_14571 = element(t11671, 1.0);
(void)({ const Value t11672 = c2_14560; ({ const Value t11673[] = {element(a2_14570, 0.0), Value((num(sill3_14564) - 0.06)), Value(({ Value t11674 = element(b_14571, 0.0); (num(t11674) - num(element(a2_14570, 0.0))); })), Value(0.16)}; invoke(t11672, NM(120), SITE(7410), t11673, uint32_t(4)); }); });
}
}
(void)({ const Value t11675 = c2_14560; invoke(t11675, NM(204), SITE(7411), nullptr, uint32_t(0)); });
return undefined;
}
// put7 57717
Value f963(Value got_15444, Value c2_15417, bool big4_15430, double w_15424, Value line10_15427) { Globals& G = *now_; 
if (!truthy(lengthOf(got_15444, SITE(9012)))) {
return undefined;
}
Value l_15478 = ({ const Value t13797 = got_15444; ({ const Value t13798[] = {Value(0.0)}; invoke(t13797, NM(540), SITE(9013), t13798, uint32_t(1)); }); }); Value cols3_15479 = ({ const Value t13804 = ({ Arr* t13799 = array(1); spread(t13799, ({ const Value t13800[] = {({ const Value t13803 = ({ const Value t13801 = l_15478; ({ const Value t13802[] = {Value(function(w965, "", 1, {}, 2))}; invoke(t13801, NM(16), SITE(9014), t13802, uint32_t(1)); }); }); invoke(t13803, NM(59), SITE(9015), nullptr, uint32_t(0)); })}; construct(global(NM(306), SITE(9016)), t13800, uint32_t(1)); })); Value{t13799}; }); invoke(t13804, NM(59), SITE(9017), nullptr, uint32_t(0)); });
(void)({ const Value t13805[] = {Value(function(w966, "", 0, {Value(big4_15430), l_15478, Value(w_15424), line10_15427, c2_15417, cols3_15479}, 2))}; call(G.plain2_1077, undefined, t13805, uint32_t(1)); });
return undefined;
}
// function 57897
Value w984(const Call& c) { (void)c;   const Value kit5_15451 = c.fn->held_()[0]; const Value o_15421 = c.fn->held_()[1]; const double R03_15464 = num(c.fn->held_()[2]); const Value skin4_15441 = c.fn->held_()[3]; const Value tint4_15426 = c.fn->held_()[4];   
return f989(kit5_15451, o_15421, R03_15464, skin4_15441, tint4_15426);
}
// drum 58511
Value w1076(const Call& c) { (void)c;   const Value area6_15588 = c.fn->held_()[0]; const Value tint4_15585 = c.fn->held_()[1];   
return ({ const Value t14635[] = {listed({listed({Value(0.16), Value(0.66)}), listed({Value(0.46), Value(0.66)}), listed({Value(0.37), Value(0.34)}), listed({Value(0.42), Value(0.02)}), listed({Value(0.2), Value(0.02)}), listed({Value(0.25), Value(0.34)})}), ({ const Value t14636[] = {TX(657)}; call(tint4_15585, undefined, t14636, uint32_t(1)); })}; call(area6_15588, undefined, t14635, uint32_t(2)); });
}
// q2 61179
Value f1171(double u_16490, double v_16491, double X_16485, Value dx_16481, double L5_16480, double nx_16483, double w_16487, double Y_16486, Value dy_16482, Value ny_16484) { 
return listed({Value(((X_16485 + ((num(dx_16481) * L5_16480) * u_16490)) + ((nx_16483 * w_16487) * v_16491))), Value(({ double t17951 = (Y_16486 + ((num(dy_16482) * L5_16480) * u_16490)); (t17951 + ((num(ny_16484) * w_16487) * v_16491)); }))});
}
// function 63692
Value w1308(const Call& c) { (void)c;   const Value P15_17268 = c.fn->held_()[0]; const Value css12_17259 = c.fn->held_()[1]; const Value mixc18_17260 = c.fn->held_()[2]; const Value n3_17270 = c.fn->held_()[3]; const Value c2_17257 = c.fn->held_()[4]; const Value look7_17267 = c.fn->held_()[5]; const Value K2_17255 = c.fn->held_()[6]; const Value box11_17265 = c.fn->held_()[7]; const Value out10_17266 = c.fn->held_()[8];  Value x_17305 = c[0]; Value q2_17306 = c[1]; 
return ({ double t19893 = (num(x_17305) - 1.0); Value t19894 = add(x_17305, Value(1.0)); f1296(24.55, t19893, t19894, Value(function(w1309, "", 1, {x_17305, P15_17268, q2_17306, css12_17259, mixc18_17260, n3_17270, c2_17257, look7_17267, K2_17255}, 2)), box11_17265, out10_17266, c2_17257); });
}
// function 63718
Value w1311(const Call& c) { (void)c;   const Value look7_17267 = c.fn->held_()[0]; const Value P15_17268 = c.fn->held_()[1]; const Value r4_17269 = c.fn->held_()[2];  Value K3_17316 = c[0]; Value B14_17317 = c[1]; 
return f1336(K3_17316, B14_17317, look7_17267, P15_17268, r4_17269);
}
// function 64388
static Sleeper g1377(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17570 = c[0]; 
Value o_17571 = ({ const Value t20970 = S44_17570; ({ const Value t20971[] = {TX(1123), ({ const Value t20972 = S44_17570; ({ const Value t20973[] = {TX(13), TX(9)}; invoke(t20972, NM(1137), SITE(13242), t20973, uint32_t(2)); }); })}; invoke(t20970, NM(1138), SITE(13243), t20971, uint32_t(2)); }); }); Value d_17572 = ({ const Value t20974 = S44_17570; ({ const Value t20975[] = {TX(1414), o_17571, made(SHAPE(284), {TX(1136), TX(1415), Value(1.45)})}; invoke(t20974, NM(1139), SITE(13244), t20975, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20976 = o_17571; ({ const Value t20977[] = {get(S44_17570, NM(7), SITE(13245)), get(S44_17570, NM(522), SITE(13246))}; invoke(t20976, NM(1136), SITE(13247), t20977, uint32_t(2)); }); })});
(void)({ const Value t20978[] = {S44_17570, d_17572, Value((-14.0))}; call(G.bark_2179, undefined, t20978, uint32_t(3)); });
(void)({ const bool t20979 = true; set(d_17572, NM(1141), Value(t20979), SITE(13248)); t20979; });
(void)({ const bool t20980 = true; set(d_17572, NM(1009), Value(t20980), SITE(13249)); t20980; });
Value k_17573 = ({ const Value t20981[] = {S44_17570, listed({TX(1403), TX(1172)}), Value(2.0), TX(9), Value(0.7)}; call(G.group2_2157, undefined, t20981, uint32_t(5)); });
(void)(co_await Each{({ const Value t20982 = S44_17570; ({ Arr* t20983 = array(1); spread(t20983, ({ const Value t20984 = k_17573; ({ const Value t20985[] = {Value(function(w1378, "", 2, {d_17572, S44_17570}, 2))}; invoke(t20984, NM(16), SITE(13250), t20985, uint32_t(1)); }); })); const Value t20983r = invoke(t20982, NM(292), SITE(13251), t20983->a, uint32_t(t20983->n)); keep(t20983); t20983r; }); })});
(void)({ const Value t20986 = k_17573; ({ const Value t20987[] = {Value(function(w1379, "", 1, {}, 2))}; invoke(t20986, NM(21), SITE(13252), t20987, uint32_t(1)); }); });
(void)({ const Value t20988 = S44_17570; ({ const Value t20989[] = {TX(1416), Value((-18.0)), element(k_17573, 0.0)}; invoke(t20988, NM(1122), SITE(13253), t20989, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20990 = S44_17570; ({ Arr* t20991 = array(1); spread(t20991, ({ const Value t20992 = k_17573; ({ const Value t20993[] = {Value(function(w1380, "", 1, {S44_17570}, 2))}; invoke(t20992, NM(16), SITE(13254), t20993, uint32_t(1)); }); })); const Value t20991r = invoke(t20990, NM(292), SITE(13255), t20991->a, uint32_t(t20991->n)); keep(t20991); t20991r; }); })});
(void)({ const bool t20994 = false; set(d_17572, NM(1009), Value(t20994), SITE(13256)); t20994; });
(void)({ const bool t20995 = false; set(d_17572, NM(1141), Value(t20995), SITE(13257)); t20995; });
(void)(co_await Each{({ const Value t20996 = S44_17570; ({ Arr* t20997 = array(1); spread(t20997, ({ const Value t20998 = k_17573; ({ const Value t20999[] = {Value(function(w1381, "", 1, {}, 2))}; invoke(t20998, NM(16), SITE(13258), t20999, uint32_t(1)); }); })); const Value t20997r = invoke(t20996, NM(292), SITE(13259), t20997->a, uint32_t(t20997->n)); keep(t20997); t20997r; }); })});
(void)({ const Value t21000 = S44_17570; ({ const Value t21001[] = {({ const Value t21002 = element(k_17573, 0.0); ({ const Value t21003[] = {Value(1.0)}; invoke(t21002, NM(143), SITE(13260), t21003, uint32_t(1)); }); })}; invoke(t21000, NM(453), SITE(13261), t21001, uint32_t(1)); }); });
(void)({ const Value t21004 = S44_17570; ({ const Value t21005[] = {({ const Value t21006 = element(k_17573, 1.0); ({ const Value t21007[] = {Value(1.0)}; invoke(t21006, NM(143), SITE(13262), t21007, uint32_t(1)); }); })}; invoke(t21004, NM(453), SITE(13263), t21005, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21008 = o_17571; ({ const Value t21009[] = {Value((-1.0))}; invoke(t21008, NM(143), SITE(13264), t21009, uint32_t(1)); }); })});
co_return undefined;
}
Value w1377(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1377(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64809
static Sleeper g1447(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17711 = c[0]; 
const Value t21856 = listOf(({ const Value t21855[] = {S44_17711, TX(1135), Value(2.0)}; call(G.group2_2157, undefined, t21855, uint32_t(3)); })); Value a2_17712 = element(t21856, 0.0); Value b_17713 = element(t21856, 1.0);
(void)(co_await Each{({ const Value t21857 = S44_17711; ({ const Value t21858[] = {({ const Value t21859 = a2_17712; ({ const Value t21860[] = {add(get(S44_17711, NM(7), SITE(13856)), Value(0.5)), get(S44_17711, NM(522), SITE(13857))}; invoke(t21859, NM(1136), SITE(13858), t21860, uint32_t(2)); }); }), ({ const Value t21861 = b_17713; ({ const Value t21862[] = {Value((num(get(S44_17711, NM(7), SITE(13859))) - 0.5)), get(S44_17711, NM(522), SITE(13860))}; invoke(t21861, NM(1136), SITE(13861), t21862, uint32_t(2)); }); })}; invoke(t21857, NM(292), SITE(13862), t21858, uint32_t(2)); }); })});
(void)({ const double t21863 = (-1.0); set(a2_17712, NM(370), Value(t21863), SITE(13863)); t21863; });
(void)({ const double t21864 = 1.0; set(b_17713, NM(370), Value(t21864), SITE(13864)); t21864; });
(void)(co_await Each{({ const Value t21865 = a2_17712; ({ const Value t21866[] = {TX(929), Value(2.0)}; invoke(t21865, NM(1140), SITE(13865), t21866, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21867[] = {S44_17711, a2_17712, b_17713, Value(14.0)}; call(G.chat_7562, undefined, t21867, uint32_t(4)); })});
(void)(co_await Each{({ const Value t21868 = S44_17711; ({ const Value t21869[] = {({ const Value t21870 = a2_17712; ({ const Value t21871[] = {Value(1.0)}; invoke(t21870, NM(143), SITE(13866), t21871, uint32_t(1)); }); }), ({ const Value t21872 = b_17713; ({ const Value t21873[] = {Value((-1.0))}; invoke(t21872, NM(143), SITE(13867), t21873, uint32_t(1)); }); })}; invoke(t21868, NM(292), SITE(13868), t21869, uint32_t(2)); }); })});
co_return undefined;
}
Value w1447(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1447(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 65094
Value w1502(const Call& c) { (void)c;     Value S44_17822 = c[0]; 
return ({ const Value t22486 = S44_17822; ({ const Value t22487[] = {Value(3.0), Value(4.0)}; invoke(t22486, NM(1137), SITE(14309), t22487, uint32_t(2)); }); });
}
// function 65228
Value w1529(const Call& c) { (void)c;   const Value S44_17875 = c.fn->held_()[0];  Value a2_17877 = c[0]; Value i_17878 = c[1]; 
return ({ const Value t22866 = a2_17877; ({ const Value t22867[] = {({ Value t22868 = get(S44_17875, NM(7), SITE(14536)); add(t22868, Value((0.8 * (num(i_17878) - 1.0)))); }), get(S44_17875, NM(522), SITE(14537))}; invoke(t22866, NM(1136), SITE(14538), t22867, uint32_t(2)); }); });
}
// function 65684
Value w1583(const Call& c) { (void)c;     Value a2_18013 = c[0]; 
return Value(({ const double t23897 = 1.0; set(a2_18013, NM(370), Value(t23897), SITE(15202)); t23897; }));
}
// function 65701
Value w1586(const Call& c) { (void)c;   const Value S44_18007 = c.fn->held_()[0];  Value a2_18016 = c[0]; 
return ({ const Value t23901 = a2_18016; ({ const Value t23902[] = {Value((-1.0)), made(SHAPE(282), {({ const Value t23903 = S44_18007; ({ const Value t23904[] = {Value(0.5)}; invoke(t23903, NM(124), SITE(15206), t23904, uint32_t(1)); }); })})}; invoke(t23901, NM(143), SITE(15207), t23902, uint32_t(2)); }); });
}
// function 66251
static Sleeper g1643(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18146 = c[0]; 
(void)({ const bool t25034 = true; set(S44_18146, NM(62), Value(t25034), SITE(16014)); t25034; });
Value e_18147 = ({ const Value t25035 = S44_18146; ({ const Value t25036[] = {TX(1608), null, made(SHAPE(331), {Value((num(element(get(S44_18146, NM(545), SITE(16015)), 0.0)) - 5.0)), get(S44_18146, NM(522), SITE(16016)), Value(5.0)})}; invoke(t25035, NM(1139), SITE(16017), t25036, uint32_t(3)); }); }); Value k_18148 = ({ const Value t25037 = S44_18146; ({ const Value t25038[] = {TX(1609), null, made(SHAPE(331), {Value((num(element(get(S44_18146, NM(545), SITE(16018)), 0.0)) - 8.0)), Value((num(get(S44_18146, NM(522), SITE(16019))) - 0.3)), Value(3.0)})}; invoke(t25037, NM(1139), SITE(16020), t25038, uint32_t(3)); }); }); Value l_18149 = ({ const Value t25039[] = {S44_18146, TX(1135), Value(3.0), TX(9)}; call(G.group3_2160, undefined, t25039, uint32_t(4)); });
(void)({ const Value t25040 = S44_18146; ({ const Value t25041[] = {({ const Value t25042 = S44_18146; ({ Arr* t25043 = array(1); spread(t25043, ({ const Value t25044 = l_18149; ({ const Value t25045[] = {Value(function(w1644, "", 2, {S44_18146}, 2))}; invoke(t25044, NM(16), SITE(16021), t25045, uint32_t(1)); }); })); const Value t25043r = invoke(t25042, NM(292), SITE(16022), t25043->a, uint32_t(t25043->n)); keep(t25043); t25043r; }); })}; invoke(t25040, NM(453), SITE(16023), t25041, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25046 = S44_18146; ({ const Value t25047[] = {({ const Value t25048 = e_18147; ({ const Value t25049[] = {Value((num(get(S44_18146, NM(7), SITE(16024))) - 1.0)), get(S44_18146, NM(522), SITE(16025)), made(SHAPE(271), {Value(1.1)})}; invoke(t25048, NM(1136), SITE(16026), t25049, uint32_t(3)); }); }), ({ const Value t25050 = k_18148; ({ const Value t25051[] = {Value((num(get(S44_18146, NM(7), SITE(16027))) - 4.4)), Value((num(get(S44_18146, NM(522), SITE(16028))) - 0.3)), made(SHAPE(271), {Value(1.1)})}; invoke(t25050, NM(1136), SITE(16029), t25051, uint32_t(3)); }); })}; invoke(t25046, NM(292), SITE(16030), t25047, uint32_t(2)); }); })});
(void)({ const Value t25052 = S44_18146; ({ const Value t25053[] = {TX(1608), Value((-6.0)), e_18147}; invoke(t25052, NM(1122), SITE(16031), t25053, uint32_t(3)); }); });
(void)({ const double t25054 = 0.7; set(e_18147, NM(1006), Value(t25054), SITE(16032)); t25054; });
(void)({ const Value t25055 = S44_18146; ({ const Value t25056[] = {TX(1441), Value((-16.0)), e_18147}; invoke(t25055, NM(1122), SITE(16033), t25056, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25057 = S44_18146; ({ const Value t25058[] = {Value(6.0)}; invoke(t25057, NM(859), SITE(16034), t25058, uint32_t(1)); }); })});
(void)({ const double t25059 = 0.8; set(k_18148, NM(1006), Value(t25059), SITE(16035)); t25059; });
(void)(co_await Each{({ const Value t25060 = S44_18146; ({ const Value t25061[] = {Value(5.0)}; invoke(t25060, NM(859), SITE(16036), t25061, uint32_t(1)); }); })});
(void)({ const double t25063 = ({ const double t25062 = 0.0; set(k_18148, NM(1006), Value(t25062), SITE(16037)); t25062; }); set(e_18147, NM(1006), Value(t25063), SITE(16038)); t25063; });
(void)({ const Value t25064 = S44_18146; ({ const Value t25065[] = {TX(1608), Value((-8.0)), e_18147}; invoke(t25064, NM(1122), SITE(16039), t25065, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25066 = S44_18146; ({ Arr* t25067 = array(3); t25067->push(({ const Value t25068 = Value(function(w1646, "", 0, {e_18147, S44_18146}, 0)); call(t25068, undefined, nullptr, uint32_t(0)); })); t25067->push(({ const Value t25069 = Value(function(w1647, "", 0, {k_18148, S44_18146}, 0)); call(t25069, undefined, nullptr, uint32_t(0)); })); spread(t25067, ({ const Value t25070 = l_18149; ({ const Value t25071[] = {Value(function(w1648, "", 1, {S44_18146}, 2))}; invoke(t25070, NM(16), SITE(16040), t25071, uint32_t(1)); }); })); const Value t25067r = invoke(t25066, NM(292), SITE(16041), t25067->a, uint32_t(t25067->n)); keep(t25067); t25067r; }); })});
co_return undefined;
}
Value w1643(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1643(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66580
Value w1690(const Call& c) { (void)c;   const Value S44_18229 = c.fn->held_()[0]; const Value t0_18244 = c.fn->held_()[1]; const Value secs2_18242 = c.fn->held_()[2];   
return ({ const Value t25740 = get(S44_18229, NM(158), SITE(16522)); truthy(t25740) ? t25740 : Value(less(Value((num(get(S44_18229, NM(174), SITE(16523))) - num(t0_18244))), secs2_18242, 1)); });
}
// function 67905
Value w1829(const Call& c) { (void)c;     Value q2_18675 = c[0]; 
return get(q2_18675, NM(862), SITE(18198));
}
// function 69300
static Sleeper g1867(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18805 = c[0]; 
Value l_18806 = ({ const Value t29229[] = {S44_18805, listed({TX(53), TX(1122), TX(1346), TX(1123)}), Value(4.0)}; call(G.group5_2188, undefined, t29229, uint32_t(3)); });
(void)({ const Value t29230 = l_18806; ({ const Value t29231[] = {Value(function(w1868, "", 1, {}, 2))}; invoke(t29230, NM(21), SITE(18739), t29231, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t29232 = S44_18805; ({ Arr* t29233 = array(1); spread(t29233, ({ const Value t29234 = l_18806; ({ const Value t29235[] = {Value(function(w1869, "", 2, {S44_18805}, 2))}; invoke(t29234, NM(16), SITE(18740), t29235, uint32_t(1)); }); })); const Value t29233r = invoke(t29232, NM(292), SITE(18741), t29233->a, uint32_t(t29233->n)); keep(t29233); t29233r; }); })});
(void)({ const Value t29236 = l_18806; ({ const Value t29237[] = {Value(function(w1870, "", 1, {}, 2))}; invoke(t29236, NM(21), SITE(18742), t29237, uint32_t(1)); }); });
for (Walk t29238(listed({TX(700), TX(1493), TX(286), TX(1264), TX(1182), TX(1493), TX(1368)})); t29238.next();) { Value p_18811 = t29238.now();
(void)(co_await Each{({ const Value t29239 = S44_18805; ({ Arr* t29240 = array(1); spread(t29240, ({ const Value t29241 = l_18806; ({ const Value t29242[] = {Value(function(w1871, "", 2, {S44_18805, p_18811}, 2))}; invoke(t29241, NM(16), SITE(18743), t29242, uint32_t(1)); }); })); const Value t29240r = invoke(t29239, NM(292), SITE(18744), t29240->a, uint32_t(t29240->n)); keep(t29240); t29240r; }); })});
}
(void)(co_await Each{({ const Value t29243 = S44_18805; ({ Arr* t29244 = array(1); spread(t29244, ({ const Value t29245 = l_18806; ({ const Value t29246[] = {Value(function(w1873, "", 2, {}, 2))}; invoke(t29245, NM(16), SITE(18745), t29246, uint32_t(1)); }); })); const Value t29244r = invoke(t29243, NM(292), SITE(18746), t29244->a, uint32_t(t29244->n)); keep(t29244); t29244r; }); })});
co_return undefined;
}
Value w1867(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1867(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69486
static Sleeper g1902(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18889 = c[0]; 
Value l_18890 = ({ const Value t29680[] = {S44_18889, listed({TX(1123), TX(1346), TX(1169), TX(53)}), Value(4.0), TX(13), Value(1.3)}; call(G.group5_2188, undefined, t29680, uint32_t(5)); });
(void)(co_await Each{({ const Value t29681 = S44_18889; ({ Arr* t29682 = array(1); spread(t29682, ({ const Value t29683 = l_18890; ({ const Value t29684[] = {Value(function(w1903, "", 2, {S44_18889}, 2))}; invoke(t29683, NM(16), SITE(19045), t29684, uint32_t(1)); }); })); const Value t29682r = invoke(t29681, NM(292), SITE(19046), t29682->a, uint32_t(t29682->n)); keep(t29682); t29682r; }); })});
(void)(co_await Each{({ const Value t29685[] = {S44_18889, element(l_18890, 1.0), element(l_18890, 2.0), Value(6.0)}; call(G.chat_7562, undefined, t29685, uint32_t(4)); })});
(void)({ const Value t29686 = S44_18889; ({ const Value t29687[] = {TX(1666), Value((-18.0)), element(l_18890, 0.0)}; invoke(t29686, NM(1122), SITE(19047), t29687, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29688 = S44_18889; ({ Arr* t29689 = array(1); spread(t29689, ({ const Value t29690 = l_18890; ({ const Value t29691[] = {Value(function(w1904, "", 1, {}, 2))}; invoke(t29690, NM(16), SITE(19048), t29691, uint32_t(1)); }); })); const Value t29689r = invoke(t29688, NM(292), SITE(19049), t29689->a, uint32_t(t29689->n)); keep(t29689); t29689r; }); })});
(void)(co_await Each{({ const Value t29692 = S44_18889; ({ Arr* t29693 = array(1); spread(t29693, ({ const Value t29694 = l_18890; ({ const Value t29695[] = {Value(function(w1905, "", 1, {}, 2))}; invoke(t29694, NM(16), SITE(19050), t29695, uint32_t(1)); }); })); const Value t29693r = invoke(t29692, NM(292), SITE(19051), t29693->a, uint32_t(t29693->n)); keep(t29693); t29693r; }); })});
(void)({ const Value t29696 = S44_18889; ({ const Value t29697[] = {TX(1666), Value((-26.0)), element(l_18890, 0.0)}; invoke(t29696, NM(1122), SITE(19052), t29697, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29698 = S44_18889; ({ Arr* t29699 = array(1); spread(t29699, ({ const Value t29700 = l_18890; ({ const Value t29701[] = {Value(function(w1906, "", 2, {}, 2))}; invoke(t29700, NM(16), SITE(19053), t29701, uint32_t(1)); }); })); const Value t29699r = invoke(t29698, NM(292), SITE(19054), t29699->a, uint32_t(t29699->n)); keep(t29699); t29699r; }); })});
(void)(co_await Each{({ const Value t29702 = S44_18889; ({ Arr* t29703 = array(1); spread(t29703, ({ const Value t29704 = l_18890; ({ const Value t29705[] = {Value(function(w1907, "", 1, {S44_18889}, 2))}; invoke(t29704, NM(16), SITE(19055), t29705, uint32_t(1)); }); })); const Value t29703r = invoke(t29702, NM(292), SITE(19056), t29703->a, uint32_t(t29703->n)); keep(t29703); t29703r; }); })});
(void)(co_await Each{({ const Value t29706 = S44_18889; ({ Arr* t29707 = array(1); spread(t29707, ({ const Value t29708 = l_18890; ({ const Value t29709[] = {Value(function(w1908, "", 1, {}, 2))}; invoke(t29708, NM(16), SITE(19057), t29709, uint32_t(1)); }); })); const Value t29707r = invoke(t29706, NM(292), SITE(19058), t29707->a, uint32_t(t29707->n)); keep(t29707); t29707r; }); })});
co_return undefined;
}
Value w1902(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1902(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// h4 75013
Value f2022(double q3_20332, Value H7_20299, Box* i_20321, Value z_20298) { Globals& G = *now_; 
return ({ const Value t32596[] = {get(H7_20299, NM(516), SITE(21084)), Value((3400.0 + q3_20332)), i_20321->v, z_20298}; call(G.hash_268, undefined, t32596, uint32_t(4)); });
}
// hourAt 75813
Value f2034(Value tz_20421, Value when2_20422) { if (missing(when2_20422)) when2_20422 = construct(global(NM(745), SITE(21183)), nullptr, uint32_t(0)); 
{ try {
Value p_20423 = ({ const Value t32704 = global(NM(50), SITE(21184)); ({ const Value t32705[] = {({ const Value t32709 = ({ const Value t32707 = ({ const Value t32706[] = {TX(1820), made(SHAPE(398), {tz_20421, TX(1821), TX(1821), TX(1822)})}; construct(get(global(NM(1385), SITE(21185)), NM(1386), SITE(21186)), t32706, uint32_t(2)); }); ({ const Value t32708[] = {when2_20422}; invoke(t32707, NM(1387), SITE(21187), t32708, uint32_t(1)); }); }); ({ const Value t32710[] = {Value(function(w2035, "", 1, {}, 2))}; invoke(t32709, NM(16), SITE(21188), t32710, uint32_t(1)); }); })}; invoke(t32704, NM(1388), SITE(21189), t32705, uint32_t(1)); }); });
return Value(({ double t32711 = num(get(p_20423, NM(633), SITE(21190))); (t32711 + (num(get(p_20423, NM(1383), SITE(21191))) / 60.0)); }));
}
 catch (Thrown& t32703) { (void)t32703; 
return ({ Value t32714 = ({ const Value t32712 = when2_20422; invoke(t32712, NM(1389), SITE(21192), nullptr, uint32_t(0)); }); add(t32714, Value((num(({ const Value t32713 = when2_20422; invoke(t32713, NM(1390), SITE(21193), nullptr, uint32_t(0)); })) / 60.0))); });
} }
}
// function 78755
Value w2058(const Call& c) { (void)c;     const Value t33100 = listOf(c[0]); Value a2_20574 = element(t33100, 0.0); Value b_20575 = element(t33100, 1.0); 
return listed({Value((num(a2_20574) * 1.04)), Value((num(b_20575) * 1.04))});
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
// at19 79402
Value f2101(Value X_20828, Value v_20829, Value PX_20703, Value z_20709, Value m3_20710, Value PY_20704, Value world_20705) { 
return listed({({ const Value t33726[] = {X_20828, z_20709}; call(PX_20703, undefined, t33726, uint32_t(2)); }), Value(({ Value t33727 = f2083(X_20828, PY_20704, world_20705, z_20709); (num(t33727) - (num(v_20829) * num(m3_20710))); }))});
}
// Y 79580
Value f2118(Value u_21012, Value y_21005, Value y2_21008) { Globals& G = *now_; 
return ({ const Value t33940[] = {y_21005, y2_21008, u_21012}; call(G.mix3_265, undefined, t33940, uint32_t(3)); });
}
// lights 80524
Value f2232(Value K2_21560, Value time_21561) { Globals& G = *now_; 
Value out10_21562 = Value(array()); const Value t34799 = K2_21560; needObject(t34799); Value c2_21563 = get(t34799, NM(186), SITE(22417)); Value PX_21564 = get(t34799, NM(523), SITE(22418)); Value PY_21565 = get(t34799, NM(524), SITE(22419)); Value world_21566 = get(t34799, NM(515), SITE(22420)); Value css12_21567 = get(t34799, NM(479), SITE(22421)); Value mixc18_21568 = get(t34799, NM(480), SITE(22422)); Value L5_21569 = get(t34799, NM(207), SITE(22423)); Value near14_21570 = get(t34799, NM(450), SITE(22424)); Value f3_21571 = get(t34799, NM(116), SITE(22425)); Value dz_21572 = get(t34799, NM(517), SITE(22426)); Value BLACK23_21573 = get(t34799, NM(1235), SITE(22427)); Value box11_21574 = get(t34799, NM(488), SITE(22428)); Value right3_21575 = get(t34799, NM(526), SITE(22429)); Value smear_21576 = get(t34799, NM(618), SITE(22430)); Value kind3_21577 = ({ const Value t34805 = ({ const Value t34804 = ({ Value t34801; t34801 = ({ const Value t34802 = get(get(world_21566, NM(104), SITE(22431)), NM(98), SITE(22432)); if (t34802.none()) goto L34800; get(t34802, NM(83), SITE(22433)); }); L34800: t34801; }); truthy(t34804) ? t34804 : ({ Value t34803 = made(SHAPE(416), {TX(1964), TX(1964), TX(577), TX(1964)}); element(t34803, get(get(world_21566, NM(104), SITE(22434)), NM(80), SITE(22435))); }); }); truthy(t34805) ? t34805 : TX(1783); });
for (Walk t34806(near14_21570); t34806.next();) { Value i_21578 = t34806.now();
{
if (!equal(get(i_21578, NM(83), SITE(22436)), TX(616))) {
continue;
}
Value q2_21579 = ({ const Value t34807 = world_21566; ({ const Value t34808[] = {get(i_21578, NM(103), SITE(22437))}; invoke(t34807, NM(661), SITE(22438), t34808, uint32_t(1)); }); }); Value zf_21580 = add(({ const Value t34809[] = {q2_21579}; call(G.farOf_299, undefined, t34809, uint32_t(1)); }), Value(0.9)); double zn_21581 = (num(({ const Value t34810[] = {q2_21579}; call(G.nearOf_298, undefined, t34810, uint32_t(1)); })) - 0.7);
if ((({ Value t34812 = ({ const Value t34811[] = {add(get(i_21578, NM(103), SITE(22439)), Value(14.0)), zf_21580}; call(PX_21564, undefined, t34811, uint32_t(2)); }); less(t34812, Value((num(get(box11_21574, NM(7), SITE(22440))) - 60.0)), 0); }) || ({ Value t34814 = ({ const Value t34813[] = {Value((num(get(i_21578, NM(103), SITE(22441))) - 14.0)), zf_21580}; call(PX_21564, undefined, t34813, uint32_t(2)); }); less(t34814, add(right3_21575, Value(60.0)), 1); }))) {
continue;
}
const Value t34815 = listOf(f58(i_21578, time_21561, get(world_21566, NM(104), SITE(22442)))); Value now5_21582 = element(t34815, 0.0);

if (equal(kind3_21577, TX(1783))) {
{
(void)f2234(zf_21580, Value((num(get(i_21578, NM(103), SITE(22443))) - 9.0)), 3.0, 0.0, out10_21562, f3_21571, dz_21572, PX_21564, PY_21565, world_21566, mixc18_21568, L5_21569, kind3_21577, smear_21576, css12_21567, c2_21563, BLACK23_21573, now5_21582);
(void)f2234(Value(zn_21581), Value((num(get(i_21578, NM(103), SITE(22444))) - 9.4)), 3.0, 0.0, out10_21562, f3_21571, dz_21572, PX_21564, PY_21565, world_21566, mixc18_21568, L5_21569, kind3_21577, smear_21576, css12_21567, c2_21563, BLACK23_21573, now5_21582);
}
} else {
{
(void)f2234(zf_21580, add(get(i_21578, NM(103), SITE(22445)), Value(9.0)), 5.2, (-2.4), out10_21562, f3_21571, dz_21572, PX_21564, PY_21565, world_21566, mixc18_21568, L5_21569, kind3_21577, smear_21576, css12_21567, c2_21563, BLACK23_21573, now5_21582);
(void)f2234(Value(zn_21581), Value((num(get(i_21578, NM(103), SITE(22446))) - 10.0)), 3.0, 0.0, out10_21562, f3_21571, dz_21572, PX_21564, PY_21565, world_21566, mixc18_21568, L5_21569, kind3_21577, smear_21576, css12_21567, c2_21563, BLACK23_21573, now5_21582);
}
}
}
}
return out10_21562;
}
// put7 81024
Value f2253(Value o_21886, Value M7_21887, double grey2_21733, Value land3_21757, Value dusty2_21735, Value share__21742) { Globals& G = *now_; 
double g_21888 = (num(({ Value t35526 = ({ Value t35525 = element(o_21886, 0.0); add(t35525, element(o_21886, 1.0)); }); add(t35526, element(o_21886, 2.0)); })) / 3.0); double r4_21889 = ({ Value t35528 = ({ const Value t35527[] = {element(o_21886, 0.0), Value(g_21888), Value(grey2_21733)}; call(G.mix3_265, undefined, t35527, uint32_t(3)); }); (num(t35528) * num(element(M7_21887, 0.0))); }); double e_21890 = ({ Value t35530 = ({ const Value t35529[] = {element(o_21886, 1.0), Value(g_21888), Value(grey2_21733)}; call(G.mix3_265, undefined, t35529, uint32_t(3)); }); (num(t35530) * num(element(M7_21887, 1.0))); }); double b_21891 = ({ Value t35532 = ({ const Value t35531[] = {element(o_21886, 2.0), Value(g_21888), Value(grey2_21733)}; call(G.mix3_265, undefined, t35531, uint32_t(3)); }); (num(t35532) * num(element(M7_21887, 2.0))); });
return listed({({ const Value t35533[] = {element(land3_21757, 0.0), (truthy(dusty2_21735) ? ({ const Value t35534[] = {Value(r4_21889), Value((g_21888 * 0.8)), Value((num(dusty2_21735) * 0.5))}; call(G.mix3_265, undefined, t35534, uint32_t(3)); }) : Value(r4_21889)), share__21742}; call(G.mix3_265, undefined, t35533, uint32_t(3)); }), ({ const Value t35535[] = {element(land3_21757, 1.0), (truthy(dusty2_21735) ? ({ const Value t35536[] = {Value(e_21890), Value((g_21888 * 0.62)), Value((num(dusty2_21735) * 0.5))}; call(G.mix3_265, undefined, t35536, uint32_t(3)); }) : Value(e_21890)), share__21742}; call(G.mix3_265, undefined, t35535, uint32_t(3)); }), ({ const Value t35537[] = {element(land3_21757, 2.0), (truthy(dusty2_21735) ? ({ const Value t35538[] = {Value(b_21891), Value((g_21888 * 0.4)), Value((num(dusty2_21735) * 0.5))}; call(G.mix3_265, undefined, t35538, uint32_t(3)); }) : Value(b_21891)), share__21742}; call(G.mix3_265, undefined, t35537, uint32_t(3)); })});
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
// rested 85053
Value f2449(Value a2_23829, Value b_23830, Value side8_23831, Value world_22181, Box* land3_22197, Box* L5_22237, Box* white2_22231, Box* here3_22207, Box* bare6_22228, Box* autumn2_22227, Box* sunEl_22219, Box* doy_22226) { 
Value out11_23832 = Value(array());
Value no_23833 = ({ const Value t40704 = world_22181; Value t40703 = get(t40704, NM(1561), SITE(25806)); if (!truthy(t40703)) { t40703 = construct(global(NM(306), SITE(25808)), nullptr, uint32_t(0)); set(t40704, NM(1561), t40703, SITE(25807)); } t40703; });
for (Walk t40705(({ const Value t40707 = get(land3_22197->v, NM(271), SITE(25810)); ({ const Value t40708[] = {a2_23829, b_23830, side8_23831}; invoke(t40707, NM(1562), SITE(25811), t40708, uint32_t(3)); }); })); t40705.next();) { const Value t40706 = t40705.now(); needObject(t40706); Value q2_23834 = get(t40706, NM(779), SITE(25809));
if (truthy(q2_23834)) {
{
if (truthy(({ const bool t40711 = !truthy(get(q2_23834, NM(1126), SITE(25812))); t40711 ? Value(t40711) : ({ const Value t40709 = q2_23834; ({ const Value t40710[] = {made(SHAPE(473), {get(L5_22237->v, NM(65), SITE(25813)), white2_22231->v, here3_22207->v, Value((1.0 - num(bare6_22228->v))), autumn2_22227->v, sunEl_22219->v, doy_22226->v})}; invoke(t40709, NM(1126), SITE(25814), t40710, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t40712 = no_23833; ({ const Value t40713[] = {get(q2_23834, NM(532), SITE(25815))}; invoke(t40712, NM(115), SITE(25816), t40713, uint32_t(1)); }); });
(void)({ const Value t40714 = out11_23832; ({ const Value t40715[] = {q2_23834}; invoke(t40714, NM(2), SITE(25817), t40715, uint32_t(1)); }); });
}
} else {
{
if (less(get(no_23833, NM(111), SITE(25818)), Value(400.0), 1)) {
(void)({ const Value t40716 = no_23833; invoke(t40716, NM(478), SITE(25819), nullptr, uint32_t(0)); });
}
(void)({ const Value t40717 = no_23833; ({ const Value t40718[] = {get(q2_23834, NM(532), SITE(25820))}; invoke(t40717, NM(307), SITE(25821), t40718, uint32_t(1)); }); });
}
}
}
}
}
return out11_23832;
}
Value w2449(const Call& c) { (void)c; const Value world_22181 = c.fn->held_()[0]; Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f2449(c[0], c[1], c[2], world_22181, land3_22197, L5_22237, white2_22231, here3_22207, bare6_22228, autumn2_22227, sunEl_22219, doy_22226)); }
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
// tone 86382
Value w2554(const Call& c) { Globals& G = *now_; (void)c;   const double kin6_24509 = num(c.fn->held_()[0]); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_24505 = c.fn->held_()[2]; Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_24504 = c.fn->held_()[4]; const double lit__24510 = num(c.fn->held_()[5]); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value st6_22182 = c.fn->held_()[8]; Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value q3_24535 = c[0]; 
return ({ const Value t42649[] = {f2550(q3_24535, kin6_24509, tone3_22280, z_24505, L5_22237, o_24504, lit__24510, ground9_22273, airy2_22278, st6_22182, here3_22207)}; call(G.hexOf2_2640, undefined, t42649, uint32_t(1)); });
}
// turn8 82275
Value f2589(Value key7_24808, Value rate_24809, Box* gone__22195) { 
return ({ const Value t43257 = gone__22195->v; ({ const Value t43258[] = {key7_24808, rate_24809}; invoke(t43257, NM(610), SITE(27330), t43258, uint32_t(2)); }); });
}
Value w2589(const Call& c) { (void)c; Box* gone__22195 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2589(c[0], c[1], gone__22195)); }
// function 82344
Value w2627(const Call& c) { (void)c;   const Value mk_24880 = c.fn->held_()[0]; const Value st6_22182 = c.fn->held_()[1]; Box* keep4_22291 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big4_22284 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn8_22196 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_22221 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_22217 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along4_22411 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_22297 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_22180 = c.fn->held_()[10]; Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_22181 = c.fn->held_()[12]; Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_22189 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_22188 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_22199 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_22276 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_22275 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__22235 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky3_22218 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps4_22250 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_22247 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_22254 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_22256 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_22255 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_22283 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_22229 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_22232 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_22233 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_22234 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now5_22262 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len3_22198 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_22296 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_22310 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_22311 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across4_22363 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_22271 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_22274 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_22450 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_22452 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk4_22404 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_22400 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_22408 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_22406 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_22405 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_22403 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_22409 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_22410 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_22454 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_22338 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__22287 = reinterpret_cast<Box*>(c.fn->held_()[79].b);  Value l_24884 = c[0]; 
Value K2_24885 = f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287); Value P16_24886 = ({ Value t43354; t43354 = ({ const Value t43355 = mk_24880; if (t43355.none()) goto L43353; ({ const Value t43356[] = {K2_24885}; call(t43355, undefined, t43356, uint32_t(1)); }); }); L43353: t43354; });
for (Walk t43357(l_24884); t43357.next();) { Value f4_24887 = t43357.now();
(void)({ const Value t43358[] = {K2_24885, P16_24886}; call(f4_24887, undefined, t43358, uint32_t(2)); });
}
return undefined;
}
// function 85504
Value w2685(const Call& c) { (void)c;   Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_22314 = num(c.fn->held_()[2]); const Value A3_22320 = c.fn->held_()[3]; Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_22181 = c.fn->held_()[5]; Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value P15_22318 = c.fn->held_()[8]; const Value V5_22319 = c.fn->held_()[9]; Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value i_25174 = c[0]; Value k2_25175 = c[1]; 
return ({ const Value t43682 = c2_22179->v; const Value t43683 = element(t43682, (truthy(k2_25175) ? TX(257) : TX(258))); ({ Arr* t43684 = array(1); spread(t43684, f2683(i_25174, X0_22315, dX_22314, A3_22320, seaNow_22305, world_22181, PX_22215, PY_22216, P15_22318, V5_22319, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209)); const Value t43684r = call(t43683, t43682, t43684->a, uint32_t(t43684->n)); keep(t43684); t43684r; }); });
}
// r4 90252
Value f2783(double n4_25715, Value o_25694) { Globals& G = *now_; 
return ({ const Value t44757[] = {get(o_25694, NM(516), SITE(28412)), Value(n4_25715)}; call(G.hash_268, undefined, t44757, uint32_t(2)); });
}
// faint 90436
Value f2801(Value f3_25859, Value steep3_25856, Value c2_25852) { 
if (less(steep3_25856, Value(0.02), 0)) {
return undefined;
}
Value was_25860 = get(c2_25852, NM(30), SITE(28606));
(void)({ const double t45060 = (num(was_25860) * num(steep3_25856)); set(c2_25852, NM(30), Value(t45060), SITE(28607)); t45060; });
(void)call(f3_25859, undefined, nullptr, uint32_t(0));
(void)({ const Value t45061 = was_25860; set(c2_25852, NM(30), t45061, SITE(28608)); t45061; });
return undefined;
}
// y 92016
Value f2855(Value X_26203, Value zz_26204, Value K2_26178, Value land3_26186) { 
return ({ const Value t45768 = K2_26178; ({ const Value t45769[] = {(less(zz_26204, Value(60.0), 0) ? ({ const Value t45770 = get(K2_26178, NM(515), SITE(29005)); ({ const Value t45771[] = {X_26203}; invoke(t45770, NM(42), SITE(29006), t45771, uint32_t(1)); }); }) : ({ const Value t45772 = land3_26186; ({ const Value t45773[] = {X_26203, zz_26204}; invoke(t45772, NM(81), SITE(29007), t45773, uint32_t(2)); }); })), zz_26204}; invoke(t45768, NM(524), SITE(29008), t45769, uint32_t(2)); }); });
}
// bank7 99783
Value f3035(Value X_27439, Value sd_27427, Value world_27425) { Globals& G = *now_; 
double bend4_27440 = (34.0 * num(({ const Value t48456[] = {sd_27427, Value(615.0), Value((num(X_27439) / 1500.0))}; call(G.noise_269, undefined, t48456, uint32_t(3)); }))); Value on14_27441 = ({ const Value t48457[] = {({ const Value t48458 = world_27425; ({ const Value t48459[] = {X_27439, Value(function(w3036, "", 1, {}, 2))}; invoke(t48458, NM(267), SITE(30596), t48459, uint32_t(2)); }); }), Value(0.86), Value(1.0)}; call(G.ease_267, undefined, t48457, uint32_t(3)); }); double a2_27442 = (84.0 + (bend4_27440 * 0.4));
return listed({Value(a2_27442), ({ const Value t48460[] = {Value(a2_27442), Value((330.0 + (bend4_27440 * 2.4))), on14_27441}; call(G.mix3_265, undefined, t48460, uint32_t(3)); })});
}
// function 100312
Value w3067(const Call& c) { (void)c;     Value q2_27731 = c[0]; 
return add(q2_27731, Value(((250.0 - num(q2_27731)) * 0.35)));
}
// function 101710
Value w3133(const Call& c) { (void)c;   const double m3_28217 = num(c.fn->held_()[0]);  Value q2_28243 = c[0]; 
return Value(({ Value t50116 = element(q2_28243, 1.0); (num(t50116) - (num(element(q2_28243, 2.0)) * m3_28217)); }));
}
// function 105709
Value w3252(const Call& c) { (void)c;   const Value r4_29337 = c.fn->held_()[0]; Box* e_29340 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value i_29331 = c.fn->held_()[2]; const Value n3_29332 = c.fn->held_()[3];  Value a2_29342 = c[0]; 
return f3251(add(a2_29342, Value((num(e_29340->v) * 9.0))), i_29331, n3_29332);
}
// done2 112134
Value f3346(Box* l_30217, Value c2_30198, Value PX_30202, double z1_30210, Value PY_30203, Value K2_30197, double z0_30211, Value css12_30199, Value mixc18_30200, Value L5_30201, Value sky3_30216) { Globals& G = *now_; 
if (less(lengthOf(l_30217->v, SITE(33898)), Value(2.0), 0)) {
{
(void)(l_30217->v = Value(array()));
return undefined;
}
}
(void)({ const Value t54179 = c2_30198; invoke(t54179, NM(119), SITE(33899), nullptr, uint32_t(0)); });
(void)({ const Value t54180 = l_30217->v; ({ const Value t54181[] = {Value(function(w3347, "", 2, {c2_30198, PX_30202, Value(z1_30210), PY_30203, K2_30197}, 2))}; invoke(t54180, NM(21), SITE(33900), t54181, uint32_t(1)); }); });
for (Walk t54182(({ const Value t54184 = ({ const Value t54183 = l_30217->v; invoke(t54183, NM(74), SITE(33901), nullptr, uint32_t(0)); }); invoke(t54184, NM(59), SITE(33902), nullptr, uint32_t(0)); })); t54182.next();) { Value X_30223 = t54182.now();
(void)({ const Value t54185 = c2_30198; ({ const Value t54186[] = {({ const Value t54187[] = {X_30223, Value(z0_30211)}; call(PX_30202, undefined, t54187, uint32_t(2)); }), add(({ const Value t54188[] = {({ const Value t54189[] = {K2_30197, X_30223}; call(G.levOf_3537, undefined, t54189, uint32_t(2)); }), Value(z0_30211)}; call(PY_30203, undefined, t54188, uint32_t(2)); }), Value(1.0))}; invoke(t54185, NM(276), SITE(33903), t54186, uint32_t(2)); }); });
}
(void)({ const Value t54190 = c2_30198; invoke(t54190, NM(277), SITE(33904), nullptr, uint32_t(0)); });
Value g_30220 = ({ const Value t54191 = c2_30198; ({ const Value t54192[] = {Value(0.0), ({ const Value t54193[] = {({ const Value t54194[] = {K2_30197, element(l_30217->v, 0.0)}; call(G.levOf_3537, undefined, t54194, uint32_t(2)); }), Value(z1_30210)}; call(PY_30203, undefined, t54193, uint32_t(2)); }), Value(0.0), ({ const Value t54195[] = {({ const Value t54196[] = {K2_30197, element(l_30217->v, 0.0)}; call(G.levOf_3537, undefined, t54196, uint32_t(2)); }), Value(z0_30211)}; call(PY_30203, undefined, t54195, uint32_t(2)); })}; invoke(t54191, NM(301), SITE(33905), t54192, uint32_t(4)); }); });
(void)({ const Value t54197 = g_30220; ({ const Value t54198[] = {Value(0.0), ({ const Value t54199[] = {({ const Value t54200[] = {({ const Value t54201[] = {({ const Value t54202 = L5_30201; ({ const Value t54203[] = {listed({Value(48.0), Value(104.0), Value(104.0)})}; invoke(t54202, NM(193), SITE(33906), t54203, uint32_t(1)); }); }), sky3_30216, Value(0.24)}; call(mixc18_30200, undefined, t54201, uint32_t(3)); }), get(L5_30201, NM(104), SITE(33907)), Value(0.25)}; call(mixc18_30200, undefined, t54200, uint32_t(3)); })}; call(css12_30199, undefined, t54199, uint32_t(1)); })}; invoke(t54197, NM(45), SITE(33908), t54198, uint32_t(2)); }); });
(void)({ const Value t54204 = g_30220; ({ const Value t54205[] = {Value(0.3), ({ const Value t54206[] = {({ const Value t54207[] = {({ const Value t54208 = L5_30201; ({ const Value t54209[] = {listed({Value(72.0), Value(178.0), Value(182.0)})}; invoke(t54208, NM(193), SITE(33909), t54209, uint32_t(1)); }); }), sky3_30216, Value(0.16)}; call(mixc18_30200, undefined, t54207, uint32_t(3)); })}; call(css12_30199, undefined, t54206, uint32_t(1)); })}; invoke(t54204, NM(45), SITE(33910), t54205, uint32_t(2)); }); });
(void)({ const Value t54210 = g_30220; ({ const Value t54211[] = {Value(1.0), ({ const Value t54212[] = {({ const Value t54213[] = {({ const Value t54214 = L5_30201; ({ const Value t54215[] = {listed({Value(164.0), Value(218.0), Value(200.0)})}; invoke(t54214, NM(193), SITE(33911), t54215, uint32_t(1)); }); }), sky3_30216, Value(0.12)}; call(mixc18_30200, undefined, t54213, uint32_t(3)); })}; call(css12_30199, undefined, t54212, uint32_t(1)); })}; invoke(t54210, NM(45), SITE(33912), t54211, uint32_t(2)); }); });
(void)({ const Value t54216 = g_30220; set(c2_30198, NM(27), t54216, SITE(33913)); t54216; });
(void)({ const Value t54217 = c2_30198; invoke(t54217, NM(204), SITE(33914), nullptr, uint32_t(0)); });
(void)(l_30217->v = Value(array()));
return undefined;
}
// function 112539
Value w3378(const Call& c) { (void)c;   const Value K2_30535 = c.fn->held_()[0];  Value q2_30538 = c[0]; 
return Value(((equal(get(q2_30538, NM(83), SITE(34235)), TX(486)) && ({ double t54996 = (num(get(q2_30538, NM(103), SITE(34236))) - 700.0); less(Value(t54996), get(K2_30535, NM(103), SITE(34237)), 0); })) && ({ Value t54997 = add(get(q2_30538, NM(101), SITE(34238)), Value(700.0)); less(t54997, get(K2_30535, NM(103), SITE(34239)), 1); })));
}
// P15 115421
Value f3393(Value i2_30686, Value lo_30681, Value q2_30679, Value hi_30682, Value S44_30680) { 
return (less(i2_30686, Value(0.0), 0) ? lo_30681 : (less(i2_30686, get(q2_30679, NM(1719), SITE(34475)), 3) ? hi_30682 : element(get(S44_30680, NM(124), SITE(34474)), i2_30686)));
}
// edgeOf2 119830
Value f3684(Value K2_32700, Value q2_32701, Value S44_32702, double k_32703) { Globals& G = *now_; 
Value X_32704 = element(get(q2_32701, NM(1718), SITE(37417)), k_32703); Value o_32705 = element(get(S44_32702, NM(171), SITE(37418)), k_32703); double m3_32706 = ({ Value t60075 = get(K2_32700, NM(116), SITE(37419)); (num(t60075) / num(({ Value t60074 = G.Z0_3771; add(t60074, get(K2_32700, NM(517), SITE(37420))); }))); }); const Value t60077 = ({ const Value t60076[] = {K2_32700, X_32704}; call(G.quadOf_3799, undefined, t60076, uint32_t(2)); }); needObject(t60077); Value p_32707 = get(t60077, NM(124), SITE(37421)); Value P15_32708 = ({ Arr* t60078 = array(4); t60078->push(K2_32700); spread(t60078, ({ const Value t60079[] = {G.Z0_3771, Value(0.0)}; call(p_32707, undefined, t60079, uint32_t(2)); })); t60078->push(Value(m3_32706)); t60078->push(({ const Value t60080 = K2_32700; ({ const Value t60081[] = {G.BLACK18_3776, Value(0.7)}; invoke(t60080, NM(479), SITE(37422), t60081, uint32_t(2)); }); })); const Value t60078r = call(G.pen5_3198, undefined, t60078->a, uint32_t(t60078->n)); keep(t60078); t60078r; }); double up6_32709 = (G.HALF4_3774 * num(o_32705));
(void)({ const double t60082 = 0.9; set(get(K2_32700, NM(186), SITE(37423)), NM(290), Value(t60082), SITE(37424)); t60082; });
if (((G.HALF4_3774 - up6_32709) > 0.03)) {
(void)f3670(K2_32700, P15_32708, 0.0, (G.HALF4_3774 - up6_32709), 1.0);
}
if (({ double t60083 = (G.HALF4_3774 + up6_32709); (t60083 < G.H4_3773); })) {
(void)({ double t60085 = (G.HALF4_3774 + up6_32709); f3670(K2_32700, P15_32708, t60085, ({ double t60084 = G.H4_3773; Jmin(t60084, (G.GATE_3605 + up6_32709)); }), (-1.0)); });
}
return undefined;
}
// el2 120965
Value f3725(double k_33006, double ox_33007, double oy_33008, Value c2_32930, Value l_32988) { Globals& G = *now_; if (missing(ox_33007)) ox_33007 = 0.0; if (missing(oy_33008)) oy_33008 = 0.0; 
(void)({ const Value t60774 = c2_32930; invoke(t60774, NM(119), SITE(37850), nullptr, uint32_t(0)); });
for (Walk t60775(l_32988); t60775.next();) { const Value t60776 = listOf(t60775.now()); Value x_33009 = element(t60776, 0.0); Value y_33010 = element(t60776, 1.0); Value rx_33011 = element(t60776, 2.0); Value ry_33012 = element(t60776, 3.0);
{
(void)({ const Value t60777 = c2_32930; ({ const Value t60778[] = {({ Value t60779 = add(x_33009, Value((ox_33007 * num(rx_33011)))); add(t60779, Value((num(rx_33011) * k_33006))); }), add(y_33010, Value((oy_33008 * num(ry_33012))))}; invoke(t60777, NM(326), SITE(37851), t60778, uint32_t(2)); }); });
(void)({ const Value t60780 = c2_32930; ({ const Value t60781[] = {add(x_33009, Value((ox_33007 * num(rx_33011)))), add(y_33010, Value((oy_33008 * num(ry_33012)))), Value((num(rx_33011) * k_33006)), Value((num(ry_33012) * k_33006)), Value(0.0), Value(0.0), Value(G.TAU53_3850)}; invoke(t60780, NM(324), SITE(37852), t60781, uint32_t(7)); }); });
}
}
return undefined;
}
// much 121074
Value w3735(const Call& c) { Globals& G = *now_; (void)c;   const double v_33077 = num(c.fn->held_()[0]); const Value K2_33072 = c.fn->held_()[1];  Value q2_33095 = c[0]; 
return Value(({ Value t60884 = ({ const Value t60882[] = {Value((v_33077 / 26.0))}; call(G.clamp4_264, undefined, t60882, uint32_t(1)); }); (num(t60884) * (0.3 + (0.7 * num(({ const Value t60883[] = {get(get(K2_33072, NM(515), SITE(37949)), NM(516), SITE(37950)), Value(3600.0), Value((num(q2_33095) / 90.0))}; call(G.noise_269, undefined, t60883, uint32_t(3)); }))))); }));
}
// r4 123601
Value f3869(double n3_34097, Value s2_34088) { Globals& G = *now_; 
return ({ const Value t63109[] = {s2_34088, Value(n3_34097), Value(37.0)}; call(G.hash_268, undefined, t63109, uint32_t(3)); });
}
// function 123935
Value w3905(const Call& c) { (void)c;     Value q2_34316 = c[0]; 
return Value(equal(({ Value t63762; t63762 = ({ const Value t63763 = q2_34316; if (t63763.none()) goto L63761; get(t63763, NM(256), SITE(39447)); }); L63761: t63762; }), TX(2394)));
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
// bathhouse 124508
Value f3960(Value K2_34691, Value P15_34692, double x_34693, double w_34694, Value s2_34695) { Globals& G = *now_; 
Value f3_34696 = ({ const Value t64617[] = {K2_34691}; call(G.near6_3195, undefined, t64617, uint32_t(1)); }); Value wood5_34697 = ({ const Value t64618[] = {element(G.WOOD5_4025, 1.0)}; call(f3_34696, undefined, t64618, uint32_t(1)); }); Value tile2_34698 = ({ const Value t64619[] = {({ Value t64621 = G.TILE5_4024; element(t64621, ({ const Value t64620[] = {s2_34695, Value(3.0)}; call(G.mod2_3982, undefined, t64620, uint32_t(2)); })); })}; call(f3_34696, undefined, t64619, uint32_t(1)); });
(void)({ const Value t64622 = P15_34692; ({ const Value t64623[] = {listed({listed({listed({Value((x_34693 + (w_34694 * 0.4))), Value(4.0)}), listed({Value((x_34693 + (w_34694 * 0.4))), Value(19.0)})})}), ({ const Value t64624[] = {listed({Value(176.0), Value(168.0), Value(156.0)})}; call(f3_34696, undefined, t64624, uint32_t(1)); }), Value(Jmax(2.0, (0.8 * num(get(P15_34692, NM(302), SITE(39896))))))}; invoke(t64622, NM(210), SITE(39897), t64623, uint32_t(3)); }); });
(void)({ const Value t64625 = P15_34692; ({ const Value t64626[] = {TX(2469), Value((x_34693 + (w_34694 * 0.4))), Value(15.0), Value(0.01), TX(2)}; invoke(t64625, NM(39), SITE(39898), t64626, uint32_t(5)); }); });
(void)({ const Value t64627 = P15_34692; ({ const Value t64628[] = {Value((x_34693 - (w_34694 / 2.0))), Value(0.0), Value(w_34694), Value(3.6), ({ const Value t64629[] = {G.PLASTER4_4026}; call(f3_34696, undefined, t64629, uint32_t(1)); })}; invoke(t64627, NM(488), SITE(39899), t64628, uint32_t(5)); }); });
(void)({ const Value t64630[] = {K2_34691, P15_34692, Value((x_34693 - (w_34694 * 0.44))), Value(0.8), Value((w_34694 * 0.22)), Value(1.8), Value(3.0), s2_34695, wood5_34697}; call(G.shoji_4028, undefined, t64630, uint32_t(9)); });
(void)({ const Value t64631[] = {K2_34691, P15_34692, Value((x_34693 + (w_34694 * 0.22))), Value(0.8), Value((w_34694 * 0.22)), Value(1.8), Value(3.0), add(s2_34695, Value(1.0)), wood5_34697}; call(G.shoji_4028, undefined, t64631, uint32_t(9)); });
(void)({ const Value t64632[] = {K2_34691, P15_34692, Value(x_34693), Value(w_34694), Value(3.5), Value(2.8), tile2_34698, made(SHAPE(623), {Value(1.0)})}; call(G.roof4_3937, undefined, t64632, uint32_t(8)); });
double y_34699 = 3.2;
(void)({ const Value t64633 = P15_34692; ({ const Value t64634[] = {Value((x_34693 - (w_34694 * 0.2))), Value(0.0), Value((w_34694 * 0.4)), Value(2.7), ({ const Value t64635 = K2_34691; ({ const Value t64636[] = {({ const Value t64637 = K2_34691; ({ const Value t64638[] = {({ const Value t64639 = get(K2_34691, NM(207), SITE(39900)); ({ const Value t64640[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; invoke(t64639, NM(193), SITE(39901), t64640, uint32_t(1)); }); }), G.WARM25_3909, Value((0.85 * num(({ const Value t64641[] = {K2_34691}; call(G.eve3_3928, undefined, t64641, uint32_t(1)); }))))}; invoke(t64637, NM(480), SITE(39902), t64638, uint32_t(3)); }); })}; invoke(t64635, NM(479), SITE(39903), t64636, uint32_t(1)); }); })}; invoke(t64633, NM(488), SITE(39904), t64634, uint32_t(5)); }); });
(void)({ const Value t64642 = P15_34692; ({ const Value t64643[] = {listed({listed({Value((x_34693 - (w_34694 * 0.3))), Value(y_34699)}), listed({Value((x_34693 - (w_34694 * 0.2))), Value(y_34699), Value((x_34693 - (w_34694 * 0.1))), Value((y_34699 + 1.0))}), listed({Value(x_34693), Value((y_34699 + 2.0)), Value((x_34693 + (w_34694 * 0.1))), Value((y_34699 + 1.0))}), listed({Value((x_34693 + (w_34694 * 0.2))), Value(y_34699), Value((x_34693 + (w_34694 * 0.3))), Value(y_34699)}), listed({Value((x_34693 + (w_34694 * 0.2))), Value((y_34699 - 0.6)), Value((x_34693 + (w_34694 * 0.1))), Value((y_34699 + 0.4))}), listed({Value(x_34693), Value((y_34699 + 1.0)), Value((x_34693 - (w_34694 * 0.1))), Value((y_34699 + 0.4))}), listed({Value((x_34693 - (w_34694 * 0.2))), Value((y_34699 - 0.6)), Value((x_34693 - (w_34694 * 0.3))), Value(y_34699)})}), tile2_34698}; invoke(t64642, NM(722), SITE(39905), t64643, uint32_t(2)); }); });
(void)({ const Value t64644[] = {K2_34691, P15_34692, Value((x_34693 - (w_34694 * 0.19))), Value(2.8), Value((w_34694 * 0.18)), Value(0.9), listed({Value(40.0), Value(70.0), Value(130.0)}), TX(2480)}; call(G.noren_3942, undefined, t64644, uint32_t(8)); });
(void)({ const Value t64645[] = {K2_34691, P15_34692, Value((x_34693 + (w_34694 * 0.01))), Value(2.8), Value((w_34694 * 0.18)), Value(0.9), listed({Value(170.0), Value(50.0), Value(56.0)}), TX(2481)}; call(G.noren_3942, undefined, t64645, uint32_t(8)); });
(void)({ const Value t64646[] = {K2_34691, P15_34692, Value((x_34693 + (w_34694 * 0.4))), Value(19.0), Value(1.4), Value(9.0), Value(0.6), s2_34695}; call(G.steam_3977, undefined, t64646, uint32_t(8)); });
return undefined;
}
// templegate 124864
Value f3982(Value K2_34886, Value i_34887, Value T6_34888) { Globals& G = *now_; 
Value P15_34889 = ({ const Value t65248[] = {K2_34886, T6_34888}; call(G.at10_4036, undefined, t65248, uint32_t(2)); }); Value f3_34890 = ({ const Value t65249[] = {K2_34886}; call(G.near6_3195, undefined, t65249, uint32_t(1)); }); Value s2_34891 = get(i_34887, NM(516), SITE(40166));
(void)({ const Value t65250[] = {K2_34886, P15_34889, listed({listed({Value((-13.0)), Value(12.0), TX(2389)}), listed({Value(12.0), Value(14.0), TX(2389)}), listed({Value((-18.0)), Value(9.0), TX(2479)}), listed({Value(18.0), Value(12.0), TX(2389)}), listed({Value(9.0), Value(7.0), TX(2479)})}), s2_34891}; call(G.trees_4041, undefined, t65250, uint32_t(4)); });
for (Walk t65251(listed({Value((-1.0)), Value(1.0)})); t65251.next();) { Value d_34892 = t65251.now();
{
(void)({ const Value t65252 = P15_34889; ({ const Value t65253[] = {Value(((num(d_34892) * 14.0) - 8.0)), Value(0.0), Value(16.0), Value(2.1), ({ const Value t65254[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(f3_34890, undefined, t65254, uint32_t(1)); })}; invoke(t65252, NM(488), SITE(40167), t65253, uint32_t(5)); }); });
(void)({ const Value t65255 = P15_34889; ({ const Value t65256[] = {listed({listed({Value(((num(d_34892) * 14.0) - 8.3)), Value(2.0)}), listed({Value(((num(d_34892) * 14.0) - 7.9)), Value(2.7)}), listed({Value(((num(d_34892) * 14.0) + 7.9)), Value(2.7)}), listed({Value(((num(d_34892) * 14.0) + 8.3)), Value(2.0)})}), ({ const Value t65257[] = {element(G.TILE5_4024, 1.0)}; call(f3_34890, undefined, t65257, uint32_t(1)); })}; invoke(t65255, NM(487), SITE(40168), t65256, uint32_t(2)); }); });
}
}
(void)({ double t65262 = (9.0 + (3.0 * num(({ const Value t65258 = T6_34888; ({ const Value t65259[] = {Value(1.0)}; invoke(t65258, NM(61), SITE(40169), t65259, uint32_t(1)); }); })))); f3942(K2_34886, P15_34889, 0.0, t65262, made(SHAPE(643), {s2_34891, ({ Value t65261 = listed({TX(2515), TX(2516), TX(2517)}); element(t65261, ({ const Value t65260[] = {s2_34891, Value(3.0)}; call(G.mod2_3982, undefined, t65260, uint32_t(2)); })); })})); });
for (Walk t65263(listed({Value((-1.0)), Value(1.0)})); t65263.next();) { Value d_34893 = t65263.now();
(void)({ const Value t65264[] = {K2_34886, P15_34889, Value((num(d_34893) * 8.0)), Value(2.0)}; call(G.lantern_4030, undefined, t65264, uint32_t(4)); });
}
(void)G.komainu_4031;
return undefined;
}
Value w3982(const Call& c) { (void)c;  return Value(f3982(c[0], c[1], c[2])); }
// marks2 129727
Value f4092(Value w_35859, Value land3_35860, Value a2_35861, Value b_35862, Value fine2_35863) { Globals& G = *now_; 
Value l_35864 = Value(array());
for (Walk t67360((truthy(get(w_35859, NM(457), SITE(41307))) ? G.NONE5_4202 : ({ const Value t67361 = w_35859; ({ const Value t67362[] = {Value((num(a2_35861) - 180.0)), add(b_35862, Value(180.0)), TX(592)}; invoke(t67361, NM(100), SITE(41306), t67362, uint32_t(3)); }); }))); t67360.next();) { Value q2_35865 = t67360.now();
{
for (Walk t67363(listed({listed({get(q2_35865, NM(103), SITE(41308)), Value(1.0)}), listed({get(q2_35865, NM(101), SITE(41309)), Value((-1.0))})})); t67363.next();) { const Value t67364 = listOf(t67363.now()); Value m3_35866 = element(t67364, 0.0); Value dir_35867 = element(t67364, 1.0);
for (Walk t67365(row({-14.0, -8.0, -3.5, -0.01, 0.01, 1.99, 2.01, 7.0, 15.0, 25.0})); t67365.next();) { Value e_35868 = t67365.now();
(void)({ const Value t67366 = l_35864; ({ const Value t67367[] = {add(m3_35866, Value((num(dir_35867) * num(e_35868))))}; invoke(t67366, NM(2), SITE(41310), t67367, uint32_t(1)); }); });
}
}
if ((!truthy(get(q2_35865, NM(137), SITE(41311))) && less(get(q2_35865, NM(693), SITE(41312)), Value(4.0), 1))) {
(void)({ const Value t67368 = l_35864; ({ Arr* t67369 = array(1); spread(t67369, ({ const Value t67370 = f4219(land3_35860, q2_35865); ({ const Value t67371[] = {Value(function(w4093, "", 2, {fine2_35863}, 2))}; invoke(t67370, NM(70), SITE(41313), t67371, uint32_t(1)); }); })); const Value t67369r = invoke(t67368, NM(2), SITE(41314), t67369->a, uint32_t(t67369->n)); keep(t67369); t67369r; }); });
}
}
}
return l_35864;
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
Value w4139(const Call& c) { (void)c;     Value e_36226 = c[0]; 
return get(get(e_36226, NM(1204), SITE(41767)), NM(334), SITE(41768));
}
// function 130124
Value w4155(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36278 = c.fn->held_()[0]; const Value tiled2_36299 = c.fn->held_()[1]; const double j_36284 = num(c.fn->held_()[2]); const Value c2_36297 = c.fn->held_()[3];  Value e_36302 = c[0]; 
return ({ const Value t68197[] = {({ const Value t68198 = sc_36278; ({ const Value t68199[] = {f4154(e_36302, tiled2_36299, j_36284, c2_36297), Value(0.6)}; invoke(t68198, NM(512), SITE(41948), t68199, uint32_t(2)); }); }), get(get(e_36302, NM(1204), SITE(41949)), NM(259), SITE(41950))}; call(G.dim6_4215, undefined, t68197, uint32_t(2)); });
}
// function 130127
Value w4158(const Call& c) { (void)c;     Value e_36305 = c[0]; 
return Value((truthy(get(get(e_36305, NM(1204), SITE(41955)), NM(1741), SITE(41956))) ? 0.75 : 0.25));
}
// function 130202
Value w4185(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36278 = c.fn->held_()[0];  Value e_36358 = c[0]; 
return ({ const Value t68269[] = {sc_36278, get(e_36358, NM(1204), SITE(42049))}; call(G.R__4233, undefined, t68269, uint32_t(2)); });
}
// r4 130426
Value f4229(double e_36663, double key7_36646, Box* i_36647) { Globals& G = *now_; 
return ({ const Value t68706[] = {Value(key7_36646), Value((1840.0 + e_36663)), i_36647->v}; call(G.hash_268, undefined, t68706, uint32_t(3)); });
}
// function 130623
Value w4263(const Call& c) { (void)c;     Value i_36991 = c[0]; 
return Value(((((((equal(get(i_36991, NM(83), SITE(42763)), TX(614)) || equal(get(i_36991, NM(83), SITE(42764)), TX(594))) || equal(get(i_36991, NM(83), SITE(42765)), TX(486))) || equal(get(i_36991, NM(83), SITE(42766)), TX(369))) || equal(get(i_36991, NM(83), SITE(42767)), TX(592))) || equal(get(i_36991, NM(83), SITE(42768)), TX(61))) || equal(get(i_36991, NM(83), SITE(42769)), TX(595))));
}
// function 130632
Value w4269(const Call& c) { (void)c;   const double X_36999 = num(c.fn->held_()[0]);  Value q2_37018 = c[0]; 
return Value((less(Value(X_36999), get(q2_37018, NM(103), SITE(42782)), 1) && less(Value(X_36999), get(q2_37018, NM(101), SITE(42783)), 0)));
}
// r4 130726
Value f4283(double e_37115, Value sd_37097, Value P15_37102, Box* i_37109) { Globals& G = *now_; 
return ({ const Value t69529[] = {sd_37097, Value((1850.0 + e_37115)), ({ double t69530 = (num(get(P15_37102, NM(532), SITE(42933))) * 64.0); add(Value(t69530), i_37109->v); })}; call(G.hash_268, undefined, t69529, uint32_t(3)); });
}
// function 131018
Value w4335(const Call& c) { Globals& G = *now_; (void)c;   const Value w_37498 = c.fn->held_()[0]; const Value S03_37499 = c.fn->held_()[1]; const Value list5_37501 = c.fn->held_()[2]; const Value S110_37500 = c.fn->held_()[3];  Value d_37506 = c[0]; 
return ({ const Value t70126 = ({ const Value t70124[] = {w_37498, add(S03_37499, Value(5.0)), list5_37501, d_37506}; call(G.deckOn_1470, undefined, t70124, uint32_t(4)); }); truthy(t70126) ? t70126 : ({ const Value t70125[] = {w_37498, Value((num(S110_37500) - 5.0)), list5_37501, d_37506}; call(G.deckOn_1470, undefined, t70125, uint32_t(4)); }); });
}
// at19 131541
Value f4363(Value u_37722, Value y_37723, Value road7_37712, Value i_37696, Value x_37713, Value z_37716, Value o_37714, Value h4_37715, Value sc_37695, Value out10_37697) { 
return (truthy(road7_37712) ? ({ double t70425 = ({ Value t70424 = add(get(get(i_37696, NM(532), SITE(43560)), NM(103), SITE(43561)), x_37713); (num(t70424) - (num(u_37722) * num(z_37716))); }); f4361(Value(t70425), o_37714, add(h4_37715, Value((num(y_37723) * num(z_37716)))), sc_37695, out10_37697); }) : ({ Value t70426 = add(get(get(i_37696, NM(532), SITE(43562)), NM(103), SITE(43563)), x_37713); Value t70427 = add(o_37714, Value((num(u_37722) * num(z_37716)))); f4361(t70426, t70427, add(h4_37715, Value((num(y_37723) * num(z_37716)))), sc_37695, out10_37697); }));
}
// function 132664
Value w4431(const Call& c) { (void)c;   const double f3_38395 = num(c.fn->held_()[0]);  Value e_38396 = c[0]; 
return Value((num(e_38396) * f3_38395));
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
// land3 138560
Value f4736(Value x_40410, Value b_40411, Value swim2_40356, Value sc_40351, Value out10_40353, Value X_40376, Value ex_40382, Value eb_40383, Value Z7_40377, Value i_40352, Value sg_40359, double cs2_40368, double sn_40369) { 
if (!equal(swim2_40356, ({ 0.0; undefined; }))) {
return swim2_40356;
}
return ({ const Value t74911 = sc_40351; ({ const Value t74912[] = {out10_40353, ({ Value t74913 = add(X_40376, Value((num(element(ex_40382, 0.0)) * num(x_40410)))); add(t74913, Value((num(element(eb_40383, 0.0)) * num(b_40411)))); }), ({ Value t74914 = add(Z7_40377, Value((num(element(ex_40382, 1.0)) * num(x_40410)))); add(t74914, Value((num(element(eb_40383, 1.0)) * num(b_40411)))); }), ({ Value t74915 = get(i_40352, NM(481), SITE(46466)); add(t74915, Value(f4734(x_40410, b_40411, sg_40359, cs2_40368, sn_40369))); })}; invoke(t74911, NM(175), SITE(46467), t74912, uint32_t(4)); }); });
}
// lanesEach 139837
Value w4828(const Call& c) { (void)c;      
return Value(2.0);
}
// h4 139926
Value f4861(double e_41148, Box* n3_41128, Value s2_41129, Box* r4_41144, Box* i_41145) { Globals& G = *now_; 
return ({ const Value t76387[] = {Value(({ double t76388 = (num(n3_41128->v) * 2.0); (t76388 + (less(s2_41129, Value(0.0), 1) ? 1.0 : 0.0)); })), r4_41144->v, i_41145->v, Value(e_41148)}; call(G.hash_268, undefined, t76387, uint32_t(4)); });
}
// draw 140769
Value w4944(const Call& c) { (void)c;     Value K2_41789 = c[0]; 
return f3900(K2_41789, Value(true));
}
// function 140959
Value w4993(const Call& c) { Globals& G = *now_; (void)c;   const Value far8_42046 = c.fn->held_()[0];  Value v_42060 = c[0]; Value e_42061 = c[1]; 
return ({ const Value t77714[] = {v_42060, element(far8_42046, e_42061), Value(0.7)}; call(G.mix3_265, undefined, t77714, uint32_t(3)); });
}
// function 144238
Value w5039(const Call& c) { (void)c;     Value v_42310 = c[0]; 
return v_42310;
}
// function 144347
Value w5051(const Call& c) { (void)c;   const Value p_42422 = c.fn->held_()[0];  Value v_42429 = c[0]; Value e_42430 = c[1]; 
return Value((num(element(p_42422, e_42430)) - num(v_42429)));
}
// sunk 144817
Value f5131(double y_42883, double z_42884, Value tub_42811) { 
return ({ const Value t79440 = ({ const Value t79439 = ({ const Value t79438 = tub_42811; !truthy(t79438) ? t79438 : Value((z_42884 > (num(element(get(tub_42811, NM(522), SITE(49337)), 0.0)) - 2.0))); }); !truthy(t79439) ? t79439 : Value(less(Value(z_42884), add(element(get(tub_42811, NM(522), SITE(49338)), 1.0), Value(2.0)), 0)); }); !truthy(t79440) ? t79440 : Value(less(Value(y_42883), get(tub_42811, NM(13), SITE(49339)), 0)); });
}
// function 144839
Value w5144(const Call& c) { (void)c;   const double kS_42564 = num(c.fn->held_()[0]); const double S44_42556 = num(c.fn->held_()[1]); const double sideY_42565 = num(c.fn->held_()[2]); const double TT_42558 = num(c.fn->held_()[3]);  Value p_42930 = c[0]; 
return ({ Value t79555 = element(p_42930, 2.0); f5115(t79555, element(p_42930, 1.0), kS_42564, S44_42556, sideY_42565, TT_42558); });
}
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
// put7 147989
Value f5316(Value p_43931, Value o_43932, Value y_43933, double x_43934, double along4_43935, Value a2_43936, Value b_43937, Value c2_43938, Value d_43939, Value q2_43940, Value E2_43926, Box* n3_43927) { Globals& G = *now_; 
(void)({ Value t80549 = G.B13_4910; double t80550 = ({ const double t80547 = num(n3_43927->v); n3_43927->v = Value((t80547 + 1.0)); t80547; }); ({ const double t80548 = ({ Value t80546 = ({ Value t80545 = get(p_43931, NM(7), SITE(49926)); add(t80545, Value((std::cos(num(get(p_43931, NM(60), SITE(49927)))) * num(o_43932)))); }); (num(t80546) - num(element(E2_43926, 0.0))); }); put(t80549, Value(t80550), Value(t80548)); t80548; }); });
(void)({ Value t80553 = G.B13_4910; double t80554 = ({ const double t80551 = num(n3_43927->v); n3_43927->v = Value((t80551 + 1.0)); t80551; }); ({ const double t80552 = (num(y_43933) - num(element(E2_43926, 1.0))); put(t80553, Value(t80554), Value(t80552)); t80552; }); });
(void)({ Value t80559 = G.B13_4910; double t80560 = ({ const double t80557 = num(n3_43927->v); n3_43927->v = Value((t80557 + 1.0)); t80557; }); ({ const double t80558 = ({ Value t80556 = ({ Value t80555 = get(p_43931, NM(522), SITE(49928)); add(t80555, Value((std::sin(num(get(p_43931, NM(60), SITE(49929)))) * num(o_43932)))); }); (num(t80556) - num(element(E2_43926, 2.0))); }); put(t80559, Value(t80560), Value(t80558)); t80558; }); });
(void)({ Value t80563 = G.B13_4910; ({ const double t80562 = x_43934; put(t80563, Value(({ const double t80561 = num(n3_43927->v); n3_43927->v = Value((t80561 + 1.0)); t80561; })), Value(t80562)); t80562; }); });
(void)({ Value t80566 = G.B13_4910; ({ const double t80565 = along4_43935; put(t80566, Value(({ const double t80564 = num(n3_43927->v); n3_43927->v = Value((t80564 + 1.0)); t80564; })), Value(t80565)); t80565; }); });
(void)({ Value t80569 = G.B13_4910; ({ const Value t80568 = a2_43936; put(t80569, Value(({ const double t80567 = num(n3_43927->v); n3_43927->v = Value((t80567 + 1.0)); t80567; })), t80568); t80568; }); });
(void)({ Value t80572 = G.B13_4910; ({ const Value t80571 = b_43937; put(t80572, Value(({ const double t80570 = num(n3_43927->v); n3_43927->v = Value((t80570 + 1.0)); t80570; })), t80571); t80571; }); });
(void)({ Value t80575 = G.B13_4910; ({ const Value t80574 = c2_43938; put(t80575, Value(({ const double t80573 = num(n3_43927->v); n3_43927->v = Value((t80573 + 1.0)); t80573; })), t80574); t80574; }); });
(void)({ Value t80578 = G.B13_4910; ({ const Value t80577 = d_43939; put(t80578, Value(({ const double t80576 = num(n3_43927->v); n3_43927->v = Value((t80576 + 1.0)); t80576; })), t80577); t80577; }); });
{ double i_43941 = 0.0;
for (; (i_43941 < 16.0); (i_43941 = (i_43941 + 1.0))) {
(void)({ Value t80582 = G.B13_4910; double t80583 = ({ const double t80580 = num(n3_43927->v); n3_43927->v = Value((t80580 + 1.0)); t80580; }); ({ const Value t80581 = element(q2_43940, i_43941); put(t80582, Value(t80583), t80581); t80581; }); });
} }
return undefined;
}
// function 148645
Value w5329(const Call& c) { (void)c;     Value n4_44064 = c[0]; 
return Value((num(n4_44064) * 0.5));
}
// X 148840
Value f5341(Value lat2_44141, Value d_44142, Value G23_44133, double F6_44134, double hand7_44129, Value R6_44126, double off3_44136) { Globals& G = *now_; 
return ({ Value t81144 = get(G23_44133, NM(7), SITE(50441)); add(t81144, Value(((F6_44134 * ((hand7_44129 * num(add(lat2_44141, ({ const Value t81143[] = {R6_44126, get(R6_44126, NM(7), SITE(50442)), d_44142}; call(G.lay4_4958, undefined, t81143, uint32_t(3)); })))) - off3_44136)) / num(d_44142)))); });
}
Value w5341(const Call& c) { (void)c; const Value G23_44133 = c.fn->held_()[0]; const double F6_44134 = num(c.fn->held_()[1]); const double hand7_44129 = num(c.fn->held_()[2]); const Value R6_44126 = c.fn->held_()[3]; const double off3_44136 = num(c.fn->held_()[4]); return Value(f5341(c[0], c[1], G23_44133, F6_44134, hand7_44129, R6_44126, off3_44136)); }
// D11 156760
Value f5427(Value x2_44772, Value n3_44765, double hold4_44764) { 
Value o_44773 = ({ const Value t82407[] = {n3_44765}; construct(global(NM(213), SITE(51233)), t82407, uint32_t(1)); });
{ double i_44774 = 0.0;
for (; ({ double t82409 = i_44774; (t82409 < (num(n3_44765) - 3.0)); }); (i_44774 = (i_44774 + 1.0))) {
{
double e_44775 = (hold4_44764 * ({ double t82412 = ({ double t82411 = ({ Value t82410 = element(x2_44772, (i_44774 + 3.0)); (num(t82410) - (3.0 * num(element(x2_44772, (i_44774 + 2.0))))); }); (t82411 + (3.0 * num(element(x2_44772, (i_44774 + 1.0))))); }); (t82412 - num(element(x2_44772, i_44774))); }));
(void)({ const Value t82413 = o_44773; const Value t82414 = Value(i_44774); const Value t82415 = element(t82413, t82414); const double t82416 = (num(t82415) - e_44775); put(t82413, t82414, Value(t82416)); t82416; });
(void)({ const Value t82417 = o_44773; const Value t82418 = Value((i_44774 + 1.0)); const Value t82419 = element(t82417, t82418); const Value t82420 = add(t82419, Value((3.0 * e_44775))); put(t82417, t82418, t82420); t82420; });
(void)({ const Value t82421 = o_44773; const Value t82422 = Value((i_44774 + 2.0)); const Value t82423 = element(t82421, t82422); const double t82424 = (num(t82423) - (3.0 * e_44775)); put(t82421, t82422, Value(t82424)); t82424; });
(void)({ const Value t82425 = o_44773; const Value t82426 = Value((i_44774 + 3.0)); const Value t82427 = element(t82425, t82426); const Value t82428 = add(t82427, Value(e_44775)); put(t82425, t82426, t82428); t82428; });
}
} }
{ double i_44776 = 0.0;
for (; less(Value(i_44776), n3_44765, 0); (i_44776 = (i_44776 + 1.0))) {
(void)({ const Value t82430 = o_44773; const Value t82431 = Value(i_44776); const Value t82432 = element(t82430, t82431); const Value t82433 = add(t82432, element(x2_44772, i_44776)); put(t82430, t82431, t82433); t82433; });
} }
return o_44773;
}
// gap3 165204
Value f5484(Value q2_45264, bool rolls_45253) { Globals& G = *now_; 
return ((!truthy(q2_45264) || (!rolls_45253 && !(std::fabs(num(get(q2_45264, NM(302), SITE(51974)))) < 999.0))) ? TX(2921) : (f5483(q2_45264, rolls_45253) ? ({ const Value t83356 = ({ const Value t83355[] = {Value(std::fabs(num(get(q2_45264, NM(302), SITE(51969)))))}; call(G.far6_5476, undefined, t83355, uint32_t(1)); }); ({ const Value t83357[] = {Value(1.0)}; invoke(t83356, NM(437), SITE(51970), t83357, uint32_t(1)); }); }) : (rolls_45253 ? ({ const Value t83358 = Value(std::fabs(num(get(q2_45264, NM(359), SITE(51971))))); ({ const Value t83359[] = {Value(1.0)}; invoke(t83358, NM(437), SITE(51972), t83359, uint32_t(1)); }); }) : Value(toStr(Value(Jround(({ double t83360 = std::fabs(num(get(q2_45264, NM(302), SITE(51973)))); (t83360 * (truthy(call(G.mile_5475, undefined, nullptr, uint32_t(0))) ? 1.0936 : 1.0)); }))))))));
}
// big3 165299
Value w5486(const Call& c) { Globals& G = *now_; (void)c;     Value x_45273 = c[0]; Value L5_45274 = c[1]; Value l_45275 = c[2]; Value e_45276 = c[3]; Value y_45277 = c[4]; Value t83361 = c[5]; if (t83361.undef()) t83361 = Value(object()); const Value t83362 = t83361; needObject(t83362); Value t83363 = get(t83362, NM(522), SITE(51975)); if (t83363.undef()) t83363 = Value(23.0); Value z_45278 = t83363; Value t83364 = get(t83362, NM(2081), SITE(51976)); if (t83364.undef()) t83364 = Value(29.0); Value zp_45279 = t83364; Value t83365 = get(t83362, NM(1276), SITE(51977)); if (t83365.undef()) t83365 = TX(2923); Value grey2_45280 = t83365; Value go4_45281 = get(t83362, NM(1136), SITE(51978)); 
Value P15_45282 = ({ const Value t83366[] = {L5_45274, TX(2898)}; call(G.of3_5490, undefined, t83366, uint32_t(2)); }); Value V5_45283 = ({ const Value t83368 = go4_45281; truthy(t83368) ? t83368 : ({ const Value t83367[] = {L5_45274, TX(1005)}; call(G.of3_5490, undefined, t83367, uint32_t(2)); }); }); double name_45285 = (truthy(go4_45281) ? 13.0 : Jmin(13.5, (num(z_45278) * 0.62))); Value pn_45286 = add(f5487(get(P15_45282, NM(126), SITE(51979)), Value(name_45285), 500.0, x_45273), Value(5.0)); Value pw_45287 = f5487(get(P15_45282, NM(4), SITE(51980)), zp_45279, 600.0, x_45273);
if (truthy(go4_45281)) {
{
Value u_45294 = f5487(get(go4_45281, NM(125), SITE(51981)), Value(name_45285), 500.0, x_45273); Value n4_45295 = f5487(get(go4_45281, NM(174), SITE(51982)), z_45278, 600.0, x_45273);
(void)({ const Value t83369[] = {x_45273, get(go4_45281, NM(125), SITE(51983)), Value((num(e_45276) - num(u_45294))), y_45277, Value(name_45285), grey2_45280}; call(G.label_60, undefined, t83369, uint32_t(6)); });
(void)({ Value t83372 = get(go4_45281, NM(174), SITE(51984)); double t83373 = ((num(e_45276) - num(u_45294)) - 3.0); Value t83374 = ({ const Value t83370[] = {z_45278, Value(600.0)}; call(G.F_31, undefined, t83370, uint32_t(2)); }); f4(x_45273, t83372, Value(t83373), y_45277, t83374, ({ const Value t83371 = get(go4_45281, NM(186), SITE(51985)); truthy(t83371) ? t83371 : get(G.C_30, NM(39), SITE(51986)); }), undefined); });
(void)({ const Value t83375[] = {x_45273, get(go4_45281, NM(126), SITE(51987)), Value(({ double t83376 = (((num(e_45276) - num(u_45294)) - 9.0) - num(n4_45295)); (t83376 - num(f5487(get(go4_45281, NM(126), SITE(51988)), Value(name_45285), 500.0, x_45273))); })), y_45277, Value(name_45285), grey2_45280}; call(G.label_60, undefined, t83375, uint32_t(6)); });
}
}
(void)({ const Value t83377[] = {x_45273, get(P15_45282, NM(126), SITE(51989)), l_45275, y_45277, Value(name_45285), grey2_45280}; call(G.label_60, undefined, t83377, uint32_t(6)); });
(void)({ Value t83379 = get(P15_45282, NM(174), SITE(51990)); Value t83380 = add(l_45275, pn_45286); Value t83381 = ({ const Value t83378[] = {zp_45279, Value(600.0)}; call(G.F_31, undefined, t83378, uint32_t(2)); }); f4(x_45273, t83379, t83380, y_45277, t83381, get(G.C_30, NM(39), SITE(51991)), TX(13)); });
if (truthy(go4_45281)) {
return undefined;
}
Value n3_45288 = undefined; Value f3_45289 = undefined; Value w_45290 = undefined;
for (Walk t83382(listed({listed({get(V5_45283, NM(126), SITE(51992)), Value(1.0)}), listed({get(V5_45283, NM(302), SITE(51993)), Value(1.0)}), listed({get(V5_45283, NM(302), SITE(51994)), Value(0.9)}), listed({get(V5_45283, NM(302), SITE(51995)), Value(0.8)}), listed({get(V5_45283, NM(302), SITE(51996)), Value(0.7)})})); t83382.next();) { const Value t83383 = listOf(t83382.now()); Value t_45296 = element(t83383, 0.0); Value k_45297 = element(t83383, 1.0);
{
(void)(n3_45288 = t_45296);
(void)(f3_45289 = Value((num(z_45278) * num(k_45297))));
(void)(w_45290 = add(({ Value t83385 = ({ const Value t83384[] = {x_45273, V5_45283, Value(0.0), Value(0.0), f3_45289, grey2_45280, Value(0.0)}; call(G.sweep_5489, undefined, t83384, uint32_t(7)); }); add(t83385, f5487(n3_45288, Value(name_45285), 500.0, x_45273)); }), Value(6.0)));
if (({ Value t83386 = w_45290; less(t83386, Value(((((num(e_45276) - num(l_45275)) - num(pn_45286)) - num(pw_45287)) - 8.0)), 2); })) {
break;
}
}
}
(void)({ const Value t83387[] = {x_45273, n3_45288, Value((num(e_45276) - num(w_45290))), y_45277, Value(name_45285), ({ const Value t83388 = get(V5_45283, NM(186), SITE(51997)); truthy(t83388) ? t83388 : grey2_45280; })}; call(G.label_60, undefined, t83387, uint32_t(6)); });
(void)({ const Value t83389[] = {x_45273, V5_45283, add(({ double t83390 = (num(e_45276) - num(w_45290)); add(Value(t83390), f5487(n3_45288, Value(name_45285), 500.0, x_45273)); }), Value(6.0)), y_45277, f3_45289, grey2_45280}; call(G.sweep_5489, undefined, t83389, uint32_t(6)); });
return undefined;
}
// function 171827
Value w5630(const Call& c) { (void)c;   const Value d_45969 = c.fn->held_()[0];  Value g_45973 = c[0]; 
return Value(({ Value t84751 = get(g_45973, NM(1146), SITE(53362)); !equal(t84751, get(d_45969, NM(80), SITE(53363))); }));
}
// function 172165
Value w5666(const Call& c) { Globals& G = *now_; (void)c;   Box* cap5_45690 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e2_46061 = c[0]; 
return ({ const Value t85029[] = {get(({ Value t85030 = G.KITS_130; element(t85030, get(e2_46061, NM(152), SITE(53601))); }), NM(594), SITE(53602))}; call(cap5_45690->v, undefined, t85029, uint32_t(1)); });
}
// week2 173238
Value f5682(Value s2_46134, Box* begin4_46088, Box* ctx_46080, Value D11_46078, Box* CATCH_46083, Box* SPARE2_46085, Box* TELL_46084, Box* FIXED_46086, Box* n3_46079) { 
(void)f5678(s2_46134, CATCH_46083, D11_46078, SPARE2_46085, TELL_46084, FIXED_46086);
Value x_46135 = f5695(s2_46134, n3_46079, D11_46078);
if (truthy(({ const Value t85153 = ({ const bool t85152 = (less(get(x_46135, NM(126), SITE(53729)), Value(8.0), 3) && less(get(x_46135, NM(126), SITE(53730)), Value(18.0), 0)); !t85152 ? Value(t85152) : get(get(x_46135, NM(116), SITE(53731)), NM(100), SITE(53732)); }); !truthy(t85153) ? t85153 : Value(!truthy(get(get(x_46135, NM(116), SITE(53733)), NM(1098), SITE(53734)))); }))) {
{
(void)({ const double t85154 = 1.0; set(get(x_46135, NM(116), SITE(53735)), NM(1098), Value(t85154), SITE(53736)); t85154; });
(void)({ const Value t85155 = D11_46078; ({ const Value t85156[] = {s2_46134, TX(3258)}; invoke(t85155, NM(717), SITE(53737), t85156, uint32_t(2)); }); });
}
}
return undefined;
}
Value w5682(const Call& c) { (void)c; Box* begin4_46088 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_46080 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_46078 = c.fn->held_()[2]; Box* CATCH_46083 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* SPARE2_46085 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* TELL_46084 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* FIXED_46086 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* n3_46079 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f5682(c[0], begin4_46088, ctx_46080, D11_46078, CATCH_46083, SPARE2_46085, TELL_46084, FIXED_46086, n3_46079)); }
// hear2 173246
Value f5683(Value s2_46136, Box* ctx_46080, Box* n3_46079, Value D11_46078) { Globals& G = *now_; 
Value st6_46137 = get(s2_46136, NM(2212), SITE(53738));
if (!truthy(st6_46137)) {
return undefined;
}
Value x_46138 = f5695(s2_46136, n3_46079, D11_46078);
(void)({ const Value t85157 = TX(2); set(st6_46137, NM(1182), t85157, SITE(53739)); t85157; });
if (less(({ const Value t85158[] = {({ const Value t85159 = get(s2_46136, NM(516), SITE(53740)); truthy(t85159) ? t85159 : Value(1.0); }), get(x_46138, NM(1463), SITE(53741)), get(s2_46136, NM(2188), SITE(53742)), Value(77.0)}; call(G.hash_268, undefined, t85158, uint32_t(4)); }), Value(0.62), 1)) {
return undefined;
}
Value l_46139 = ({ const Value t85160 = G.TALK2_5725; ({ const Value t85161[] = {Value(function(w5684, "", 1, {st6_46137, x_46138}, 2))}; invoke(t85160, NM(70), SITE(53743), t85161, uint32_t(1)); }); });
if (!truthy(lengthOf(l_46139, SITE(53744)))) {
{
if (less(get(x_46138, NM(126), SITE(53745)), Value(40.0), 1)) {
(void)({ const Value t85162 = Value(array()); set(st6_46137, NM(2131), t85162, SITE(53746)); t85162; });
}
return undefined;
}
}
Value near14_46140 = ({ const Value t85163 = l_46139; ({ const Value t85164[] = {Value(function(w5685, "", 1, {}, 2))}; invoke(t85163, NM(70), SITE(53747), t85164, uint32_t(1)); }); }); Value from4_46141 = (truthy(({ const Value t85167 = lengthOf(near14_46140, SITE(53748)); !truthy(t85167) ? t85167 : Value(less(({ const Value t85165[] = {({ const Value t85166 = get(s2_46136, NM(516), SITE(53749)); truthy(t85166) ? t85166 : Value(1.0); }), get(x_46138, NM(1463), SITE(53750)), get(s2_46136, NM(2188), SITE(53751)), Value(78.0)}; call(G.hash_268, undefined, t85165, uint32_t(4)); }), Value(0.7), 0)); })) ? near14_46140 : l_46139); Value t_46142 = element(from4_46141, std::floor(({ Value t85170 = ({ const Value t85168[] = {({ const Value t85169 = get(s2_46136, NM(516), SITE(53752)); truthy(t85169) ? t85169 : Value(1.0); }), get(x_46138, NM(1463), SITE(53753)), get(s2_46136, NM(2188), SITE(53754)), Value(79.0)}; call(G.hash_268, undefined, t85168, uint32_t(4)); }); (num(t85170) * num(lengthOf(from4_46141, SITE(53755)))); })));
(void)({ const Value t85171 = element(t_46142, 0.0); set(st6_46137, NM(1182), t85171, SITE(53756)); t85171; });
(void)({ const Value t85172 = get(st6_46137, NM(2131), SITE(53757)); ({ const Value t85173[] = {element(t_46142, 0.0)}; invoke(t85172, NM(2), SITE(53758), t85173, uint32_t(1)); }); });
return undefined;
}
Value w5683(const Call& c) { (void)c; Box* ctx_46080 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_46079 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_46078 = c.fn->held_()[2]; return Value(f5683(c[0], ctx_46080, n3_46079, D11_46078)); }
// ctx 173121
Value f5695(Value s2_46172, Box* n3_46079, Value D11_46078) { 
Value st6_46173 = ({ const Value t85243 = get(s2_46172, NM(2212), SITE(53832)); truthy(t85243) ? t85243 : made(SHAPE(881), {Value(object()), Value(object())}); }); Value bests_46174 = ({ const Value t85246 = ({ const Value t85244 = global(NM(50), SITE(53833)); ({ const Value t85245[] = {get(get(s2_46172, NM(2104), SITE(53834)), NM(2086), SITE(53835))}; invoke(t85244, NM(71), SITE(53836), t85245, uint32_t(1)); }); }); ({ const Value t85247[] = {Value(function(w5696, "", 1, {}, 2))}; invoke(t85246, NM(16), SITE(53837), t85247, uint32_t(1)); }); }); Value best2_46175 = element(({ const Value t85248 = bests_46174; ({ const Value t85249[] = {Value(function(w5697, "", 2, {}, 2))}; invoke(t85248, NM(78), SITE(53838), t85249, uint32_t(1)); }); }), 0.0); Value both2_46176 = ({ const Value t85253 = ({ const Value t85250 = global(NM(50), SITE(53839)); ({ const Value t85251[] = {({ const Value t85252 = get(get(s2_46172, NM(2104), SITE(53840)), NM(57), SITE(53841)); truthy(t85252) ? t85252 : Value(object()); })}; invoke(t85250, NM(112), SITE(53842), t85251, uint32_t(1)); }); }); ({ const Value t85254[] = {Value(function(w5698, "", 1, {s2_46172}, 2))}; invoke(t85253, NM(208), SITE(53843), t85254, uint32_t(1)); }); });
return made(SHAPE(882), {s2_46172, get(st6_46173, NM(116), SITE(53844)), get(st6_46173, NM(2138), SITE(53845)), Value(f5694(s2_46172, D11_46078)), ({ const Value t85255 = D11_46078; ({ const Value t85256[] = {s2_46172}; invoke(t85255, NM(1463), SITE(53846), t85256, uint32_t(1)); }); }), ({ const Value t85257 = best2_46175; !truthy(t85257) ? t85257 : element(best2_46175, 1.0); }), (truthy(both2_46176) ? element(get(get(s2_46172, NM(2104), SITE(53847)), NM(2086), SITE(53848)), both2_46176) : Value(0.0)), (truthy(both2_46176) ? element(get(get(s2_46172, NM(2104), SITE(53849)), NM(57), SITE(53850)), both2_46176) : Value(0.0)), ({ const Value t85259 = get(get(st6_46173, NM(116), SITE(53851)), NM(154), SITE(53852)); !t85259.none() ? t85259 : Value((less(get(get(s2_46172, NM(2104), SITE(53853)), NM(2235), SITE(53854)), Value(4.0), 1) && (({ Value t85258 = get(get(s2_46172, NM(2104), SITE(53855)), NM(2235), SITE(53856)); (num(t85258) / Jmax(1.0, num(get(get(s2_46172, NM(2104), SITE(53857)), NM(1177), SITE(53858))))); }) > 0.55))); })});
}
Value w5695(const Call& c) { (void)c; Box* n3_46079 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D11_46078 = c.fn->held_()[1]; return Value(f5695(c[0], n3_46079, D11_46078)); }
// waiting 173126
Value f5700(Value s2_46184, Box* n3_46079, Box* ctx_46080, Value D11_46078) { Globals& G = *now_; 
if ((!truthy(get(s2_46184, NM(2212), SITE(53865))) || (f5694(s2_46184, D11_46078) < 1.0))) {
return null;
}
Value x_46185 = f5695(s2_46184, n3_46079, D11_46078); Value p_46186 = ({ const bool t85265 = less(get(x_46185, NM(126), SITE(53866)), Value(18.0), 0); !t85265 ? Value(t85265) : get(get(s2_46184, NM(2212), SITE(53867)), NM(142), SITE(53868)); }); Value k_46187 = ({ const Value t85266 = G.ORDER2_5719; ({ const Value t85267[] = {Value(function(w5701, "", 1, {p_46186, x_46185}, 2))}; invoke(t85266, NM(208), SITE(53869), t85267, uint32_t(1)); }); });
return ({ const Value t85268 = k_46187; truthy(t85268) ? t85268 : null; });
}
Value w5700(const Call& c) { (void)c; Box* n3_46079 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_46080 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_46078 = c.fn->held_()[2]; return Value(f5700(c[0], n3_46079, ctx_46080, D11_46078)); }
// bike3 173369
bool f5719(Value i_46264, Value CARS7_46221) { Globals& G = *now_; 
return equal(({ Value t85344; t85344 = ({ const Value t85346 = element(CARS7_46221, ({ const Value t85345[] = {i_46264}; call(G.bodyOf_127, undefined, t85345, uint32_t(1)); })); if (t85346.none()) goto L85343; get(t85346, NM(83), SITE(53946)); }); L85343: t85344; }), TX(776));
}
// wrecks 173371
Value f5721(Value s2_46267) { 
return ({ const Value t85358 = ({ const Value t85357 = ({ Value t85355; t85355 = ({ const Value t85356 = get(s2_46267, NM(2090), SITE(53959)); if (t85356.none()) goto L85354; get(t85356, NM(2104), SITE(53960)); }); L85354: t85355; }); truthy(t85357) ? t85357 : Value(array()); }); ({ const Value t85359[] = {Value(function(w5722, "", 2, {}, 2)), Value(0.0)}; invoke(t85358, NM(132), SITE(53961), t85359, uint32_t(2)); }); });
}
Value w5721(const Call& c) { (void)c;  return Value(f5721(c[0])); }
// function 174046
Value w5791(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46528 = c.fn->held_()[0];  const Value t86139 = listOf(c[0]); Value id_46531 = element(t86139, 0.0); Value p_46532 = element(t86139, 1.0); 
return made(SHAPE(919), {id_46531, (equal(id_46531, TX(3155)) ? TX(2625) : ({ const Value t86140[] = {s2_46528, id_46531}; call(G.nameOf2_5876, undefined, t86140, uint32_t(2)); })), Value(equal(id_46531, TX(3155))), ({ const Value t86141[] = {p_46532}; call(G.total_5879, undefined, t86141, uint32_t(1)); })});
}
// eventsNow 175569
Value f5873(Value s2_46814) { Globals& G = *now_; 
Value out10_46815 = Value(array());
if ((!truthy(get(s2_46814, NM(2284), SITE(55485))) && !truthy(get(s2_46814, NM(2285), SITE(55486))))) {
{
(void)({ const Value t87095 = out10_46815; ({ const Value t87096[] = {TX(3602), TX(3603)}; invoke(t87095, NM(2), SITE(55487), t87096, uint32_t(2)); }); });
(void)({ const Value t87097 = get(s2_46814, NM(2166), SITE(55488)); ({ const Value t87098[] = {Value(function(w5874, "", 2, {out10_46815}, 2))}; invoke(t87097, NM(21), SITE(55489), t87098, uint32_t(1)); }); });
if (truthy(({ const bool t87101 = (Jmod(num(get(s2_46814, NM(2136), SITE(55490))), 2.0) == 0.0); !t87101 ? Value(t87101) : ({ const Value t87099 = G.TALE_6025; ({ const Value t87100[] = {s2_46814}; invoke(t87099, NM(677), SITE(55491), t87100, uint32_t(1)); }); }); }))) {
(void)({ const Value t87102 = out10_46815; ({ const Value t87103[] = {TX(609)}; invoke(t87102, NM(2), SITE(55492), t87103, uint32_t(1)); }); });
}
}
}
if (truthy(get(s2_46814, NM(2285), SITE(55493)))) {
return out10_46815;
}
if ((equal(get(s2_46814, NM(2136), SITE(55494)), Value(1.0)) && equal(get(s2_46814, NM(652), SITE(55495)), Value(1.0)))) {
(void)({ const Value t87104 = out10_46815; ({ const Value t87105[] = {TX(3553)}; invoke(t87104, NM(2), SITE(55496), t87105, uint32_t(1)); }); });
}
for (Walk t87106(({ const Value t87107[] = {get(s2_46814, NM(2136), SITE(55497))}; call(G.SATURDAY_5812, undefined, t87107, uint32_t(1)); })); t87106.next();) { Value k_46818 = t87106.now();
{
if (equal(k_46818, TX(985))) {
(void)({ const Value t87108 = out10_46815; ({ Arr* t87109 = array(1); spread(t87109, ({ const Value t87112 = ({ const Value t87110 = global(NM(50), SITE(55498)); ({ const Value t87111[] = {G.CLASSES_5803}; invoke(t87110, NM(112), SITE(55499), t87111, uint32_t(1)); }); }); ({ const Value t87113[] = {Value(function(w5875, "", 1, {}, 2))}; invoke(t87112, NM(16), SITE(55500), t87113, uint32_t(1)); }); })); const Value t87109r = invoke(t87108, NM(2), SITE(55501), t87109->a, uint32_t(t87109->n)); keep(t87109); t87109r; }); });
}
if (equal(k_46818, TX(3492))) {
(void)({ const Value t87114 = out10_46815; ({ Arr* t87115 = array(1); spread(t87115, ({ const Value t87120 = ({ const Value t87118 = ({ const Value t87116 = global(NM(50), SITE(55502)); ({ const Value t87117[] = {G.GROUPS2_5805}; invoke(t87116, NM(112), SITE(55503), t87117, uint32_t(1)); }); }); ({ const Value t87119[] = {Value(function(w5876, "", 1, {s2_46814}, 2))}; invoke(t87118, NM(70), SITE(55504), t87119, uint32_t(1)); }); }); ({ const Value t87121[] = {Value(function(w5878, "", 1, {}, 2))}; invoke(t87120, NM(16), SITE(55505), t87121, uint32_t(1)); }); })); const Value t87115r = invoke(t87114, NM(2), SITE(55506), t87115->a, uint32_t(t87115->n)); keep(t87115); t87115r; }); });
}
if (equal(k_46818, TX(3357))) {
(void)({ const Value t87122 = out10_46815; ({ const Value t87123[] = {TX(3357)}; invoke(t87122, NM(2), SITE(55507), t87123, uint32_t(1)); }); });
}
if (equal(k_46818, TX(3581))) {
(void)({ const Value t87124 = out10_46815; ({ const Value t87125[] = {TX(3581)}; invoke(t87124, NM(2), SITE(55508), t87125, uint32_t(1)); }); });
}
if (truthy(({ const bool t87126 = equal(k_46818, TX(2647)); !t87126 ? Value(t87126) : get(s2_46814, NM(1580), SITE(55509)); }))) {
(void)({ const Value t87127 = out10_46815; ({ const Value t87128[] = {add(TX(3604), get(s2_46814, NM(1580), SITE(55510)))}; invoke(t87127, NM(2), SITE(55511), t87128, uint32_t(1)); }); });
}
if ((equal(k_46818, TX(3605)) && less(get(s2_46814, NM(91), SITE(55512)), Value(45.0), 3))) {
(void)({ const Value t87129 = out10_46815; ({ const Value t87130[] = {TX(3606)}; invoke(t87129, NM(2), SITE(55513), t87130, uint32_t(1)); }); });
}
if (equal(k_46818, TX(3552))) {
(void)({ const Value t87131 = out10_46815; ({ const Value t87132[] = {TX(3607), TX(3608)}; invoke(t87131, NM(2), SITE(55514), t87132, uint32_t(2)); }); });
}
if ((equal(k_46818, TX(771)) && less(get(s2_46814, NM(91), SITE(55515)), Value(50.0), 3))) {
(void)({ const Value t87133 = out10_46815; ({ const Value t87134[] = {add(TX(3609), ({ const Value t87135[] = {s2_46814}; call(G.guestFor_5973, undefined, t87135, uint32_t(1)); }))}; invoke(t87133, NM(2), SITE(55516), t87134, uint32_t(1)); }); });
}
}
}
return out10_46815;
}
// function 175692
Value w5889(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46841 = c.fn->held_()[0]; const bool low__46859 = truthy(c.fn->held_()[1]);  Value id_46863 = c[0]; 
return Value((({ Value t87403 = get(element(get(s2_46841, NM(2181), SITE(55789)), id_46863), NM(143), SITE(55790)); less(t87403, ({ const Value t87402[] = {s2_46841}; call(G.stamp2_5870, undefined, t87402, uint32_t(1)); }), 2); }) && !truthy(({ const bool t87406 = low__46859; !t87406 ? Value(t87406) : ({ const Value t87405 = ({ const Value t87404[] = {get(element(G.RIVALS_5820, id_46863), NM(532), SITE(55791))}; call(G.noRoof_5974, undefined, t87404, uint32_t(1)); }); truthy(t87405) ? t87405 : Value(equal(id_46863, TX(2652))); }); }))));
}
// function 176303
Value w5942(const Call& c) { (void)c;     Value id_47096 = c[0]; 
return id_47096;
}
// function 176547
Value w5972(const Call& c) { (void)c;     Value x_47181 = c[0]; Value y_47182 = c[1]; 
return Value(({ double t88894 = f5779(x_47181, undefined, undefined); (t88894 - f5779(y_47182, undefined, undefined)); }));
}
// function 176549
Value w5976(const Call& c) { (void)c;     Value x_47189 = c[0]; 
return Value(!truthy(get(x_47189, NM(442), SITE(57387))));
}
// d 176835
double f6010(Value i_47245) { Globals& G = *now_; 
return (truthy(element(G.T5_5772, i_47245)) ? ({ double t89074 = G.SHORT5_5858; (t89074 / (num(element(get(element(G.T5_5772, i_47245), NM(2023), SITE(57542)), 2.0)) / 3.6)); }) : 0.0);
}
// function 177472
Value w6024(const Call& c) { (void)c;   const Value d_47331 = c.fn->held_()[0];  Value q2_47340 = c[0]; 
return Value((num(q2_47340) * (0.2 + (0.8 * num(d_47331)))));
}
// function 177664
Value w6048(const Call& c) { (void)c;   const Value s2_47412 = c.fn->held_()[0];  Value p5_47457 = c[0]; 
return f6013(p5_47457, get(s2_47412, NM(2412), SITE(57823)), undefined);
}
// function 177708
Value w6063(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47478 = c[0]; 
return ({ const Value t89609[] = {p2_47478}; call(G.radio_2470, undefined, t89609, uint32_t(1)); });
}
// planks 177800
Value f6090(Value p_47536, Value P15_47537, Value open11_47538) { 
const Value t89746 = listOf(get(P15_47537, NM(621), SITE(57921))); Value a2_47539 = element(t89746, 0.0); Value b_47540 = element(t89746, 1.0); double L5_47541 = (num(b_47540) - num(a2_47539)); double n3_47542 = 11.0; double w_47543 = (L5_47541 / n3_47542);
{ double i_47544 = 0.0;
for (; (i_47544 < n3_47542); (i_47544 = (i_47544 + 1.0))) {
if (!truthy(open11_47538)) {
(void)({ const Value t89748 = p_47536; ({ const Value t89749[] = {Value(((i_47544 * w_47543) + 0.006)), Value((-0.055)), Value((w_47543 - 0.012)), Value(0.052), ({ Value t89750 = listed({TX(4196), TX(4145), TX(4197)}); element(t89750, Jmod(i_47544, 3.0)); })}; invoke(t89748, NM(61), SITE(57922), t89749, uint32_t(5)); }); });
}
} }
(void)({ const Value t89751 = p_47536; ({ const Value t89752[] = {Value((-0.05)), Value((-0.06)), Value(0.05), Value(0.06), TX(1843)}; invoke(t89751, NM(61), SITE(57923), t89752, uint32_t(5)); }); });
(void)({ const Value t89753 = p_47536; ({ const Value t89754[] = {Value(L5_47541), Value((-0.06)), Value(0.05), Value(0.06), TX(1843)}; invoke(t89753, NM(61), SITE(57924), t89754, uint32_t(5)); }); });
return undefined;
}
Value w6090(const Call& c) { (void)c;  return Value(f6090(c[0], c[1], c[2])); }
// function 178608
Value w6128(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_47704 = c.fn->held_()[0];  Value p2_47713 = c[0]; 
return ({ const Value t90089[] = {p2_47713, made(SHAPE(1007), {get(G23_47704, NM(661), SITE(58186)), Value(1.0)})}; call(G.gearbox_2450, undefined, t90089, uint32_t(2)); });
}
// function 178986
Value w6165(const Call& c) { (void)c;     Value p2_47866 = c[0]; 
(void)({ const Value t90398 = p2_47866; ({ const Value t90399[] = {TX(4296), TX(4180), TX(4297), Value(0.006)}; invoke(t90398, NM(473), SITE(58349), t90399, uint32_t(4)); }); });
return undefined;
}
// function 179069
Value w6179(const Call& c) { (void)c;   const Value r4_47899 = c.fn->held_()[0];  Value p3_47903 = c[0]; 
return ({ const Value t90543 = p3_47903; ({ const Value t90544[] = {Value((-0.005)), Value((num(r4_47899) - 0.003)), Value(0.01), Value(0.011), TX(4354), Value(0.0)}; invoke(t90543, NM(61), SITE(58419), t90544, uint32_t(6)); }); });
}
// function 180080
Value w6271(const Call& c) { Globals& G = *now_; (void)c;   const double L5_48102 = num(c.fn->held_()[0]); const Value X_48090 = c.fn->held_()[1]; const Value P15_48087 = c.fn->held_()[2]; const Value k_48089 = c.fn->held_()[3]; const Value dim15_48099 = c.fn->held_()[4]; const Value D11_48097 = c.fn->held_()[5]; const bool sn_48103 = truthy(c.fn->held_()[6]); const Value d_48098 = c.fn->held_()[7];  Value p2_48211 = c[0]; 
double e_48212 = Jmax(0.4, ((L5_48102 - (num(({ const Value t91474[] = {get(P15_48087, NM(2343), SITE(58882))}; call(X_48090, undefined, t91474, uint32_t(1)); })) / num(k_48089))) + 0.3));
(void)({ const Value t91475 = p2_48211; ({ const Value t91476[] = {Value(0.0), Value(0.0), Value(e_48212), Value(2.3), ({ const Value t91477[] = {({ const Value t91478[] = {({ const Value t91479[] = {get(D11_48097, NM(568), SITE(58883))}; call(G.hex13_6179, undefined, t91479, uint32_t(1)); }), listed({Value(120.0), Value(116.0), Value(108.0)}), Value(0.5)}; call(G.mixc17_6177, undefined, t91478, uint32_t(3)); })}; call(dim15_48099, undefined, t91477, uint32_t(1)); })}; invoke(t91475, NM(61), SITE(58884), t91476, uint32_t(5)); }); });
{ double y_48213 = 0.2;
for (; (y_48213 < 2.2); (void)(y_48213 = (y_48213 + 0.2))) {
(void)({ const Value t91481 = p2_48211; ({ const Value t91482[] = {listed({listed({Value(0.0), Value(y_48213)}), listed({Value(e_48212), Value(y_48213)})}), TX(4486), Value(0.008)}; invoke(t91481, NM(117), SITE(58885), t91482, uint32_t(3)); }); });
} }
(void)({ const Value t91483 = p2_48211; ({ const Value t91484[] = {Value((-0.12)), Value(2.28), Value((e_48212 + 0.2)), Value(0.13), ({ const Value t91485[] = {(sn_48103 ? TX(4381) : TX(4487))}; call(dim15_48099, undefined, t91485, uint32_t(1)); })}; invoke(t91483, NM(61), SITE(58886), t91484, uint32_t(5)); }); });
(void)({ const Value t91486 = p2_48211; ({ const Value t91487[] = {Value((-0.05)), Value(0.0), Value(0.06), Value(2.1), ({ const Value t91488[] = {get(D11_48097, NM(1083), SITE(58887))}; call(dim15_48099, undefined, t91488, uint32_t(1)); })}; invoke(t91486, NM(61), SITE(58888), t91487, uint32_t(5)); }); });
if ((e_48212 > 0.75)) {
{
(void)({ const Value t91489 = p2_48211; ({ const Value t91490[] = {Value(0.42), Value(1.2), Value(0.5), Value(0.5), ({ const Value t91491[] = {get(D11_48097, NM(328), SITE(58889))}; call(dim15_48099, undefined, t91491, uint32_t(1)); })}; invoke(t91489, NM(61), SITE(58890), t91490, uint32_t(5)); }); });
(void)({ const Value t91492 = p2_48211; ({ const Value t91493[] = {Value(0.47), Value(1.25), Value(0.4), Value(0.4), (less(d_48098, Value(0.4), 0) ? TX(4488) : ({ const Value t91494[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; call(dim15_48099, undefined, t91494, uint32_t(1)); }))}; invoke(t91492, NM(61), SITE(58891), t91493, uint32_t(5)); }); });
}
}
return undefined;
}
// function 180744
Value w6308(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_48258 = c.fn->held_()[0];  Value p2_48328 = c[0]; 
if (truthy(({ const Value t91883[] = {H7_48258, TX(4490)}; call(G.has9_6206, undefined, t91883, uint32_t(2)); }))) {
{
(void)({ const Value t91884 = p2_48328; ({ const Value t91885[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.78), TX(4582)}; invoke(t91884, NM(61), SITE(59119), t91885, uint32_t(5)); }); });
if (less(get(p2_48328, NM(152), SITE(59120)), Value(40.0), 1)) {
{ double a2_48330 = 0.06;
for (; (a2_48330 < 1.24); (void)(a2_48330 = (a2_48330 + 0.08))) {
{ double b_48331 = 0.06;
for (; (b_48331 < 0.76); (void)(b_48331 = (b_48331 + 0.08))) {
(void)({ const Value t91888 = p2_48328; ({ const Value t91889[] = {Value(a2_48330), Value(b_48331), Value(0.011), Value(0.011), TX(4583), Value(0.0)}; invoke(t91888, NM(61), SITE(59121), t91889, uint32_t(6)); }); });
} }
} }
}
Value n3_48329 = ({ const Value t91890[] = {Value(std::floor(((num(get(H7_48258, NM(260), SITE(59122))) - 30.0) / 5.0))), Value(1.0), Value(11.0)}; call(G.clamp51_6189, undefined, t91890, uint32_t(3)); });
{ double i_48332 = 0.0;
for (; (i_48332 < 11.0); (i_48332 = (i_48332 + 1.0))) {
{
double a2_48333 = (0.08 + (i_48332 * 0.072)); double L5_48334 = (0.13 + (i_48332 * 0.017));
if ((i_48332 == 3.0)) {
{
(void)({ const Value t91892 = p2_48328; ({ const Value t91893[] = {Value(a2_48333), Value((0.68 - L5_48334)), Value(function(w6309, "", 1, {Value(L5_48334)}, 2))}; invoke(t91892, NM(638), SITE(59123), t91893, uint32_t(3)); }); });
(void)({ const Value t91894 = p2_48328; ({ const Value t91895[] = {TX(4584), Value(a2_48333), Value(((0.69 - L5_48334) - 0.06)), Value(0.035), TX(4485)}; invoke(t91894, NM(174), SITE(59124), t91895, uint32_t(5)); }); });
}
} else {
if (({ double t91896 = i_48332; less(Value(t91896), add(n3_48329, Value(1.0)), 0); })) {
(void)({ const Value t91897 = p2_48328; ({ const Value t91898[] = {Value(a2_48333), Value((0.68 - L5_48334)), Value(function(w6311, "", 1, {Value(L5_48334)}, 2))}; invoke(t91897, NM(638), SITE(59125), t91898, uint32_t(3)); }); });
} else {
(void)({ const Value t91899 = p2_48328; ({ const Value t91900[] = {Value(a2_48333), Value((0.68 - L5_48334)), Value(function(w6312, "", 1, {Value(L5_48334)}, 2))}; invoke(t91899, NM(638), SITE(59126), t91900, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t91901 = p2_48328; ({ const Value t91902[] = {Value(1.0), Value(0.3), Value(function(w6314, "", 1, {}, 2))}; invoke(t91901, NM(638), SITE(59127), t91902, uint32_t(3)); }); });
(void)({ const Value t91903 = p2_48328; ({ const Value t91904[] = {Value(1.14), Value(0.32), Value(function(w6315, "", 1, {}, 2))}; invoke(t91903, NM(638), SITE(59128), t91904, uint32_t(3)); }); });
(void)({ const Value t91905 = p2_48328; ({ const Value t91906[] = {Value(0.5), Value(0.16), Value(function(w6316, "", 1, {}, 2))}; invoke(t91905, NM(638), SITE(59129), t91906, uint32_t(3)); }); });
(void)({ const Value t91907 = p2_48328; ({ const Value t91908[] = {TX(4585), Value(0.3), Value(0.06), Value(0.035), TX(4485)}; invoke(t91907, NM(174), SITE(59130), t91908, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t91909 = p2_48328; ({ const Value t91910[] = {listed({listed({Value(0.0), Value(0.5)}), listed({Value(1.2), Value(0.5)})}), TX(4298), Value(0.03)}; invoke(t91909, NM(496), SITE(59131), t91910, uint32_t(3)); }); });
for (Walk t91911(listed({listed({Value(0.2), Value(0.2)}), listed({Value(0.42), Value(0.26)})})); t91911.next();) { const Value t91912 = listOf(t91911.now()); Value a2_48341 = element(t91912, 0.0); Value L5_48342 = element(t91912, 1.0);
{
(void)({ const Value t91913 = p2_48328; ({ const Value t91914[] = {listed({listed({a2_48341, Value(0.5)}), listed({a2_48341, Value(0.46)})}), G.INK13_6192, Value(0.008)}; invoke(t91913, NM(117), SITE(59132), t91914, uint32_t(3)); }); });
(void)({ const Value t91915 = p2_48328; ({ const Value t91916[] = {a2_48341, Value((0.44 - num(L5_48342))), Value(function(w6317, "", 1, {L5_48342}, 2))}; invoke(t91915, NM(638), SITE(59133), t91916, uint32_t(3)); }); });
}
}
(void)({ const Value t91917 = p2_48328; ({ const Value t91918[] = {Value(0.7), Value(0.16), Value(function(w6318, "", 1, {}, 2))}; invoke(t91917, NM(638), SITE(59134), t91918, uint32_t(3)); }); });
(void)({ const Value t91919 = p2_48328; ({ const Value t91920[] = {Value(0.98), Value(0.2), Value(function(w6319, "", 1, {}, 2))}; invoke(t91919, NM(638), SITE(59135), t91920, uint32_t(3)); }); });
}
}
return undefined;
}
// at 181923
Value w6396(const Call& c) { Globals& G = *now_; (void)c;   const double t1_48539 = num(c.fn->held_()[0]); const Value z_48544 = c.fn->held_()[1]; const Value r4_48543 = c.fn->held_()[2]; const Value G23_48538 = c.fn->held_()[3]; const Value t2_48545 = c.fn->held_()[4]; const Value w_48542 = c.fn->held_()[5]; const Value d_48536 = c.fn->held_()[6]; const Value P15_48537 = c.fn->held_()[7]; const double run9_48540 = num(c.fn->held_()[8]);  Value t_48552 = c[0]; 
double dx_48553 = f6394(Jmin(num(t_48552), t1_48539), run9_48540, t1_48539); bool going2_48554 = less(t_48552, Value(t1_48539), 0); Value M7_48555 = listed({({ const Value t92568 = z_48544; ({ const Value t92569[] = {t_48552}; invoke(t92568, NM(81), SITE(59462), t92569, uint32_t(1)); }); }), ({ const Value t92570 = r4_48543; ({ const Value t92571[] = {t_48552}; invoke(t92570, NM(81), SITE(59463), t92571, uint32_t(1)); }); })});
if (going2_48554) {
{
(void)({ const Value t92572 = M7_48555; ({ const Value t92573[] = {Value(function(w6397, "", 2, {G23_48538, Value(dx_48553)}, 2))}; invoke(t92572, NM(21), SITE(59464), t92573, uint32_t(1)); }); });
}
} else {
if (truthy(({ const Value t92574[] = {t_48552, t2_48545, add(t2_48545, Value(1.4))}; call(G.on7_6243, undefined, t92574, uint32_t(3)); }))) {
(void)({ Value t92575 = element(M7_48555, 1.0); Value t92576 = add(element(w_48542, 0.0), Value(0.1)); Value t92577 = add(element(w_48542, 1.0), Value(0.06)); f6116(t92575, t92576, t92577, made(SHAPE(1013), {Value(1.0)})); });
}
}
return made(SHAPE(1046), {({ Obj* t92578 = object(5); t92578->put(NM(482), Value(dx_48553)); t92578->put(NM(374), Value((dx_48553 / num(get(get(G23_48538, NM(149), SITE(59465)), NM(61), SITE(59466)))))); t92578->put(NM(710), Value((dx_48553 / num(get(get(G23_48538, NM(149), SITE(59467)), NM(61), SITE(59468)))))); t92578->put(NM(698), Value(0.0)); copyInto(t92578, ({ const Value t92579[] = {d_48536}; call(G.low7_6264, undefined, t92579, uint32_t(1)); })); Value{t92578}; }), ({ const Value t92580 = M7_48555; ({ const Value t92581[] = {global(NM(332), SITE(59469))}; invoke(t92580, NM(70), SITE(59470), t92581, uint32_t(1)); }); }), made(SHAPE(1047), {Value(1.0), Value((less(t_48552, Value((num(get(z_48544, NM(174), SITE(59471))) - 1.4)), 1) ? 1.0 : 0.0))}), listed({({ const Value t92582[] = {d_48536, G23_48538, get(({ const Value t92583[] = {d_48536}; call(G.low7_6264, undefined, t92583, uint32_t(1)); }), NM(380), SITE(59472)), Value(dx_48553)}; call(G.ghost_6267, undefined, t92582, uint32_t(4)); })}), listed({Value(function(w6398, "", 1, {t_48552, t2_48545, G23_48538, z_48544, P15_48537}, 2))})});
}
// view 182154
Value w6456(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48746 = c.fn->held_()[0]; const Value end2_48753 = c.fn->held_()[1]; const Value G23_48747 = c.fn->held_()[2];  Value t_48756 = c[0]; 
return listed({({ const Value t92845[] = {Value((num(get(P15_48746, NM(186), SITE(59669))) - 1.7)), Value((num(add(end2_48753, get(G23_48747, NM(166), SITE(59670)))) / 2.0)), ({ const Value t92846[] = {t_48756, Value(3.4), Value(5.4)}; call(G.S37_6242, undefined, t92846, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92845, uint32_t(3)); }), Value(1.2), Value(1.0)});
}
// function 182618
Value w6559(const Call& c) { (void)c;     Value p2_49149 = c[0]; 
return ({ const Value t93601 = p2_49149; ({ const Value t93602[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t93601, NM(239), SITE(60185), t93602, uint32_t(3)); }); });
}
// function 182769
Value w6600(const Call& c) { Globals& G = *now_; (void)c;   const Value y_49286 = c.fn->held_()[0]; const double F6_49276 = num(c.fn->held_()[1]);  Value p2_49292 = c[0]; 
return ({ const Value t93845[] = {p2_49292, Value((num(y_49286) - F6_49276))}; call(G.boxjack_2457, undefined, t93845, uint32_t(2)); });
}
// at 182922
Value w6639(const Call& c) { Globals& G = *now_; (void)c;   const double y02_49412 = num(c.fn->held_()[0]); const Value clear2_49413 = c.fn->held_()[1]; const Value c2_49407 = c.fn->held_()[2]; const Value G23_49408 = c.fn->held_()[3]; const Value H1_49411 = c.fn->held_()[4]; const Value H22_49415 = c.fn->held_()[5]; const Value d_49414 = c.fn->held_()[6]; const Value far8_49416 = c.fn->held_()[7]; const Value i1_49409 = c.fn->held_()[8]; const Value i2_49410 = c.fn->held_()[9];  Value t_49423 = c[0]; 
bool a2_49424 = less(t_49423, Value(3.75), 0); Value y_49425 = (a2_49424 ? ({ const Value t94057[] = {Value(y02_49412), clear2_49413, ({ const Value t94058[] = {t_49423, Value(0.3), Value(2.1)}; call(G.S39_6300, undefined, t94058, uint32_t(3)); })}; call(G.mix26_6296, undefined, t94057, uint32_t(3)); }) : ({ const Value t94059[] = {clear2_49413, Value(y02_49412), ({ const Value t94060[] = {t_49423, Value(5.4), Value(7.0)}; call(G.S39_6300, undefined, t94060, uint32_t(3)); })}; call(G.mix26_6296, undefined, t94059, uint32_t(3)); })); double dx_49426 = (a2_49424 ? (1.9 * num(({ const Value t94061[] = {t_49423, Value(2.3), Value(4.0)}; call(G.S39_6300, undefined, t94061, uint32_t(3)); }))) : (less(t_49423, Value(5.4), 0) ? (1.9 * (1.0 - num(({ const Value t94062[] = {t_49423, Value(3.6), Value(5.3)}; call(G.S39_6300, undefined, t94062, uint32_t(3)); })))) : (1.9 * num(({ const Value t94063[] = {t_49423, Value(7.4), Value(9.0)}; call(G.S39_6300, undefined, t94063, uint32_t(3)); }))))); Value h4_49427 = ({ Value t94068 = ({ Obj* t94064 = object(2); copyInto(t94064, G23_49408); t94064->put(NM(552), (a2_49424 ? H1_49411 : H22_49415)); Value{t94064}; }); f6590(c2_49407, t94068, y_49425, dx_49426, (truthy(({ const Value t94067 = ({ const Value t94065[] = {t_49423, Value(0.2), Value(2.1)}; call(G.on9_6301, undefined, t94065, uint32_t(3)); }); truthy(t94067) ? t94067 : ({ const Value t94066[] = {t_49423, Value(5.4), Value(7.0)}; call(G.on9_6301, undefined, t94066, uint32_t(3)); }); })) ? (0.5 + (0.5 * std::sin((num(t_49423) * 9.0)))) : 0.0)); }); Value stay_49428 = ({ Value t94069 = get(h4_49427, NM(481), SITE(60448)); add(t94069, Value((num(d_49414) * 0.66))); }); bool run9_49429 = less(t_49423, Value(10.6), 1); Value turn8_49430 = ({ const Value t94070[] = {t_49423, Value(9.7), Value(10.6)}; call(G.on9_6301, undefined, t94070, uint32_t(3)); });
Value m3_49431 = undefined;
if (less(t_49423, Value(8.7), 0)) {
{
(void)(m3_49431 = made(SHAPE(1012), {get(c2_49407, NM(425), SITE(60449)), stay_49428, Value((-num(d_49414))), t_49423, (truthy(({ const Value t94073 = ({ const Value t94071[] = {t_49423, Value(0.2), Value(2.1)}; call(G.on9_6301, undefined, t94071, uint32_t(3)); }); truthy(t94073) ? t94073 : ({ const Value t94072[] = {t_49423, Value(5.4), Value(7.0)}; call(G.on9_6301, undefined, t94072, uint32_t(3)); }); })) ? TX(622) : TX(1387))}));
if (equal(get(m3_49431, NM(361), SITE(60450)), TX(622))) {
(void)({ Value t94075 = m3_49431; Value t94076 = ({ Value t94074 = get(h4_49427, NM(481), SITE(60451)); add(t94074, Value((num(d_49414) * 0.42))); }); f6116(t94075, t94076, Value((0.72 + (0.22 * (0.5 + (0.5 * std::sin((num(t_49423) * 9.0))))))), undefined); });
} else {
if (truthy(({ const Value t94078 = ({ const Value t94077[] = {t_49423, Value(2.3), Value(5.3)}; call(G.on9_6301, undefined, t94077, uint32_t(3)); }); truthy(t94078) ? t94078 : Value(less(t_49423, Value(7.4), 1)); }))) {
(void)({ Value t94080 = m3_49431; ({ const double t94079 = (((-num(d_49414)) * dx_49426) * 4.0); set(t94080, NM(784), Value(t94079), SITE(60452)); t94079; }); });
}
}
}
}
if (less(t_49423, Value(8.7), 3)) {
(void)(m3_49431 = ({ const Value t94081[] = {t_49423, c2_49407, far8_49416, d_49414}; call(G.standBack_6313, undefined, t94081, uint32_t(4)); }));
}
Value o_49432 = ({ const Value t94082[] = {t_49423, c2_49407, d_49414}; call(G.onlooker_6314, undefined, t94082, uint32_t(3)); });
double pulse_49433 = (truthy(turn8_49430) ? (std::sin((num(t_49423) * 24.0)) * 0.018) : (run9_49429 ? ({ double t94083 = (std::sin((num(t_49423) * 61.0)) * 0.012); (t94083 * (1.0 + (2.0 * std::exp(((-(num(t_49423) - 10.6)) * 1.2))))); }) : 0.0));
return ({ Obj* t94084 = object(7); t94084->put(NM(1146), made(SHAPE(1031), {Value(less(t_49423, Value(8.7), 0)), Value(less(t_49423, Value(7.15), 0)), Value(pulse_49433), Value(run9_49429)})); t94084->put(NM(2448), Value(less(t_49423, Value(8.7), 0))); t94084->put(NM(1577), listed({TX(1246)})); t94084->put(NM(2426), listed({m3_49431, o_49432})); { const Name k_ = nameOf(((std::fabs(dx_49426) > 1.25) ? TX(132) : TX(287))); t94084->put(k_, (less(t_49423, Value(8.7), 0) ? listed({Value(function(w6640, "", 1, {h4_49427, Value(a2_49424), i1_49409, t_49423, i2_49410, H1_49411, H22_49415, c2_49407, G23_49408}, 2))}) : Value(array()))); } t94084->put(NM(2477), Value(true)); t94084->put(NM(499), (run9_49429 ? made(SHAPE(929), {Value((num(t_49423) - 10.6))}) : null)); Value{t94084}; });
}
// at19 195278
Value f6854(Value e_50324, Value el2_50318, Value set8_50321, Value key7_50319) { Globals& G = *now_; 
Value r4_50325 = ({ const Value t96116 = el2_50318; invoke(t96116, NM(11), SITE(62207), nullptr, uint32_t(0)); }); Value z_50326 = call(G.over24_6874, undefined, nullptr, uint32_t(0));
if (truthy(z_50326)) {
{
double d_50330 = ({ Value t96117 = global(NM(10), SITE(62208)); (num(t96117) - num(get(e_50324, NM(2571), SITE(62209)))); });
(void)f6853(Value(Jmax(0.06, Jmin(1.0, (less(Value(d_50330), get(z_50326, NM(191), SITE(62214)), 0) ? ({ double t96120 = ({ double t96118 = G.FIRST6_6873; (t96118 * (d_50330 - G.LOW17_6869)); }); (t96120 / ({ Value t96119 = get(z_50326, NM(191), SITE(62210)); (num(t96119) - G.LOW17_6869); })); }) : ({ double t96125 = G.FIRST6_6873; (t96125 + ({ double t96124 = ({ double t96121 = (1.0 - G.FIRST6_6873); (t96121 * (d_50330 - num(get(z_50326, NM(191), SITE(62211))))); }); (t96124 / ({ double t96123 = ({ Value t96122 = get(z_50326, NM(13), SITE(62212)); (num(t96122) - num(get(z_50326, NM(191), SITE(62213)))); }); (t96123 - G.TOP16_6868); })); })); }))))), key7_50319, el2_50318);
return undefined;
}
}
Value low9_50327 = call(G.unseen_6872, undefined, nullptr, uint32_t(0)); Value y12_50328 = (truthy(low9_50327) ? Value(({ Value t96126 = global(NM(10), SITE(62215)); (num(t96126) - G.LOW17_6869); })) : get(r4_50325, NM(2096), SITE(62216))); Value h4_50329 = (truthy(low9_50327) ? Value(({ Value t96127 = call(G.far7_6871, undefined, nullptr, uint32_t(0)); (num(t96127) - G.LOW17_6869); })) : get(r4_50325, NM(42), SITE(62217)));
(void)f6853(Value(Jmax(0.06, Jmin(1.0, ({ double t96128 = (num(y12_50328) - num(get(e_50324, NM(2571), SITE(62218)))); (t96128 / (num(h4_50329) - G.TOP16_6868)); })))), key7_50319, el2_50318);
return undefined;
}
// function 196720
Value w6870(const Call& c) { Globals& G = *now_; (void)c;     const Value t96401 = listOf(c[0]); Value v_50371 = element(t96401, 0.0); Value n3_50372 = element(t96401, 1.0); 
return glue({TX(5154), v_50371, TX(5155), (equal(v_50371, (truthy(call(G.dragging_7147, undefined, nullptr, uint32_t(0))) ? TX(5140) : TX(3356))) ? TX(2613) : TX(2)), TX(2981), Value(equal(v_50371, (truthy(call(G.dragging_7147, undefined, nullptr, uint32_t(0))) ? TX(5140) : TX(3356)))), TX(5098), n3_50372, TX(5149)});
}
// suits 731
Value w7033(const Call& c) { Globals& G = *now_; (void)c;     Value car3_50833 = c[0]; 
Value id_50834 = glue({get(G.U_21, NM(126), SITE(64979)), ({ const Value t98673 = G.U_21; ({ const Value t98674[] = {TX(5388)}; invoke(t98673, NM(91), SITE(64980), t98674, uint32_t(1)); }); }), ({ const Value t98675 = G.U_21; ({ const Value t98676[] = {TX(5297)}; invoke(t98675, NM(91), SITE(64981), t98676, uint32_t(1)); }); }), ({ const Value t98680 = ({ Value t98678; t98678 = ({ const Value t98679 = get(car3_50833, NM(2359), SITE(64982)); if (t98679.none()) goto L98677; get(t98679, NM(2304), SITE(64983)); }); L98677: t98678; }); truthy(t98680) ? t98680 : Value(0.0); })});
if ((equal(({ Value t98682; t98682 = ({ const Value t98683 = G.fit_86; if (t98683.none()) goto L98681; get(t98683, NM(1146), SITE(64984)); }); L98681: t98682; }), car3_50833) && equal(get(G.fit_86, NM(80), SITE(64985)), id_50834))) {
return get(G.fit_86, NM(207), SITE(64986));
}
Value all6_50835 = ({ const Value t98684[] = {car3_50833}; call(G.byKey_89, undefined, t98684, uint32_t(1)); }); Value air_50836 = ({ const bool t98685 = !equal(get(car3_50833, NM(2073), SITE(64987)), TX(1330)); !t98685 ? Value(t98685) : TX(5228); }); Value heat_50837 = (truthy(get(all6_50835, NM(2710), SITE(64988))) ? TX(5417) : TX(5413)); Value L5_50838 = listed({heat_50837, ({ const Value t98686 = air_50836; truthy(t98686) ? t98686 : (truthy(get(all6_50835, NM(2711), SITE(64989))) ? TX(5415) : TX(5413)); })});
if (({ Value t98687 = element(L5_50838, 0.0); equal(t98687, element(L5_50838, 1.0)); })) {
(void)({ const Value t98688 = TX(2864); put(L5_50838, Value(1.0), t98688); t98688; });
}
(void)(G.fit_86 = made(SHAPE(1264), {car3_50833, id_50834, ({ const Value t98693 = ({ const Value t98691 = ({ const Value t98689 = L5_50838; ({ const Value t98690[] = {Value(function(w7034, "", 1, {all6_50835}, 2))}; invoke(t98689, NM(16), SITE(64990), t98690, uint32_t(1)); }); }); ({ const Value t98692[] = {global(NM(332), SITE(64991))}; invoke(t98691, NM(70), SITE(64992), t98692, uint32_t(1)); }); }); ({ const Value t98694[] = {Value(function(w7035, "", 1, {}, 2))}; invoke(t98693, NM(16), SITE(64993), t98694, uint32_t(1)); }); })}));
return get(G.fit_86, NM(207), SITE(64994));
}
// function 736
Value w7034(const Call& c) { (void)c;   const Value all6_50835 = c.fn->held_()[0];  Value k_50839 = c[0]; 
return element(all6_50835, k_50839);
}
// function 948
Value w7077(const Call& c) { (void)c;   const Value car3_50999 = c.fn->held_()[0];  Value k_51004 = c[0]; 
return ((equal(k_51004, TX(5411)) && less(({ Value t99065; t99065 = ({ const Value t99066 = get(car3_50999, NM(2359), SITE(65254)); if (t99066.none()) goto L99064; get(t99066, NM(2304), SITE(65255)); }); L99064: t99065; }), Value(0.0), 1)) ? TX(1263) : (truthy(({ const bool t99063 = equal(k_51004, TX(199)); !t99063 ? Value(t99063) : get(car3_50999, NM(1574), SITE(65253)); })) ? TX(5385) : k_51004));
}
// max 2341
Value w7229(const Call& c) { (void)c;      
return Value(9000.0);
}
// function 3277
Value w7309(const Call& c) { (void)c;   const Value clk2_51402 = c.fn->held_()[0]; const Value p_52463 = c.fn->held_()[1]; const Value W9_52466 = c.fn->held_()[2];  const Value t102554 = listOf(c[0]); Value X_52472 = element(t102554, 0.0); Value y_52473 = element(t102554, 1.0); Value d_52474 = element(t102554, 2.0); Value a2_52475 = element(t102554, 3.0); Value b_52476 = element(t102554, 4.0); Value i_52477 = c[1]; 
{ double k_52478 = 0.0;
for (; (k_52478 <= 4.0); (k_52478 = (k_52478 + 1.0))) {
{
Value w_52479 = ({ const Value t102556[] = {Value((num(d_52474) * ((-52.0) + (20.0 * k_52478))))}; call(clk2_51402, undefined, t102556, uint32_t(1)); }); double c2_52480 = std::cos(num(w_52479)); double s2_52481 = std::sin(num(w_52479));
(void)({ const Value t102557 = p_52463; ({ const Value t102558[] = {((truthy(i_52477) ? (k_52478 == 4.0) : (k_52478 == 0.0)) ? TX(5839) : W9_52466), Value((truthy(Jmod(k_52478, 2.0)) ? 1.0 : 2.0)), add(X_52472, Value((c2_52480 * 20.5))), add(y_52473, Value((s2_52481 * 20.5))), add(X_52472, Value((c2_52480 * 15.8))), add(y_52473, Value((s2_52481 * 15.8)))}; invoke(t102557, NM(49), SITE(67588), t102558, uint32_t(6)); }); });
}
} }
(void)({ const Value t102559 = p_52463; ({ const Value t102560[] = {a2_52475, Value((num(X_52472) - (num(d_52474) * 11.0))), add(y_52473, Value(6.0)), Value(6.4), W9_52466, made(SHAPE(186), {Value(5.0)})}; invoke(t102559, NM(440), SITE(67589), t102560, uint32_t(6)); }); });
(void)({ const Value t102561 = p_52463; ({ const Value t102562[] = {b_52476, add(X_52472, Value((num(d_52474) * 11.0))), add(y_52473, Value(6.0)), Value(6.4), W9_52466, made(SHAPE(186), {Value(5.0)})}; invoke(t102561, NM(440), SITE(67590), t102562, uint32_t(6)); }); });
return undefined;
}
// constructor 4919
Value w7423(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value x_53212 = c[0]; Value k_53213 = c[1]; Value n3_53214 = c[2]; Value f3_53215 = c[3]; 
(void)({ const Value t104013[] = {x_53212, k_53213}; superCall(self, c.fn, t104013, uint32_t(2), fresh); });
(void)({ const Value t104014 = n3_53214; set(self, NM(126), t104014, SITE(68520)); t104014; });
(void)({ const Value t104015 = f3_53215; set(self, NM(116), t104015, SITE(68521)); t104015; });
(void)({ const bool t104016 = true; set(self, NM(66), Value(t104016), SITE(68522)); t104016; });
return self;
}
// figs 4939
Value w7429(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value s2_53230 = c[0]; Value px3_53231 = c[1]; Value py2_53232 = c[2]; Value h4_53233 = c[3]; Value color_53234 = c[4]; Value st6_53235 = c[5]; Value rot_53236 = c[6]; 
return ({ const Value t104033[] = {s2_53230, px3_53231, py2_53232, h4_53233, ({ const Value t104034 = self; ({ const Value t104035[] = {color_53234}; invoke(t104034, NM(186), SITE(68536), t104035, uint32_t(1)); }); }), st6_53235, rot_53236}; call(superGet(HOMECLASS, NM(2747), false, self), self, t104033, uint32_t(7)); });
}
// fuel 5007
Value w7447(const Call& c) { Globals& G = *now_; (void)c;     Value t_53295 = c[0]; Value D11_53296 = c[1]; 
return ({ const Value t104133[] = {Value(({ Value t104139 = ({ const Value t104134 = get(t_53295, NM(2596), SITE(68599)); truthy(t104134) ? t104134 : Value(0.0); }); (num(t104139) / num(({ const Value t104138 = ({ Value t104136; t104136 = ({ const Value t104137 = get(get(D11_53296, NM(1146), SITE(68600)), NM(752), SITE(68601)); if (t104137.none()) goto L104135; get(t104137, NM(130), SITE(68602)); }); L104135: t104136; }); truthy(t104138) ? t104138 : Value(60.0); }))); }))}; call(G.clamp2_136, undefined, t104133, uint32_t(1)); });
}
// back 5027
Value w7451(const Call& c) { Globals& G = *now_; (void)c;     Value p_53301 = c[0]; Value S44_53302 = c[1]; 
(void)({ const Value t104143 = p_53301; ({ const Value t104144[] = {Value(0.0), Value(0.0), Value(100.0), TX(6165)}; invoke(t104143, NM(349), SITE(68613), t104144, uint32_t(4)); }); });
(void)({ const Value t104145 = p_53301; ({ const Value t104146[] = {Value(0.0), Value(0.0), Value(98.0), TX(376), TX(2928)}; invoke(t104145, NM(930), SITE(68614), t104146, uint32_t(5)); }); });
(void)({ const Value t104147 = p_53301; ({ const Value t104148[] = {S44_53302, get(S44_53302, NM(24), SITE(68615)), get(S44_53302, NM(130), SITE(68616)), Value(93.0), Value(5.0), TX(317)}; invoke(t104147, NM(1121), SITE(68617), t104148, uint32_t(6)); }); });
(void)({ const Value t104149 = p_53301; ({ const Value t104150[] = {S44_53302, Value(95.0), made(SHAPE(1035), {listed({TX(441), TX(6166), TX(6167)})})}; invoke(t104149, NM(2748), SITE(68618), t104150, uint32_t(3)); }); });
(void)({ const Value t104151 = p_53301; ({ const Value t104152[] = {S44_53302, Value(71.0), Value(13.0), TX(441), made(SHAPE(1298), {G.DIN_167, TX(317)})}; invoke(t104151, NM(2749), SITE(68619), t104152, uint32_t(5)); }); });
(void)({ const Value t104153 = p_53301; ({ const Value t104154[] = {add(TX(5796), get(S44_53302, NM(2750), SITE(68620))), Value(0.0), Value((-36.0)), Value(8.0), TX(6168)}; invoke(t104153, NM(440), SITE(68621), t104154, uint32_t(5)); }); });
return undefined;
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
// live 6428
Value w7565(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53898 = c[0]; Value S44_53899 = c[1]; Value D11_53900 = c[2]; Value v_53901 = c[3]; 
(void)({ const Value t106269[] = {Value(46.0), Value(function(w7566, "", 2, {v_53901, S44_53899, p_53898, self}, 2))}; call(G.rowOf_175, undefined, t106269, uint32_t(2)); });
(void)({ const Value t106270 = p_53898; ({ const Value t106271[] = {get(v_53901, NM(1119), SITE(69950)), Value(24.0), Value(64.0), Value(30.0), TX(6569), TX(6568), made(SHAPE(1302), {Value(3.0), Value(78.0)})}; invoke(t106270, NM(2754), SITE(69951), t106271, uint32_t(7)); }); });
(void)({ const Value t106272 = p_53898; ({ const Value t106273[] = {get(v_53901, NM(2755), SITE(69952)), Value(75.0), Value(73.0), Value(8.6), TX(6565), made(SHAPE(1301), {Value(24.0)})}; invoke(t106272, NM(39), SITE(69953), t106273, uint32_t(6)); }); });
(void)({ const Value t106274 = p_53898; ({ const Value t106275[] = {get(v_53901, NM(38), SITE(69954)), Value((-105.0)), Value(64.0), Value(30.0), ({ const Value t106276 = v_53901; ({ const Value t106277[] = {TX(6569), TX(6570)}; invoke(t106276, NM(190), SITE(69955), t106277, uint32_t(2)); }); }), TX(6568), made(SHAPE(1301), {Value(32.0)})}; invoke(t106274, NM(2754), SITE(69956), t106275, uint32_t(7)); }); });
Value f3_53902 = (truthy(get(v_53901, NM(220), SITE(69958))) ? ({ const Value t106278[] = {get(v_53901, NM(174), SITE(69957)), D11_53900}; call(G.fuel_157, undefined, t106278, uint32_t(2)); }) : Value(0.0));
(void)({ const Value t106279[] = {Value(6.0), Value(function(w7567, "", 2, {p_53898, f3_53902, v_53901}, 2))}; call(G.rowOf_175, undefined, t106279, uint32_t(2)); });
return undefined;
}
// blend 7485
Value w7675(const Call& c) { Globals& G = *now_; (void)c;     Value a2_54462 = c[0]; Value b_54463 = c[1]; Value f3_54464 = c[2]; 
if (((equal(a2_54462, b_54463) || !truthy(a2_54462)) || !truthy(b_54463))) {
return ({ const Value t107751 = a2_54462; truthy(t107751) ? t107751 : b_54463; });
}
Value p_54465 = ({ const Value t107752[] = {a2_54462}; call(G.parts_195, undefined, t107752, uint32_t(1)); }); Value q2_54466 = ({ const Value t107753[] = {b_54463}; call(G.parts_195, undefined, t107753, uint32_t(1)); });
return (less(f3_54464, Value(0.996), 3) ? b_54463 : ({ const Value t107754[] = {({ const Value t107755 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t107756[] = {Value(function(w7676, "", 1, {p_54465, q2_54466, f3_54464}, 2))}; invoke(t107755, NM(16), SITE(71312), t107756, uint32_t(1)); }); }), ({ const Value t107757[] = {element(p_54465, 3.0), element(q2_54466, 3.0), f3_54464}; call(G.mix2_189, undefined, t107757, uint32_t(3)); })}; call(G.css_193, undefined, t107754, uint32_t(2)); }));
}
// function 8046
Value w7751(const Call& c) { (void)c;   const Value dial_54726 = c.fn->held_()[0]; Box* best2_54736 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_54730 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value c3_54737 = c[0]; Value j_54738 = c[1]; 
double d_54739 = ({ double t108206 = ({ Value t108204 = get(c3_54737, NM(7), SITE(71722)); (num(t108204) - num(element(dial_54726, 0.0))); }); Jhypot(t108206, ({ Value t108205 = get(c3_54737, NM(8), SITE(71723)); (num(t108205) - num(element(dial_54726, 1.0))); })); });
if (truthy(({ const Value t108210 = ({ const Value t108208 = ({ const Value t108207 = get(c3_54737, NM(2191), SITE(71724)); truthy(t108207) ? t108207 : Value((equal(get(c3_54737, NM(152), SITE(71725)), TX(6760)) && less(get(c3_54737, NM(4), SITE(71726)), Value(9.0), 1))); }); !truthy(t108208) ? t108208 : Value(less(Value(d_54739), best2_54736->v, 0)); }); !truthy(t108210) ? t108210 : Value(less(Value(d_54739), ({ const Value t108209 = get(c3_54737, NM(61), SITE(71727)); truthy(t108209) ? t108209 : Value((num(get(c3_54737, NM(4), SITE(71728))) / 2.0)); }), 0)); }))) {
{
(void)(best2_54736->v = Value(d_54739));
(void)(n3_54730->v = j_54738);
}
}
return undefined;
}
// spring 9688
Value w7912(const Call& c) { (void)c;     Value q2_55396 = c[0]; Value to2_55397 = c[1]; Value w_55398 = c[2]; Value dt_55399 = c[3]; 
double e_55400 = std::exp(((-num(w_55398)) * num(dt_55399))); double d_55401 = (num(get(q2_55396, NM(7), SITE(73196))) - num(to2_55397)); double j_55402 = (num(({ Value t109885 = get(q2_55396, NM(296), SITE(73197)); add(t109885, Value((num(w_55398) * d_55401))); })) * num(dt_55399));
(void)({ const double t109887 = (({ Value t109886 = get(q2_55396, NM(296), SITE(73198)); (num(t109886) - (num(w_55398) * j_55402)); }) * e_55400); set(q2_55396, NM(296), Value(t109887), SITE(73199)); t109887; });
(void)({ const Value t109888 = add(to2_55397, Value(((d_55401 + j_55402) * e_55400))); set(q2_55396, NM(7), t109888, SITE(73200)); t109888; });
return undefined;
}
// spare 12137
Value w8149(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56507 = c[0]; Value x_56508 = c[1]; Value y_56509 = c[2]; Value r4_56510 = c[3]; Value t112255 = c[4]; if (t112255.undef()) t112255 = TX(152); Value hub2_56511 = t112255; 
(void)({ const Value t112256 = P15_56507; ({ const Value t112257[] = {({ const Value t112258[] = {x_56508, y_56509, r4_56510}; call(G.ov3_446, undefined, t112258, uint32_t(3)); }), TX(154)}; invoke(t112256, NM(116), SITE(74412), t112257, uint32_t(2)); }); });
(void)({ const Value t112259 = P15_56507; ({ const Value t112260[] = {({ const Value t112261[] = {x_56508, y_56509, Value((num(r4_56510) * 0.97))}; call(G.ov3_446, undefined, t112261, uint32_t(3)); }), Value(0.8), TX(70), Value(0.8)}; invoke(t112259, NM(117), SITE(74413), t112260, uint32_t(4)); }); });
(void)({ const Value t112262 = P15_56507; ({ const Value t112263[] = {({ const Value t112264[] = {x_56508, y_56509, Value((num(r4_56510) * 0.8))}; call(G.ov3_446, undefined, t112264, uint32_t(3)); }), Value(0.7), TX(70), Value(0.7)}; invoke(t112262, NM(117), SITE(74414), t112263, uint32_t(4)); }); });
(void)({ const Value t112265 = P15_56507; ({ const Value t112266[] = {({ const Value t112267[] = {x_56508, y_56509, Value((num(r4_56510) * 0.6))}; call(G.ov3_446, undefined, t112267, uint32_t(3)); }), hub2_56511}; invoke(t112265, NM(116), SITE(74415), t112266, uint32_t(2)); }); });
(void)({ const Value t112268 = P15_56507; ({ const Value t112269[] = {({ const Value t112270[] = {x_56508, y_56509, Value((num(r4_56510) * 0.6))}; call(G.ov3_446, undefined, t112270, uint32_t(3)); }), Value((num(y_56509) - (num(r4_56510) * 0.6))), add(y_56509, Value((num(r4_56510) * 0.6))), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t112268, NM(127), SITE(74416), t112269, uint32_t(4)); }); });
(void)({ const Value t112271 = P15_56507; ({ const Value t112272[] = {({ const Value t112273[] = {x_56508, y_56509, Value((num(r4_56510) * 0.2))}; call(G.ov3_446, undefined, t112273, uint32_t(3)); }), TX(119)}; invoke(t112271, NM(116), SITE(74417), t112272, uint32_t(2)); }); });
{ double i_56512 = 0.0;
for (; (i_56512 < 5.0); (i_56512 = (i_56512 + 1.0))) {
{
double a2_56513 = ((i_56512 * 1.2566) + 0.3);
(void)({ const Value t112275 = P15_56507; ({ const Value t112276[] = {({ const Value t112277[] = {add(x_56508, Value(((std::cos(a2_56513) * num(r4_56510)) * 0.34))), add(y_56509, Value(((std::sin(a2_56513) * num(r4_56510)) * 0.34))), Value((num(r4_56510) * 0.055))}; call(G.ov3_446, undefined, t112277, uint32_t(3)); }), TX(70), Value(0.8)}; invoke(t112275, NM(116), SITE(74418), t112276, uint32_t(3)); }); });
}
} }
return undefined;
}
// back 12677
Value w8184(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56600 = c[0]; 
Value g_56601 = ({ const Value t112935[] = {Value(224.0), Value(104.0), Value(322.0), Value(98.0), Value(16.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t112935, uint32_t(7)); });
(void)({ const Value t112936[] = {P15_56600, g_56601, Value(224.0), Value(326.0), Value(3.0)}; call(G.one_488, undefined, t112936, uint32_t(5)); });
(void)({ const Value t112937 = P15_56600; ({ const Value t112938[] = {({ const Value t112939[] = {Value(72.0), Value(102.0), Value(200.0), Value(106.0), Value(8.0)}; call(G.pan_447, undefined, t112939, uint32_t(5)); }), Value(0.8), TX(123), Value(0.7)}; invoke(t112937, NM(117), SITE(74597), t112938, uint32_t(4)); }); });
(void)({ const Value t112940[] = {P15_56600, Value((-92.0)), Value(92.0), Value(74.0), Value(98.0), Value(5.0)}; call(G.vents_508, undefined, t112940, uint32_t(6)); });
(void)({ const Value t112941[] = {P15_56600, Value((-96.0)), Value((-66.0)), Value(112.0), Value(160.0), Value(9.0)}; call(G.vents_508, undefined, t112941, uint32_t(6)); });
(void)({ const Value t112942 = P15_56600; ({ const Value t112943[] = {TX(7027), Value(0.5), TX(123), Value(0.4)}; invoke(t112942, NM(117), SITE(74598), t112943, uint32_t(4)); }); });
(void)({ const Value t112944 = P15_56600; ({ const Value t112945[] = {({ const Value t112946[] = {Value(134.0), Value(34.0), Value(152.0), Value(36.0), Value(3.0)}; call(G.pan_447, undefined, t112946, uint32_t(5)); }), TX(281), Value(0.7)}; invoke(t112944, NM(116), SITE(74599), t112945, uint32_t(3)); }); });
(void)({ const Value t112947[] = {P15_56600, Value(143.0), TX(121)}; call(G.plate_7287, undefined, t112947, uint32_t(3)); });
(void)({ const Value t112948[] = {P15_56600, listed({listed({Value(106.0), Value(88.0)}), listed({Value(123.0), Value(88.0)}), listed({Value(122.0), Value(164.0)}), listed({Value(108.0), Value(164.0)})}), TX(7028), Value(true), Value(4.0), TX(119)}; call(G.lam_7283, undefined, t112948, uint32_t(6)); });
(void)({ const Value t112949[] = {P15_56600, Value(44.0), Value(72.0), TX(120), Value(126.0), Value(112.0), Value(1.0)}; call(G.bump_7286, undefined, t112949, uint32_t(7)); });
(void)({ const Value t112950 = P15_56600; ({ const Value t112951[] = {({ const Value t112952[] = {Value(74.0), Value(56.0), Value(96.0), Value(61.0), Value(1.4)}; call(G.bx3_445, undefined, t112952, uint32_t(5)); }), TX(6947)}; invoke(t112950, NM(129), SITE(74600), t112951, uint32_t(2)); }); });
(void)({ const Value t112953 = P15_56600; ({ const Value t112954[] = {TX(287), ({ const Value t112955[] = {Value((-18.0)), Value(337.0), Value(18.0), Value(341.0), Value(1.4)}; call(G.bx3_445, undefined, t112955, uint32_t(5)); })}; invoke(t112953, NM(133), SITE(74601), t112954, uint32_t(2)); }); });
(void)({ const Value t112956 = P15_56600; ({ const Value t112957[] = {({ const Value t112958[] = {Value(102.0), Value(336.0), Value(110.0), Value(340.0), Value(1.4)}; call(G.bx3_445, undefined, t112958, uint32_t(5)); }), TX(59)}; invoke(t112956, NM(129), SITE(74602), t112957, uint32_t(2)); }); });
(void)({ const Value t112959[] = {P15_56600, Value((-84.0)), Value(42.0), Value(5.0)}; call(G.pipe_460, undefined, t112959, uint32_t(4)); });
(void)({ const Value t112960 = P15_56600; ({ const Value t112961[] = {({ const Value t112962[] = {Value(40.0), Value(58.0), Value(1.4)}; call(G.ov3_446, undefined, t112962, uint32_t(3)); }), TX(70), Value(0.6)}; invoke(t112960, NM(129), SITE(74603), t112961, uint32_t(3)); }); });
return undefined;
}
// nose 13284
Value w8234(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56697 = c[0]; 
(void)f97(P15_56697, TX(7064), Value(65.0), Value(87.0), Value(60.0), Value(76.0), 6.4, listed({Value(130.0), Value(142.0), Value(148.0)}));
(void)({ const Value t113664 = P15_56697; ({ const Value t113665[] = {TX(143), TX(7065)}; invoke(t113664, NM(133), SITE(74804), t113665, uint32_t(2)); }); });
(void)({ const Value t113666[] = {P15_56697, ({ const Value t113667[] = {Value(66.0), Value(32.0), Value(74.0), Value(35.0), Value(2.5)}; call(G.pan_447, undefined, t113667, uint32_t(5)); }), Value(66.0), Value(74.0)}; call(G.hole_470, undefined, t113666, uint32_t(4)); });
(void)({ const Value t113668[] = {P15_56697, ({ const Value t113669[] = {Value(29.0), Value(36.0), Value(37.0), Value(39.0), Value(3.0)}; call(G.pan_447, undefined, t113669, uint32_t(5)); }), Value(29.0), Value(37.0)}; call(G.hole_470, undefined, t113668, uint32_t(4)); });
(void)({ const Value t113670[] = {P15_56697, Value(51.0)}; call(G.keip_516, undefined, t113670, uint32_t(2)); });
(void)({ const Value t113671 = P15_56697; ({ const Value t113672[] = {({ const Value t113673[] = {Value(57.0), Value(37.0), Value(4.6), Value(3.8)}; call(G.ov3_446, undefined, t113673, uint32_t(4)); }), TX(70)}; invoke(t113671, NM(129), SITE(74805), t113672, uint32_t(2)); }); });
(void)f107(P15_56697, 57.0, 37.0, 2.8);
return undefined;
}
// tops 13508
Value w8246(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56723 = c[0]; Value x_56724 = c[1]; Value y_56725 = c[2]; Value t113830 = c[3]; if (t113830.undef()) t113830 = TX(59); Value col_56726 = t113830; 
return ({ const Value t113831 = P15_56723; ({ const Value t113832[] = {({ const Value t113833[] = {Value((num(x_56724) - 4.0)), y_56725, add(x_56724, Value(4.0)), add(y_56725, Value(3.4)), Value(1.0)}; call(G.bx3_445, undefined, t113833, uint32_t(5)); }), col_56726}; invoke(t113831, NM(129), SITE(74844), t113832, uint32_t(2)); }); });
}
// back 13723
Value w8268(const Call& c) { (void)c;     Value P15_56774 = c[0]; 
(void)f128(P15_56774, 1.0);
(void)f118(P15_56774, 104.0, undefined);
return undefined;
}
// back 14600
Value w8334(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56946 = c[0]; 
(void)({ const Value t114877[] = {P15_56946, TX(7135)}; call(G.line_468, undefined, t114877, uint32_t(2)); });
(void)({ const Value t114878 = P15_56946; ({ const Value t114879[] = {({ const Value t114880[] = {Value(61.0), Value(24.0), Value(80.0), Value(25.0), Value(2.5)}; call(G.pan_447, undefined, t114880, uint32_t(5)); }), TX(281), Value(0.75)}; invoke(t114878, NM(116), SITE(75170), t114879, uint32_t(3)); }); });
(void)({ const Value t114881[] = {P15_56946, listed({listed({Value(62.0), Value(70.0)}), listed({Value(77.4), Value(70.0)}), listed({Value(76.0), Value(95.0)}), listed({Value(65.0), Value(97.0)})}), TX(6948), Value(true), Value(2.4)}; call(G.lam_7283, undefined, t114881, uint32_t(5)); });
(void)({ const Value t114882 = P15_56946; ({ const Value t114883[] = {TX(287), ({ const Value t114884[] = {Value((-9.0)), Value(141.0), Value(9.0), Value(143.0), Value(0.8)}; call(G.bx3_445, undefined, t114884, uint32_t(5)); })}; invoke(t114882, NM(133), SITE(75171), t114883, uint32_t(2)); }); });
(void)({ const Value t114885 = P15_56946; ({ const Value t114886[] = {({ const Value t114887[] = {Value((-8.0)), Value(82.6), Value(8.0), Value(84.4), Value(0.8)}; call(G.bx3_445, undefined, t114887, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t114885, NM(116), SITE(75172), t114886, uint32_t(3)); }); });
return undefined;
}
// mirrorglass 14998
Value w8366(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57045 = c[0]; Value x_57046 = c[1]; Value y_57047 = c[2]; 
return ({ const Value t115369 = P15_57045; ({ const Value t115370[] = {({ const Value t115371[] = {x_57046, y_57047, Value(5.0), Value(3.2)}; call(G.ov3_446, undefined, t115371, uint32_t(4)); }), listed({Value(150.0), Value(164.0), Value(172.0)})}; invoke(t115369, NM(129), SITE(75345), t115370, uint32_t(2)); }); });
}
// front 15609
Value w8400(const Call& c) { (void)c;     Value P15_57142 = c[0]; 
(void)f145(P15_57142, 1.0);
return undefined;
}
// blur 19347
Value w8553(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57882 = c[0]; Value n3_57883 = c[1]; Value r4_57884 = c[2]; 
if (less(r4_57884, Value(1.0), 0)) {
return a2_57882;
}
Value b_57885 = ({ const Value t121324[] = {n3_57883}; construct(global(NM(205), SITE(77427)), t121324, uint32_t(1)); }); double w_57886 = ((2.0 * num(r4_57884)) + 1.0);
{ double p_57887 = 0.0;
for (; (p_57887 < 3.0); (p_57887 = (p_57887 + 1.0))) {
{
Value s2_57888 = Value(0.0);
{ double i_57889 = (-num(r4_57884));
for (; less(Value(i_57889), r4_57884, 2); (i_57889 = (i_57889 + 1.0))) {
(void)(s2_57888 = ({ Value t121328 = s2_57888; add(t121328, element(a2_57882, ({ const Value t121327[] = {Value(i_57889), Value(0.0), Value((num(n3_57883) - 1.0))}; call(G.clamp5_610, undefined, t121327, uint32_t(3)); }))); }));
} }
{ double i_57890 = 0.0;
for (; less(Value(i_57890), n3_57883, 0); (i_57890 = (i_57890 + 1.0))) {
{
(void)({ double t121331 = i_57890; ({ const double t121330 = (num(s2_57888) / w_57886); put(b_57885, Value(t121331), Value(t121330)); t121330; }); });
(void)(s2_57888 = ({ Value t121334 = s2_57888; add(t121334, Value(({ Value t121333 = element(a2_57882, ({ double t121332 = (num(n3_57883) - 1.0); Jmin(t121332, num(add(add(Value(i_57890), r4_57884), Value(1.0)))); })); (num(t121333) - num(element(a2_57882, Jmax(0.0, (i_57890 - num(r4_57884)))))); }))); }));
}
} }
(void)({ const Value t121335 = a2_57882; ({ const Value t121336[] = {b_57885}; invoke(t121335, NM(76), SITE(77428), t121336, uint32_t(1)); }); });
}
} }
return a2_57882;
}
// lowOf 24024
Value w8682(const Call& c) { Globals& G = *now_; (void)c;     Value i_58263 = c[0]; 
return ({ const Value t122117 = G.LOW2_717; const Value t122118 = i_58263; Value t122116 = element(t122117, t122118); if (t122116.none()) { t122116 = ({ const Value t122119 = global(NM(14), SITE(77902)); ({ Arr* t122120 = array(1); spread(t122120, ({ const Value t122129 = ({ const Value t122127 = ({ const Value t122125 = ({ const Value t122123 = ({ const Value t122121 = Value(array()); ({ const Value t122122[] = {get(element(G.D_685, i_58263), NM(143), SITE(77903))}; invoke(t122121, NM(358), SITE(77904), t122122, uint32_t(1)); }); }); ({ const Value t122124[] = {TX(67)}; invoke(t122123, NM(17), SITE(77905), t122124, uint32_t(1)); }); }); ({ const Value t122126[] = {regex(TX(343), "")}; invoke(t122125, NM(20), SITE(77906), t122126, uint32_t(1)); }); }); ({ const Value t122128[] = {Value(function(w8683, "", 1, {}, 2))}; invoke(t122127, NM(70), SITE(77907), t122128, uint32_t(1)); }); }); ({ const Value t122130[] = {Value(function(w8684, "", 1, {}, 2))}; invoke(t122129, NM(16), SITE(77908), t122130, uint32_t(1)); }); })); const Value t122120r = invoke(t122119, NM(134), SITE(77909), t122120->a, uint32_t(t122120->n)); keep(t122120); t122120r; }); }); put(t122117, t122118, t122116); } t122116; });
}
// p 29854
Value f8943(Value q2_59470, Value t_59471, Value x_59461, Value y_59462) { 
return glue({({ const Value t129637 = add(x_59461, Value((std::cos(((num(t_59471) * M_PI) / 180.0)) * num(q2_59470)))); ({ const Value t129638[] = {Value(2.0)}; invoke(t129637, NM(437), SITE(80627), t129638, uint32_t(1)); }); }), TX(1), ({ const Value t129639 = add(y_59462, Value((std::sin(((num(t_59471) * M_PI) / 180.0)) * num(q2_59470)))); ({ const Value t129640[] = {Value(2.0)}; invoke(t129639, NM(437), SITE(80628), t129640, uint32_t(1)); }); })});
}
// dash 30083
Value w8951(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59503 = c[0]; 
(void)({ const Value t130035[] = {P15_59503, TX(9641), Value((-28.0)), Value((-15.4))}; call(G.lid2_849, undefined, t130035, uint32_t(4)); });
(void)({ const Value t130036 = P15_59503; ({ const Value t130037[] = {TX(9642), TX(70)}; invoke(t130036, NM(116), SITE(80779), t130037, uint32_t(2)); }); });
(void)({ const Value t130038 = P15_59503; ({ const Value t130039[] = {TX(9643), Value((-39.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(22.0), Value(24.0), Value(26.0)})})})}; invoke(t130038, NM(127), SITE(80780), t130039, uint32_t(4)); }); });
(void)({ const Value t130040 = P15_59503; ({ const Value t130041[] = {TX(9644), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t130040, NM(116), SITE(80781), t130041, uint32_t(2)); }); });
(void)({ const Value t130042 = P15_59503; ({ const Value t130043[] = {({ const Value t130044[] = {Value(28.4), Value((-29.4)), Value(4.0), Value(2.6), Value(0.4)}; call(G.rr_837, undefined, t130044, uint32_t(5)); }), listed({Value(128.0), Value(24.0), Value(22.0)})}; invoke(t130042, NM(116), SITE(80782), t130043, uint32_t(2)); }); });
(void)({ const Value t130045 = P15_59503; ({ const Value t130046[] = {({ const Value t130047[] = {Value(28.4), Value((-33.0)), Value(4.0), Value(2.6), Value(0.4)}; call(G.rr_837, undefined, t130047, uint32_t(5)); }), TX(70)}; invoke(t130045, NM(116), SITE(80783), t130046, uint32_t(2)); }); });
(void)({ const Value t130048 = P15_59503; ({ const Value t130049[] = {({ const Value t130050[] = {Value(34.0), Value((-28.6)), Value(7.4), Value(2.0), Value(0.3)}; call(G.rr_837, undefined, t130050, uint32_t(5)); }), listed({Value(66.0), Value(18.0), Value(18.0)})}; invoke(t130048, NM(116), SITE(80784), t130049, uint32_t(2)); }); });
{ double i_59504 = 0.0;
for (; (i_59504 < 9.0); (i_59504 = (i_59504 + 1.0))) {
(void)({ const Value t130052 = P15_59503; ({ const Value t130053[] = {({ const Value t130054[] = {Value((34.0 + (Jmod(i_59504, 3.0) * 2.6))), Value(((-31.2) - (double(i32((i_59504 / 3.0)) | i32(0.0)) * 1.9))), Value(2.0), Value(1.3), Value(0.2)}; call(G.rr_837, undefined, t130054, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t130052, NM(116), SITE(80785), t130053, uint32_t(2)); }); });
} }
(void)({ const Value t130055[] = {P15_59503, Value(44.4), Value((-35.4)), Value(11.0), Value(7.6), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t130055, uint32_t(7)); });
(void)({ const Value t130056[] = {P15_59503, Value(57.0), Value((-35.6)), Value(11.0), Value(7.6), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t130056, uint32_t(7)); });
(void)({ const Value t130057 = P15_59503; ({ const Value t130058[] = {TX(9645), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t130057, NM(116), SITE(80786), t130058, uint32_t(2)); }); });
(void)({ const Value t130059 = P15_59503; ({ const Value t130060[] = {TX(9646), Value(0.5), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)}; invoke(t130059, NM(117), SITE(80787), t130060, uint32_t(4)); }); });
(void)({ const Value t130061 = P15_59503; ({ const Value t130062[] = {({ const Value t130063[] = {Value(36.0), Value((-50.0)), Value(22.0), Value(6.4), Value(0.6)}; call(G.rr_837, undefined, t130063, uint32_t(5)); }), TX(70)}; invoke(t130061, NM(116), SITE(80788), t130062, uint32_t(2)); }); });
for (Walk t130064(listed({Value(38.0), Value(41.0), Value(44.0), Value(47.0)})); t130064.next();) { Value x_59505 = t130064.now();
(void)({ const Value t130065 = P15_59503; ({ const Value t130066[] = {({ const Value t130067[] = {x_59505, Value((-45.6)), Value(2.2), Value(0.9), Value(0.2)}; call(G.rr_837, undefined, t130067, uint32_t(5)); }), listed({Value(120.0), Value(92.0), Value(40.0)})}; invoke(t130065, NM(116), SITE(80789), t130066, uint32_t(2)); }); });
}
(void)({ const Value t130068[] = {P15_59503, Value((-52.0)), Value((-35.0)), Value(16.0), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t130068, uint32_t(7)); });
(void)({ const Value t130069 = P15_59503; ({ const Value t130070[] = {TX(9647), Value(0.5), TX(70), Value(0.8)}; invoke(t130069, NM(117), SITE(80790), t130070, uint32_t(4)); }); });
(void)({ const Value t130071[] = {P15_59503, Value((-46.0)), Value((-43.6)), Value(2.6)}; call(G.knob_847, undefined, t130071, uint32_t(4)); });
(void)({ const Value t130072 = P15_59503; ({ const Value t130073[] = {TX(9648), Value(0.5), TX(70), Value(0.8)}; invoke(t130072, NM(117), SITE(80791), t130073, uint32_t(4)); }); });
(void)({ const Value t130074[] = {P15_59503, Value(71.4), Value((-39.4)), Value(8.6), Value(5.6), Value(4.0), Value(1.0)}; call(G.vent4_846, undefined, t130074, uint32_t(7)); });
(void)({ const Value t130075 = P15_59503; ({ const Value t130076[] = {TX(9649), Value(0.5), TX(70), Value(0.7)}; invoke(t130075, NM(117), SITE(80792), t130076, uint32_t(4)); }); });
(void)({ const Value t130077[] = {P15_59503, Value(36.0), Value(17.6), Value(26.0), Value(6.8)}; call(G.mirror2_850, undefined, t130077, uint32_t(5)); });
return undefined;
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
// p 32237
Value f9035(Value r4_60050, double t_60051, double c2_60046, double s2_60047) { 
return glue({({ const Value t133745 = Value(((num(r4_60050) * c2_60046) - (t_60051 * s2_60047))); ({ const Value t133746[] = {Value(2.0)}; invoke(t133745, NM(437), SITE(82225), t133746, uint32_t(1)); }); }), TX(1), ({ const Value t133747 = Value(((num(r4_60050) * s2_60047) + (t_60051 * c2_60046))); ({ const Value t133748[] = {Value(2.0)}; invoke(t133747, NM(437), SITE(82226), t133748, uint32_t(1)); }); })});
}
// tan 35620
Value f9224(double i_61208, Value shut3_61199, Value n3_61200, Value a2_61198) { 
Value p_61209 = f9222(i_61208, shut3_61199, a2_61198, n3_61200); Value u_61210 = f9222((i_61208 - 1.0), shut3_61199, a2_61198, n3_61200); Value v_61211 = f9222((i_61208 + 1.0), shut3_61199, a2_61198, n3_61200); double l_61212 = ({ double t139921 = f9223(p_61209, u_61210); (t139921 + f9223(v_61211, p_61209)); });
return (truthy(({ const Value t139924 = element(p_61209, 2.0); truthy(t139924) ? t139924 : Value((!truthy(shut3_61199) && ((i_61208 == 0.0) || (i_61208 == (num(n3_61200) - 1.0))))); })) ? null : listed({Value((({ Value t139922 = element(v_61211, 0.0); (num(t139922) - num(element(u_61210, 0.0))); }) / l_61212)), Value((({ Value t139923 = element(v_61211, 1.0); (num(t139923) - num(element(u_61210, 1.0))); }) / l_61212))}));
}
// speaker2 36106
Value w9284(const Call& c) { (void)c;     Value D11_61497 = c[0]; Value b_61498 = c[1]; Value h4_61499 = c[2]; Value r4_61500 = c[3]; Value t140676 = c[4]; if (t140676.undef()) t140676 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_61501 = t140676; 
(void)({ const Value t140677 = D11_61497; ({ const Value t140678[] = {({ const Value t140679 = D11_61497; ({ const Value t140680[] = {b_61498, h4_61499, r4_61500}; invoke(t140679, NM(15), SITE(84689), t140680, uint32_t(3)); }); }), col_61501}; invoke(t140677, NM(116), SITE(84690), t140678, uint32_t(2)); }); });
(void)({ const Value t140681 = D11_61497; ({ const Value t140682[] = {({ const Value t140683 = D11_61497; ({ const Value t140684[] = {b_61498, h4_61499, r4_61500}; invoke(t140683, NM(15), SITE(84691), t140684, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.55)}; invoke(t140681, NM(48), SITE(84692), t140682, uint32_t(4)); }); });
(void)({ const Value t140685 = D11_61497; ({ const Value t140686[] = {({ const Value t140687 = D11_61497; ({ const Value t140688[] = {b_61498, h4_61499, Value((num(r4_61500) * 0.72))}; invoke(t140687, NM(15), SITE(84693), t140688, uint32_t(3)); }); }), Value(0.3), TX(70), Value(0.8)}; invoke(t140685, NM(48), SITE(84694), t140686, uint32_t(4)); }); });
return undefined;
}
// door 36977
Value w9338(const Call& c) { (void)c;     Value D11_61666 = c[0]; 
(void)({ const Value t141747 = D11_61666; ({ const Value t141748[] = {TX(11535), Value(0.4), TX(70), Value(0.5)}; invoke(t141747, NM(117), SITE(85193), t141748, uint32_t(4)); }); });
Value I2_61667 = TX(11539);
(void)({ const Value t141749 = D11_61666; ({ const Value t141750[] = {I2_61667, listed({Value(86.0), Value(89.0), Value(90.0)})}; invoke(t141749, NM(116), SITE(85194), t141750, uint32_t(2)); }); });
(void)({ const Value t141751 = D11_61666; ({ const Value t141752[] = {I2_61667, listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t141751, NM(127), SITE(85195), t141752, uint32_t(2)); }); });
(void)({ const Value t141753 = D11_61666; ({ const Value t141754[] = {I2_61667, Value(0.4), TX(70), Value(0.6)}; invoke(t141753, NM(48), SITE(85196), t141754, uint32_t(4)); }); });
(void)({ const Value t141755 = D11_61666; ({ const Value t141756[] = {({ const Value t141757 = D11_61666; ({ const Value t141758[] = {Value(2.0), Value(10.6), Value(10.6), Value(15.6), Value(0.8)}; invoke(t141757, NM(488), SITE(85197), t141758, uint32_t(5)); }); }), TX(70)}; invoke(t141755, NM(116), SITE(85198), t141756, uint32_t(2)); }); });
(void)({ const Value t141759 = D11_61666; ({ const Value t141760[] = {({ const Value t141761 = D11_61666; ({ const Value t141762[] = {Value(3.2), Value(11.8), Value(9.6), Value(14.2), Value(0.5)}; invoke(t141761, NM(488), SITE(85199), t141762, uint32_t(5)); }); }), TX(129), Value(1.0), Value(1.4)}; invoke(t141759, NM(116), SITE(85200), t141760, uint32_t(4)); }); });
(void)({ const Value t141763 = D11_61666; ({ const Value t141764[] = {TX(11540), listed({Value(38.0), Value(41.0), Value(43.0)}), Value(1.0), Value(6.0)}; invoke(t141763, NM(116), SITE(85201), t141764, uint32_t(4)); }); });
(void)({ const Value t141765 = D11_61666; ({ const Value t141766[] = {TX(11541), Value(0.6), listed({Value(128.0), Value(133.0), Value(136.0)}), Value(0.6), Value(6.0)}; invoke(t141765, NM(117), SITE(85202), t141766, uint32_t(5)); }); });
for (Walk t141767(listed({listed({Value(13.0), Value(24.2)}), listed({Value(17.6), Value(24.1)}), listed({Value(13.0), Value(26.8)}), listed({Value(17.6), Value(26.7)})})); t141767.next();) { const Value t141768 = listOf(t141767.now()); Value x_61668 = element(t141768, 0.0); Value y_61669 = element(t141768, 1.0);
(void)({ const Value t141769 = D11_61666; ({ const Value t141770[] = {({ const Value t141771 = D11_61666; ({ const Value t141772[] = {x_61668, y_61669, add(x_61668, Value(3.6)), add(y_61669, Value(2.0)), Value(0.4)}; invoke(t141771, NM(488), SITE(85203), t141772, uint32_t(5)); }); }), TX(70), Value(0.9), Value(6.3)}; invoke(t141769, NM(116), SITE(85204), t141770, uint32_t(4)); }); });
}
(void)({ const Value t141773 = D11_61666; ({ const Value t141774[] = {TX(11542), TX(70), Value(0.8), Value(6.3)}; invoke(t141773, NM(116), SITE(85205), t141774, uint32_t(4)); }); });
(void)({ const Value t141775 = D11_61666; ({ const Value t141776[] = {TX(11543), listed({Value(44.0), Value(47.0), Value(49.0)}), Value(1.0), Value(3.0)}; invoke(t141775, NM(116), SITE(85206), t141776, uint32_t(4)); }); });
(void)({ const Value t141777 = D11_61666; ({ const Value t141778[] = {TX(11543), Value(0.4), TX(70), Value(0.6), Value(3.0)}; invoke(t141777, NM(48), SITE(85207), t141778, uint32_t(5)); }); });
(void)({ const Value t141779 = D11_61666; ({ const Value t141780[] = {({ const Value t141781 = D11_61666; ({ const Value t141782[] = {Value(10.0), Value(40.0), Value(5.0)}; invoke(t141781, NM(15), SITE(85208), t141782, uint32_t(3)); }); }), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(3.4)}; invoke(t141779, NM(116), SITE(85209), t141780, uint32_t(4)); }); });
return undefined;
}
// sill 37510
Value w9365(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_61788 = c[0]; 
return Value(Jmax((-40.0), ({ double t142264 = G.HEAD_975; Jmin(t142264, num(({ const Value t142262 = self; ({ const Value t142263[] = {x_61788, Value(0.0)}; invoke(t142262, NM(159), SITE(85451), t142263, uint32_t(2)); }); }))); })));
}
// near 39046
Value w9464(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_62192 = c[0]; Value b_62193 = c[1]; 
return ({ const Value t142940 = ({ const Value t142938 = self; ({ const Value t142939[] = {a2_62192, b_62193}; invoke(t142938, NM(100), SITE(86036), t142939, uint32_t(2)); }); }); ({ const Value t142941[] = {Value(function(w9465, "", 1, {}, 2))}; invoke(t142940, NM(73), SITE(86037), t142941, uint32_t(1)); }); });
}
// function 39734
Value w9519(const Call& c) { Globals& G = *now_; (void)c;   const Value world_62470 = c.fn->held_()[0];  Value q2_62556 = c[0]; 
return ({ const Value t143855[] = {world_62470, element(q2_62556, 2.0)}; call(G.far3_1114, undefined, t143855, uint32_t(2)); });
}
// heartOf 40187
Value w9551(const Call& c) { Globals& G = *now_; (void)c;     Value world_62720 = c[0]; Value lookAt3_62721 = c[1]; Value X_62722 = c[2]; 
double j_62723 = std::floor((num(X_62722) / G.J_1145)); Value id_62724 = add(add(get(world_62720, NM(516), SITE(86882)), TX(115)), Value(j_62723));
Value m3_62725 = ({ const Value t144319 = G.hearts_1144; ({ const Value t144320[] = {id_62724}; invoke(t144319, NM(75), SITE(86883), t144320, uint32_t(1)); }); });
if (!truthy(m3_62725)) {
{
(void)(m3_62725 = construct(global(NM(653), SITE(86884)), nullptr, uint32_t(0)));
Value used_62726 = Value(array());
{ Value x_62727 = Value(((j_62723 * G.J_1145) + 1.0)); double n3_62728 = 0.0;
for (; (({ Value t144322 = x_62727; less(t144322, Value(((j_62723 + 1.0) * G.J_1145)), 0); }) && (n3_62728 < 60.0)); (n3_62728 = (n3_62728 + 1.0))) {
{
Value c2_62729 = ({ const Value t144323 = world_62720; ({ const Value t144324[] = {x_62727}; invoke(t144323, NM(455), SITE(86885), t144324, uint32_t(1)); }); }); double mid6_62730 = (num(({ Value t144325 = get(c2_62729, NM(461), SITE(86886)); add(t144325, get(c2_62729, NM(101), SITE(86887))); })) / 2.0); Value look7_62731 = ({ const Value t144326[] = {Value(mid6_62730)}; call(lookAt3_62721, undefined, t144326, uint32_t(1)); });
if (truthy(({ const Value t144327 = look7_62731; !truthy(t144327) ? t144327 : element(G.HEARTS_1143, look7_62731); }))) {
{
Value l_62732 = element(G.HEARTS_1143, look7_62731); double at19_62733 = double(i32(({ Value t144329 = ({ const Value t144328[] = {get(world_62720, NM(516), SITE(86888)), Value(1830.0), Value(j_62723), Value(n3_62728)}; call(G.hash_268, undefined, t144328, uint32_t(4)); }); (num(t144329) * num(lengthOf(l_62732, SITE(86889)))); })) | i32(0.0)); Value turn8_62734 = ({ const Value t144330 = l_62732; ({ const Value t144331[] = {Value(function(w9552, "", 2, {l_62732, Value(at19_62733)}, 2))}; invoke(t144330, NM(16), SITE(86890), t144331, uint32_t(1)); }); }); Value k_62736 = ({ const Value t144332 = turn8_62734; ({ const Value t144333[] = {Value(function(w9554, "", 2, {used_62726}, 2))}; invoke(t144332, NM(132), SITE(86891), t144333, uint32_t(1)); }); });
(void)({ const Value t144334 = used_62726; ({ const Value t144335[] = {k_62736}; invoke(t144334, NM(2), SITE(86892), t144335, uint32_t(1)); }); });
(void)({ const Value t144336 = m3_62725; ({ const Value t144337[] = {get(c2_62729, NM(461), SITE(86893)), k_62736}; invoke(t144336, NM(76), SITE(86894), t144337, uint32_t(2)); }); });
}
}
(void)(x_62727 = add(get(c2_62729, NM(101), SITE(86895)), Value(1.0)));
}
} }
if (less(get(G.hearts_1144, NM(111), SITE(86896)), Value(20.0), 1)) {
(void)({ const Value t144338 = G.hearts_1144; invoke(t144338, NM(478), SITE(86897), nullptr, uint32_t(0)); });
}
(void)({ const Value t144339 = G.hearts_1144; ({ const Value t144340[] = {id_62724, m3_62725}; invoke(t144339, NM(76), SITE(86898), t144340, uint32_t(2)); }); });
}
}
return ({ const Value t144345 = ({ const Value t144341 = m3_62725; ({ const Value t144342[] = {get(({ const Value t144343 = world_62720; ({ const Value t144344[] = {X_62722}; invoke(t144343, NM(455), SITE(86899), t144344, uint32_t(1)); }); }), NM(461), SITE(86900))}; invoke(t144341, NM(75), SITE(86901), t144342, uint32_t(1)); }); }); truthy(t144345) ? t144345 : TX(5119); });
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
// function 40891
Value w9611(const Call& c) { (void)c;   const Value y_63093 = c.fn->held_()[0];   
return y_63093;
}
// function 41178
Value w9683(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t145477 = ({ const Value t145475 = G.FLYING_1227; ({ const Value t145476[] = {Value(7.2)}; invoke(t145475, NM(140), SITE(87643), t145476, uint32_t(1)); }); }); add(t145477, get(G.FLYING_1227, NM(174), SITE(87644))); });
}
// at19 41550
Value f9742(Value X_63514, double z_63515, double k_63516, Value K2_63498) { 
return listed({({ const Value t146378 = K2_63498; ({ const Value t146379[] = {X_63514, Value(z_63515)}; invoke(t146378, NM(523), SITE(88178), t146379, uint32_t(2)); }); }), add(({ const Value t146380 = K2_63498; ({ const Value t146381[] = {({ const Value t146382 = get(K2_63498, NM(104), SITE(88179)); ({ const Value t146383[] = {X_63514, Value(z_63515)}; invoke(t146382, NM(81), SITE(88180), t146383, uint32_t(2)); }); }), Value(z_63515)}; invoke(t146380, NM(524), SITE(88181), t146381, uint32_t(2)); }); }), Value(k_63516))});
}
// function 41965
Value w9771(const Call& c) { (void)c;     Value p_63620 = c[0]; Value q2_63621 = c[1]; 
return Value(({ Value t146533 = element(q2_63621, 1.0); (num(t146533) - num(element(p_63620, 1.0))); }));
}
// chairlift 42216
Value w9803(const Call& c) { (void)c;     Value K2_63809 = c[0]; Value i_63810 = c[1]; Value T6_63811 = c[2]; 
(void)f547(K2_63809, i_63810, T6_63811, 1.0);
return undefined;
}
// skirt 43712
Value w9887(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64418 = c[0]; Value P15_64419 = c[1]; Value w_64420 = c[2]; Value h4_64421 = c[3]; Value seed2_64422 = c[4]; 
Value wood5_64423 = listed({Value(54.0), Value(76.0), Value(52.0)}); Value l_64424 = listed({listed({Value((-num(w_64420))), Value((-8.0))})});
{ double e_64425 = 0.0;
for (; (e_64425 <= 22.0); (e_64425 = (e_64425 + 1.0))) {
{
double u_64426 = (e_64425 / 22.0); double a2_64427 = ({ double t148995 = (-num(w_64420)); (t148995 + ((2.0 * num(w_64420)) * u_64426)); }); double b_64428 = ({ double t148997 = (num(h4_64421) * Jpow(std::sin((M_PI * u_64426)), 0.6)); (t148997 * (0.8 + (0.4 * num(({ const Value t148996[] = {seed2_64422, Value(e_64425)}; call(G.hash_268, undefined, t148996, uint32_t(2)); }))))); });
(void)({ const Value t148998 = l_64424; ({ const Value t148999[] = {listed({Value(a2_64427), Value((b_64428 + (5.0 * double(i32(e_64425) & i32(1.0)))))}), listed({Value((a2_64427 + (num(w_64420) / 22.0))), Value(b_64428)})}; invoke(t148998, NM(2), SITE(90113), t148999, uint32_t(2)); }); });
}
} }
(void)({ const Value t149000 = l_64424; ({ const Value t149001[] = {listed({w_64420, Value((-8.0))})}; invoke(t149000, NM(2), SITE(90114), t149001, uint32_t(1)); }); });
(void)({ const Value t149002 = P15_64419; ({ const Value t149003[] = {l_64424, wood5_64423}; invoke(t149002, NM(487), SITE(90115), t149003, uint32_t(2)); }); });
{ double e_64429 = 0.0;
for (; (e_64429 < 9.0); (e_64429 = (e_64429 + 1.0))) {
(void)({ const Value t149005 = P15_64419; ({ const Value t149006[] = {Value(({ double t149010 = ({ double t149008 = ((-num(w_64420)) * 0.86); (t149008 + (({ double t149007 = (num(w_64420) * 1.72); (t149007 * e_64429); }) / 8.0)); }); (t149010 + (6.0 * num(({ const Value t149009[] = {seed2_64422, Value(e_64429), Value(3.0)}; call(G.hash_268, undefined, t149009, uint32_t(3)); })))); })), Value(({ double t149011 = (num(h4_64421) * 0.28); (t149011 * std::sin(((M_PI * (e_64429 + 0.5)) / 9.0))); })), Value((13.0 + (7.0 * num(({ const Value t149012[] = {seed2_64422, Value(e_64429), Value(4.0)}; call(G.hash_268, undefined, t149012, uint32_t(3)); }))))), TX(499), Value(e_64429)}; invoke(t149005, NM(500), SITE(90116), t149006, uint32_t(5)); }); });
} }
return undefined;
}
// manor 44509
Value w9935(const Call& c) { (void)c;     Value K2_64888 = c[0]; Value i_64889 = c[1]; Value T6_64890 = c[2]; 
Value P15_64891 = f419(K2_64888, T6_64890, made(SHAPE(1523), {Value(1.0)})); Value wall6_64892 = ({ Value t150425 = listed({listed({Value(226.0), Value(218.0), Value(196.0)}), listed({Value(228.0), Value(204.0), Value(150.0)}), listed({Value(216.0), Value(206.0), Value(200.0)})}); element(t150425, double(i32((num(({ const Value t150423 = T6_64890; ({ const Value t150424[] = {Value(1.0)}; invoke(t150423, NM(61), SITE(90957), t150424, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t150426 = P15_64891; ({ const Value t150427[] = {Value((-27.0)), Value((-0.3)), Value(54.0), Value(9.4), Value(5.4), wall6_64892, listed({Value(132.0), Value(76.0), Value(60.0)}), Value(4.0)}; invoke(t150426, NM(282), SITE(90958), t150427, uint32_t(8)); }); });
(void)({ const Value t150428 = P15_64891; ({ const Value t150429[] = {Value((-25.4)), Value(1.1), Value(17.0), Value(2.0), Value(3.1), Value(4.0), Value(1.3), Value(2.3), get(i_64889, NM(516), SITE(90959)), made(SHAPE(1561), {listed({Value(234.0), Value(232.0), Value(222.0)}), Value(0.97)})}; invoke(t150428, NM(495), SITE(90960), t150429, uint32_t(10)); }); });
(void)({ const Value t150430 = P15_64891; ({ const Value t150431[] = {Value((-7.4)), Value((-0.3)), Value(14.8), Value(10.4), wall6_64892}; invoke(t150430, NM(488), SITE(90961), t150431, uint32_t(5)); }); });
(void)({ const Value t150432 = P15_64891; ({ const Value t150433[] = {listed({listed({Value((-8.4)), Value(10.0)}), listed({Value(0.0), Value(14.6)}), listed({Value(8.4), Value(10.0)})}), listed({Value(234.0), Value(230.0), Value(218.0)})}; invoke(t150432, NM(487), SITE(90962), t150433, uint32_t(2)); }); });
{ double e_64893 = 0.0;
for (; (e_64893 < 5.0); (e_64893 = (e_64893 + 1.0))) {
(void)({ const Value t150435 = P15_64891; ({ const Value t150436[] = {Value(((-6.9) + (e_64893 * 3.2))), Value(0.0), Value(1.0), Value(10.0), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t150435, NM(488), SITE(90963), t150436, uint32_t(5)); }); });
} }
(void)({ const Value t150437 = P15_64891; ({ const Value t150438[] = {Value((-5.4)), Value(1.1), Value(4.0), Value(2.0), Value(3.2), Value(4.2), Value(1.5), Value(2.6), add(get(i_64889, NM(516), SITE(90964)), Value(1.0))}; invoke(t150437, NM(495), SITE(90965), t150438, uint32_t(9)); }); });
(void)({ const Value t150439 = P15_64891; ({ const Value t150440[] = {Value((-9.0)), Value((-0.3)), Value(18.0), Value(0.7), listed({Value(190.0), Value(184.0), Value(172.0)})}; invoke(t150439, NM(488), SITE(90966), t150440, uint32_t(5)); }); });
(void)({ const Value t150441 = P15_64891; ({ const Value t150442[] = {Value(0.0), Value(11.8), Value(0.9), listed({Value(120.0), Value(128.0), Value(128.0)})}; invoke(t150441, NM(349), SITE(90967), t150442, uint32_t(4)); }); });
for (Walk t150443(listed({Value((-16.0)), Value(14.0)})); t150443.next();) { Value a2_64894 = t150443.now();
(void)({ const Value t150444 = P15_64891; ({ const Value t150445[] = {a2_64894, Value(13.0), Value(1.5), Value(2.6), listed({Value(160.0), Value(110.0), Value(92.0)})}; invoke(t150444, NM(488), SITE(90968), t150445, uint32_t(5)); }); });
}
(void)({ const Value t150446 = P15_64891; ({ const Value t150447[] = {Value((-38.0)), Value(0.0), Value(19.0), TX(225), Value(2.0)}; invoke(t150446, NM(500), SITE(90969), t150447, uint32_t(5)); }); });
(void)({ const Value t150448 = P15_64891; ({ const Value t150449[] = {Value(38.0), Value(0.0), Value(21.0), TX(225), Value(4.0)}; invoke(t150448, NM(500), SITE(90970), t150449, uint32_t(5)); }); });
(void)({ const Value t150450 = P15_64891; ({ const Value t150451[] = {Value((-49.0)), Value(0.0), Value(15.0), TX(225), Value(5.0)}; invoke(t150450, NM(500), SITE(90971), t150451, uint32_t(5)); }); });
(void)({ const Value t150452 = P15_64891; ({ const Value t150453[] = {listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-27.0)), Value(9.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(0.0)})}), Value(0.25), Value(0.4)}; invoke(t150452, NM(493), SITE(90972), t150453, uint32_t(3)); }); });
if (less(get(T6_64890, NM(302), SITE(90973)), Value(1.2), 1)) {
(void)({ const Value t150454 = P15_64891; ({ const Value t150455[] = {Value(0.0), Value((-0.9)), Value(8.0), Value(0.5), (less(get(K2_64888, NM(559), SITE(90974)), Value(0.4), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : listed({Value(96.0), Value(124.0), Value(66.0)}))}; invoke(t150454, NM(490), SITE(90975), t150455, uint32_t(5)); }); });
}
return undefined;
}
// warm3 46293
Value w10075(const Call& c) { (void)c;     Value K2_65618 = c[0]; 
return Value(less(get(get(K2_65618, NM(504), SITE(92068)), NM(608), SITE(92069)), Value(11.0), 1));
}
// heather 47085
Value w10147(const Call& c) { (void)c;     Value i_66094 = c[0]; 
return Value(function(w10148, "", 1, {i_66094}, 2));
}
// function 49897
Value w10353(const Call& c) { (void)c;   const Value c2_66996 = c.fn->held_()[0];   
return ({ const Value t155213 = c2_66996; invoke(t155213, NM(204), SITE(94055), nullptr, uint32_t(0)); });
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
// list 53444
Value w10650(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68226 = c[0]; Value t_68227 = c[1]; Value me_68228 = c[2]; Value W9_68229 = c[3]; 
Value l_68230 = ({ const Value t157988 = self; ({ const Value t157989[] = {o_68226, W9_68229}; invoke(t157988, NM(1195), SITE(96662), t157989, uint32_t(2)); }); }); Value us_68231 = made(SHAPE(1657), {get(self, NM(807), SITE(96663)), get(me_68228, NM(60), SITE(96664)), get(me_68228, NM(129), SITE(96665)), Value(Jmax(0.0, num(t_68227))), W9_68229, get(me_68228, NM(101), SITE(96666))});
(void)({ const Value t157990 = l_68230; ({ const Value t157991[] = {us_68231}; invoke(t157990, NM(2), SITE(96667), t157991, uint32_t(1)); }); });
return l_68230;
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
// h4 57222
Value w10946(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value X_69943 = c.fn->held_()[0]; const Value i_69946 = c.fn->held_()[1];  Value q2_69949 = c[0]; 
return ({ const Value t163093 = self; ({ const Value t163094[] = {add(Value(230.0), q2_69949), ({ const Value t163095[] = {Value((num(X_69943) * 2.0))}; call(G.round7_1911, undefined, t163095, uint32_t(1)); }), i_69946}; invoke(t163093, NM(140), SITE(101948), t163094, uint32_t(3)); }); });
}
// sit 57488
Value w11017(const Call& c) { Globals& G = *now_; (void)c;     Value t_70218 = c[0]; 
return made(SHAPE(1716), {Value(0.47), Value((-0.03)), listed({Value(0.3), Value((-0.36))}), listed({Value(0.24), Value((-0.38))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((0.05 * num(({ const Value t163527[] = {Value((num(t_70218) * 0.5))}; call(G.sin4_1932, undefined, t163527, uint32_t(1)); }))))});
}
// dance 57523
Value w11033(const Call& c) { Globals& G = *now_; (void)c;     Value t_70240 = c[0]; 
double b_70241 = (num(t_70240) * 5.2);
return made(SHAPE(1722), {Value((0.87 + (0.03 * num(({ const Value t163554[] = {Value((b_70241 * 2.0))}; call(G.cos3_1933, undefined, t163554, uint32_t(1)); }))))), Value((0.06 * num(({ const Value t163555[] = {Value(b_70241)}; call(G.sin4_1932, undefined, t163555, uint32_t(1)); })))), Value((0.08 * num(({ const Value t163556[] = {Value(b_70241)}; call(G.sin4_1932, undefined, t163556, uint32_t(1)); })))), listed({Value(0.26), Value(((-0.14) + (0.2 * num(({ const Value t163557[] = {Value(b_70241)}; call(G.sin4_1932, undefined, t163557, uint32_t(1)); })))))}), listed({Value(0.18), Value(((-0.14) - (0.2 * num(({ const Value t163558[] = {Value(b_70241)}; call(G.sin4_1932, undefined, t163558, uint32_t(1)); })))))}), listed({listed({Value(0.12), Value((0.1 * num(({ const Value t163559[] = {Value(0.0), ({ const Value t163560[] = {Value(b_70241)}; call(G.sin4_1932, undefined, t163560, uint32_t(1)); })}; call(G.max4_1935, undefined, t163559, uint32_t(2)); }))))}), listed({Value((-0.1)), Value((0.1 * num(({ const Value t163561[] = {Value(0.0), Value((-num(({ const Value t163562[] = {Value(b_70241)}; call(G.sin4_1932, undefined, t163562, uint32_t(1)); }))))}; call(G.max4_1935, undefined, t163561, uint32_t(2)); }))))})})});
}
// sitguitar 57536
Value w11037(const Call& c) { Globals& G = *now_; (void)c;     Value t_70247 = c[0]; 
return made(SHAPE(1717), {Value(0.47), listed({Value(0.1), Value(((-0.34) + (0.06 * num(({ const Value t163576[] = {Value((num(t_70247) * 9.0))}; call(G.sin4_1932, undefined, t163576, uint32_t(1)); })))))}), listed({Value(0.46), Value(((-0.16) + (0.02 * num(({ const Value t163577[] = {Value((num(t_70247) * 2.0))}; call(G.sin4_1932, undefined, t163577, uint32_t(1)); })))))}), listed({listed({Value(0.46), Value((0.03 * num(({ const Value t163578[] = {Value(0.0), ({ const Value t163579[] = {Value((num(t_70247) * 9.0))}; call(G.sin4_1932, undefined, t163579, uint32_t(1)); })}; call(G.max4_1935, undefined, t163578, uint32_t(2)); }))))}), listed({Value(0.36), Value(0.0)})}), Value((0.16 + (0.05 * num(({ const Value t163580[] = {Value((num(t_70247) * 4.5))}; call(G.sin4_1932, undefined, t163580, uint32_t(1)); })))))});
}
// at6 60889
Value w11150(const Call& c) { Globals& G = *now_; (void)c;     Value l_70517 = c[0]; Value x_70518 = c[1]; 
{ double i_70519 = 0.0;
for (; ({ double t164020 = (i_70519 + 1.0); less(Value(t164020), lengthOf(l_70517, SITE(102221)), 0); }); (i_70519 = (i_70519 + 1.0))) {
{
const Value t164021 = listOf(listed({element(l_70517, i_70519), element(l_70517, (i_70519 + 1.0))})); Value a2_70520 = element(t164021, 0.0); Value b_70521 = element(t164021, 1.0);
if (((({ double t164022 = (num(x_70518) - num(element(a2_70520, 0.0))); (t164022 * (num(x_70518) - num(element(b_70521, 0.0)))); }) <= 0.0) && ({ Value t164023 = element(a2_70520, 0.0); !equal(t164023, element(b_70521, 0.0)); }))) {
return ({ const Value t164024[] = {element(a2_70520, 1.0), element(b_70521, 1.0), Value(({ double t164026 = (num(x_70518) - num(element(a2_70520, 0.0))); (t164026 / ({ Value t164025 = element(b_70521, 0.0); (num(t164025) - num(element(a2_70520, 0.0))); })); }))}; call(G.mix3_265, undefined, t164024, uint32_t(3)); });
}
}
} }
return Value(0.02);
}
// macaqueWalk 61246
Value w11158(const Call& c) { Globals& G = *now_; (void)c;     Value c2_70556 = c[0]; Value x_70557 = c[1]; Value y_70558 = c[2]; Value m3_70559 = c[3]; Value o_70560 = c[4]; 
return f1149(c2_70556, x_70557, y_70558, m3_70559, o_70560, get(G.KINDS4_2024, NM(3136), SITE(102244)), 1.0);
}
// function 64121
Value w11373(const Call& c) { (void)c;   const Value S44_71420 = c.fn->held_()[0]; const Value o_71419 = c.fn->held_()[1];  Value a2_71434 = c[0]; 
const Value t167162 = listOf(({ const Value t167159 = S44_71420; ({ const Value t167160[] = {({ const Value t167161 = get(o_71419, NM(1178), SITE(104545)); truthy(t167161) ? t167161 : listed({listed({TX(1623), TX(1127)}), listed({TX(1467), TX(1078)}), listed({TX(1468), ({ 0.0; undefined; })}), listed({TX(1324), ({ 0.0; undefined; })}), listed({TX(1623), TX(1127)})}); })}; invoke(t167159, NM(1137), SITE(104546), t167160, uint32_t(1)); }); })); Value p_71435 = element(t167162, 0.0); Value h4_71436 = element(t167162, 1.0);
return ({ const Value t167163 = a2_71434; ({ const Value t167164[] = {p_71435, ({ const Value t167165 = S44_71420; ({ const Value t167166[] = {Value(4.0), Value(9.0)}; invoke(t167165, NM(126), SITE(104547), t167166, uint32_t(2)); }); }), made(SHAPE(185), {h4_71436, (equal(h4_71436, TX(1127)) ? TX(1624) : ({ 0.0; undefined; }))})}; invoke(t167163, NM(1140), SITE(104548), t167164, uint32_t(3)); }); });
}
// function 68088
static Sleeper g11410(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71521 = c[0]; 
Value a2_71522 = ({ const Value t167429 = S44_71521; ({ const Value t167430[] = {TX(1135), TX(78)}; invoke(t167429, NM(1138), SITE(104751), t167430, uint32_t(2)); }); });
(void)({ const Value t167431 = TX(1078); set(a2_71522, NM(84), t167431, SITE(104752)); t167431; });
(void)(co_await Each{({ const Value t167432 = a2_71522; ({ const Value t167433[] = {get(S44_71521, NM(7), SITE(104753)), get(S44_71521, NM(522), SITE(104754))}; invoke(t167432, NM(1136), SITE(104755), t167433, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167434 = a2_71522; ({ const Value t167435[] = {TX(1125), ({ const Value t167436 = S44_71521; ({ const Value t167437[] = {Value(14.0), Value(40.0)}; invoke(t167436, NM(126), SITE(104756), t167437, uint32_t(2)); }); })}; invoke(t167434, NM(1140), SITE(104757), t167435, uint32_t(2)); }); })});
if (truthy(({ const Value t167438 = S44_71521; ({ const Value t167439[] = {Value(0.4)}; invoke(t167438, NM(124), SITE(104758), t167439, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t167440[] = {S44_71521, a2_71522, Value(8.0)}; call(G.idle_7561, undefined, t167440, uint32_t(3)); })});
}
(void)({ const Value t167441 = ({ 0.0; undefined; }); set(a2_71522, NM(84), t167441, SITE(104759)); t167441; });
if (truthy(({ const Value t167442 = S44_71521; ({ const Value t167443[] = {Value(0.5)}; invoke(t167442, NM(124), SITE(104760), t167443, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t167444 = a2_71522; invoke(t167444, NM(690), SITE(104761), nullptr, uint32_t(0)); })});
} else {
(void)(co_await Each{({ const Value t167445 = a2_71522; invoke(t167445, NM(143), SITE(104762), nullptr, uint32_t(0)); })});
}
co_return undefined;
}
Value w11410(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11410(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69005
static Sleeper g11492(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71763 = c[0]; 
Value l_71764 = Value(array());
{ double i_71766 = 0.0;
for (; (i_71766 < 4.0); (i_71766 = (i_71766 + 1.0))) {
{
Value a2_71767 = ({ const Value t169258 = S44_71763; ({ const Value t169259[] = {({ const Value t169260 = S44_71763; ({ const Value t169261[] = {TX(1123), TX(1346), TX(1403), TX(1122), TX(53), TX(1169)}; invoke(t169260, NM(1137), SITE(106048), t169261, uint32_t(6)); }); }), TX(13)}; invoke(t169258, NM(1138), SITE(106049), t169259, uint32_t(2)); }); });
(void)({ const Value t169262 = a2_71767; const Value t169264 = get(t169262, NM(7), SITE(106050)); const double t169265 = (num(t169264) - (i_71766 * 0.8)); set(t169262, NM(7), Value(t169265), SITE(106051)); t169265; });
(void)({ const Value t169266 = l_71764; ({ const Value t169267[] = {a2_71767}; invoke(t169266, NM(2), SITE(106052), t169267, uint32_t(1)); }); });
}
} }
Value f3_71765 = ({ const Value t169268 = S44_71763; ({ const Value t169269[] = {({ const Value t169270 = S44_71763; ({ const Value t169271[] = {TX(1123), TX(1169)}; invoke(t169270, NM(1137), SITE(106053), t169271, uint32_t(2)); }); }), TX(13)}; invoke(t169268, NM(1138), SITE(106054), t169269, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t169272 = S44_71763; ({ Arr* t169273 = array(2); t169273->push(({ const Value t169274 = f3_71765; ({ const Value t169275[] = {add(get(S44_71763, NM(7), SITE(106055)), Value(2.4)), get(S44_71763, NM(522), SITE(106056))}; invoke(t169274, NM(1136), SITE(106057), t169275, uint32_t(2)); }); })); spread(t169273, ({ const Value t169276 = l_71764; ({ const Value t169277[] = {Value(function(w11493, "", 2, {S44_71763}, 2))}; invoke(t169276, NM(16), SITE(106058), t169277, uint32_t(1)); }); })); const Value t169273r = invoke(t169272, NM(292), SITE(106059), t169273->a, uint32_t(t169273->n)); keep(t169273); t169273r; }); })});
(void)({ const double t169278 = (-1.0); set(f3_71765, NM(370), Value(t169278), SITE(106060)); t169278; });
(void)({ const Value t169279 = l_71764; ({ const Value t169280[] = {Value(function(w11494, "", 1, {}, 2))}; invoke(t169279, NM(21), SITE(106061), t169280, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t169281 = S44_71763; ({ Arr* t169282 = array(2); t169282->push(({ const Value t169283 = f3_71765; ({ const Value t169284[] = {TX(1075), Value(5.0), made(SHAPE(182), {TX(1079)})}; invoke(t169283, NM(1140), SITE(106062), t169284, uint32_t(3)); }); })); spread(t169282, ({ const Value t169285 = l_71764; ({ const Value t169286[] = {Value(function(w11495, "", 1, {S44_71763}, 2))}; invoke(t169285, NM(16), SITE(106063), t169286, uint32_t(1)); }); })); const Value t169282r = invoke(t169281, NM(292), SITE(106064), t169282->a, uint32_t(t169282->n)); keep(t169282); t169282r; }); })});
(void)({ const Value t169287 = S44_71763; ({ const Value t169288[] = {TX(1668), Value((-24.0)), f3_71765}; invoke(t169287, NM(1122), SITE(106065), t169288, uint32_t(3)); }); });
if (truthy(({ const Value t169289 = S44_71763; ({ const Value t169290[] = {Value(0.4)}; invoke(t169289, NM(124), SITE(106066), t169290, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t169291 = element(l_71764, 0.0); ({ const Value t169292[] = {TX(1474), Value(2.0)}; invoke(t169291, NM(1140), SITE(106067), t169292, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169293 = f3_71765; ({ const Value t169294[] = {TX(1241), Value(2.0)}; invoke(t169293, NM(1140), SITE(106068), t169294, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169295 = f3_71765; ({ const Value t169296[] = {TX(1075), Value(3.0), made(SHAPE(182), {TX(1079)})}; invoke(t169295, NM(1140), SITE(106069), t169296, uint32_t(3)); }); })});
(void)({ const Value t169297 = S44_71763; ({ const Value t169298[] = {TX(1668), Value((-24.0)), f3_71765}; invoke(t169297, NM(1122), SITE(106070), t169298, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t169299 = f3_71765; ({ const Value t169300[] = {TX(1265), Value(1.6)}; invoke(t169299, NM(1140), SITE(106071), t169300, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169301 = S44_71763; ({ Arr* t169302 = array(2); t169302->push(({ const Value t169303 = f3_71765; ({ const Value t169304[] = {Value(1.0)}; invoke(t169303, NM(143), SITE(106072), t169304, uint32_t(1)); }); })); spread(t169302, ({ const Value t169305 = l_71764; ({ const Value t169306[] = {Value(function(w11496, "", 1, {}, 2))}; invoke(t169305, NM(16), SITE(106073), t169306, uint32_t(1)); }); })); const Value t169302r = invoke(t169301, NM(292), SITE(106074), t169302->a, uint32_t(t169302->n)); keep(t169302); t169302r; }); })});
co_return undefined;
}
Value w11492(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11492(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// still 69900
Value w11522(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t169655 = ({ 0.0; undefined; }); set(self, NM(784), t169655, SITE(106366)); t169655; });
(void)({ const bool t169656 = false; set(self, NM(563), Value(t169656), SITE(106367)); t169656; });
(void)({ const Value t169657 = null; set(self, NM(1199), t169657, SITE(106368)); t169657; });
return undefined;
}
// say 69975
Value w11528(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_71901 = c[0]; Value t169735 = c[1]; if (t169735.undef()) t169735 = Value((-14.0)); Value dB_71902 = t169735; 
(void)({ const Value t169736 = get(self, NM(863), SITE(106450)); ({ const Value t169737[] = {k_71901, dB_71902, self}; invoke(t169736, NM(1122), SITE(106451), t169737, uint32_t(3)); }); });
return self;
}
// function 70377
Value w11582(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return (!truthy(get(self, NM(1145), SITE(106936))) ? Value(array()) : ({ const Value t170339 = ({ const Value t170337 = ({ const Value t170336 = self; invoke(t170336, NM(292), SITE(106933), nullptr, uint32_t(0)); }); ({ const Value t170338[] = {Value(function(w11583, "", 1, {}, 2))}; invoke(t170337, NM(70), SITE(106934), t170338, uint32_t(1)); }); }); ({ const Value t170340[] = {Value(function(w11584, "", 1, {self}, 2))}; invoke(t170339, NM(16), SITE(106935), t170340, uint32_t(1)); }); }));
}
// table 70494
Value w11593(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_72109 = c[0]; Value t170531 = c[1]; if (t170531.undef()) t170531 = Value(0.0); Value x_72110 = t170531; 
Value F6_72111 = ({ const Value t170533 = ({ const Value t170532 = get(self, NM(1671), SITE(107163)); truthy(t170532) ? t170532 : Value(array()); }); ({ const Value t170534[] = {Value(function(w11594, "", 1, {}, 2))}; invoke(t170533, NM(70), SITE(107164), t170534, uint32_t(1)); }); });
if ((!truthy(lengthOf(F6_72111, SITE(107165))) || ((!truthy(get(get(S44_72109, NM(1112), SITE(107166)), NM(459), SITE(107167))) && less(lengthOf(F6_72111, SITE(107168)), Value(2.0), 0)) && !truthy(get(self, NM(1892), SITE(107169)))))) {
return null;
}
Value t_72112 = element(({ const Value t170535 = F6_72111; ({ const Value t170536[] = {Value(function(w11595, "", 2, {x_72110}, 2))}; invoke(t170535, NM(78), SITE(107170), t170536, uint32_t(1)); }); }), 0.0);
(void)({ const Value t170537 = S44_72109; set(t_72112, NM(1633), t170537, SITE(107171)); t170537; });
return t_72112;
}
// function 70621
Value w11623(const Call& c) { (void)c;   const Value H7_72171 = c.fn->held_()[0]; const Value base11_72174 = c.fn->held_()[1];  Value p_72185 = c[0]; 
return made(SHAPE(1805), {p_72185, ({ const Value t170781 = element(H7_72171, get(p_72185, NM(80), SITE(107408))); truthy(t170781) ? t170781 : listed({base11_72174, Value(0.0)}); })});
}
// function 70826
Value w11671(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_72357 = c.fn->held_()[0];  Value q2_72359 = c[0]; 
return ({ const Value t171165 = K2_72357; ({ const Value t171166[] = {({ const Value t171167 = K2_72357; ({ const Value t171168[] = {({ const Value t171169[] = {q2_72359}; call(G.hx4_2219, undefined, t171169, uint32_t(1)); })}; invoke(t171167, NM(1092), SITE(107759), t171168, uint32_t(1)); }); })}; invoke(t171165, NM(479), SITE(107760), t171166, uint32_t(1)); }); });
}
// bucket 71099
Value w11719(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72673 = c[0]; Value a2_72674 = c[1]; Value x_72675 = c[2]; Value y_72676 = c[3]; Value m3_72677 = c[4]; Value t_72678 = c[5]; Value line10_72679 = c[6]; 
return ({ const Value t171546 = ({ const Value t171545[] = {K2_72673, a2_72674, x_72675, y_72676, m3_72677, line10_72679}; call(G.pen2_2236, undefined, t171545, uint32_t(6)); }); ({ const Value t171547[] = {listed({listed({Value((-0.16)), Value(0.3)}), listed({Value(0.16), Value(0.3)}), listed({Value(0.12), Value(0.0)}), listed({Value((-0.12)), Value(0.0)})}), ({ const Value t171548[] = {({ const Value t171549 = get(a2_72674, NM(792), SITE(107939)); truthy(t171549) ? t171549 : TX(827); })}; call(t_72678, undefined, t171548, uint32_t(1)); })}; invoke(t171546, NM(509), SITE(107940), t171547, uint32_t(2)); }); });
}
// pen 72905
Value w11814(const Call& c) { Globals& G = *now_; (void)c;      
return G.pen3_2509;
}
// basket 72923
Value w11827(const Call& c) { Globals& G = *now_; (void)c;      
return G.basket_2478;
}
// cc 73563
Value w11928(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73699 = c[0]; Value ph_73700 = c[1]; Value r4_73701 = c[2]; 
Value a2_73702 = ({ const Value t173610[] = {Value((-0.6)), Value(0.6)}; call(r4_73701, undefined, t173610, uint32_t(2)); }); double ca_73703 = std::cos(num(a2_73702)); double sa_73704 = std::sin(num(a2_73702)); Value k_73705 = ({ const Value t173611[] = {Value(9.0), Value(12.0)}; call(r4_73701, undefined, t173611, uint32_t(2)); }); Value s0_73706 = ({ const Value t173612[] = {s2_73699, Value(7.0)}; call(G.hash_268, undefined, t173612, uint32_t(2)); }); Value s1_73707 = ({ const Value t173613[] = {s2_73699, Value(8.0)}; call(G.hash_268, undefined, t173613, uint32_t(2)); });
return Value(function(w11929, "", 3, {s0_73706, s1_73707, ph_73700, Value(ca_73703), Value(sa_73704), k_73705}, 2));
}
// place2 73810
Value w11950(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73884 = c[0]; 
double d_73885 = ({ Value t173824 = get(get(get(K2_73884, NM(544), SITE(109088)), NM(501), SITE(109089)), NM(550), SITE(109090)); (num(t173824) - num(get(K2_73884, NM(545), SITE(109091)))); });
(void)(d_73885 = ({ double t173827 = d_73885; (t173827 - ({ double t173826 = G.TAU25_2315; (t173826 * Jround(({ double t173825 = d_73885; (t173825 / G.TAU25_2315); }))); })); }));
Value q2_73886 = ({ const Value t173828[] = {Value(d_73885), Value((-1.25)), Value(1.25)}; call(G.clamp4_264, undefined, t173828, uint32_t(3)); }); Value round14_73887 = get(get(K2_73884, NM(268), SITE(109092)), NM(15), SITE(109093));
return made(SHAPE(1833), {Value(d_73885), ({ Value t173832 = ({ Value t173830 = get(get(K2_73884, NM(488), SITE(109094)), NM(7), SITE(109095)); add(t173830, Value((({ Value t173829 = get(K2_73884, NM(526), SITE(109096)); (num(t173829) - num(get(get(K2_73884, NM(488), SITE(109097)), NM(7), SITE(109098)))); }) / 2.0))); }); add(t173832, Value(({ Value t173831 = get(K2_73884, NM(116), SITE(109099)); (num(t173831) * (truthy(round14_73887) ? d_73885 : std::tan(num(q2_73886)))); }))); }), Value(({ Value t173836 = get(K2_73884, NM(872), SITE(109100)); (num(t173836) - ({ double t173835 = ({ Value t173834 = get(K2_73884, NM(116), SITE(109101)); (num(t173834) * std::tan(num(({ const Value t173833[] = {get(get(get(K2_73884, NM(544), SITE(109102)), NM(501), SITE(109103)), NM(547), SITE(109104)), Value((-0.1)), Value(1.3)}; call(G.clamp4_264, undefined, t173833, uint32_t(3)); })))); }); (t173835 / (truthy(round14_73887) ? 1.0 : std::cos(num(q2_73886)))); })); })), Value((1.0 - num(({ const Value t173837[] = {Value(std::fabs(d_73885)), Value(0.8), Value(1.35)}; call(G.ease_267, undefined, t173837, uint32_t(3)); }))))});
}
// formed 74474
Value w11978(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_74020 = c[0]; Value form2_74021 = c[1]; 
return (less(form2_74021, Value(G.FORMS3_2355), 0) ? ({ Obj* t174197 = object(2); copyInto(t174197, get(q2_74020, NM(124), SITE(109465))); t174197->put(NM(1065), Value((num(form2_74021) / G.FORMS3_2355))); Value{t174197}; }) : (less(form2_74021, Value(G.FORMS3_2355), 1) ? ({ Obj* t174198 = object(3); copyInto(t174198, get(q2_74020, NM(124), SITE(109466))); t174198->put(NM(1245), Value(1.9)); t174198->put(NM(584), Value(1.0)); Value{t174198}; }) : get(q2_74020, NM(124), SITE(109467))));
}
// next 74618
Value w11987(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_74053 = c[0]; 
Value form2_74054 = ({ const Value t174383 = self; ({ const Value t174384[] = {q2_74053}; invoke(t174383, NM(3187), SITE(109708), t174384, uint32_t(1)); }); });
(void)({ const Value t174388 = made(SHAPE(1848), {q2_74053, Value(true), form2_74054, ({ const Value t174385[] = {get(q2_74053, NM(83), SITE(109709)), get(q2_74053, NM(879), SITE(109710)), get(q2_74053, NM(1261), SITE(109711)), get(q2_74053, NM(516), SITE(109712)), add(get(q2_74053, NM(2875), SITE(109713)), Value(1.0)), ({ const Value t174386 = self; ({ const Value t174387[] = {q2_74053, form2_74054}; invoke(t174386, NM(3188), SITE(109714), t174387, uint32_t(2)); }); })}; call(G.shape5_7595, undefined, t174385, uint32_t(6)); })}); set(self, NM(2148), t174388, SITE(109715)); t174388; });
return undefined;
}
// parasol 76216
Value w12079(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74526 = c[0]; Value e_74527 = c[1]; Value c2_74528 = c[2]; Value P15_74529 = c[3]; Value t_74530 = c[4]; 
(void)({ const Value t176029 = c2_74528; ({ const Value t176030[] = {Value(((num(t_74530) * num(get(e_74527, NM(412), SITE(111160)))) * 0.6))}; invoke(t176029, NM(279), SITE(111161), t176030, uint32_t(1)); }); });
(void)({ const Value t176031 = c2_74528; const Value t176033 = get(t176031, NM(290), SITE(111162)); const double t176034 = (num(t176033) * 1.5); set(t176031, NM(290), Value(t176034), SITE(111163)); t176034; });
(void)({ const Value t176035 = c2_74528; invoke(t176035, NM(119), SITE(111164), nullptr, uint32_t(0)); });
(void)({ const Value t176036 = c2_74528; ({ const Value t176037[] = {Value(0.0), Value(0.4)}; invoke(t176036, NM(326), SITE(111165), t176037, uint32_t(2)); }); });
(void)({ const Value t176038 = c2_74528; ({ const Value t176039[] = {Value(0.0), Value((-1.7))}; invoke(t176038, NM(276), SITE(111166), t176039, uint32_t(2)); }); });
(void)({ const Value t176040 = c2_74528; invoke(t176040, NM(291), SITE(111167), nullptr, uint32_t(0)); });
(void)({ const Value t176041[] = {c2_74528, Value(1.25), Value(0.55)}; call(G.awning_2408, undefined, t176041, uint32_t(3)); });
(void)({ const Value t176043 = ({ const Value t176042[] = {(less(get(e_74527, NM(1206), SITE(111168)), Value(0.5), 0) ? listed({Value(196.0), Value(74.0), Value(58.0)}) : listed({Value(206.0), Value(184.0), Value(120.0)}))}; call(P15_74529, undefined, t176042, uint32_t(1)); }); set(c2_74528, NM(27), t176043, SITE(111169)); t176043; });
(void)({ const Value t176044 = c2_74528; invoke(t176044, NM(204), SITE(111170), nullptr, uint32_t(0)); });
(void)({ const Value t176045 = c2_74528; invoke(t176045, NM(291), SITE(111171), nullptr, uint32_t(0)); });
return undefined;
}
// dress 77088
Value w12149(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74940 = c[0]; Value X_74941 = c[1]; Value o_74942 = c[2]; 
return ({ const Value t177297 = get(self, NM(110), SITE(112191)); ({ const Value t177298[] = {o_74942, X_74941, K2_74940}; invoke(t177297, NM(1575), SITE(112192), t177298, uint32_t(3)); }); });
}
// function 77941
Value w12211(const Call& c) { (void)c;   const Value x_75763 = c.fn->held_()[0];  Value p_75764 = c[0]; Value i_75765 = c[1]; 
return (truthy(i_75765) ? ({ const Value t178678 = x_75763; ({ const Value t178679[] = {element(p_75764, 0.0), element(p_75764, 1.0)}; invoke(t178678, NM(276), SITE(113352), t178679, uint32_t(2)); }); }) : ({ const Value t178680 = x_75763; ({ const Value t178681[] = {element(p_75764, 0.0), element(p_75764, 1.0)}; invoke(t178680, NM(326), SITE(113353), t178681, uint32_t(2)); }); }));
}
// function 78652
Value w12295(const Call& c) { (void)c;     Value p2_76091 = c[0]; 
return ({ const Value t179613 = p2_76091; ({ const Value t179614[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.035), TX(12231), Value(1.0), Value(0.01)}; invoke(t179613, NM(61), SITE(113883), t179614, uint32_t(7)); }); });
}
// function 78867
Value w12324(const Call& c) { (void)c;   const Value G23_76132 = c.fn->held_()[0]; const Value p_76131 = c.fn->held_()[1]; const Value hx7_76136 = c.fn->held_()[2]; const Value hy2_76137 = c.fn->held_()[3]; const double a2_76138 = num(c.fn->held_()[4]);  Value p3_76143 = c[0]; 
return f12321(Value(function(w12325, "", 1, {G23_76132}, 2)), p_76131, hx7_76136, hy2_76137, G23_76132, a2_76138);
}
// function 79001
Value w12346(const Call& c) { Globals& G = *now_; (void)c;     Value p2_76222 = c[0]; 
return ({ const Value t179879[] = {p2_76222, Value(0.04)}; call(G.spud_2503, undefined, t179879, uint32_t(2)); });
}
// doomed 79104
Value w12366(const Call& c) { Globals& G = *now_; (void)c;     Value place9_76274 = c[0]; 
return Value(!!truthy(({ const Value t180014 = element(G.OUT2_2516, place9_76274); !truthy(t180014) ? t180014 : ({ Value t180013 = G.DOOM_2517; element(t180013, element(element(G.OUT2_2516, place9_76274), 0.0)); }); })));
}
// soilOf2 79276
Value w12388(const Call& c) { Globals& G = *now_; (void)c;     Value land3_76366 = c[0]; Value region2_76367 = c[1]; 
return ({ Value t180120; t180120 = ({ const Value t180121 = element(G.SOIL_2541, land3_76366); if (t180121.none()) goto L180119; element(t180121, region2_76367); }); L180119: t180120; });
}
// rgb7 80664
Value w12445(const Call& c) { Globals& G = *now_; (void)c;     Value L5_76742 = c[0]; Value a2_76743 = c[1]; Value b_76744 = c[2]; 
double l_76745 = Jpow(num(({ Value t180822 = add(L5_76742, Value((0.3963377774 * num(a2_76743)))); add(t180822, Value((0.2158037573 * num(b_76744)))); })), 3.0); double m3_76746 = Jpow(({ double t180823 = (num(L5_76742) - (0.1055613458 * num(a2_76743))); (t180823 - (0.0638541728 * num(b_76744))); }), 3.0); double s2_76747 = Jpow(({ double t180824 = (num(L5_76742) - (0.0894841775 * num(a2_76743))); (t180824 - (1.291485548 * num(b_76744))); }), 3.0);
return listed({({ const Value t180825[] = {Value((((4.0767416621 * l_76745) - (3.3077115913 * m3_76746)) + (0.2309699292 * s2_76747)))}; call(G.s8_2588, undefined, t180825, uint32_t(1)); }), ({ const Value t180826[] = {Value(((((-1.2684380046) * l_76745) + (2.6097574011 * m3_76746)) - (0.3413193965 * s2_76747)))}; call(G.s8_2588, undefined, t180826, uint32_t(1)); }), ({ const Value t180827[] = {Value(((((-0.0041960863) * l_76745) - (0.7034186147 * m3_76746)) + (1.707614701 * s2_76747)))}; call(G.s8_2588, undefined, t180827, uint32_t(1)); })});
}
// gorgeAt 81658
Value w12495(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_76983 = c[0]; Value z_76984 = c[1]; Value side8_76985 = c[2]; 
double id_76986 = double(i32(num(get(b_76983, NM(103), SITE(114947)))) | i32(0.0)); double half6_76987 = ({ double t181371 = (num(get(b_76983, NM(85), SITE(114948))) / 2.0); (t181371 + ((num(z_76984) - 60.0) * 0.06)); }); double sg_76988 = (less(side8_76985, Value(0.0), 1) ? 20.0 : 0.0); Value zz_76989 = (less(side8_76985, Value(0.0), 1) ? Value((num(z_76984) - 13.0)) : z_76984); Value far8_76990 = ({ const Value t181372[] = {zz_76989, Value(35.0), Value(54.0)}; call(G.ease_267, undefined, t181372, uint32_t(3)); }); double lz_76991 = std::log(Jmax(20.0, num(zz_76989))); Value l_76992 = listed({({ const Value t181373 = self; ({ const Value t181374[] = {b_76983, z_76984, side8_76985}; invoke(t181373, NM(245), SITE(114949), t181374, uint32_t(3)); }); })});
for (Walk t181375(listed({Value(0.0), Value(10.0)})); t181375.next();) { Value e_76993 = t181375.now();
{

(void)({ const Value t181376 = l_76992; ({ const Value t181377[] = {Value(({ double t181386 = (half6_76987 * (1.0 + (num(far8_76990) * ({ double t181382 = ({ double t181380 = (0.14 + (0.3 * num(({ const Value t181378[] = {z_76984, Value(60.0), Value(300.0)}; call(G.ease_267, undefined, t181378, uint32_t(3)); })))); (t181380 + (0.34 * num(({ const Value t181379[] = {Value(id_76986), f12496(0.0, sg_76988, e_76993), Value((lz_76991 * 2.6))}; call(G.noise_269, undefined, t181379, uint32_t(3)); })))); }); (t181382 + (0.24 * num(({ const Value t181381[] = {Value(id_76986), f12496(1.0, sg_76988, e_76993), Value((lz_76991 * 6.5))}; call(G.noise_269, undefined, t181381, uint32_t(3)); })))); })))); (t181386 + ({ Value t181385 = ({ const Value t181383[] = {zz_76989, Value(38.0), Value(45.0)}; call(G.ease_267, undefined, t181383, uint32_t(3)); }); (num(t181385) * (2.5 + (5.0 * num(({ const Value t181384[] = {Value(id_76986), f12496(9.0, sg_76988, e_76993), Value((num(zz_76989) / 13.0))}; call(G.noise_269, undefined, t181384, uint32_t(3)); }))))); })); })), Value((0.2 + (0.15 * num(({ const Value t181387[] = {Value(id_76986), f12496(4.0, sg_76988, e_76993), Value((lz_76991 * 3.4))}; call(G.noise_269, undefined, t181387, uint32_t(3)); }))))), Value((1.75 + (0.65 * num(({ const Value t181388[] = {Value(id_76986), f12496(5.0, sg_76988, e_76993), Value((lz_76991 * 4.2))}; call(G.noise_269, undefined, t181388, uint32_t(3)); })))))}; invoke(t181376, NM(2), SITE(114950), t181377, uint32_t(3)); }); });
}
}
for (Walk t181389(listed({Value(0.0), Value(10.0)})); t181389.next();) { Value e_76996 = t181389.now();
{
(void)({ const Value t181390 = l_76992; ({ const Value t181391[] = {Value(({ double t181394 = (0.4 * num(({ const Value t181392[] = {Value(id_76986), add(Value((1742.0 + sg_76988)), e_76996), Value((num(zz_76989) / 70.0))}; call(G.noise_269, undefined, t181392, uint32_t(3)); }))); (t181394 + (((less(({ const Value t181393[] = {Value(id_76986), add(Value((1744.0 + sg_76988)), e_76996)}; call(G.hash_268, undefined, t181393, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)) * num(zz_76989)) / 62.0)); }))}; invoke(t181390, NM(2), SITE(114951), t181391, uint32_t(1)); }); });
{ double q2_76997 = 0.0;
for (; (q2_76997 < 6.0); (q2_76997 = (q2_76997 + 1.0))) {
(void)({ const Value t181396 = l_76992; ({ const Value t181397[] = {({ const Value t181398[] = {({ const Value t181399[] = {Value(id_76986), ({ Value t181400 = add(Value((1743.0 + sg_76988)), e_76996); add(t181400, Value(double(i32(q2_76997) & i32(3.0)))); }), Value(({ double t181401 = (num(zz_76989) / 31.0); (t181401 + (q2_76997 * 9.7)); }))}; call(G.noise_269, undefined, t181399, uint32_t(3)); }), Value((-0.35)), Value(0.3)}; call(G.ease_267, undefined, t181398, uint32_t(3)); })}; invoke(t181396, NM(2), SITE(114952), t181397, uint32_t(1)); }); });
} }
}
}
return l_76992;
}
// X 88048
Value f12651(Value z_78041, Value i_78037, double dir_78038) { 
return ({ Value t183866 = get(i_78037, NM(103), SITE(116490)); add(t183866, Value(((dir_78038 * (num(z_78041) - 50.0)) * 0.22))); });
}
Value w12651(const Call& c) { (void)c; const Value i_78037 = c.fn->held_()[0]; const double dir_78038 = num(c.fn->held_()[1]); return Value(f12651(c[0], i_78037, dir_78038)); }
// function 88098
Value w12657(const Call& c) { (void)c;     Value a2_78087 = c[0]; 
return listed({listed({a2_78087, Value((-2.9))}), listed({add(a2_78087, Value(0.04)), Value((-1.75))})});
}
// cowfight 89317
Value w12797(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78673 = c[0]; Value q2_78674 = c[1]; Value T6_78675 = c[2]; 
if (!truthy(({ const Value t185244[] = {K2_78673}; call(G.out4_2813, undefined, t185244, uint32_t(1)); }))) {
return undefined;
}
Value P15_78676 = f419(K2_78673, T6_78675, undefined); double u_78677 = (0.5 * std::sin((num(get(K2_78673, NM(507), SITE(117336))) * 0.5)));
(void)({ const Value t185245 = K2_78673; ({ const Value t185246[] = {TX(910), Value(((num(get(q2_78674, NM(103), SITE(117337))) - 1.2) + u_78677)), get(q2_78674, NM(522), SITE(117338)), made(SHAPE(482), {Value(1.0), Value((num(get(K2_78673, NM(507), SITE(117339))) * 0.8)), TX(12472), get(K2_78673, NM(507), SITE(117340))})}; invoke(t185245, NM(1161), SITE(117341), t185246, uint32_t(4)); }); });
(void)({ const Value t185247 = K2_78673; ({ const Value t185248[] = {TX(910), add(add(get(q2_78674, NM(103), SITE(117342)), Value(1.9)), Value(u_78677)), get(q2_78674, NM(522), SITE(117343)), made(SHAPE(482), {Value((-1.0)), Value((num(get(K2_78673, NM(507), SITE(117344))) * 0.8)), TX(12473), get(K2_78673, NM(507), SITE(117345))})}; invoke(t185247, NM(1161), SITE(117346), t185248, uint32_t(4)); }); });
(void)({ const Value t185249 = P15_78676; ({ const Value t185250[] = {({ Arr* t185251 = array(3); t185251->push(listed({listed({Value((-11.0)), Value(0.9)}), listed({Value(11.0), Value(0.9)})})); t185251->push(listed({listed({Value((-11.0)), Value(0.45)}), listed({Value(11.0), Value(0.45)})})); spread(t185251, ({ const Value t185252 = listed({Value((-11.0)), Value((-7.0)), Value((-3.6)), Value(3.6), Value(7.0), Value(11.0)}); ({ const Value t185253[] = {Value(function(w12798, "", 1, {}, 2))}; invoke(t185252, NM(16), SITE(117347), t185253, uint32_t(1)); }); })); Value{t185251}; }), listed({Value(150.0), Value(120.0), Value(84.0)}), Value(1.1)}; invoke(t185249, NM(210), SITE(117348), t185250, uint32_t(3)); }); });
{ double e_78679 = 0.0;
for (; (e_78679 < 10.0); (e_78679 = (e_78679 + 1.0))) {
(void)({ const Value t185255[] = {K2_78673, q2_78674, Value(((e_78679 < 5.0) ? ((-10.4) + (e_78679 * 1.1)) : (1.0 + (e_78679 * 1.05)))), made(SHAPE(1904), {Value(((e_78679 < 5.0) ? 1.0 : (-1.0))), Value(((Jmod(e_78679, 4.0) == 0.0) ? 2.0 : 0.0)), TX(12474)}), Value(e_78679)}; call(G.one6_2816, undefined, t185255, uint32_t(5)); });
} }
return undefined;
}
// kerbstones 89421
Value w12808(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78729 = c[0]; Value q2_78730 = c[1]; Value T6_78731 = c[2]; 
Value P15_78732 = f419(K2_78729, T6_78731, undefined);
{ double e_78733 = 0.0;
for (; (e_78733 < 12.0); (e_78733 = (e_78733 + 1.0))) {
{
const Value t185365 = listOf(({ const Value t185362 = T6_78731; ({ const Value t185363[] = {({ Value t185364 = get(q2_78730, NM(103), SITE(117405)); add(t185364, Value(((e_78733 - 5.5) * 3.2))); })}; invoke(t185362, NM(81), SITE(117406), t185363, uint32_t(1)); }); })); Value x_78734 = element(t185365, 0.0); Value y_78735 = element(t185365, 1.0); Value Q6_78736 = f419(K2_78729, ({ Obj* t185366 = object(3); copyInto(t185366, T6_78731); t185366->put(NM(7), x_78734); t185366->put(NM(8), y_78735); Value{t185366}; }), undefined); double h4_78737 = (0.75 + (0.2 * num(({ const Value t185367[] = {get(q2_78730, NM(532), SITE(117407)), Value(e_78733)}; call(G.hash_268, undefined, t185367, uint32_t(2)); }))));
(void)({ const Value t185368 = Q6_78736; ({ const Value t185369[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value((-0.22)), Value((h4_78737 * 0.8))}), listed({Value((-0.1)), Value(h4_78737)}), listed({Value(0.12), Value((h4_78737 * 0.98))}), listed({Value(0.22), Value((h4_78737 * 0.76))}), listed({Value(0.25), Value(0.0)})}), listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t185368, NM(487), SITE(117408), t185369, uint32_t(2)); }); });
if (less(get(K2_78729, NM(559), SITE(117409)), Value(0.3), 1)) {
(void)({ const Value t185370 = Q6_78736; ({ const Value t185371[] = {Value((-0.2)), Value((h4_78737 * 0.9)), Value(0.4), Value(0.16), listed({Value(232.0), Value(236.0), Value(240.0)}), Value(false)}; invoke(t185370, NM(488), SITE(117410), t185371, uint32_t(6)); }); });
}
}
} }
(void)({ P15_78732; undefined; });
return undefined;
}
// firs 89545
Value w12827(const Call& c) { (void)c;     Value r4_78821 = c[0]; Value d_78822 = c[1]; Value H7_78823 = c[2]; 
return (less(H7_78823, Value(1650.0), 1) ? (less(r4_78821, Value(0.42), 0) ? listed({TX(1985), Value(9.0), Value(18.0)}) : (less(r4_78821, Value(0.6), 0) ? listed({TX(499), Value(7.0), Value(14.0)}) : (less(r4_78821, Value(0.8), 0) ? listed({TX(12455), Value(0.9), Value(2.0)}) : listed({TX(504), Value(0.8), Value(2.6)})))) : (less(r4_78821, Value(0.6), 0) ? listed({TX(499), Value(12.0), Value(26.0)}) : (less(r4_78821, Value(0.8), 0) ? listed({TX(1985), Value(12.0), Value(24.0)}) : (less(r4_78821, Value(0.87), 0) ? listed({TX(225), Value(8.0), Value(15.0)}) : (less(r4_78821, Value(0.92), 0) ? listed({TX(24), Value(1.2), Value(3.0)}) : listed({TX(504), Value(0.8), Value(2.4)}))))));
}
// tube5 90034
Value w12868(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78952 = c[0]; Value P15_78953 = c[1]; Value l_78954 = c[2]; Value col_78955 = c[3]; Value t185861 = c[4]; if (t185861.undef()) t185861 = Value(1.3); Value w_78956 = t185861; Value t185862 = c[5]; if (t185862.undef()) t185862 = Value(1.0); Value on14_78957 = t185862; 
for (Walk t185863(l_78954); t185863.next();) { Value q2_78960 = t185863.now();
(void)({ const Value t185864[] = {get(K2_78952, NM(186), SITE(117716)), ({ const Value t185865 = q2_78960; ({ const Value t185866[] = {Value(function(w12869, "", 1, {P15_78953}, 2))}; invoke(t185865, NM(16), SITE(117717), t185866, uint32_t(1)); }); })}; call(G.strung_1016, undefined, t185864, uint32_t(2)); });
}
double n3_78958 = (num(get(get(K2_78952, NM(207), SITE(117718)), NM(65), SITE(117719))) * num(on14_78957)); Value b_78959 = ({ const Value t185867[] = {Value(n3_78958), Value(0.02), Value(0.4)}; call(G.ease_267, undefined, t185867, uint32_t(3)); });
if ((n3_78958 > 0.02)) {
(void)({ const Value t185868 = P15_78953; ({ const Value t185869[] = {l_78954, ({ const Value t185870 = K2_78952; ({ const Value t185871[] = {col_78955, Value((0.26 * n3_78958))}; invoke(t185870, NM(479), SITE(117720), t185871, uint32_t(2)); }); }), Value((num(w_78956) * 3.4))}; invoke(t185868, NM(210), SITE(117721), t185869, uint32_t(3)); }); });
}
(void)({ const Value t185872 = P15_78953; ({ const Value t185873[] = {l_78954, ({ const Value t185874 = K2_78952; ({ const Value t185875[] = {({ const Value t185876 = K2_78952; ({ const Value t185877[] = {({ const Value t185878 = K2_78952; ({ const Value t185879[] = {({ const Value t185880 = get(K2_78952, NM(207), SITE(117722)); ({ const Value t185881[] = {col_78955}; invoke(t185880, NM(193), SITE(117723), t185881, uint32_t(1)); }); }), get(get(K2_78952, NM(207), SITE(117724)), NM(104), SITE(117725)), Value(0.28)}; invoke(t185878, NM(480), SITE(117726), t185879, uint32_t(3)); }); }), ({ const Value t185882 = K2_78952; ({ const Value t185883[] = {col_78955, G.WHITE11_2842, Value(0.35)}; invoke(t185882, NM(480), SITE(117727), t185883, uint32_t(3)); }); }), b_78959}; invoke(t185876, NM(480), SITE(117728), t185877, uint32_t(3)); }); }), Value((1.0 - ((num(b_78959) * 0.65) * (1.0 - n3_78958))))}; invoke(t185874, NM(479), SITE(117729), t185875, uint32_t(2)); }); }), w_78956}; invoke(t185872, NM(210), SITE(117730), t185873, uint32_t(3)); }); });
return undefined;
}
// mailboxes 91380
Value w12990(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79651 = c[0]; Value q2_79652 = c[1]; Value T6_79653 = c[2]; 
Value P15_79654 = ({ const Value t187912[] = {K2_79651, q2_79652, T6_79653}; call(G.straight2_2888, undefined, t187912, uint32_t(3)); }); double n3_79655 = (3.0 + double(i32((num(({ const Value t187913 = T6_79653; ({ const Value t187914[] = {Value(1.0)}; invoke(t187913, NM(61), SITE(118978), t187914, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
(void)({ const Value t187915[] = {K2_79651, P15_79654, Value(0.2), Value(0.95)}; call(G.post_2894, undefined, t187915, uint32_t(4)); });
(void)({ const Value t187916[] = {K2_79651, P15_79654, Value(((n3_79655 * 0.62) - 0.4)), Value(0.95)}; call(G.post_2894, undefined, t187916, uint32_t(4)); });
(void)({ const Value t187917 = P15_79654; ({ const Value t187918[] = {Value((-0.1)), Value(0.92), Value(((n3_79655 * 0.62) + 0.1)), Value(0.09), ({ const Value t187919 = T6_79653; ({ const Value t187920[] = {listed({Value(140.0), Value(110.0), Value(82.0)})}; invoke(t187919, NM(204), SITE(118979), t187920, uint32_t(1)); }); })}; invoke(t187917, NM(488), SITE(118980), t187918, uint32_t(5)); }); });
{ double j_79656 = 0.0;
for (; (j_79656 < n3_79655); (j_79656 = (j_79656 + 1.0))) {
{
double a2_79657 = (j_79656 * 0.62);
(void)({ const Value t187922 = P15_79654; ({ const Value t187923[] = {listed({listed({Value(a2_79657), Value(1.02)}), listed({Value(a2_79657), Value(1.26)}), listed({Value((a2_79657 + 0.08)), Value(1.36)}), listed({Value((a2_79657 + 0.36)), Value(1.36)}), listed({Value((a2_79657 + 0.46)), Value(1.26)}), listed({Value((a2_79657 + 0.46)), Value(1.02)})}), ({ const Value t187924 = T6_79653; ({ const Value t187925[] = {({ Value t187928 = listed({listed({Value(178.0), Value(182.0), Value(182.0)}), listed({Value(172.0), Value(70.0), Value(54.0)}), listed({Value(92.0), Value(126.0), Value(142.0)}), listed({Value(206.0), Value(176.0), Value(104.0)}), listed({Value(70.0), Value(78.0), Value(84.0)})}); element(t187928, double(i32((num(({ const Value t187926 = T6_79653; ({ const Value t187927[] = {Value((5.0 + j_79656))}; invoke(t187926, NM(61), SITE(118981), t187927, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t187924, NM(204), SITE(118982), t187925, uint32_t(1)); }); })}; invoke(t187922, NM(487), SITE(118983), t187923, uint32_t(2)); }); });
if (less(({ const Value t187929 = T6_79653; ({ const Value t187930[] = {Value((20.0 + j_79656))}; invoke(t187929, NM(61), SITE(118984), t187930, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t187931 = P15_79654; ({ const Value t187932[] = {listed({listed({listed({Value((a2_79657 + 0.4)), Value(1.2)}), listed({Value((a2_79657 + 0.4)), Value(1.5)}), listed({Value((a2_79657 + 0.28)), Value(1.5)})})}), ({ const Value t187933 = T6_79653; ({ const Value t187934[] = {listed({Value(206.0), Value(60.0), Value(46.0)})}; invoke(t187933, NM(204), SITE(118985), t187934, uint32_t(1)); }); }), Value(1.6)}; invoke(t187931, NM(210), SITE(118986), t187932, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// species 92807
Value w13111(const Call& c) { (void)c;     Value r4_80166 = c[0]; 
return (less(r4_80166, Value(0.4), 0) ? listed({TX(2569), Value(2.2), Value(5.0)}) : (less(r4_80166, Value(0.66), 0) ? listed({TX(26), Value(0.4), Value(1.1)}) : (less(r4_80166, Value(0.8), 0) ? listed({TX(12810), Value(7.0), Value(13.0)}) : listed({TX(504), Value(0.7), Value(3.0)}))));
}
// function 93760
Value w13156(const Call& c) { (void)c;   const Value K2_80292 = c.fn->held_()[0]; const Value z_80294 = c.fn->held_()[1];  Value X_80301 = c[0]; 
return ({ const Value t189078 = get(K2_80292, NM(104), SITE(119660)); ({ const Value t189079[] = {X_80301, z_80294}; invoke(t189078, NM(81), SITE(119661), t189079, uint32_t(2)); }); });
}
// function 93840
Value w13170(const Call& c) { (void)c;   const Value R6_80379 = c.fn->held_()[0];  Value p_80385 = c[0]; 
return ({ Arr* t189260 = array(1); spread(t189260, p_80385); const Value t189260r = call(R6_80379, undefined, t189260->a, uint32_t(t189260->n)); keep(t189260); t189260r; });
}
// beehives 96377
Value w13441(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81987 = c[0]; Value q2_81988 = c[1]; Value T6_81989 = c[2]; 
Value P15_81990 = f419(K2_81987, T6_81989, undefined);
{ double e_81991 = 0.0;
for (; (e_81991 < 6.0); (e_81991 = (e_81991 + 1.0))) {
{
double a2_81992 = ((-3.4) + (e_81991 * 1.15)); double h4_81993 = (2.0 + double(i32(num(({ double t193497 = (e_81991 * 7.0); add(Value(t193497), get(q2_81988, NM(532), SITE(122359))); }))) & i32(1.0)));
{ double r4_81994 = 0.0;
for (; (r4_81994 < h4_81993); (r4_81994 = (r4_81994 + 1.0))) {
(void)({ const Value t193499 = P15_81990; ({ const Value t193500[] = {Value(a2_81992), Value((0.15 + (r4_81994 * 0.42))), Value(0.8), Value(0.42), ({ Value t193502 = listed({listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(170.0), Value(190.0), Value(196.0)}), listed({Value(232.0), Value(214.0), Value(160.0)})}); element(t193502, Jmod(({ double t193501 = e_81991; (t193501 + r4_81994); }), 3.0)); })}; invoke(t193499, NM(488), SITE(122360), t193500, uint32_t(5)); }); });
} }
(void)({ const Value t193503 = P15_81990; ({ const Value t193504[] = {Value((a2_81992 - 0.05)), Value((0.15 + (h4_81993 * 0.42))), Value(0.9), Value(0.08), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t193503, NM(488), SITE(122361), t193504, uint32_t(5)); }); });
}
} }
if (truthy(({ const Value t193505[] = {K2_81987}; call(G.out5_3025, undefined, t193505, uint32_t(1)); }))) {
{
(void)({ const Value t193506[] = {K2_81987, q2_81988, Value(4.6), made(SHAPE(1979), {Value((-1.0)), TX(12967), TX(12967), Value(2.0), TX(12967), TX(1080)})}; call(G.one7_3028, undefined, t193506, uint32_t(4)); });
{ double e_81995 = 0.0;
for (; (e_81995 < 8.0); (e_81995 = (e_81995 + 1.0))) {
(void)({ const Value t193508 = P15_81990; ({ const Value t193509[] = {Value(({ double t193512 = ((-2.6) + (5.0 * num(({ const Value t193510[] = {Value(e_81995), Value(2.0)}; call(G.hash_268, undefined, t193510, uint32_t(2)); })))); (t193512 + (0.4 * std::sin(({ double t193511 = (num(get(K2_81987, NM(507), SITE(122362))) * 3.0); (t193511 + (e_81995 * 2.0)); })))); })), Value(({ double t193515 = (1.5 + (0.7 * num(({ const Value t193513[] = {Value(e_81995), Value(3.0)}; call(G.hash_268, undefined, t193513, uint32_t(2)); })))); (t193515 + (0.3 * std::sin(({ double t193514 = (num(get(K2_81987, NM(507), SITE(122363))) * 4.0); (t193514 + e_81995); })))); })), Value(0.035), listed({Value(110.0), Value(84.0), Value(40.0)}), Value(false)}; invoke(t193508, NM(349), SITE(122364), t193509, uint32_t(5)); }); });
} }
}
}
return undefined;
}
// cattletrail 96406
Value w13443(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82006 = c[0]; Value q2_82007 = c[1]; Value T6_82008 = c[2]; 
Value g_82009 = ({ const Value t193569[] = {K2_82006, Value(90.0), Value(1.1), Value((num(({ const Value t193570 = T6_82008; ({ const Value t193571[] = {Value(1.0)}; invoke(t193570, NM(61), SITE(122410), t193571, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t193569, uint32_t(4)); }); Value d_82010 = ({ const Value t193572 = get(g_82009, NM(370), SITE(122411)); truthy(t193572) ? t193572 : Value(1.0); });
{ double e_82011 = 0.0;
for (; (e_82011 < 11.0); (e_82011 = (e_82011 + 1.0))) {
(void)({ const Value t193574 = K2_82006; ({ const Value t193575[] = {(less(({ const Value t193576[] = {get(q2_82007, NM(532), SITE(122412)), Value(e_82011), Value(4.0)}; call(G.hash_268, undefined, t193576, uint32_t(3)); }), Value(0.2), 0) ? TX(2033) : TX(910)), Value(({ Value t193580 = ({ Value t193577 = get(q2_82007, NM(103), SITE(122413)); add(t193577, get(g_82009, NM(7), SITE(122414))); }); (num(t193580) - (num(d_82010) * num(({ double t193579 = (e_82011 * 2.5); add(Value(t193579), ({ const Value t193578[] = {get(q2_82007, NM(532), SITE(122415)), Value(e_82011)}; call(G.hash_268, undefined, t193578, uint32_t(2)); })); })))); })), ({ Value t193582 = get(q2_82007, NM(522), SITE(122416)); add(t193582, Value((2.2 * num(({ const Value t193581[] = {get(q2_82007, NM(532), SITE(122417)), Value(e_82011), Value(2.0)}; call(G.hash_268, undefined, t193581, uint32_t(3)); }))))); }), made(SHAPE(2011), {d_82010, Value(({ double t193583 = (num(get(K2_82006, NM(507), SITE(122418))) * 2.6); (t193583 + (e_82011 * 1.3)); })), ({ Value t193584 = listed({TX(1437), TX(12871), TX(1411), TX(12917)}); element(t193584, Jmod(e_82011, 4.0)); }), ((Jmod(e_82011, 4.0) == 1.0) ? TX(12540) : ({ 0.0; undefined; })), ({ Value t193585 = get(K2_82006, NM(507), SITE(122419)); add(t193585, Value(e_82011)); })})}; invoke(t193574, NM(1161), SITE(122420), t193575, uint32_t(4)); }); });
} }
(void)f2950(K2_82006, q2_82007, ({ Value t193586 = get(g_82009, NM(7), SITE(122421)); (num(t193586) - (num(d_82010) * 30.6)); }), d_82010, 1.1, T6_82008, MISSING);
(void)({ const Value t193587 = K2_82006; ({ const Value t193588[] = {TX(970), Value(({ Value t193590 = ({ Value t193589 = get(q2_82007, NM(103), SITE(122422)); add(t193589, get(g_82009, NM(7), SITE(122423))); }); (num(t193590) - (num(d_82010) * 28.0)); })), get(q2_82007, NM(522), SITE(122424)), made(SHAPE(1916), {d_82010, Value((num(get(K2_82006, NM(507), SITE(122425))) * 6.0)), TX(2308)})}; invoke(t193587, NM(1161), SITE(122426), t193588, uint32_t(4)); }); });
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
// day9 97387
Value w13517(const Call& c) { (void)c;     Value e_82492 = c[0]; 
return Value(less(get(e_82492, NM(65), SITE(123241)), Value(0.6), 0));
}
// buffalos 98400
Value w13640(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82989 = c[0]; Value q2_82990 = c[1]; Value T6_82991 = c[2]; 
(void)f3002(K2_82989, q2_82990, T6_82991, TX(1563), ({ const Value t195498[] = {T6_82991, Value(1.0), Value(4.0), Value(9.0)}; call(G.some_3122, undefined, t195498, uint32_t(4)); }), 24.0, undefined);
{ double j_82992 = 0.0;
for (; (j_82992 < 2.0); (j_82992 = (j_82992 + 1.0))) {
(void)({ const Value t195500 = K2_82989; ({ const Value t195501[] = {TX(13032), Value(({ double t195502 = (num(get(q2_82990, NM(103), SITE(123447))) - 3.0); (t195502 + (j_82992 * 6.0)); })), Value((num(get(q2_82990, NM(522), SITE(123448))) - 1.5)), made(SHAPE(2022), {Value((truthy(j_82992) ? 1.0 : (-1.0))), Value(0.5)})}; invoke(t195500, NM(1161), SITE(123449), t195501, uint32_t(4)); }); });
} }
return undefined;
}
// function 99329
Value w13770(const Call& c) { Globals& G = *now_; (void)c;      
return Value((G.RIVER2_3150 + 0.95));
}
// bananas 100404
Value w13856(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84092 = c[0]; 
const Value t198811 = S44_84092; needObject(t198811); Value P15_84093 = get(t198811, NM(892), SITE(125627)); Value mat5_84094 = get(t198811, NM(484), SITE(125628));
(void)({ const Value t198812 = P15_84093; ({ const Value t198813[] = {listed({listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.6)), Value(2.1)})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.7), Value(2.1)})}), listed({listed({Value((-1.9)), Value(1.95)}), listed({Value(1.95), Value(2.0)})})}), get(S44_84092, NM(53), SITE(125629)), Value((num(get(S44_84092, NM(407), SITE(125630))) * 1.2))}; invoke(t198812, NM(210), SITE(125631), t198813, uint32_t(3)); }); });
(void)({ const Value t198814 = S44_84092; ({ const Value t198815[] = {Value(function(w13857, "", 0, {P15_84093, S44_84092, mat5_84094}, 2))}; invoke(t198814, NM(233), SITE(125632), t198815, uint32_t(1)); }); });
(void)({ const Value t198816[] = {S44_84092, Value(0.4)}; call(G.seller_3176, undefined, t198816, uint32_t(2)); });
(void)({ const Value t198817[] = {S44_84092, listed({Value(2.4)})}; call(G.buyers_3177, undefined, t198817, uint32_t(2)); });
return undefined;
}
// function 100829
Value w13912(const Call& c) { (void)c;   const Value K2_84261 = c.fn->held_()[0]; const Value i_84262 = c.fn->held_()[1]; const Value z_84265 = c.fn->held_()[2]; const Value P15_84267 = c.fn->held_()[3]; const Value mat5_84266 = c.fn->held_()[4];   
{ Box* e_84273 = box(Value(0.0));
for (bool t199404 = false;; t199404 = true) { if (t199404) { e_84273 = box(e_84273->v); (e_84273->v = Value((num(e_84273->v) + 1.0)));
 } if (!less(e_84273->v, Value(4.0), 0)) break;
(void)({ const Value t199405 = K2_84261; ({ const Value t199406[] = {made(SHAPE(1892), {Value(({ double t199407 = (num(get(i_84262, NM(103), SITE(125978))) - 17.0); (t199407 + (num(e_84273->v) * 11.0)); })), Value(({ double t199408 = (num(z_84265) - 1.2); (t199408 - (0.5 * double(i32(num(e_84273->v)) & i32(1.0)))); })), Value(double(i32(num(({ Value t199409 = get(i_84262, NM(516), SITE(125979)); add(t199409, Value((num(e_84273->v) * 13.0))); }))) & i32(4095.0))), Value(function(w13913, "r", 1, {i_84262, Value(reinterpret_cast<uint64_t>(e_84273), 0)}, 2))}), (equal(e_84273->v, Value(2.0)) ? TX(1688) : TX(1146)), made(SHAPE(1539), {Value(5.0), Value(9.0)})}; invoke(t199405, NM(1579), SITE(125980), t199406, uint32_t(3)); }); });
} }
{ double e_84275 = 0.0;
for (; (e_84275 < 13.0); (e_84275 = (e_84275 + 1.0))) {
{
bool w_84276 = (Jmod(e_84275, 4.0) == 0.0); double u_84277 = ({ double t199411 = (num(get(K2_84261, NM(507), SITE(125981))) * 0.12); (t199411 + (e_84275 * 1.7)); });
(void)({ const Value t199412 = K2_84261; ({ const Value t199413[] = {Value((({ double t199414 = (num(get(i_84262, NM(103), SITE(125982))) - 22.0); (t199414 + (e_84275 * 3.6)); }) + (w_84276 ? (1.5 * std::sin(u_84277)) : 0.0))), Value(({ double t199415 = (num(z_84265) - 2.4); (t199415 - (0.4 * Jmod(e_84275, 3.0))); })), ({ Obj* t199416 = object(7); copyInto(t199416, ({ const Value t199417 = K2_84261; ({ const Value t199418[] = {Value(double(i32(num(({ Value t199419 = get(i_84262, NM(516), SITE(125983)); add(t199419, Value(e_84275)); }))) & i32(1023.0)))}; invoke(t199417, NM(578), SITE(125984), t199418, uint32_t(1)); }); })); t199416->put(NM(370), Value(((std::cos(u_84277) > 0.0) ? 1.0 : (-1.0)))); t199416->put(NM(784), (w_84276 ? Value(((1.5 * std::sin(u_84277)) / 0.23)) : ({ 0.0; undefined; }))); t199416->put(NM(84), ((Jmod(e_84275, 3.0) == 1.0) ? TX(1393) : ({ 0.0; undefined; }))); t199416->put(NM(297), Value((truthy(Jmod(e_84275, 3.0)) ? 2.0 : 0.0))); t199416->put(NM(597), ({ Value t199420 = listed({TX(2174), TX(876), TX(13112)}); element(t199420, Jmod(e_84275, 3.0)); })); t199416->put(NM(361), ((Jmod(e_84275, 5.0) == 2.0) ? TX(636) : TX(509))); Value{t199416}; })}; invoke(t199412, NM(579), SITE(125985), t199413, uint32_t(3)); }); });
}
} }
(void)({ const Value t199421 = P15_84267; ({ const Value t199422[] = {listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.2)), Value(0.4)}), listed({Value((-2.4)), Value(0.4)}), listed({Value((-2.6)), Value(0.0)})}), ({ const Value t199423[] = {listed({Value(128.0), Value(138.0), Value(142.0)})}; call(mat5_84266, undefined, t199423, uint32_t(1)); })}; invoke(t199421, NM(487), SITE(125986), t199422, uint32_t(2)); }); });
(void)({ const Value t199424 = P15_84267; ({ const Value t199425[] = {listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.4), Value(0.8)}), listed({Value(11.0), Value(0.9)}), listed({Value(11.6), Value(0.0)})}), ({ const Value t199426[] = {listed({Value(126.0), Value(145.0), Value(92.0)})}; call(mat5_84266, undefined, t199426, uint32_t(1)); })}; invoke(t199424, NM(487), SITE(125987), t199425, uint32_t(2)); }); });
return undefined;
}
// bikes 102873
Value w14072(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85357 = c[0]; Value q2_85358 = c[1]; Value T6_85359 = c[2]; 
const Value t202211 = T6_85359; needObject(t202211); Value r4_85360 = get(t202211, NM(61), SITE(127662)); double n3_85361 = (3.0 + double(i32((num(({ const Value t202212[] = {Value(1.0)}; call(r4_85360, undefined, t202212, uint32_t(1)); })) * 5.0)) | i32(0.0))); double k_85362 = double(i32((num(({ const Value t202213[] = {Value(6.0)}; call(r4_85360, undefined, t202213, uint32_t(1)); })) * 7.0)) | i32(0.0));
{ double e_85363 = 0.0;
for (; (e_85363 < n3_85361); (e_85363 = (e_85363 + 1.0))) {
if ((n3_85361 > 3.0)) {
{
const Value t202218 = listOf(({ const Value t202215[] = {K2_85357, ({ Value t202216 = get(q2_85358, NM(103), SITE(127663)); add(t202216, Value(((e_85363 - (n3_85361 / 2.0)) * 0.95))); }), ({ Value t202217 = get(q2_85358, NM(522), SITE(127664)); add(t202217, Value((double(i32(e_85363) & i32(1.0)) * 0.2))); })}; call(G.foot4_3249, undefined, t202215, uint32_t(3)); })); Value x_85364 = element(t202218, 0.0); Value y_85365 = element(t202218, 1.0); Value m3_85366 = element(t202218, 2.0);
(void)({ const Value t202219[] = {({ const Value t202220[] = {K2_85357, x_85364, y_85365, m3_85366, get(T6_85359, NM(190), SITE(127665))}; call(G.pen5_3198, undefined, t202220, uint32_t(5)); }), Value((k_85362 + e_85363)), get(T6_85359, NM(204), SITE(127666))}; call(G.rear_3264, undefined, t202219, uint32_t(3)); });
}
} else {
(void)({ const Value t202221[] = {K2_85357, ({ Value t202222 = get(q2_85358, NM(103), SITE(127667)); add(t202222, Value(((e_85363 - (n3_85361 / 2.0)) * 2.1))); }), get(q2_85358, NM(522), SITE(127668)), Value((k_85362 + e_85363)), Value((less(({ const Value t202223[] = {Value(2.0)}; call(r4_85360, undefined, t202223, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.scoot_3265, undefined, t202221, uint32_t(5)); });
}
} }
if (less(({ const Value t202224[] = {Value(3.0)}; call(r4_85360, undefined, t202224, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t202225 = K2_85357; ({ const Value t202226[] = {Value(((num(get(q2_85358, NM(103), SITE(127669))) - (n3_85361 / 2.0)) - 1.0)), get(q2_85358, NM(522), SITE(127670)), ({ Obj* t202227 = object(3); copyInto(t202227, ({ const Value t202228 = K2_85357; ({ const Value t202229[] = {get(q2_85358, NM(532), SITE(127671))}; invoke(t202228, NM(578), SITE(127672), t202229, uint32_t(1)); }); })); t202227->put(NM(361), (less(({ const Value t202230[] = {Value(4.0)}; call(r4_85360, undefined, t202230, uint32_t(1)); }), Value(0.5), 0) ? TX(636) : TX(509))); t202227->put(NM(370), Value(1.0)); Value{t202227}; })}; invoke(t202225, NM(579), SITE(127673), t202226, uint32_t(3)); }); });
}
if (less(({ const Value t202231[] = {Value(5.0)}; call(r4_85360, undefined, t202231, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t202232 = K2_85357; ({ const Value t202233[] = {add(add(get(q2_85358, NM(103), SITE(127674)), Value((n3_85361 / 2.0))), Value(1.0)), get(q2_85358, NM(522), SITE(127675)), ({ Obj* t202234 = object(4); copyInto(t202234, ({ const Value t202235 = K2_85357; ({ const Value t202236[] = {add(get(q2_85358, NM(532), SITE(127676)), Value(4.0))}; invoke(t202235, NM(578), SITE(127677), t202236, uint32_t(1)); }); })); t202234->put(NM(361), TX(509)); t202234->put(NM(370), Value((-1.0))); t202234->put(NM(84), TX(1078)); Value{t202234}; })}; invoke(t202232, NM(579), SITE(127678), t202233, uint32_t(3)); }); });
}
return undefined;
}
// citygate 106254
Value w14294(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87009 = c[0]; Value i_87010 = c[1]; Value T6_87011 = c[2]; 
Value P15_87012 = ({ const Value t206825[] = {K2_87009, i_87010, T6_87011}; call(G.PT2_3315, undefined, t206825, uint32_t(3)); }); Value q2_87013 = listed({Value(200.0), Value(130.0), Value(96.0)}); Value col_87014 = ({ const Value t206826 = T6_87011; ({ const Value t206827[] = {q2_87013}; invoke(t206826, NM(484), SITE(130502), t206827, uint32_t(1)); }); }); Value pale2_87015 = ({ const Value t206828 = T6_87011; ({ const Value t206829[] = {listed({Value(222.0), Value(176.0), Value(134.0)})}; invoke(t206828, NM(484), SITE(130503), t206829, uint32_t(1)); }); });
(void)({ const Value t206830 = P15_87012; ({ const Value t206831[] = {Value((-16.0)), Value(0.0), Value(32.0), Value(7.0), col_87014}; invoke(t206830, NM(488), SITE(130504), t206831, uint32_t(5)); }); });
(void)({ const Value t206832 = P15_87012; ({ const Value t206833[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(10.4), col_87014}; invoke(t206832, NM(488), SITE(130505), t206833, uint32_t(5)); }); });

(void)f14295((-16.0), (-7.0), 7.0, P15_87012, col_87014);
(void)f14295(7.0, 16.0, 7.0, P15_87012, col_87014);
(void)f14295((-7.0), 7.0, 10.4, P15_87012, col_87014);
{ double e_87021 = 0.0;
for (; (e_87021 < 3.0); (e_87021 = (e_87021 + 1.0))) {
(void)({ const Value t206835 = P15_87012; ({ const Value t206836[] = {listed({listed({Value(((-3.4) - (e_87021 * 0.7))), Value(0.0)}), listed({Value(((-3.4) - (e_87021 * 0.7))), Value(3.8)}), listed({Value(((-4.7) - (e_87021 * 0.7))), Value((7.0 + (e_87021 * 0.6))), Value(0.0), Value((7.6 + (e_87021 * 0.6)))}), listed({Value((4.7 + (e_87021 * 0.7))), Value((7.0 + (e_87021 * 0.6))), Value((3.4 + (e_87021 * 0.7))), Value(3.8)}), listed({Value((3.4 + (e_87021 * 0.7))), Value(0.0)})}), (truthy(e_87021) ? null : ({ const Value t206837 = K2_87009; ({ const Value t206838[] = {({ const Value t206839 = K2_87009; ({ const Value t206840[] = {({ const Value t206841 = get(K2_87009, NM(207), SITE(130506)); ({ const Value t206842[] = {listed({Value(72.0), Value(52.0), Value(44.0)})}; invoke(t206841, NM(193), SITE(130507), t206842, uint32_t(1)); }); }), G.OIL_3313, Value((0.4 * num(get(get(K2_87009, NM(207), SITE(130508)), NM(65), SITE(130509)))))}; invoke(t206839, NM(480), SITE(130510), t206840, uint32_t(3)); }); })}; invoke(t206837, NM(479), SITE(130511), t206838, uint32_t(1)); }); })), pale2_87015}; invoke(t206835, NM(722), SITE(130512), t206836, uint32_t(3)); }); });
} }
(void)({ const Value t206843 = P15_87012; ({ const Value t206844[] = {listed({listed({listed({Value((-6.4)), Value(9.4)}), listed({Value(6.4), Value(9.4)})}), listed({listed({Value((-6.4)), Value(8.9)}), listed({Value(6.4), Value(8.9)})})}), pale2_87015, Value(1.0)}; invoke(t206843, NM(210), SITE(130513), t206844, uint32_t(3)); }); });
for (Walk t206845(listed({Value((-12.0)), Value(12.0)})); t206845.next();) { Value a2_87022 = t206845.now();
(void)({ Value t206848 = add(get(i_87010, NM(103), SITE(130514)), a2_87022); double t206849 = (num(get(i_87010, NM(522), SITE(130515))) - 0.4); double t206850 = double(i32(num(a2_87022)) & i32(7.0)); Value t206851 = get(T6_87011, NM(484), SITE(130516)); Value t206852 = ({ 0.0; undefined; }); f3001(K2_87009, TX(13190), t206848, Value(t206849), Value(8.0), Value(t206850), t206851, t206852, ({ const Value t206846 = P15_87012; ({ const Value t206847[] = {Value(0.0)}; invoke(t206846, NM(485), SITE(130517), t206847, uint32_t(1)); }); })); });
}
if (less(get(get(K2_87009, NM(207), SITE(130518)), NM(65), SITE(130519)), Value(0.01), 1)) {
(void)({ const Value t206853[] = {K2_87009, P15_87012, listed({listed({Value((-5.4)), Value(3.6)}), listed({Value(5.4), Value(3.6)})}), G.OIL_3313, Value(1.0), Value(4.0)}; call(G.lampRow_3258, undefined, t206853, uint32_t(6)); });
}
return undefined;
}
// granaries 106338
Value w14301(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87075 = c[0]; Value i_87076 = c[1]; Value T6_87077 = c[2]; 
const Value t207034 = T6_87077; needObject(t207034); Value r4_87078 = get(t207034, NM(61), SITE(130608)); Value P15_87079 = ({ const Value t207035[] = {K2_87075, T6_87077, ({ const Value t207036[] = {T6_87077}; call(G.flip2_3317, undefined, t207036, uint32_t(1)); })}; call(G.P02_3314, undefined, t207035, uint32_t(3)); }); Value hat3_87080 = ({ const Value t207037 = T6_87077; ({ const Value t207038[] = {listed({Value(176.0), Value(146.0), Value(92.0)})}; invoke(t207037, NM(484), SITE(130609), t207038, uint32_t(1)); }); });
{ Box* e_87081 = box(Value(0.0));
for (bool t207039 = false;; t207039 = true) { if (t207039) { e_87081 = box(e_87081->v); (e_87081->v = Value((num(e_87081->v) + 1.0)));
 } if (!less(e_87081->v, Value(4.0), 0)) break;
{
Value Q6_87082 = ({ const Value t207040[] = {K2_87075, ({ const Value t207041 = P15_87079; ({ const Value t207042[] = {Value(((-26.0) + (num(e_87081->v) * 17.0)))}; invoke(t207041, NM(481), SITE(130610), t207042, uint32_t(1)); }); }), ({ const Value t207043 = P15_87079; ({ const Value t207044[] = {Value(0.0)}; invoke(t207043, NM(485), SITE(130611), t207044, uint32_t(1)); }); }), get(T6_87077, NM(302), SITE(130612)), get(T6_87077, NM(49), SITE(130613))}; call(G.pen5_3198, undefined, t207040, uint32_t(5)); });
(void)({ Value t207049 = get(T6_87077, NM(484), SITE(130614)); Value t207050 = Value(function(w14302, "", 1, {r4_87078, Value(reinterpret_cast<uint64_t>(e_87081), 0)}, 2)); double t207051 = (7.0 + (2.0 * num(({ const Value t207045[] = {e_87081->v}; call(r4_87078, undefined, t207045, uint32_t(1)); })))); Value t207052 = add(Value(3.0), ({ const Value t207046[] = {add(e_87081->v, Value(5.0))}; call(r4_87078, undefined, t207046, uint32_t(1)); })); f3248(K2_87075, Q6_87082, t207049, t207050, Value(t207051), t207052, ({ Value t207048 = G.MUD_3331; element(t207048, double(i32((num(({ const Value t207047[] = {add(e_87081->v, Value(10.0))}; call(r4_87078, undefined, t207047, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), false); });
}
} }
{ double e_87084 = 0.0;
for (; (e_87084 < 8.0); (e_87084 = (e_87084 + 1.0))) {
{
double a2_87085 = ({ double t207055 = ((-30.0) + (e_87084 * 8.4)); (t207055 + (2.0 * num(({ const Value t207054[] = {Value((e_87084 + 20.0))}; call(r4_87078, undefined, t207054, uint32_t(1)); })))); }); double h4_87086 = (2.6 + (1.4 * num(({ const Value t207056[] = {Value((e_87084 + 30.0))}; call(r4_87078, undefined, t207056, uint32_t(1)); })))); double w_87087 = (1.3 + (0.3 * num(({ const Value t207057[] = {Value((e_87084 + 40.0))}; call(r4_87078, undefined, t207057, uint32_t(1)); }))));
(void)({ const Value t207058 = P15_87079; ({ const Value t207059[] = {listed({listed({listed({Value((a2_87085 - (w_87087 * 0.7))), Value(0.0)}), listed({Value((a2_87085 - (w_87087 * 0.7))), Value(0.5)})}), listed({listed({Value((a2_87085 + (w_87087 * 0.7))), Value(0.0)}), listed({Value((a2_87085 + (w_87087 * 0.7))), Value(0.5)})})}), ({ const Value t207060 = T6_87077; ({ const Value t207061[] = {listed({Value(120.0), Value(104.0), Value(90.0)})}; invoke(t207060, NM(484), SITE(130615), t207061, uint32_t(1)); }); }), Value(1.6)}; invoke(t207058, NM(210), SITE(130616), t207059, uint32_t(3)); }); });
(void)({ const Value t207062 = P15_87079; ({ const Value t207063[] = {listed({listed({Value((a2_87085 - w_87087)), Value(0.4)}), listed({Value((a2_87085 - (w_87087 * 1.15))), Value((h4_87086 * 0.7)), Value((a2_87085 - (w_87087 * 0.8))), Value(h4_87086)}), listed({Value((a2_87085 + (w_87087 * 0.8))), Value(h4_87086)}), listed({Value((a2_87085 + (w_87087 * 1.15))), Value((h4_87086 * 0.7)), Value((a2_87085 + w_87087)), Value(0.4)})}), ({ const Value t207064 = T6_87077; ({ const Value t207065[] = {({ Value t207067 = G.MUD_3331; element(t207067, double(i32((num(({ const Value t207066[] = {Value((e_87084 + 50.0))}; call(r4_87078, undefined, t207066, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t207064, NM(484), SITE(130617), t207065, uint32_t(1)); }); })}; invoke(t207062, NM(722), SITE(130618), t207063, uint32_t(2)); }); });
(void)({ const Value t207068 = P15_87079; ({ const Value t207069[] = {listed({listed({Value((a2_87085 - (w_87087 * 1.3))), Value((h4_87086 - 0.3))}), listed({Value(a2_87085), Value((h4_87086 + 2.1))}), listed({Value((a2_87085 + (w_87087 * 1.3))), Value((h4_87086 - 0.3))})}), hat3_87080}; invoke(t207068, NM(487), SITE(130619), t207069, uint32_t(2)); }); });
(void)({ const Value t207070 = P15_87079; ({ const Value t207071[] = {Value((a2_87085 - 0.25)), Value((h4_87086 * 0.6)), Value(0.5), Value(0.5), ({ const Value t207072[] = {K2_87075, Value(0.5)}; call(G.shade8_3316, undefined, t207072, uint32_t(2)); })}; invoke(t207070, NM(488), SITE(130620), t207071, uint32_t(5)); }); });
}
} }
(void)({ Value t207074 = ({ Value t207073 = get(i_87076, NM(103), SITE(130621)); add(t207073, Value((num(get(P15_87079, NM(370), SITE(130622))) * 36.0))); }); Value t207075 = add(get(i_87076, NM(522), SITE(130623)), Value(1.0)); double t207076 = double(i32(num(get(i_87076, NM(516), SITE(130624)))) & i32(7.0)); f3001(K2_87075, TX(647), t207074, t207075, Value(8.0), Value(t207076), get(T6_87077, NM(484), SITE(130625)), undefined, undefined); });
(void)({ const Value t207077[] = {K2_87075, ({ const Value t207078[] = {K2_87075, get(i_87076, NM(516), SITE(130626))}; call(G.day10_3104, undefined, t207078, uint32_t(2)); }), Value(function(w14303, "", 0, {K2_87075, i_87076}, 2))}; call(G.show_3106, undefined, t207077, uint32_t(3)); });
return undefined;
}
// backhouse 106858
Value w14357(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87455 = c[0]; Value P15_87456 = c[1]; Value mat5_87457 = c[2]; Value look7_87458 = c[3]; Value i_87459 = c[4]; Value r4_87460 = c[5]; 
if (equal(look7_87458, TX(2181))) {
{
(void)({ Value t208201 = ({ const Value t208192[] = {K2_87455, ({ const Value t208193 = P15_87456; ({ const Value t208194[] = {Value(4.0)}; invoke(t208193, NM(481), SITE(131380), t208194, uint32_t(1)); }); }), ({ const Value t208195 = P15_87456; ({ const Value t208196[] = {Value(0.0)}; invoke(t208195, NM(485), SITE(131381), t208196, uint32_t(1)); }); }), get(P15_87456, NM(302), SITE(131382)), get(P15_87456, NM(190), SITE(131383))}; call(G.pen5_3198, undefined, t208192, uint32_t(5)); }); double t208202 = (6.0 + (4.0 * num(({ const Value t208197[] = {Value(5.0)}; call(r4_87460, undefined, t208197, uint32_t(1)); })))); double t208203 = (3.0 + (2.4 * num(({ const Value t208198[] = {Value(6.0)}; call(r4_87460, undefined, t208198, uint32_t(1)); })))); Value t208204 = ({ Value t208200 = G.MUD_3331; element(t208200, double(i32((num(({ const Value t208199[] = {Value(20.0)}; call(r4_87460, undefined, t208199, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); f3248(K2_87455, t208201, mat5_87457, r4_87460, Value(t208202), Value(t208203), t208204, less(get(P15_87456, NM(302), SITE(131384)), Value(3.0), 1)); });
return undefined;
}
}
(void)({ const Value t208205[] = {K2_87455, P15_87456, mat5_87457, i_87459, made(SHAPE(2112), {Value(0.0), Value((6.0 + (4.0 * num(({ const Value t208206[] = {Value(5.0)}; call(r4_87460, undefined, t208206, uint32_t(1)); }))))), Value((2.6 + (0.5 * num(({ const Value t208207[] = {Value(6.0)}; call(r4_87460, undefined, t208207, uint32_t(1)); }))))), get(get(K2_87455, NM(207), SITE(131385)), NM(65), SITE(131386)), Value(false)})}; call(G.tinhouse_7711, undefined, t208205, uint32_t(5)); });
return undefined;
}
// rainNorth 106930
Value w14380(const Call& c) { Globals& G = *now_; (void)c;     Value d_87571 = c[0]; 
return Value(({ Value t208326 = ({ const Value t208324[] = {d_87571, Value(175.0), Value(215.0)}; call(G.ease_267, undefined, t208324, uint32_t(3)); }); (num(t208326) * (1.0 - num(({ const Value t208325[] = {d_87571, Value(262.0), Value(310.0)}; call(G.ease_267, undefined, t208325, uint32_t(3)); })))); }));
}
// function 108309
Value w14446(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_87686 = c.fn->held_()[0]; const Value S44_87685 = c.fn->held_()[1]; const Value mat5_87687 = c.fn->held_()[2];   
(void)({ const Value t208585 = P15_87686; ({ const Value t208586[] = {({ const Value t208587 = global(NM(122), SITE(131549)); ({ const Value t208588[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14447, "", 2, {S44_87685}, 2))}; invoke(t208587, NM(123), SITE(131550), t208588, uint32_t(2)); }); }), ({ const Value t208589[] = {listed({Value(157.0), Value(159.0), Value(101.0)})}; call(mat5_87687, undefined, t208589, uint32_t(1)); }), Value(Jmax(1.4, (0.07 * num(get(S44_87685, NM(302), SITE(131551))))))}; invoke(t208585, NM(210), SITE(131552), t208586, uint32_t(3)); }); });
(void)({ const Value t208590 = P15_87686; ({ const Value t208591[] = {Value(0.2), Value(1.12), Value(0.5), Value(0.4), ({ const Value t208592[] = {listed({Value(206.0), Value(72.0), Value(60.0)})}; call(mat5_87687, undefined, t208592, uint32_t(1)); })}; invoke(t208590, NM(488), SITE(131553), t208591, uint32_t(5)); }); });
(void)({ const Value t208593 = S44_87685; ({ const Value t208594[] = {Value((-1.3)), made(SHAPE(2072), {Value(0.1), TX(1080), Value(1.0)})}; invoke(t208593, NM(579), SITE(131554), t208594, uint32_t(2)); }); });
(void)({ const Value t208595[] = {S44_87685, Value(2.6), Value(2.0), made(SHAPE(277), {Value((-1.0)), TX(1078)})}; call(G.sit_3381, undefined, t208595, uint32_t(4)); });
return undefined;
}
// function 108362
Value w14455(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87710 = c.fn->held_()[0]; const Value P15_87711 = c.fn->held_()[1]; const Value mat5_87712 = c.fn->held_()[2]; const Value r4_87713 = c.fn->held_()[3];   
{ double e_87714 = 0.0;
for (; (e_87714 < 7.0); (e_87714 = (e_87714 + 1.0))) {
{
double x_87715 = ((-1.8) + (e_87714 * 0.6)); double h4_87716 = (0.34 + (0.3 * double(i32(e_87714) & i32(1.0)))); Value q2_87717 = ({ Value t208676 = listed({listed({Value(230.0), Value(170.0), Value(52.0)}), listed({Value(222.0), Value(118.0), Value(156.0)}), listed({Value(240.0), Value(234.0), Value(214.0)}), listed({Value(196.0), Value(62.0), Value(74.0)}), listed({Value(206.0), Value(140.0), Value(200.0)})}); element(t208676, Jmod(double(i32(num(({ double t208675 = e_87714; add(Value(t208675), get(S44_87710, NM(532), SITE(131599))); }))) & i32(31.0)), 5.0)); });
(void)({ const Value t208677 = P15_87711; ({ const Value t208678[] = {listed({listed({Value((x_87715 - 0.17)), Value((h4_87716 - 0.34))}), listed({Value((x_87715 - 0.22)), Value(h4_87716)}), listed({Value((x_87715 + 0.22)), Value(h4_87716)}), listed({Value((x_87715 + 0.17)), Value((h4_87716 - 0.34))})}), ({ const Value t208679[] = {({ Value t208681 = G.PLASTIC_3161; element(t208681, Jmod(double(i32(num(({ double t208680 = e_87714; add(Value(t208680), get(S44_87710, NM(532), SITE(131600))); }))) & i32(31.0)), 6.0)); })}; call(mat5_87712, undefined, t208679, uint32_t(1)); })}; invoke(t208677, NM(487), SITE(131601), t208678, uint32_t(2)); }); });
(void)({ const Value t208682 = P15_87711; ({ const Value t208683[] = {({ const Value t208684[] = {Value(({ double t208685 = (e_87714 * 3.0); (t208685 + double(i32(num(get(S44_87710, NM(532), SITE(131602)))) & i32(255.0))); })), Value(x_87715), Value((h4_87716 + 0.22)), Value(0.27), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_3211, undefined, t208684, uint32_t(7)); }), ({ const Value t208686[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(mat5_87712, undefined, t208686, uint32_t(1)); }), Value(false)}; invoke(t208682, NM(487), SITE(131603), t208683, uint32_t(3)); }); });
{ double k_87718 = 0.0;
for (; (k_87718 < 6.0); (k_87718 = (k_87718 + 1.0))) {
(void)({ const Value t208688 = P15_87711; ({ const Value t208689[] = {Value(((x_87715 - 0.2) + (0.4 * num(({ const Value t208690[] = {Value(({ double t208691 = (20.0 + (e_87714 * 6.0)); (t208691 + k_87718); }))}; call(r4_87713, undefined, t208690, uint32_t(1)); }))))), Value(((h4_87716 + 0.18) + (0.28 * num(({ const Value t208692[] = {Value(({ double t208693 = (21.0 + (e_87714 * 5.0)); (t208693 + k_87718); }))}; call(r4_87713, undefined, t208692, uint32_t(1)); }))))), Value(0.085), ({ const Value t208694[] = {q2_87717}; call(mat5_87712, undefined, t208694, uint32_t(1)); }), Value(false)}; invoke(t208688, NM(349), SITE(131604), t208689, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// function 108377
Value w14457(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_87720 = c.fn->held_()[0]; const Value K2_87722 = c.fn->held_()[1]; const Value S44_87719 = c.fn->held_()[2]; const Value cane2_87723 = c.fn->held_()[3]; const Value mat5_87721 = c.fn->held_()[4];   
{ double e_87724 = 0.0;
for (; (e_87724 < 3.0); (e_87724 = (e_87724 + 1.0))) {
{
double x_87725 = ((-1.7) + (e_87724 * 1.4));
(void)({ const Value t208706 = P15_87720; ({ const Value t208707[] = {listed({listed({Value((x_87725 - 0.6)), Value(0.0)}), listed({Value((x_87725 - 0.56)), Value(0.42)}), listed({Value((x_87725 - 0.28)), Value(0.72)}), listed({Value((x_87725 + 0.28)), Value(0.72)}), listed({Value((x_87725 + 0.56)), Value(0.42)}), listed({Value((x_87725 + 0.6)), Value(0.0)})}), ({ const Value t208708 = K2_87722; ({ const Value t208709[] = {({ const Value t208710 = get(K2_87722, NM(207), SITE(131611)); ({ const Value t208711[] = {listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t208710, NM(193), SITE(131612), t208711, uint32_t(1)); }); }), Value(0.3)}; invoke(t208708, NM(479), SITE(131613), t208709, uint32_t(2)); }); })}; invoke(t208706, NM(487), SITE(131614), t208707, uint32_t(2)); }); });
(void)({ const Value t208712 = K2_87722; ({ const Value t208713[] = {TX(1486), Value((num(add(get(S44_87719, NM(481), SITE(131615)), Value(x_87725))) - 0.1)), get(S44_87719, NM(522), SITE(131616)), made(SHAPE(2049), {Value((truthy(double(i32(e_87724) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(((std::sin(({ double t208714 = (num(get(K2_87722, NM(507), SITE(131617))) * 1.6); (t208714 + (e_87724 * 2.0)); })) > 0.3) ? 1.0 : 0.0)), ({ Value t208716 = listed({TX(13056), TX(516), TX(13216)}); element(t208716, Jmod(num(({ double t208715 = e_87724; add(Value(t208715), get(S44_87719, NM(532), SITE(131618))); })), 3.0)); })})}; invoke(t208712, NM(1161), SITE(131619), t208713, uint32_t(4)); }); });
(void)({ const Value t208717 = P15_87720; ({ const Value t208718[] = {({ const Value t208721 = ({ const Value t208719 = global(NM(122), SITE(131620)); ({ const Value t208720[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14458, "", 2, {Value(x_87725)}, 2))}; invoke(t208719, NM(123), SITE(131621), t208720, uint32_t(2)); }); }); ({ const Value t208722[] = {listed({listed({listed({Value((x_87725 - 0.58)), Value(0.3)}), listed({Value((x_87725 + 0.58)), Value(0.3)})})})}; invoke(t208721, NM(358), SITE(131622), t208722, uint32_t(1)); }); }), cane2_87723, Value(1.0)}; invoke(t208717, NM(210), SITE(131623), t208718, uint32_t(3)); }); });
}
} }
(void)({ const Value t208723 = P15_87720; ({ const Value t208724[] = {Value(2.1), Value(0.0), Value(0.34), Value(0.1), ({ const Value t208725[] = {listed({Value(72.0), Value(130.0), Value(178.0)})}; call(mat5_87721, undefined, t208725, uint32_t(1)); })}; invoke(t208723, NM(488), SITE(131624), t208724, uint32_t(5)); }); });
(void)({ const Value t208726[] = {K2_87722, add(get(S44_87719, NM(481), SITE(131625)), Value(2.7)), add(get(S44_87719, NM(522), SITE(131626)), Value(0.2)), Value(double(i32(num(get(S44_87719, NM(532), SITE(131627)))) & i32(4095.0))), made(SHAPE(1574), {Value((-1.0)), TX(1324)})}; call(G.farmer_3251, undefined, t208726, uint32_t(5)); });
return undefined;
}
// isTown 108410
Value w14463(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87737 = c[0]; Value X_87738 = c[1]; Value t208758 = c[2]; if (t208758.undef()) t208758 = Value(45.0); Value e_87739 = t208758; 
return ({ const Value t208759[] = {K2_87737, Value((num(X_87738) - Jmax(0.0, (num(e_87739) - 61.0)))), add(X_87738, Value(Jmax(0.0, (num(e_87739) - 86.0))))}; call(G.homeAt_996, undefined, t208759, uint32_t(3)); });
}
// function 108519
Value w14481(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_87784 = c.fn->held_()[0]; const Value i_87790 = c.fn->held_()[1];  Value n3_87793 = c[0]; 
return (equal(n3_87793, Value(1.0)) ? Value((0.25 + (0.75 * num(({ const Value t208858[] = {sd_87784, Value(2101.0), i_87790}; call(G.hash_268, undefined, t208858, uint32_t(3)); }))))) : (equal(n3_87793, Value(7.0)) ? Value(0.9) : ({ const Value t208859[] = {sd_87784, add(Value(2100.0), n3_87793), i_87790}; call(G.hash_268, undefined, t208859, uint32_t(3)); })));
}
// function 108700
Value w14512(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_87941 = c.fn->held_()[0]; const Value X_87937 = c.fn->held_()[1];  Value q2_87949 = c[0]; 
return ({ const Value t209206[] = {({ const Value t209207[] = {sd_87941, Value(610.0), Value((num(add(X_87937, q2_87949)) / 1700.0))}; call(G.noise_269, undefined, t209207, uint32_t(3)); }), Value((-0.34)), Value((-0.08))}; call(G.ease_267, undefined, t209206, uint32_t(3)); });
}
// add5 109714
Value w14585(const Call& c) { Globals& G = *now_; (void)c;     Value name_88143 = c[0]; Value q2_88144 = c[1]; Value can5_88145 = c[2]; 
for (Walk t209501(listed({TX(74), TX(11818), TX(199), TX(2564), TX(2399), TX(11819), TX(11820)})); t209501.next();) { Value k_88146 = t209501.now();
if (equal(Value(kindOf(element(q2_88144, k_88146))), TX(495))) {
(void)({ const Value t209503 = ({ const Value t209502[] = {element(q2_88144, k_88146)}; call(G.P27_3437, undefined, t209502, uint32_t(1)); }); put(q2_88144, k_88146, t209503); t209503; });
}
}
(void)({ const Value t209505 = G.CARS_1682; const Value t209506 = name_88143; Value t209504 = element(t209505, t209506); if (!truthy(t209504)) { t209504 = q2_88144; put(t209505, t209506, t209504); } t209504; });
(void)({ const Value t209508 = G.CAN_1716; const Value t209509 = name_88143; Value t209507 = element(t209508, t209509); if (!truthy(t209507)) { t209507 = can5_88145; put(t209508, t209509, t209507); } t209507; });
return undefined;
}
// col 110105
Value f14598(Value d_88209, Value css12_88196, Value K2_88192, Value L5_88197) { 
return ({ const Value t209700[] = {({ const Value t209701 = K2_88192; ({ const Value t209702[] = {({ const Value t209703 = K2_88192; ({ const Value t209704[] = {d_88209, ({ const Value t209705 = L5_88197; ({ const Value t209706[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; invoke(t209705, NM(193), SITE(132150), t209706, uint32_t(1)); }); })}; invoke(t209703, NM(372), SITE(132151), t209704, uint32_t(2)); }); }), get(L5_88197, NM(104), SITE(132152)), Value(0.1)}; invoke(t209701, NM(480), SITE(132153), t209702, uint32_t(3)); }); })}; call(css12_88196, undefined, t209700, uint32_t(1)); });
}
// turtlelog 111344
Value w14704(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89083 = c[0]; Value q2_89084 = c[1]; Value T6_89085 = c[2]; 
Value lev_89086 = ({ const Value t212473[] = {K2_89083, get(q2_89084, NM(103), SITE(133851))}; call(G.lev__3484, undefined, t212473, uint32_t(2)); }); Value P15_89087 = ({ const Value t212474[] = {K2_89083, get(T6_89085, NM(7), SITE(133852)), ({ const Value t212475 = K2_89083; ({ const Value t212476[] = {lev_89086, get(q2_89084, NM(522), SITE(133853))}; invoke(t212475, NM(524), SITE(133854), t212476, uint32_t(2)); }); }), get(T6_89085, NM(302), SITE(133855)), get(T6_89085, NM(190), SITE(133856))}; call(G.pen5_3198, undefined, t212474, uint32_t(5)); });
(void)({ const Value t212477 = P15_89087; ({ const Value t212478[] = {listed({listed({Value((-2.4)), Value((-0.1))}), listed({Value((-2.6)), Value(0.2)}), listed({Value(2.2), Value(0.5)}), listed({Value(2.8), Value(0.3)}), listed({Value(2.6), Value(0.1)})}), ({ const Value t212479 = T6_89085; ({ const Value t212480[] = {listed({Value(112.0), Value(94.0), Value(76.0)})}; invoke(t212479, NM(204), SITE(133857), t212480, uint32_t(1)); }); })}; invoke(t212477, NM(487), SITE(133858), t212478, uint32_t(2)); }); });
double n3_89088 = (3.0 + double(i32((num(({ const Value t212481 = T6_89085; ({ const Value t212482[] = {Value(1.0)}; invoke(t212481, NM(61), SITE(133859), t212482, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_89089 = 0.0;
for (; (j_89089 < n3_89088); (j_89089 = (j_89089 + 1.0))) {
(void)({ const Value t212484 = K2_89083; ({ const Value t212485[] = {TX(1477), Value(({ double t212486 = (num(get(q2_89084, NM(103), SITE(133860))) - 1.8); (t212486 + (j_89089 * 0.85)); })), get(q2_89084, NM(522), SITE(133861)), made(SHAPE(2127), {({ const Value t212487 = P15_89087; ({ const Value t212488[] = {Value((0.24 + (j_89089 * 0.05)))}; invoke(t212487, NM(485), SITE(133862), t212488, uint32_t(1)); }); }), Value(1.0), TX(13427), Value(1.3)})}; invoke(t212484, NM(1161), SITE(133863), t212485, uint32_t(4)); }); });
} }
return undefined;
}
// whitebirds 111350
Value w14705(const Call& c) { (void)c;     Value K2_89090 = c[0]; Value q2_89091 = c[1]; Value T6_89092 = c[2]; 
double n3_89093 = (5.0 + double(i32((num(({ const Value t212489 = T6_89092; ({ const Value t212490[] = {Value(1.0)}; invoke(t212489, NM(61), SITE(133864), t212490, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double j_89094 = 0.0;
for (; (j_89094 < n3_89093); (j_89094 = (j_89094 + 1.0))) {
(void)({ const Value t212492 = K2_89090; ({ const Value t212493[] = {(less(({ const Value t212494 = T6_89092; ({ const Value t212495[] = {Value((40.0 + j_89094))}; invoke(t212494, NM(61), SITE(133865), t212495, uint32_t(1)); }); }), Value(0.7), 0) ? TX(13142) : TX(1019)), ({ Value t212498 = get(q2_89091, NM(103), SITE(133866)); add(t212498, Value(((num(({ const Value t212496 = T6_89092; ({ const Value t212497[] = {Value((3.0 + j_89094))}; invoke(t212496, NM(61), SITE(133867), t212497, uint32_t(1)); }); })) - 0.5) * 24.0))); }), Value(({ Value t212501 = get(q2_89091, NM(522), SITE(133868)); (num(t212501) - (3.0 * num(({ const Value t212499 = T6_89092; ({ const Value t212500[] = {Value((14.0 + j_89094))}; invoke(t212499, NM(61), SITE(133869), t212500, uint32_t(1)); }); })))); })), made(SHAPE(1933), {Value((less(({ const Value t212502 = T6_89092; ({ const Value t212503[] = {Value((24.0 + j_89094))}; invoke(t212502, NM(61), SITE(133870), t212503, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(13428)})}; invoke(t212492, NM(1161), SITE(133871), t212493, uint32_t(4)); }); });
} }
return undefined;
}
// fruitstand 111415
Value w14715(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89154 = c[0]; Value q2_89155 = c[1]; Value T6_89156 = c[2]; 
Value P15_89157 = ({ const Value t212644[] = {K2_89154, T6_89156}; call(G.small6_3446, undefined, t212644, uint32_t(2)); }); Value f3_89158 = get(T6_89156, NM(204), SITE(133981)); const Value t212645 = T6_89156; needObject(t212645); Value r4_89159 = get(t212645, NM(61), SITE(133982));
(void)({ const Value t212646 = T6_89156; ({ const Value t212647[] = {get(T6_89156, NM(7), SITE(133983)), get(T6_89156, NM(8), SITE(133984)), Value(3.0)}; invoke(t212646, NM(239), SITE(133985), t212647, uint32_t(3)); }); });
(void)({ const Value t212648 = P15_89157; ({ const Value t212649[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.5)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.5)})})}), ({ const Value t212650[] = {listed({Value(170.0), Value(148.0), Value(118.0)})}; call(f3_89158, undefined, t212650, uint32_t(1)); }), Value(1.6)}; invoke(t212648, NM(210), SITE(133986), t212649, uint32_t(3)); }); });
(void)({ const Value t212651 = P15_89157; ({ const Value t212652[] = {listed({listed({Value((-2.9)), Value(2.4)}), listed({Value((-2.5)), Value(3.1)}), listed({Value(2.7), Value(3.1)}), listed({Value(3.0), Value(2.4)})}), ({ const Value t212653[] = {listed({Value(115.0), Value(141.0), Value(97.0)})}; call(f3_89158, undefined, t212653, uint32_t(1)); })}; invoke(t212651, NM(487), SITE(133987), t212652, uint32_t(2)); }); });
{ double e_89160 = 0.0;
for (; (e_89160 < 6.0); (e_89160 = (e_89160 + 1.0))) {
if (truthy(double(i32(e_89160) & i32(1.0)))) {
(void)({ const Value t212655 = P15_89157; ({ const Value t212656[] = {listed({listed({Value(((-2.9) + (e_89160 * 0.98))), Value(2.4)}), listed({Value(((-2.5) + (e_89160 * 0.87))), Value(3.1)}), listed({Value(((-2.5) + ((e_89160 + 1.0) * 0.87))), Value(3.1)}), listed({Value(((-2.9) + ((e_89160 + 1.0) * 0.98))), Value(2.4)})}), ({ const Value t212657[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(f3_89158, undefined, t212657, uint32_t(1)); }), Value(false)}; invoke(t212655, NM(487), SITE(133988), t212656, uint32_t(3)); }); });
}
} }
(void)({ const Value t212658 = K2_89154; ({ const Value t212659[] = {add(get(q2_89155, NM(103), SITE(133989)), Value(0.4)), add(get(q2_89155, NM(522), SITE(133990)), Value(0.6)), ({ Obj* t212660 = object(3); copyInto(t212660, ({ const Value t212661 = K2_89154; ({ const Value t212662[] = {get(q2_89155, NM(532), SITE(133991))}; invoke(t212661, NM(578), SITE(133992), t212662, uint32_t(1)); }); })); t212660->put(NM(297), Value(2.0)); t212660->put(NM(597), TX(13434)); Value{t212660}; })}; invoke(t212658, NM(579), SITE(133993), t212659, uint32_t(3)); }); });
(void)({ const Value t212663 = P15_89157; ({ const Value t212664[] = {Value((-2.3)), Value(0.0), Value(4.6), Value(0.95), ({ const Value t212665[] = {listed({Value(196.0), Value(170.0), Value(132.0)})}; call(f3_89158, undefined, t212665, uint32_t(1)); })}; invoke(t212663, NM(488), SITE(133994), t212664, uint32_t(5)); }); });
{ double e_89161 = 0.0;
for (; (e_89161 < 11.0); (e_89161 = (e_89161 + 1.0))) {
(void)({ const Value t212667 = P15_89157; ({ const Value t212668[] = {Value(((-2.05) + (e_89161 * 0.41))), Value((1.08 + (double(i32(e_89161) & i32(1.0)) * 0.1))), Value(0.17), ({ const Value t212669[] = {({ Value t212670 = listed({listed({Value(230.0), Value(142.0), Value(58.0)}), listed({Value(234.0), Value(206.0), Value(92.0)}), listed({Value(133.0), Value(153.0), Value(97.0)}), listed({Value(206.0), Value(88.0), Value(66.0)})}); element(t212670, Jmod(double(i32((e_89161 / 3.0)) | i32(0.0)), 4.0)); })}; call(f3_89158, undefined, t212669, uint32_t(1)); }), Value(false)}; invoke(t212667, NM(349), SITE(133995), t212668, uint32_t(5)); }); });
} }
(void)({ const Value t212671 = P15_89157; ({ const Value t212672[] = {Value((-1.8)), Value(1.9), Value(3.6), Value(0.5), ({ const Value t212673[] = {listed({Value(240.0), Value(234.0), Value(214.0)})}; call(f3_89158, undefined, t212673, uint32_t(1)); })}; invoke(t212671, NM(488), SITE(133996), t212672, uint32_t(5)); }); });
(void)({ const Value t212674 = P15_89157; ({ const Value t212675[] = {({ Value t212677 = listed({TX(13435), TX(13436), TX(13437), TX(13438)}); element(t212677, double(i32((num(({ const Value t212676[] = {Value(1.0)}; call(r4_89159, undefined, t212676, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(2.02), Value(0.34), ({ const Value t212678 = K2_89154; ({ const Value t212679[] = {listed({Value(150.0), Value(52.0), Value(40.0)})}; invoke(t212678, NM(479), SITE(133997), t212679, uint32_t(1)); }); })}; invoke(t212674, NM(39), SITE(133998), t212675, uint32_t(5)); }); });
(void)({ const Value t212680[] = {K2_89154, made(SHAPE(521), {TX(1738), Value((num(get(q2_89155, NM(103), SITE(133999))) - 6.4)), Value(1.0), Value(0.0), Value(5.4), ({ Value t212681 = G.COATS5_3450; element(t212681, double(i32(num(get(q2_89155, NM(532), SITE(134000)))) & i32(7.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(q2_89155, NM(522), SITE(134001))) - 0.4)), (less(get(q2_89155, NM(522), SITE(134004)), Value(52.0), 0) ? get(get(K2_89154, NM(515), SITE(134002)), NM(42), SITE(134003)) : Value(function(w14716, "", 1, {K2_89154, q2_89155}, 2)))}; call(G.park_3449, undefined, t212680, uint32_t(4)); });
return undefined;
}
// Q6 113624
Value f14879(Value l_90227) { 
return ({ const Value t215948 = l_90227; ({ const Value t215949[] = {Value(function(w14880, "", 1, {}, 2))}; invoke(t215948, NM(16), SITE(135803), t215949, uint32_t(1)); }); });
}
// r 114228
Value w14941(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_90593 = c.fn->held_()[0];  Value n3_90598 = c[0]; 
return ({ const Value t216969[] = {seed2_90593, n3_90598}; call(G.hash_268, undefined, t216969, uint32_t(2)); });
}
// shade 114228
Value w14943(const Call& c) { (void)c;      
return undefined;
}
// function 114364
Value w14957(const Call& c) { (void)c;     Value x_90659 = c[0]; 
return listed({listed({x_90659, Value(31.6)}), listed({x_90659, Value(32.5)})});
}
// function 114459
Value w14972(const Call& c) { (void)c;     Value e_90713 = c[0]; 
return Value((less(get(e_90713, NM(560), SITE(136518)), Value(90.0), 1) && less(get(e_90713, NM(560), SITE(136519)), Value(300.0), 0)));
}
// function 114682
Value w14987(const Call& c) { Globals& G = *now_; (void)c;     Value e_90727 = c[0]; 
return ({ const Value t217240 = ({ const Value t217239 = ({ const Value t217238[] = {e_90727}; call(G.night6_3584, undefined, t217238, uint32_t(1)); }); !truthy(t217239) ? t217239 : Value(less(get(e_90727, NM(560), SITE(136533)), Value(80.0), 1)); }); !truthy(t217240) ? t217240 : Value(less(get(e_90727, NM(560), SITE(136534)), Value(170.0), 0)); });
}
// box 115816
Value w15077(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90960 = c[0]; Value y_90961 = c[1]; Value w_90962 = c[2]; Value h4_90963 = c[3]; Value v_90964 = c[4]; Value t217572 = c[5]; if (t217572.undef()) t217572 = Value(0.34); Value s2_90965 = t217572; 
const Value t217573 = self; needObject(t217573); Value c2_90966 = get(t217573, NM(186), SITE(136827));
if (truthy(v_90964)) {
{
(void)({ const Value t217578 = (!truthy(({ const Value t217576 = global(NM(122), SITE(136829)); ({ const Value t217577[] = {v_90964}; invoke(t217576, NM(773), SITE(136830), t217577, uint32_t(1)); }); })) ? v_90964 : ({ const Value t217574 = self; ({ const Value t217575[] = {v_90964}; invoke(t217574, NM(779), SITE(136828), t217575, uint32_t(1)); }); })); set(c2_90966, NM(27), t217578, SITE(136831)); t217578; });
(void)({ const Value t217579 = c2_90966; ({ const Value t217580[] = {x_90960, y_90961, w_90962, h4_90963}; invoke(t217579, NM(46), SITE(136832), t217580, uint32_t(4)); }); });
}
}
if (truthy(s2_90965)) {
{
(void)({ const Value t217581 = self; ({ const Value t217582[] = {(equal(s2_90965, Value(true)) ? Value(0.34) : s2_90965)}; invoke(t217581, NM(190), SITE(136833), t217582, uint32_t(1)); }); });
(void)({ const Value t217583 = c2_90966; ({ const Value t217584[] = {x_90960, y_90961, w_90962, h4_90963}; invoke(t217583, NM(607), SITE(136834), t217584, uint32_t(4)); }); });
}
}
return undefined;
}
// painter 116773
Value w15190(const Call& c) { (void)c;     Value E2_91577 = c[0]; 
if ((less(get(E2_91577, NM(1141), SITE(137440)), Value(0.35), 0) || !truthy(get(E2_91577, NM(502), SITE(137441))))) {
return undefined;
}
(void)({ const Value t218897 = E2_91577; ({ const Value t218898[] = {TX(13602), Value(0.0), Value(0.0), Value(2.0), Value(2.0)}; invoke(t218897, NM(691), SITE(137442), t218898, uint32_t(5)); }); });
(void)({ const Value t218899 = E2_91577; ({ const Value t218900[] = {Value(1.0), Value((-0.95)), made(SHAPE(2156), {TX(1380), Value(1.0), Value(2.0), TX(13603), Value(0.0)})}; invoke(t218899, NM(425), SITE(137443), t218900, uint32_t(3)); }); });
if (less(({ const Value t218901 = E2_91577; ({ const Value t218902[] = {Value(4.0)}; invoke(t218901, NM(61), SITE(137444), t218902, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t218903 = E2_91577; ({ const Value t218904[] = {Value(2.0), Value((-2.0)), made(SHAPE(124), {TX(1213), Value(1.0)})}; invoke(t218903, NM(425), SITE(137445), t218904, uint32_t(3)); }); });
}
return undefined;
}
// function 116984
Value w15216(const Call& c) { (void)c;     Value a2_91676 = c[0]; Value e_91677 = c[1]; 
return add(a2_91676, element(e_91677, 1.0));
}
// tramsAt 117097
Value w15223(const Call& c) { Globals& G = *now_; (void)c;     Value Q6_91693 = c[0]; Value z_91694 = c[1]; Value time_91695 = c[2]; 
Value a2_91696 = ({ const Value t219179 = Q6_91693; ({ const Value t219180[] = {z_91694}; invoke(t219179, NM(60), SITE(137649), t219180, uint32_t(1)); }); }); Value b_91697 = ({ const Value t219181 = Q6_91693; ({ const Value t219182[] = {z_91694}; invoke(t219181, NM(129), SITE(137650), t219182, uint32_t(1)); }); }); double T6_91698 = Jmax(900.0, ((num(b_91697) - num(a2_91696)) + 80.0)); double n3_91699 = Jmax(1.0, Jround((T6_91698 / 700.0))); Value l_91700 = Value(array());
{ double j_91701 = 0.0;
for (; (j_91701 < 2.0); (j_91701 = (j_91701 + 1.0))) {
{ double i_91702 = 0.0;
for (; (i_91702 < n3_91699); (i_91702 = (i_91702 + 1.0))) {
{
double u_91703 = (num(({ const Value t219185[] = {({ Value t219187 = ({ Value t219186 = add(time_91695, Value(((j_91701 * T6_91698) / 21.0))); add(t219186, Value(Jmod(num(get(Q6_91693, NM(516), SITE(137651))), 60.0))); }); add(t219187, Value((((i_91702 * T6_91698) / n3_91699) / 10.5))); }), Value(10.5), Value(T6_91698)}; call(G.flow_3707, undefined, t219185, uint32_t(3)); })) - 40.0);
(void)({ const Value t219188 = l_91700; ({ const Value t219189[] = {made(SHAPE(2173), {(truthy(j_91701) ? Value((num(b_91697) - u_91703)) : add(a2_91696, Value(u_91703))), Value((truthy(j_91701) ? (-1.0) : 1.0)), Value(j_91701)})}; invoke(t219188, NM(2), SITE(137652), t219189, uint32_t(1)); }); });
}
} }
} }
return l_91700;
}
// PLANTER 117529
Value w15250(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91767 = c[0]; Value w_91768 = c[1]; Value h4_91769 = c[2]; Value sd_91770 = c[3]; 
(void)({ const Value t219271 = B14_91767; ({ const Value t219272[] = {Value(((-num(w_91768)) / 2.0)), Value(0.0), w_91768, Value(0.5), element(G.STONE3_3655, 2.0)}; invoke(t219271, NM(488), SITE(137725), t219272, uint32_t(5)); }); });
(void)({ const Value t219273 = B14_91767; ({ const Value t219274[] = {Value(((-num(w_91768)) / 2.0)), Value(0.5), w_91768, h4_91769, sd_91770, Value(1.1)}; invoke(t219273, NM(97), SITE(137726), t219274, uint32_t(6)); }); });
Value c2_91771 = get(B14_91767, NM(186), SITE(137727));
(void)({ const Value t219275 = c2_91771; invoke(t219275, NM(119), SITE(137728), nullptr, uint32_t(0)); });
{ double i_91772 = 0.0;
for (; ({ double t219277 = i_91772; (t219277 < (num(w_91768) * 4.0)); }); (i_91772 = (i_91772 + 1.0))) {
{
double x_91773 = ({ double t219279 = ((-num(w_91768)) / 2.0); (t219279 + (num(w_91768) * num(({ const Value t219278[] = {sd_91770, Value(i_91772)}; call(G.hash_268, undefined, t219278, uint32_t(2)); })))); }); double y_91774 = (0.6 + (num(h4_91769) * num(({ const Value t219280[] = {sd_91770, Value(i_91772), Value(2.0)}; call(G.hash_268, undefined, t219280, uint32_t(3)); }))));
(void)({ const Value t219281 = c2_91771; ({ const Value t219282[] = {Value((x_91773 + 0.09)), Value(y_91774)}; invoke(t219281, NM(326), SITE(137729), t219282, uint32_t(2)); }); });
(void)({ const Value t219283 = c2_91771; ({ const Value t219284[] = {Value(x_91773), Value(y_91774), Value(0.09), Value(0.0), Value(G.TAU49_3701)}; invoke(t219283, NM(275), SITE(137730), t219284, uint32_t(5)); }); });
}
} }
(void)({ const Value t219288 = ({ const Value t219285 = B14_91767; ({ const Value t219286[] = {({ Value t219287 = listed({listed({Value(232.0), Value(120.0), Value(110.0)}), listed({Value(240.0), Value(196.0), Value(90.0)}), listed({Value(226.0), Value(226.0), Value(236.0)}), listed({Value(186.0), Value(140.0), Value(220.0)})}); element(t219287, double(i32(num(sd_91770)) & i32(3.0))); })}; invoke(t219285, NM(779), SITE(137731), t219286, uint32_t(1)); }); }); set(c2_91771, NM(27), t219288, SITE(137732)); t219288; });
(void)({ const Value t219289 = c2_91771; invoke(t219289, NM(204), SITE(137733), nullptr, uint32_t(0)); });
return undefined;
}
// function 119249
Value w15306(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_91907 = c.fn->held_()[0];  Value q2_91908 = c[0]; 
return ({ const Value t219523[] = {K2_91907, Value((num(get(q2_91908, NM(60), SITE(137915))) - 3.0)), add(get(q2_91908, NM(129), SITE(137916)), Value(3.0))}; call(G.spanIn_3784, undefined, t219523, uint32_t(3)); });
}
// vents 119280
Value w15311(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91929 = c[0]; 
(void)({ const Value t219563[] = {B14_91929, G.HULL2_3788, G.DADO_3789}; call(G.base5_3787, undefined, t219563, uint32_t(3)); });
for (Walk t219564(listed({Value((-4.4)), Value(0.6)})); t219564.next();) { Value x_91930 = t219564.now();
{
(void)({ const Value t219565 = B14_91929; ({ const Value t219566[] = {x_91930, Value(1.7), Value(3.6), Value(2.5), listed({Value(84.0), Value(90.0), Value(96.0)}), Value(0.5)}; invoke(t219565, NM(488), SITE(137934), t219566, uint32_t(6)); }); });
{ double y_91931 = 1.85;
for (; (y_91931 < 4.1); (void)(y_91931 = (y_91931 + 0.26))) {
(void)({ const Value t219568 = B14_91929; ({ const Value t219569[] = {add(x_91930, Value(0.14)), Value(y_91931), Value(3.32), Value(0.13), listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.0)}; invoke(t219568, NM(488), SITE(137935), t219569, uint32_t(6)); }); });
} }
(void)({ const Value t219570[] = {B14_91929, x_91930, Value(4.24), Value(3.6), Value(0.2)}; call(G.hazard_3791, undefined, t219570, uint32_t(5)); });
}
}
(void)({ const Value t219571[] = {B14_91929, Value(5.3), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.3)}; call(G.pipe2_3790, undefined, t219571, uint32_t(4)); });
(void)({ const Value t219572[] = {B14_91929, Value(5.75), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; call(G.pipe2_3790, undefined, t219572, uint32_t(4)); });
(void)({ const Value t219573[] = {B14_91929, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3786, undefined, t219573, uint32_t(2)); });
return undefined;
}
// r 121239
Value w15436(const Call& c) { (void)c;   const Value r4_92610 = c.fn->held_()[0];  Value n3_92612 = c[0]; 
return ({ const Value t221473[] = {add(n3_92612, Value(9.0))}; call(r4_92610, undefined, t221473, uint32_t(1)); });
}
// iceblock 121793
Value w15483(const Call& c) { (void)c;     Value q2_92953 = c[0]; 
return ({ const Value t222423[] = {Value(5.0), Value(function(w15484, "", 1, {}, 2))}; call(q2_92953, undefined, t222423, uint32_t(2)); });
}
// himawari 122130
Value w15513(const Call& c) { Globals& G = *now_; (void)c;     Value d_93053 = c[0]; 
return ({ const Value t222543[] = {d_93053, Value(196.0), Value(204.0), Value(224.0), Value(234.0)}; call(G.span4_3920, undefined, t222543, uint32_t(5)); });
}
// lookAt2 123022
Value w15598(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93514 = c[0]; Value X_93515 = c[1]; 
return ({ const Value t223375[] = {get(K2_93514, NM(515), SITE(140013)), X_93515}; call(G.lookOf_995, undefined, t223375, uint32_t(2)); });
}
// function 125923
Value w15739(const Call& c) { (void)c;   const Value T6_94423 = c.fn->held_()[0];  Value __94428 = c[0]; Value e_94429 = c[1]; 
return listed({Value(((-34.0) + (num(e_94429) * 8.6))), Value((12.0 + (5.0 * num(({ const Value t225617 = T6_94423; ({ const Value t225618[] = {e_94429}; invoke(t225617, NM(61), SITE(141169), t225618, uint32_t(1)); }); }))))), ({ Value t225619 = listed({TX(2479), TX(2389), TX(1823)}); element(t225619, Jmod(num(e_94429), 3.0)); })});
}
// deerpark 127287
Value w15875(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95318 = c[0]; Value q2_95319 = c[1]; Value T6_95320 = c[2]; 
double n3_95321 = (3.0 + double(i32((num(({ const Value t228113 = T6_95320; ({ const Value t228114[] = {Value(1.0)}; invoke(t228113, NM(61), SITE(142559), t228114, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_95324 = 0.0;
for (; (j_95324 < n3_95321); (j_95324 = (j_95324 + 1.0))) {
(void)({ const Value t228116 = K2_95318; ({ const Value t228117[] = {TX(13802), ({ Value t228118 = get(q2_95319, NM(103), SITE(142560)); add(t228118, Value(((j_95324 - (n3_95321 / 2.0)) * 1.9))); }), Value(({ Value t228119 = get(q2_95319, NM(522), SITE(142561)); (num(t228119) - (0.4 * double(i32(j_95324) & i32(1.0)))); })), made(SHAPE(2231), {Value((truthy(double(i32(j_95324) & i32(1.0))) ? (-1.0) : 1.0)), Value((less(({ const Value t228120 = T6_95320; ({ const Value t228121[] = {Value((5.0 + j_95324))}; invoke(t228120, NM(61), SITE(142562), t228121, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0)), TX(13805), TX(13804), Value(((Jmod(j_95324, 3.0) == 2.0) ? 0.72 : 1.0)), Value(({ double t228122 = (num(get(K2_95318, NM(507), SITE(142563))) * 3.0); (t228122 + j_95324); }))})}; invoke(t228116, NM(1161), SITE(142564), t228117, uint32_t(4)); }); });
} }
(void)({ const Value t228123 = K2_95318; ({ const Value t228124[] = {add(add(get(q2_95319, NM(103), SITE(142565)), Value((n3_95321 * 0.95))), Value(0.6)), get(q2_95319, NM(522), SITE(142566)), ({ Obj* t228125 = object(3); copyInto(t228125, ({ const Value t228126 = K2_95318; ({ const Value t228127[] = {get(q2_95319, NM(532), SITE(142567))}; invoke(t228126, NM(578), SITE(142568), t228127, uint32_t(1)); }); })); t228125->put(NM(361), TX(490)); t228125->put(NM(370), Value((-1.0))); Value{t228125}; })}; invoke(t228123, NM(579), SITE(142569), t228124, uint32_t(3)); }); });
Value P15_95322 = ({ const Value t228128[] = {K2_95318, T6_95320}; call(G.at11_4075, undefined, t228128, uint32_t(2)); }); Value f3_95323 = ({ const Value t228129[] = {K2_95318}; call(G.near6_3195, undefined, t228129, uint32_t(1)); });
(void)({ const Value t228130 = P15_95322; ({ const Value t228131[] = {Value((n3_95321 + 1.2)), Value(0.8), Value(0.6), Value(0.5), ({ const Value t228132[] = {listed({Value(240.0), Value(236.0), Value(220.0)})}; call(f3_95323, undefined, t228132, uint32_t(1)); })}; invoke(t228130, NM(488), SITE(142570), t228131, uint32_t(5)); }); });
(void)({ const Value t228133 = P15_95322; ({ const Value t228134[] = {TX(13806), Value((n3_95321 + 1.5)), Value(0.9), Value(0.3), ({ const Value t228135[] = {listed({Value(120.0), Value(70.0), Value(40.0)})}; call(f3_95323, undefined, t228135, uint32_t(1)); })}; invoke(t228133, NM(39), SITE(142571), t228134, uint32_t(5)); }); });
(void)({ const Value t228136 = P15_95322; ({ const Value t228137[] = {listed({listed({listed({Value((n3_95321 + 1.5)), Value(0.0)}), listed({Value((n3_95321 + 1.5)), Value(0.8)})})}), ({ const Value t228138[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(f3_95323, undefined, t228138, uint32_t(1)); }), Value(1.0)}; invoke(t228136, NM(210), SITE(142572), t228137, uint32_t(3)); }); });
return undefined;
}
// species 128495
Value w15968(const Call& c) { (void)c;     Value r4_95718 = c[0]; 
return (less(r4_95718, Value(0.56), 0) ? listed({TX(2389), Value(13.0), Value(26.0)}) : (less(r4_95718, Value(0.8), 0) ? listed({TX(2390), Value(7.0), Value(13.0)}) : (less(r4_95718, Value(0.9), 0) ? listed({TX(2479), Value(5.0), Value(9.0)}) : listed({TX(2540), Value(3.0), Value(5.0)}))));
}
// true 128666
Value w15981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95748 = c[0]; 
if (truthy(get(get(self, NM(4), SITE(142970)), NM(3389), SITE(142971)))) {
return ({ const Value t228937[] = {get(get(self, NM(4), SITE(142972)), NM(3389), SITE(142973)), s2_95748}; call(G.curved_4174, undefined, t228937, uint32_t(2)); });
}
if (({ Value t228938 = get(get(self, NM(4), SITE(142974)), NM(682), SITE(142975)); !equal(t228938, ({ 0.0; undefined; })); })) {
return get(get(self, NM(4), SITE(142976)), NM(682), SITE(142977));
}
Value c2_95749 = ({ const Value t228939 = get(self, NM(4), SITE(142978)); ({ const Value t228940[] = {s2_95748}; invoke(t228939, NM(455), SITE(142979), t228940, uint32_t(1)); }); });
return element(({ const Value t228941 = c2_95749; ({ const Value t228942[] = {Value((num(s2_95748) - num(get(c2_95749, NM(461), SITE(142980)))))}; invoke(t228941, NM(683), SITE(142981), t228942, uint32_t(1)); }); }), 1.0);
}
// mixc6 129419
Value w16070(const Call& c) { Globals& G = *now_; (void)c;     Value a2_96169 = c[0]; Value b_96170 = c[1]; Value t_96171 = c[2]; 
return listed({({ const Value t229792[] = {element(a2_96169, 0.0), element(b_96170, 0.0), t_96171}; call(G.mix3_265, undefined, t229792, uint32_t(3)); }), ({ const Value t229793[] = {element(a2_96169, 1.0), element(b_96170, 1.0), t_96171}; call(G.mix3_265, undefined, t229793, uint32_t(3)); }), ({ const Value t229794[] = {element(a2_96169, 2.0), element(b_96170, 2.0), t_96171}; call(G.mix3_265, undefined, t229794, uint32_t(3)); })});
}
// rowOf2 129422
Value w16071(const Call& c) { Globals& G = *now_; (void)c;     Value z_96172 = c[0]; 
double n3_96173 = 0.0;
while ((({ double t229795 = n3_96173; (t229795 < (num(lengthOf(G.Z4_4184, SITE(143638))) - 1.0)); }) && less(({ Value t229796 = G.Z4_4184; element(t229796, (n3_96173 + 1.0)); }), z_96172, 3))) {
(n3_96173 = (n3_96173 + 1.0));
}
return Value(n3_96173);
}
// passhotel 131433
Value w16179(const Call& c) { Globals& G = *now_; (void)c;     Value l_96761 = c[0]; Value i_96762 = c[1]; 
Value c2_96763 = ({ Value t230615 = listed({listed({Value(148.0), Value(60.0), Value(48.0)}), listed({Value(70.0), Value(100.0), Value(78.0)}), listed({Value(150.0), Value(60.0), Value(46.0)})}); element(t230615, Jmod(double(i32(num(get(i_96762, NM(516), SITE(144095)))) >> (u32(2.0) & 31)), 3.0)); });
for (Walk t230616(listed({Value(28.7), Value(31.9)})); t230616.next();) { Value o_96764 = t230616.now();
(void)({ const Value t230617[] = {l_96761, Value((-2.8)), o_96764, Value(6.5), Value(1.0), Value(1.35), c2_96763}; call(G.endWindow_4311, undefined, t230617, uint32_t(7)); });
}
return undefined;
}
// function 131883
Value w16221(const Call& c) { Globals& G = *now_; (void)c;   const Value b_96986 = c.fn->held_()[0]; const Value t_96987 = c.fn->held_()[1];  Value v_96988 = c[0]; Value i_96989 = c[1]; 
return ({ const Value t230954[] = {v_96988, element(b_96986, i_96989), t_96987}; call(G.mix3_265, undefined, t230954, uint32_t(3)); });
}
// pt 131951
Value f16232(Value u_97080, Value y_97081, Value v_97082, Value m3_97058, Value U2_97056, Value V5_97057) { 
return listed({({ Value t231099 = ({ Value t231098 = element(m3_97058, 0.0); add(t231098, Value((num(element(U2_97056, 0.0)) * num(u_97080)))); }); add(t231099, Value((num(element(V5_97057, 0.0)) * num(v_97082)))); }), add(({ Value t231100 = element(m3_97058, 1.0); add(t231100, Value((num(element(U2_97056, 1.0)) * num(u_97080)))); }), y_97081), ({ Value t231102 = ({ Value t231101 = element(m3_97058, 2.0); add(t231101, Value((num(element(U2_97056, 2.0)) * num(u_97080)))); }); add(t231102, Value((num(element(V5_97057, 2.0)) * num(v_97082)))); })});
}
// up 134174
Value w16386(const Call& c) { (void)c;     Value X_98102 = c[0]; 
return (less(X_98102, Value(150.0), 0) ? TX(13857) : TX(2602));
}
// function 134413
Value w16401(const Call& c) { (void)c;   const Value K2_98132 = c.fn->held_()[0]; const Value PAINTS2_98142 = c.fn->held_()[1];  Value a2_98185 = c[0]; 
return ({ const Value t233588 = K2_98132; ({ const Value t233589[] = {a2_98185, add(Value(3.6), ({ const Value t233590 = K2_98132; invoke(t233590, NM(61), SITE(145620), nullptr, uint32_t(0)); })), ({ const Value t233591 = K2_98132; ({ const Value t233592[] = {PAINTS2_98142}; invoke(t233591, NM(1137), SITE(145621), t233592, uint32_t(1)); }); }), Value(7.0)}; invoke(t233588, NM(3425), SITE(145622), t233589, uint32_t(4)); }); });
}
// coat2 135126
Value w16429(const Call& c) { Globals& G = *now_; (void)c;     Value w_98305 = c[0]; Value a2_98306 = c[1]; Value b_98307 = c[2]; 
if (truthy(get(w_98305, NM(457), SITE(145830)))) {
{
Value t2_98314 = ({ const Value t233963 = get(({ const Value t233962[] = {w_98305}; call(G.siteOf_4415, undefined, t233962, uint32_t(1)); }), NM(168), SITE(145831)); truthy(t233963) ? t233963 : listed({Value(102.0), Value(103.0), Value(105.0)}); });
return listed({({ Arr* t233964 = array(2); spread(t233964, t2_98314); t233964->push(Value(250.0)); const Value t233964r = call(G.four2_4424, undefined, t233964->a, uint32_t(t233964->n)); keep(t233964); t233964r; }), ({ Arr* t233965 = array(2); spread(t233965, t2_98314); t233965->push(Value(100.0)); const Value t233965r = call(G.four2_4424, undefined, t233965->a, uint32_t(t233965->n)); keep(t233965); t233965r; }), ({ const Value t233966[] = {Value(128.0), Value(128.0), Value(128.0), Value(0.0)}; call(G.four2_4424, undefined, t233966, uint32_t(4)); })});
}
}
Value A3_98308 = ({ const Value t233967[] = {w_98305}; call(G.ageOf_1930, undefined, t233967, uint32_t(1)); }); double m3_98309 = (num(add(a2_98306, b_98307)) / 2.0); Value k_98310 = ({ const Value t233968 = A3_98308; ({ const Value t233969[] = {Value(m3_98309)}; invoke(t233968, NM(256), SITE(145832), t233969, uint32_t(1)); }); }); Value t_98311 = (less(get(({ const Value t233972 = w_98305; ({ const Value t233973[] = {Value(m3_98309)}; invoke(t233972, NM(661), SITE(145834), t233973, uint32_t(1)); }); }), NM(740), SITE(145835)), Value(0.5), 1) ? ({ const Value t233970 = A3_98308; ({ const Value t233971[] = {Value(m3_98309), Value((-1.0))}; invoke(t233970, NM(256), SITE(145833), t233971, uint32_t(2)); }); }) : k_98310); Value s2_98312 = ({ const Value t233976 = ({ const Value t233974 = A3_98308; ({ const Value t233975[] = {a2_98306, b_98307}; invoke(t233974, NM(1417), SITE(145836), t233975, uint32_t(2)); }); }); ({ const Value t233977[] = {Value(function(w16430, "", 1, {}, 2))}; invoke(t233976, NM(208), SITE(145837), t233977, uint32_t(1)); }); }); Value f3_98313 = (truthy(s2_98312) ? get(s2_98312, NM(116), SITE(145838)) : listed({Value(1.0), Value(1.0), Value(1.0)}));
return listed({({ Arr* t233978 = array(2); spread(t233978, get(k_98310, NM(168), SITE(145839))); t233978->push(Value((250.0 * num(get(k_98310, NM(193), SITE(145840)))))); const Value t233978r = call(G.four2_4424, undefined, t233978->a, uint32_t(t233978->n)); keep(t233978); t233978r; }), ({ Arr* t233979 = array(2); spread(t233979, get(t_98311, NM(168), SITE(145841))); t233979->push(Value((160.0 * num(get(k_98310, NM(150), SITE(145842)))))); const Value t233979r = call(G.four2_4424, undefined, t233979->a, uint32_t(t233979->n)); keep(t233979); t233979r; }), ({ const Value t233980[] = {Value((128.0 * num(element(f3_98313, 0.0)))), Value((128.0 * num(element(f3_98313, 1.0)))), Value((128.0 * num(element(f3_98313, 2.0)))), Value((truthy(s2_98312) ? 200.0 : 0.0))}; call(G.four2_4424, undefined, t233980, uint32_t(4)); })});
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
// function 136046
Value w16487(const Call& c) { (void)c;   const Value s2_98547 = c.fn->held_()[0];  Value i_98548 = c[0]; 
return Value((less(s2_98547, Value((num(get(i_98548, NM(103), SITE(146231))) - 6.0)), 1) && less(s2_98547, add(get(i_98548, NM(101), SITE(146232)), Value(6.0)), 0)));
}
// o 136543
Value w16586(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side8_99074 = c.fn->held_()[0]; const Value z_99075 = c.fn->held_()[1];  Value q2_99095 = c[0]; 
return ({ const Value t235307 = self; ({ const Value t235308[] = {side8_99074, q2_99095, z_99075}; invoke(t235307, NM(651), SITE(146700), t235308, uint32_t(3)); }); });
}
// o 136744
Value f16635(Value z0_99382, Value clip2_99371, Value side8_99375, Value k_99364) { 
return Value(function(w16636, "", 1, {clip2_99371, side8_99375, z0_99382, k_99364}, 2));
}
Value w16635(const Call& c) { (void)c; const Value clip2_99371 = c.fn->held_()[0]; const Value side8_99375 = c.fn->held_()[1]; const Value k_99364 = c.fn->held_()[2]; return Value(f16635(c[0], clip2_99371, side8_99375, k_99364)); }
// function 136834
Value w16663(const Call& c) { (void)c;   const Value o_99493 = c.fn->held_()[0]; const double e_99497 = num(c.fn->held_()[1]);  Value f3_99505 = c[0]; 
return add(({ const Value t235847[] = {f3_99505}; call(o_99493, undefined, t235847, uint32_t(1)); }), Value(e_99497));
}
// A3 136874
Value f16688(Value d_99587, Value o_99588, Value y_99589, Value pt_99580, Value f3_99581, Value side8_99584, double last4_99582) { 
Value p_99590 = ({ const Value t235929[] = {f3_99581, Value((num(side8_99584) * (last4_99582 - num(o_99588)))), y_99589}; call(pt_99580, undefined, t235929, uint32_t(3)); });
return listed({({ Value t235930 = element(p_99590, 0.0); add(t235930, Value((num(get(f3_99581, NM(126), SITE(147077))) * num(d_99587)))); }), element(p_99590, 1.0), Value(({ Value t235931 = element(p_99590, 2.0); (num(t235931) - (num(get(f3_99581, NM(186), SITE(147078))) * num(d_99587))); }))});
}
// at19 136947
Value f16711(Value p_99714, Value o2_99715, Value y_99716, Value pt_99703) { 
return ({ const Value t236077[] = {p_99714, o2_99715, Value((num(y_99716) - num(get(p_99714, NM(552), SITE(147179)))))}; call(pt_99703, undefined, t236077, uint32_t(3)); });
}
Value w16711(const Call& c) { (void)c; const Value pt_99703 = c.fn->held_()[0]; return Value(f16711(c[0], c[1], c[2], pt_99703)); }
// v 137368
Value w16775(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value d_100040 = c.fn->held_()[0];  Value h4_100051 = c[0]; 
return Value(({ Value t236587 = ({ Value t236586 = get(d_100040, NM(8), SITE(147718)); add(t236586, Value(({ double t236585 = (num(element(get(d_100040, NM(488), SITE(147719)), 3.0)) - num(h4_100051)); (t236585 * num(get(d_100040, NM(779), SITE(147720)))); }))); }); (num(t236587) / num(get(self, NM(3454), SITE(147721)))); }));
}
// constructor 139204
Value w16870(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t236987 = ({ const Value t236986[] = {Value((G.NS2_4580 * 9.0))}; construct(global(NM(205), SITE(148030)), t236986, uint32_t(1)); }); set(self, NM(863), t236987, SITE(148031)); t236987; });
(void)({ const Value t236989 = ({ const Value t236988[] = {Value((G.NK_4581 * 6.0))}; construct(global(NM(205), SITE(148032)), t236988, uint32_t(1)); }); set(self, NM(1204), t236989, SITE(148033)); t236989; });
(void)({ const Value t236991 = ({ const Value t236990[] = {Value((G.NB_4582 * 11.0))}; construct(global(NM(205), SITE(148034)), t236990, uint32_t(1)); }); set(self, NM(365), t236991, SITE(148035)); t236991; });
(void)({ const Value t236993 = ({ const Value t236992[] = {Value((G.NB_4582 * 3.0))}; construct(global(NM(205), SITE(148036)), t236992, uint32_t(1)); }); set(self, NM(883), t236993, SITE(148037)); t236993; });
(void)({ const Value t236995 = ({ const Value t236994[] = {Value((G.NM3_4583 * 4.0))}; construct(global(NM(205), SITE(148038)), t236994, uint32_t(1)); }); set(self, NM(1424), t236995, SITE(148039)); t236995; });
(void)({ const Value t236997 = ({ const Value t236996[] = {Value((G.NM3_4583 * 2.0))}; construct(global(NM(205), SITE(148040)), t236996, uint32_t(1)); }); set(self, NM(1510), t236997, SITE(148041)); t236997; });
(void)({ const double t236998 = 0.0; set(self, NM(522), Value(t236998), SITE(148042)); t236998; });
(void)({ const double t236999 = 0.0; set(self, NM(1), Value(t236999), SITE(148043)); t236999; });
(void)({ const double t237002 = ({ const double t237001 = ({ const double t237000 = 0.0; set(self, NM(3460), Value(t237000), SITE(148044)); t237000; }); set(self, NM(3461), Value(t237001), SITE(148045)); t237001; }); set(self, NM(2790), Value(t237002), SITE(148046)); t237002; });
(void)({ const Value t237004 = ({ const Value t237003[] = {Value(12.0)}; construct(global(NM(205), SITE(148047)), t237003, uint32_t(1)); }); set(self, NM(808), t237004, SITE(148048)); t237004; });
(void)({ const double t237005 = (-0.5); set(self, NM(505), Value(t237005), SITE(148049)); t237005; });
(void)({ const double t237006 = 0.0; set(self, NM(482), Value(t237006), SITE(148050)); t237006; });
return self;
}
// stake 141348
Value w16967(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_100678 = c[0]; Value side8_100679 = c[1]; Value o_100680 = c[2]; 
double O2_100681 = Jround(num(o_100680)); double k_100682 = (((num(i_100678) * 4096.0) + O2_100681) * num(side8_100679)); Value M7_100683 = ({ const Value t238038 = self; Value t238037 = get(t238038, NM(2947), SITE(148788)); if (t238037.none()) { t238037 = construct(global(NM(653), SITE(148790)), nullptr, uint32_t(0)); set(t238038, NM(2947), t238037, SITE(148789)); } t238037; });
Value v_100684 = ({ const Value t238039 = M7_100683; ({ const Value t238040[] = {Value(k_100682)}; invoke(t238039, NM(75), SITE(148791), t238040, uint32_t(1)); }); });
if (({ Value t238041 = v_100684; equal(t238041, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_100683, NM(111), SITE(148792)), Value(6000.0), 1)) {
(void)({ const Value t238042 = M7_100683; invoke(t238042, NM(478), SITE(148793), nullptr, uint32_t(0)); });
}
Value p_100685 = ({ const Value t238043 = self; ({ const Value t238044[] = {i_100678}; invoke(t238043, NM(3484), SITE(148794), t238044, uint32_t(1)); }); }); Value c2_100686 = ({ const Value t238045 = get(self, NM(174), SITE(148795)); ({ const Value t238046[] = {Value((num(i_100678) * 40.0)), ({ const Value t238047[] = {p_100685, Value((num(side8_100679) * O2_100681))}; call(G.bow2_4175, undefined, t238047, uint32_t(2)); })}; invoke(t238045, NM(1059), SITE(148796), t238046, uint32_t(2)); }); });
(void)({ const Value t238048 = M7_100683; ({ const Value t238049[] = {Value(k_100682), (v_100684 = listed({({ const Value t238050 = self; ({ const Value t238051[] = {p_100685, side8_100679, Value(O2_100681), ({ const Value t238052 = self; ({ const Value t238053[] = {p_100685, Value((num(side8_100679) * O2_100681))}; invoke(t238052, NM(776), SITE(148797), t238053, uint32_t(2)); }); })}; invoke(t238050, NM(1469), SITE(148798), t238051, uint32_t(4)); }); }), element(c2_100686, 0.0), element(c2_100686, 2.0), null, null}))}; invoke(t238048, NM(76), SITE(148799), t238049, uint32_t(2)); }); });
}
}
return v_100684;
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
// function 141692
Value w17005(const Call& c) { (void)c;   const double d2_100987 = num(c.fn->held_()[0]);  Value v_100991 = c[0]; 
return Value((num(v_100991) * d2_100987));
}
// function 141768
Value w17017(const Call& c) { (void)c;   const double k_101064 = num(c.fn->held_()[0]);  Value v_101073 = c[0]; 
return Value((num(v_101073) * k_101064));
}
// function 142735
Value w17199(const Call& c) { (void)c;   const Value g_102039 = c.fn->held_()[0];  Value q2_102041 = c[0]; 
return Value((({ Value t240781 = get(g_102039, NM(103), SITE(151132)); less(t240781, add(get(q2_102041, NM(103), SITE(151133)), Value(60.0)), 1); }) && ({ Value t240782 = get(g_102039, NM(103), SITE(151134)); less(t240782, Value((num(get(q2_102041, NM(101), SITE(151135))) - 60.0)), 0); })));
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
// function 143402
Value w17282(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_102644 = c[0]; 
return (truthy(({ const Value t241942 = self; ({ const Value t241943[] = {k_102644}; invoke(t241942, NM(2113), SITE(152483), t241943, uint32_t(1)); }); })) ? ({ const Value t241938 = self; ({ const Value t241939[] = {k_102644, Value(G.PIECE_4692), Value(10.0), ({ const Value t241940 = self; ({ const Value t241941[] = {k_102644}; invoke(t241940, NM(3490), SITE(152481), t241941, uint32_t(1)); }); }), Value(true)}; invoke(t241938, NM(3530), SITE(152482), t241939, uint32_t(5)); }); }) : null);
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
// b 143972
Value w17332(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102879 = c[0]; Value t242800 = c[1]; if (t242800.undef()) t242800 = TX(120); Value col_102880 = t242800; Value t242801 = c[2]; if (t242801.undef()) t242801 = Value(1.0); Value a2_102881 = t242801; 
(void)({ const Value t242802 = self; ({ const Value t242803[] = {element(({ const Value t242804[] = {d_102879}; call(G.path3_4750, undefined, t242804, uint32_t(1)); }), 1.0), col_102880, a2_102881}; invoke(t242802, NM(3563), SITE(153423), t242803, uint32_t(3)); }); });
return undefined;
}
// hump 145483
Value w17410(const Call& c) { (void)c;     Value s2_103172 = c[0]; const Value t243280 = c[1]; needObject(t243280); Value top3_103173 = get(t243280, NM(13), SITE(153729)); Value tail4_103174 = c[2]; 
Value Z7_103175 = ({ const Value t243281 = listed({Value(1.84), Value(1.9), Value(1.98), Value(2.17), Value(2.25), Value(2.33)}); ({ const Value t243282[] = {Value(function(w17411, "", 1, {tail4_103174}, 2))}; invoke(t243281, NM(16), SITE(153730), t243282, uint32_t(1)); }); }); Value H7_103176 = listed({Value(1.0), Value(8.5), Value(9.6), Value(10.4), Value(9.6), Value(1.0)}); Value W9_103177 = listed({Value(31.0), Value(30.5), Value(30.0), Value(28.5), Value(27.5), Value(27.0)});
(void)({ const Value t243283 = s2_103172; ({ const Value t243284[] = {({ const Value t243285 = Z7_103175; ({ const Value t243286[] = {Value(function(w17412, "", 2, {W9_103177, top3_103173, H7_103176}, 2))}; invoke(t243285, NM(16), SITE(153731), t243286, uint32_t(1)); }); }), TX(13929)}; invoke(t243283, NM(3567), SITE(153732), t243284, uint32_t(2)); }); });
for (Walk t243287(listed({Value((-15.0)), Value(0.0), Value(15.0)})); t243287.next();) { Value x_103181 = t243287.now();
(void)({ const Value t243288 = s2_103172; ({ const Value t243289[] = {Value((num(x_103181) - 5.0)), add(x_103181, Value(5.0)), add(({ const Value t243290[] = {element(Z7_103175, 3.0)}; call(top3_103173, undefined, t243290, uint32_t(1)); }), Value(9.0)), add(({ const Value t243291[] = {element(Z7_103175, 3.0)}; call(top3_103173, undefined, t243291, uint32_t(1)); }), Value(11.2)), add(element(Z7_103175, 2.0), Value(2.0)), Value((num(element(Z7_103175, 3.0)) - 1.0)), TX(70)}; invoke(t243288, NM(488), SITE(153733), t243289, uint32_t(7)); }); });
}
return undefined;
}
// function 148415
Value w17677(const Call& c) { (void)c;     Value v_104606 = c[0]; 
return Value((num(v_104606) / 255.0));
}
// P15 149109
Value f17726(Value o_104837, Value L5_104829, double k__104830, Value S44_104831) { 
return ({ const Value t247470 = ({ const Value t247468 = L5_104829; ({ const Value t247469[] = {o_104837}; invoke(t247468, NM(193), SITE(157415), t247469, uint32_t(1)); }); }); ({ const Value t247471[] = {Value(function(w17727, "", 2, {Value(k__104830), S44_104831, o_104837}, 2))}; invoke(t247470, NM(16), SITE(157416), t247471, uint32_t(1)); }); });
}
// function 149997
Value w17810(const Call& c) { (void)c;     Value q2_105400 = c[0]; 
return ({ const Value t249284 = ({ const Value t249282 = ({ const Value t249281 = ({ const bool t249280 = equal(get(q2_105400, NM(126), SITE(159037)), Value(0.0)); !t249280 ? Value(t249280) : get(q2_105400, NM(171), SITE(159038)); }); !truthy(t249281) ? t249281 : Value(!truthy(get(get(q2_105400, NM(171), SITE(159039)), NM(757), SITE(159040)))); }); !truthy(t249282) ? t249282 : Value(less(get(q2_105400, NM(473), SITE(159041)), Value(0.0), 1)); }); !truthy(t249284) ? t249284 : Value(({ Value t249283 = get(q2_105400, NM(473), SITE(159042)); less(t249283, Value((less(get(get(q2_105400, NM(171), SITE(159043)), NM(370), SITE(159044)), Value(0.0), 0) ? 320.0 : 90.0)), 0); })); });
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
// flake 150854
Value w17896(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_105925 = c[0]; Value w_105926 = c[1]; Value r4_105927 = c[2]; Value life_105928 = c[3]; 
Value D11_105929 = get(self, NM(1084), SITE(160242)); Value c2_105930 = ({ const Value t250613 = self; ({ const Value t250614[] = {u_105925, w_105926}; invoke(t250613, NM(1734), SITE(160243), t250614, uint32_t(2)); }); });
double last4_105931 = (-1.0); double many4_105932 = 0.0;
{ Value j_105933 = (truthy(get(self, NM(126), SITE(160246))) ? element(get(self, NM(255), SITE(160245)), c2_105930) : Value((-1.0))); double k_105934 = 0.0;
for (; ((less(j_105933, Value(0.0), 3) && ({ Value t250617 = j_105933; less(t250617, get(self, NM(126), SITE(160247)), 0); })) && (k_105934 < 12.0)); (void)(j_105933 = ({ Value t250615 = get(self, NM(113), SITE(160244)); element(t250615, j_105933); })), (k_105934 = (k_105934 + 1.0))) {
{
double e_105935 = ({ Value t250618 = j_105933; (num(t250618) * G.S21_5010); });
if ((!equal(element(D11_105929, (e_105935 + 7.0)), Value(1.0)) || less(element(D11_105929, (e_105935 + 2.0)), Value(0.0), 2))) {
continue;
}
(many4_105932 = (many4_105932 + 1.0));
if (((last4_105931 < 0.0) || ({ Value t250619 = element(D11_105929, (e_105935 + 2.0)); less(t250619, element(D11_105929, (last4_105931 + 2.0)), 0); }))) {
(void)(last4_105931 = e_105935);
}
}
} }
if ((({ double t250620 = many4_105932; (t250620 >= G.MANY4_5014); }) && !truthy(life_105928))) {
{
Value m3_105936 = element(D11_105929, (last4_105931 + 2.0));
(void)({ double t250623 = (last4_105931 + 2.0); ({ const double t250622 = Jmin(1.1, std::sqrt(({ double t250621 = (num(m3_105936) * num(m3_105936)); (t250621 + (num(r4_105927) * num(r4_105927))); }))); put(D11_105929, Value(t250623), Value(t250622)); t250622; }); });
return undefined;
}
}
(void)({ const Value t250624 = self; ({ const Value t250625[] = {u_105925, w_105926, r4_105927, Value(1.0), life_105928}; invoke(t250624, NM(307), SITE(160248), t250625, uint32_t(5)); }); });
return undefined;
}
// pose3 151739
Value w17954(const Call& c) { Globals& G = *now_; (void)c;     Value o_106354 = c[0]; Value hip_106355 = c[1]; Value lean6_106356 = c[2]; Value nod_106357 = c[3]; Value l_106358 = c[4]; Value r4_106359 = c[5]; 
(void)({ const Value t251294 = hip_106355; put(o_106354, Value(0.0), t251294); t251294; });
(void)({ const double t251295 = (num(lean6_106356) * G.D6_5033); put(o_106354, Value(1.0), Value(t251295)); t251295; });
(void)({ const double t251296 = (num(nod_106357) * G.D6_5033); put(o_106354, Value(2.0), Value(t251296)); t251296; });
(void)({ const double t251297 = 0.0; put(o_106354, Value(3.0), Value(t251297)); t251297; });
(void)({ const double t251298 = G.AN_5052; put(o_106354, Value(4.0), Value(t251298)); t251298; });
(void)({ const double t251299 = 0.0; put(o_106354, Value(5.0), Value(t251299)); t251299; });
(void)({ const double t251300 = 0.0; put(o_106354, Value(6.0), Value(t251300)); t251300; });
(void)({ const double t251301 = G.AN_5052; put(o_106354, Value(7.0), Value(t251301)); t251301; });
(void)({ const double t251302 = 0.0; put(o_106354, Value(8.0), Value(t251302)); t251302; });
(void)({ const Value t251303[] = {o_106354, Value(0.0), l_106358}; call(G.hand_5073, undefined, t251303, uint32_t(3)); });
(void)({ const Value t251304[] = {o_106354, Value(1.0), r4_106359}; call(G.hand_5073, undefined, t251304, uint32_t(3)); });
return undefined;
}
// exhale 152622
Value w18021(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_106594 = c[0]; Value life_106595 = c[1]; Value size2_106596 = c[2]; Value t252036 = c[3]; if (t252036.undef()) t252036 = Value(1.0); Value push_106597 = t252036; 
if (truthy(get(self, NM(1311), SITE(161329)))) {
{
double f3_106602 = (1.0 - num(({ const Value t252037[] = {Value(((num(({ const Value t252038 = get(self, NM(2377), SITE(161330)); truthy(t252038) ? t252038 : Value(0.0); })) - 0.5) / 1.8))}; call(G.clamp21_5037, undefined, t252037, uint32_t(1)); })));
if (((f3_106602 <= 0.0) || less(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)), Value(f3_106602), 1))) {
return undefined;
}
(void)(life_106595 = Value((num(life_106595) * (0.3 + (0.25 * f3_106602)))));
(void)(size2_106596 = Value((num(size2_106596) * (0.5 + (0.25 * f3_106602)))));
(void)(push_106597 = Value(1.6));
}
}
Value g_106598 = get(self, NM(3464), SITE(161331)); Value x_106599 = get(self, NM(321), SITE(161332)); bool up6_106600 = equal(get(self, NM(83), SITE(161333)), TX(770)); Value n3_106601 = lengthOf(get(g_106598, NM(1880), SITE(161334)), SITE(161335));
{ double i_106603 = (less(n3_106601, Value(2.0), 1) ? double(i32((num(call(G.rnd2_4576, undefined, nullptr, uint32_t(0))) * num(n3_106601))) | i32(0.0)) : 0.0); double k_106604 = 0.0;
for (; (k_106604 < Jmin(num(n3_106601), 2.0)); (k_106604 = (k_106604 + 1.0)), (void)(i_106603 = Jmod((i_106603 + 1.0), num(n3_106601)))) {
{
Value q2_106605 = ({ Value t252040 = get(g_106598, NM(1880), SITE(161336)); element(t252040, i_106603); });
(void)({ const Value t252041 = self; ({ const Value t252042[] = {get(q2_106605, NM(7), SITE(161337)), get(q2_106605, NM(8), SITE(161338))}; invoke(t252041, NM(1145), SITE(161339), t252042, uint32_t(2)); }); });
(void)({ const Value t252043 = self; ({ const Value t252044[] = {type_106594, add(x_106599, get(self, NM(185), SITE(161340))), get(self, NM(881), SITE(161341)), Value(({ Value t252047 = get(self, NM(296), SITE(161342)); (num(t252047) - ({ Value t252046 = (up6_106600 ? Value(0.3) : ({ const Value t252045[] = {Value(0.6), Value(1.6)}; call(G.between4_4578, undefined, t252045, uint32_t(2)); })); (num(t252046) * num(push_106597)); })); })), (up6_106600 ? Value(({ Value t252049 = ({ const Value t252048[] = {Value(1.2), Value(2.4)}; call(G.between4_4578, undefined, t252048, uint32_t(2)); }); (num(t252049) * num(push_106597)); })) : ({ const Value t252050[] = {Value(0.0), Value(0.35)}; call(G.between4_4578, undefined, t252050, uint32_t(2)); })), Value(({ Value t252052 = life_106595; (num(t252052) * num(({ const Value t252051[] = {Value(0.8), Value(1.2)}; call(G.between4_4578, undefined, t252051, uint32_t(2)); }))); })), size2_106596}; invoke(t252043, NM(1033), SITE(161343), t252044, uint32_t(7)); }); });
}
} }
return undefined;
}
// burns 152720
Value w18027(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106639 = c[0]; 
return Value(((!!truthy(get(self, NM(2210), SITE(161480))) && less(get(get(self, NM(2210), SITE(161481)), NM(203), SITE(161482)), Value(0.55), 1)) && less(({ const Value t252198 = get(t_106639, NM(2596), SITE(161483)); !t252198.none() ? t252198 : Value(5.0); }), Value(0.05), 1)));
}
// marshal 152751
Value w18033(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106657 = c[0]; 
Value a2_106658 = ({ const Value t252261[] = {TX(2776), x_106657, Value(1.0)}; construct(G.Actor2_5077, t252261, uint32_t(3)); });
(void)({ const Value t252262 = get(self, NM(200), SITE(161527)); ({ const Value t252263[] = {a2_106658}; invoke(t252262, NM(2), SITE(161528), t252263, uint32_t(1)); }); });
return a2_106658;
}
// fetchCap 152895
Value w18050(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_106761 = c[0]; 
Value i_106762 = (truthy(get(self, NM(2210), SITE(161707))) ? get(get(self, NM(2210), SITE(161705)), NM(440), SITE(161706)) : Value((-1.0))); Value x_106763 = (less(i_106762, Value(0.0), 3) ? element(get(self, NM(365), SITE(161708)), i_106762) : Value(NAN)); Value more8_106764 = ((std::fabs((num(x_106763) - num(get(s2_106761, NM(7), SITE(161710))))) < 14.0) ? listed({({ const Value t252645[] = {add(x_106763, Value((less(x_106763, get(s2_106761, NM(7), SITE(161709)), 1) ? (-0.3) : 0.3)))}; call(G.walk3_5087, undefined, t252645, uint32_t(1)); }), ({ const Value t252646[] = {TX(1738), Value(1.2)}; call(G.act_5091, undefined, t252646, uint32_t(2)); }), ({ const Value t252647[] = {Value(function(w18051, "", 1, {i_106762, self}, 2))}; call(G.call2_5092, undefined, t252647, uint32_t(1)); }), ({ const Value t252648[] = {Value(90.0), Value(0.4)}; call(G.turn5_5090, undefined, t252648, uint32_t(2)); }), ({ const Value t252649[] = {TX(597), Value(1.2)}; call(G.act_5091, undefined, t252649, uint32_t(2)); }), ({ const Value t252650[] = {Value(180.0), Value(0.4)}; call(G.turn5_5090, undefined, t252650, uint32_t(2)); })}) : listed({({ const Value t252651[] = {Value(90.0), Value(0.4)}; call(G.turn5_5090, undefined, t252651, uint32_t(2)); }), ({ const Value t252652[] = {TX(1241), Value(1.4)}; call(G.act_5091, undefined, t252652, uint32_t(2)); }), ({ const Value t252653[] = {Value(180.0), Value(0.4)}; call(G.turn5_5090, undefined, t252653, uint32_t(2)); })}));
(void)({ const Value t252654 = get(s2_106761, NM(779), SITE(161711)); ({ Arr* t252655 = array(3); t252655->push(add(get(s2_106761, NM(152), SITE(161712)), Value(1.0))); t252655->push(Value(0.0)); spread(t252655, more8_106764); const Value t252655r = invoke(t252654, NM(540), SITE(161713), t252655->a, uint32_t(t252655->n)); keep(t252655); t252655r; }); });
return undefined;
}
// spin 153531
Value f18077(Value q2_107070, Value a2_107071, Value x_107054, Value ox_107062, Value k_107058, Value y_107063) { 
(void)({ const Value t253819 = x_107054; ({ const Value t253820[] = {add(ox_107062, Value((num(q2_107070) * num(k_107058)))), y_107063}; invoke(t253819, NM(187), SITE(162809), t253820, uint32_t(2)); }); });
(void)({ const Value t253821 = x_107054; ({ const Value t253822[] = {a2_107071}; invoke(t253821, NM(279), SITE(162810), t253822, uint32_t(1)); }); });
(void)({ const Value t253823 = x_107054; ({ const Value t253824[] = {Value(({ double t253825 = (-num(ox_107062)); (t253825 - (num(q2_107070) * num(k_107058))); })), Value((-num(y_107063)))}; invoke(t253823, NM(187), SITE(162811), t253824, uint32_t(2)); }); });
return undefined;
}
// function 153934
Value w18105(const Call& c) { (void)c;   const Value T6_107291 = c.fn->held_()[0]; const Value B14_107292 = c.fn->held_()[1];  Value q2_107296 = c[0]; 
return listed({q2_107296, ({ const Value t254320[] = {element(B14_107292, q2_107296)}; call(T6_107291, undefined, t254320, uint32_t(1)); })});
}
// thrown 154588
Value w18141(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_107613 = c[0]; Value e_107614 = c[1]; Value X_107615 = c[2]; 
Value a2_107616 = ({ Value t255273; t255273 = ({ const Value t255274 = get(self, NM(744), SITE(164127)); if (t255274.none()) goto L255272; get(t255274, NM(1785), SITE(164128)); }); L255272: t255273; }); Value s2_107617 = ({ Value t255276; t255276 = ({ const Value t255277 = a2_107616; if (t255277.none()) goto L255275; get(t255277, NM(103), SITE(164129)); }); L255275: t255276; });
if ((!truthy(s2_107617) || !equal(get(self, NM(83), SITE(164130)), TX(2788)))) {
return o_107613;
}
Value n3_107618 = ({ const Value t255278[] = {Value((num(get(self, NM(174), SITE(164131))) / 0.08))}; call(G.clamp22_5110, undefined, t255278, uint32_t(1)); }); Value lean6_107619 = element(s2_107617, 1.0); Value y_107620 = add(({ Value t255280 = element(s2_107617, 0.0); add(t255280, ({ const Value t255279 = get(a2_107616, NM(8), SITE(164132)); truthy(t255279) ? t255279 : Value(0.0); })); }), Value((std::cos(num(lean6_107619)) * 0.62))); double x_107621 = ((({ Value t255282 = get(a2_107616, NM(7), SITE(164133)); Jmin(num(t255282), num(({ const Value t255281 = self; invoke(t255281, NM(1159), SITE(164134), nullptr, uint32_t(0)); }))); }) - num(X_107615)) + (std::sin(num(lean6_107619)) * 0.3));
(void)({ const Value t255284 = ({ const Value t255283[] = {get(o_107613, NM(116), SITE(164135)), Value((x_107621 - num(element(e_107614, 2.0)))), n3_107618}; call(G.mix13_5111, undefined, t255283, uint32_t(3)); }); set(o_107613, NM(116), t255284, SITE(164136)); t255284; });
(void)({ const Value t255286 = ({ const Value t255285[] = {get(o_107613, NM(125), SITE(164137)), Value((Jmax(0.35, num(y_107620)) - num(element(e_107614, 1.0)))), n3_107618}; call(G.mix13_5111, undefined, t255285, uint32_t(3)); }); set(o_107613, NM(125), t255286, SITE(164138)); t255286; });
(void)({ const Value t255287 = o_107613; const Value t255289 = get(t255287, NM(61), SITE(164139)); const double t255290 = (num(t255289) * (1.0 - num(n3_107618))); set(t255287, NM(61), Value(t255290), SITE(164140)); t255290; });
(void)({ const double t255293 = (num(({ const Value t255291[] = {Value(({ double t255292 = ((-(num(lean6_107619) - 0.2)) * 0.6); (t255292 - (Jmax(0.0, num(element(s2_107617, 2.0))) * 0.3)); })), Value((-1.0)), Value(0.5)}; call(G.clamp22_5110, undefined, t255291, uint32_t(3)); })) * num(n3_107618)); set(o_107613, NM(380), Value(t255293), SITE(164141)); t255293; });
(void)({ const double t255296 = ({ double t255295 = (num(element(get(self, NM(516), SITE(164142)), 2.0)) * 0.22); (t255295 * num(({ const Value t255294[] = {Value((num(get(self, NM(174), SITE(164143))) / 0.5))}; call(G.ease11_5112, undefined, t255294, uint32_t(1)); }))); }); set(o_107613, NM(374), Value(t255296), SITE(164144)); t255296; });
(void)({ const double t255299 = ({ double t255298 = (num(element(get(self, NM(516), SITE(164145)), 1.0)) * 0.18); (t255298 * num(({ const Value t255297[] = {Value((num(get(self, NM(174), SITE(164146))) / 0.6))}; call(G.ease11_5112, undefined, t255297, uint32_t(1)); }))); }); set(o_107613, NM(857), Value(t255299), SITE(164147)); t255299; });
(void)({ const Value t255300 = n3_107618; set(o_107613, NM(1144), t255300, SITE(164148)); t255300; });
return o_107613;
}
// function 154831
Value w18162(const Call& c) { Globals& G = *now_; (void)c;     Value v_107859 = c[0]; 
return ({ const Value t255738[] = {add(v_107859, Value(0.1)), Value(0.12), Value(1.0)}; call(G.clamp22_5110, undefined, t255738, uint32_t(3)); });
}
// get 156152
Value w18286(const Call& c) { Globals& G = *now_; (void)c;     Value k_108417 = c[0]; Value d_108418 = c[1]; 
return ({ const Value t257665[] = {add(({ const Value t257666[] = {get(G.D8_5169, NM(219), SITE(166480))}; call(G.pre_5165, undefined, t257666, uint32_t(1)); }), k_108417), d_108418}; call(G.read5_5162, undefined, t257665, uint32_t(2)); });
}
// r 157166
Value w18394(const Call& c) { (void)c;     Value v_108684 = c[0]; Value t258475 = c[1]; if (t258475.undef()) t258475 = Value(1.0); Value k_108685 = t258475; 
return Value(Jround((num(v_108684) * num(k_108685))));
}
// raceFuel 157692
Value w18432(const Call& c) { (void)c;     const Value t258980 = c[0]; needObject(t258980); Value t258981 = get(t258980, NM(2003), SITE(167777)); if (t258981.undef()) t258981 = Value(150.0); Value kw_108833 = t258981; Value t258982 = get(t258980, NM(2012), SITE(167778)); if (t258982.undef()) t258982 = Value(220.0); Value vmax_108834 = t258982; Value t258983 = get(t258980, NM(130), SITE(167779)); if (t258983.undef()) t258983 = Value(60.0); Value max13_108835 = t258983; Value metres_108836 = c[1]; 
return Value(Jmin(num(max13_108835), std::ceil((({ double t258984 = (0.215 * num(max13_108835)); (t258984 + ((((num(metres_108836) / 1000.0) * num(kw_108833)) * 0.32) / num(vmax_108834))); }) + 0.5))));
}
// constructor 157922
Value w18455(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_108942 = c[0]; Value t259340 = c[1]; if (t259340.undef()) t259340 = Value(0.0); Value kg_108943 = t259340; 
Value q2_108944 = ({ const Value t259341 = f5451(i_108942); set(self, NM(779), t259341, SITE(168024)); t259341; });
(void)({ const Value t259343 = ({ const Value t259342 = kg_108943; truthy(t259342) ? t259342 : get(q2_108944, NM(2011), SITE(168025)); }); set(self, NM(2011), t259343, SITE(168026)); t259343; });
(void)({ const double t259344 = 1.0; set(self, NM(2075), Value(t259344), SITE(168027)); t259344; });
(void)({ const Value t259345 = self; invoke(t259345, NM(2665), SITE(168028), nullptr, uint32_t(0)); });
return self;
}
// slip 159109
Value w18561(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109459 = c[0]; Value more8_109460 = c[1]; 
Value r4_109461 = get(get(get(self, NM(60), SITE(169584)), NM(863), SITE(169585)), NM(563), SITE(169586));
(void)({ const Value t260736 = made(SHAPE(2560), {made(SHAPE(2561), {get(t_109459, NM(1600), SITE(169587)), Value(less(get(t_109459, NM(1911), SITE(169588)), Value(0.0), 1))}), r4_109461, more8_109460, Value(false)}); set(self, NM(778), t260736, SITE(169589)); t260736; });
if (equal(({ Value t260738; t260738 = ({ const Value t260739 = get(self, NM(2569), SITE(169590)); if (t260739.none()) goto L260737; get(t260739, NM(61), SITE(169591)); }); L260737: t260738; }), r4_109461)) {
(void)({ const Value t260740 = global(NM(50), SITE(169592)); ({ const Value t260741[] = {get(self, NM(778), SITE(169593)), get(get(self, NM(2569), SITE(169594)), NM(186), SITE(169595))}; invoke(t260740, NM(55), SITE(169596), t260741, uint32_t(2)); }); });
}
(void)({ const Value t260742 = null; set(self, NM(2569), t260742, SITE(169597)); t260742; });
(void)({ const Value t260743 = self; invoke(t260743, NM(233), SITE(169598), nullptr, uint32_t(0)); });
return undefined;
}
// function 160283
Value w18742(const Call& c) { Globals& G = *now_; (void)c;     Value e_109883 = c[0]; 
return Value((({ double t262821 = ({ Value t262818 = ({ const Value t262815 = e_109883; ({ const Value t262816[] = {TX(618)}; invoke(t262815, NM(81), SITE(171378), t262816, uint32_t(1)); }); }); (num(t262818) * (truthy(({ const Value t262817[] = {e_109883, TX(2248), TX(488)}; call(G.at16_5367, undefined, t262817, uint32_t(3)); })) ? 0.5 : 1.0)); }); (t262821 * num(({ const Value t262819 = e_109883; ({ const Value t262820[] = {Value((-3.0)), Value(3.0)}; invoke(t262819, NM(624), SITE(171379), t262820, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160534
Value w18926(const Call& c) { (void)c;     Value e_110075 = c[0]; 
return Value((({ Value t263965 = ({ Value t263962 = ({ Value t263959 = ({ const Value t263955 = e_110075; ({ const Value t263956[] = {TX(14450), TX(1969)}; invoke(t263955, NM(81), SITE(171905), t263956, uint32_t(2)); }); }); add(t263959, Value((0.5 * num(({ const Value t263957 = e_110075; ({ const Value t263958[] = {TX(608), TX(26), TX(14451)}; invoke(t263957, NM(81), SITE(171906), t263958, uint32_t(3)); }); }))))); }); add(t263962, Value((equal(get(e_110075, NM(104), SITE(171908)), TX(49)) ? (0.12 * num(({ const Value t263960 = e_110075; ({ const Value t263961[] = {TX(2057)}; invoke(t263960, NM(81), SITE(171907), t263961, uint32_t(1)); }); }))) : 0.0))); }); (num(t263965) * num(({ const Value t263963 = e_110075; ({ const Value t263964[] = {Value((-1.0)), Value(4.0)}; invoke(t263963, NM(624), SITE(171909), t263964, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160574
Value w18963(const Call& c) { (void)c;     Value e_110112 = c[0]; 
return Value((({ double t264234 = ({ Value t264231 = ({ const Value t264227 = e_110112; ({ const Value t264228[] = {TX(24), TX(600), TX(2103), TX(2057)}; invoke(t264227, NM(81), SITE(172053), t264228, uint32_t(4)); }); }); (num(t264231) * num(add(({ const Value t264229 = e_110112; ({ const Value t264230[] = {Value((-6.0)), Value(0.0)}; invoke(t264229, NM(624), SITE(172054), t264230, uint32_t(2)); }); }), Value(0.3)))); }); (t264234 * num(({ const Value t264232 = e_110112; ({ const Value t264233[] = {Value(280.0), Value(25.0), Value(15.0)}; invoke(t264232, NM(652), SITE(172055), t264233, uint32_t(3)); }); }))); }) * 1.2));
}
// function 160594
Value w18982(const Call& c) { (void)c;     Value e_110131 = c[0]; 
return Value(({ Value t264341 = ({ const Value t264337 = e_110131; ({ const Value t264338[] = {TX(3654), TX(600), TX(486), TX(34)}; invoke(t264337, NM(81), SITE(172121), t264338, uint32_t(4)); }); }); (num(t264341) * num(({ const Value t264339 = e_110131; ({ const Value t264340[] = {Value((-2.0)), Value(3.0)}; invoke(t264339, NM(624), SITE(172122), t264340, uint32_t(2)); }); }))); }));
}
// clear 160658
Value w19048(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t264800 = 0.0; set(self, NM(174), Value(t264800), SITE(172386)); t264800; });
(void)({ const Value t264801 = Value(array()); set(self, NM(780), t264801, SITE(172387)); t264801; });
(void)({ const Value t264802 = Value(array()); set(self, NM(2177), t264802, SITE(172388)); t264802; });
(void)({ const Value t264803 = construct(global(NM(653), SITE(172389)), nullptr, uint32_t(0)); set(self, NM(3184), t264803, SITE(172390)); t264803; });
(void)({ const Value t264804 = construct(global(NM(653), SITE(172391)), nullptr, uint32_t(0)); set(self, NM(12), t264804, SITE(172392)); t264804; });
(void)({ const Value t264805 = construct(global(NM(653), SITE(172393)), nullptr, uint32_t(0)); set(self, NM(4089), t264805, SITE(172394)); t264805; });
(void)({ const Value t264806 = Value(array()); set(self, NM(4090), t264806, SITE(172395)); t264806; });
(void)({ const double t264807 = 0.0; set(self, NM(3679), Value(t264807), SITE(172396)); t264807; });
(void)({ const double t264808 = 0.0; set(self, NM(113), Value(t264808), SITE(172397)); t264808; });
(void)({ const double t264810 = (8.0 + (20.0 * num(({ const Value t264809 = self; invoke(t264809, NM(1391), SITE(172398), nullptr, uint32_t(0)); })))); set(self, NM(698), Value(t264810), SITE(172399)); t264810; });
(void)({ const double t264811 = 0.0; set(self, NM(757), Value(t264811), SITE(172400)); t264811; });
(void)({ const double t264812 = (-9.0); set(self, NM(256), Value(t264812), SITE(172401)); t264812; });
(void)({ const double t264813 = (-1000000000.0); set(self, NM(3493), Value(t264813), SITE(172402)); t264813; });
(void)({ const bool t264814 = false; set(self, NM(4091), Value(t264814), SITE(172403)); t264814; });
(void)({ const Value t264815 = null; set(self, NM(1773), t264815, SITE(172404)); t264815; });
(void)({ const double t264816 = (-1000000000.0); set(self, NM(1459), Value(t264816), SITE(172405)); t264816; });
(void)({ const double t264817 = (-1000000000.0); set(self, NM(3138), Value(t264817), SITE(172406)); t264817; });
(void)({ const Value t264818 = Value(array()); set(self, NM(454), t264818, SITE(172407)); t264818; });
(void)({ const Value t264819 = null; set(self, NM(472), t264819, SITE(172408)); t264819; });
(void)({ const double t264820 = 0.0; set(self, NM(144), Value(t264820), SITE(172409)); t264820; });
(void)({ const double t264821 = 0.0; set(self, NM(4083), Value(t264821), SITE(172410)); t264821; });
(void)({ const Value t264822 = Value(object()); set(self, NM(2205), t264822, SITE(172411)); t264822; });
(void)({ const Value t264823 = Value(object()); set(self, NM(4092), t264823, SITE(172412)); t264823; });
(void)({ const double t264824 = 0.0; set(self, NM(4093), Value(t264824), SITE(172413)); t264824; });
(void)({ const Value t264825 = null; set(self, NM(4094), t264825, SITE(172414)); t264825; });
(void)({ const Value t264826 = null; set(self, NM(626), t264826, SITE(172415)); t264826; });
(void)({ const double t264828 = (70.0 + (90.0 * num(({ const Value t264827 = self; invoke(t264827, NM(1391), SITE(172416), nullptr, uint32_t(0)); })))); set(self, NM(634), Value(t264828), SITE(172417)); t264828; });
(void)({ const Value t264829 = Value(array()); set(self, NM(51), t264829, SITE(172418)); t264829; });
(void)({ const double t264830 = 3.0; set(self, NM(211), Value(t264830), SITE(172419)); t264830; });
(void)({ const Value t264832 = ({ const Value t264831 = get(self, NM(1912), SITE(172420)); !t264831.none() ? t264831 : Value(0.0); }); set(self, NM(1912), t264832, SITE(172421)); t264832; });
return undefined;
}
// function 160971
Value w19088(const Call& c) { (void)c;   const Value r4_110313 = c.fn->held_()[0];  Value q2_110338 = c[0]; 
return Value(({ Value t265430 = get(q2_110338, NM(296), SITE(172972)); equal(t265430, get(r4_110313, NM(296), SITE(172973))); }));
}
// function 160996
Value w19091(const Call& c) { (void)c;   const Value old3_110348 = c.fn->held_()[0];  Value k2_110361 = c[0]; 
return Value(less(({ const Value t265487[] = {k2_110361}; call(old3_110348, undefined, t265487, uint32_t(1)); }), Value(64.0), 1));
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
// function 161236
Value w19119(const Call& c) { (void)c;     Value q2_110487 = c[0]; 
return Value(less(element(q2_110487, 2.0), Value(0.03), 1));
}
// play 162963
Value w19344(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_111297 = c[0]; Value cut3_111298 = c[1]; Value who3_111299 = c[2]; 
if (truthy(({ Value t268613; t268613 = ({ const Value t268614 = self; const Value t268615 = get(t268614, NM(1580), SITE(175888)); if (t268615.none()) goto L268612; call(t268615, t268614, nullptr, uint32_t(0)); }); L268612: t268613; }))) {
return Value(false);
}
if (truthy(({ const Value t268616 = l_111297; ({ const Value t268617[] = {Value(function(w19345, "", 1, {}, 2))}; invoke(t268616, NM(73), SITE(175889), t268617, uint32_t(1)); }); }))) {
{
Value t_111303 = ({ const Value t268618 = l_111297; ({ const Value t268619[] = {Value(function(w19346, "", 1, {}, 2))}; invoke(t268618, NM(70), SITE(175890), t268619, uint32_t(1)); }); }); Value sec8_111304 = ({ const Value t268620 = t_111303; ({ const Value t268621[] = {Value(function(w19347, "", 2, {}, 2)), Value(0.0)}; invoke(t268620, NM(132), SITE(175891), t268621, uint32_t(2)); }); }); Value now6_111305 = ({ const Value t268622 = global(NM(218), SITE(175892)); invoke(t268622, NM(219), SITE(175893), nullptr, uint32_t(0)); }); Value at19_111306 = (truthy(cut3_111298) ? now6_111305 : Value(Jmax(num(now6_111305), num(({ const Value t268623 = get(self, NM(1151), SITE(175894)); truthy(t268623) ? t268623 : Value(0.0); })))));
if (((num(at19_111306) - num(now6_111305)) > 9000.0)) {
return Value(false);
}
(void)({ const Value t268624 = self; ({ const Value t268625[] = {Value((num(at19_111306) - num(now6_111305))), listed({({ const Value t268628 = ({ const Value t268626 = t_111303; ({ const Value t268627[] = {Value(function(w19348, "", 1, {}, 2))}; invoke(t268626, NM(16), SITE(175895), t268627, uint32_t(1)); }); }); ({ const Value t268629[] = {TX(67)}; invoke(t268628, NM(17), SITE(175896), t268629, uint32_t(1)); }); }), sec8_111304, ({ const Value t268633 = ({ Value t268631; t268631 = ({ const Value t268632 = get(self, NM(892), SITE(175897)); if (t268632.none()) goto L268630; get(t268632, NM(1481), SITE(175898)); }); L268630: t268631; }); truthy(t268633) ? t268633 : TX(2); })}), cut3_111298}; invoke(t268624, NM(1901), SITE(175899), t268625, uint32_t(3)); }); });
(void)({ const Value t268634 = add(add(at19_111306, Value((num(sec8_111304) * 1000.0))), Value(250.0)); set(self, NM(1151), t268634, SITE(175900)); t268634; });
(void)({ const Value t268635 = get(self, NM(1151), SITE(175901)); set(self, NM(2349), t268635, SITE(175902)); t268635; });
(void)({ const Value t268636 = get(self, NM(2104), SITE(175903)); ({ const Value t268637[] = {({ const Value t268640 = ({ const Value t268638 = t_111303; ({ const Value t268639[] = {Value(function(w19349, "", 1, {}, 2))}; invoke(t268638, NM(16), SITE(175904), t268639, uint32_t(1)); }); }); ({ const Value t268641[] = {TX(67)}; invoke(t268640, NM(17), SITE(175905), t268641, uint32_t(1)); }); })}; invoke(t268636, NM(2), SITE(175906), t268637, uint32_t(1)); }); });
return Value(true);
}
}
Value now5_111300 = ({ const Value t268642 = global(NM(218), SITE(175907)); invoke(t268642, NM(219), SITE(175908), nullptr, uint32_t(0)); }); Value sec7_111301 = ({ const Value t268643 = l_111297; ({ const Value t268644[] = {Value(function(w19350, "", 2, {}, 2)), Value(0.0)}; invoke(t268643, NM(132), SITE(175909), t268644, uint32_t(2)); }); });
(void)({ const Value t268645 = get(self, NM(140), SITE(175910)); ({ const Value t268646[] = {TX(14566), made(SHAPE(2659), {({ const Value t268647 = l_111297; ({ const Value t268648[] = {Value(function(w19351, "", 1, {}, 2))}; invoke(t268647, NM(16), SITE(175911), t268648, uint32_t(1)); }); }), ({ const Value t268649 = l_111297; ({ const Value t268650[] = {Value(function(w19352, "", 1, {}, 2))}; invoke(t268649, NM(16), SITE(175912), t268650, uint32_t(1)); }); }), cut3_111298})}; invoke(t268645, NM(2539), SITE(175913), t268646, uint32_t(2)); }); });
(void)({ const Value t268652 = add(({ Value t268651 = (truthy(cut3_111298) ? now5_111300 : Value(Jmax(num(now5_111300), num(get(self, NM(1151), SITE(175914)))))); add(t268651, Value((num(sec7_111301) * 1000.0))); }), Value(250.0)); set(self, NM(1151), t268652, SITE(175915)); t268652; });
(void)({ const Value t268653 = get(self, NM(1151), SITE(175916)); set(self, NM(2349), t268653, SITE(175917)); t268653; });
(void)({ const Value t268654 = who3_111299; set(self, NM(425), t268654, SITE(175918)); t268654; });
(void)({ const Value t268655 = get(self, NM(2104), SITE(175919)); ({ const Value t268656[] = {({ const Value t268659 = ({ const Value t268657 = l_111297; ({ const Value t268658[] = {Value(function(w19353, "", 1, {}, 2))}; invoke(t268657, NM(16), SITE(175920), t268658, uint32_t(1)); }); }); ({ const Value t268660[] = {TX(67)}; invoke(t268659, NM(17), SITE(175921), t268660, uint32_t(1)); }); })}; invoke(t268655, NM(2), SITE(175922), t268656, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(2104), SITE(175923)), SITE(175924)), Value(60.0), 1)) {
(void)({ const Value t268661 = get(self, NM(2104), SITE(175925)); invoke(t268661, NM(224), SITE(175926), nullptr, uint32_t(0)); });
}
return Value(true);
}
// function 163006
Value w19363(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t268736 = listOf(c[0]); Value w_111340 = element(t268736, 0.0); Value c2_111341 = element(t268736, 1.0); 
return Value((({ Value t268738 = get(c2_111341, NM(110), SITE(175988)); less(t268738, add(({ Value t268737 = G.LIMIT_5432; element(t268737, get(get(self, NM(76), SITE(175989)), NM(110), SITE(175990))); }), Value(0.001)), 1); }) || !truthy(({ const Value t268739 = self; ({ const Value t268740[] = {({ Value t268741 = add(w_111340, TX(67)); add(t268741, get(c2_111341, NM(91), SITE(175991))); })}; invoke(t268739, NM(2941), SITE(175992), t268740, uint32_t(1)); }); }))));
}
// P15 163701
Value w19417(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_111621 = c.fn->held_()[0]; const Value w_111613 = c.fn->held_()[1]; const double max13_111619 = num(c.fn->held_()[2]); const double y12_111622 = num(c.fn->held_()[3]); const double H7_111623 = num(c.fn->held_()[4]); const Value tops2_111618 = c.fn->held_()[5];  Value r4_111634 = c[0]; Value v_111635 = c[1]; Value n3_111636 = c[2]; 
return listed({add(x02_111621, Value(({ double t269665 = (num(w_111613) - 12.0); (t269665 * num(({ const Value t269664[] = {Value((num(r4_111634) / max13_111619))}; call(G.clamp29_5442, undefined, t269664, uint32_t(1)); }))); }))), Value((y12_111622 - (H7_111623 * num(({ const Value t269666[] = {Value(({ Value t269669 = ({ const Value t269667 = G.U_21; ({ const Value t269668[] = {(truthy(n3_111636) ? TX(2827) : TX(2824)), v_111635}; invoke(t269667, NM(267), SITE(176799), t269668, uint32_t(2)); }); }); (num(t269669) / num(element(tops2_111618, n3_111636))); }))}; call(G.clamp29_5442, undefined, t269666, uint32_t(1)); })))))});
}
// sweep 165273
Value w19594(const Call& c) { Globals& G = *now_; (void)c;     Value x_112599 = c[0]; Value q2_112600 = c[1]; Value X_112601 = c[2]; Value y_112602 = c[3]; Value z_112603 = c[4]; Value grey2_112604 = c[5]; Value t271973 = c[6]; if (t271973.undef()) t271973 = Value(1.0); Value draw5_112605 = t271973; 
double u_112606 = (num(z_112603) * 0.62); double a2_112608 = (num(z_112603) * 1.12); double gap3_112609 = Jmax(6.0, (num(z_112603) * 0.28)); Value n3_112610 = f19595(get(q2_112600, NM(4), SITE(178707)), z_112603, 600.0, x_112599); Value nu_112611 = f19595((truthy(call(G.mile_5475, undefined, nullptr, uint32_t(0))) ? TX(2922) : TX(627)), Value(u_112606), 500.0, x_112599); Value n22_112612 = (truthy(get(q2_112600, NM(736), SITE(178708))) ? f19595(TX(2915), z_112603, 600.0, x_112599) : Value(0.0)); Value W9_112613 = ({ Value t271975 = add(add(add(Value((a2_112608 + gap3_112609)), n3_112610), Value(3.0)), nu_112611); add(t271975, (truthy(get(q2_112600, NM(736), SITE(178710))) ? ({ Value t271974 = add(add(Value((num(z_112603) * 0.5)), n22_112612), Value(3.0)); add(t271974, f19595(get(q2_112600, NM(2079), SITE(178709)), Value(u_112606), 500.0, x_112599)); }) : Value(0.0))); });
if (!truthy(draw5_112605)) {
return W9_112613;
}
Value c2_112614 = ({ const Value t271976 = get(q2_112600, NM(186), SITE(178711)); truthy(t271976) ? t271976 : get(G.C_30, NM(39), SITE(178712)); }); Value g_112615 = ({ const Value t271977 = get(q2_112600, NM(186), SITE(178713)); truthy(t271977) ? t271977 : grey2_112604; });
if (!truthy(get(q2_112600, NM(271), SITE(178714)))) {
{
(void)({ Value t271979 = get(q2_112600, NM(174), SITE(178715)); Value t271980 = ({ const Value t271978[] = {Value((num(z_112603) * 0.8)), Value(600.0)}; call(G.F_31, undefined, t271978, uint32_t(2)); }); f4(x_112599, t271979, X_112601, y_112602, t271980, get(G.C_30, NM(39), SITE(178716)), TX(13)); });
(void)({ const Value t271981[] = {x_112599, get(q2_112600, NM(125), SITE(178717)), add(add(X_112601, ({ Value t271982 = get(q2_112600, NM(174), SITE(178718)); f19595(t271982, Value((num(z_112603) * 0.8)), 600.0, x_112599); })), Value(3.0)), y_112602, Value(u_112606), grey2_112604}; call(G.label_60, undefined, t271981, uint32_t(6)); });
return W9_112613;
}
}
(void)({ const Value t271983[] = {x_112599, X_112601, add(y_112602, Value(1.0)), Value(a2_112608), get(q2_112600, NM(271), SITE(178719)), get(q2_112600, NM(2076), SITE(178720)), c2_112614}; call(G.turn6_5488, undefined, t271983, uint32_t(7)); });
Value p_112616 = add(add(X_112601, Value(a2_112608)), Value(gap3_112609));
if (truthy(get(q2_112600, NM(125), SITE(178721)))) {
{
(void)({ Value t271985 = get(q2_112600, NM(174), SITE(178722)); Value t271986 = add(p_112616, n3_112610); f4(x_112599, t271985, t271986, y_112602, ({ const Value t271984[] = {z_112603, Value(600.0)}; call(G.F_31, undefined, t271984, uint32_t(2)); }), c2_112614, undefined); });
(void)({ const Value t271987[] = {x_112599, get(q2_112600, NM(125), SITE(178723)), add(add(p_112616, n3_112610), Value(3.0)), y_112602, Value(u_112606), g_112615}; call(G.label_60, undefined, t271987, uint32_t(6)); });
}
} else {
(void)({ Value t271989 = get(q2_112600, NM(174), SITE(178724)); Value t271990 = p_112616; f4(x_112599, t271989, t271990, y_112602, ({ const Value t271988[] = {z_112603, Value(600.0)}; call(G.F_31, undefined, t271988, uint32_t(2)); }), c2_112614, TX(13)); });
}
if (truthy(get(q2_112600, NM(2078), SITE(178725)))) {
{
(void)(p_112616 = ({ Value t271992 = p_112616; add(t271992, ({ Value t271991 = add(add(n3_112610, Value(3.0)), nu_112611); add(t271991, Value((num(z_112603) * 0.5))); })); }));
(void)({ Value t271994 = get(q2_112600, NM(2078), SITE(178726)); Value t271995 = add(p_112616, n22_112612); f4(x_112599, t271994, t271995, y_112602, ({ const Value t271993[] = {z_112603, Value(600.0)}; call(G.F_31, undefined, t271993, uint32_t(2)); }), c2_112614, undefined); });
(void)({ const Value t271996[] = {x_112599, get(q2_112600, NM(2079), SITE(178727)), add(add(p_112616, n22_112612), Value(3.0)), y_112602, Value(u_112606), g_112615}; call(G.label_60, undefined, t271996, uint32_t(6)); });
}
}
return W9_112613;
}
// function 165298
Value w19597(const Call& c) { (void)c;   const Value k_112621 = c.fn->held_()[0];  Value q2_112622 = c[0]; 
return Value(equal(get(q2_112622, NM(152), SITE(178732)), k_112621));
}
// slows 165667
Value w19611(const Call& c) { (void)c;     Value q2_112675 = c[0]; 
for (Walk t272161(get(q2_112675, NM(100), SITE(178919))); t272161.next();) { Value b_112676 = t272161.now();
(void)({ const double t272162 = 0.0; set(b_112676, NM(296), Value(t272162), SITE(178920)); t272162; });
}
(void)({ const double t272163 = 0.0; set(q2_112675, NM(203), Value(t272163), SITE(178921)); t272163; });
return Value(function(w19612, "", 2, {q2_112675}, 2));
}
// walls 165916
Value w19636(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_112774 = c[0]; Value mid6_112775 = c[1]; Value t272461 = c[2]; if (t272461.undef()) t272461 = Value(0.0); Value e_112776 = t272461; 
return ({ const Value t272466 = ({ const Value t272462[] = {kind3_112774, mid6_112775, ({ Value t272464; t272464 = ({ const Value t272465 = get(get(self, NM(4), SITE(179281)), NM(104), SITE(179282)); if (t272465.none()) goto L272463; get(t272465, NM(80), SITE(179283)); }); L272463: t272464; })}; call(G.solidAt_1773, undefined, t272462, uint32_t(3)); }); ({ const Value t272467[] = {Value(function(w19637, "", 1, {e_112776}, 2))}; invoke(t272466, NM(16), SITE(179284), t272467, uint32_t(1)); }); });
}
// function 168715
Value w19858(const Call& c) { (void)c;   const Value at19_113946 = c.fn->held_()[0]; const double h5_113949 = num(c.fn->held_()[1]);  Value s2_113950 = c[0]; Value z_113951 = c[1]; 
return ({ const Value t277155[] = {add(s2_113950, Value(h5_113949)), z_113951}; call(at19_113946, undefined, t277155, uint32_t(2)); });
}
// function 171676
Value w20137(const Call& c) { (void)c;     const Value t280320 = listOf(c[0]); Value i_115106 = element(t280320, 0.0); Value v_115107 = element(t280320, 1.0); 
return listed({i_115106, element(v_115107, 0.0)});
}
// act 172399
Value w20204(const Call& c) { (void)c;     Value x_115170 = c[0]; Value k_115171 = c[1]; 
(void)({ const double t280349 = 1.0; set(get(x_115170, NM(116), SITE(187599)), NM(2221), Value(t280349), SITE(187600)); t280349; });
if (equal(k_115171, TX(13072))) {
(void)({ const double t280350 = 1.0; set(get(x_115170, NM(116), SITE(187601)), NM(150), Value(t280350), SITE(187602)); t280350; });
}
return undefined;
}
// stamp2 173981
Value w20533(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115591 = c[0]; 
return ({ double t280839 = ({ double t280838 = (num(get(s2_115591, NM(652), SITE(188141))) - 1.0); (t280838 * G.WEEKS_5750); }); add(Value(t280839), get(s2_115591, NM(2136), SITE(188142))); });
}
// feelAt 174088
Value w20556(const Call& c) { Globals& G = *now_; (void)c;     Value car3_115634 = c[0]; 
return ({ const Value t280918 = G.FEEL3_5887; ({ const Value t280919[] = {Value(function(w20557, "", 1, {car3_115634}, 2))}; invoke(t280918, NM(4350), SITE(188187), t280919, uint32_t(1)); }); });
}
// useLands 174367
Value w20602(const Call& c) { Globals& G = *now_; (void)c;     Value l_115698 = c[0]; Value now5_115699 = c[1]; 
Value k_115700 = ({ const Value t281070 = ({ Arr* t281065 = array(1); spread(t281065, ({ const Value t281066[] = {({ const Value t281068 = ({ const Value t281067 = l_115698; truthy(t281067) ? t281067 : Value(array()); }); ({ const Value t281069[] = {G.landOf3_5903}; invoke(t281068, NM(16), SITE(188305), t281069, uint32_t(1)); }); })}; construct(global(NM(306), SITE(188306)), t281066, uint32_t(1)); })); Value{t281065}; }); ({ const Value t281071[] = {Value(function(w20603, "", 1, {}, 2))}; invoke(t281070, NM(70), SITE(188307), t281071, uint32_t(1)); }); });
if (truthy(lengthOf(k_115700, SITE(188308)))) {
(void)(G.lands2_5927 = k_115700);
}
(void)(G.here_5928 = ({ const Value t281072[] = {now5_115699}; call(G.landOf3_5903, undefined, t281072, uint32_t(1)); }));
return undefined;
}
// function 174540
Value w20682(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115767 = c.fn->held_()[0];  Value c2_115768 = c[0]; 
return ({ const Value t281177 = ({ const Value t281174[] = {s2_115767, c2_115768}; call(G.fit2_5935, undefined, t281174, uint32_t(2)); }); !truthy(t281177) ? t281177 : ({ const Value t281175 = get(c2_115768, NM(2147), SITE(188399)); ({ const Value t281176[] = {Value(function(w20683, "", 1, {}, 2))}; invoke(t281175, NM(73), SITE(188400), t281176, uint32_t(1)); }); }); });
}
// ok 174545
Value w20694(const Call& c) { (void)c;      
return Value(true);
}
// tuneLimits 175821
Value w20842(const Call& c) { (void)c;     Value car3_116157 = c[0]; 
return made(SHAPE(2846), {listed({Value(0.8), Value((truthy(get(get(car3_116157, NM(815), SITE(189453)), NM(2070), SITE(189454))) ? 1.4 : 1.0))}), listed({Value(0.0), Value((truthy(({ const Value t282559 = get(get(car3_116157, NM(815), SITE(189455)), NM(2304), SITE(189456)); !truthy(t282559) ? t282559 : Value(less(({ const Value t282558 = get(car3_116157, NM(924), SITE(189457)); truthy(t282558) ? t282558 : Value(0.0); }), Value(0.0), 1)); })) ? 0.5 : 0.0))}), listed({Value(0.9), Value(1.0)}), listed({({ const Value t282560 = get(car3_116157, NM(2155), SITE(189458)); truthy(t282560) ? t282560 : Value(1.0); }), ({ const Value t282561 = get(car3_116157, NM(2155), SITE(189459)); truthy(t282561) ? t282561 : Value(1.0); })}), listed({Value(1.0), Value(1.0)}), listed({Value(0.1), Value(0.8)})});
}
// function 176815
Value w21008(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116487 = c.fn->held_()[0];  Value c2_116488 = c[0]; 
return made(SHAPE(2909), {get(element(G.CLASSES_5803, c2_116488), NM(91), SITE(190971)), ({ const Value t284014 = ({ const Value t284012 = f5790(s2_116487, c2_116488); ({ const Value t284013[] = {Value(0.0), Value(10.0)}; invoke(t284012, NM(74), SITE(190972), t284013, uint32_t(2)); }); }); ({ const Value t284015[] = {Value(function(w21009, "", 2, {}, 2))}; invoke(t284014, NM(16), SITE(190973), t284015, uint32_t(1)); }); })});
}
// par 176854
Value w21026(const Call& c) { Globals& G = *now_; (void)c;     Value i_116515 = c[0]; 
return element(get(element(G.T5_5772, i_116515), NM(2022), SITE(191045)), 2.0);
}
// HIGH 177292
Value w21113(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH7_6049);
}
// function 179523
Value w21390(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117410 = c.fn->held_()[0]; const Value x_117408 = c.fn->held_()[1]; const Value a2_117409 = c.fn->held_()[2];  Value p_117411 = c[0]; 
double y_117412 = (1.42 + (0.24 * std::sin((num(t_117410) * 7.0))));
(void)({ const Value t286355[] = {p_117411, listed({x_117408, Value((G.BEAM2_6113 - 0.24))}), listed({a2_117409, Value(y_117412)})}; call(G.chain2_2456, undefined, t286355, uint32_t(3)); });
(void)({ const Value t286356[] = {p_117411, listed({a2_117409, Value(y_117412)}), listed({add(a2_117409, Value(0.02)), Value((0.62 + (0.05 * std::sin((num(t_117410) * 7.0)))))})}; call(G.chain2_2456, undefined, t286356, uint32_t(3)); });
return undefined;
}
// function 179715
Value w21439(const Call& c) { (void)c;     Value c2_117512 = c[0]; 
return Value(!less(get(c2_117512, NM(729), SITE(193515)), Value(0.0), 1));
}
// cold2 180386
Value w21540(const Call& c) { Globals& G = *now_; (void)c;     Value p_117661 = c[0]; Value t_117662 = c[1]; Value t287079 = c[2]; if (t287079.undef()) t287079 = Value(object()); Value s2_117663 = t287079; 
(void)({ const Value t287080 = p_117661; ({ const Value t287081[] = {Value(0.28), Value(0.34), Value(0.5)}; invoke(t287080, NM(239), SITE(193852), t287081, uint32_t(3)); }); });
(void)({ const Value t287082 = p_117661; ({ const Value t287083[] = {Value(0.0), Value(0.03), Value(0.55), Value(1.21), ({ const Value t287084 = p_117661; ({ const Value t287085[] = {Value(0.0), Value(0.0), Value(0.55), Value(0.0), listed({Value(0.0), TX(17019)}), listed({Value(0.35), TX(17020)}), listed({Value(1.0), TX(17021)})}; invoke(t287084, NM(127), SITE(193853), t287085, uint32_t(7)); }); }), Value(1.0), Value(0.035)}; invoke(t287082, NM(61), SITE(193854), t287083, uint32_t(7)); }); });
(void)({ const Value t287086 = p_117661; ({ const Value t287087[] = {listed({listed({Value(0.01), Value(0.86)}), listed({Value(0.54), Value(0.86)})}), G.INK13_6192, Value(0.01)}; invoke(t287086, NM(117), SITE(193855), t287087, uint32_t(3)); }); });
for (Walk t287088(listed({Value(0.62), Value(0.92)})); t287088.next();) { Value y_117664 = t287088.now();
(void)({ const Value t287089 = p_117661; ({ const Value t287090[] = {Value(0.05), y_117664, Value(0.025), Value(0.16), TX(4536), Value(1.0), Value(0.01)}; invoke(t287089, NM(61), SITE(193856), t287090, uint32_t(7)); }); });
}
if (truthy(get(s2_117663, NM(137), SITE(193857)))) {
{
(void)({ const Value t287091 = p_117661; ({ const Value t287092[] = {Value(0.03), Value(0.06), Value(0.49), Value(0.78), TX(17022), Value(1.0), Value(0.01)}; invoke(t287091, NM(61), SITE(193858), t287092, uint32_t(7)); }); });
(void)({ const Value t287093 = p_117661; ({ const Value t287094[] = {Value(0.27), Value(0.45), Value(0.8), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)}; invoke(t287093, NM(470), SITE(193859), t287094, uint32_t(5)); }); });
for (Walk t287095(listed({Value(0.3), Value(0.55)})); t287095.next();) { Value y_117665 = t287095.now();
(void)({ const Value t287096 = p_117661; ({ const Value t287097[] = {listed({listed({Value(0.04), y_117665}), listed({Value(0.51), y_117665})}), TX(4354), Value(0.008)}; invoke(t287096, NM(117), SITE(193860), t287097, uint32_t(3)); }); });
}
(void)({ const Value t287098 = p_117661; ({ const Value t287099[] = {Value(0.1), Value(0.3), Value(0.06), Value(0.16), TX(4133)}; invoke(t287098, NM(61), SITE(193861), t287099, uint32_t(5)); }); });
(void)({ const Value t287100 = p_117661; ({ const Value t287101[] = {Value(0.2), Value(0.3), Value(0.05), Value(0.12), TX(17023)}; invoke(t287100, NM(61), SITE(193862), t287101, uint32_t(5)); }); });
(void)({ const Value t287102 = p_117661; ({ const Value t287103[] = {Value(0.36), Value(0.55), Value(function(w21541, "", 1, {}, 2)), Value(0.0), Value(0.55)}; invoke(t287102, NM(638), SITE(193863), t287103, uint32_t(5)); }); });
(void)({ const Value t287104 = p_117661; ({ const Value t287105[] = {Value(0.12), Value(0.55), Value(0.13), Value(0.07), TX(4485)}; invoke(t287104, NM(61), SITE(193864), t287105, uint32_t(5)); }); });
(void)({ const Value t287106 = p_117661; ({ const Value t287107[] = {Value((-0.045)), Value(0.05), Value(0.05), Value(0.8), TX(17024), Value(1.0), Value(0.01)}; invoke(t287106, NM(61), SITE(193865), t287107, uint32_t(7)); }); });
return undefined;
}
}
(void)({ const Value t287108 = p_117661; ({ const Value t287109[] = {Value(0.12), Value(0.56), Value(0.3), Value(0.22), TX(4636), TX(4079), Value(0.0), Value(0.004)}; invoke(t287108, NM(61), SITE(193866), t287109, uint32_t(8)); }); });
(void)({ const Value t287110 = listed({TX(17025), TX(17026), TX(17027), TX(17028)}); ({ const Value t287111[] = {Value(function(w21542, "", 2, {p_117661}, 2))}; invoke(t287110, NM(21), SITE(193867), t287111, uint32_t(1)); }); });
(void)({ const Value t287112 = p_117661; ({ const Value t287113[] = {listed({listed({Value(0.14), Value(0.745)}), listed({Value(0.21), Value(0.745)})}), TX(4551), Value(0.005)}; invoke(t287112, NM(117), SITE(193868), t287113, uint32_t(3)); }); });
(void)({ const Value t287114 = p_117661; ({ const Value t287115[] = {Value(0.27), Value(0.775), Value(0.014), TX(4206)}; invoke(t287114, NM(171), SITE(193869), t287115, uint32_t(4)); }); });
(void)({ const Value t287116 = listed({listed({TX(1941), Value(0.36), Value(1.12), TX(1829)}), listed({TX(4206), Value(0.3), Value(1.06), TX(5504)}), listed({TX(4542), Value(0.42), Value(1.02), TX(253)})}); ({ const Value t287117[] = {Value(function(w21543, "", 1, {p_117661}, 2))}; invoke(t287116, NM(21), SITE(193870), t287117, uint32_t(1)); }); });
(void)({ const Value t287118 = p_117661; ({ const Value t287119[] = {Value(0.1), Value(0.22), Value(0.16), Value(0.11), TX(17029), TX(4485), Value(0.0), Value(0.012)}; invoke(t287118, NM(61), SITE(193871), t287119, uint32_t(8)); }); });
(void)({ const Value t287120 = p_117661; ({ const Value t287121[] = {Value(15.0), Value(0.15), Value(0.235), Value(0.024), made(SHAPE(1038), {Value(1.0)})}; invoke(t287120, NM(1146), SITE(193872), t287121, uint32_t(5)); }); });
(void)({ const Value t287122 = p_117661; ({ const Value t287123[] = {Value(0.18), Value(0.335), Value(0.012), TX(17030)}; invoke(t287122, NM(171), SITE(193873), t287123, uint32_t(4)); }); });
return undefined;
}
// function 181126
Value w21618(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117854 = c.fn->held_()[0]; const Value run9_117856 = c.fn->held_()[1];  Value p2_117859 = c[0]; 
(void)({ const Value t287687[] = {p2_117859, t_117854, run9_117856}; call(G.mowed_6220, undefined, t287687, uint32_t(3)); });
if (truthy(run9_117856)) {
{ double n3_117860 = 0.0;
for (; (n3_117860 < 3.0); (n3_117860 = (n3_117860 + 1.0))) {
{
Value u_117861 = f379(t_117854, 1.2, n3_117860, Value(3.0), undefined);
(void)({ const Value t287689 = p2_117859; ({ const Value t287690[] = {Value((0.2 + (num(u_117861) * 0.3))), Value((0.4 + (num(u_117861) * 0.4))), Value((0.05 + (num(u_117861) * 0.1))), listed({Value(190.0), Value(194.0), Value(196.0)}), Value((0.4 * (1.0 - num(u_117861))))}; invoke(t287689, NM(470), SITE(194277), t287690, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 181194
Value w21638(const Call& c) { (void)c;     Value p2_117912 = c[0]; 
(void)({ const Value t287853 = p2_117912; ({ const Value t287854[] = {({ const Value t287855 = global(NM(122), SITE(194387)); ({ const Value t287856[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w21639, "", 2, {}, 2))}; invoke(t287855, NM(123), SITE(194388), t287856, uint32_t(2)); }); }), TX(1867)}; invoke(t287853, NM(124), SITE(194389), t287854, uint32_t(2)); }); });
(void)({ const Value t287857 = p2_117912; ({ const Value t287858[] = {Value(0.0), Value(0.0), Value(0.011), TX(661), Value(0.0)}; invoke(t287857, NM(171), SITE(194390), t287858, uint32_t(5)); }); });
return undefined;
}
// function 181574
Value w21704(const Call& c) { (void)c;   const Value u_118060 = c.fn->held_()[0];  Value p_118061 = c[0]; 
return ({ const Value t288353 = p_118061; ({ const Value t288354[] = {Value(0.0), Value(0.0), Value(0.006), glue({TX(17185), Value((0.5 * std::sin((num(u_118060) * M_PI)))), TX(22)}), Value(0.0)}; invoke(t288353, NM(171), SITE(194685), t288354, uint32_t(5)); }); });
}
// function 181750
Value w21728(const Call& c) { (void)c;   const Value what_118156 = c.fn->held_()[0];  Value p3_118162 = c[0]; 
return ({ const Value t288625[] = {p3_118162}; call(what_118156, undefined, t288625, uint32_t(1)); });
}
// function 183651
Value w21947(const Call& c) { (void)c;      
return Value(1.0);
}
// function 183655
Value w21951(const Call& c) { (void)c;     Value c2_118745 = c[0]; 
return get(c2_118745, NM(1294), SITE(195725));
}
// function 184093
Value w21997(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(global(NM(5), SITE(196034)), NM(1167), SITE(196035)))) {
(void)({ const Value t290168 = self; invoke(t290168, NM(4435), SITE(196036), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 185008
Value w22140(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_119285 = c.fn->held_()[0];  Value p2_119306 = c[0]; 
return ({ const Value t291825[] = {p2_119306, get(s2_119285, NM(4427), SITE(197692))}; call(G.drawing_6071, undefined, t291825, uint32_t(2)); });
}
// back 185312
Value w22203(const Call& c) { Globals& G = *now_; (void)c;     Value p_119449 = c[0]; Value P15_119450 = c[1]; Value t_119451 = c[2]; 
(void)({ const Value t292255[] = {p_119449, Value((num(get(P15_119450, NM(186), SITE(198103))) - 0.1)), Value(1.2), Value(0.78), listed({TX(4869), TX(4870)}), Value(0.03)}; call(G.card3_6392, undefined, t292255, uint32_t(6)); });
(void)({ const Value t292256[] = {p_119449, Value((num(get(P15_119450, NM(186), SITE(198104))) - 2.0)), Value(1.2), Value(0.78), listed({TX(4869), TX(4870)}), Value((-0.02))}; call(G.card3_6392, undefined, t292256, uint32_t(6)); });
return undefined;
}
// function 187554
Value w22509(const Call& c) { (void)c;   const double w_120584 = num(c.fn->held_()[0]);  Value p_120623 = c[0]; 
(void)({ const Value t295268 = p_120623; ({ const Value t295269[] = {Value((((-w_120584) / 2.0) - 0.016)), Value((-0.04)), Value(0.015), Value(0.012), Value(0.0), TX(17721), Value(0.0062)}; invoke(t295268, NM(472), SITE(200348), t295269, uint32_t(7)); }); });
(void)({ const Value t295270 = p_120623; ({ const Value t295271[] = {Value((((-w_120584) / 2.0) - 0.016)), Value((-0.039)), Value(0.015), Value(0.012), Value(0.0), TX(17722), Value(0.004)}; invoke(t295270, NM(472), SITE(200349), t295271, uint32_t(7)); }); });
return undefined;
}
// at19 187594
Value f22521(double v_120685, Value x02_120661, Value x12_120663, Value y02_120662, Value y12_120664) { Globals& G = *now_; 
return listed({({ const Value t295343[] = {x02_120661, x12_120663, Value(v_120685)}; call(G.mix34_6496, undefined, t295343, uint32_t(3)); }), ({ const Value t295344[] = {y02_120662, y12_120664, Value(v_120685)}; call(G.mix34_6496, undefined, t295344, uint32_t(3)); })});
}
// function 187742
Value w22540(const Call& c) { (void)c;     Value a2_120721 = c[0]; Value b_120722 = c[1]; 
return Value(({ Value t295416 = element(a2_120721, 0.0); (num(t295416) - num(element(b_120722, 0.0))); }));
}
// bake 188182
Value w22596(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t295995 = listOf(({ const Value t295993 = self; ({ const Value t295994[] = {Value(G.HIGH13_6548), Value(G.LOW16_6549)}; invoke(t295993, NM(2810), SITE(200901), t295994, uint32_t(2)); }); })); Value b_120906 = element(t295995, 0.0); Value l_120907 = element(t295995, 1.0); Value d_120908 = element(t295995, 2.0); Value k_120909 = get(self, NM(152), SITE(200902)); Value x_120910 = ({ const Value t295996 = b_120906; ({ const Value t295997[] = {TX(20)}; invoke(t295996, NM(43), SITE(200903), t295997, uint32_t(1)); }); }); Value p_120911 = ({ const Value t295998[] = {x_120910, k_120909}; construct(G.Pen7_6543, t295998, uint32_t(2)); }); const Value t295999 = listOf(G.PANE3_6550); Value a2_120912 = element(t295999, 0.0); Value y02_120913 = element(t295999, 1.0); Value w_120914 = element(t295999, 2.0); Value h4_120915 = element(t295999, 3.0); double f3_120916 = 0.026; double g_120917 = 0.018;
(void)({ const bool t296000 = true; set(p_120911, NM(285), Value(t296000), SITE(200904)); t296000; });
(void)({ const Value t296001 = self; ({ const Value t296002[] = {x_120910, b_120906, d_120908}; invoke(t296001, NM(568), SITE(200905), t296002, uint32_t(3)); }); });
(void)({ const Value t296003 = p_120911; ({ const Value t296004[] = {Value(0.0), get(self, NM(368), SITE(200906)), Value(function(w22597, "", 1, {a2_120912, Value(f3_120916), Value(g_120917), y02_120913, w_120914, h4_120915, self}, 2))}; invoke(t296003, NM(81), SITE(200907), t296004, uint32_t(3)); }); });
(void)({ const Value t296005 = x_120910; ({ const Value t296006[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t296005, NM(118), SITE(200908), t296006, uint32_t(6)); }); });
(void)({ const Value t296007 = x_120910; ({ const Value t296008[] = {Value((num(a2_120912) * num(k_120909))), Value(({ Value t296009 = get(self, NM(368), SITE(200909)); (num(t296009) - (num(add(y02_120913, h4_120915)) * num(k_120909))); })), Value((num(w_120914) * num(k_120909))), Value((num(h4_120915) * num(k_120909)))}; invoke(t296007, NM(1928), SITE(200910), t296008, uint32_t(4)); }); });
Value y_120918 = ({ const Value t296010 = l_120907; ({ const Value t296011[] = {TX(20)}; invoke(t296010, NM(43), SITE(200911), t296011, uint32_t(1)); }); });
(void)({ const Value t296012 = TX(17813); set(y_120918, NM(27), t296012, SITE(200912)); t296012; });
(void)({ const Value t296013 = y_120918; ({ const Value t296014[] = {Value(0.0), Value(0.0), get(l_120907, NM(29), SITE(200913)), get(l_120907, NM(42), SITE(200914))}; invoke(t296013, NM(46), SITE(200915), t296014, uint32_t(4)); }); });
(void)({ const Value t296015 = TX(751); set(y_120918, NM(468), t296015, SITE(200916)); t296015; });
(void)({ double t296016 = (num(get(l_120907, NM(29), SITE(200917))) * 0.66); double t296017 = (num(get(l_120907, NM(42), SITE(200918))) * 0.1); double t296018 = (num(get(l_120907, NM(29), SITE(200919))) * 0.72); double t296019 = (num(get(l_120907, NM(42), SITE(200920))) * 1.1); f2046(y_120918, Value(t296016), Value(t296017), Value(t296018), Value(t296019), listed({Value(255.0), Value(214.0), Value(158.0)}), Value(0.6)); });
(void)({ double t296020 = (num(get(l_120907, NM(29), SITE(200921))) * 0.74); double t296021 = (num(get(l_120907, NM(42), SITE(200922))) * 0.4); double t296022 = (num(get(l_120907, NM(29), SITE(200923))) * 0.4); double t296023 = (num(get(l_120907, NM(42), SITE(200924))) * 0.7); f2046(y_120918, Value(t296020), Value(t296021), Value(t296022), Value(t296023), listed({Value(255.0), Value(220.0), Value(172.0)}), Value(0.22)); });
(void)({ const Value t296024 = TX(493); set(y_120918, NM(468), t296024, SITE(200925)); t296024; });
(void)({ const Value t296025 = TX(17814); set(y_120918, NM(27), t296025, SITE(200926)); t296025; });
(void)({ const Value t296026 = y_120918; ({ const Value t296027[] = {Value((num(a2_120912) * num(k_120909))), Value(({ Value t296028 = get(self, NM(368), SITE(200927)); (num(t296028) - (num(add(y02_120913, h4_120915)) * num(k_120909))); })), Value((num(w_120914) * num(k_120909))), Value((num(h4_120915) * num(k_120909)))}; invoke(t296026, NM(46), SITE(200928), t296027, uint32_t(4)); }); });
(void)({ const Value t296029 = self; invoke(t296029, NM(3234), SITE(200929), nullptr, uint32_t(0)); });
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
// doomshed 189617
Value w22818(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121681 = c[0]; 
bool T6_121682 = equal(get(q2_121681, NM(2161), SITE(201770)), TX(770)); const Value t297976 = listOf(({ const Value t297975 = ({ Value t297974 = made(SHAPE(3123), {listed({G.star_7623, Value(0.74), Value(1.0), Value(0.62), Value(1.42)}), listed({G.blown_7625, Value(0.13), Value(1.3), Value(0.42), Value(0.96)})}); element(t297974, get(q2_121681, NM(2161), SITE(201771))); }); truthy(t297975) ? t297975 : listed({G.v10_8409, Value(0.13), Value(1.35), Value(0.42), Value(0.62)}); })); Value draw5_121683 = element(t297976, 0.0); Value y02_121684 = element(t297976, 1.0); Value big4_121685 = element(t297976, 2.0); Value bw_121686 = element(t297976, 3.0); Value bh_121687 = element(t297976, 4.0); double foot8_121688 = (equal(get(q2_121681, NM(2161), SITE(201772)), TX(2748)) ? 0.02 : 0.13);
return made(SHAPE(3124), {Value(7.6), Value(0.22), Value(8.8), listed({Value(124.0), Value(116.0), Value(116.0)}), listed({listed({Value(3.5), Value(1.4), Value(3.4), Value(2.2), listed({Value(255.0), Value(218.0), Value(158.0)}), Value(0.9)})}), (T6_121682 ? listed({listed({Value(0.6), TX(12013), Value((-15.0)), Value(0.1), Value(0.8)}), listed({Value(3.2), TX(4247), Value((-8.0)), Value(0.5)}), listed({Value(5.0), TX(4710), Value((-8.0)), Value(0.2)})}) : listed({listed({Value(0.8), TX(4710), Value((-8.0)), Value(0.2)}), listed({Value(2.6), TX(927), Value((-2.0)), Value(0.5)}), listed({Value(3.6), TX(927), Value((-5.0)), Value(0.6)})})), Value(function(w22819, "back", 3, {Value(T6_121682)}, 2)), Value(function(w22820, "live", 2, {q2_121681, Value(T6_121682), y02_121684, draw5_121683, big4_121685, Value(foot8_121688), bw_121686, bh_121687}, 2)), Value(function(w22826, "over", 1, {}, 2))});
}
// hold 189819
Value w22853(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t298228 = ({ const Value t298226 = ({ const Value t298225 = get(self, NM(473), SITE(201887)); !truthy(t298225) ? t298225 : get(get(self, NM(488), SITE(201888)), NM(2017), SITE(201889)); }); !truthy(t298226) ? t298226 : get(get(self, NM(186), SITE(201890)), NM(3865), SITE(201891)); }); !truthy(t298228) ? t298228 : Value((!truthy(get(self, NM(456), SITE(201892))) || ({ Value t298227 = get(self, NM(4), SITE(201893)); !equal(t298227, get(get(self, NM(186), SITE(201894)), NM(3865), SITE(201895))); }))); }))) {
{
(void)({ const Value t298229 = get(get(self, NM(186), SITE(201896)), NM(3865), SITE(201897)); set(self, NM(4), t298229, SITE(201898)); t298229; });
(void)({ const Value t298230 = global(NM(422), SITE(201899)); set(self, NM(2825), t298230, SITE(201900)); t298230; });
(void)({ const Value t298231 = null; set(self, NM(456), t298231, SITE(201901)); t298231; });
(void)({ const Value t298232 = self; invoke(t298232, NM(451), SITE(201902), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// w 190232
double f22885(double u_121923, Value t_121920) { Globals& G = *now_; 
return ((0.11 * u_121923) * num(({ const Value t298485[] = {Value(((num(t_121920) * 4.2) - (u_121923 * 3.4)))}; call(G.sin12_6625, undefined, t298485, uint32_t(1)); })));
}
// SHED 190389
Value w22915(const Call& c) { (void)c;     Value wet7_122046 = c[0]; 
return made(SHAPE(3131), {listed({Value(3.3), Value(2.46), Value(0.26), Value(2.0)}), Value(6.1), Value(0.5), (truthy(wet7_122046) ? listed({Value(142.0), Value(140.0), Value(146.0)}) : listed({Value(176.0), Value(166.0), Value(152.0)})), listed({listed({Value(3.3), Value(1.7), Value(2.9), Value(2.1), listed({Value(255.0), Value(228.0), Value(176.0)}), Value(0.55)}), listed({Value(0.95), Value(1.1), Value(1.2), Value(1.4), (truthy(wet7_122046) ? listed({Value(160.0), Value(180.0), Value(200.0)}) : listed({Value(255.0), Value(236.0), Value(190.0)})), Value(0.3)})}), (truthy(wet7_122046) ? listed({listed({Value(0.0), TX(12055), Value((-12.0)), Value(0.2), Value(0.6)}), listed({Value(5.0), TX(1968), Value((-18.0)), Value(0.2), Value(0.9)})}) : listed({listed({Value(0.8), TX(4709), Value((-10.0)), Value(0.6)}), listed({Value(3.0), TX(18188), Value((-18.0)), Value(0.1), Value(0.8)})})), Value(function(w22916, "back", 3, {wet7_122046}, 2)), Value(function(w22917, "live", 3, {wet7_122046}, 2)), Value(function(w22919, "over", 1, {}, 2))});
}
// function 190730
Value w22973(const Call& c) { (void)c;   const Value q3_122190 = c.fn->held_()[0];  Value p2_122192 = c[0]; 
(void)({ const Value t299245 = p2_122192; ({ const Value t299246[] = {Value((-0.1)), Value(0.98), Value(2.5), Value(0.07), TX(18261)}; invoke(t299245, NM(61), SITE(202440), t299246, uint32_t(5)); }); });
if (!equal(get(q3_122190, NM(1137), SITE(202441)), TX(4247))) {
(void)({ const Value t299247 = p2_122192; ({ const Value t299248[] = {Value(0.5), Value(1.05), Value(function(w22974, "", 1, {}, 2))}; invoke(t299247, NM(638), SITE(202442), t299248, uint32_t(3)); }); });
}
if (equal(get(q3_122190, NM(1137), SITE(202443)), TX(2330))) {
{
(void)({ const Value t299249 = p2_122192; ({ const Value t299250[] = {Value(0.09), Value(1.42), Value(0.68), Value(0.28), TX(18142)}; invoke(t299249, NM(61), SITE(202444), t299250, uint32_t(5)); }); });
(void)({ const Value t299251 = p2_122192; ({ const Value t299252[] = {TX(18268), Value(0.43), Value(1.49), Value(0.17), TX(4133)}; invoke(t299251, NM(174), SITE(202445), t299252, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t299255 = ({ const Value t299253 = q3_122190; ({ const Value t299254[] = {TX(2300), TX(2330)}; invoke(t299253, NM(4479), SITE(202446), t299254, uint32_t(2)); }); }); !truthy(t299255) ? t299255 : Value(!equal(get(q3_122190, NM(1137), SITE(202447)), TX(2330))); }))) {
(void)({ const Value t299256 = p2_122192; ({ const Value t299257[] = {Value(1.55), Value(1.05), Value(function(w22975, "", 1, {}, 2))}; invoke(t299256, NM(638), SITE(202448), t299257, uint32_t(3)); }); });
}
return undefined;
}
// live 190783
Value w22984(const Call& c) { (void)c;     Value p_122211 = c[0]; Value t_122212 = c[1]; Value q2_122213 = c[2]; 
(void)({ const Value t299304 = q2_122213; ({ const Value t299305[] = {p_122211, t_122212, TX(2650), Value(2.35), made(SHAPE(636), {TX(637)})}; invoke(t299304, NM(2205), SITE(202466), t299305, uint32_t(5)); }); });
(void)({ const Value t299306 = q2_122213; ({ const Value t299307[] = {p_122211, t_122212, TX(3235), Value(3.05), (equal(get(q2_122213, NM(1137), SITE(202467)), TX(3059)) ? made(SHAPE(3150), {Value((-1.0)), TX(637), Value(1.0), TX(1143)}) : made(SHAPE(3151), {Value((-1.0)), TX(1240), TX(1143), TX(1240), Value(1.0)}))}; invoke(t299306, NM(2205), SITE(202468), t299307, uint32_t(5)); }); });
(void)({ const Value t299308 = q2_122213; ({ const Value t299309[] = {p_122211, t_122212, TX(14972), Value(4.9), made(SHAPE(1574), {Value((-1.0)), TX(1400)})}; invoke(t299308, NM(2205), SITE(202469), t299309, uint32_t(5)); }); });
return undefined;
}
// live 190967
Value w23014(const Call& c) { Globals& G = *now_; (void)c;     Value p_122278 = c[0]; Value t_122279 = c[1]; Value q2_122280 = c[2]; 
double a2_122281 = (2.2 - (0.9 * num(({ const Value t299568[] = {Value((num(t_122279) - num(({ const Value t299569 = get(q2_122280, NM(2349), SITE(202573)); !t299569.none() ? t299569 : Value(99.0); })))), Value(0.0), Value(8.0)}; call(G.st5_6524, undefined, t299568, uint32_t(3)); }))));
(void)({ const Value t299570[] = {p_122278, made(SHAPE(1201), {Value(13.0), Value(1.0)}), Value(a2_122281), Value(1.0), made(SHAPE(3159), {Value(false)})}; call(G.auto_6581, undefined, t299570, uint32_t(5)); });
(void)({ const Value t299571 = q2_122280; ({ const Value t299572[] = {p_122278, t_122279, TX(2652), Value((a2_122281 - 0.22)), made(SHAPE(3160), {Value(1.0), Value(1.0), TX(1324), TX(1468), Value(0.0), (truthy(({ const Value t299573 = q2_122280; ({ const Value t299574[] = {TX(2652), t_122279}; invoke(t299573, NM(2515), SITE(202574), t299574, uint32_t(2)); }); })) ? ({ 0.0; undefined; }) : made(SHAPE(1743), {Value(0.47), Value(0.1), listed({Value(0.42), Value((-0.3))}), listed({Value(0.4), Value((-0.32))}), listed({listed({Value(0.2), Value((-0.02))}), listed({Value(0.1), Value((-0.02))})})}))}), Value(0.36)}; invoke(t299571, NM(2205), SITE(202575), t299572, uint32_t(6)); }); });
return undefined;
}
// table 191316
Value w23073(const Call& c) { (void)c;     Value q2_122424 = c[0]; 
return made(SHAPE(3131), {listed({Value(2.6), Value(2.42), Value(0.24), Value(2.0)}), Value(7.6), Value(0.5), listed({Value(150.0), Value(134.0), Value(122.0)}), listed({listed({Value(3.8), Value(1.7), Value(3.9), Value(2.2), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.68)}), listed({Value(3.8), Value(0.8), Value(2.8), Value(0.7), listed({Value(255.0), Value(240.0), Value(204.0)}), Value(0.25)})}), listed({listed({Value(0.4), TX(4709), Value((-5.0)), Value(0.4)}), listed({Value(1.6), TX(4709), Value((-7.0)), Value(0.7)}), listed({Value(3.0), TX(4898), Value((-20.0)), Value(0.5)}), listed({Value(4.6), TX(4709), Value((-8.0)), Value(0.3)})}), Value(function(w23074, "back", 3, {}, 2)), Value(function(w23075, "live", 3, {}, 2)), Value(function(w23083, "over", 1, {}, 2))});
}
// live 191930
Value w23198(const Call& c) { Globals& G = *now_; (void)c;     Value p_122818 = c[0]; Value t_122819 = c[1]; Value q3_122820 = c[2]; 
double y_122821 = (num(get(q3_122820, NM(552), SITE(203209))) / 2.0);
{ double i_122822 = 0.0;
for (; (i_122822 < 16.0); (i_122822 = (i_122822 + 1.0))) {
{
double a2_122823 = ((-0.04) + (i_122822 * 0.062)); double b_122824 = (((y_122821 + 0.22) + (0.012 * num(({ const Value t300960[] = {Value((i_122822 * 1.7))}; call(G.sin12_6625, undefined, t300960, uint32_t(1)); })))) - (((a2_122823 > 0.4) && (a2_122823 < 0.56)) ? 0.0 : 0.0));
(void)({ const Value t300961 = p_122818; ({ const Value t300962[] = {Value(a2_122823), Value(b_122824), Value(0.036), Value((truthy(Jmod(i_122822, 2.0)) ? 0.008 : 0.015)), Value(0.0), G.INK22_6622, Value(0.013)}; invoke(t300961, NM(472), SITE(203210), t300962, uint32_t(7)); }); });
(void)({ const Value t300963 = p_122818; ({ const Value t300964[] = {Value(a2_122823), Value(b_122824), Value(0.036), Value((truthy(Jmod(i_122822, 2.0)) ? 0.008 : 0.015)), Value(0.0), TX(4354), Value(0.008)}; invoke(t300963, NM(472), SITE(203211), t300964, uint32_t(7)); }); });
}
} }
(void)({ double t300967 = (0.72 - (0.02 * num(({ const Value t300965[] = {q3_122820, t_122819, Value(0.4), Value(1.2)}; call(G.since2_6671, undefined, t300965, uint32_t(4)); })))); f6786(p_122818, TX(929), Value(t300967), Value((y_122821 - 0.09)), Value((-0.42)), 1.0, ({ Obj* t300966 = object(2); copyInto(t300966, get(G.CUFF_6675, NM(4341), SITE(203212))); t300966->put(NM(370), Value((-1.0))); Value{t300966}; })); });
(void)({ const Value t300968 = p_122818; ({ const Value t300969[] = {Value((0.18 + (0.02 * num(({ const Value t300970[] = {Value((num(t_122819) * 0.4))}; call(G.sin12_6625, undefined, t300970, uint32_t(1)); }))))), Value((y_122821 - 0.2)), Value(0.008), Value(0.005), TX(5700), Value(0.0)}; invoke(t300968, NM(472), SITE(203213), t300969, uint32_t(6)); }); });
return undefined;
}
// live 192031
Value w23216(const Call& c) { Globals& G = *now_; (void)c;     Value p_122877 = c[0]; Value t_122878 = c[1]; Value q3_122879 = c[2]; 
double y_122880 = (num(get(q3_122879, NM(552), SITE(203274))) / 2.0); double d_122881 = (0.005 * num(({ const Value t301098[] = {Value((num(t_122878) * 1.1))}; call(G.sin12_6625, undefined, t301098, uint32_t(1)); }))); double out10_122882 = (equal(get(q3_122879, NM(1137), SITE(203275)), TX(3059)) ? (num(({ const Value t301099[] = {({ const Value t301100[] = {q3_122879, t_122878}; call(G.now4_6672, undefined, t301100, uint32_t(2)); }), Value(0.1), Value(0.8)}; call(G.st5_6524, undefined, t301099, uint32_t(3)); })) * 0.12) : 0.0);
(void)f6786(p_122877, TX(929), Value((0.1 - out10_122882)), Value(((y_122880 - 0.08) + d_122881)), Value(0.3), 1.0, get(G.CUFF_6675, NM(2231), SITE(203276)));
(void)f6786(p_122877, TX(577), Value((0.78 + out10_122882)), Value((y_122880 + 0.1)), Value(0.25), 0.95, ({ Obj* t301101 = object(2); copyInto(t301101, get(G.CUFF_6675, NM(3748), SITE(203277))); t301101->put(NM(370), Value((-1.0))); Value{t301101}; }));
(void)f6786(p_122877, TX(4985), Value((0.76 + out10_122882)), Value((y_122880 - 0.19)), Value((-0.1)), 0.95, ({ Obj* t301102 = object(2); copyInto(t301102, get(G.CUFF_6675, NM(2495), SITE(203278))); t301102->put(NM(370), Value((-1.0))); Value{t301102}; }));
(void)({ const Value t301103[] = {p_122877, Value((0.665 + (out10_122882 * 0.8))), Value((y_122880 - 0.24)), TX(4166), Value(0.8)}; call(G.MUG_6683, undefined, t301103, uint32_t(5)); });
(void)({ const Value t301104 = p_122877; ({ const Value t301105[] = {Value((0.4 + (0.11 * num(({ const Value t301106[] = {Value((num(t_122878) * 1.7))}; call(G.cos11_6626, undefined, t301106, uint32_t(1)); }))))), Value((y_122880 + (0.1 * num(({ const Value t301107[] = {Value((num(t_122878) * 2.3))}; call(G.sin12_6625, undefined, t301107, uint32_t(1)); }))))), Value(0.02), Value(0.012), TX(18578), Value(0.0)}; invoke(t301104, NM(472), SITE(203279), t301105, uint32_t(6)); }); });
(void)({ const Value t301108[] = {p_122877, t_122878, Value(0.42), Value((y_122880 + 0.05)), Value(0.11), Value(0.7)}; call(G.moth_6619, undefined, t301108, uint32_t(6)); });
return undefined;
}
// function 193519
Value w23493(const Call& c) { (void)c;   const Value E2_123748 = c.fn->held_()[0]; const Value t_123750 = c.fn->held_()[1];  Value p2_123754 = c[0]; 
return ({ const Value t303336 = E2_123748; ({ const Value t303337[] = {p2_123754, t_123750}; invoke(t303336, NM(780), SITE(204840), t303337, uint32_t(2)); }); });
}
// h3 193539
Value w23505(const Call& c) { Globals& G = *now_; (void)c;     Value s2_123770 = c[0]; 
return ({ const Value t303367 = ({ const Value t303364[] = {({ const Value t303365[] = {Value(toStr(({ const Value t303366 = s2_123770; !t303366.none() ? t303366 : TX(2); })))}; call(G.inUnits_6767, undefined, t303365, uint32_t(1)); })}; call(G.perGal_6768, undefined, t303364, uint32_t(1)); }); ({ const Value t303368[] = {regex(TX(14139), "g"), Value(function(w23506, "", 1, {}, 2))}; invoke(t303367, NM(1662), SITE(204866), t303368, uint32_t(2)); }); });
}
// sum4 193589
Value w23507(const Call& c) { Globals& G = *now_; (void)c;     Value c2_123772 = c[0]; 
return (truthy(get(c2_123772, NM(718), SITE(204872))) ? ({ Value t303372 = (truthy(get(c2_123772, NM(2345), SITE(204868))) ? TX(5096) : TX(2)); add(t303372, ({ const Value t303371[] = {get(c2_123772, NM(718), SITE(204869))}; call(G.__2_6770, undefined, t303371, uint32_t(1)); })); }) : (truthy(get(c2_123772, NM(2209), SITE(204871))) ? add(TX(2974), ({ const Value t303373[] = {get(c2_123772, NM(2209), SITE(204870))}; call(G.__2_6770, undefined, t303373, uint32_t(1)); })) : TX(2)));
}
// unsaid 193679
Value w23527(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_123797 = get(get(self, NM(103), SITE(205016)), NM(2255), SITE(205017));
if (truthy(get(e_123797, NM(1576), SITE(205018)))) {
(void)({ const Value t303534 = ({ const Value t303532 = G.way2_6024; ({ const Value t303533[] = {get(self, NM(103), SITE(205019)), get(e_123797, NM(1576), SITE(205020))}; invoke(t303532, NM(2245), SITE(205021), t303533, uint32_t(2)); }); }); set(self, NM(103), t303534, SITE(205022)); t303534; });
} else {
if (truthy(get(e_123797, NM(176), SITE(205023)))) {
{
const Value t303537 = listOf(({ const Value t303535 = G.way2_6024; ({ const Value t303536[] = {get(self, NM(103), SITE(205024))}; invoke(t303535, NM(2244), SITE(205025), t303536, uint32_t(1)); }); })); Value s2_123798 = element(t303537, 0.0); Value again4_123799 = element(t303537, 1.0);
(void)({ const Value t303538 = s2_123798; set(self, NM(103), t303538, SITE(205026)); t303538; });
(void)({ const Value t303539 = (truthy(again4_123799) ? TX(18908) : TX(18909)); set(self, NM(1642), t303539, SITE(205027)); t303539; });
}
} else {
return undefined;
}
}
(void)({ const Value t303540 = self; invoke(t303540, NM(35), SITE(205028), nullptr, uint32_t(0)); });
return undefined;
}
// function 193774
Value w23539(const Call& c) { (void)c;     Value d_123816 = c[0]; 
return get(d_123816, NM(174), SITE(205158));
}
// frame 194012
Value w23565(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_123868 = c[0]; 
if (truthy(get(get(self, NM(547), SITE(205562)), NM(1167), SITE(205563)))) {
return undefined;
}
if (truthy(get(get(self, NM(744), SITE(205564)), NM(220), SITE(205565)))) {
(void)({ const Value t303979 = get(self, NM(744), SITE(205566)); ({ const Value t303980[] = {dt_123868}; invoke(t303979, NM(386), SITE(205567), t303980, uint32_t(1)); }); });
} else {
if (truthy(get(get(self, NM(2251), SITE(205568)), NM(220), SITE(205569)))) {
(void)({ const Value t303981 = get(self, NM(2251), SITE(205570)); ({ const Value t303982[] = {dt_123868}; invoke(t303981, NM(386), SITE(205571), t303982, uint32_t(1)); }); });
} else {
if (!truthy(get(self, NM(103), SITE(205572)))) {
(void)({ const Value t303983 = get(self, NM(4493), SITE(205573)); ({ const Value t303984[] = {dt_123868}; invoke(t303983, NM(386), SITE(205574), t303984, uint32_t(1)); }); });
} else {
{
(void)({ const Value t303985 = get(self, NM(1899), SITE(205575)); ({ const Value t303986[] = {dt_123868}; invoke(t303985, NM(386), SITE(205576), t303986, uint32_t(1)); }); });
(void)({ const Value t303987 = get(self, NM(101), SITE(205577)); ({ const Value t303988[] = {dt_123868}; invoke(t303987, NM(386), SITE(205578), t303988, uint32_t(1)); }); });
if (truthy(({ const Value t303989 = get(get(self, NM(1899), SITE(205579)), NM(1141), SITE(205580)); !truthy(t303989) ? t303989 : get(get(get(self, NM(1899), SITE(205581)), NM(488), SITE(205582)), NM(2017), SITE(205583)); }))) {
(void)({ const Value t303990 = get(self, NM(219), SITE(205584)); invoke(t303990, NM(737), SITE(205585), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t303991 = get(self, NM(219), SITE(205586)); ({ const Value t303992[] = {dt_123868}; invoke(t303991, NM(386), SITE(205587), t303992, uint32_t(1)); }); });
}
(void)({ const Value t303993 = get(self, NM(778), SITE(205588)); ({ const Value t303994[] = {dt_123868}; invoke(t303993, NM(386), SITE(205589), t303994, uint32_t(1)); }); });
(void)({ const Value t303995 = get(self, NM(2251), SITE(205590)); ({ const Value t303996[] = {dt_123868}; invoke(t303995, NM(386), SITE(205591), t303996, uint32_t(1)); }); });
(void)({ const Value t303997 = get(self, NM(606), SITE(205592)); ({ const Value t303998[] = {dt_123868}; invoke(t303997, NM(386), SITE(205593), t303998, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 194058
Value w23592(const Call& c) { (void)c;     Value a2_123928 = c[0]; Value q2_123929 = c[1]; 
return add(a2_123928, element(q2_123929, 1.0));
}
// side8 194191
Value w23654(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_124053 = c.fn->held_()[0];  const Value t304654 = c[0]; needObject(t304654); Value i_124060 = get(t304654, NM(532), SITE(206252)); Value coat3_124061 = get(t304654, NM(1232), SITE(206253)); Value by3_124062 = get(t304654, NM(1633), SITE(206254)); Value name_124063 = c[1]; Value dial_124064 = c[2]; Value wait_124065 = c[3]; Value note2_124066 = c[4]; 
return glue({TX(14833), ({ const Value t304655[] = {made(SHAPE(3273), {i_124060, coat3_124061, by3_124062})}; call(G.pic3_6762, undefined, t304655, uint32_t(1)); }), TX(14165), ({ const Value t304656[] = {name_124063}; call(G.h3_6769, undefined, t304656, uint32_t(1)); }), TX(14835), ({ const Value t304657[] = {note2_124066}; call(G.h3_6769, undefined, t304657, uint32_t(1)); }), TX(66), (truthy(({ const Value t304660 = dial_124064; !truthy(t304660) ? t304660 : get(r4_124053, NM(2305), SITE(206256)); })) ? glue({TX(19039), ({ const Value t304658 = dial_124064; ({ const Value t304659[] = {Value(2.0)}; invoke(t304658, NM(437), SITE(206255), t304659, uint32_t(1)); }); }), TX(19040)}) : TX(2)), TX(17620), ({ const Value t304661[] = {wait_124065}; call(G.h3_6769, undefined, t304661, uint32_t(1)); }), TX(19041)});
}
// function 194199
Value w23657(const Call& c) { (void)c;   const Value b_124069 = c.fn->held_()[0];  const Value t304673 = listOf(c[0]); Value v_124070 = element(t304673, 0.0); Value n3_124071 = element(t304673, 1.0); 
return glue({TX(18725), v_124070, TX(5155), (equal(v_124070, b_124069) ? TX(2613) : TX(2)), TX(2981), Value(equal(v_124070, b_124069)), TX(5098), n3_124071, TX(5149)});
}
// function 194281
Value w23706(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_124182 = c[0]; 
return ({ const Value t304965 = self; ({ const Value t304966[] = {c2_124182}; invoke(t304965, NM(1502), SITE(206572), t304966, uint32_t(1)); }); });
}
// togLights 195724
Value w23868(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.noLamps_6949, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
(void)({ Value t306145 = G.lamps3_6948; ({ const bool t306144 = !truthy(get(G.lamps3_6948, NM(433), SITE(207683))); set(t306145, NM(2537), Value(t306144), SITE(207684)); t306144; }); });
(void)({ Value t306147 = G.lamps3_6948; ({ const double t306146 = num(get(G.lamps3_6948, NM(2537), SITE(207685))); set(t306147, NM(433), Value(t306146), SITE(207686)); t306146; }); });
(void)({ Value t306150 = G.lamps3_6948; ({ const bool t306149 = (!truthy(call(G.byHand_6941, undefined, nullptr, uint32_t(0))) && ({ Value t306148 = get(G.lamps3_6948, NM(2537), SITE(207687)); equal(t306148, get(G.lamps3_6948, NM(65), SITE(207688))); })); set(t306150, NM(1495), Value(t306149), SITE(207689)); t306149; }); });
(void)({ const Value t306151[] = {Value(15.0)}; call(G.buzz_6849, undefined, t306151, uint32_t(1)); });
(void)({ const Value t306152[] = {(truthy(get(G.lamps3_6948, NM(2537), SITE(207690))) ? TX(19269) : TX(19270)), TX(2), Value(1200.0)}; call(G.say4_8514, undefined, t306152, uint32_t(3)); });
return undefined;
}
// sound 196487
Value w24023(const Call& c) { Globals& G = *now_; (void)c;      

return glue({({ const Value t306959[] = {({ const Value t306960[] = {TX(19486), f24024(listed({listed({TX(5324), TX(19487)}), listed({TX(195), TX(19488)}), listed({TX(14436), TX(19489)}), listed({TX(1196), TX(19490)})})), (truthy(({ const Value t306962 = G.more7_7044; ({ const Value t306963[] = {TX(19505)}; invoke(t306962, NM(84), SITE(208443), t306963, uint32_t(1)); }); })) ? f24024(listed({listed({TX(3246), TX(19472)}), listed({TX(3063), TX(19491)}), listed({TX(3303), TX(19492)}), listed({TX(2785), TX(19493)}), listed({TX(1246), TX(19494)}), listed({TX(3077), TX(19495)}), listed({TX(19496), TX(19497)}), listed({TX(4898), TX(19498)}), listed({TX(594), TX(19499)}), listed({TX(778), TX(19500)}), listed({TX(4092), TX(19501)}), listed({TX(19502), TX(19503)}), listed({TX(1593), TX(19504)})})) : ({ const Value t306961[] = {TX(19505), TX(19506)}; call(G.unfold_7061, undefined, t306961, uint32_t(2)); }))}; call(G.group7_7062, undefined, t306960, uint32_t(3)); }), ({ Value t306967 = ({ const Value t306964[] = {TX(19507), call(G.talks_7070, undefined, nullptr, uint32_t(0))}; call(G.group7_7062, undefined, t306964, uint32_t(2)); }); add(t306967, ({ const Value t306965[] = {TX(16533), ({ const Value t306966[] = {TX(19508), TX(19509), listed({TX(19328), TX(19329)}), get(G.S43_6810, NM(2557), SITE(208444)), TX(19510)}; call(G.ask_7059, undefined, t306966, uint32_t(5)); })}; call(G.group7_7062, undefined, t306965, uint32_t(2)); })); })}; call(G.cols2_7063, undefined, t306959, uint32_t(2)); })});
}
// stuckIn 198161
Value w24323(const Call& c) { Globals& G = *now_; (void)c;     Value g_124944 = c[0]; 
return (truthy(({ const bool t308602 = ((!truthy(g_124944) || !truthy(get(G.S43_6810, NM(1878), SITE(209772)))) || !truthy(get(get(G.S43_6810, NM(2548), SITE(209773)), NM(4525), SITE(209774)))); t308602 ? Value(t308602) : get(get(G.S43_6810, NM(1146), SITE(209775)), NM(411), SITE(209776)); })) ? TX(2) : (truthy(({ const bool t308601 = equal(call(G.boxNow_6893, undefined, nullptr, uint32_t(0)), Value(0.0)); t308601 ? Value(t308601) : ({ const Value t308600 = ({ const bool t308599 = equal(call(G.boxNow_6893, undefined, nullptr, uint32_t(0)), Value(1.0)); !t308599 ? Value(t308599) : get(get(G.S43_6810, NM(2548), SITE(209768)), NM(1840), SITE(209769)); }); !truthy(t308600) ? t308600 : Value(!equal(get(get(G.S43_6810, NM(1146), SITE(209770)), NM(4550), SITE(209771)), TX(14676))); }); })) ? TX(2) : ((equal(call(G.boxNow_6893, undefined, nullptr, uint32_t(0)), Value(1.0)) || equal(get(get(G.S43_6810, NM(1146), SITE(209766)), NM(4550), SITE(209767)), TX(14676))) ? TX(19831) : (less(get(G.S43_6810, NM(2152), SITE(209765)), Value(0.6), 0) ? TX(19832) : TX(2)))));
}
// function 198575
Value w24331(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t308693 = G.sheet9_7036; !truthy(t308693) ? t308693 : Value(({ Value t308692 = G.laid2_7037; !equal(t308692, call(G.flatWay_7051, undefined, nullptr, uint32_t(0))); })); }))) {
{
(void)(G.openK_7041 = TX(2));
(void)f6869(G.sheet9_7036, Value(true));
}
}
return undefined;
}
void endOf58() {}
extern const Place PLACES58[] = {{(const void*)w67, "loads.js:39 uv"},
{(const void*)f108, "traffic.js:110 folk"},
{(const void*)w126, "traffic.js:376 function"},
{(const void*)w137, "traffic.js:520 function"},
{(const void*)f183, "bodylight.js:60 tube"},
{(const void*)f240, "carart.js:1342 f3"},
{(const void*)w287, "carart.js:1458 function"},
{(const void*)f351, "carart.js:1609 wheel6"}, {(const void*)w351, "carart.js:1609 wheel6"},
{(const void*)f465, "water.js:89 chop"},
{(const void*)f503, "germanyview.js:120 x"},
{(const void*)w531, "germanystation.js:124 function"},
{(const void*)f547, "alpsview.js:112 ride"},
{(const void*)f555, "alpsview.js:175 fronts"}, {(const void*)w555, "alpsview.js:175 fronts"},
{(const void*)w665, "road.js:143 function"},
{(const void*)f695, "road.js:23 order3"},
{(const void*)f707, "road.js:32 prev"},
{(const void*)w759, "road.js:203 function"},
{(const void*)f873, "roadfine.js:13 houses"},
{(const void*)f963, "figure.js:156 put7"},
{(const void*)w984, "figure.js:174 function"},
{(const void*)w1076, "figure.js:215 drum"},
{(const void*)f1171, "wildkin.js:132 q2"},
{(const void*)w1308, "restplace.js:44 function"},
{(const void*)w1311, "restplace.js:47 function"},
{(const void*)g1377, "stationlocal.js:70 function"}, {(const void*)w1377, "stationlocal.js:70 function"},
{(const void*)g1447, "stationlocal.js:116 function"}, {(const void*)w1447, "stationlocal.js:116 function"},
{(const void*)w1502, "stationlocal.js:148 n"},
{(const void*)w1529, "stationlocal.js:163 function"},
{(const void*)w1583, "stationwild.js:30 function"},
{(const void*)w1586, "stationwild.js:30 function"},
{(const void*)g1643, "stationwild.js:56 function"}, {(const void*)w1643, "stationwild.js:56 function"},
{(const void*)w1690, "stationrest.js:16 function"},
{(const void*)w1829, "stationplays.js:42 function"},
{(const void*)g1867, "stationmoon.js:25 function"}, {(const void*)w1867, "stationmoon.js:25 function"},
{(const void*)g1902, "stationmoon.js:35 function"}, {(const void*)w1902, "stationmoon.js:35 function"},
{(const void*)f2022, "clouds.js:309 h4"},
{(const void*)f2034, "weather.js:249 hourAt"},
{(const void*)w2058, "shopwrecks.js:26 function"},
{(const void*)f2075, "crops.js:16 cropAt"},
{(const void*)f2101, "roadcut.js:35 at19"},
{(const void*)f2118, "groundwork.js:16 Y"},
{(const void*)f2232, "roadpaint.js:108 lights"},
{(const void*)f2253, "light.js:126 put7"},
{(const void*)f2280, "roadview.js:247 clouds2"},
{(const void*)f2449, "roadview.js:624 rested"}, {(const void*)w2449, "roadview.js:624 rested"},
{(const void*)f2525, "roadview.js:779 posts3"}, {(const void*)w2525, "roadview.js:779 posts3"},
{(const void*)f2547, "roadview.js:827 veh"}, {(const void*)w2547, "roadview.js:827 veh"},
{(const void*)w2554, "roadview.js:830 tone"},
{(const void*)f2589, "roadview.js:192 turn8"}, {(const void*)w2589, "roadview.js:192 turn8"},
{(const void*)w2627, "roadview.js:220 function"},
{(const void*)w2685, "roadview.js:694 function"},
{(const void*)f2783, "nevadaview.js:81 r4"},
{(const void*)f2801, "nevadaview.js:116 faint"},
{(const void*)f2855, "nevadaland.js:52 y"},
{(const void*)f3035, "africaview.js:107 bank7"},
{(const void*)w3067, "stalls.js:40 function"},
{(const void*)w3133, "asiaview.js:172 function"},
{(const void*)w3252, "africaplaces.js:77 function"},
{(const void*)f3346, "floridaplaces.js:63 done2"},
{(const void*)w3378, "floridaplaces.js:133 function"},
{(const void*)f3393, "moonlock.js:33 P15"},
{(const void*)f3684, "moonlockview.js:105 edgeOf2"},
{(const void*)f3725, "dreamview.js:39 el2"},
{(const void*)w3735, "dreamview.js:58 much"},
{(const void*)f3869, "japantokyo.js:142 r4"},
{(const void*)w3905, "japantokyo.js:197 function"},
{(const void*)f3913, "japantokyo.js:214 bed2"},
{(const void*)f3960, "japantowns.js:45 bathhouse"},
{(const void*)f3982, "japansights.js:59 templegate"}, {(const void*)w3982, "japansights.js:59 templegate"},
{(const void*)f4092, "bridges.js:10 marks2"},
{(const void*)f4108, "bridges.js:41 stream4"},
{(const void*)w4139, "earth.js:47 function"},
{(const void*)w4155, "earth.js:73 function"},
{(const void*)w4158, "earth.js:74 function"},
{(const void*)w4185, "earth.js:86 function"},
{(const void*)f4229, "gorge.js:23 r4"},
{(const void*)w4263, "stand.js:10 function"},
{(const void*)w4269, "stand.js:13 function"},
{(const void*)f4283, "sown.js:11 r4"},
{(const void*)w4335, "shuto.js:6 function"},
{(const void*)f4363, "roofs.js:153 at19"},
{(const void*)w4431, "fans.js:31 function"},
{(const void*)w4637, "form3.js:151 hull32"},
{(const void*)f4736, "houses.js:19 land3"},
{(const void*)w4828, "meet.js:10 lanesEach"},
{(const void*)f4861, "meet.js:35 h4"},
{(const void*)w4944, "tokyo.js:26 draw"},
{(const void*)w4993, "wetland.js:14 function"},
{(const void*)w5039, "skin.js:26 function"},
{(const void*)w5051, "skin.js:39 function"},
{(const void*)f5131, "solid.js:68 sunk"},
{(const void*)w5144, "solid.js:73 function"},
{(const void*)f5271, "out.js:73 over21"},
{(const void*)f5316, "pools.js:9 put7"},
{(const void*)w5329, "rear.js:31 function"},
{(const void*)f5341, "rear.js:71 X"}, {(const void*)w5341, "rear.js:71 X"},
{(const void*)f5427, "rival.js:12 D11"},
{(const void*)f5484, "board.js:27 gap3"},
{(const void*)w5486, "board.js:47 big3"},
{(const void*)w5630, "builder.js:41 function"},
{(const void*)w5666, "builder.js:135 function"},
{(const void*)f5682, "story.js:564 week2"}, {(const void*)w5682, "story.js:564 week2"},
{(const void*)f5683, "story.js:566 hear2"}, {(const void*)w5683, "story.js:566 hear2"},
{(const void*)f5695, "story.js:531 ctx"}, {(const void*)w5695, "story.js:531 ctx"},
{(const void*)f5700, "story.js:537 waiting"}, {(const void*)w5700, "story.js:537 waiting"},
{(const void*)f5719, "careerroad.js:19 bike3"},
{(const void*)f5721, "careerroad.js:21 wrecks"}, {(const void*)w5721, "careerroad.js:21 wrecks"},
{(const void*)w5791, "career.js:290 function"},
{(const void*)f5873, "career.js:693 eventsNow"},
{(const void*)w5889, "career.js:722 function"},
{(const void*)w5942, "career.js:860 function"},
{(const void*)w5972, "career.js:928 function"},
{(const void*)w5976, "career.js:929 function"},
{(const void*)f6010, "career.js:1065 d"},
{(const void*)w6024, "shopyard.js:7 function"},
{(const void*)w6048, "shoprudy.js:31 function"},
{(const void*)w6063, "shoprudy.js:39 function"},
{(const void*)f6090, "shoprudy.js:56 planks"}, {(const void*)w6090, "shoprudy.js:56 planks"},
{(const void*)w6128, "shopunder.js:28 function"},
{(const void*)w6165, "shopollie.js:62 function"},
{(const void*)w6179, "shopollie.js:69 function"},
{(const void*)w6271, "shopdrive.js:51 function"},
{(const void*)w6308, "shophome.js:64 function"},
{(const void*)w6396, "shopshed.js:164 at"},
{(const void*)w6456, "shopshed.js:238 view"},
{(const void*)w6559, "shopacts.js:23 function"},
{(const void*)w6600, "shopacts.js:76 function"},
{(const void*)w6639, "shopacts.js:147 at"},
{(const void*)f6854, "main.js:224 at19"},
{(const void*)w6870, "main.js:488 function"},
{(const void*)w7033, "draw.js:193 suits"},
{(const void*)w7034, "draw.js:193 function"},
{(const void*)w7077, "draw.js:255 function"},
{(const void*)w7229, "dials2.js:175 max"},
{(const void*)w7309, "dials2.js:374 function"},
{(const void*)w7423, "dials.js:133 constructor"},
{(const void*)w7429, "dials.js:138 figs"},
{(const void*)w7447, "dials.js:151 fuel"},
{(const void*)w7451, "dials.js:161 back"},
{(const void*)w7512, "dials.js:316 back"},
{(const void*)w7565, "dials.js:408 live"},
{(const void*)w7675, "clocks.js:8 blend"},
{(const void*)w7751, "clocks.js:227 function"},
{(const void*)w7912, "motion.js:25 spring"},
{(const void*)w8149, "traffic.js:161 spare"},
{(const void*)w8184, "traffic.js:236 back"},
{(const void*)w8234, "traffic.js:309 nose"},
{(const void*)w8246, "traffic.js:343 tops"},
{(const void*)w8268, "traffic.js:374 back"},
{(const void*)w8334, "traffic.js:496 back"},
{(const void*)w8366, "traffic.js:547 mirrorglass"},
{(const void*)w8400, "traffic.js:612 front"},
{(const void*)w8553, "bodylight.js:11 blur"},
{(const void*)w8682, "carart.js:1497 lowOf"},
{(const void*)f8943, "icons.js:40 p"},
{(const void*)w8951, "icons.js:158 dash"},
{(const void*)w9020, "cars3.js:83 dash"},
{(const void*)f9035, "cars3.js:216 p"},
{(const void*)f9224, "room.js:13 tan"},
{(const void*)w9284, "street.js:4 speaker2"},
{(const void*)w9338, "cars3.js:32 door"},
{(const void*)w9365, "blades.js:37 sill"},
{(const void*)w9464, "water.js:86 near"},
{(const void*)w9519, "germanyview.js:101 function"},
{(const void*)w9551, "germanchurches.js:61 heartOf"},
{(const void*)w9584, "germanydom.js:54 before"},
{(const void*)w9611, "slabs.js:4 function"},
{(const void*)w9683, "pumproofs.js:40 function"},
{(const void*)f9742, "germanystation.js:96 at19"},
{(const void*)w9771, "alpsview.js:37 function"},
{(const void*)w9803, "alpsview.js:77 chairlift"},
{(const void*)w9887, "germanysights.js:14 skirt"},
{(const void*)w9935, "germanysights.js:114 manor"},
{(const void*)w10075, "germanylittles.js:4 warm3"},
{(const void*)w10147, "europe.js:14 heather"},
{(const void*)w10353, "townside.js:87 function"},
{(const void*)w10609, "roadknown.js:12 step"},
{(const void*)w10650, "roadroom.js:50 list"},
{(const void*)w10724, "roadhand.js:155 react"},
{(const void*)w10946, "roadage.js:132 h4"},
{(const void*)w11017, "figure.js:39 sit"},
{(const void*)w11033, "figure.js:56 dance"},
{(const void*)w11037, "figure.js:60 sitguitar"},
{(const void*)w11150, "wildkin.js:89 at6"},
{(const void*)w11158, "wildkin.js:137 macaqueWalk"},
{(const void*)w11373, "stationlocal.js:37 function"},
{(const void*)g11410, "stationplays.js:75 function"}, {(const void*)w11410, "stationplays.js:75 function"},
{(const void*)g11492, "stationplays.js:127 function"}, {(const void*)w11492, "stationplays.js:127 function"},
{(const void*)w11522, "stationlife.js:47 still"},
{(const void*)w11528, "stationlife.js:56 say"},
{(const void*)w11582, "stationlife.js:125 function"},
{(const void*)w11593, "stationlife.js:145 table"},
{(const void*)w11623, "stationlife.js:177 function"},
{(const void*)w11671, "stationlife.js:229 function"},
{(const void*)w11719, "stationlife.js:263 bucket"},
{(const void*)w11814, "shopwrecks.js:1 pen"},
{(const void*)w11827, "shopthings.js:1 basket"},
{(const void*)w11928, "cloudpaint.js:182 cc"},
{(const void*)w11950, "skylight.js:7 place2"},
{(const void*)w11978, "clouds.js:170 formed"},
{(const void*)w11987, "clouds.js:190 next"},
{(const void*)w12079, "wild.js:69 parasol"},
{(const void*)w12149, "weatherview.js:62 dress"},
{(const void*)w12211, "shopthings.js:26 function"},
{(const void*)w12295, "shopthings.js:134 function"},
{(const void*)w12324, "shopwrecks.js:67 function"},
{(const void*)w12346, "shopwrecks.js:101 function"},
{(const void*)w12366, "outside.js:14 doomed"},
{(const void*)w12388, "roadcut.js:9 soilOf2"},
{(const void*)w12445, "light.js:18 rgb7"},
{(const void*)w12495, "roadview.js:60 gorgeAt"},
{(const void*)f12651, "alpsvillage.js:18 X"}, {(const void*)w12651, "alpsvillage.js:18 X"},
{(const void*)w12657, "alpsvillage.js:26 function"},
{(const void*)w12797, "alpslittles.js:49 cowfight"},
{(const void*)w12808, "alpslittles.js:66 kerbstones"},
{(const void*)w12827, "alps.js:15 firs"},
{(const void*)w12868, "nevadaview.js:20 tube5"},
{(const void*)w12990, "nevadaview.js:286 mailboxes"},
{(const void*)w13111, "nevadaregions.js:22 species"},
{(const void*)w13156, "nevadasights.js:8 function"},
{(const void*)w13170, "nevadasights.js:22 function"},
{(const void*)w13441, "nevadalittles.js:176 beehives"},
{(const void*)w13443, "nevadalittles.js:180 cattletrail"},
{(const void*)w13489, "nevadacity.js:77 neonyard"},
{(const void*)w13517, "nevada.js:4 day9"},
{(const void*)w13640, "africalittles.js:37 buffalos"},
{(const void*)w13770, "africaview.js:54 function"},
{(const void*)w13856, "africamarket.js:12 bananas"},
{(const void*)w13912, "africamarket.js:77 function"},
{(const void*)w14072, "asiaview.js:360 bikes"},
{(const void*)w14294, "africaplaces.js:158 citygate"},
{(const void*)w14301, "africaplaces.js:166 granaries"},
{(const void*)w14357, "africaplaces.js:237 backhouse"},
{(const void*)w14380, "africa.js:32 rainNorth"},
{(const void*)w14446, "asiabazaar.js:23 function"},
{(const void*)w14455, "asiabazaar.js:30 function"},
{(const void*)w14457, "asiabazaar.js:32 function"},
{(const void*)w14463, "asiabazaar.js:40 isTown"},
{(const void*)w14481, "asiabazaar.js:58 function"},
{(const void*)w14512, "asia.js:18 function"},
{(const void*)w14585, "floridaview.js:45 add5"},
{(const void*)f14598, "floridaview.js:137 col"},
{(const void*)w14704, "floridaview.js:265 turtlelog"},
{(const void*)w14705, "floridaview.js:266 whitebirds"},
{(const void*)w14715, "floridaview.js:278 fruitstand"},
{(const void*)f14879, "floridaplaces.js:240 Q6"},
{(const void*)w14941, "floridacity.js:25 r"},
{(const void*)w14943, "floridacity.js:25 shade"},
{(const void*)w14957, "floridacity.js:53 function"},
{(const void*)w14972, "florida.js:21 function"},
{(const void*)w14987, "florida.js:51 function"},
{(const void*)w15077, "moonstamp.js:16 box"},
{(const void*)w15190, "moontown.js:93 painter"},
{(const void*)w15216, "moontown.js:135 function"},
{(const void*)w15223, "mooncity.js:10 tramsAt"},
{(const void*)w15250, "mooncity.js:87 PLANTER"},
{(const void*)w15306, "moonlockview.js:13 function"},
{(const void*)w15311, "moonlockview.js:20 vents"},
{(const void*)w15436, "dreamview.js:105 r"},
{(const void*)w15483, "dreamview.js:188 iceblock"},
{(const void*)w15513, "japankit.js:15 himawari"},
{(const void*)w15598, "japantokyo.js:10 lookAt2"},
{(const void*)w15739, "japanplaces.js:76 function"},
{(const void*)w15875, "japanlittles.js:131 deerpark"},
{(const void*)w15968, "japan.js:90 species"},
{(const void*)w15981, "track.js:15 true"},
{(const void*)w16070, "coarse.js:6 mixc6"},
{(const void*)w16071, "coarse.js:8 rowOf2"},
{(const void*)w16179, "roofs.js:117 passhotel"},
{(const void*)w16221, "rails.js:51 function"},
{(const void*)f16232, "rails.js:74 pt"},
{(const void*)w16386, "sites.js:200 up"},
{(const void*)w16401, "sites.js:229 function"},
{(const void*)w16429, "mend.js:9 coat2"},
{(const void*)w16431, "alive.js:10 list"},
{(const void*)w16487, "close.js:23 function"},
{(const void*)w16586, "moon.js:101 o"},
{(const void*)f16635, "moon.js:139 o"}, {(const void*)w16635, "moon.js:139 o"},
{(const void*)w16663, "moon.js:155 function"},
{(const void*)f16688, "moon.js:159 A3"},
{(const void*)f16711, "moon.js:167 at19"}, {(const void*)w16711, "moon.js:167 at19"},
{(const void*)w16775, "moon.js:244 v"},
{(const void*)w16870, "loose.js:40 constructor"},
{(const void*)w16967, "scene.js:83 stake"},
{(const void*)w16999, "scene.js:144 sheet"},
{(const void*)w17005, "scene.js:157 function"},
{(const void*)w17017, "scene.js:177 function"},
{(const void*)w17199, "scene.js:353 function"},
{(const void*)w17268, "scene.js:455 row"},
{(const void*)w17282, "scene.js:469 function"},
{(const void*)w17307, "sky.js:49 function"},
{(const void*)w17309, "sky.js:56 drive"},
{(const void*)w17332, "pen.js:25 b"},
{(const void*)w17410, "out.js:40 hump"},
{(const void*)w17677, "fall.js:18 function"},
{(const void*)f17726, "view.js:21 P15"},
{(const void*)w17810, "view.js:173 function"},
{(const void*)w17811, "view.js:174 lamps_"},
{(const void*)w17896, "glass.js:48 flake"},
{(const void*)w17954, "scene.js:121 pose3"},
{(const void*)w18021, "scene.js:312 exhale"},
{(const void*)w18027, "scene.js:344 burns"},
{(const void*)w18033, "scene.js:357 marshal"},
{(const void*)w18050, "scene.js:405 fetchCap"},
{(const void*)f18077, "scene.js:558 spin"},
{(const void*)w18105, "scene.js:620 function"},
{(const void*)w18141, "crash.js:78 thrown"},
{(const void*)w18162, "crash.js:122 function"},
{(const void*)w18286, "profile.js:8 get"},
{(const void*)w18394, "link.js:12 r"},
{(const void*)w18432, "wheel.js:17 raceFuel"},
{(const void*)w18455, "pace.js:25 constructor"},
{(const void*)w18561, "evening.js:115 slip"},
{(const void*)w18742, "surroundlife.js:76 function"},
{(const void*)w18926, "surround.js:59 function"},
{(const void*)w18963, "surround.js:98 function"},
{(const void*)w18982, "surround.js:118 function"},
{(const void*)w19048, "surround.js:177 clear"},
{(const void*)w19088, "surround.js:235 function"},
{(const void*)w19091, "surround.js:241 function"},
{(const void*)w19114, "surround.js:279 spread"},
{(const void*)w19119, "surround.js:288 function"},
{(const void*)w19344, "announcer.js:102 play"},
{(const void*)w19363, "announcer.js:114 function"},
{(const void*)w19417, "stage.js:117 P15"},
{(const void*)w19594, "board.js:43 sweep"},
{(const void*)w19597, "board.js:45 function"},
{(const void*)w19611, "board.js:136 slows"},
{(const void*)w19636, "roaddock.js:62 walls"},
{(const void*)w19858, "tour.js:244 function"},
{(const void*)w20137, "retuned.js:37 function"},
{(const void*)w20204, "story.js:134 act"},
{(const void*)w20533, "career.js:251 stamp2"},
{(const void*)w20556, "career.js:314 feelAt"},
{(const void*)w20602, "career.js:418 useLands"},
{(const void*)w20682, "career.js:503 function"},
{(const void*)w20694, "career.js:505 ok"},
{(const void*)w20842, "career.js:765 tuneLimits"},
{(const void*)w21008, "career.js:1055 function"},
{(const void*)w21026, "career.js:1072 par"},
{(const void*)w21113, "shoprudy.js:1 HIGH"},
{(const void*)w21390, "shopollie.js:151 function"},
{(const void*)w21439, "shopollie.js:191 function"},
{(const void*)w21540, "shophome.js:27 cold2"},
{(const void*)w21618, "shophome.js:130 function"},
{(const void*)w21638, "shophome.js:136 function"},
{(const void*)w21704, "shopshed.js:59 function"},
{(const void*)w21728, "shopshed.js:94 function"},
{(const void*)w21947, "shoplife.js:55 function"},
{(const void*)w21951, "shoplife.js:56 function"},
{(const void*)w21997, "shopsound.js:20 function"},
{(const void*)w22140, "shop.js:116 function"},
{(const void*)w22203, "shopdeal.js:41 back"},
{(const void*)w22509, "firstevening.js:181 function"},
{(const void*)f22521, "firstevening.js:190 at19"},
{(const void*)w22540, "tin.js:44 function"},
{(const void*)w22596, "lastweek.js:28 bake"},
{(const void*)w22732, "weekcard.js:123 live"},
{(const void*)w22818, "weekcard.js:180 doomshed"},
{(const void*)w22853, "weekcard.js:205 hold"},
{(const void*)f22885, "storyart.js:32 w"},
{(const void*)w22915, "storyart.js:62 SHED"},
{(const void*)w22973, "storyart.js:100 function"},
{(const void*)w22984, "storyart.js:105 live"},
{(const void*)w23014, "storyart.js:121 live"},
{(const void*)w23073, "storyart.js:145 table"},
{(const void*)w23198, "storyart.js:207 live"},
{(const void*)w23216, "storyart.js:212 live"},
{(const void*)w23493, "roadcards.js:119 function"},
{(const void*)w23505, "careerview.js:14 h3"},
{(const void*)w23507, "careerview.js:63 sum4"},
{(const void*)w23527, "careerview.js:78 unsaid"},
{(const void*)w23539, "careerview.js:99 function"},
{(const void*)w23565, "careerview.js:141 frame"},
{(const void*)w23592, "careerview.js:158 function"},
{(const void*)w23654, "careerview.js:221 side8"},
{(const void*)w23657, "careerview.js:226 function"},
{(const void*)w23706, "careerview.js:272 function"},
{(const void*)w23868, "main.js:288 togLights"},
{(const void*)w24023, "main.js:429 sound"},
{(const void*)w24323, "main.js:686 stuckIn"},
{(const void*)w24331, "main.js:778 function"},
{(const void*)endOf58, nullptr}};
extern const size_t PLACED58 = sizeof PLACES58 / sizeof(Place);
