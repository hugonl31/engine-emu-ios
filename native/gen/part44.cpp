#include "game.hpp"
// P15 9261
Value f28(double a2_8821, double b_8822, Value x_8809, double ax2_8814, double w_8813, Box* nx_8816, double z_8812, Value y_8810, double ay2_8815, Box* ny_8817) { 
return listed({({ Value t414 = add(x_8809, Value(((ax2_8814 * a2_8821) * w_8813))); add(t414, Value(((num(nx_8816->v) * b_8822) * z_8812))); }), ({ Value t415 = add(y_8810, Value(((ay2_8815 * a2_8821) * w_8813))); add(t415, Value(((num(ny_8817->v) * b_8822) * z_8812))); })});
}
// edge8 9445
bool f41(Value i_8984, Value j_8985, Value d_8986, double a2_8972, double b_8973, Value M7_8969, double W9_8970) { 
return (equal(d_8986, Value(0.0)) ? (f40(i_8984, j_8985, a2_8972, b_8973, M7_8969, W9_8970) && !f40(i_8984, Value((num(j_8985) - 1.0)), a2_8972, b_8973, M7_8969, W9_8970)) : (equal(d_8986, Value(1.0)) ? (f40(Value((num(i_8984) - 1.0)), j_8985, a2_8972, b_8973, M7_8969, W9_8970) && !f40(i_8984, j_8985, a2_8972, b_8973, M7_8969, W9_8970)) : (equal(d_8986, Value(2.0)) ? (({ double t559 = (num(i_8984) - 1.0); f40(Value(t559), Value((num(j_8985) - 1.0)), a2_8972, b_8973, M7_8969, W9_8970); }) && !f40(Value((num(i_8984) - 1.0)), j_8985, a2_8972, b_8973, M7_8969, W9_8970)) : (f40(i_8984, Value((num(j_8985) - 1.0)), a2_8972, b_8973, M7_8969, W9_8970) && !({ double t560 = (num(i_8984) - 1.0); f40(Value(t560), Value((num(j_8985) - 1.0)), a2_8972, b_8973, M7_8969, W9_8970); })))));
}
// tube 19599
Value f183(Value q2_9966, Value d_9967, double s2_9968, Value slab4_9969, double dim15_9970) { Globals& G = *now_; if (missing(slab4_9969)) slab4_9969 = Value(1.0); if (missing(dim15_9970)) dim15_9970 = 1.0; 
Value m3_9971 = ({ const Value t2573 = G.kept3_617; ({ const Value t2574[] = {q2_9966}; invoke(t2573, NM(75), SITE(1161), t2574, uint32_t(1)); }); });
if (({ Value t2575 = m3_9971; !equal(t2575, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t2576 = G.kept3_617; ({ const Value t2577[] = {q2_9966}; invoke(t2576, NM(115), SITE(1162), t2577, uint32_t(1)); }); });
(void)({ const Value t2578 = G.kept3_617; ({ const Value t2579[] = {q2_9966, m3_9971}; invoke(t2578, NM(76), SITE(1163), t2579, uint32_t(2)); }); });
return m3_9971;
}
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
double x02_9972 = (num(element(get(d_9967, NM(225), SITE(1164)), 0.0)) - 45.0); double high4_9973 = ({ double t2582 = ({ Value t2581 = ({ const Value t2580 = get(d_9967, NM(226), SITE(1165)); truthy(t2580) ? t2580 : Value(0.0); }); Jmax(num(t2581), num(get(d_9967, NM(227), SITE(1166)))); }); (t2582 + (truthy(get(d_9967, NM(244), SITE(1167))) ? 160.0 : 25.0)); }); double W9_9974 = std::ceil((((num(element(get(d_9967, NM(225), SITE(1168)), 1.0)) - x02_9972) + 45.0) * s2_9968)); double H7_9975 = std::ceil(((high4_9973 + 25.0) * s2_9968)); Value c2_9976 = ({ const Value t2583 = global(NM(5), SITE(1169)); ({ const Value t2584[] = {TX(19)}; invoke(t2583, NM(41), SITE(1170), t2584, uint32_t(1)); }); });
(void)({ const double t2585 = W9_9974; set(c2_9976, NM(29), Value(t2585), SITE(1171)); t2585; });
(void)({ const double t2586 = H7_9975; set(c2_9976, NM(42), Value(t2586), SITE(1172)); t2586; });
Value x_9977 = ({ const Value t2587 = c2_9976; ({ const Value t2588[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t2587, NM(43), SITE(1173), t2588, uint32_t(2)); }); });
(void)({ const Value t2589 = x_9977; ({ const Value t2590[] = {Value(s2_9968), Value(0.0), Value(0.0), Value((-s2_9968)), Value(((-x02_9972) * s2_9968)), Value((high4_9973 * s2_9968))}; invoke(t2589, NM(118), SITE(1174), t2590, uint32_t(6)); }); });
(void)({ const Value t2591 = TX(200); set(x_9977, NM(27), t2591, SITE(1175)); t2591; });
(void)({ const Value t2592 = x_9977; ({ const Value t2593[] = {q2_9966}; invoke(t2592, NM(204), SITE(1176), t2593, uint32_t(1)); }); });
Value M7_9978 = get(({ const Value t2594 = x_9977; ({ const Value t2595[] = {Value(0.0), Value(0.0), Value(W9_9974), Value(H7_9975)}; invoke(t2594, NM(242), SITE(1177), t2595, uint32_t(4)); }); }), NM(235), SITE(1178));
double a2_9979 = W9_9974; double b_9980 = 0.0; double t_9981 = H7_9975; double e_9982 = 0.0;
{ double y_9994 = 0.0;
for (; (y_9994 < H7_9975); (y_9994 = (y_9994 + 1.0))) {
{ double z_9995 = 0.0;
for (; (z_9995 < W9_9974); (z_9995 = (z_9995 + 1.0))) {
if (less(element(M7_9978, ((({ double t2598 = (y_9994 * W9_9974); (t2598 + z_9995); }) * 4.0) + 3.0)), Value(20.0), 1)) {
{
if (({ double t2599 = z_9995; (t2599 < a2_9979); })) {
(void)(a2_9979 = z_9995);
}
if (({ double t2600 = z_9995; (t2600 > b_9980); })) {
(void)(b_9980 = z_9995);
}
if (({ double t2601 = y_9994; (t2601 < t_9981); })) {
(void)(t_9981 = y_9994);
}
(void)(e_9982 = y_9994);
}
}
} }
} }
if ((({ double t2602 = b_9980; (t2602 <= a2_9979); }) || ({ double t2603 = e_9982; (t2603 <= t_9981); }))) {
{
(void)({ const Value t2604 = G.kept3_617; ({ const Value t2605[] = {q2_9966, null}; invoke(t2604, NM(76), SITE(1179), t2605, uint32_t(2)); }); });
return null;
}
}
double w_9983 = (({ double t2606 = b_9980; (t2606 - a2_9979); }) + 1.0); double h4_9984 = (({ double t2607 = e_9982; (t2607 - t_9981); }) + 1.0); Value F6_9985 = ({ const Value t2608[] = {Value((w_9983 * h4_9984))}; construct(global(NM(205), SITE(1180)), t2608, uint32_t(1)); }); Value G23_9986 = ({ const Value t2609[] = {Value((w_9983 * h4_9984))}; construct(global(NM(205), SITE(1181)), t2609, uint32_t(1)); }); Value row9_9987 = ({ const Value t2610[] = {Value(w_9983)}; construct(global(NM(205), SITE(1182)), t2610, uint32_t(1)); }); double n3_9988 = Jmax(1.0, Jround((1.2 * s2_9968)));
{ double z_9996 = 0.0;
for (; (z_9996 < w_9983); (z_9996 = (z_9996 + 1.0))) {
{ double y_9997 = 0.0;
for (; (y_9997 < h4_9984); (y_9997 = (y_9997 + 1.0))) {
{
if (less(element(M7_9978, ((({ double t2615 = ({ double t2614 = (({ double t2613 = y_9997; (t2613 + t_9981); }) * W9_9974); (t2614 + z_9996); }); (t2615 + a2_9979); }) * 4.0) + 3.0)), Value(100.0), 2)) {
continue;
}
double k_9998 = y_9997;
while (((k_9998 < h4_9984) && less(element(M7_9978, ((({ double t2618 = ({ double t2617 = (({ double t2616 = k_9998; (t2616 + t_9981); }) * W9_9974); (t2617 + z_9996); }); (t2618 + a2_9979); }) * 4.0) + 3.0)), Value(100.0), 1))) {
(k_9998 = (k_9998 + 1.0));
}
double l_9999 = ({ double t2619 = k_9998; (t2619 - y_9997); }); Value one11_10000 = ({ const Value t2620[] = {Value(((l_9999 / s2_9968) / 7.0)), Value(0.25), Value(1.0)}; call(G.clamp5_610, undefined, t2620, uint32_t(3)); });
{ double j_10001 = y_9997;
for (; ({ double t2622 = j_10001; (t2622 < k_9998); }); (j_10001 = (j_10001 + 1.0))) {
{
double u_10002 = (1.0 - ((2.0 * (({ double t2623 = j_10001; (t2623 - y_9997); }) + 0.5)) / l_9999));
(void)({ double t2627 = ({ double t2625 = (j_10001 * w_9983); (t2625 + z_9996); }); ({ const double t2626 = ({ double t2624 = ((num(one11_10000) * ((u_10002 > 0.0) ? 82.0 : 74.0)) * Jsign(u_10002)); (t2624 * Jpow(std::fabs(u_10002), (1.15 * num(slab4_9969)))); }); put(F6_9985, Value(t2627), Value(t2626)); t2626; }); });
(void)({ const double t2629 = 1.0; put(G23_9986, Value(({ double t2628 = (j_10001 * w_9983); (t2628 + z_9996); })), Value(t2629)); t2629; });
}
} }
(void)(y_9997 = k_9998);
}
} }
} }
{ double y_10003 = 0.0;
for (; (y_10003 < h4_9984); (y_10003 = (y_10003 + 1.0))) {
{
Value f3_10004 = ({ const Value t2631 = F6_9985; ({ const Value t2632[] = {Value((y_10003 * w_9983)), Value(((y_10003 * w_9983) + w_9983))}; invoke(t2631, NM(237), SITE(1183), t2632, uint32_t(2)); }); }); Value g_10005 = ({ const Value t2633 = G23_9986; ({ const Value t2634[] = {Value((y_10003 * w_9983)), Value(((y_10003 * w_9983) + w_9983))}; invoke(t2633, NM(237), SITE(1184), t2634, uint32_t(2)); }); });
(void)({ const Value t2635 = row9_9987; ({ const Value t2636[] = {f3_10004}; invoke(t2635, NM(76), SITE(1185), t2636, uint32_t(1)); }); });
(void)({ const Value t2637[] = {row9_9987, Value(w_9983), Value((2.0 * n3_9988))}; call(G.blur_616, undefined, t2637, uint32_t(3)); });
(void)({ const Value t2638 = f3_10004; ({ const Value t2639[] = {row9_9987}; invoke(t2638, NM(76), SITE(1186), t2639, uint32_t(1)); }); });
(void)({ const Value t2640 = row9_9987; ({ const Value t2641[] = {g_10005}; invoke(t2640, NM(76), SITE(1187), t2641, uint32_t(1)); }); });
(void)({ const Value t2642[] = {row9_9987, Value(w_9983), Value((2.0 * n3_9988))}; call(G.blur_616, undefined, t2642, uint32_t(3)); });
{ double z_10006 = 0.0;
for (; (z_10006 < w_9983); (z_10006 = (z_10006 + 1.0))) {
(void)({ double t2646 = z_10006; ({ const double t2645 = (less(element(row9_9987, z_10006), Value(0.02), 1) ? ({ Value t2644 = element(f3_10004, z_10006); (num(t2644) / num(element(row9_9987, z_10006))); }) : 0.0); put(f3_10004, Value(t2646), Value(t2645)); t2645; }); });
} }
}
} }
Value light5_9989 = ({ const Value t2647[] = {Value(w_9983), Value(h4_9984)}; construct(global(NM(232), SITE(1188)), t2647, uint32_t(2)); }); Value shade10_9990 = ({ const Value t2648[] = {Value(w_9983), Value(h4_9984)}; construct(global(NM(232), SITE(1189)), t2648, uint32_t(2)); }); Value L5_9991 = get(light5_9989, NM(235), SITE(1190)); Value D11_9992 = get(shade10_9990, NM(235), SITE(1191));
{ double y_10007 = 0.0;
for (; (y_10007 < h4_9984); (y_10007 = (y_10007 + 1.0))) {
{ double z_10008 = 0.0;
for (; (z_10008 < w_9983); (z_10008 = (z_10008 + 1.0))) {
{
Value A3_10009 = element(M7_9978, ((({ double t2653 = ({ double t2652 = (({ double t2651 = y_10007; (t2651 + t_9981); }) * W9_9974); (t2652 + z_10008); }); (t2653 + a2_9979); }) * 4.0) + 3.0)); double k_10010 = (({ double t2654 = (y_10007 * w_9983); (t2654 + z_10008); }) * 4.0);
if (!truthy(A3_10009)) {
continue;
}
const Value t2657 = listOf(({ const Value t2655[] = {element(F6_9985, ({ double t2656 = (y_10007 * w_9983); (t2656 + z_10008); })), Value(dim15_9970)}; call(G.lamp_623, undefined, t2655, uint32_t(2)); })); Value p_10011 = element(t2657, 0.0); Value q3_10012 = element(t2657, 1.0);
(void)({ const double t2660 = ({ const double t2659 = ({ const double t2658 = 255.0; put(L5_9991, Value((k_10010 + 2.0)), Value(t2658)); t2658; }); put(L5_9991, Value((k_10010 + 1.0)), Value(t2659)); t2659; }); put(L5_9991, Value(k_10010), Value(t2660)); t2660; });
(void)({ const double t2661 = (num(A3_10009) * num(p_10011)); put(L5_9991, Value((k_10010 + 3.0)), Value(t2661)); t2661; });
(void)({ const double t2662 = 3.0; put(D11_9992, Value(k_10010), Value(t2662)); t2662; });
(void)({ const double t2663 = 5.0; put(D11_9992, Value((k_10010 + 1.0)), Value(t2663)); t2663; });
(void)({ const double t2664 = 8.0; put(D11_9992, Value((k_10010 + 2.0)), Value(t2664)); t2664; });
(void)({ const double t2665 = (num(A3_10009) * num(q3_10012)); put(D11_9992, Value((k_10010 + 3.0)), Value(t2665)); t2665; });
}
} }
} }

(void)(m3_9971 = made(SHAPE(17), {f184(light5_9989, w_9983, h4_9984), f184(shade10_9990, w_9983, h4_9984), Value((x02_9972 + (a2_9979 / s2_9968))), Value((high4_9973 - (t_9981 / s2_9968))), Value((w_9983 / s2_9968)), Value((h4_9984 / s2_9968)), Value(1.0)}));
(void)({ const Value t2666 = G.kept3_617; ({ const Value t2667[] = {q2_9966, m3_9971}; invoke(t2666, NM(76), SITE(1192), t2667, uint32_t(2)); }); });
(void)call(G.room_620, undefined, nullptr, uint32_t(0));
return m3_9971;
}
// put7 19802
Value f197(Value p_10077, Value col_10078, Value o_10072, Value c2_10069) { 
(void)({ const Value t2780 = ({ const Value t2779 = get(o_10072, NM(212), SITE(1312)); truthy(t2779) ? t2779 : col_10078; }); set(c2_10069, NM(27), t2780, SITE(1313)); t2780; });
(void)({ const Value t2781 = c2_10069; ({ const Value t2782[] = {p_10077}; invoke(t2781, NM(204), SITE(1314), t2782, uint32_t(1)); }); });
return undefined;
}
// by3 23525
Value f249(Value q2_10479, Value x_10480) { 
return ({ const Value t3459 = ({ const Value t3458 = q2_10479; !truthy(t3458) ? t3458 : Value(!truthy(get(q2_10479, NM(209), SITE(1788)))); }); !truthy(t3459) ? t3459 : Value((std::fabs((num(get(q2_10479, NM(7), SITE(1789))) - num(x_10480))) < 5.0)); });
}
// function 37310
Value w372(const Call& c) { (void)c;     const Value t5784 = listOf(c[0]); Value x_11283 = element(t5784, 0.0); Value y_11284 = element(t5784, 1.0); Value n3_11285 = c[1]; 
return ({ Value t5790 = add(({ Value t5787 = (truthy(n3_11285) ? TX(473) : TX(89)); add(t5787, ({ const Value t5785 = x_11283; ({ const Value t5786[] = {Value(2.0)}; invoke(t5785, NM(437), SITE(3484), t5786, uint32_t(1)); }); })); }), TX(1)); add(t5790, ({ const Value t5788 = y_11284; ({ const Value t5789[] = {Value(2.0)}; invoke(t5788, NM(437), SITE(3485), t5789, uint32_t(1)); }); })); });
}
// lit8 41611
Value f530(double n3_12475, Value K2_12469, Value L5_12471) { Globals& G = *now_; 
return ({ const Value t7987 = K2_12469; ({ const Value t7988[] = {({ const Value t7989 = K2_12469; ({ const Value t7990[] = {({ const Value t7991 = L5_12471; ({ const Value t7992[] = {listed({Value(92.0), Value(100.0), Value(104.0)})}; invoke(t7991, NM(193), SITE(4889), t7992, uint32_t(1)); }); }), G.WARM5_1266, Value((0.8 * num(({ const Value t7993 = L5_12471; ({ const Value t7994[] = {Value(n3_12475), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t7993, NM(220), SITE(4890), t7994, uint32_t(4)); }); }))))}; invoke(t7989, NM(480), SITE(4891), t7990, uint32_t(3)); }); })}; invoke(t7987, NM(479), SITE(4892), t7988, uint32_t(1)); }); });
}
// ro 48576
Value f802(Value p_14013) { 
return add(get(p_14013, NM(770), SITE(6743)), Value(1.15));
}
Value w802(const Call& c) { (void)c;  return Value(f802(c[0])); }
// poly2 49451
Value f845(Value p_14317, Value col_14318, Value L5_14295) { 
return ({ const Value t11294 = L5_14295; ({ const Value t11295[] = {listed({Value(2.0), p_14317, Value(0.0), col_14318})}; invoke(t11294, NM(2), SITE(7102), t11295, uint32_t(1)); }); });
}
// function 50659
Value w880(const Call& c) { (void)c;     Value a2_14651 = c[0]; Value b_14652 = c[1]; 
return Value(({ Value t11921 = get(a2_14651, NM(522), SITE(7563)); (num(t11921) - num(get(b_14652, NM(522), SITE(7564)))); }));
}
// carried2 51109
Value w898(const Call& c) { Globals& G = *now_; (void)c;     Value c2_14804 = c[0]; Value o_14805 = c[1]; const Value t12273 = listOf(c[2]); Value k_14806 = element(t12273, 0.0); Value x_14807 = element(t12273, 1.0); Value y_14808 = element(t12273, 2.0); Value i_14809 = c[3]; Value m3_14810 = c[4]; Value w_14811 = c[5]; Value T6_14812 = c[6]; 
Value q2_14813 = element(G.CARS_1682, k_14806); Value col_14814 = ({ Value t12276 = G.LOTS_1692; element(t12276, double(i32(({ Value t12275 = ({ const Value t12274[] = {add(Value((double(i32(num(get(o_14805, NM(80), SITE(7885)))) | i32(0.0)) * 9.0)), i_14809), Value(63.0)}; call(G.hashOf_1672, undefined, t12274, uint32_t(2)); }); (num(t12275) * num(lengthOf(G.LOTS_1692, SITE(7886)))); })) | i32(0.0))); });
(void)({ const Value t12277 = c2_14804; invoke(t12277, NM(35), SITE(7887), nullptr, uint32_t(0)); });
(void)({ const Value t12278 = c2_14804; ({ const Value t12279[] = {x_14807, y_14808}; invoke(t12278, NM(187), SITE(7888), t12279, uint32_t(2)); }); });
Value p_14815 = made(SHAPE(153), {k_14806, i_14809, Value(0.0)});
(void)f873(c2_14804, q2_14813, T6_14812, k_14806);
for (Walk t12280(get(q2_14813, NM(4), SITE(7889))); t12280.next();) { const Value t12281 = listOf(t12280.now()); Value a2_14816 = element(t12281, 0.0); Value r4_14817 = element(t12281, 1.0);
(void)f874(c2_14804, p_14815, q2_14813, a2_14816, r4_14817, m3_14810, w_14811, T6_14812, TX(711), Value(0.0));
}
(void)({ const Value t12283 = ({ const Value t12282[] = {col_14814}; call(T6_14812, undefined, t12282, uint32_t(1)); }); set(c2_14804, NM(27), t12283, SITE(7890)); t12283; });
(void)({ const Value t12284 = c2_14804; ({ const Value t12285[] = {get(q2_14813, NM(129), SITE(7891))}; invoke(t12284, NM(204), SITE(7892), t12285, uint32_t(1)); }); });
(void)({ const Value t12287 = ({ const Value t12286[] = {TX(697)}; call(T6_14812, undefined, t12286, uint32_t(1)); }); set(c2_14804, NM(289), t12287, SITE(7893)); t12287; });
(void)({ const double t12288 = (num(w_14811) * 0.7); set(c2_14804, NM(290), Value(t12288), SITE(7894)); t12288; });
(void)({ const Value t12289 = c2_14804; ({ const Value t12290[] = {get(q2_14813, NM(129), SITE(7895))}; invoke(t12289, NM(291), SITE(7896), t12290, uint32_t(1)); }); });
if (truthy(get(q2_14813, NM(127), SITE(7897)))) {
{
(void)({ const Value t12292 = ({ const Value t12291[] = {TX(712)}; call(T6_14812, undefined, t12291, uint32_t(1)); }); set(c2_14804, NM(27), t12292, SITE(7898)); t12292; });
(void)({ const Value t12293 = c2_14804; ({ const Value t12294[] = {get(q2_14813, NM(127), SITE(7899))}; invoke(t12293, NM(204), SITE(7900), t12294, uint32_t(1)); }); });
}
}
if (truthy(get(q2_14813, NM(268), SITE(7901)))) {
(void)f883(c2_14804, get(q2_14813, NM(268), SITE(7902)), T6_14812, TX(713), w_14811);
}
if (less(m3_14810, Value(8.0), 1)) {
(void)f876(c2_14804, q2_14813, T6_14812, p_14815);
}
(void)({ const Value t12295 = c2_14804; invoke(t12295, NM(40), SITE(7903), nullptr, uint32_t(0)); });
return undefined;
}
// bag 58286
Value w1015(const Call& c) { (void)c;   const Value x_15594 = c.fn->held_()[0]; const Value y_15595 = c.fn->held_()[1]; const Value tint4_15586 = c.fn->held_()[2]; const Value o_15592 = c.fn->held_()[3]; const Value area6_15589 = c.fn->held_()[4]; const Value line10_15587 = c.fn->held_()[5]; const Value c2_15583 = c.fn->held_()[6]; const Value w_15584 = c.fn->held_()[7];   
(void)({ double t14370 = (num(x_15594) - 0.11); double t14371 = (num(y_15595) - 0.3); f991(Value(t14370), Value(t14371), 0.24, 0.26, ({ const Value t14368[] = {({ const Value t14369 = get(o_15592, NM(789), SITE(9373)); truthy(t14369) ? t14369 : TX(824); })}; call(tint4_15586, undefined, t14368, uint32_t(1)); }), undefined, area6_15589); });
(void)f992(listed({listed({Value((num(x_15594) - 0.05)), Value((num(y_15595) - 0.04))}), listed({x_15594, add(y_15595, Value(0.02))}), listed({add(x_15594, Value(0.06)), Value((num(y_15595) - 0.04))})}), 0.015, undefined, line10_15587, c2_15583, w_15584);
return undefined;
}
// hammer 58400
Value w1046(const Call& c) { (void)c;   const Value x_15594 = c.fn->held_()[0]; const Value y_15595 = c.fn->held_()[1]; const Value tint4_15586 = c.fn->held_()[2]; const Value line10_15587 = c.fn->held_()[3]; const Value c2_15583 = c.fn->held_()[4]; const Value w_15584 = c.fn->held_()[5];   
(void)({ Value t14483 = listed({listed({Value((num(x_15594) - 0.02)), Value((num(y_15595) - 0.04))}), listed({add(x_15594, Value(0.16)), add(y_15595, Value(0.2))})}); f992(t14483, 0.03, ({ const Value t14482[] = {TX(854)}; call(tint4_15586, undefined, t14482, uint32_t(1)); }), line10_15587, c2_15583, w_15584); });
(void)({ Value t14485 = listed({listed({add(x_15594, Value(0.1)), add(y_15595, Value(0.23))}), listed({add(x_15594, Value(0.22)), add(y_15595, Value(0.14))})}); f992(t14485, 0.07, ({ const Value t14484[] = {TX(655)}; call(tint4_15586, undefined, t14484, uint32_t(1)); }), line10_15587, c2_15583, w_15584); });
return undefined;
}
// R6 58838
Value w1090(const Call& c) { (void)c;   const Value px0_15726 = c.fn->held_()[0]; const Value py0_15727 = c.fn->held_()[1]; const Value ct_15728 = c.fn->held_()[2]; const Value st6_15729 = c.fn->held_()[3]; const double drop4_15722 = num(c.fn->held_()[4]); const double bob_15720 = num(c.fn->held_()[5]);  Value X_15769 = c[0]; Value Y_15770 = c[1]; 
double u_15771 = (num(X_15769) - num(px0_15726)); double v_15772 = (num(Y_15770) - num(py0_15727));
return listed({Value(({ Value t15083 = add(px0_15726, Value((u_15771 * num(ct_15728)))); (num(t15083) - (v_15772 * num(st6_15729))); })), Value(((num(({ Value t15084 = add(py0_15727, Value((u_15771 * num(st6_15729)))); add(t15084, Value((v_15772 * num(ct_15728)))); })) - drop4_15722) + bob_15720))});
}
// horn3 58987
Value f1097(bool far8_15830, Value q2_15681, bool young2_15686, Value o_15680, bool near14_15691, double m3_15684, Box* c2_15675, bool close3_15692, Value face7_15749, Value id_15687) { Globals& G = *now_; 
if ((!truthy(get(q2_15681, NM(1028), SITE(9698))) || (young2_15686 && !equal(get(q2_15681, NM(1028), SITE(9699)), TX(910))))) {
return undefined;
}
Value col_15831 = ({ const Value t15251 = get(o_15680, NM(1028), SITE(9700)); truthy(t15251) ? t15251 : TX(932); }); Value H7_15832 = ({ const Value t15252[] = {col_15831, TX(930), Value(((truthy(get(q2_15681, NM(1003), SITE(9705))) ? 0.5 : (truthy(get(o_15680, NM(1028), SITE(9704))) ? 0.0 : (equal(get(q2_15681, NM(1028), SITE(9703)), TX(933)) ? 0.62 : (truthy(({ const Value t15253 = get(q2_15681, NM(786), SITE(9701)); !truthy(t15253) ? t15253 : get(q2_15681, NM(1029), SITE(9702)); })) ? 0.5 : 0.0)))) + (far8_15830 ? 0.3 : 0.0)))}; call(G.blend3_1968, undefined, t15252, uint32_t(3)); }); Value rings4_15834 = Value(array()); double e_15835 = (far8_15830 ? 0.035 : 0.0);
Value F6_15836 = face7_15749; double sg_15837 = (far8_15830 ? (-1.0) : 1.0);
(void)({ const Value t15254 = c2_15675->v; invoke(t15254, NM(119), SITE(9706), nullptr, uint32_t(0)); });
if (equal(get(q2_15681, NM(1028), SITE(9707)), TX(934))) {
{
if (less(({ const Value t15255[] = {id_15687, Value(47.0)}; call(G.hash_268, undefined, t15255, uint32_t(2)); }), Value(0.18), 0)) {
return undefined;
}
double l_15852 = (0.7 + (0.6 * num(({ const Value t15256[] = {id_15687, Value(48.0)}; call(G.hash_268, undefined, t15256, uint32_t(2)); }))));
if (truthy(F6_15836)) { (void)f1098(listed({listed({Value((sg_15837 * 0.035)), Value(0.1)}), listed({Value((sg_15837 * 0.06)), Value((0.1 + (0.14 * l_15852)))}), listed({Value((sg_15837 * 0.15)), Value((0.1 + (0.2 * l_15852)))})}), 0.034, MISSING, near14_15691, m3_15684, c2_15675, close3_15692, q2_15681, rings4_15834);
 } else { (void)f1098(listed({listed({Value((0.035 + e_15835)), Value(0.095)}), listed({Value((0.02 + e_15835)), Value((0.1 + (0.17 * l_15852)))}), listed({Value((((-0.13) * l_15852) + e_15835)), Value((0.1 + (0.2 * l_15852)))})}), 0.038, MISSING, near14_15691, m3_15684, c2_15675, close3_15692, q2_15681, rings4_15834);
 }
}
}
if (equal(get(q2_15681, NM(1028), SITE(9708)), TX(910))) {
{
if (young2_15686) {
return undefined;
}
if (truthy(F6_15836)) { (void)f1098(listed({listed({Value((sg_15837 * 0.085)), Value(0.09)}), listed({Value((sg_15837 * 0.19)), Value(0.1)}), listed({Value((sg_15837 * 0.2)), Value(0.22)})}), 0.036, MISSING, near14_15691, m3_15684, c2_15675, close3_15692, q2_15681, rings4_15834);
 } else { (void)f1098(listed({listed({Value(((-0.01) + e_15835)), Value(0.1)}), listed({Value((0.05 + e_15835)), Value(0.19)}), listed({Value((0.12 + e_15835)), Value(0.2)})}), 0.038, MISSING, near14_15691, m3_15684, c2_15675, close3_15692, q2_15681, rings4_15834);
 }
}
}
if (equal(get(q2_15681, NM(1028), SITE(9709)), TX(935))) {
(void)f1098(listed({listed({Value((0.0 + e_15835)), Value(0.065)}), listed({Value(((-0.085) + e_15835)), Value(0.035)}), listed({Value(((-0.175) + e_15835)), Value((0.125 + e_15835))})}), 0.05, 0.014, near14_15691, m3_15684, c2_15675, close3_15692, q2_15681, rings4_15834);
}
if (equal(get(q2_15681, NM(1028), SITE(9710)), TX(933))) {
if (truthy(F6_15836)) { (void)f1098(listed({listed({Value((sg_15837 * 0.08)), Value(0.09)}), listed({Value((sg_15837 * 0.42)), Value(0.08)}), listed({Value((sg_15837 * 0.34)), Value(0.34)})}), 0.055, 0.014, near14_15691, m3_15684, c2_15675, close3_15692, q2_15681, rings4_15834);
 } else { (void)f1098(listed({listed({Value((0.0 + e_15835)), Value(0.07)}), listed({Value(((-0.34) + e_15835)), Value(0.02)}), listed({Value(((-0.52) + e_15835)), Value(0.2)})}), 0.07, 0.016, near14_15691, m3_15684, c2_15675, close3_15692, q2_15681, rings4_15834);
 }
}
if (equal(get(q2_15681, NM(1028), SITE(9711)), TX(936))) {
if (truthy(F6_15836)) { (void)f1098(listed({listed({Value((sg_15837 * 0.07)), Value(0.1)}), listed({Value((sg_15837 * 0.2)), Value(0.2)}), listed({Value((sg_15837 * 0.1)), Value(0.36)})}), 0.038, MISSING, near14_15691, m3_15684, c2_15675, close3_15692, q2_15681, rings4_15834);
 } else { (void)f1098(listed({listed({Value(((-0.01) + e_15835)), Value(0.1)}), listed({Value(((-0.02) + e_15835)), Value(0.25)}), listed({Value((0.06 + e_15835)), Value(0.34)})}), 0.04, MISSING, near14_15691, m3_15684, c2_15675, close3_15692, q2_15681, rings4_15834);
 }
}
if (equal(get(q2_15681, NM(1028), SITE(9712)), TX(643))) {
if (truthy(F6_15836)) { (void)f1098(listed({listed({Value((sg_15837 * 0.09)), Value(0.09)}), listed({Value((sg_15837 * 0.5)), Value(0.04)}), listed({Value((sg_15837 * 0.62)), Value(0.22)})}), 0.05, MISSING, near14_15691, m3_15684, c2_15675, close3_15692, q2_15681, rings4_15834);
 } else { if (far8_15830) { (void)f1098(listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.12), Value(0.3)}), listed({Value(0.26), Value(0.42)})}), 0.042, MISSING, near14_15691, m3_15684, c2_15675, close3_15692, q2_15681, rings4_15834);
 } else { (void)f1098(listed({listed({Value(0.0), Value(0.09)}), listed({Value((-0.1)), Value(0.1)}), listed({Value((-0.2)), Value(0.02)}), listed({Value((-0.12)), Value(0.2)})}), 0.052, 0.02, near14_15691, m3_15684, c2_15675, close3_15692, q2_15681, rings4_15834);
 }
 }
}
if (equal(get(q2_15681, NM(1028), SITE(9713)), TX(937))) {
if (truthy(F6_15836)) { (void)f1098(listed({listed({Value((sg_15837 * 0.025)), Value(0.09)}), listed({Value((sg_15837 * 0.03)), Value(0.2)}), listed({Value((sg_15837 * 0.035)), Value(0.26)})}), 0.02, MISSING, near14_15691, m3_15684, c2_15675, close3_15692, q2_15681, rings4_15834);
 } else { (void)f1098(listed({listed({Value((0.03 + e_15835)), Value(0.085)}), listed({Value((0.09 + e_15835)), Value(0.24)}), listed({Value((0.06 + e_15835)), Value(0.34)}), listed({Value((0.0 + e_15835)), Value(0.25)})}), 0.022, 0.01, near14_15691, m3_15684, c2_15675, close3_15692, q2_15681, rings4_15834);
 }
}
if (equal(get(q2_15681, NM(1028), SITE(9714)), TX(938))) {
if (truthy(F6_15836)) { (void)f1098(listed({listed({Value((sg_15837 * 0.035)), Value(0.1)}), listed({Value((sg_15837 * 0.1)), Value(0.34)}), listed({Value((sg_15837 * 0.2)), Value(0.52)})}), 0.06, MISSING, near14_15691, m3_15684, c2_15675, close3_15692, q2_15681, rings4_15834);
 } else { (void)f1098(listed({listed({Value((0.05 + e_15835)), Value(0.1)}), listed({Value((0.02 + e_15835)), Value(0.5)}), listed({Value(((-0.34) + e_15835)), Value(0.62)}), listed({Value(((-0.42) + e_15835)), Value(0.34)})}), 0.07, 0.02, near14_15691, m3_15684, c2_15675, close3_15692, q2_15681, rings4_15834);
 }
}
if (equal(get(q2_15681, NM(1028), SITE(9715)), TX(939))) {
if (truthy(F6_15836)) { (void)f1098(listed({listed({Value((sg_15837 * 0.04)), Value(0.1)}), listed({Value((sg_15837 * 0.22)), Value(0.2)}), listed({Value((sg_15837 * 0.26)), Value((-0.08))}), listed({Value((sg_15837 * 0.15)), Value((-0.06))})}), 0.075, 0.02, near14_15691, m3_15684, c2_15675, close3_15692, q2_15681, rings4_15834);
 } else { (void)f1098(listed({listed({Value((0.04 + e_15835)), Value(0.1)}), listed({Value(((-0.16) + e_15835)), Value(0.3)}), listed({Value(((-0.26) + e_15835)), Value((-0.12))}), listed({Value((0.08 + e_15835)), Value((-0.08))})}), 0.085, 0.02, near14_15691, m3_15684, c2_15675, close3_15692, q2_15681, rings4_15834);
 }
}
if (equal(get(q2_15681, NM(1028), SITE(9716)), TX(940))) {
if (truthy(F6_15836)) { (void)f1098(listed({listed({Value((sg_15837 * 0.035)), Value(0.09)}), listed({Value((sg_15837 * 0.06)), Value(0.22)}), listed({Value((sg_15837 * 0.03)), Value(0.3)})}), 0.026, MISSING, near14_15691, m3_15684, c2_15675, close3_15692, q2_15681, rings4_15834);
 } else { (void)f1098(listed({listed({Value((0.05 + e_15835)), Value(0.09)}), listed({Value((0.07 + e_15835)), Value(0.2)}), listed({Value((0.02 + e_15835)), Value(0.3)})}), 0.03, MISSING, near14_15691, m3_15684, c2_15675, close3_15692, q2_15681, rings4_15834);
(void)f1098(listed({listed({Value((0.06 + e_15835)), Value(0.17)}), listed({Value((0.1 + e_15835)), Value(0.19)}), listed({Value((0.12 + e_15835)), Value(0.22)})}), 0.02, MISSING, near14_15691, m3_15684, c2_15675, close3_15692, q2_15681, rings4_15834);
 }
}
if (equal(get(q2_15681, NM(1028), SITE(9717)), TX(941))) {
{
Value A3_15853 = (truthy(F6_15836) ? listed({listed({Value((sg_15837 * 0.03)), Value(0.09)}), listed({Value((sg_15837 * 0.22)), Value(0.26)}), listed({Value((sg_15837 * 0.16)), Value(0.6)})}) : listed({listed({Value((0.01 + e_15835)), Value(0.09)}), listed({Value(((-0.2) + e_15835)), Value(0.34)}), listed({Value(((-0.04) + e_15835)), Value(0.66)})}));
(void)f1098(A3_15853, 0.03, 0.014, near14_15691, m3_15684, c2_15675, close3_15692, q2_15681, rings4_15834);
for (Walk t15257(listed({listed({Value(0.12), Value(0.16), Value(0.07)}), listed({Value(0.3), Value(0.16), Value(0.1)}), listed({Value(0.55), Value(0.15), Value(0.14)}), listed({Value(0.78), Value(0.1), Value(0.14)})})); t15257.next();) { const Value t15258 = listOf(t15257.now()); Value t_15854 = element(t15258, 0.0); Value dx_15855 = element(t15258, 1.0); Value dy_15856 = element(t15258, 2.0);
{
double u_15857 = (1.0 - num(t_15854)); double X_15858 = ({ double t15262 = ({ double t15260 = ((u_15857 * u_15857) * num(element(element(A3_15853, 0.0), 0.0))); (t15260 + ({ double t15259 = ((2.0 * u_15857) * num(t_15854)); (t15259 * num(element(element(A3_15853, 1.0), 0.0))); })); }); (t15262 + ({ double t15261 = (num(t_15854) * num(t_15854)); (t15261 * num(element(element(A3_15853, 2.0), 0.0))); })); }); double Y_15859 = ({ double t15266 = ({ double t15264 = ((u_15857 * u_15857) * num(element(element(A3_15853, 0.0), 1.0))); (t15264 + ({ double t15263 = ((2.0 * u_15857) * num(t_15854)); (t15263 * num(element(element(A3_15853, 1.0), 1.0))); })); }); (t15266 + ({ double t15265 = (num(t_15854) * num(t_15854)); (t15265 * num(element(element(A3_15853, 2.0), 1.0))); })); }); double d_15860 = (truthy(F6_15836) ? ((-sg_15837) * 0.6) : 1.0);
(void)f1098(listed({listed({Value(X_15858), Value(Y_15859)}), listed({Value((X_15858 + ((num(dx_15855) * d_15860) * 0.7))), Value((Y_15859 + (num(dy_15856) * 0.2)))}), listed({Value((X_15858 + (num(dx_15855) * d_15860))), add(Value(Y_15859), dy_15856)})}), 0.02, 0.009, near14_15691, m3_15684, c2_15675, close3_15692, q2_15681, rings4_15834);
}
}
}
}
(void)({ const Value t15267 = H7_15832; set(c2_15675->v, NM(27), t15267, SITE(9718)); t15267; });
(void)({ const Value t15268 = c2_15675->v; invoke(t15268, NM(204), SITE(9719), nullptr, uint32_t(0)); });
if (truthy(lengthOf(rings4_15834, SITE(9720)))) {
{
(void)({ const Value t15269 = c2_15675->v; invoke(t15269, NM(119), SITE(9721), nullptr, uint32_t(0)); });
for (Walk t15270(rings4_15834); t15270.next();) { Value v_15861 = t15270.now();
{
(void)({ const Value t15271 = c2_15675->v; ({ const Value t15272[] = {element(v_15861, 0.0), element(v_15861, 1.0)}; invoke(t15271, NM(326), SITE(9722), t15272, uint32_t(2)); }); });
(void)({ const Value t15273 = c2_15675->v; ({ const Value t15274[] = {element(v_15861, 2.0), element(v_15861, 3.0)}; invoke(t15273, NM(276), SITE(9723), t15274, uint32_t(2)); }); });
}
}
(void)({ Value t15277 = c2_15675->v; ({ const Value t15276 = ({ const Value t15275[] = {col_15831, TX(942), Value(0.45)}; call(G.blend3_1968, undefined, t15275, uint32_t(3)); }); set(t15277, NM(289), t15276, SITE(9724)); t15276; }); });
(void)({ const double t15278 = 0.008; set(c2_15675->v, NM(290), Value(t15278), SITE(9725)); t15278; });
(void)({ const Value t15279 = c2_15675->v; invoke(t15279, NM(291), SITE(9726), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// edge8 60027
Value f1134(double k_16130, bool fine2_16048, Value al_16091, Value c2_16035, Value line10_16052, double lw_16051) { 
if (!fine2_16048) {
return undefined;
}
(void)({ const double t16693 = (num(al_16091) * 0.7); set(c2_16035, NM(30), Value(t16693), SITE(10702)); t16693; });
(void)({ const Value t16694 = line10_16052; set(c2_16035, NM(289), t16694, SITE(10703)); t16694; });
(void)({ const double t16695 = (lw_16051 * k_16130); set(c2_16035, NM(290), Value(t16695), SITE(10704)); t16695; });
(void)({ const Value t16696 = c2_16035; invoke(t16696, NM(291), SITE(10705), nullptr, uint32_t(0)); });
(void)({ const Value t16697 = al_16091; set(c2_16035, NM(30), t16697, SITE(10706)); t16697; });
return undefined;
}
// monkey 60595
Value f1149(Value c2_16245_p, Value x_16246, Value y_16247, Value m0_16248, Value o_16249, Value q2_16250, double walks2_16251) { Globals& G = *now_; Box* c2_16245 = box(c2_16245_p); 
Value K2_16252 = f1141(c2_16245->v, x_16246, y_16247, m0_16248, o_16249); const Value t17094 = K2_16252; needObject(t17094); Value id_16253 = get(t17094, NM(80), SITE(10871)); Value T6_16254 = get(t17094, NM(807), SITE(10872)); Value base11_16255 = get(t17094, NM(456), SITE(10873)); Value far8_16256 = get(t17094, NM(57), SITE(10874)); Value near14_16257 = get(t17094, NM(450), SITE(10875)); Value fine2_16258 = get(t17094, NM(285), SITE(10876)); Value close3_16259 = get(t17094, NM(1064), SITE(10877)); Value al_16260 = get(t17094, NM(265), SITE(10878)); Value eat_16261 = get(t17094, NM(1006), SITE(10879)); Value red_16262 = ({ const Value t17095 = K2_16252; ({ const Value t17096[] = {get(q2_16250, NM(284), SITE(10880))}; invoke(t17095, NM(193), SITE(10881), t17096, uint32_t(1)); }); }); Value skin4_16263 = (truthy(get(q2_16250, NM(1022), SITE(10882))) ? red_16262 : ({ const Value t17097[] = {red_16262, base11_16255, Value(0.12)}; call(G.blend3_1968, undefined, t17097, uint32_t(3)); })); Value hand7_16264 = (truthy(get(q2_16250, NM(1022), SITE(10883))) ? ({ const Value t17098[] = {({ const Value t17099[] = {base11_16255, TX(1026), Value(0.45)}; call(G.blend3_1968, undefined, t17099, uint32_t(3)); }), red_16262, Value(0.3)}; call(G.blend3_1968, undefined, t17098, uint32_t(3)); }) : ({ const Value t17100[] = {red_16262, TX(1027), Value(0.35)}; call(G.blend3_1968, undefined, t17100, uint32_t(3)); })); Value B14_16265 = get(q2_16250, NM(1068), SITE(10884));
(void)({ const Value t17101[] = {q2_16250}; call(G.ready_2025, undefined, t17101, uint32_t(1)); });
Value look7_16266 = (truthy(({ const Value t17104 = get(K2_16252, NM(1005), SITE(10886)); truthy(t17104) ? t17104 : Value((less(eat_16261, Value(0.2), 1) && !truthy(get(o_16249, NM(256), SITE(10887))))); })) ? Value(0.0) : ({ const Value t17103 = get(o_16249, NM(256), SITE(10885)); !t17103.none() ? t17103 : ({ const Value t17102[] = {T6_16254, id_16253, Value(8.3), Value(0.5), Value(0.2), Value(0.66), Value(0.035), Value(1.0)}; call(G.spell_1993, undefined, t17102, uint32_t(8)); }); })); Value itch_16267 = (truthy(({ const Value t17106 = get(K2_16252, NM(1005), SITE(10888)); truthy(t17106) ? t17106 : eat_16261; })) ? Value(0.0) : ({ const Value t17105[] = {T6_16254, id_16253, Value(19.0), Value(0.5), Value(0.35), Value(0.6), Value(0.02), Value(2.0)}; call(G.spell_1993, undefined, t17105, uint32_t(8)); }));
double ph_16268 = (truthy(walks2_16251) ? ({ Value t17108 = ({ const Value t17107 = get(o_16249, NM(784), SITE(10889)); truthy(t17107) ? t17107 : Value(0.0); }); (num(t17108) / G.TAU18_2005); }) : 0.0); Value going2_16269 = ({ const double t17110 = walks2_16251; !truthy(t17110) ? Value(t17110) : Value(({ Value t17109 = get(o_16249, NM(784), SITE(10890)); !equal(t17109, ({ 0.0; undefined; })); })); }); double bob_16270 = (truthy(going2_16269) ? (0.009 * num(({ const Value t17111[] = {Value(((ph_16268 * G.TAU18_2005) * 2.0))}; call(G.sin6_2006, undefined, t17111, uint32_t(1)); }))) : 0.0); Value legs_16271 = Value(array()); Value arms_16272 = Value(array()); Value paws_16273 = Value(array());
Box* N8_16274 = box(undefined); Value turn8_16275 = undefined;
if (truthy(walks2_16251)) {
{
Value e_16285 = eat_16261;
(void)(N8_16274->v = listed({({ const Value t17112[] = {Value(0.258), Value(0.3), e_16285}; call(G.mix3_265, undefined, t17112, uint32_t(3)); }), add(({ const Value t17113[] = {Value(0.4), Value(0.235), e_16285}; call(G.mix3_265, undefined, t17113, uint32_t(3)); }), Value((bob_16270 * 0.6)))}));
(void)(turn8_16275 = Value(((-0.1) - (0.75 * num(e_16285)))));
for (Walk t17114(listed({Value(1.0), Value(0.0)})); t17114.next();) { Value f3_16286 = t17114.now();
{

Value h4_16288 = f1150((truthy(f3_16286) ? 0.5 : 0.0), 0.125, 0.055, going2_16269, f3_16286, ph_16268); Value a2_16289 = f1150((truthy(f3_16286) ? 0.75 : 0.25), 0.125, 0.05, going2_16269, f3_16286, ph_16268); Value H7_16290 = listed({Value(((-0.215) + (truthy(f3_16286) ? 0.025 : 0.0))), Value((0.355 + bob_16270))}); Value A4_16291 = listed({Value((0.195 + (truthy(f3_16286) ? 0.025 : 0.0))), Value(((0.37 + bob_16270) - (num(e_16285) * 0.05)))}); Value F6_16292 = listed({Value((num(({ Value t17115 = element(H7_16290, 0.0); add(t17115, element(h4_16288, 0.0)); })) - 0.01)), add(Value(0.042), element(h4_16288, 1.0))}); Value W9_16293 = listed({add(({ Value t17116 = element(A4_16291, 0.0); add(t17116, element(a2_16289, 0.0)); }), Value(0.005)), add(Value(0.034), element(a2_16289, 1.0))}); Value kn_16294 = ({ const Value t17117[] = {element(H7_16290, 0.0), element(H7_16290, 1.0), element(F6_16292, 0.0), element(F6_16292, 1.0), Value(0.172), Value(0.168), Value(1.0)}; call(G.bend_1986, undefined, t17117, uint32_t(7)); }); Value el2_16295 = ({ const Value t17118[] = {element(A4_16291, 0.0), element(A4_16291, 1.0), element(W9_16293, 0.0), element(W9_16293, 1.0), Value(0.172), Value(0.17), Value((-1.0))}; call(G.bend_1986, undefined, t17118, uint32_t(7)); }); double lift6_16296 = (num(element(h4_16288, 1.0)) * 1.6); double l2_16297 = (num(element(a2_16289, 1.0)) * 1.4);
(void)({ const Value t17123 = listed({listed({listed({H7_16290, listed({({ const Value t17119[] = {element(H7_16290, 0.0), element(kn_16294, 0.0), Value(0.55)}; call(G.mix3_265, undefined, t17119, uint32_t(3)); }), ({ const Value t17120[] = {element(H7_16290, 1.0), element(kn_16294, 1.0), Value(0.55)}; call(G.mix3_265, undefined, t17120, uint32_t(3)); })}), kn_16294, listed({({ const Value t17121[] = {element(kn_16294, 0.0), element(F6_16292, 0.0), Value(0.45)}; call(G.mix3_265, undefined, t17121, uint32_t(3)); }), ({ const Value t17122[] = {element(kn_16294, 1.0), element(F6_16292, 1.0), Value(0.45)}; call(G.mix3_265, undefined, t17122, uint32_t(3)); })}), F6_16292}), listed({Value((0.076 * num(B14_16265))), Value((0.062 * num(B14_16265))), Value((0.044 * num(B14_16265))), Value((0.032 * num(B14_16265))), Value((0.019 * num(B14_16265)))})})}); put(legs_16271, f3_16286, t17123); t17123; });
(void)({ const Value t17128 = listed({listed({listed({listed({Value((num(element(A4_16291, 0.0)) - 0.01)), add(element(A4_16291, 1.0), Value(0.02))}), listed({({ const Value t17124[] = {element(A4_16291, 0.0), element(el2_16295, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t17124, uint32_t(3)); }), ({ const Value t17125[] = {element(A4_16291, 1.0), element(el2_16295, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17125, uint32_t(3)); })}), el2_16295, listed({({ const Value t17126[] = {element(el2_16295, 0.0), element(W9_16293, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t17126, uint32_t(3)); }), ({ const Value t17127[] = {element(el2_16295, 1.0), element(W9_16293, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17127, uint32_t(3)); })}), W9_16293}), listed({Value((0.06 * num(B14_16265))), Value((0.046 * num(B14_16265))), Value((0.036 * num(B14_16265))), Value((0.029 * num(B14_16265))), Value((0.017 * num(B14_16265)))})})}); put(arms_16272, f3_16286, t17128); t17128; });
(void)({ const Value t17132 = listed({listed({listed({Value((num(element(F6_16292, 0.0)) - 0.024)), Value((num(element(F6_16292, 1.0)) - 0.024))}), listed({add(element(F6_16292, 0.0), Value(0.02)), Value(((num(element(F6_16292, 1.0)) - 0.024) - (lift6_16296 * 0.2)))}), listed({add(element(F6_16292, 0.0), Value(0.072)), ({ const Value t17129[] = {Value(0.011), Value(((num(element(F6_16292, 1.0)) - 0.031) - lift6_16296))}; call(G.max6_2008, undefined, t17129, uint32_t(2)); })})}), listed({listed({Value((num(element(W9_16293, 0.0)) - 0.008)), Value((num(element(W9_16293, 1.0)) - 0.012))}), listed({add(element(W9_16293, 0.0), Value(0.024)), ({ const Value t17130[] = {Value(0.012), Value((num(element(W9_16293, 1.0)) - 0.02))}; call(G.max6_2008, undefined, t17130, uint32_t(2)); })}), listed({add(element(W9_16293, 0.0), Value(0.056)), ({ const Value t17131[] = {Value(0.01), Value(((num(element(W9_16293, 1.0)) - 0.025) - l2_16297))}; call(G.max6_2008, undefined, t17131, uint32_t(2)); })})})}); put(paws_16273, f3_16286, t17132); t17132; });
}
}
}
} else {
{
(void)(N8_16274->v = listed({Value(0.03), Value((0.438 + (truthy(near14_16257) ? (0.004 * num(({ const Value t17133[] = {add(Value((num(T6_16254) * 1.7)), id_16253)}; call(G.sin6_2006, undefined, t17133, uint32_t(1)); }))) : 0.0)))}));
(void)(turn8_16275 = Value(((-0.12) * num(eat_16261))));
double s2_16305 = (truthy(eat_16261) ? (num(eat_16261) * num(({ const Value t17134[] = {({ const Value t17135[] = {add(Value((num(T6_16254) * 1.25)), id_16253)}; call(G.sin6_2006, undefined, t17135, uint32_t(1)); }), Value((-0.35)), Value(0.1)}; call(G.ease_267, undefined, t17134, uint32_t(3)); }))) : 0.0);
for (Walk t17136(listed({Value(1.0), Value(0.0)})); t17136.next();) { Value f3_16306 = t17136.now();
{
double d_16307 = (truthy(f3_16306) ? 0.045 : 0.0); Value H7_16308 = listed({Value(((-0.09) + d_16307)), Value(0.105)}); Value kn_16309 = listed({Value((0.13 + d_16307)), Value((0.262 + (truthy(f3_16306) ? 0.012 : 0.0)))}); Value F6_16310 = listed({Value((0.088 + d_16307)), Value(0.045)}); Value A4_16311 = listed({Value((0.022 + (d_16307 * 0.6))), Value(0.375)});
Value W9_16312 = listed({Value((0.165 + d_16307)), Value((0.292 + (truthy(f3_16306) ? 0.012 : 0.0)))}); Value tip2_16313 = listed({Value((0.206 + d_16307)), Value(0.246)});
if (!truthy(f3_16306)) {
{
Value to2_16315 = (truthy(eat_16261) ? listed({Value(0.115), Value(0.435)}) : listed({Value(0.0), Value(0.5)})); Value k_16316 = (truthy(eat_16261) ? Value(s2_16305) : itch_16267);
(void)(W9_16312 = listed({({ const Value t17137[] = {element(W9_16312, 0.0), element(to2_16315, 0.0), k_16316}; call(G.mix3_265, undefined, t17137, uint32_t(3)); }), ({ Value t17140 = ({ const Value t17138[] = {element(W9_16312, 1.0), element(to2_16315, 1.0), k_16316}; call(G.mix3_265, undefined, t17138, uint32_t(3)); }); add(t17140, Value((truthy(itch_16267) ? ((0.014 * num(({ const Value t17139[] = {Value((num(T6_16254) * 34.0))}; call(G.sin6_2006, undefined, t17139, uint32_t(1)); }))) * num(itch_16267)) : 0.0))); })}));
(void)(tip2_16313 = listed({({ const Value t17141[] = {element(tip2_16313, 0.0), ({ Value t17142 = element(to2_16315, 0.0); add(t17142, Value((truthy(eat_16261) ? 0.042 : 0.012))); }), k_16316}; call(G.mix3_265, undefined, t17141, uint32_t(3)); }), ({ Value t17146 = ({ const Value t17143[] = {element(tip2_16313, 1.0), ({ Value t17144 = element(to2_16315, 1.0); add(t17144, Value((truthy(eat_16261) ? 0.016 : 0.04))); }), k_16316}; call(G.mix3_265, undefined, t17143, uint32_t(3)); }); add(t17146, Value((truthy(itch_16267) ? ((0.018 * num(({ const Value t17145[] = {Value((num(T6_16254) * 34.0))}; call(G.sin6_2006, undefined, t17145, uint32_t(1)); }))) * num(itch_16267)) : 0.0))); })}));
}
}
Value el2_16314 = ({ const Value t17147[] = {element(A4_16311, 0.0), element(A4_16311, 1.0), element(W9_16312, 0.0), element(W9_16312, 1.0), Value(0.15), Value(0.145), Value((-1.0))}; call(G.bend_1986, undefined, t17147, uint32_t(7)); });
(void)({ const Value t17152 = listed({listed({listed({H7_16308, listed({({ const Value t17148[] = {element(H7_16308, 0.0), element(kn_16309, 0.0), Value(0.55)}; call(G.mix3_265, undefined, t17148, uint32_t(3)); }), ({ const Value t17149[] = {element(H7_16308, 1.0), element(kn_16309, 1.0), Value(0.62)}; call(G.mix3_265, undefined, t17149, uint32_t(3)); })}), kn_16309}), listed({Value((0.085 * num(B14_16265))), Value((0.07 * num(B14_16265))), Value((0.044 * num(B14_16265)))})}), listed({listed({listed({Value((num(element(kn_16309, 0.0)) - 0.02)), add(element(kn_16309, 1.0), Value(0.008))}), listed({add(element(kn_16309, 0.0), Value(0.004)), Value((num(element(kn_16309, 1.0)) - 0.03))}), listed({add(({ const Value t17150[] = {element(kn_16309, 0.0), element(F6_16310, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t17150, uint32_t(3)); }), Value(0.006)), ({ const Value t17151[] = {element(kn_16309, 1.0), element(F6_16310, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17151, uint32_t(3)); })}), F6_16310}), listed({Value((0.03 * num(B14_16265))), Value((0.042 * num(B14_16265))), Value((0.034 * num(B14_16265))), Value((0.02 * num(B14_16265)))})})}); put(legs_16271, f3_16306, t17152); t17152; });
(void)({ const Value t17157 = listed({listed({listed({A4_16311, listed({({ const Value t17153[] = {element(A4_16311, 0.0), element(el2_16314, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t17153, uint32_t(3)); }), ({ const Value t17154[] = {element(A4_16311, 1.0), element(el2_16314, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17154, uint32_t(3)); })}), el2_16314, listed({({ const Value t17155[] = {element(el2_16314, 0.0), element(W9_16312, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t17155, uint32_t(3)); }), ({ const Value t17156[] = {element(el2_16314, 1.0), element(W9_16312, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17156, uint32_t(3)); })}), W9_16312}), listed({Value((0.054 * num(B14_16265))), Value((0.046 * num(B14_16265))), Value((0.038 * num(B14_16265))), Value((0.031 * num(B14_16265))), Value((0.017 * num(B14_16265)))})})}); put(arms_16272, f3_16306, t17157); t17157; });
(void)({ const Value t17160 = listed({listed({listed({Value((num(element(F6_16310, 0.0)) - 0.026)), Value(0.02)}), listed({add(element(F6_16310, 0.0), Value(0.035)), Value(0.021)}), listed({add(element(F6_16310, 0.0), Value(0.1)), Value(0.013)})}), listed({W9_16312, listed({({ const Value t17158[] = {element(W9_16312, 0.0), element(tip2_16313, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t17158, uint32_t(3)); }), add(({ const Value t17159[] = {element(W9_16312, 1.0), element(tip2_16313, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17159, uint32_t(3)); }), Value(0.006))}), tip2_16313})}); put(paws_16273, f3_16306, t17160); t17160; });
}
}
}
}

if (truthy(({ const Value t17161 = fine2_16258; truthy(t17161) ? t17161 : get(q2_16250, NM(394), SITE(10891)); }))) {
{
(void)({ const Value t17162 = c2_16245->v; invoke(t17162, NM(119), SITE(10892), nullptr, uint32_t(0)); });
double s2_16321 = (0.05 * num(({ const Value t17163[] = {add(Value((num(({ const Value t17164 = get(o_16249, NM(999), SITE(10893)); truthy(t17164) ? t17164 : T6_16254; })) * 1.1)), id_16253)}; call(G.sin6_2006, undefined, t17163, uint32_t(1)); })));
if (!truthy(get(q2_16250, NM(394), SITE(10894)))) {
{
if (truthy(walks2_16251)) {
(void)({ Value t17165 = c2_16245->v; Value t17166 = listed({listed({Value((-0.29)), Value(0.43)}), listed({Value((-0.335)), Value(0.462)}), listed({Value((-0.372)), Value((0.458 + (s2_16321 * 0.3)))})}); f1088(t17165, t17166, listed({Value(0.03), Value(0.03), Value(0.014)})); });
} else {
(void)({ Value t17167 = c2_16245->v; Value t17168 = listed({listed({Value((-0.21)), Value(0.05)}), listed({Value((-0.262)), Value(0.06)}), listed({Value((-0.292)), Value(0.09)})}); f1088(t17167, t17168, listed({Value(0.026), Value(0.028), Value(0.014)})); });
}
}
} else {
if (truthy(walks2_16251)) {
(void)({ Value t17169 = c2_16245->v; Value t17170 = listed({listed({Value((-0.28)), Value(0.42)}), listed({Value((-0.38)), Value(0.455)}), listed({Value((-0.475)), Value(0.56)}), listed({Value(((-0.5) + s2_16321)), Value(0.69)}), listed({Value(((-0.44) + (s2_16321 * 1.6))), Value(0.765)})}); f1088(t17169, t17170, listed({Value(0.026), Value(0.02), Value(0.016), Value(0.014), Value(0.008)})); });
} else {
(void)({ Value t17171 = c2_16245->v; Value t17172 = listed({listed({Value((-0.19)), Value(0.035)}), listed({Value((-0.32)), Value(0.02)}), listed({Value((-0.44)), Value(0.024)}), listed({Value((-0.54)), Value((0.062 + (s2_16321 * 0.4)))}), listed({Value((-0.565)), Value((0.13 + s2_16321))})}); f1088(t17171, t17172, listed({Value(0.024), Value(0.018), Value(0.015), Value(0.013), Value(0.008)})); });
}
}
(void)({ const Value t17173 = K2_16252; invoke(t17173, NM(48), SITE(10895), nullptr, uint32_t(0)); });
(void)({ const Value t17174 = K2_16252; ({ const Value t17175[] = {(truthy(get(q2_16250, NM(1022), SITE(10896))) ? base11_16255 : ({ const Value t17176[] = {base11_16255, TX(915), Value(0.12)}; call(G.blend3_1968, undefined, t17176, uint32_t(3)); }))}; invoke(t17174, NM(204), SITE(10897), t17175, uint32_t(1)); }); });
}
}
(void)({ const Value t17177 = c2_16245->v; invoke(t17177, NM(119), SITE(10898), nullptr, uint32_t(0)); });
(void)f1151(element(legs_16271, 1.0), c2_16245);
(void)f1151(element(arms_16272, 1.0), c2_16245);
(void)({ const Value t17178 = K2_16252; invoke(t17178, NM(48), SITE(10899), nullptr, uint32_t(0)); });
(void)({ const Value t17179 = K2_16252; ({ const Value t17180[] = {far8_16256}; invoke(t17179, NM(204), SITE(10900), t17180, uint32_t(1)); }); });
if (truthy(fine2_16258)) {
(void)f1152(1.0, c2_16245, paws_16273, K2_16252, hand7_16264);
}

Value body3_16279 = (truthy(walks2_16251) ? get(q2_16250, NM(1013), SITE(10901)) : get(q2_16250, NM(863), SITE(10902)));
if (truthy(fine2_16258)) {
{
(void)({ Value t17182 = c2_16245->v; ({ const double t17181 = (num(al_16260) * num(get(K2_16252, NM(452), SITE(10903)))); set(t17182, NM(30), Value(t17181), SITE(10904)); t17181; }); });
(void)({ Value t17184 = c2_16245->v; ({ const Value t17183 = get(K2_16252, NM(49), SITE(10905)); set(t17184, NM(289), t17183, SITE(10906)); t17183; }); });
(void)({ Value t17186 = c2_16245->v; ({ const double t17185 = (num(get(K2_16252, NM(1063), SITE(10907))) * 2.0); set(t17186, NM(290), Value(t17185), SITE(10908)); t17185; }); });
if (truthy(bob_16270)) {
(void)({ const Value t17187 = c2_16245->v; ({ const Value t17188[] = {Value(0.0), Value(bob_16270)}; invoke(t17187, NM(187), SITE(10909), t17188, uint32_t(2)); }); });
}
(void)({ const Value t17189 = c2_16245->v; ({ const Value t17190[] = {body3_16279}; invoke(t17189, NM(291), SITE(10910), t17190, uint32_t(1)); }); });
if (truthy(bob_16270)) {
(void)({ const Value t17191 = c2_16245->v; ({ const Value t17192[] = {Value(0.0), Value((-bob_16270))}; invoke(t17191, NM(187), SITE(10911), t17192, uint32_t(2)); }); });
}
(void)({ const Value t17193 = al_16260; set(c2_16245->v, NM(30), t17193, SITE(10912)); t17193; });
(void)({ const Value t17194 = c2_16245->v; invoke(t17194, NM(119), SITE(10913), nullptr, uint32_t(0)); });
(void)f1151(element(legs_16271, 0.0), c2_16245);
if (truthy(walks2_16251)) {
(void)f1151(element(arms_16272, 0.0), c2_16245);
}
(void)({ const Value t17195 = K2_16252; invoke(t17195, NM(48), SITE(10914), nullptr, uint32_t(0)); });
(void)f1153(c2_16245, walks2_16251, bob_16270, eat_16261, N8_16274, B14_16265);
(void)({ const Value t17196 = K2_16252; invoke(t17196, NM(48), SITE(10915), nullptr, uint32_t(0)); });
}
}
Box* A3_16280 = box(al_16260);

if (truthy(bob_16270)) {
(void)({ const Value t17197 = c2_16245->v; ({ const Value t17198[] = {Value(0.0), Value(bob_16270)}; invoke(t17197, NM(187), SITE(10916), t17198, uint32_t(2)); }); });
}
(void)({ Value t17199 = add(TX(74), Value(walks2_16251)); Value t17200 = listed({Value((-0.4)), Value((-0.02)), Value(0.34), Value(0.56)}); f1154(t17199, t17200, Value(function(w1156, "", 0, {base11_16255, Value(reinterpret_cast<uint64_t>(c2_16245), 0), body3_16279, fine2_16258, Value(walks2_16251)}, 2)), c2_16245, q2_16250, base11_16255, fine2_16258, near14_16257, close3_16259, al_16260, A3_16280, K2_16252); });
if (truthy(bob_16270)) {
(void)({ const Value t17201 = c2_16245->v; ({ const Value t17202[] = {Value(0.0), Value((-bob_16270))}; invoke(t17201, NM(187), SITE(10917), t17202, uint32_t(2)); }); });
}
if (truthy(({ const Value t17204 = ({ const Value t17203 = get(q2_16250, NM(1022), SITE(10918)); !truthy(t17203) ? t17203 : fine2_16258; }); !truthy(t17204) ? t17204 : Value(walks2_16251); }))) {
{
(void)({ const Value t17205 = c2_16245->v; invoke(t17205, NM(119), SITE(10919), nullptr, uint32_t(0)); });
(void)({ const Value t17206 = c2_16245->v; ({ const Value t17207[] = {Value((-0.318)), Value((0.372 + bob_16270)), Value(0.017), Value(0.03), Value(0.25), Value(0.0), Value(G.TAU18_2005)}; invoke(t17206, NM(324), SITE(10920), t17207, uint32_t(7)); }); });
(void)({ const Value t17208 = K2_16252; ({ const Value t17209[] = {({ const Value t17210[] = {red_16262, base11_16255, Value(0.25)}; call(G.blend3_1968, undefined, t17210, uint32_t(3)); })}; invoke(t17208, NM(204), SITE(10921), t17209, uint32_t(1)); }); });
}
}
(void)({ const Value t17211 = c2_16245->v; invoke(t17211, NM(119), SITE(10922), nullptr, uint32_t(0)); });
(void)f1151(element(legs_16271, 0.0), c2_16245);
if (truthy(walks2_16251)) {
(void)f1151(element(arms_16272, 0.0), c2_16245);
}
(void)({ const Value t17212 = K2_16252; ({ const Value t17213[] = {base11_16255}; invoke(t17212, NM(204), SITE(10923), t17213, uint32_t(1)); }); });
if (truthy(fine2_16258)) {
(void)({ const Value t17214 = K2_16252; ({ const Value t17215[] = {Value((truthy(walks2_16251) ? 0.42 : 0.34)), Value(0.3)}; invoke(t17214, NM(1067), SITE(10924), t17215, uint32_t(2)); }); });
}
if (truthy(close3_16259)) {
{
(void)({ const Value t17216 = c2_16245->v; invoke(t17216, NM(119), SITE(10925), nullptr, uint32_t(0)); });
if (truthy(walks2_16251)) {
{
(void)({ const Value t17217 = c2_16245->v; ({ const Value t17218[] = {Value((-0.13)), Value((0.3 + bob_16270))}; invoke(t17217, NM(326), SITE(10926), t17218, uint32_t(2)); }); });
(void)({ const Value t17219 = c2_16245->v; ({ const Value t17220[] = {Value((-0.115)), Value((0.38 + bob_16270)), Value((-0.17)), Value((0.42 + bob_16270))}; invoke(t17219, NM(327), SITE(10927), t17220, uint32_t(4)); }); });
(void)({ const Value t17221 = c2_16245->v; ({ const Value t17222[] = {Value(0.125), Value((0.3 + bob_16270))}; invoke(t17221, NM(326), SITE(10928), t17222, uint32_t(2)); }); });
(void)({ const Value t17223 = c2_16245->v; ({ const Value t17224[] = {Value(0.115), Value((0.38 + bob_16270)), Value(0.16), Value((0.43 + bob_16270))}; invoke(t17223, NM(327), SITE(10929), t17224, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t17225 = c2_16245->v; ({ const Value t17226[] = {Value((-0.165)), Value(0.17)}; invoke(t17225, NM(326), SITE(10930), t17226, uint32_t(2)); }); });
(void)({ const Value t17227 = c2_16245->v; ({ const Value t17228[] = {Value((-0.09)), Value(0.235), Value(0.06), Value(0.262)}; invoke(t17227, NM(327), SITE(10931), t17228, uint32_t(4)); }); });
(void)({ const Value t17229 = c2_16245->v; ({ const Value t17230[] = {Value(0.02), Value(0.1)}; invoke(t17229, NM(326), SITE(10932), t17230, uint32_t(2)); }); });
(void)({ const Value t17231 = c2_16245->v; ({ const Value t17232[] = {Value(0.045), Value(0.15), Value(0.092), Value(0.18)}; invoke(t17231, NM(327), SITE(10933), t17232, uint32_t(4)); }); });
}
}
(void)({ const Value t17233 = K2_16252; ({ const Value t17234[] = {TX(1028), Value(0.006)}; invoke(t17233, NM(451), SITE(10934), t17234, uint32_t(2)); }); });
}
}
(void)f1153(c2_16245, walks2_16251, bob_16270, eat_16261, N8_16274, B14_16265);
(void)({ const Value t17235 = K2_16252; ({ const Value t17236[] = {base11_16255}; invoke(t17235, NM(204), SITE(10935), t17236, uint32_t(1)); }); });
if (truthy(fine2_16258)) {
(void)f1152(0.0, c2_16245, paws_16273, K2_16252, hand7_16264);
}
bool front7_16282 = less(look7_16266, Value(0.5), 1); double sq_16283 = (less(look7_16266, Value(0.0), 1) ? (front7_16282 ? (0.55 + ((0.45 * (num(look7_16266) - 0.5)) * 2.0)) : (1.0 - (num(look7_16266) * 0.8))) : 1.0); double hs_16284 = ({ double t17237 = (truthy(get(K2_16252, NM(1065), SITE(10936))) ? 1.24 : 1.0); (t17237 * (truthy(get(q2_16250, NM(1022), SITE(10937))) ? 1.06 : 1.04)); });
(void)({ const Value t17238 = c2_16245->v; invoke(t17238, NM(35), SITE(10938), nullptr, uint32_t(0)); });
(void)({ const Value t17239 = c2_16245->v; ({ const Value t17240[] = {element(N8_16274->v, 0.0), element(N8_16274->v, 1.0)}; invoke(t17239, NM(187), SITE(10939), t17240, uint32_t(2)); }); });
if (front7_16282) {
(void)({ const Value t17241 = c2_16245->v; ({ const Value t17242[] = {Value(0.022), Value(0.0)}; invoke(t17241, NM(187), SITE(10940), t17242, uint32_t(2)); }); });
} else {
(void)({ const Value t17243 = c2_16245->v; ({ const Value t17244[] = {turn8_16275}; invoke(t17243, NM(279), SITE(10941), t17244, uint32_t(1)); }); });
}
(void)({ const Value t17245 = c2_16245->v; ({ const Value t17246[] = {Value((hs_16284 * sq_16283)), Value(hs_16284)}; invoke(t17245, NM(188), SITE(10942), t17246, uint32_t(2)); }); });
if (front7_16282) {
(void)f1158(c2_16245->v, K2_16252, q2_16250, skin4_16263, base11_16255);
} else {
{
(void)({ Value t17248 = ({ Value t17247 = add(TX(979), skin4_16263); add(t17247, get(K2_16252, NM(49), SITE(10943))); }); Value t17249 = listed({Value((-0.14)), Value((-0.1)), Value(0.17), Value(0.22)}); f1154(t17248, t17249, Value(function(w1157, "", 0, {q2_16250, Value(reinterpret_cast<uint64_t>(A3_16280), 0), K2_16252, Value(reinterpret_cast<uint64_t>(c2_16245), 0), fine2_16258, base11_16255, m0_16248, skin4_16263, near14_16257}, 2)), c2_16245, q2_16250, base11_16255, fine2_16258, near14_16257, close3_16259, al_16260, A3_16280, K2_16252); });
(void)({ const Value t17250 = K2_16252; ({ const Value t17251[] = {Value(0.074), Value(0.1), Value(0.0098), TX(1029)}; invoke(t17250, NM(287), SITE(10944), t17251, uint32_t(4)); }); });
if (truthy(near14_16257)) {
{
(void)({ const Value t17252 = c2_16245->v; invoke(t17252, NM(119), SITE(10945), nullptr, uint32_t(0)); });
(void)({ const Value t17253 = c2_16245->v; ({ const Value t17254[] = {Value(0.121), Value(0.056)}; invoke(t17253, NM(326), SITE(10946), t17254, uint32_t(2)); }); });
(void)({ const Value t17255 = c2_16245->v; ({ const Value t17256[] = {Value(0.114), Value(0.05)}; invoke(t17255, NM(276), SITE(10947), t17256, uint32_t(2)); }); });
(void)({ const Value t17257 = K2_16252; ({ const Value t17258[] = {TX(1030), Value(0.006)}; invoke(t17257, NM(451), SITE(10948), t17258, uint32_t(2)); }); });
double op_16331 = (truthy(eat_16261) ? (0.006 * num(add(Value(1.0), ({ const Value t17259[] = {Value((num(T6_16254) * 9.0))}; call(G.sin6_2006, undefined, t17259, uint32_t(1)); })))) : 0.0);
(void)({ const Value t17260 = c2_16245->v; invoke(t17260, NM(119), SITE(10949), nullptr, uint32_t(0)); });
(void)({ const Value t17261 = c2_16245->v; ({ const Value t17262[] = {Value((truthy(get(q2_16250, NM(1022), SITE(10950))) ? 0.127 : 0.135)), Value(0.026)}; invoke(t17261, NM(326), SITE(10951), t17262, uint32_t(2)); }); });
(void)({ const Value t17263 = c2_16245->v; ({ const Value t17264[] = {Value(0.108), Value((0.013 - op_16331)), Value(0.088), Value(0.023)}; invoke(t17263, NM(327), SITE(10952), t17264, uint32_t(4)); }); });
(void)({ const Value t17265 = K2_16252; ({ const Value t17266[] = {TX(1031), Value(0.0055)}; invoke(t17265, NM(451), SITE(10953), t17266, uint32_t(2)); }); });
(void)({ const Value t17267 = c2_16245->v; invoke(t17267, NM(119), SITE(10954), nullptr, uint32_t(0)); });
(void)({ const Value t17268 = c2_16245->v; ({ const Value t17269[] = {Value(0.087), Value(0.088)}; invoke(t17268, NM(326), SITE(10955), t17269, uint32_t(2)); }); });
(void)({ const Value t17270 = c2_16245->v; ({ const Value t17271[] = {Value(0.08), Value(0.076), Value(0.067), Value(0.077)}; invoke(t17270, NM(327), SITE(10956), t17271, uint32_t(4)); }); });
(void)({ const Value t17272 = K2_16252; ({ const Value t17273[] = {TX(1032), Value(0.005)}; invoke(t17272, NM(451), SITE(10957), t17273, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t17274 = c2_16245->v; invoke(t17274, NM(40), SITE(10958), nullptr, uint32_t(0)); });
if (!truthy(walks2_16251)) {
{
(void)({ const Value t17275 = c2_16245->v; invoke(t17275, NM(119), SITE(10959), nullptr, uint32_t(0)); });
(void)f1151(element(arms_16272, 0.0), c2_16245);
(void)({ const Value t17276 = K2_16252; invoke(t17276, NM(48), SITE(10960), nullptr, uint32_t(0)); });
(void)({ const Value t17277 = K2_16252; ({ const Value t17278[] = {base11_16255}; invoke(t17277, NM(204), SITE(10961), t17278, uint32_t(1)); }); });
(void)({ const Value t17279 = K2_16252; ({ const Value t17280[] = {Value(0.4), Value(0.22)}; invoke(t17279, NM(1067), SITE(10962), t17280, uint32_t(2)); }); });
if (truthy(fine2_16258)) {
{
(void)({ const Value t17281 = c2_16245->v; invoke(t17281, NM(119), SITE(10963), nullptr, uint32_t(0)); });
(void)({ Value t17282 = c2_16245->v; Value t17283 = element(element(paws_16273, 0.0), 1.0); f1088(t17282, t17283, listed({Value(0.016), Value(0.018), Value(0.009)})); });
(void)({ const Value t17284 = K2_16252; ({ const Value t17285[] = {hand7_16264}; invoke(t17284, NM(204), SITE(10964), t17285, uint32_t(1)); }); });
if (truthy(({ const bool t17286 = less(eat_16261, Value(0.3), 1); !t17286 ? Value(t17286) : near14_16257; }))) {
{
Value t_16332 = element(element(element(paws_16273, 0.0), 1.0), 2.0);
(void)({ const Value t17287 = c2_16245->v; invoke(t17287, NM(119), SITE(10965), nullptr, uint32_t(0)); });
(void)({ const Value t17288 = c2_16245->v; ({ const Value t17289[] = {add(element(t_16332, 0.0), Value(0.004)), add(element(t_16332, 1.0), Value(0.004)), Value(0.017), Value(0.0), Value(G.TAU18_2005)}; invoke(t17288, NM(275), SITE(10966), t17289, uint32_t(5)); }); });
(void)({ const Value t17290 = K2_16252; ({ const Value t17291[] = {({ const Value t17292 = K2_16252; ({ const Value t17293[] = {TX(1033)}; invoke(t17292, NM(193), SITE(10967), t17293, uint32_t(1)); }); })}; invoke(t17290, NM(204), SITE(10968), t17291, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(close3_16259)) {
for (Walk t17294(({ const Value t17295 = element(paws_16273, 0.0); ({ const Value t17296[] = {Value(0.0), Value((truthy(walks2_16251) ? 2.0 : 1.0))}; invoke(t17295, NM(74), SITE(10969), t17296, uint32_t(2)); }); })); t17294.next();) { Value p_16333 = t17294.now();
{
(void)({ const Value t17297 = c2_16245->v; invoke(t17297, NM(119), SITE(10970), nullptr, uint32_t(0)); });
for (Walk t17298(listed({Value(0.0), Value(0.014)})); t17298.next();) { Value e_16334 = t17298.now();
{
(void)({ const Value t17299 = c2_16245->v; ({ const Value t17300[] = {Value(((num(element(element(p_16333, 2.0), 0.0)) - num(e_16334)) - 0.022)), add(element(element(p_16333, 2.0), 1.0), Value(0.009))}; invoke(t17299, NM(326), SITE(10971), t17300, uint32_t(2)); }); });
(void)({ const Value t17301 = c2_16245->v; ({ const Value t17302[] = {Value(((num(element(element(p_16333, 2.0), 0.0)) - num(e_16334)) - 0.006)), Value((num(element(element(p_16333, 2.0), 1.0)) - 0.004))}; invoke(t17301, NM(276), SITE(10972), t17302, uint32_t(2)); }); });
}
}
(void)({ const Value t17303 = K2_16252; ({ const Value t17304[] = {TX(1034), Value(0.004)}; invoke(t17303, NM(451), SITE(10973), t17304, uint32_t(2)); }); });
}
}
}
(void)({ const Value t17305 = c2_16245->v; invoke(t17305, NM(40), SITE(10974), nullptr, uint32_t(0)); });
return undefined;
}
// function 62048
Value w1210(const Call& c) { Globals& G = *now_; (void)c;   const double light5_16750 = num(c.fn->held_()[0]);  Value v_16754 = c[0]; 
return ({ const Value t18874[] = {Value(255.0), Value((num(v_16754) * light5_16750))}; call(G.min7_2071, undefined, t18874, uint32_t(2)); });
}
// function 62889
Value w1259(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value c2_17032 = c.fn->held_()[0];  const Value t19343 = listOf(c[0]); Value x_17061 = element(t19343, 0.0); Value y_17062 = element(t19343, 1.0); Value q2_17063 = c[1]; 
return ({ const Value t19344 = c2_17032; const Value t19345 = element(t19344, (truthy(q2_17063) ? TX(257) : TX(258))); ({ const Value t19346[] = {({ const Value t19347 = self; ({ const Value t19348[] = {x_17061}; invoke(t19347, NM(481), SITE(12276), t19348, uint32_t(1)); }); }), ({ const Value t19349 = self; ({ const Value t19350[] = {y_17062}; invoke(t19349, NM(485), SITE(12277), t19350, uint32_t(1)); }); })}; call(t19345, t19344, t19346, uint32_t(2)); }); });
}
// function 64174
static Sleeper g1343(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17495 = c[0]; 
Value o_17496 = ({ const Value t20499 = S44_17495; ({ const Value t20500[] = {({ const Value t20501 = S44_17495; ({ const Value t20502[] = {TX(53), TX(1123), TX(1172)}; invoke(t20501, NM(1137), SITE(12924), t20502, uint32_t(3)); }); }), ({ const Value t20503 = S44_17495; ({ const Value t20504[] = {TX(13), TX(9)}; invoke(t20503, NM(1137), SITE(12925), t20504, uint32_t(2)); }); })}; invoke(t20499, NM(1138), SITE(12926), t20500, uint32_t(2)); }); }); Value g_17497 = ({ const Value t20505 = S44_17495; ({ const Value t20506[] = {TX(1146), o_17496, made(SHAPE(272), {TX(1384)})}; invoke(t20505, NM(1139), SITE(12927), t20506, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20507 = o_17496; ({ const Value t20508[] = {get(S44_17495, NM(7), SITE(12928)), get(S44_17495, NM(522), SITE(12929)), made(SHAPE(271), {Value(0.9)})}; invoke(t20507, NM(1136), SITE(12930), t20508, uint32_t(3)); }); })});
(void)({ const Value t20509 = S44_17495; ({ const Value t20510[] = {TX(1146), Value((-16.0)), g_17497}; invoke(t20509, NM(1122), SITE(12931), t20510, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20511[] = {S44_17495, g_17497, Value(3.0)}; call(G.sniff_7556, undefined, t20511, uint32_t(3)); })});
(void)({ const bool t20512 = true; set(g_17497, NM(1141), Value(t20512), SITE(12932)); t20512; });
Value b_17498 = ({ const Value t20513 = S44_17495; ({ const Value t20514[] = {TX(1135), TX(9)}; invoke(t20513, NM(1138), SITE(12933), t20514, uint32_t(2)); }); });
(void)({ const Value t20515 = TX(1143); set(b_17498, NM(84), t20515, SITE(12934)); t20515; });
(void)(co_await Each{({ const Value t20516 = b_17498; ({ const Value t20517[] = {add(get(S44_17495, NM(7), SITE(12935)), Value(1.6)), get(S44_17495, NM(522), SITE(12936))}; invoke(t20516, NM(1136), SITE(12937), t20517, uint32_t(2)); }); })});
(void)({ const Value t20518 = TX(1385); set(b_17498, NM(361), t20518, SITE(12938)); t20518; });
(void)(co_await Each{({ const Value t20519 = g_17497; ({ const Value t20520[] = {Value((num(get(b_17498, NM(7), SITE(12939))) - 0.5)), Value((num(get(S44_17495, NM(522), SITE(12940))) - 0.05)), made(SHAPE(271), {Value(0.8)})}; invoke(t20519, NM(1136), SITE(12941), t20520, uint32_t(3)); }); })});
(void)({ const double t20521 = 1.0; set(g_17497, NM(370), Value(t20521), SITE(12942)); t20521; });
(void)({ const double t20522 = 0.3; set(g_17497, NM(1006), Value(t20522), SITE(12943)); t20522; });
(void)(co_await Each{({ const Value t20523 = S44_17495; ({ const Value t20524[] = {Value(1.5)}; invoke(t20523, NM(859), SITE(12944), t20524, uint32_t(1)); }); })});
(void)({ const Value t20525 = ({ 0.0; undefined; }); set(b_17498, NM(84), t20525, SITE(12945)); t20525; });
(void)(co_await Each{({ const Value t20526 = b_17498; ({ const Value t20527[] = {TX(1386), Value(2.0)}; invoke(t20526, NM(1140), SITE(12946), t20527, uint32_t(2)); }); })});
(void)({ const double t20528 = 1.0; set(g_17497, NM(1006), Value(t20528), SITE(12947)); t20528; });
(void)({ const Value t20529 = S44_17495; ({ const Value t20530[] = {TX(1146), Value((-18.0)), g_17497}; invoke(t20529, NM(1122), SITE(12948), t20530, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20531 = S44_17495; ({ const Value t20532[] = {({ const Value t20533 = o_17496; ({ const Value t20534[] = {TX(1387), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t20533, NM(1140), SITE(12949), t20534, uint32_t(3)); }); }), ({ const Value t20535 = b_17498; ({ const Value t20536[] = {TX(1383), Value(3.0)}; invoke(t20535, NM(1140), SITE(12950), t20536, uint32_t(2)); }); })}; invoke(t20531, NM(292), SITE(12951), t20532, uint32_t(2)); }); })});
(void)({ const double t20537 = 0.0; set(g_17497, NM(1006), Value(t20537), SITE(12952)); t20537; });
(void)({ const bool t20538 = false; set(g_17497, NM(1141), Value(t20538), SITE(12953)); t20538; });
(void)(co_await Each{({ const Value t20539[] = {S44_17495, g_17497}; call(G.pee_7557, undefined, t20539, uint32_t(2)); })});
(void)({ const Value t20540 = S44_17495; ({ const Value t20541[] = {({ const Value t20542 = b_17498; ({ const Value t20543[] = {Value(1.0)}; invoke(t20542, NM(143), SITE(12954), t20543, uint32_t(1)); }); })}; invoke(t20540, NM(453), SITE(12955), t20541, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20544 = o_17496; ({ const Value t20545[] = {Value((-1.0))}; invoke(t20544, NM(143), SITE(12956), t20545, uint32_t(1)); }); })});
co_return undefined;
}
Value w1343(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1343(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65030
Value w1493(const Call& c) { (void)c;     Value a2_17804 = c[0]; 
return ({ const Value t22358 = a2_17804; ({ const Value t22359[] = {TX(1183), Value(2.0)}; invoke(t22358, NM(1140), SITE(14209), t22359, uint32_t(2)); }); });
}
// function 65756
Value w1592(const Call& c) { (void)c;   const Value S44_18029 = c.fn->held_()[0];  Value i_18034 = c[0]; 
return ({ const Value t24032 = S44_18029; ({ const Value t24033[] = {TX(1592), null, made(SHAPE(275), {Value(({ double t24034 = (num(element(get(S44_18029, NM(545), SITE(15310)), 0.0)) - 1.0); (t24034 - (num(i_18034) * 0.8)); })), Value((num(get(S44_18029, NM(522), SITE(15311))) - 0.06)), Value((truthy(i_18034) ? 0.75 : 1.0))})}; invoke(t24032, NM(1139), SITE(15312), t24033, uint32_t(3)); }); });
}
// function 66277
static Sleeper g1649(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18147 = c.fn->held_()[0]; const Value a2_18153 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25090 = S44_18147; ({ const Value t25091[] = {Value(6.0)}; invoke(t25090, NM(859), SITE(16057), t25091, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25092 = a2_18153; ({ const Value t25093[] = {Value(1.0)}; invoke(t25092, NM(143), SITE(16058), t25093, uint32_t(1)); }); })});
co_return undefined;
}
Value w1649(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1649(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66507
static Sleeper g1676(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18206 = c[0]; 
Value a2_18207 = ({ const Value t25531 = S44_18206; ({ const Value t25532[] = {({ Obj* t25533 = object(6); copyInto(t25533, ({ const Value t25534 = S44_18206; ({ const Value t25535[] = {TX(1123)}; invoke(t25534, NM(425), SITE(16379), t25535, uint32_t(1)); }); })); t25533->put(NM(588), TX(1619)); t25533->put(NM(258), TX(1619)); t25533->put(NM(594), Value(0.0)); t25533->put(NM(590), Value(0.0)); t25533->put(NM(297), Value(0.0)); Value{t25533}; }), TX(13)}; invoke(t25531, NM(1138), SITE(16380), t25532, uint32_t(2)); }); }); Value c2_18208 = listed({({ const Value t25536 = S44_18206; ({ const Value t25537[] = {({ const Value t25538 = S44_18206; invoke(t25538, NM(1168), SITE(16381), nullptr, uint32_t(0)); }), TX(13)}; invoke(t25536, NM(1138), SITE(16382), t25537, uint32_t(2)); }); }), ({ const Value t25539 = S44_18206; ({ const Value t25540[] = {({ const Value t25541 = S44_18206; invoke(t25541, NM(1168), SITE(16383), nullptr, uint32_t(0)); }), TX(13)}; invoke(t25539, NM(1138), SITE(16384), t25540, uint32_t(2)); }); })});
(void)({ const Value t25542 = element(c2_18208, 0.0); const Value t25544 = get(t25542, NM(7), SITE(16385)); const double t25545 = (num(t25544) - 5.0); set(t25542, NM(7), Value(t25545), SITE(16386)); t25545; });
(void)({ const Value t25546 = element(c2_18208, 1.0); const Value t25548 = get(t25546, NM(7), SITE(16387)); const double t25549 = (num(t25548) - 7.0); set(t25546, NM(7), Value(t25549), SITE(16388)); t25549; });
(void)({ const Value t25550 = S44_18206; ({ const Value t25551[] = {TX(1510), Value((-8.0)), element(c2_18208, 0.0)}; invoke(t25550, NM(1122), SITE(16389), t25551, uint32_t(3)); }); });
(void)({ const Value t25552 = S44_18206; ({ const Value t25553[] = {TX(1620), Value((-12.0)), a2_18207}; invoke(t25552, NM(1122), SITE(16390), t25553, uint32_t(3)); }); });
Value hide_18209 = ({ const bool t25558 = ((equal(get(get(S44_18206, NM(1145), SITE(16391)), NM(83), SITE(16392)), TX(55)) && ({ double t25554 = G.BINS_2180; less(Value(t25554), add(element(get(S44_18206, NM(545), SITE(16393)), 0.0), Value(2.0)), 1); })) && ({ double t25555 = G.BINS_2180; (t25555 < (num(element(get(S44_18206, NM(545), SITE(16394)), 1.0)) - 2.0)); })); !t25558 ? Value(t25558) : ({ const Value t25556 = S44_18206; ({ const Value t25557[] = {Value(0.6)}; invoke(t25556, NM(124), SITE(16395), t25557, uint32_t(1)); }); }); }); Value X_18210 = (truthy(hide_18209) ? Value(G.BINS_2180) : get(S44_18206, NM(7), SITE(16396))); Value z_18211 = (truthy(hide_18209) ? get(G.Z_2175, NM(784), SITE(16397)) : get(S44_18206, NM(522), SITE(16398)));
(void)({ const Value t25559 = S44_18206; ({ const Value t25560[] = {({ const Value t25561 = S44_18206; ({ Arr* t25562 = array(1); spread(t25562, ({ const Value t25563 = c2_18208; ({ const Value t25564[] = {Value(function(w1677, "", 2, {X_18210, z_18211}, 2))}; invoke(t25563, NM(16), SITE(16399), t25564, uint32_t(1)); }); })); const Value t25562r = invoke(t25561, NM(292), SITE(16400), t25562->a, uint32_t(t25562->n)); keep(t25562); t25562r; }); })}; invoke(t25559, NM(453), SITE(16401), t25560, uint32_t(1)); }); });
if (truthy(hide_18209)) {
{
Value b_18214 = made(SHAPE(288), {Value(G.BINS_2180), Value(24.5)});
(void)(co_await Each{({ const Value t25565 = a2_18207; ({ const Value t25566[] = {Value((num(X_18210) - 0.5)), z_18211, made(SHAPE(271), {Value(4.6)})}; invoke(t25565, NM(1136), SITE(16402), t25566, uint32_t(3)); }); })});
(void)({ const bool t25567 = true; set(a2_18207, NM(1167), Value(t25567), SITE(16403)); t25567; });
(void)(co_await Each{({ const Value t25568 = S44_18206; ({ const Value t25569[] = {Value(4.5)}; invoke(t25568, NM(859), SITE(16404), t25569, uint32_t(1)); }); })});
(void)({ const Value t25570 = c2_18208; ({ const Value t25571[] = {Value(function(w1678, "", 2, {}, 2))}; invoke(t25570, NM(21), SITE(16405), t25571, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25572 = S44_18206; ({ Arr* t25573 = array(1); spread(t25573, ({ const Value t25574 = c2_18208; ({ const Value t25575[] = {Value(function(w1679, "", 1, {}, 2))}; invoke(t25574, NM(16), SITE(16406), t25575, uint32_t(1)); }); })); const Value t25573r = invoke(t25572, NM(292), SITE(16407), t25573->a, uint32_t(t25573->n)); keep(t25573); t25573r; }); })});
(void)({ const Value t25576 = S44_18206; ({ const Value t25577[] = {TX(1474), Value((-10.0)), b_18214}; invoke(t25576, NM(1122), SITE(16408), t25577, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25578 = S44_18206; ({ const Value t25579[] = {Value(1.4)}; invoke(t25578, NM(859), SITE(16409), t25579, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25580 = S44_18206; ({ Arr* t25581 = array(1); spread(t25581, ({ const Value t25582 = c2_18208; ({ const Value t25583[] = {Value(function(w1680, "", 2, {b_18214, z_18211}, 2))}; invoke(t25582, NM(16), SITE(16410), t25583, uint32_t(1)); }); })); const Value t25581r = invoke(t25580, NM(292), SITE(16411), t25581->a, uint32_t(t25581->n)); keep(t25581); t25581r; }); })});
(void)({ const bool t25584 = false; set(a2_18207, NM(1167), Value(t25584), SITE(16412)); t25584; });
(void)({ const Value t25586 = ({ const Value t25585 = TX(286); set(a2_18207, NM(361), t25585, SITE(16413)); t25585; }); set(a2_18207, NM(698), t25586, SITE(16414)); t25586; });
(void)(co_await Each{({ const Value t25587 = S44_18206; ({ const Value t25588[] = {Value(1.6)}; invoke(t25587, NM(859), SITE(16415), t25588, uint32_t(1)); }); })});
(void)({ const double t25589 = 0.0; set(a2_18207, NM(698), Value(t25589), SITE(16416)); t25589; });
(void)(co_await Each{({ const Value t25590[] = {S44_18206, element(c2_18208, 0.0), a2_18207}; call(G.cuff_7545, undefined, t25590, uint32_t(3)); })});
(void)(co_await Each{({ const Value t25591 = S44_18206; ({ const Value t25592[] = {({ const Value t25593 = a2_18207; ({ const Value t25594[] = {Value((-1.0)), made(SHAPE(276), {Value(true), Value(1.1)})}; invoke(t25593, NM(143), SITE(16417), t25594, uint32_t(2)); }); }), ({ const Value t25595 = element(c2_18208, 0.0); ({ const Value t25596[] = {Value((-1.0)), made(SHAPE(271), {Value(1.1)})}; invoke(t25595, NM(143), SITE(16418), t25596, uint32_t(2)); }); }), ({ const Value t25597 = element(c2_18208, 1.0); ({ const Value t25598[] = {Value((-1.0)), made(SHAPE(271), {Value(1.1)})}; invoke(t25597, NM(143), SITE(16419), t25598, uint32_t(2)); }); })}; invoke(t25591, NM(292), SITE(16420), t25592, uint32_t(3)); }); })});
}
} else {
{
(void)({ const Value t25599 = S44_18206; ({ const Value t25600[] = {({ const Value t25601 = a2_18207; ({ const Value t25602[] = {Value(1.0), made(SHAPE(271), {Value(4.6)})}; invoke(t25601, NM(143), SITE(16421), t25602, uint32_t(2)); }); })}; invoke(t25599, NM(453), SITE(16422), t25600, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25603 = S44_18206; ({ const Value t25604[] = {Value(4.0)}; invoke(t25603, NM(859), SITE(16423), t25604, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25605 = element(c2_18208, 1.0); ({ const Value t25606[] = {TX(1498), Value(4.0)}; invoke(t25605, NM(1140), SITE(16424), t25606, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25607 = element(c2_18208, 0.0); ({ const Value t25608[] = {TX(1187), Value(4.0), made(SHAPE(182), {TX(636)})}; invoke(t25607, NM(1140), SITE(16425), t25608, uint32_t(3)); }); })});
(void)({ const Value t25609 = S44_18206; ({ const Value t25610[] = {TX(1524), Value((-14.0)), element(c2_18208, 0.0)}; invoke(t25609, NM(1122), SITE(16426), t25610, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25611 = S44_18206; ({ Arr* t25612 = array(1); spread(t25612, ({ const Value t25613 = c2_18208; ({ const Value t25614[] = {Value(function(w1681, "", 1, {}, 2))}; invoke(t25613, NM(16), SITE(16427), t25614, uint32_t(1)); }); })); const Value t25612r = invoke(t25611, NM(292), SITE(16428), t25612->a, uint32_t(t25612->n)); keep(t25612); t25612r; }); })});
}
}
co_return undefined;
}
Value w1676(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1676(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66848
static Sleeper g1717(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18320 = c[0]; 
Value a2_18321 = ({ const Value t26159 = S44_18320; ({ const Value t26160[] = {({ const Value t26161 = S44_18320; ({ const Value t26162[] = {TX(1403), TX(53), TX(1123), TX(1172)}; invoke(t26161, NM(1137), SITE(16743), t26162, uint32_t(4)); }); }), TX(13)}; invoke(t26159, NM(1138), SITE(16744), t26160, uint32_t(2)); }); }); Value b_18322 = (truthy(({ const Value t26167 = S44_18320; ({ const Value t26168[] = {Value(0.5)}; invoke(t26167, NM(124), SITE(16747), t26168, uint32_t(1)); }); })) ? ({ const Value t26163 = S44_18320; ({ const Value t26164[] = {({ const Value t26165 = S44_18320; ({ const Value t26166[] = {TX(1346), TX(1123)}; invoke(t26165, NM(1137), SITE(16745), t26166, uint32_t(2)); }); }), TX(13)}; invoke(t26163, NM(1138), SITE(16746), t26164, uint32_t(2)); }); }) : null);
if (truthy(b_18322)) {
(void)({ const Value t26169 = S44_18320; ({ const Value t26170[] = {({ const Value t26171 = b_18322; ({ const Value t26172[] = {Value((G.SCOPE_2135 - 1.6)), Value(27.0)}; invoke(t26171, NM(1136), SITE(16748), t26172, uint32_t(2)); }); })}; invoke(t26169, NM(453), SITE(16749), t26170, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t26173 = a2_18321; ({ const Value t26174[] = {Value((G.SCOPE_2135 - 0.55)), Value(27.35)}; invoke(t26173, NM(1136), SITE(16750), t26174, uint32_t(2)); }); })});
(void)({ const double t26175 = 1.0; set(a2_18321, NM(370), Value(t26175), SITE(16751)); t26175; });
if (less(get(a2_18321, NM(152), SITE(16752)), Value(0.8), 0)) {
(void)({ const double t26176 = 0.0; set(a2_18321, NM(145), Value(t26176), SITE(16753)); t26176; });
}
(void)({ const Value t26177 = S44_18320; ({ const Value t26178[] = {TX(1409), Value((-28.0)), a2_18321}; invoke(t26177, NM(1122), SITE(16754), t26178, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26179 = a2_18321; ({ const Value t26180[] = {TX(1133), Value(1.0)}; invoke(t26179, NM(1140), SITE(16755), t26180, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26181 = a2_18321; ({ const Value t26182[] = {TX(1418), ({ const Value t26183 = S44_18320; ({ const Value t26184[] = {Value(9.0), Value(18.0)}; invoke(t26183, NM(126), SITE(16756), t26184, uint32_t(2)); }); })}; invoke(t26181, NM(1140), SITE(16757), t26182, uint32_t(2)); }); })});
if (truthy(b_18322)) {
{
(void)({ const double t26185 = 1.0; set(b_18322, NM(370), Value(t26185), SITE(16758)); t26185; });
(void)(co_await Each{({ const Value t26186 = S44_18320; ({ const Value t26187[] = {({ const Value t26188 = a2_18321; ({ const Value t26189[] = {TX(929), Value(2.4)}; invoke(t26188, NM(1140), SITE(16759), t26189, uint32_t(2)); }); }), ({ const Value t26190 = b_18322; ({ const Value t26191[] = {TX(1417), Value(1.6)}; invoke(t26190, NM(1140), SITE(16760), t26191, uint32_t(2)); }); })}; invoke(t26186, NM(292), SITE(16761), t26187, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t26192 = S44_18320; ({ Arr* t26193 = array(2); t26193->push(({ const Value t26194 = a2_18321; ({ const Value t26195[] = {Value((-1.0))}; invoke(t26194, NM(143), SITE(16762), t26195, uint32_t(1)); }); })); spread(t26193, (truthy(b_18322) ? listed({({ const Value t26196 = b_18322; ({ const Value t26197[] = {Value((-1.0))}; invoke(t26196, NM(143), SITE(16763), t26197, uint32_t(1)); }); })}) : Value(array()))); const Value t26193r = invoke(t26192, NM(292), SITE(16764), t26193->a, uint32_t(t26193->n)); keep(t26193); t26193r; }); })});
co_return undefined;
}
Value w1717(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1717(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67128
static Sleeper g1750(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18412 = c[0]; 
Value a2_18413 = ({ const Value t26792 = S44_18412; ({ const Value t26793[] = {TX(1346), TX(13)}; invoke(t26792, NM(1138), SITE(17160), t26793, uint32_t(2)); }); }); Value b_18414 = ({ const Value t26794 = S44_18412; ({ const Value t26795[] = {TX(1123), TX(13)}; invoke(t26794, NM(1138), SITE(17161), t26795, uint32_t(2)); }); });
(void)({ const double t26796 = 0.0; set(b_18414, NM(900), Value(t26796), SITE(17162)); t26796; });
(void)({ const double t26797 = 0.0; set(b_18414, NM(916), Value(t26797), SITE(17163)); t26797; });
(void)(co_await Each{({ const Value t26798 = S44_18412; ({ const Value t26799[] = {({ const Value t26800 = a2_18413; ({ const Value t26801[] = {Value((num(get(S44_18412, NM(7), SITE(17164))) - 0.7)), get(S44_18412, NM(522), SITE(17165))}; invoke(t26800, NM(1136), SITE(17166), t26801, uint32_t(2)); }); }), ({ const Value t26802 = b_18414; ({ const Value t26803[] = {get(S44_18412, NM(7), SITE(17167)), get(S44_18412, NM(522), SITE(17168))}; invoke(t26802, NM(1136), SITE(17169), t26803, uint32_t(2)); }); })}; invoke(t26798, NM(292), SITE(17170), t26799, uint32_t(2)); }); })});
Value c2_18415 = ({ const Value t26804 = S44_18412; ({ const Value t26805[] = {TX(1501), get(S44_18412, NM(7), SITE(17171)), add(get(S44_18412, NM(522), SITE(17172)), Value(0.03))}; invoke(t26804, NM(411), SITE(17173), t26805, uint32_t(3)); }); });
(void)({ const double t26806 = 1.0; set(b_18414, NM(370), Value(t26806), SITE(17174)); t26806; });
(void)({ const Value t26808 = ({ const Value t26807 = TX(1324); set(b_18414, NM(361), t26807, SITE(17175)); t26807; }); set(b_18414, NM(698), t26808, SITE(17176)); t26808; });
(void)({ const Value t26809 = TX(1685); set(b_18414, NM(907), t26809, SITE(17177)); t26809; });
{ double i_18416 = 0.0;
for (; (i_18416 < 5.0); (i_18416 = (i_18416 + 1.0))) {
{
(void)({ const Value t26811 = S44_18412; ({ const Value t26812[] = {TX(1686), Value((-26.0)), a2_18413}; invoke(t26811, NM(1122), SITE(17178), t26812, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26813 = a2_18413; ({ const Value t26814[] = {TX(1142), ({ const Value t26815 = S44_18412; ({ const Value t26816[] = {Value(4.0), Value(7.0)}; invoke(t26815, NM(126), SITE(17179), t26816, uint32_t(2)); }); }), made(SHAPE(273), {Value(1.0)})}; invoke(t26813, NM(1140), SITE(17180), t26814, uint32_t(3)); }); })});
if ((i_18416 == 3.0)) {
{
(void)(co_await Each{({ const Value t26817 = a2_18413; ({ const Value t26818[] = {TX(1386), Value(1.6)}; invoke(t26817, NM(1140), SITE(17181), t26818, uint32_t(2)); }); })});
(void)({ const double t26819 = 1.0; set(b_18414, NM(916), Value(t26819), SITE(17182)); t26819; });
}
}
}
} }
(void)({ const double t26820 = 0.0; set(b_18414, NM(698), Value(t26820), SITE(17183)); t26820; });
(void)({ const Value t26821 = TX(509); set(b_18414, NM(361), t26821, SITE(17184)); t26821; });
(void)({ const bool t26822 = true; set(c2_18415, NM(1144), Value(t26822), SITE(17185)); t26822; });
(void)(co_await Each{({ const Value t26823 = b_18414; ({ const Value t26824[] = {TX(1446), Value(3.0)}; invoke(t26823, NM(1140), SITE(17186), t26824, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26825 = S44_18412; ({ const Value t26826[] = {({ const Value t26827 = a2_18413; ({ const Value t26828[] = {TX(1241), Value(2.0)}; invoke(t26827, NM(1140), SITE(17187), t26828, uint32_t(2)); }); }), ({ const Value t26829 = b_18414; ({ const Value t26830[] = {TX(1386), Value(2.0)}; invoke(t26829, NM(1140), SITE(17188), t26830, uint32_t(2)); }); })}; invoke(t26825, NM(292), SITE(17189), t26826, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26831 = S44_18412; ({ const Value t26832[] = {({ const Value t26833 = a2_18413; ({ const Value t26834[] = {Value((-1.0))}; invoke(t26833, NM(143), SITE(17190), t26834, uint32_t(1)); }); }), ({ const Value t26835 = b_18414; ({ const Value t26836[] = {Value((-1.0))}; invoke(t26835, NM(143), SITE(17191), t26836, uint32_t(1)); }); })}; invoke(t26831, NM(292), SITE(17192), t26832, uint32_t(2)); }); })});
co_return undefined;
}
Value w1750(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1750(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// walkies 68051
static Sleeper g1834(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18708 = c[0]; Value car3_18709 = c[1]; 
(void)(co_await Each{({ const Value t28656 = S44_18708; ({ const Value t28657[] = {({ const Value t28658 = S44_18708; ({ const Value t28659[] = {Value(2.0), Value(6.0)}; invoke(t28658, NM(126), SITE(18366), t28659, uint32_t(2)); }); })}; invoke(t28656, NM(859), SITE(18367), t28657, uint32_t(1)); }); })});
Value o_18710 = ({ const Value t28660 = car3_18709; ({ const Value t28661[] = {({ const Value t28662 = S44_18708; ({ const Value t28663[] = {TX(1346), TX(1123), TX(1169), TX(1122)}; invoke(t28662, NM(1137), SITE(18368), t28663, uint32_t(4)); }); }), Value(0.8)}; invoke(t28660, NM(143), SITE(18369), t28661, uint32_t(2)); }); }); Value L5_18711 = get(get(S44_18708, NM(219), SITE(18370)), NM(104), SITE(18371)); Value k_18712 = (truthy(({ const Value t28667 = S44_18708; ({ const Value t28668[] = {Value(0.8)}; invoke(t28667, NM(124), SITE(18373), t28668, uint32_t(1)); }); })) ? ({ const Value t28664[] = {S44_18708}; call(G.breed_2178, undefined, t28664, uint32_t(1)); }) : ({ const Value t28665 = S44_18708; ({ const Value t28666[] = {((equal(L5_18711, TX(56)) || equal(L5_18711, TX(49))) ? listed({TX(1146), TX(1370), TX(1171), TX(1168)}) : (equal(L5_18711, TX(531)) ? listed({TX(1370), TX(1168), TX(1171), TX(1370)}) : (equal(L5_18711, TX(527)) ? listed({TX(1486), TX(1370), TX(1487), TX(1488)}) : (equal(L5_18711, TX(47)) ? listed({TX(1055), TX(1370), TX(1477), TX(1168)}) : (equal(L5_18711, TX(48)) ? listed({TX(1478), TX(1370), TX(81), TX(1146)}) : listed({TX(1146), TX(1486), TX(1370)}))))))}; invoke(t28665, NM(1137), SITE(18372), t28666, uint32_t(1)); }); })); Value d_18713 = ({ const Value t28669 = S44_18708; ({ const Value t28670[] = {k_18712, o_18710}; invoke(t28669, NM(1139), SITE(18374), t28670, uint32_t(2)); }); }); Value spot7_18714 = ({ const Value t28671 = S44_18708; ({ const Value t28672[] = {Value(({ Value t28675 = get(car3_18709, NM(7), SITE(18375)); (num(t28675) - num(({ const Value t28673 = S44_18708; ({ const Value t28674[] = {Value(3.0), Value(7.0)}; invoke(t28673, NM(126), SITE(18376), t28674, uint32_t(2)); }); }))); })), ({ Value t28678 = get(car3_18709, NM(7), SITE(18377)); add(t28678, ({ const Value t28676 = S44_18708; ({ const Value t28677[] = {Value(3.0), Value(7.0)}; invoke(t28676, NM(126), SITE(18378), t28677, uint32_t(2)); }); })); })}; invoke(t28671, NM(1137), SITE(18379), t28672, uint32_t(2)); }); }); Value z_18715 = (truthy(({ const Value t28679 = S44_18708; ({ const Value t28680[] = {Value(0.6)}; invoke(t28679, NM(124), SITE(18382), t28680, uint32_t(1)); }); })) ? get(G.Z_2175, NM(1189), SITE(18380)) : get(G.Z_2175, NM(158), SITE(18381)));
if (truthy(({ const Value t28681 = S44_18708; ({ const Value t28682[] = {Value(0.4)}; invoke(t28681, NM(124), SITE(18383), t28682, uint32_t(1)); }); }))) {
(void)({ const Value t28683[] = {S44_18708, d_18713}; call(G.bark_2179, undefined, t28683, uint32_t(2)); });
}
(void)(co_await Each{({ const Value t28684 = o_18710; ({ const Value t28685[] = {(equal(z_18715, get(G.Z_2175, NM(158), SITE(18384))) ? Value((less(spot7_18714, Value(0.0), 0) ? Jmin(num(spot7_18714), (-12.0)) : Jmax(num(spot7_18714), 17.5))) : spot7_18714), z_18715}; invoke(t28684, NM(1136), SITE(18385), t28685, uint32_t(2)); }); })});
(void)({ const Value t28686 = TX(636); set(o_18710, NM(361), t28686, SITE(18386)); t28686; });
(void)({ const Value t28687 = TX(636); set(o_18710, NM(84), t28687, SITE(18387)); t28687; });
(void)(co_await Each{({ const Value t28688[] = {S44_18708, d_18713, ({ const Value t28689 = S44_18708; ({ const Value t28690[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t28689, NM(1137), SITE(18388), t28690, uint32_t(3)); }); })}; call(G.sniff_7556, undefined, t28688, uint32_t(3)); })});
(void)(co_await Each{({ const Value t28691[] = {S44_18708, d_18713}; call(G.pee_7557, undefined, t28691, uint32_t(2)); })});
if (truthy(({ const Value t28692 = S44_18708; ({ const Value t28693[] = {Value(0.4)}; invoke(t28692, NM(124), SITE(18389), t28693, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t28694[] = {S44_18708, d_18713, Value(1.0)}; call(G.sniff_7556, undefined, t28694, uint32_t(3)); })});
Value p_18716 = (co_await Each{({ const Value t28695[] = {S44_18708, d_18713, Value((truthy(({ const Value t28696 = G.SMALL3_2177; ({ const Value t28697[] = {k_18712}; invoke(t28696, NM(84), SITE(18390), t28697, uint32_t(1)); }); })) ? 0.7 : 1.0))}; call(G.poo_7558, undefined, t28695, uint32_t(3)); })});
(void)({ const Value t28698 = TX(509); set(o_18710, NM(361), t28698, SITE(18391)); t28698; });
(void)({ const Value t28699 = ({ 0.0; undefined; }); set(o_18710, NM(84), t28699, SITE(18392)); t28699; });
(void)(co_await Each{({ const Value t28700[] = {S44_18708, o_18710, p_18716}; call(G.pickup_7559, undefined, t28700, uint32_t(3)); })});
}
}
(void)({ const Value t28701 = TX(509); set(o_18710, NM(361), t28701, SITE(18393)); t28701; });
(void)({ const Value t28702 = ({ 0.0; undefined; }); set(o_18710, NM(84), t28702, SITE(18394)); t28702; });
(void)({ const bool t28703 = false; set(d_18713, NM(1141), Value(t28703), SITE(18395)); t28703; });
if (truthy(({ const Value t28704 = S44_18708; ({ const Value t28705[] = {Value(0.35)}; invoke(t28704, NM(124), SITE(18396), t28705, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t28706 = o_18710; ({ const Value t28707[] = {add(get(car3_18709, NM(7), SITE(18397)), Value(1.8)), get(car3_18709, NM(271), SITE(18398))}; invoke(t28706, NM(1136), SITE(18399), t28707, uint32_t(2)); }); })});
Value b_18717 = ({ const Value t28708 = S44_18708; ({ const Value t28709[] = {TX(1283), add(get(o_18710, NM(7), SITE(18400)), Value(0.6)), Value((num(get(o_18710, NM(522), SITE(18401))) - 0.05))}; invoke(t28708, NM(411), SITE(18402), t28709, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28710 = o_18710; ({ const Value t28711[] = {TX(808), Value(1.2), made(SHAPE(182), {TX(1263)})}; invoke(t28710, NM(1140), SITE(18403), t28711, uint32_t(3)); }); })});
(void)({ const bool t28712 = true; set(d_18713, NM(1141), Value(t28712), SITE(18404)); t28712; });
(void)(co_await Each{({ const Value t28713 = d_18713; ({ const Value t28714[] = {Value((num(get(b_18717, NM(7), SITE(18405))) - 0.5)), Value((num(get(o_18710, NM(522), SITE(18406))) - 0.06))}; invoke(t28713, NM(1136), SITE(18407), t28714, uint32_t(2)); }); })});
(void)({ const double t28715 = 1.0; set(d_18713, NM(370), Value(t28715), SITE(18408)); t28715; });
(void)({ const double t28716 = 0.9; set(d_18713, NM(1006), Value(t28716), SITE(18409)); t28716; });
(void)({ const Value t28717 = S44_18708; ({ const Value t28718[] = {TX(1373), Value((-26.0)), d_18713}; invoke(t28717, NM(1122), SITE(18410), t28718, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28719 = o_18710; ({ const Value t28720[] = {TX(1213), ({ const Value t28721 = S44_18708; ({ const Value t28722[] = {Value(4.0), Value(8.0)}; invoke(t28721, NM(126), SITE(18411), t28722, uint32_t(2)); }); })}; invoke(t28719, NM(1140), SITE(18412), t28720, uint32_t(2)); }); })});
(void)({ const double t28723 = 0.0; set(d_18713, NM(1006), Value(t28723), SITE(18413)); t28723; });
(void)({ const bool t28724 = false; set(d_18713, NM(1141), Value(t28724), SITE(18414)); t28724; });
(void)({ const bool t28725 = true; set(b_18717, NM(1144), Value(t28725), SITE(18415)); t28725; });
}
}
(void)(co_await Each{({ const Value t28726 = car3_18709; ({ const Value t28727[] = {o_18710, Value(0.8)}; invoke(t28726, NM(1147), SITE(18416), t28727, uint32_t(2)); }); })});
co_return undefined;
}
Value w1834(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1834(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69239
static Sleeper g1858(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18790 = c[0]; 
Value l_18791 = ({ const Value t29075[] = {S44_18790, listed({TX(1123), TX(1346), TX(1130)}), Value(3.0), TX(13), Value(1.2)}; call(G.group5_2188, undefined, t29075, uint32_t(5)); });
(void)(co_await Each{({ const Value t29076 = S44_18790; ({ Arr* t29077 = array(1); spread(t29077, ({ const Value t29078 = l_18791; ({ const Value t29079[] = {Value(function(w1859, "", 2, {S44_18790}, 2))}; invoke(t29078, NM(16), SITE(18633), t29079, uint32_t(1)); }); })); const Value t29077r = invoke(t29076, NM(292), SITE(18634), t29077->a, uint32_t(t29077->n)); keep(t29077); t29077r; }); })});
(void)(co_await Each{({ const Value t29080 = element(l_18791, 0.0); ({ const Value t29081[] = {TX(929), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t29080, NM(1140), SITE(18635), t29081, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t29082 = S44_18790; ({ Arr* t29083 = array(1); spread(t29083, ({ const Value t29084 = l_18791; ({ const Value t29085[] = {Value(function(w1860, "", 1, {}, 2))}; invoke(t29084, NM(16), SITE(18636), t29085, uint32_t(1)); }); })); const Value t29083r = invoke(t29082, NM(292), SITE(18637), t29083->a, uint32_t(t29083->n)); keep(t29083); t29083r; }); })});
(void)(co_await Each{({ const Value t29086 = S44_18790; ({ const Value t29087[] = {({ const Value t29088 = element(l_18791, 0.0); ({ const Value t29089[] = {TX(929), Value(3.0)}; invoke(t29088, NM(1140), SITE(18638), t29089, uint32_t(2)); }); }), ({ const Value t29090 = element(l_18791, 1.0); ({ const Value t29091[] = {TX(1075), Value(5.0), made(SHAPE(182), {TX(1079)})}; invoke(t29090, NM(1140), SITE(18639), t29091, uint32_t(3)); }); }), ({ const Value t29092 = element(l_18791, 2.0); ({ const Value t29093[] = {TX(1241), Value(3.0)}; invoke(t29092, NM(1140), SITE(18640), t29093, uint32_t(2)); }); })}; invoke(t29086, NM(292), SITE(18641), t29087, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t29094 = S44_18790; ({ Arr* t29095 = array(1); spread(t29095, ({ const Value t29096 = l_18791; ({ const Value t29097[] = {Value(function(w1861, "", 1, {}, 2))}; invoke(t29096, NM(16), SITE(18642), t29097, uint32_t(1)); }); })); const Value t29095r = invoke(t29094, NM(292), SITE(18643), t29095->a, uint32_t(t29095->n)); keep(t29095); t29095r; }); })});
(void)(co_await Each{({ const Value t29098[] = {S44_18790, element(l_18791, 0.0), element(l_18791, 1.0), Value(9.0)}; call(G.chat_7562, undefined, t29098, uint32_t(4)); })});
(void)(co_await Each{({ const Value t29099 = S44_18790; ({ Arr* t29100 = array(1); spread(t29100, ({ const Value t29101 = l_18791; ({ const Value t29102[] = {Value(function(w1862, "", 1, {}, 2))}; invoke(t29101, NM(16), SITE(18644), t29102, uint32_t(1)); }); })); const Value t29100r = invoke(t29099, NM(292), SITE(18645), t29100->a, uint32_t(t29100->n)); keep(t29100); t29100r; }); })});
co_return undefined;
}
Value w1858(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1858(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69416
Value w1886(const Call& c) { (void)c;     Value a2_18855 = c[0]; 
(void)({ const Value t29522 = ({ 0.0; undefined; }); set(a2_18855, NM(84), t29522, SITE(18938)); t29522; });
(void)({ const Value t29523 = a2_18855; const Value t29525 = get(t29523, NM(7), SITE(18939)); const double t29526 = (num(t29525) - 1.4); set(t29523, NM(7), Value(t29526), SITE(18940)); t29526; });
return undefined;
}
// here3 75896
Value f2045(double k_20488, double G23_20489, Value S44_20474, Value s2_20458) { Globals& G = *now_; 
return ({ const Value t32816[] = {({ const Value t32817[] = {S44_20474, Value(k_20488), Value((num(s2_20458) / G23_20489))}; call(G.noise_269, undefined, t32817, uint32_t(3)); }), Value((-0.1)), Value(0.5)}; call(G.ease_267, undefined, t32816, uint32_t(3)); });
}
// function 79355
Value w2099(const Call& c) { (void)c;   const double w_20796 = num(c.fn->held_()[0]); const Value c2_20700 = c.fn->held_()[1]; const Value PX_20704 = c.fn->held_()[2]; const Value z_20710 = c.fn->held_()[3]; const Value m3_20711 = c.fn->held_()[4]; const Value PY_20705 = c.fn->held_()[5]; const Value world_20706 = c.fn->held_()[6];  const Value t33713 = listOf(c[0]); Value x_20800 = element(t33713, 0.0); Value v_20801 = element(t33713, 1.0); Value e_20802 = c[1]; 
Value g_20803 = f2092(Value((num(x_20800) - ((w_20796 * num(e_20802)) / 4.0))), v_20801, PX_20704, z_20710, m3_20711, PY_20705, world_20706);
(void)({ const Value t33714 = c2_20700; const Value t33715 = element(t33714, (truthy(e_20802) ? TX(257) : TX(258))); ({ const Value t33716[] = {element(g_20803, 0.0), element(g_20803, 1.0)}; call(t33715, t33714, t33716, uint32_t(2)); }); });
return undefined;
}
// e1 80214
Value f2160(Value X_21279, Value world_21254, Value noise4_21263, Value sd_21267, Value calm2_21273) { Globals& G = *now_; 
return ({ Value t34440 = ({ Value t34438 = add(({ const Value t34434[] = {({ const Value t34435 = world_21254; ({ const Value t34436[] = {X_21279}; invoke(t34435, NM(661), SITE(22190), t34436, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t34434, uint32_t(1)); }), Value(0.3)); add(t34438, Value((0.6 * num(({ const Value t34437[] = {sd_21267, Value(1743.0), Value((num(X_21279) / 8.0))}; call(noise4_21263, undefined, t34437, uint32_t(3)); }))))); }); add(t34440, Value(((0.3 * num(({ const Value t34439[] = {sd_21267, Value(1744.0), Value((num(X_21279) / 2.1))}; call(noise4_21263, undefined, t34439, uint32_t(3)); }))) * num(calm2_21273)))); });
}
Value w2160(const Call& c) { (void)c; const Value world_21254 = c.fn->held_()[0]; const Value noise4_21263 = c.fn->held_()[1]; const Value sd_21267 = c.fn->held_()[2]; const Value calm2_21273 = c.fn->held_()[3]; return Value(f2160(c[0], world_21254, noise4_21263, sd_21267, calm2_21273)); }
// light5 80273
Value f2169(Value q2_21357, Value mixc18_21319, Value L5_21320) { 
return ({ const Value t34549[] = {get(L5_21320, NM(49), SITE(22261)), ({ const Value t34550 = L5_21320; ({ const Value t34551[] = {q2_21357}; invoke(t34550, NM(193), SITE(22262), t34551, uint32_t(1)); }); }), Value(0.75)}; call(mixc18_21319, undefined, t34549, uint32_t(3)); });
}
// q3 81012
Value f2250(Value p_21885, Value u_21886, double b_21883) { Globals& G = *now_; 
return ({ const Value t35519[] = {({ const Value t35520[] = {element(p_21885, 0.0), Value((num(element(u_21886, 0.0)) * 0.86)), Value(b_21883)}; call(G.mix3_265, undefined, t35520, uint32_t(3)); }), ({ const Value t35521[] = {element(p_21885, 1.0), Value(((num(element(u_21886, 1.0)) * 0.7) + 0.004)), Value(b_21883)}; call(G.mix3_265, undefined, t35521, uint32_t(3)); }), ({ const Value t35522[] = {element(p_21885, 2.0), Value(Jmin(num(element(u_21886, 2.0)), (-0.034))), Value(b_21883)}; call(G.mix3_265, undefined, t35522, uint32_t(3)); })}; call(G.rgb7_2590, undefined, t35519, uint32_t(3)); });
}
// mist 81373
Value f2268(Value K2_22015, double n3_22016, Value z_22017, double a2_22018, Value Y_22019, double n__22020) { Globals& G = *now_; 
if ((!truthy(({ const Value t35722 = G.ROWS4_2639; ({ const Value t35723[] = {Value(n3_22016)}; invoke(t35722, NM(84), SITE(22738), t35723, uint32_t(1)); }); })) || (a2_22018 < 0.02))) {
return undefined;
}
const Value t35724 = K2_22015; needObject(t35724); Value c2_22021 = get(t35724, NM(186), SITE(22739)); Value box11_22022 = get(t35724, NM(488), SITE(22740)); Value right3_22023 = get(t35724, NM(526), SITE(22741)); Value s2_22024 = get(t35724, NM(103), SITE(22742)); Value f3_22025 = get(t35724, NM(116), SITE(22743)); Value dz_22026 = get(t35724, NM(517), SITE(22744)); Value world_22027 = get(t35724, NM(515), SITE(22745)); Value L5_22028 = get(t35724, NM(207), SITE(22746)); Value css12_22029 = get(t35724, NM(479), SITE(22747)); Value mixc18_22030 = get(t35724, NM(480), SITE(22748)); double m3_22031 = (num(f3_22025) / num(add(z_22017, dz_22026))); double w_22032 = (num(right3_22023) - num(get(box11_22022, NM(7), SITE(22749))));
double y02_22033 = 0.0; double lo_22034 = 0.0;
{ double i_22040 = 0.0;
for (; (i_22040 < n__22020); (i_22040 = (i_22040 + 1.0))) {
(void)(y02_22033 = ({ double t35726 = y02_22033; (t35726 + (num(element(Y_22019, i_22040)) / n__22020)); }));
} }
{ double i_22041 = 0.0;
for (; (i_22041 < n__22020); (i_22041 = (i_22041 + 1.0))) {
(void)(lo_22034 = ({ double t35729 = lo_22034; (t35729 + ((Jmax(0.0, ({ Value t35728 = element(Y_22019, i_22041); (num(t35728) - y02_22033); })) * 2.0) / n__22020)); }));
} }
(void)(y02_22033 = ({ double t35730 = y02_22033; (t35730 + lo_22034); }));
double N8_22035 = 16.0; double top3_22036 = (y02_22033 - (23.0 * (0.5 + (0.5 * m3_22031)))); double low9_22037 = (y02_22033 + 30.0); Value col_22038 = ({ const Value t35731[] = {({ const Value t35732[] = {get(L5_22028, NM(506), SITE(22750)), get(L5_22028, NM(57), SITE(22751)), Value((0.55 * (1.0 - num(({ const Value t35733[] = {get(L5_22028, NM(547), SITE(22752)), Value((-2.0)), Value(5.0)}; call(G.ease_267, undefined, t35733, uint32_t(3)); })))))}; call(mixc18_22030, undefined, t35732, uint32_t(3)); }), listed({Value(214.0), Value(222.0), Value(232.0)}), Value((0.1 + (0.16 * num(get(L5_22028, NM(502), SITE(22753))))))}; call(mixc18_22030, undefined, t35731, uint32_t(3)); }); Value g_22039 = ({ const Value t35734 = c2_22021; ({ const Value t35735[] = {Value(0.0), Value(top3_22036), Value(0.0), Value(low9_22037)}; invoke(t35734, NM(301), SITE(22754), t35735, uint32_t(4)); }); });
for (Walk t35736(listed({listed({Value(0.0), Value(0.25)}), listed({Value(0.3), Value(0.8)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.68), Value(0.72)}), listed({Value(0.84), Value(0.28)}), listed({Value(1.0), Value(0.0)})})); t35736.next();) { const Value t35737 = listOf(t35736.now()); Value u_22042 = element(t35737, 0.0); Value q2_22043 = element(t35737, 1.0);
(void)({ const Value t35738 = g_22039; ({ const Value t35739[] = {u_22042, ({ const Value t35740[] = {col_22038, Value((((0.5 * num(q2_22043)) * a2_22018) * ((n3_22016 == 4.0) ? 1.0 : ((n3_22016 == 6.0) ? 0.8 : 0.5))))}; call(css12_22029, undefined, t35740, uint32_t(2)); })}; invoke(t35738, NM(45), SITE(22755), t35739, uint32_t(2)); }); });
}
(void)({ const Value t35741 = g_22039; set(c2_22021, NM(27), t35741, SITE(22756)); t35741; });
for (Walk t35742(listed({Value(16.0), Value(10.0), Value(5.0)})); t35742.next();) { Value up6_22044 = t35742.now();
{
(void)({ const Value t35743 = c2_22021; invoke(t35743, NM(119), SITE(22757), nullptr, uint32_t(0)); });
{ double i_22046 = 0.0;
for (; (i_22046 <= N8_22035); (i_22046 = (i_22046 + 1.0))) {
{
Value X_22047 = add(s2_22024, Value(((((i_22046 / N8_22035) - 0.3) * w_22032) / m3_22031)));
(void)({ const Value t35745 = c2_22021; ({ const Value t35746[] = {({ Value t35747 = get(box11_22022, NM(7), SITE(22758)); add(t35747, Value(((w_22032 * i_22046) / N8_22035))); }), Value(({ double t35750 = y02_22033; (t35750 - ({ double t35749 = (num(up6_22044) * (0.5 + (0.5 * m3_22031))); (t35749 * (0.75 + (0.7 * num(({ const Value t35748[] = {get(world_22027, NM(516), SITE(22759)), Value((889.0 + n3_22016)), Value((num(X_22047) / (260.0 + (num(z_22017) * 0.4))))}; call(G.noise_269, undefined, t35748, uint32_t(3)); }))))); })); }))}; invoke(t35745, NM(276), SITE(22760), t35746, uint32_t(2)); }); });
}
} }
double y12_22045 = low9_22037;
(void)({ const Value t35751 = c2_22021; ({ const Value t35752[] = {right3_22023, Value(y12_22045)}; invoke(t35751, NM(276), SITE(22761), t35752, uint32_t(2)); }); });
(void)({ const Value t35753 = c2_22021; ({ const Value t35754[] = {get(box11_22022, NM(7), SITE(22762)), Value(y12_22045)}; invoke(t35753, NM(276), SITE(22763), t35754, uint32_t(2)); }); });
(void)({ const Value t35755 = c2_22021; invoke(t35755, NM(204), SITE(22764), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lightning 82184
Value f2279(Value world_22177, Value land3_22178, Value time_22179, Value here3_22180) { 
double often3_22181 = (({ Value t35945 = get(here3_22180, NM(1271), SITE(22932)); !equal(t35945, ({ 0.0; undefined; })); }) ? (0.75 * num(get(here3_22180, NM(1271), SITE(22928)))) : ((less(get(here3_22180, NM(542), SITE(22930)), Value(0.75), 0) || less(get(here3_22180, NM(608), SITE(22931)), Value(7.0), 0)) ? 0.0 : (0.5 * (num(get(here3_22180, NM(542), SITE(22929))) - 0.55))));
if ((often3_22181 <= 0.0)) {
return null;
}
double n3_22182 = std::floor((num(time_22179) / 11.0));
if (less(f2280(1300.0, world_22177, n3_22182), Value(often3_22181), 1)) {
return null;
}
double u_22184 = ({ double t35946 = (num(time_22179) - (n3_22182 * 11.0)); (t35946 - (9.0 * num(f2280(1301.0, world_22177, n3_22182)))); });
if (((u_22184 < 0.0) || (u_22184 > 0.55))) {
return null;
}
double dist_22185 = (700.0 + (7000.0 * Jpow(num(f2280(1302.0, world_22177, n3_22182)), 1.4)));
if (!equal(get(land3_22178, NM(1459), SITE(22933)), Value(n3_22182))) {
{
(void)({ const double t35947 = n3_22182; set(land3_22178, NM(1459), Value(t35947), SITE(22934)); t35947; });
(void)({ const Value t35950 = ({ const Value t35949 = land3_22178; Value t35948 = get(t35949, NM(1457), SITE(22935)); if (!truthy(t35948)) { t35948 = Value(array()); set(t35949, NM(1457), t35948, SITE(22936)); } t35948; }); ({ const Value t35951[] = {made(SHAPE(423), {TX(1968), Value(dist_22185), Value(((num(f2280(1303.0, world_22177, n3_22182)) * 1.6) - 0.8))})}; invoke(t35950, NM(2), SITE(22937), t35951, uint32_t(1)); }); });
}
}
return made(SHAPE(424), {f2280(1303.0, world_22177, n3_22182), Value(dist_22185), Value((std::exp(((-u_22184) * 7.0)) * (((u_22184 > 0.12) && (u_22184 < 0.2)) ? 0.25 : 1.0))), Value(n3_22182)});
}
// streamAt 84165
Value f2392(Value b_23370, Value z_23371, Box* land3_22205) { Globals& G = *now_; 
return ({ Value t39343 = ({ double t39341 = (num(({ Value t39338 = get(b_23370, NM(103), SITE(25005)); add(t39338, get(b_23370, NM(101), SITE(25006))); })) / 2.0); add(Value(t39341), ({ const Value t39339 = land3_22205->v; ({ const Value t39340[] = {b_23370, z_23371, Value(0.0)}; invoke(t39339, NM(245), SITE(25007), t39340, uint32_t(3)); }); })); }); add(t39343, Value(((less(({ const Value t39342[] = {Value(double(i32(num(get(b_23370, NM(103), SITE(25008)))) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t39342, uint32_t(2)); }), Value(0.5), 0) ? 22.0 : (-22.0)) * std::sin((std::log(num(z_23371)) * 3.4))))); });
}
// function 84663
Value w2444(const Call& c) { (void)c;   const Value lit8_23677 = c.fn->held_()[0]; Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X_23668 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double m3_23667 = num(c.fn->held_()[3]); Box* y_23669 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* L5_22245 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value r4_23670 = c.fn->held_()[6]; Box* win3_22267 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double haze2_23671 = num(c.fn->held_()[8]); const Value i_23666 = c.fn->held_()[9];  const Value t40647 = listOf(c[0]); Value a2_23716 = element(t40647, 0.0); Value b_23717 = element(t40647, 1.0); Value j_23718 = c[1]; 
(void)({ Value t40649 = c2_22187->v; ({ const Value t40648 = f2439(Value(0.9), j_23718, L5_22245, r4_23670, win3_22267, haze2_23671, i_23666); set(t40649, NM(27), t40648, SITE(25793)); t40648; }); });
(void)({ const Value t40650 = c2_22187->v; ({ const Value t40651[] = {({ Value t40652 = X_23668->v; add(t40652, Value(((num(a2_23716) * 1.2) * m3_23667))); }), Value(({ Value t40653 = y_23669->v; (num(t40653) - ((num(b_23717) * 1.2) * m3_23667)); })), Value(1.3), Value(1.6)}; invoke(t40650, NM(46), SITE(25794), t40651, uint32_t(4)); }); });
return undefined;
}
// ok2 85698
bool f2488(double X_24121, Box* near14_22339, Box* blocked_22345, Value bridges_22340, Box* stop2_22343, Box* tunnels_22341, Box* stations_22342) { Globals& G = *now_; 
return ((((!truthy(({ const Value t41487 = near14_22339->v; ({ const Value t41488[] = {Value(function(w2489, "", 1, {Value(X_24121)}, 2))}; invoke(t41487, NM(73), SITE(26291), t41488, uint32_t(1)); }); })) && !f2649(Value(X_24121), tunnels_22341, stations_22342)) && !truthy(({ const Value t41489 = bridges_22340; ({ const Value t41490[] = {Value(function(w2490, "", 1, {Value(X_24121)}, 2))}; invoke(t41489, NM(73), SITE(26292), t41490, uint32_t(1)); }); }))) && !truthy(({ const Value t41492 = stop2_22343->v; !truthy(t41492) ? t41492 : Value(({ double t41491 = std::fabs((X_24121 - num(get(stop2_22343->v, NM(103), SITE(26293))))); less(Value(t41491), add(get(G.STOP_1423, NM(123), SITE(26294)), Value(10.0)), 0); })); }))) && !truthy(({ const Value t41493 = near14_22339->v; ({ const Value t41494[] = {Value(function(w2491, "", 1, {Value(X_24121)}, 2))}; invoke(t41493, NM(73), SITE(26295), t41494, uint32_t(1)); }); })));
}
// ride6 86325
Value f2547(Value o_24482, Value z_24483, Value H7_24484, Value world_22189, Box* f3_22208, Box* dz_22200, Box* PX_22223, Value box11_22188, Box* right3_22222, Box* PY_22224, Box* vel_22196, Box* headlamp_22462, Box* glare2_22262, Box* thick_22264, Box* c2_22187, Box* L5_22245, Box* time_22202, Box* own9_22195, Box* mo_22194, Box* veh_22460, Box* carX_22218, Box* s2_22210, Box* yh_22220, Box* H0_22217, Box* need3_22253, Box* bore2_22252, Box* SOFT11_22248, Box* onGround_22251, Value st6_22190, Box* keep4_22299, Box* big4_22292, Box* turn8_22204, Box* sunX_22229, Box* view10_22225, Box* along4_22419, Box* inTunnel_22305, Box* land3_22205, Box* v_22197, Box* k_22207, Box* bot_22221, Box* X0_22323, Box* X1_22324, Box* line10_22284, Box* pale2_22283, Box* white2_22239, Box* here3_22215, Box* here__22243, Box* sky3_22226, Box* lamps4_22258, Box* lampK_22255, Box* win3_22267, Box* hour_22263, Box* dew_22291, Box* doy_22234, Box* sunEl_22227, Box* bare6_22236, Box* autumn2_22235, Box* snow2_22237, Box* ra_22240, Box* rb_22241, Box* rt_22242, Box* RG_22201, Box* now5_22270, Box* len3_22206, Box* water5_22304, Box* seaNow_22313, Box* FARS2_22318, Box* motor_22319, Box* tone3_22288, Box* across4_22371, Box* airy2_22286, Box* frost_22278, Box* dry6_22279, Box* ground9_22281, Box* rock3_22282, Box* smear_22289, Box* ride6_22458, Box* folk4_22412, Box* lives_22408, Box* herd_22416, Box* animal_22414, Box* stroll2_22413, Box* looks_22411, Box* dust2_22417, Box* blinkOn_22418, Box* near14_22339, Box* clearOf_22346, Box* kit__22295, Box* eye5_22216, Box* note2_22293, Box* rests_22191, Box* LIT6_22330, Box* facing_22232, Box* w_22192) { Globals& G = *now_; if (missing(H7_24484)) H7_24484 = get(world_22189, NM(42), SITE(26870)); 
double m3_24485 = (num(f3_22208->v) / num(add(z_24483, dz_22200->v))); Value x_24486 = f2592(get(o_24482, NM(103), SITE(26871)), z_24483, carX_22218, s2_22210, f3_22208, dz_22200); double W9_24487 = (num(get(o_24482, NM(85), SITE(26872))) * m3_24485);
if ((less(x_24486, Value(({ Value t42457 = get(box11_22188, NM(7), SITE(26873)); (num(t42457) - (truthy(get(o_24482, NM(838), SITE(26874))) ? (9.0 * m3_24485) : W9_24487)); })), 0) || less(x_24486, add(right3_22222->v, Value((truthy(get(o_24482, NM(838), SITE(26875))) ? (9.0 * m3_24485) : W9_24487))), 1))) {
return undefined;
}
double y_24488 = f2593(({ const Value t42458[] = {get(o_24482, NM(103), SITE(26876))}; call(H7_24484, undefined, t42458, uint32_t(1)); }), z_24483, yh_22220, H0_22217, f3_22208, dz_22200); double rel_24489 = ((std::fabs((num(vel_22196->v) - ({ Value t42459 = get(o_24482, NM(370), SITE(26877)); (num(t42459) * num(get(o_24482, NM(296), SITE(26878)))); }))) * 0.012) * m3_24485); double a2_24490 = (1.0 / (1.0 + (rel_24489 / 30.0))); Value beam2_24491 = ((f2602(o_24482) || (less(get(o_24482, NM(174), SITE(26879)), Value(2.0), 1) && !truthy(get(o_24482, NM(1144), SITE(26880))))) ? Value(0.0) : f2603(o_24482, L5_22245, world_22189, need3_22253));
if (less(beam2_24491, Value(0.01), 1)) {
(void)({ Value t42464 = add(x_24486, Value(((({ Value t42460 = get(o_24482, NM(370), SITE(26881)); (num(t42460) * num(get(o_24482, NM(85), SITE(26882)))); }) * 0.48) * m3_24485))); Value t42465 = get(o_24482, NM(370), SITE(26883)); double t42466 = (({ double t42461 = (0.035 * (0.1 + (0.9 * num(glare2_22262->v)))); (t42461 + (0.26 * num(thick_22264->v))); }) * num(beam2_24491)); f2562(t42464, Value(y_24488), Value(m3_24485), t42465, Value(t42466), Value(20.0), z_24483, ({ Value t42463 = get(o_24482, NM(103), SITE(26884)); add(t42463, Value((({ Value t42462 = get(o_24482, NM(370), SITE(26885)); (num(t42462) * num(get(o_24482, NM(85), SITE(26886)))); }) * 0.48))); }), H7_24484, world_22189, PY_22224, yh_22220, H0_22217, f3_22208, dz_22200, c2_22187); });
}
(void)f2542(x_24486, y_24488, W9_24487, z_24483, get(o_24482, NM(370), SITE(26887)), f3_22208, dz_22200, world_22189, L5_22245, bore2_22252, SOFT11_22248, onGround_22251, s2_22210, carX_22218, PX_22223, PY_22224, c2_22187, yh_22220, H0_22217);
(void)({ Value t42471 = c2_22187->v; double t42472 = std::atan((({ Value t42469 = ({ const Value t42467[] = {add(get(o_24482, NM(103), SITE(26888)), Value(1.0))}; call(H7_24484, undefined, t42467, uint32_t(1)); }); (num(t42469) - num(({ const Value t42468[] = {Value((num(get(o_24482, NM(103), SITE(26889))) - 1.0))}; call(H7_24484, undefined, t42468, uint32_t(1)); }))); }) / 2.0)); Value t42473 = get(L5_22245->v, NM(65), SITE(26890)); f904(t42471, o_24482, x_24486, y_24488, m3_24485, t42472, t42473, time_22202->v, ((less(get(o_24482, NM(370), SITE(26891)), Value(0.0), 1) && less(get(o_24482, NM(103), SITE(26892)), own9_22195->v, 1)) && ({ Value t42470 = get(o_24482, NM(103), SITE(26893)); less(t42470, add(own9_22195->v, Value(50.0)), 0); }))); });
(void)({ Value t42475; t42475 = ({ const Value t42476 = mo_22194->v; if (t42476.none()) goto L42474; ({ const Value t42477[] = {f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295), o_24482, x_24486, Value(y_24488), Value(m3_24485), Value(less(beam2_24491, Value(0.3), 1))}; invoke(t42476, NM(1587), SITE(26894), t42477, uint32_t(6)); }); }); L42474: t42475; });
(void)({ Value t42479; t42479 = ({ const Value t42480 = get(world_22189, NM(104), SITE(26895)); const Value t42481 = get(t42480, NM(1588), SITE(26896)); if (t42481.none()) goto L42478; ({ const Value t42482[] = {f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295), o_24482, x_24486, Value(y_24488), Value(m3_24485), z_24483}; call(t42481, t42480, t42482, uint32_t(6)); }); }); L42478: t42479; });
if ((std::fabs(num(({ const Value t42483 = get(o_24482, NM(1308), SITE(26897)); truthy(t42483) ? t42483 : Value(0.0); }))) > 0.3)) {
{
(void)({ const Value t42484 = c2_22187->v; invoke(t42484, NM(35), SITE(26898), nullptr, uint32_t(0)); });
(void)({ Value t42485 = get(o_24482, NM(370), SITE(26899)); Value t42486 = get(o_24482, NM(1308), SITE(26900)); Value t42487 = get(o_24482, NM(296), SITE(26901)); f2546(t42485, t42486, t42487, x_24486, y_24488, get(o_24482, NM(85), SITE(26902)), c2_22187, eye5_22216); });
(void)f2549(o_24482, z_24483, H7_24484, Value(less(beam2_24491, Value(0.5), 1)), note2_22293, c2_22187, rests_22191, f3_22208, dz_22200, world_22189, tone3_22288, L5_22245, airy2_22286, pale2_22283, time_22202, PX_22223, PY_22224, mo_22194, need3_22253, LIT6_22330, near14_22339, carX_22218, s2_22210, yh_22220, H0_22217, facing_22232, sunX_22229, w_22192, st6_22190, keep4_22299, big4_22292, turn8_22204, view10_22225, along4_22419, inTunnel_22305, box11_22188, right3_22222, land3_22205, v_22197, vel_22196, k_22207, bot_22221, X0_22323, X1_22324, line10_22284, white2_22239, here3_22215, here__22243, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, across4_22371, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, clearOf_22346, kit__22295);
(void)({ const Value t42488 = c2_22187->v; invoke(t42488, NM(40), SITE(26903), nullptr, uint32_t(0)); });
}
} else {
(void)f2549(o_24482, z_24483, H7_24484, Value(less(beam2_24491, Value(0.5), 1)), note2_22293, c2_22187, rests_22191, f3_22208, dz_22200, world_22189, tone3_22288, L5_22245, airy2_22286, pale2_22283, time_22202, PX_22223, PY_22224, mo_22194, need3_22253, LIT6_22330, near14_22339, carX_22218, s2_22210, yh_22220, H0_22217, facing_22232, sunX_22229, w_22192, st6_22190, keep4_22299, big4_22292, turn8_22204, view10_22225, along4_22419, inTunnel_22305, box11_22188, right3_22222, land3_22205, v_22197, vel_22196, k_22207, bot_22221, X0_22323, X1_22324, line10_22284, white2_22239, here3_22215, here__22243, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, across4_22371, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, clearOf_22346, kit__22295);
}
if (less(beam2_24491, Value(0.01), 1)) {
(void)({ Value t42491 = f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295); Value t42492 = add(x_24486, Value(((({ Value t42489 = get(o_24482, NM(370), SITE(26904)); (num(t42489) * num(get(o_24482, NM(85), SITE(26905)))); }) * 0.47) * m3_24485))); Value t42493 = G.LAMP4_2657; f2271(t42491, t42492, (y_24488 - (0.66 * m3_24485)), (4.2 * m3_24485), t42493, ({ double t42490 = (0.8 * num(beam2_24491)); (t42490 * (0.2 + (0.8 * num(glare2_22262->v)))); })); });
}
if ((rel_24489 > 7.0)) {
{
(void)({ Value t42501 = c2_22187->v; ({ const Value t42500 = ({ const Value t42494[] = {({ const Value t42495[] = {({ const Value t42496 = L5_22245->v; ({ const Value t42497[] = {({ const Value t42498[] = {({ const Value t42499 = get(o_24482, NM(193), SITE(26906)); truthy(t42499) ? t42499 : TX(2052); })}; call(G.hex5_2577, undefined, t42498, uint32_t(1)); })}; invoke(t42496, NM(193), SITE(26907), t42497, uint32_t(1)); }); }), get(L5_22245->v, NM(506), SITE(26908)), Value(0.35)}; call(G.mixc3_2579, undefined, t42495, uint32_t(3)); }), Value((0.3 * (1.0 - a2_24490)))}; call(G.css2_2578, undefined, t42494, uint32_t(2)); }); set(t42501, NM(289), t42500, SITE(26909)); t42500; }); });
(void)({ const double t42502 = 1.0; set(c2_22187->v, NM(290), Value(t42502), SITE(26910)); t42502; });
(void)({ const Value t42503 = c2_22187->v; invoke(t42503, NM(119), SITE(26911), nullptr, uint32_t(0)); });
for (Walk t42504(listed({Value(0.35), Value(0.8)})); t42504.next();) { Value e_24492 = t42504.now();
{
(void)({ const Value t42505 = c2_22187->v; ({ const Value t42506[] = {Value(((num(x_24486) - (W9_24487 / 2.0)) - rel_24489)), Value((y_24488 - (num(e_24492) * m3_24485)))}; invoke(t42505, NM(326), SITE(26912), t42506, uint32_t(2)); }); });
(void)({ const Value t42507 = c2_22187->v; ({ const Value t42508[] = {Value((num(x_24486) - (W9_24487 / 2.0))), Value((y_24488 - (num(e_24492) * m3_24485)))}; invoke(t42507, NM(276), SITE(26913), t42508, uint32_t(2)); }); });
(void)({ const Value t42509 = c2_22187->v; ({ const Value t42510[] = {add(x_24486, Value((W9_24487 / 2.0))), Value((y_24488 - (num(e_24492) * m3_24485)))}; invoke(t42509, NM(326), SITE(26914), t42510, uint32_t(2)); }); });
(void)({ const Value t42511 = c2_22187->v; ({ const Value t42512[] = {add(add(x_24486, Value((W9_24487 / 2.0))), Value(rel_24489)), Value((y_24488 - (num(e_24492) * m3_24485)))}; invoke(t42511, NM(276), SITE(26915), t42512, uint32_t(2)); }); });
}
}
(void)({ const Value t42513 = c2_22187->v; invoke(t42513, NM(291), SITE(26916), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2547(const Call& c) { (void)c; const Value world_22189 = c.fn->held_()[0]; Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_22223 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box11_22188 = c.fn->held_()[4]; Box* right3_22222 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PY_22224 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* vel_22196 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* headlamp_22462 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* glare2_22262 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* thick_22264 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L5_22245 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* time_22202 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* own9_22195 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* mo_22194 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* veh_22460 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_22218 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_22210 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_22220 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_22217 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* need3_22253 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* bore2_22252 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* SOFT11_22248 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* onGround_22251 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st6_22190 = c.fn->held_()[25]; Box* keep4_22299 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big4_22292 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn8_22204 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* sunX_22229 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* view10_22225 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* along4_22419 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* inTunnel_22305 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* land3_22205 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* v_22197 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* k_22207 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* bot_22221 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X0_22323 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* X1_22324 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* line10_22284 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* pale2_22283 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* white2_22239 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* here3_22215 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* here__22243 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sky3_22226 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* lamps4_22258 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* lampK_22255 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* win3_22267 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* hour_22263 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* dew_22291 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* doy_22234 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* sunEl_22227 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* bare6_22236 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* autumn2_22235 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* snow2_22237 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* ra_22240 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rb_22241 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rt_22242 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* RG_22201 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* now5_22270 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* len3_22206 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_22304 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_22313 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_22318 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_22319 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_22288 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across4_22371 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_22286 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_22278 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_22279 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground9_22281 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_22282 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_22289 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride6_22458 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* folk4_22412 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* lives_22408 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* herd_22416 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* animal_22414 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* stroll2_22413 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* looks_22411 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* dust2_22417 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* blinkOn_22418 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* near14_22339 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* clearOf_22346 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* kit__22295 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* eye5_22216 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* note2_22293 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* rests_22191 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* LIT6_22330 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* facing_22232 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* w_22192 = reinterpret_cast<Box*>(c.fn->held_()[90].b); return Value(f2547(c[0], c[1], c[2], world_22189, f3_22208, dz_22200, PX_22223, box11_22188, right3_22222, PY_22224, vel_22196, headlamp_22462, glare2_22262, thick_22264, c2_22187, L5_22245, time_22202, own9_22195, mo_22194, veh_22460, carX_22218, s2_22210, yh_22220, H0_22217, need3_22253, bore2_22252, SOFT11_22248, onGround_22251, st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, land3_22205, v_22197, k_22207, bot_22221, X0_22323, X1_22324, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, sky3_22226, lamps4_22258, lampK_22255, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, near14_22339, clearOf_22346, kit__22295, eye5_22216, note2_22293, rests_22191, LIT6_22330, facing_22232, w_22192)); }
// part_ 83059
Value f2675(Value k2_25112, Value way4_25113, double u2_25103, double q2_25104) { Globals& G = *now_; 
double u_25114 = (u2_25103 + (num(k2_25112) * q2_25104)); double m3_25115 = Jround(u_25114);
return ({ const Value t43665[] = {Value(((less(way4_25113, Value(0.0), 1) ? ((u_25114 - m3_25115) + 0.5) : ((m3_25115 + 0.5) - u_25114)) / q2_25104)), Value(0.001), Value(1.0)}; call(G.clamp4_264, undefined, t43665, uint32_t(3)); });
}
// function 87100
Value w2742(const Call& c) { Globals& G = *now_; (void)c;   const Value p_25481 = c.fn->held_()[0]; const double half6_25484 = num(c.fn->held_()[1]); const Value air_25388 = c.fn->held_()[2];  Value m3_25485 = c[0]; Value o_25486 = c[1]; 
return Value(Jmin(num(m3_25485), num(({ const Value t44182[] = {Value(({ double t44184 = ((({ double t44183 = std::fabs((num(element(o_25486, 0.0)) - num(p_25481))); (t44183 - num(element(o_25486, 1.0))); }) - half6_25484) - 5.0); (t44184 / (truthy(air_25388) ? 2.0 : 8.0)); }))}; call(G.clamp4_264, undefined, t44182, uint32_t(1)); }))));
}
// long4 88606
Value f2763(double a2_25602, double w2_25603, double H7_25604, double R6_25605, Value wall6_25606, Value roof6_25607, Value walls2_25581, Value dim15_25576, Value css12_25570, Value mixc18_25571, Value K2_25564, Value o_25568, Value L5_25572, Value c2_25569, Value X_25578, Value Yb_25579, Value x_25565, Value m3_25567, Value y_25566) { 
(void)({ const Value t44479 = walls2_25581; ({ const Value t44480[] = {listed({Value(a2_25602), Value(w2_25603), Value(H7_25604), Value(0.0)})}; invoke(t44479, NM(2), SITE(28207), t44480, uint32_t(1)); }); });
(void)({ Value t44481 = listed({listed({Value(a2_25602), Value(0.0)}), listed({Value(a2_25602), Value(H7_25604)}), listed({Value((a2_25602 + w2_25603)), Value(H7_25604)}), listed({Value((a2_25602 + w2_25603)), Value(0.0)})}); f2761(t44481, f2757(wall6_25606, css12_25570, mixc18_25571, K2_25564, o_25568, L5_25572), c2_25569, X_25578, Yb_25579, x_25565, m3_25567, y_25566); });
(void)({ Value t44482 = listed({listed({Value((a2_25602 - 0.6)), Value((H7_25604 - 0.1))}), listed({Value((a2_25602 + 1.4)), Value((H7_25604 + R6_25605))}), listed({Value(((a2_25602 + w2_25603) - 1.4)), Value((H7_25604 + R6_25605))}), listed({Value(((a2_25602 + w2_25603) + 0.6)), Value((H7_25604 - 0.1))})}); f2761(t44482, f2758(roof6_25607, K2_25564, dim15_25576, css12_25570, mixc18_25571, o_25568, L5_25572), c2_25569, X_25578, Yb_25579, x_25565, m3_25567, y_25566); });
return undefined;
}
// side8 93391
double f2941(double i_26793, Value i0_26679, Value dx_26682, Value w_26784, double sun_26717, Value k_26785, Value sd_26692, Value n3_26677) { 
return ({ double t47006 = (({ Value t47005 = f2940(({ double t47003 = (num(add(i0_26679, Value(i_26793))) * num(dx_26682)); (t47003 + (num(w_26784) * 0.2)); }), sd_26692, n3_26677, w_26784); (num(t47005) - num(f2940(({ double t47004 = (num(add(i0_26679, Value(i_26793))) * num(dx_26682)); (t47004 - (num(w_26784) * 0.2)); }), sd_26692, n3_26677, w_26784))); }) * sun_26717); (t47006 * (truthy(k_26785) ? 1.0 : (-1.0))); });
}
// function 97177
Value w2956(const Call& c) { Globals& G = *now_; (void)c;   const double a2_26918 = num(c.fn->held_()[0]); const double h4_26920 = num(c.fn->held_()[1]); const double w_26919 = num(c.fn->held_()[2]); const Value C7_26921 = c.fn->held_()[3];  Value K3_26940 = c[0]; Value P16_26941 = c[1]; 
(void)({ const Value t47228[] = {K3_26940, P16_26941, listed({listed({Value(a2_26918), Value(0.0)}), listed({Value(a2_26918), Value(h4_26920)}), listed({Value((a2_26918 + w_26919)), Value(h4_26920)}), listed({Value((a2_26918 + w_26919)), Value(0.0)})}), C7_26921, Value(0.34)}; call(G.wash3_3049, undefined, t47228, uint32_t(5)); });
(void)({ const Value t47229 = P16_26941; ({ const Value t47230[] = {Value((a2_26918 + (w_26919 / 2.0))), Value(2.0), Value((w_26919 * 0.7)), listed({Value(255.0), Value(210.0), Value(140.0)}), Value(0.34)}; invoke(t47229, NM(498), SITE(29850), t47230, uint32_t(5)); }); });
return undefined;
}
// r4 99765
Value f3031(Value n3_27406, Value world_27384, Box* i_27401) { Globals& G = *now_; 
return ({ const Value t48339[] = {get(world_27384, NM(516), SITE(30516)), add(Value(2200.0), n3_27406), i_27401->v}; call(G.hash_268, undefined, t48339, uint32_t(3)); });
}
Value w3031(const Call& c) { (void)c; const Value world_27384 = c.fn->held_()[0]; Box* i_27401 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3031(c[0], world_27384, i_27401)); }
// tint4 101386
Value f3109(Value q2_27993, Value mixc18_27978, Value L5_27976, double air_27980) { 
return ({ const Value t49533[] = {({ const Value t49534[] = {({ const Value t49535 = L5_27976; ({ const Value t49536[] = {q2_27993}; invoke(t49535, NM(193), SITE(31279), t49536, uint32_t(1)); }); }), get(L5_27976, NM(506), SITE(31280)), Value(air_27980)}; call(mixc18_27978, undefined, t49534, uint32_t(3)); }), get(L5_27976, NM(104), SITE(31281)), Value((0.18 * (1.0 - num(get(L5_27976, NM(502), SITE(31282))))))}; call(mixc18_27978, undefined, t49533, uint32_t(3)); });
}
// H7 101897
Value f3159(Value X_28414, Value world_28395) { 
return ({ const Value t50399 = world_28395; ({ const Value t50400[] = {X_28414}; invoke(t50399, NM(42), SITE(31796), t50400, uint32_t(1)); }); });
}
// function 112149
Value w3349(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_30206 = c.fn->held_()[0]; const Value PX_30210 = c.fn->held_()[1]; const double z1_30218 = num(c.fn->held_()[2]); const Value PY_30211 = c.fn->held_()[3]; const Value K2_30205 = c.fn->held_()[4];  Value X_30229 = c[0]; Value i_30230 = c[1]; 
return ({ const Value t54228 = c2_30206; const Value t54229 = element(t54228, (truthy(i_30230) ? TX(257) : TX(258))); ({ const Value t54230[] = {({ const Value t54231[] = {X_30229, Value(z1_30218)}; call(PX_30210, undefined, t54231, uint32_t(2)); }), ({ const Value t54232[] = {({ const Value t54233[] = {K2_30205, X_30229}; call(G.levOf_3537, undefined, t54233, uint32_t(2)); }), Value(z1_30218)}; call(PY_30211, undefined, t54232, uint32_t(2)); })}; call(t54229, t54228, t54230, uint32_t(2)); }); });
}
// function 115560
Value w3413(const Call& c) { (void)c;   const Value q2_30707 = c.fn->held_()[0]; Box* k_30800 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value o_30801 = c[0]; 
double x_30802 = ({ double t55813 = ({ double t55812 = ({ Value t55811 = ({ Value t55810 = get(q2_30707, NM(1718), SITE(34798)); element(t55810, k_30800->v); }); (num(t55811) - num(get(o_30801, NM(103), SITE(34799)))); }); (t55812 * num(get(o_30801, NM(370), SITE(34800)))); }); (t55813 - (num(get(o_30801, NM(85), SITE(34801))) / 2.0)); });
return Value(((x_30802 < (10.0 + (({ Value t55814 = get(o_30801, NM(296), SITE(34802)); (num(t55814) * num(get(o_30801, NM(296), SITE(34803)))); }) / 5.0))) && (x_30802 > ((-num(get(o_30801, NM(85), SITE(34804)))) - 2.0))));
}
// line10 117327
Value f3459(double h4_31168, double w_31169, Value col_31170, Value c2_31153, Value K2_31148, double a2_31159, double z_31150, double G23_31162, double b_31160, Value Q6_31149, double H7_31151) { 
(void)({ const Value t56505 = c2_31153; invoke(t56505, NM(119), SITE(35276), nullptr, uint32_t(0)); });
(void)({ const Value t56506 = c2_31153; ({ const Value t56507[] = {({ const Value t56508 = K2_31148; ({ const Value t56509[] = {Value(a2_31159), Value(z_31150)}; invoke(t56508, NM(523), SITE(35277), t56509, uint32_t(2)); }); }), f3458(a2_31159, h4_31168, K2_31148, Q6_31149, H7_31151, z_31150)}; invoke(t56506, NM(326), SITE(35278), t56507, uint32_t(2)); }); });
{ double X_31171 = (std::ceil((a2_31159 / G23_31162)) * G23_31162);
for (; (X_31171 < b_31160); (void)(X_31171 = (X_31171 + G23_31162))) {
(void)({ const Value t56511 = c2_31153; ({ const Value t56512[] = {({ const Value t56513 = K2_31148; ({ const Value t56514[] = {Value(X_31171), Value(z_31150)}; invoke(t56513, NM(523), SITE(35279), t56514, uint32_t(2)); }); }), f3458(X_31171, h4_31168, K2_31148, Q6_31149, H7_31151, z_31150)}; invoke(t56511, NM(276), SITE(35280), t56512, uint32_t(2)); }); });
} }
(void)({ const Value t56515 = c2_31153; ({ const Value t56516[] = {({ const Value t56517 = K2_31148; ({ const Value t56518[] = {Value(b_31160), Value(z_31150)}; invoke(t56517, NM(523), SITE(35281), t56518, uint32_t(2)); }); }), f3458(b_31160, h4_31168, K2_31148, Q6_31149, H7_31151, z_31150)}; invoke(t56515, NM(276), SITE(35282), t56516, uint32_t(2)); }); });
(void)({ const Value t56519 = col_31170; set(c2_31153, NM(289), t56519, SITE(35283)); t56519; });
(void)({ const double t56520 = w_31169; set(c2_31153, NM(290), Value(t56520), SITE(35284)); t56520; });
(void)({ const Value t56521 = c2_31153; invoke(t56521, NM(291), SITE(35285), nullptr, uint32_t(0)); });
return undefined;
}
// G23 118485
Value f3587(double X_31948, Value world_31936) { 
return ({ const Value t58513 = world_31936; ({ const Value t58514[] = {Value(X_31948)}; invoke(t58513, NM(42), SITE(36448), t58514, uint32_t(1)); }); });
}
// function 118747
Value w3619(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_32134 = c.fn->held_()[0]; Box* X_32142 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value Q6_32141 = c.fn->held_()[2];   
return ({ const Value t58922[] = {K2_32134, X_32142->v, Value(37.3), made(SHAPE(579), {({ const Value t58924 = ({ Value t58923 = made(SHAPE(580), {listed({Value(190.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}); element(t58923, get(Q6_32141, NM(83), SITE(36759))); }); truthy(t58924) ? t58924 : G.WARM21_3648; })})}; call(G.lampPost_3734, undefined, t58922, uint32_t(4)); });
}
// pet 120896
Value f3717(Value K2_32917, Value X_32918, double z_32919, Value kind3_32920, double id_32921, Value o_32922) { Globals& G = *now_; if (missing(o_32922)) o_32922 = Value(object()); 
Value B14_32923 = element(G.BEASTS_2038, kind3_32920); Value q2_32924 = ({ const Value t60575[] = {Value(id_32921)}; call(G.coat_2067, undefined, t60575, uint32_t(1)); }); Value t_32925 = ({ const Value t60576[] = {K2_32917}; call(G.tone__3868, undefined, t60576, uint32_t(1)); }); double m3_32926 = ({ Value t60577 = get(K2_32917, NM(116), SITE(37723)); (num(t60577) / num(add(Value(z_32919), get(K2_32917, NM(517), SITE(37724))))); }); Value l_32927 = ({ const Value t60578 = element(G.COATS_2191, kind3_32920); truthy(t60578) ? t60578 : listed({TX(517)}); });
if (!truthy(({ const Value t60579[] = {B14_32923}; call(G.DRESS_2066, undefined, t60579, uint32_t(1)); }))) {
return undefined;
}
(void)({ Value t60608 = get(K2_32917, NM(186), SITE(37725)); Value t60609 = ({ const Value t60580 = K2_32917; ({ const Value t60581[] = {X_32918, Value(z_32919)}; invoke(t60580, NM(523), SITE(37726), t60581, uint32_t(2)); }); }); double t60610 = ({ Value t60589 = add(({ const Value t60582 = K2_32917; ({ const Value t60583[] = {((z_32919 < 52.0) ? ({ const Value t60584 = get(K2_32917, NM(515), SITE(37727)); ({ const Value t60585[] = {X_32918}; invoke(t60584, NM(42), SITE(37728), t60585, uint32_t(1)); }); }) : ({ const Value t60586 = get(K2_32917, NM(104), SITE(37729)); ({ const Value t60587[] = {X_32918, Value(z_32919)}; invoke(t60586, NM(81), SITE(37730), t60587, uint32_t(2)); }); })), Value(z_32919)}; invoke(t60582, NM(524), SITE(37731), t60583, uint32_t(2)); }); }), Value(1.0)); (num(t60589) - (num(({ const Value t60588 = get(o_32922, NM(145), SITE(37732)); truthy(t60588) ? t60588 : Value(0.0); })) * m3_32926)); }); f1173(t60608, kind3_32920, t60609, Value(t60610), Value(m3_32926), ({ Obj* t60590 = object(8); t60590->put(NM(4), Value(0.75)); t60590->put(NM(49), ({ const Value t60591 = K2_32917; ({ const Value t60592[] = {get(K2_32917, NM(49), SITE(37733)), Value(0.7)}; invoke(t60591, NM(479), SITE(37734), t60592, uint32_t(2)); }); })); t60590->put(NM(999), Value(((num(get(K2_32917, NM(507), SITE(37735))) * 5.0) + id_32921))); copyInto(t60590, o_32922); t60590->put(NM(204), ({ const Value t60593[] = {get(q2_32924, NM(178), SITE(37736))}; call(t_32925, undefined, t60593, uint32_t(1)); })); t60590->put(NM(239), ({ const Value t60594 = K2_32917; ({ const Value t60595[] = {({ const Value t60596 = K2_32917; ({ const Value t60597[] = {({ const Value t60598 = get(K2_32917, NM(207), SITE(37737)); ({ const Value t60599[] = {({ const Value t60601 = ({ const Value t60600[] = {get(q2_32924, NM(178), SITE(37738))}; call(G.hx6_3869, undefined, t60600, uint32_t(1)); }); ({ const Value t60602[] = {Value(function(w3718, "", 1, {}, 2))}; invoke(t60601, NM(16), SITE(37739), t60602, uint32_t(1)); }); })}; invoke(t60598, NM(193), SITE(37740), t60599, uint32_t(1)); }); }), get(get(K2_32917, NM(207), SITE(37741)), NM(104), SITE(37742)), Value((0.2 * num(get(get(K2_32917, NM(207), SITE(37743)), NM(65), SITE(37744)))))}; invoke(t60596, NM(480), SITE(37745), t60597, uint32_t(3)); }); })}; invoke(t60594, NM(479), SITE(37746), t60595, uint32_t(1)); }); })); t60590->put(NM(255), ({ const Value t60603[] = {element(l_32927, Jmod(id_32921, num(lengthOf(l_32927, SITE(37747)))))}; call(t_32925, undefined, t60603, uint32_t(1)); })); t60590->put(NM(896), made(SHAPE(370), {({ const Value t60604[] = {get(q2_32924, NM(408), SITE(37748))}; call(t_32925, undefined, t60604, uint32_t(1)); }), ({ const Value t60605[] = {get(q2_32924, NM(790), SITE(37749))}; call(t_32925, undefined, t60605, uint32_t(1)); }), ({ const Value t60607 = get(q2_32924, NM(348), SITE(37750)); !truthy(t60607) ? t60607 : ({ const Value t60606[] = {get(q2_32924, NM(348), SITE(37751))}; call(t_32925, undefined, t60606, uint32_t(1)); }); })})); Value{t60590}; })); });
return undefined;
}
// function 121160
Value w3743(const Call& c) { (void)c;   const Value x_33127 = c.fn->held_()[0]; const Value R6_33128 = c.fn->held_()[1]; const Value h4_33134 = c.fn->held_()[2];  Value __33141 = c[0]; Value i_33142 = c[1]; 
double a2_33143 = (M_PI * (1.0 - (num(i_33142) / 24.0)));
return listed({add(x_33127, Value((std::cos(a2_33143) * num(R6_33128)))), Value(((std::sin(a2_33143) * num(R6_33128)) * num(h4_33134)))});
}
// at19 121195
Value f3746(double p_33165, Value q2_33166, double x_33155, double u_33161, double v_33162, Value y_33156) { 
return listed({Value(((x_33155 + (p_33165 * u_33161)) - (num(q2_33166) * v_33162))), ({ Value t61053 = add(y_33156, Value((p_33165 * v_33162))); add(t61053, Value((num(q2_33166) * u_33161))); })});
}
// plaza 124749
Value f3972(Value K2_34797, Value i_34798, Value T6_34799) { Globals& G = *now_; 
Value P15_34800 = ({ const Value t64985[] = {K2_34797, T6_34799}; call(G.at10_4036, undefined, t64985, uint32_t(2)); }); Value f3_34801 = ({ const Value t64986[] = {K2_34797}; call(G.near6_3195, undefined, t64986, uint32_t(1)); }); const Value t64987 = K2_34797; needObject(t64987); Value L5_34802 = get(t64987, NM(207), SITE(40061)); Value s2_34803 = get(i_34798, NM(516), SITE(40062));
(void)({ const Value t64988 = P15_34800; ({ const Value t64989[] = {Value((-22.0)), Value(0.0), Value(44.0), Value(0.5), ({ const Value t64990[] = {listed({Value(190.0), Value(188.0), Value(182.0)})}; call(f3_34801, undefined, t64990, uint32_t(1)); })}; invoke(t64988, NM(488), SITE(40063), t64989, uint32_t(5)); }); });
(void)({ const Value t64991 = P15_34800; ({ const Value t64992[] = {Value((-15.0)), Value(0.5), Value(30.0), Value(9.0), ({ const Value t64993 = K2_34797; ({ const Value t64994[] = {({ const Value t64995 = K2_34797; ({ const Value t64996[] = {({ const Value t64997 = K2_34797; ({ const Value t64998[] = {({ const Value t64999 = L5_34802; ({ const Value t65000[] = {listed({Value(110.0), Value(130.0), Value(146.0)})}; invoke(t64999, NM(193), SITE(40064), t65000, uint32_t(1)); }); }), get(L5_34802, NM(506), SITE(40065)), Value(0.35)}; invoke(t64997, NM(480), SITE(40066), t64998, uint32_t(3)); }); }), listed({Value(255.0), Value(240.0), Value(214.0)}), Value((0.6 * num(({ const Value t65001[] = {K2_34797}; call(G.eve3_3928, undefined, t65001, uint32_t(1)); }))))}; invoke(t64995, NM(480), SITE(40067), t64996, uint32_t(3)); }); })}; invoke(t64993, NM(479), SITE(40068), t64994, uint32_t(1)); }); })}; invoke(t64991, NM(488), SITE(40069), t64992, uint32_t(5)); }); });
(void)({ const Value t65002 = P15_34800; ({ const Value t65003[] = {({ const Value t65004 = global(NM(122), SITE(40070)); ({ const Value t65005[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w3973, "", 2, {}, 2))}; invoke(t65004, NM(123), SITE(40071), t65005, uint32_t(2)); }); }), ({ const Value t65006[] = {listed({Value(176.0), Value(182.0), Value(186.0)})}; call(f3_34801, undefined, t65006, uint32_t(1)); }), Value(1.2)}; invoke(t65002, NM(210), SITE(40072), t65003, uint32_t(3)); }); });
(void)({ const Value t65007 = P15_34800; ({ const Value t65008[] = {Value((-17.0)), Value(9.4), Value(34.0), Value(0.7), ({ const Value t65009[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_34801, undefined, t65009, uint32_t(1)); })}; invoke(t65007, NM(488), SITE(40073), t65008, uint32_t(5)); }); });
(void)({ const Value t65010 = P15_34800; ({ const Value t65011[] = {Value((-3.0)), Value(0.5), Value(6.0), Value(3.0), ({ const Value t65012 = K2_34797; ({ const Value t65013[] = {({ const Value t65014 = K2_34797; ({ const Value t65015[] = {({ const Value t65016 = L5_34802; ({ const Value t65017[] = {listed({Value(90.0), Value(100.0), Value(110.0)})}; invoke(t65016, NM(193), SITE(40074), t65017, uint32_t(1)); }); }), listed({Value(255.0), Value(244.0), Value(224.0)}), Value((0.4 + (0.5 * num(({ const Value t65018[] = {K2_34797}; call(G.eve3_3928, undefined, t65018, uint32_t(1)); })))))}; invoke(t65014, NM(480), SITE(40075), t65015, uint32_t(3)); }); })}; invoke(t65012, NM(479), SITE(40076), t65013, uint32_t(1)); }); })}; invoke(t65010, NM(488), SITE(40077), t65011, uint32_t(5)); }); });
const Value t65019 = K2_34797; needObject(t65019); Value c2_34804 = get(t65019, NM(186), SITE(40078));
(void)({ const double t65020 = Jmax(2.0, (0.55 * num(get(P15_34800, NM(302), SITE(40079))))); set(c2_34804, NM(290), Value(t65020), SITE(40080)); t65020; });
(void)({ const Value t65022 = ({ const Value t65021[] = {listed({Value(186.0), Value(62.0), Value(50.0)})}; call(f3_34801, undefined, t65021, uint32_t(1)); }); set(c2_34804, NM(289), t65022, SITE(40081)); t65022; });
(void)({ const Value t65023 = c2_34804; invoke(t65023, NM(119), SITE(40082), nullptr, uint32_t(0)); });
(void)({ const Value t65024 = c2_34804; ({ const Value t65025[] = {({ const Value t65026 = P15_34800; ({ const Value t65027[] = {Value((-9.6))}; invoke(t65026, NM(481), SITE(40083), t65027, uint32_t(1)); }); }), ({ const Value t65028 = P15_34800; ({ const Value t65029[] = {Value(2.9)}; invoke(t65028, NM(485), SITE(40084), t65029, uint32_t(1)); }); }), Value((2.3 * num(get(P15_34800, NM(302), SITE(40085))))), Value((2.4 * num(get(P15_34800, NM(302), SITE(40086))))), Value(0.5), Value(0.0), Value(G.TAU54_3907)}; invoke(t65024, NM(324), SITE(40087), t65025, uint32_t(7)); }); });
(void)({ const Value t65030 = c2_34804; invoke(t65030, NM(291), SITE(40088), nullptr, uint32_t(0)); });
(void)({ const double t65031 = 0.9; set(c2_34804, NM(290), Value(t65031), SITE(40089)); t65031; });
(void)({ const Value t65032[] = {K2_34797, P15_34800, listed({listed({Value((-19.5)), Value(8.0), TX(2446)}), listed({Value(9.6), Value(7.0), TX(2446)}), listed({Value(14.4), Value(8.4), TX(2446)}), listed({Value(19.6), Value(7.4), TX(2433)})}), s2_34803}; call(G.trees_4041, undefined, t65032, uint32_t(4)); });
for (Walk t65033(listed({Value((-19.5)), Value(9.6), Value(14.4), Value(19.6)})); t65033.next();) { Value a2_34808 = t65033.now();
(void)({ const Value t65034 = P15_34800; ({ const Value t65035[] = {Value((num(a2_34808) - 1.1)), Value(0.4), Value(2.2), Value(0.7), ({ const Value t65036[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(f3_34801, undefined, t65036, uint32_t(1)); })}; invoke(t65034, NM(488), SITE(40090), t65035, uint32_t(5)); }); });
}
Value t_34805 = ({ const Value t65037[] = {K2_34797}; call(G.hourOf_3917, undefined, t65037, uint32_t(1)); });
if ((less(t_34805, Value(7.0), 1) && less(t_34805, Value(21.0), 0))) {
(void)({ const Value t65038[] = {K2_34797, add(get(i_34798, NM(103), SITE(40091)), Value(4.0)), Value((num(get(i_34798, NM(522), SITE(40092))) - 0.6)), Value((4.0 + ((less(t_34805, Value(11.5), 1) && less(t_34805, Value(13.5), 0)) ? 4.0 : 0.0))), s2_34803, Value(26.0), made(SHAPE(638), {TX(2489)})}; call(G.crowd3_4038, undefined, t65038, uint32_t(7)); });
}
return undefined;
}
Value w3972(const Call& c) { (void)c;  return Value(f3972(c[0], c[1], c[2])); }
// function 125179
Value w4005(const Call& c) { (void)c;   const Value a2_35119 = c.fn->held_()[0];  Value e_35123 = c[0]; 
return listed({listed({add(a2_35119, Value(10.0)), Value((0.7 + (truthy(double(i32(num(e_35123)) & i32(1.0))) ? 0.0 : 9.0)))}), listed({add(a2_35119, Value(15.0)), Value((0.7 + (truthy(double(i32(num(e_35123)) & i32(1.0))) ? 9.0 : 0.0)))})});
}
// function 129459
Value w4054(const Call& c) { (void)c;     Value q2_35557 = c[0]; 
return ({ const Value t66949 = get(q2_35557, NM(1679), SITE(41068)); truthy(t66949) ? t66949 : Value(0.0); });
}
// part 130093
Value f4145(Value e_36257, Value g_36258, bool along4_36259) { Globals& G = *now_; 
if (along4_36259) {
{
double d_36265 = ({ Value t68055 = get(g_36258, NM(103), SITE(41786)); (num(t68055) - num(get(e_36257, NM(103), SITE(41787)))); }); Value own9_36266 = get(get(e_36257, NM(1204), SITE(41788)), NM(514), SITE(41789)); Value his2_36267 = get(get(g_36258, NM(1204), SITE(41790)), NM(514), SITE(41791)); double x_36268 = (truthy(({ const Value t68063 = own9_36266; !truthy(t68063) ? t68063 : Value(({ Value t68062 = get(own9_36266, NM(61), SITE(41801)); !equal(t68062, ({ 0.0; undefined; })); })); })) ? ((d_36265 > 0.0) ? ({ Value t68056 = get(own9_36266, NM(61), SITE(41792)); (num(t68056) - num(get(e_36257, NM(103), SITE(41793)))); }) : ({ Value t68057 = get(e_36257, NM(103), SITE(41794)); (num(t68057) - num(get(own9_36266, NM(117), SITE(41795)))); })) : (truthy(({ const Value t68061 = his2_36267; !truthy(t68061) ? t68061 : Value(({ Value t68060 = get(his2_36267, NM(61), SITE(41800)); !equal(t68060, ({ 0.0; undefined; })); })); })) ? (std::fabs(d_36265) - ((d_36265 > 0.0) ? ({ Value t68058 = get(g_36258, NM(103), SITE(41796)); (num(t68058) - num(get(his2_36267, NM(117), SITE(41797)))); }) : ({ Value t68059 = get(his2_36267, NM(61), SITE(41798)); (num(t68059) - num(get(g_36258, NM(103), SITE(41799)))); }))) : (std::fabs(d_36265) / 2.0)));
return ({ const Value t68064[] = {Value((x_36268 / std::fabs(d_36265))), Value(0.04), Value(0.96)}; call(G.clamp4_264, undefined, t68064, uint32_t(3)); });
}
}
double a2_36260 = ({ Value t68065 = get(e_36257, NM(522), SITE(41802)); Jmin(num(t68065), num(get(g_36258, NM(522), SITE(41803)))); }); double b_36261 = ({ Value t68066 = get(e_36257, NM(522), SITE(41804)); Jmax(num(t68066), num(get(g_36258, NM(522), SITE(41805)))); }); Value n3_36262 = ({ const Value t68067[] = {Value(b_36261)}; call(G.rowOf2_4189, undefined, t68067, uint32_t(1)); }); Value q2_36263 = ((a2_36260 < 57.0) ? Value(57.0) : ({ Value t68068 = G.ROWS_3_4188; element(t68068, add(n3_36262, Value(1.0))); }));
double v_36264 = ((less(q2_36263, Value(a2_36260), 1) && less(q2_36263, Value(b_36261), 0)) ? ((num(q2_36263) - a2_36260) / (b_36261 - a2_36260)) : 0.5);
return ({ const Value t68069[] = {Value((({ Value t68070 = get(e_36257, NM(522), SITE(41806)); less(t68070, get(g_36258, NM(522), SITE(41807)), 0); }) ? v_36264 : (1.0 - v_36264))), Value(0.04), Value(0.96)}; call(G.clamp4_264, undefined, t68069, uint32_t(3)); });
}
// function 130562
Value w4244(const Call& c) { (void)c;   const Value r4_36805 = c.fn->held_()[0]; Box* m3_36827 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_36791 = c.fn->held_()[2]; Box* i_36804 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_36800 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side8_36802 = c.fn->held_()[5];  Value e_36832 = c[0]; 
return f4239(add(e_36832, Value((60.0 * num(m3_36827->v)))), sd_36791, i_36804, j_36800, side8_36802);
}
// q2 130818
Value f4294(Value v_37231, Box* e_37229, double l_37227, Value B14_37210, Value to2_37228) { 
Value u_37232 = add(Value(((num(add(e_37229->v, Value(0.5))) * l_37227) / 7.0)), v_37231);
return listed({({ Value t69634 = element(B14_37210, 0.0); add(t69634, Value((num(element(to2_37228, 0.0)) * num(u_37232)))); }), ({ Value t69635 = element(B14_37210, 1.0); add(t69635, Value((num(element(to2_37228, 1.0)) * num(u_37232)))); }), ({ Value t69636 = element(B14_37210, 2.0); add(t69636, Value((num(element(to2_37228, 2.0)) * num(u_37232)))); })});
}
Value w4294(const Call& c) { (void)c; Box* e_37229 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double l_37227 = num(c.fn->held_()[1]); const Value B14_37210 = c.fn->held_()[2]; const Value to2_37228 = c.fn->held_()[3]; return Value(f4294(c[0], e_37229, l_37227, B14_37210, to2_37228)); }
// vapour 131681
Value f4368(Value A3_37759, Value st6_37760, Value light5_37761) { Globals& G = *now_; 
Value l_37762 = Value(array()); Value e_37763 = get(A3_37759, NM(287), SITE(43583)); Value s2_37764 = get(st6_37760, NM(103), SITE(43584)); Value time_37765 = ({ const Value t70474 = get(st6_37760, NM(507), SITE(43585)); truthy(t70474) ? t70474 : Value(0.0); });
for (Walk t70475(({ const Value t70476 = get(get(A3_37759, NM(173), SITE(43586)), NM(450), SITE(43587)); invoke(t70476, NM(1419), SITE(43588), nullptr, uint32_t(0)); })); t70475.next();) { Value q2_37772 = t70475.now();
if ((({ Value t70477 = get(q2_37772, NM(103), SITE(43589)); less(t70477, Value((num(s2_37764) - 130.0)), 1); }) && ({ Value t70478 = get(q2_37772, NM(103), SITE(43590)); less(t70478, add(s2_37764, Value(1500.0)), 0); }))) {
{
for (Walk t70479(get(q2_37772, NM(637), SITE(43591))); t70479.next();) { Value i_37773 = t70479.now();
if (truthy(({ Value t70481; t70481 = ({ const Value t70482 = i_37773; if (t70482.none()) goto L70480; get(t70482, NM(1822), SITE(43592)); }); L70480: t70481; }))) {
for (Walk t70483(get(i_37773, NM(1822), SITE(43593))); t70483.next();) { Value p_37774 = t70483.now();
{
double x_37775 = ({ Value t70485 = ({ Value t70484 = element(p_37774, 0.0); add(t70484, get(q2_37772, NM(7), SITE(43594))); }); (num(t70485) - num(element(e_37763, 0.0))); }); double z_37776 = ({ Value t70487 = ({ Value t70486 = element(p_37774, 2.0); add(t70486, get(q2_37772, NM(522), SITE(43595))); }); (num(t70487) - num(element(e_37763, 2.0))); }); double d_37777 = Jhypot(x_37775, z_37776);
Value far8_37778 = ({ const Value t70488[] = {p_37774}; call(G.FAR7_4327, undefined, t70488, uint32_t(1)); });
if ((less(Value(d_37777), far8_37778, 0) && ({ double t70490 = ({ double t70489 = (x_37775 * num(element(get(A3_37759, NM(1823), SITE(43596)), 0.0))); (t70489 + (z_37776 * num(element(get(A3_37759, NM(1823), SITE(43597)), 2.0)))); }); (t70490 > (-num(element(p_37774, 7.0)))); }))) {
(void)({ const Value t70491 = l_37762; ({ const Value t70492[] = {listed({Value((d_37777 / num(far8_37778))), Value(x_37775), Value(({ Value t70494 = ({ Value t70493 = element(p_37774, 1.0); add(t70493, get(q2_37772, NM(8), SITE(43598))); }); (num(t70494) - num(element(e_37763, 1.0))); })), Value(z_37776), p_37774, get(i_37773, NM(66), SITE(43599)), Value(d_37777)})}; invoke(t70491, NM(2), SITE(43600), t70492, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
(void)({ const double t70495 = 0.0; set(A3_37759, NM(1824), Value(t70495), SITE(43601)); t70495; });
if (!truthy(lengthOf(l_37762, SITE(43602)))) {
return undefined;
}
(void)({ const Value t70496 = l_37762; ({ const Value t70497[] = {Value(function(w4369, "", 2, {}, 2))}; invoke(t70496, NM(78), SITE(43603), t70497, uint32_t(1)); }); });
double n3_37766 = 0.0; double k_37767 = 0.0;
{ for (; (({ double t70499 = k_37767; less(Value(t70499), lengthOf(l_37762, SITE(43604)), 0); }) && ({ double t70500 = n3_37766; (t70500 < G.MOST11_4326); })); (k_37767 = (k_37767 + 1.0))) {
(void)(n3_37766 = ({ double t70501 = n3_37766; (t70501 + (less(element(element(l_37762, k_37767), 6.0), Value(90.0), 0) ? 8.0 : 5.0)); }));
} }
(void)({ const double t70502 = k_37767; set(l_37762, NM(82), Value(t70502), SITE(43605)); t70502; });
Value g_37768 = get(get(A3_37759, NM(537), SITE(43606)), NM(127), SITE(43607)); Value X_37769 = get(A3_37759, NM(1600), SITE(43608)); Value b_37770 = ({ const Value t70504 = A3_37759; Value t70503 = get(t70504, NM(1825), SITE(43609)); if (!truthy(t70503)) { t70503 = ({ const Value t70505[] = {Value(((9.0 * 6.0) * (G.MOST11_4326 + 8.0)))}; construct(global(NM(205), SITE(43611)), t70505, uint32_t(1)); }); set(t70504, NM(1825), t70503, SITE(43610)); } t70503; });
double j_37771 = 0.0;
{ Value i_37781 = lengthOf(l_37762, SITE(43612));
for (; truthy(({ const double t70507 = num(i_37781); i_37781 = Value((t70507 - 1.0)); t70507; })); ) {
{
const Value t70508 = listOf(element(l_37762, i_37781)); Value part3_37782 = element(t70508, 0.0); Value x_37783 = element(t70508, 1.0); Value y_37784 = element(t70508, 2.0); Value z_37785 = element(t70508, 3.0); Value p_37786 = element(t70508, 4.0); Value lit8_37787 = element(t70508, 5.0); Value d_37788 = element(t70508, 6.0); double N8_37789 = (less(d_37788, Value(90.0), 0) ? 8.0 : 5.0); double dx_37790 = ({ Value t70509 = element(p_37786, 3.0); (num(t70509) - num(element(p_37786, 0.0))); }); double dy_37791 = ({ Value t70510 = element(p_37786, 4.0); (num(t70510) - num(element(p_37786, 1.0))); }); double dz_37792 = ({ Value t70511 = element(p_37786, 5.0); (num(t70511) - num(element(p_37786, 2.0))); }); double long4_37793 = Jhypot({dx_37790, dy_37791, dz_37792}); double seed2_37794 = std::fabs(Jround(({ double t70512 = (num(element(p_37786, 0.0)) * 7.0); (t70512 + (num(element(p_37786, 2.0)) * 13.0)); }))); double rate_37795 = ((1.1 + (0.5 * num(({ const Value t70513[] = {Value(seed2_37794), Value(1.0)}; call(G.hash_268, undefined, t70513, uint32_t(2)); })))) / Jmax(2.2, long4_37793)); double near14_37796 = (1.0 - num(({ const Value t70514[] = {part3_37782, Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t70514, uint32_t(3)); }))); Value was_37797 = (truthy(({ const Value t70517 = lit8_37787; !truthy(t70517) ? t70517 : Value(less(element(lit8_37787, 0.0), Value(0.0), 3)); })) ? ({ const Value t70515 = light5_37761; ({ const Value t70516[] = {Value(function(w4370, "", 2, {lit8_37787}, 2))}; invoke(t70515, NM(16), SITE(43613), t70516, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}));
{ double o_37800 = 0.0;
for (; (o_37800 < N8_37789); (o_37800 = (o_37800 + 1.0))) {
{
double u_37801 = Jmod(num(({ double t70523 = ({ double t70521 = (num(time_37765) * rate_37795); (t70521 + (({ double t70520 = o_37800; (t70520 + (0.5 * num(({ const Value t70519[] = {Value(seed2_37794), Value(2.0), Value(o_37800)}; call(G.hash_268, undefined, t70519, uint32_t(3)); })))); }) / N8_37789)); }); add(Value(t70523), ({ const Value t70522[] = {Value(seed2_37794), Value(3.0)}; call(G.hash_268, undefined, t70522, uint32_t(2)); })); })), 1.0); Value r4_37802 = ({ const Value t70524[] = {element(p_37786, 6.0), element(p_37786, 7.0), Value(Jpow(u_37801, 0.8))}; call(G.mix3_265, undefined, t70524, uint32_t(3)); }); double a2_37803 = ({ double t70529 = (({ double t70527 = ((num(({ const Value t70525[] = {Value((num(element(p_37786, 9.0)) * 1.05)), Value(0.0), Value(0.55)}; call(G.clamp4_264, undefined, t70525, uint32_t(3)); })) * Jpow((8.0 / N8_37789), 0.5)) * Jpow((1.0 - u_37801), 1.4)); (t70527 * num(({ const Value t70526[] = {Value(u_37801), Value(0.0), Value(0.14)}; call(G.ease_267, undefined, t70526, uint32_t(3)); }))); }) * near14_37796); (t70529 * num(({ const Value t70528[] = {d_37788, Value(0.8), Value(3.4)}; call(G.ease_267, undefined, t70528, uint32_t(3)); }))); });
if ((a2_37803 < 0.006)) {
continue;
}
double w_37804 = ((((0.22 * long4_37793) * u_37801) * std::sin((({ double t70530 = ((u_37801 * 4.0) + (num(time_37765) * 0.5)); (t70530 + (o_37800 * 2.4)); }) + seed2_37794))) * 0.4); Value cx_37805 = ({ Value t70531 = add(x_37783, Value((dx_37790 * Jpow(u_37801, 1.4)))); add(t70531, Value((num(element(X_37769, 0.0)) * w_37804))); }); Value cy_37806 = add(y_37784, Value((dy_37791 * u_37801))); Value cz_37807 = ({ Value t70532 = add(z_37785, Value((dz_37792 * Jpow(u_37801, 1.4)))); add(t70532, Value((num(element(X_37769, 2.0)) * w_37804))); });
for (Walk t70533(G.CORNER_4325); t70533.next();) { const Value t70534 = listOf(t70533.now()); Value U2_37808 = element(t70534, 0.0); Value V5_37809 = element(t70534, 1.0);
{
(void)({ double t70537 = ({ const double t70535 = j_37771; j_37771 = (t70535 + 1.0); t70535; }); ({ const Value t70536 = add(cx_37805, Value(((num(element(X_37769, 0.0)) * num(U2_37808)) * num(r4_37802)))); put(b_37770, Value(t70537), t70536); t70536; }); });
(void)({ double t70540 = ({ const double t70538 = j_37771; j_37771 = (t70538 + 1.0); t70538; }); ({ const Value t70539 = add(cy_37806, Value((num(V5_37809) * num(r4_37802)))); put(b_37770, Value(t70540), t70539); t70539; }); });
(void)({ double t70543 = ({ const double t70541 = j_37771; j_37771 = (t70541 + 1.0); t70541; }); ({ const Value t70542 = add(cz_37807, Value(((num(element(X_37769, 2.0)) * num(U2_37808)) * num(r4_37802)))); put(b_37770, Value(t70543), t70542); t70542; }); });
(void)({ const Value t70545 = U2_37808; put(b_37770, Value(({ const double t70544 = j_37771; j_37771 = (t70544 + 1.0); t70544; })), t70545); t70545; });
(void)({ const Value t70547 = V5_37809; put(b_37770, Value(({ const double t70546 = j_37771; j_37771 = (t70546 + 1.0); t70546; })), t70547); t70547; });
{ double c2_37810 = 0.0;
for (; (c2_37810 < 3.0); (c2_37810 = (c2_37810 + 1.0))) {
(void)({ double t70553 = ({ const double t70551 = j_37771; j_37771 = (t70551 + 1.0); t70551; }); ({ const double t70552 = Jmin(1.2, ({ double t70550 = (num(({ Value t70549 = element(p_37786, 8.0); element(t70549, c2_37810); })) / 255.0); (t70550 * num(element(was_37797, c2_37810))); })); put(b_37770, Value(t70553), Value(t70552)); t70552; }); });
} }
(void)({ const double t70555 = a2_37803; put(b_37770, Value(({ const double t70554 = j_37771; j_37771 = (t70554 + 1.0); t70554; })), Value(t70555)); t70555; });
}
}
}
} }
}
} }
(void)({ const double t70556 = (j_37771 / 54.0); set(A3_37759, NM(1824), Value(t70556), SITE(43614)); t70556; });
if (!truthy(j_37771)) {
return undefined;
}
(void)({ const Value t70557 = g_37768; ({ const Value t70558[] = {get(g_37768, NM(1826), SITE(43615))}; invoke(t70557, NM(1827), SITE(43616), t70558, uint32_t(1)); }); });
(void)({ const Value t70559 = g_37768; ({ const Value t70560[] = {Value(false)}; invoke(t70559, NM(1828), SITE(43617), t70560, uint32_t(1)); }); });
(void)({ const Value t70561 = get(A3_37759, NM(537), SITE(43618)); ({ const Value t70562[] = {TX(2577)}; invoke(t70561, NM(855), SITE(43619), t70562, uint32_t(1)); }); });
(void)({ const Value t70563 = g_37768; ({ const Value t70564[] = {element(get(get(get(get(get(A3_37759, NM(537), SITE(43620)), NM(124), SITE(43621)), NM(211), SITE(43622)), NM(125), SITE(43623)), NM(81), SITE(43624)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t70563, NM(1829), SITE(43625), t70564, uint32_t(4)); }); });
(void)({ const Value t70565 = get(A3_37759, NM(537), SITE(43626)); ({ const Value t70566[] = {TX(2578), Value(1.0)}; invoke(t70565, NM(76), SITE(43627), t70566, uint32_t(2)); }); });
(void)({ const Value t70567 = get(A3_37759, NM(537), SITE(43628)); ({ const Value t70568[] = {TX(2577), b_37770, Value(j_37771)}; invoke(t70567, NM(780), SITE(43629), t70568, uint32_t(3)); }); });
(void)({ const Value t70569 = get(A3_37759, NM(537), SITE(43630)); ({ const Value t70570[] = {TX(2578), Value(0.0)}; invoke(t70569, NM(76), SITE(43631), t70570, uint32_t(2)); }); });
(void)({ const Value t70571 = g_37768; ({ const Value t70572[] = {Value(true)}; invoke(t70571, NM(1828), SITE(43632), t70572, uint32_t(1)); }); });
return undefined;
}
// P15 135490
Value f4547(Value q2_39229, double x_39230, double y_39231, Value at19_39212, Value p_39211) { 
return ({ const Value t72675[] = {q2_39229, Value(x_39230), add(get(p_39211, NM(552), SITE(44567)), Value(y_39231))}; call(at19_39212, undefined, t72675, uint32_t(3)); });
}
// function 137974
Value w4636(const Call& c) { (void)c;     Value y_39822 = c[0]; Value i_39823 = c[1]; Value l_39824 = c[2]; 
return Value((!truthy(i_39823) || ((num(y_39822) - num(element(l_39824, (num(i_39823) - 1.0)))) > 0.12)));
}
// round14 138023
Value w4647(const Call& c) { Globals& G = *now_; (void)c;   Box* B14_39785 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D11_39786 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value tone3_39754 = c.fn->held_()[2]; const Value U2_39763 = c.fn->held_()[3]; const Value card5_39752 = c.fn->held_()[4]; const Value V5_39755 = c.fn->held_()[5]; Box* at19_39779 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double W9_39761 = num(c.fn->held_()[7]); const double T6_39762 = num(c.fn->held_()[8]); Box* ex_39780 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* eb_39781 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value p_39891 = c[0]; Value q2_39892 = c[1]; Value tube8_39893 = c[2]; 
double xs_39894 = (num(({ Value t74216 = get(q2_39892, NM(321), SITE(45908)); add(t74216, get(q2_39892, NM(322), SITE(45909))); })) / 2.0); Value z_39895 = add(B14_39785->v, Value((num(D11_39786->v) / 2.0))); double N8_39896 = (less(get(q2_39892, NM(4), SITE(45911)), Value(2.5), 0) ? 8.0 : (less(get(q2_39892, NM(4), SITE(45910)), Value(12.0), 0) ? 16.0 : 24.0)); double nl_39897 = (truthy(get(q2_39892, NM(15), SITE(45913))) ? (less(get(q2_39892, NM(4), SITE(45912)), Value(40.0), 1) ? 12.0 : 8.0) : 1.0); Value ys_39898 = ({ const Value t74228 = ({ const Value t74226 = ({ Arr* t74217 = array(1); spread(t74217, ({ const Value t74218[] = {({ const Value t74224 = ({ Arr* t74219 = array(2); spread(t74219, ({ const Value t74220 = p_39891; ({ const Value t74221[] = {Value(function(w4648, "", 1, {}, 2))}; invoke(t74220, NM(16), SITE(45914), t74221, uint32_t(1)); }); })); spread(t74219, ({ const Value t74222 = global(NM(122), SITE(45915)); ({ const Value t74223[] = {made(SHAPE(6), {Value((nl_39897 + 1.0))}), Value(function(w4649, "", 2, {q2_39892, Value(nl_39897)}, 2))}; invoke(t74222, NM(123), SITE(45916), t74223, uint32_t(2)); }); })); Value{t74219}; }); ({ const Value t74225[] = {Value(function(w4650, "", 1, {}, 2))}; invoke(t74224, NM(16), SITE(45917), t74225, uint32_t(1)); }); })}; construct(global(NM(306), SITE(45918)), t74218, uint32_t(1)); })); Value{t74217}; }); ({ const Value t74227[] = {Value(function(w4651, "", 2, {}, 2))}; invoke(t74226, NM(78), SITE(45919), t74227, uint32_t(1)); }); }); ({ const Value t74229[] = {Value(function(w4652, "", 3, {q2_39892}, 2))}; invoke(t74228, NM(70), SITE(45920), t74229, uint32_t(1)); }); }); Value lv_39900 = ({ const Value t74230 = ys_39898; ({ const Value t74231[] = {Value(function(w4654, "", 1, {p_39891, q2_39892}, 2))}; invoke(t74230, NM(16), SITE(45921), t74231, uint32_t(1)); }); });
Value c2_39901 = ({ const Value t74235 = get(q2_39892, NM(186), SITE(45922)); truthy(t74235) ? t74235 : ({ const Value t74232 = tone3_39754; ({ const Value t74233[] = {Value((xs_39894 - (0.1 * num(get(q2_39892, NM(4), SITE(45923)))))), ({ Value t74234 = get(q2_39892, NM(368), SITE(45924)); add(t74234, Value((0.4 * num(get(q2_39892, NM(140), SITE(45925)))))); })}; invoke(t74232, NM(1137), SITE(45926), t74233, uint32_t(2)); }); }); });

{ double k_39925 = 0.0;
for (; ({ double t74237 = (k_39925 + 1.0); less(Value(t74237), lengthOf(lv_39900, SITE(45927)), 0); }); (k_39925 = (k_39925 + 1.0))) {
{
const Value t74238 = listOf(element(lv_39900, k_39925)); Value ya_39926 = element(t74238, 0.0); Value a2_39927 = element(t74238, 1.0); const Value t74239 = listOf(element(lv_39900, (k_39925 + 1.0))); Value yb_39928 = element(t74239, 0.0); Value b_39929 = element(t74239, 1.0); double sl_39930 = ({ double t74240 = (num(a2_39927) - num(b_39929)); (t74240 / Jmax(0.05, (num(yb_39928) - num(ya_39926)))); });
{ double e_39931 = 0.0;
for (; (e_39931 < N8_39896); (e_39931 = (e_39931 + 1.0))) {
{
double t0_39932 = ((e_39931 / N8_39896) * 6.2832); double t1_39933 = (((e_39931 + 1.0) / N8_39896) * 6.2832); Value l_39935 = listed({listed({Value(t0_39932), a2_39927, ya_39926}), listed({Value(t1_39933), a2_39927, ya_39926}), listed({Value(t1_39933), b_39929, yb_39928}), listed({Value(t0_39932), a2_39927, ya_39926}), listed({Value(t1_39933), b_39929, yb_39928}), listed({Value(t0_39932), b_39929, yb_39928})});
for (Walk t74242(l_39935); t74242.next();) { const Value t74243 = listOf(t74242.now()); Value t_39937 = element(t74243, 0.0); Value w2_39938 = element(t74243, 1.0); Value y2_39939 = element(t74243, 2.0);
{
Value q3_39940 = f4655(t_39937, Jmin(num(get(card5_39752, NM(369), SITE(45928))), num(y2_39939)), w2_39938, U2_39763, xs_39894, tube8_39893, card5_39752, W9_39761, T6_39762);
(void)({ const Value t74244 = V5_39755; ({ const Value t74245[] = {({ Arr* t74246 = array(1); spread(t74246, f4656(t_39937, w2_39938, y2_39939, xs_39894, z_39895)); const Value t74246r = call(at19_39779->v, undefined, t74246->a, uint32_t(t74246->n)); keep(t74246); t74246r; }), q3_39940, c2_39901, Value(((less(element(q3_39940, 0.0), Value(0.0), 0) || less(element(q3_39940, 0.0), Value(1.0), 1)) ? G.PLAIN6_4539 : G.SKIN7_4536)), f4657(t_39937, sl_39930, ex_39780, eb_39781)}; invoke(t74244, NM(691), SITE(45929), t74245, uint32_t(5)); }); });
}
}
}
} }
}
} }
const Value t74247 = listOf(element(lv_39900, (num(lengthOf(lv_39900, SITE(45930))) - 1.0))); Value y_39904 = element(t74247, 0.0); Value w_39905 = element(t74247, 1.0);
if (less(w_39905, Value(0.25), 1)) {
{ double e_39941 = 0.0;
for (; (e_39941 < N8_39896); (e_39941 = (e_39941 + 1.0))) {
(void)({ Value t74251 = listed({listed({Value(xs_39894), y_39904, z_39895}), f4656(Value(((e_39941 / N8_39896) * 6.2832)), w_39905, y_39904, xs_39894, z_39895), f4656(Value((((e_39941 + 1.0) / N8_39896) * 6.2832)), w_39905, y_39904, xs_39894, z_39895)}); double t74252 = G.PLAIN6_4539; Value t74253 = ({ const Value t74250 = get(tone3_39754, NM(486), SITE(45931)); truthy(t74250) ? t74250 : ({ const Value t74249[] = {c2_39901, Value(0.85)}; call(G.dark4_4542, undefined, t74249, uint32_t(2)); }); }); f4661(t74251, t74252, t74253, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V5_39755, at19_39779); });
} }
}
return undefined;
}
// function 138216
Value w4692(const Call& c) { Globals& G = *now_; (void)c;   const Value c0_39757 = c.fn->held_()[0]; const Value c1_39758 = c.fn->held_()[1];  Value v_40136 = c[0]; 
return ({ const Value t74411[] = {v_40136, c0_39757, c1_39758}; call(G.clamp4_264, undefined, t74411, uint32_t(3)); });
}
// function 138247
Value w4699(const Call& c) { (void)c;     Value m3_40163 = c[0]; 
return made(SHAPE(705), {m3_40163, f4696(get(m3_40163, NM(117), SITE(46145))), get(m3_40163, NM(433), SITE(46146))});
}
// lie2 140539
double f4919(Value X_41588, Value o_41589, Value sc_41471, Value cache2_41478, Value out10_41473) { 
return ({ Value t77133 = ({ const Value t77131 = sc_41471; ({ const Value t77132[] = {f4905(X_41588, cache2_41478, sc_41471, out10_41473), Value((less(o_41589, Value(0.0), 0) ? (-1.0) : 1.0)), Value(std::fabs(num(o_41589))), X_41588}; invoke(t77131, NM(775), SITE(47964), t77132, uint32_t(4)); }); }); (num(t77133) - num(get(f4905(X_41588, cache2_41478, sc_41471, out10_41473), NM(552), SITE(47965)))); });
}
// function 140813
Value w4956(const Call& c) { (void)c;   const Value near14_41824 = c.fn->held_()[0]; const Value hh_41823 = c.fn->held_()[1]; const double H7_41807 = num(c.fn->held_()[2]); const Value a0_41819 = c.fn->held_()[3]; const Value b0_41820 = c.fn->held_()[4];  Value p_41844 = c[0]; 
return Value((f4950(p_41844, hh_41823, H7_41807, a0_41819, b0_41820) - 0.3));
}
// function 140955
Value w4988(const Call& c) { (void)c;   const Value k_42040 = c.fn->held_()[0];  Value q2_42041 = c[0]; 
return Value((truthy(element(q2_42041, k_42040)) ? 1.0 : 0.0));
}
// big4 144292
bool f5044(Value n3_42367, Value d_42347) { 
return (({ double t78109 = std::fabs(num(element(element(d_42347, 0.0), n3_42367))); double t78110 = std::fabs(num(element(element(d_42347, 1.0), n3_42367))); Jmax(Jmax(t78109, t78110), std::fabs(num(element(element(d_42347, 2.0), n3_42367)))); }) > 1.5);
}
// function 144385
Value w5057(const Call& c) { (void)c;   const Value A3_42456 = c.fn->held_()[0];  Value w_42458 = c[0]; 
return made(SHAPE(755), {get(w_42458, NM(204), SITE(48604)), (truthy(({ const Value t78182 = get(w_42458, NM(297), SITE(48606)); truthy(t78182) ? t78182 : get(A3_42456, NM(281), SITE(48607)); })) ? TX(376) : get(w_42458, NM(284), SITE(48605))), (truthy(({ const Value t78183 = get(w_42458, NM(297), SITE(48609)); truthy(t78183) ? t78183 : get(A3_42456, NM(281), SITE(48610)); })) ? TX(376) : get(w_42458, NM(284), SITE(48608))), get(w_42458, NM(284), SITE(48611)), get(w_42458, NM(283), SITE(48612)), ({ const Value t78185 = ({ const Value t78184 = get(A3_42456, NM(297), SITE(48613)); truthy(t78184) ? t78184 : get(w_42458, NM(297), SITE(48614)); }); truthy(t78185) ? t78185 : get(A3_42456, NM(1945), SITE(48615)); }), TX(2694), get(w_42458, NM(284), SITE(48616)), TX(2711), TX(448)});
}
// tile2 144534
Value f5092(double q2_42623, double r4_42624, Value f3_42625, Value lit8_42626, Value n3_42627, Value far8_42628, double xA_42588, double tw_42574, double sideY_42573, double th2_42575, Value c2_42577, Value E2_42555, Value body3_42556, Value cut3_42580, double kE_42576, double kA_42587, Box* more8_42559, Value ink2_42563, Value dusk5_42561, Value side8_42554, Value note2_42582, Value wheels2_42584, Value wheelsF_42585, Value pipes_42586) { Globals& G = *now_; 
double x_42629 = (truthy(far8_42628) ? xA_42588 : (q2_42623 * tw_42574)); double y_42630 = (truthy(far8_42628) ? 0.0 : (sideY_42573 + (r4_42624 * th2_42575)));
(void)({ const Value t79229 = c2_42577; invoke(t79229, NM(35), SITE(49219), nullptr, uint32_t(0)); });
(void)({ const Value t79230 = c2_42577; ({ const Value t79231[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t79230, NM(118), SITE(49220), t79231, uint32_t(6)); }); });
(void)({ const Value t79232 = c2_42577; invoke(t79232, NM(119), SITE(49221), nullptr, uint32_t(0)); });
(void)({ const Value t79233 = c2_42577; ({ const Value t79234[] = {Value(x_42629), Value(y_42630), Value(tw_42574), Value((truthy(far8_42628) ? sideY_42573 : th2_42575))}; invoke(t79233, NM(120), SITE(49222), t79234, uint32_t(4)); }); });
(void)({ const Value t79235 = c2_42577; invoke(t79235, NM(121), SITE(49223), nullptr, uint32_t(0)); });
if ((!truthy(get(E2_42555, NM(212), SITE(49224))) && !truthy(get(E2_42555, NM(1952), SITE(49225))))) {
{
(void)({ const Value t79239 = ({ const Value t79236[] = {({ const Value t79237 = body3_42556; ({ const Value t79238[] = {Value(function(w5093, "", 1, {}, 2))}; invoke(t79237, NM(16), SITE(49226), t79238, uint32_t(1)); }); })}; call(G.css5_4763, undefined, t79236, uint32_t(1)); }); set(c2_42577, NM(27), t79239, SITE(49227)); t79239; });
if (!truthy(cut3_42580)) {
(void)({ const Value t79240 = c2_42577; ({ const Value t79241[] = {Value(x_42629), Value(y_42630), Value(tw_42574), Value(th2_42575)}; invoke(t79240, NM(46), SITE(49228), t79241, uint32_t(4)); }); });
} else {
{
(void)({ const Value t79242 = c2_42577; invoke(t79242, NM(119), SITE(49229), nullptr, uint32_t(0)); });
Value s2_42635 = get(E2_42555, NM(141), SITE(49230)); Value l_42636 = ({ Arr* t79243 = array(2); t79243->push(listed({add(element(element(s2_42635, 0.0), 0.0), Value(3.0)), Value((num(element(element(s2_42635, 0.0), 1.0)) - 3.0))})); spread(t79243, ({ const Value t79244 = s2_42635; ({ const Value t79245[] = {Value(function(w5096, "", 2, {s2_42635}, 2))}; invoke(t79244, NM(16), SITE(49231), t79245, uint32_t(1)); }); })); Value{t79243}; });
(void)({ const Value t79246 = l_42636; ({ const Value t79247[] = {Value(function(w5097, "", 2, {c2_42577, Value(x_42629), Value(tw_42574), Value(kE_42576), Value(y_42630), Value(th2_42575)}, 2))}; invoke(t79246, NM(21), SITE(49232), t79247, uint32_t(1)); }); });
for (Walk t79248(({ const Value t79251 = ({ const Value t79250 = l_42636; invoke(t79250, NM(74), SITE(49233), nullptr, uint32_t(0)); }); invoke(t79251, NM(59), SITE(49234), nullptr, uint32_t(0)); })); t79248.next();) { const Value t79249 = listOf(t79248.now()); Value a2_42645 = element(t79249, 0.0); Value b_42646 = element(t79249, 1.0);
(void)({ const Value t79252 = c2_42577; ({ const Value t79253[] = {Value(f5094(Value((-num(a2_42645))), x_42629, tw_42574, kE_42576)), Value(f5095(b_42646, y_42630, th2_42575, kE_42576))}; invoke(t79252, NM(276), SITE(49235), t79253, uint32_t(2)); }); });
}
(void)({ const Value t79254 = c2_42577; invoke(t79254, NM(277), SITE(49236), nullptr, uint32_t(0)); });
(void)({ const Value t79255 = c2_42577; invoke(t79255, NM(204), SITE(49237), nullptr, uint32_t(0)); });
(void)({ const Value t79256 = c2_42577; invoke(t79256, NM(119), SITE(49238), nullptr, uint32_t(0)); });
(void)({ const Value t79257 = c2_42577; ({ const Value t79258[] = {Value(x_42629), Value(y_42630), Value(tw_42574), Value(th2_42575)}; invoke(t79257, NM(120), SITE(49239), t79258, uint32_t(4)); }); });
}
}
}
}
if (truthy(far8_42628)) {
(void)({ const Value t79259 = c2_42577; ({ const Value t79260[] = {Value(kA_42587), Value(0.0), Value(0.0), Value((-kA_42587)), Value((x_42629 + (tw_42574 / 2.0))), Value((sideY_42573 - 2.0))}; invoke(t79259, NM(118), SITE(49240), t79260, uint32_t(6)); }); });
} else {
(void)({ const Value t79261 = c2_42577; ({ const Value t79262[] = {Value(kE_42576), Value(0.0), Value(0.0), Value((-kE_42576)), Value((x_42629 + (tw_42574 / 2.0))), Value(((y_42630 + th2_42575) - 2.0))}; invoke(t79261, NM(118), SITE(49241), t79262, uint32_t(6)); }); });
}
Value P15_42631 = ({ const Value t79263[] = {c2_42577, ({ Obj* t79264 = object(7); copyInto(t79264, more8_42559->v); t79264->put(NM(6), body3_42556); t79264->put(NM(328), ink2_42563); t79264->put(NM(66), lit8_42626); t79264->put(NM(717), n3_42627); t79264->put(NM(1194), Value(1.0)); t79264->put(NM(394), Value((r4_42624 == 0.0))); Value{t79264}; })}; construct(G.Pen3_4758, t79263, uint32_t(2)); });
if (truthy(dusk5_42561)) {
(void)({ Value t79267 = get(P15_42631, NM(171), SITE(49246)); ({ const Value t79266 = ({ const Value t79265[] = {get(dusk5_42561, NM(221), SITE(49242)), get(dusk5_42561, NM(863), SITE(49243)), Value((num(get(dusk5_42561, NM(81), SITE(49244))) * (truthy(r4_42624) ? (-1.0) : 1.0))), Value((r4_42624 == 1.0)), (truthy(get(side8_42554, NM(459), SITE(49245))) ? ({ 0.0; undefined; }) : Value(false))}; call(G.fromEnd_667, undefined, t79265, uint32_t(5)); }); set(t79267, NM(426), t79266, SITE(49247)); t79266; }); });
}
if (truthy(({ const double t79268 = kA_42587; !truthy(t79268) ? Value(t79268) : Value((r4_42624 == 0.0)); }))) {
(void)({ Value t79270 = get(P15_42631, NM(171), SITE(49248)); ({ const Value t79269 = (truthy(far8_42628) ? TX(2689) : TX(1129)); set(t79270, NM(1964), t79269, SITE(49249)); t79269; }); });
}
if (equal(get(get(P15_42631, NM(171), SITE(49250)), NM(1964), SITE(49251)), TX(1129))) {
{
(void)({ const Value t79271 = c2_42577; invoke(t79271, NM(35), SITE(49252), nullptr, uint32_t(0)); });
(void)({ Value t79274 = get(P15_42631, NM(171), SITE(49254)); ({ const Value t79273 = listed({({ const Value t79272 = c2_42577; invoke(t79272, NM(471), SITE(49253), nullptr, uint32_t(0)); })}); set(t79274, NM(737), t79273, SITE(49255)); t79273; }); });
(void)({ const Value t79275 = c2_42577; ({ const Value t79276[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t79275, NM(118), SITE(49256), t79276, uint32_t(6)); }); });
(void)({ const Value t79277 = c2_42577; invoke(t79277, NM(119), SITE(49257), nullptr, uint32_t(0)); });
(void)({ const Value t79278 = c2_42577; ({ const Value t79279[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t79278, NM(120), SITE(49258), t79279, uint32_t(4)); }); });
(void)({ const Value t79280 = c2_42577; ({ const Value t79281[] = {element(get(get(P15_42631, NM(171), SITE(49259)), NM(737), SITE(49260)), 0.0)}; invoke(t79280, NM(118), SITE(49261), t79281, uint32_t(1)); }); });
(void)({ const Value t79282 = c2_42577; invoke(t79282, NM(121), SITE(49262), nullptr, uint32_t(0)); });
}
}
if (truthy(n3_42627)) {
{
Value o_42647 = ({ const Value t79283 = get(P15_42631, NM(150), SITE(49263)); ({ const Value t79284[] = {P15_42631}; invoke(t79283, NM(1965), SITE(49264), t79284, uint32_t(1)); }); }); Value l_42648 = (equal(n3_42627, note2_42582) ? wheels2_42584 : wheelsF_42585);
(void)({ const Value t79285 = Value(function(w5098, "", 0, {l_42648, o_42647}, 2)); set(P15_42631, NM(150), t79285, SITE(49265)); t79285; });
if (equal(n3_42627, note2_42582)) {
{
Value t_42650 = ({ const Value t79286 = get(P15_42631, NM(153), SITE(49266)); ({ const Value t79287[] = {P15_42631}; invoke(t79286, NM(1965), SITE(49267), t79287, uint32_t(1)); }); });
(void)({ const Value t79288 = Value(function(w5099, "", 3, {pipes_42586, t_42650}, 2)); set(P15_42631, NM(153), t79288, SITE(49268)); t79288; });
}
}
}
}
(void)({ const Value t79289 = f3_42625; ({ const Value t79290[] = {E2_42555, P15_42631}; invoke(t79289, NM(467), SITE(49269), t79290, uint32_t(2)); }); });
if (truthy(get(get(P15_42631, NM(171), SITE(49270)), NM(737), SITE(49271)))) {
{
(void)({ const Value t79291 = c2_42577; invoke(t79291, NM(40), SITE(49272), nullptr, uint32_t(0)); });
if (((r4_42624 == 0.0) && !truthy(far8_42628))) {
(void)({ const bool t79292 = true; set(note2_42582, NM(294), Value(t79292), SITE(49273)); t79292; });
}
}
}
(void)({ const Value t79293 = c2_42577; invoke(t79293, NM(40), SITE(49274), nullptr, uint32_t(0)); });
return undefined;
}
// X 144546
double f5094(Value v_42637, double x_42629, double tw_42574, double kE_42576) { 
return ((x_42629 + (tw_42574 / 2.0)) + (num(v_42637) * kE_42576));
}
// edge8 144953
Value f5174(Value z_43028, Value n3_42828, Value us_43016, Value kind3_42840, Value Hd_42591, double zH_42593, Value own9_42565, Value bay4_42817, Value skin4_42839, Value O2_42811, Value len3_42570, Box* topH_42607, Value base11_42815, Value E2_42555, Box* hem_42821, Value roof6_42816) { 
double i_43029 = 0.0;
while ((({ double t79678 = i_43029; (t79678 < (num(n3_42828) - 2.0)); }) && less(element(us_43016, (i_43029 + 1.0)), z_43028, 0))) {
(i_43029 = (i_43029 + 1.0));
}
return (truthy(({ const Value t79685 = ({ const Value t79682 = ({ const bool t79679 = less(z_43028, element(us_43016, 0.0), 0); t79679 ? Value(t79679) : element(kind3_42840, i_43029); }); truthy(t79682) ? t79682 : ({ const Value t79681 = ({ const Value t79680 = Hd_42591; !truthy(t79680) ? t79680 : Value(less(z_43028, Value(zH_42593), 1)); }); !truthy(t79681) ? t79681 : Value(!truthy(own9_42565)); }); }); truthy(t79685) ? t79685 : ({ const Value t79684 = ({ const Value t79683 = bay4_42817; !truthy(t79683) ? t79683 : Value(less(z_43028, Value((num(element(bay4_42817, 0.0)) - 2.0)), 1)); }); !truthy(t79684) ? t79684 : Value(less(z_43028, element(bay4_42817, 1.0), 0)); }); })) ? null : Value(f5172(z_43028, skin4_42839, O2_42811, len3_42570, topH_42607, base11_42815, E2_42555, hem_42821, roof6_42816, bay4_42817)));
}
Value w5174(const Call& c) { (void)c; const Value n3_42828 = c.fn->held_()[0]; const Value us_43016 = c.fn->held_()[1]; const Value kind3_42840 = c.fn->held_()[2]; const Value Hd_42591 = c.fn->held_()[3]; const double zH_42593 = num(c.fn->held_()[4]); const Value own9_42565 = c.fn->held_()[5]; const Value bay4_42817 = c.fn->held_()[6]; const Value skin4_42839 = c.fn->held_()[7]; const Value O2_42811 = c.fn->held_()[8]; const Value len3_42570 = c.fn->held_()[9]; Box* topH_42607 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value base11_42815 = c.fn->held_()[11]; const Value E2_42555 = c.fn->held_()[12]; Box* hem_42821 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value roof6_42816 = c.fn->held_()[14]; return Value(f5174(c[0], n3_42828, us_43016, kind3_42840, Hd_42591, zH_42593, own9_42565, bay4_42817, skin4_42839, O2_42811, len3_42570, topH_42607, base11_42815, E2_42555, hem_42821, roof6_42816)); }
// wide 144976
Value w5182(const Call& c) { (void)c;   const Value X__42838 = c.fn->held_()[0]; const Value skin4_42839 = c.fn->held_()[1]; const Value W9_42812 = c.fn->held_()[2]; const Value E2_42555 = c.fn->held_()[3]; const Value len3_42570 = c.fn->held_()[4];  Value y_43049 = c[0]; 
return f5154(y_43049, ({ const Value t79711 = skin4_42839; ({ const Value t79712[] = {y_43049}; invoke(t79711, NM(148), SITE(49475), t79712, uint32_t(1)); }); }), W9_42812, E2_42555, len3_42570);
}
// function 148863
Value w5345(const Call& c) { (void)c;     Value n3_44154 = c[0]; 
return Value((num(n3_44154) * 0.92));
}
// y 152301
double f5370(double u_44466, double bow4_44459) { 
return ((-bow4_44459) * (1.0 - ((4.0 * u_44466) * u_44466)));
}
// order3 162456
Value f5464(Value songs_45175, Value rnd5_45177) { Globals& G = *now_; 
Value left_45183 = ({ const Value t83131[] = {songs_45175, rnd5_45177}; call(G.mix14_5422, undefined, t83131, uint32_t(2)); }); Value out10_45184 = Value(array());
while (truthy(lengthOf(left_45183, SITE(51787)))) {
{
Value n3_45185 = Value(object()); Value was_45186 = ({ const Value t83132 = out10_45184; ({ const Value t83133[] = {Value((-1.0))}; invoke(t83132, NM(81), SITE(51788), t83133, uint32_t(1)); }); });
for (Walk t83134(left_45183); t83134.next();) { Value q3_45190 = t83134.now();
(void)({ Value t83137 = get(q3_45190, NM(22), SITE(51790)); ({ const Value t83136 = add(({ const Value t83135 = element(n3_45185, get(q3_45190, NM(22), SITE(51789))); truthy(t83135) ? t83135 : Value(0.0); }), Value(1.0)); put(n3_45185, t83137, t83136); t83136; }); });
}
Value must_45187 = ({ const Value t83138 = left_45183; ({ const Value t83139[] = {Value(function(w5465, "", 1, {n3_45185, left_45183}, 2))}; invoke(t83138, NM(70), SITE(51791), t83139, uint32_t(1)); }); }); Value free4_45188 = ({ const Value t83140 = (truthy(lengthOf(must_45187, SITE(51792))) ? must_45187 : left_45183); ({ const Value t83141[] = {Value(function(w5466, "", 1, {was_45186}, 2))}; invoke(t83140, NM(70), SITE(51793), t83141, uint32_t(1)); }); });
if (!truthy(lengthOf(free4_45188, SITE(51794)))) {
return null;
}
Value q2_45189 = ({ const Value t83144 = ({ const Value t83142 = free4_45188; ({ const Value t83143[] = {Value(function(w5467, "", 1, {was_45186}, 2))}; invoke(t83142, NM(208), SITE(51795), t83143, uint32_t(1)); }); }); !t83144.none() ? t83144 : element(free4_45188, 0.0); });
(void)({ const Value t83145 = out10_45184; ({ const Value t83146[] = {element(({ const Value t83147 = left_45183; ({ const Value t83148[] = {({ const Value t83149 = left_45183; ({ const Value t83150[] = {q2_45189}; invoke(t83149, NM(229), SITE(51796), t83150, uint32_t(1)); }); }), Value(1.0)}; invoke(t83147, NM(540), SITE(51797), t83148, uint32_t(2)); }); }), 0.0)}; invoke(t83145, NM(2), SITE(51798), t83146, uint32_t(1)); }); });
}
}
return ((({ Value t83153 = get(element(out10_45184, 0.0), NM(22), SITE(51799)); equal(t83153, get(({ const Value t83151 = out10_45184; ({ const Value t83152[] = {Value((-1.0))}; invoke(t83151, NM(81), SITE(51800), t83152, uint32_t(1)); }); }), NM(22), SITE(51801))); }) && less(lengthOf(out10_45184, SITE(51802)), Value(1.0), 1)) ? null : out10_45184);
}
// X 165444
Value f5507(Value s2_45420, Value l_45406, Value c2_45403, double r4_45407) { Globals& G = *now_; 
return add(l_45406, Value(({ Value t83593 = ({ const Value t83591[] = {Value(({ double t83592 = (num(s2_45420) - num(get(c2_45403, NM(103), SITE(52180)))); (t83592 / num(get(c2_45403, NM(85), SITE(52181)))); }))}; call(G.clamp30_5469, undefined, t83591, uint32_t(1)); }); (num(t83593) * (r4_45407 - num(l_45406))); })));
}
// asking2 172188
Value f5598(Value s2_45896, Value c2_45897, Value k_45898, Value base11_45899, Box* HANDS3_45669, Box* ch2_45687, Box* stamp3_45680) { Globals& G = *now_; 
Value D11_45900 = element(G.DOOMED_131, k_45898); Value d_45901 = get(get(s2_45896, NM(2158), SITE(53190)), NM(2161), SITE(53191)); Value asked6_45902 = ({ const Value t84568 = ({ Value t84566; t84566 = ({ const Value t84567 = d_45901; if (t84567.none()) goto L84565; get(t84567, NM(2193), SITE(53192)); }); L84565: t84566; }); truthy(t84568) ? t84568 : Value(array()); }); bool all6_45903 = less(lengthOf(asked6_45902, SITE(53193)), Value(2.0), 1); Value g_45904 = get(base11_45899, NM(2186), SITE(53194));
for (Walk t84569(listed({TX(3159), TX(3160), TX(3161)})); t84569.next();) { Value w_45905 = t84569.now();
(void)({ const Value t84570 = g_45904; ({ const Value t84571[] = {(truthy(({ const Value t84573 = asked6_45902; ({ const Value t84574[] = {w_45905}; invoke(t84573, NM(443), SITE(53199), t84574, uint32_t(1)); }); })) ? made(SHAPE(850), {get(element(HANDS3_45669->v, w_45905), NM(91), SITE(53195)), element(get(D11_45900, NM(1291), SITE(53196)), w_45905), Value(array())}) : made(SHAPE(847), {TX(2), listed({({ const Value t84572[] = {glue({TX(3162), get(element(HANDS3_45669->v, w_45905), NM(91), SITE(53197))}), listed({TX(191), get(c2_45897, NM(80), SITE(53198)), w_45905}), made(SHAPE(860), {TX(3163), (truthy(f5604(s2_45896, c2_45897, stamp3_45680)) ? TX(2) : TX(3086))})}; call(ch2_45687->v, undefined, t84572, uint32_t(3)); })})}))}; invoke(t84570, NM(2), SITE(53200), t84571, uint32_t(1)); }); });
}
return ({ Obj* t84575 = object(5); copyInto(t84575, base11_45899); t84575->put(NM(107), get(D11_45900, NM(91), SITE(53201))); t84575->put(NM(1459), Value(all6_45903)); t84575->put(NM(158), listed({TX(1567), Value(toStr(get(c2_45897, NM(80), SITE(53202))))})); t84575->put(NM(39), (all6_45903 ? glue({TX(3164), get(D11_45900, NM(2174), SITE(53203))}) : get(D11_45900, NM(751), SITE(53204)))); Value{t84575}; });
}
// cost 171768
Value f5618(Value x_45946, Value who3_45947, Box* round53_45701, Box* HANDS3_45669) { Globals& G = *now_; 
return ({ const Value t84654 = ({ const Value t84650[] = {({ Value t84653 = get(x_45946, NM(718), SITE(53284)); add(t84653, Value((equal(who3_45947, TX(3155)) ? 0.0 : ({ double t84652 = ({ Value t84651 = get(x_45946, NM(2188), SITE(53285)); (num(t84651) * G.HOURS3_5706); }); (t84652 * num(get(element(HANDS3_45669->v, who3_45947), NM(1723), SITE(53286)))); })))); })}; call(round53_45701->v, undefined, t84650, uint32_t(1)); }); truthy(t84654) ? t84654 : Value(0.0); });
}
// known5 173313
Value f5694(Value s2_46171, Box* ctx_46088, Box* n3_46087, Value D11_46086) { Globals& G = *now_; 
Value x_46172 = f5697(s2_46171, n3_46087, D11_46086); Value l_46173 = Value(array()); Value f3_46175 = get(x_46172, NM(116), SITE(53802)); Value d_46176 = get(x_46172, NM(473), SITE(53803));
if (!truthy(get(s2_46171, NM(2212), SITE(53804)))) {
return l_46173;
}
(void)f5695(get(d_46176, NM(732), SITE(53805)), TX(3259), l_46173);
(void)({ Value t85234 = get(d_46176, NM(2227), SITE(53806)); f5695(t85234, (truthy(get(f3_46175, NM(765), SITE(53807))) ? TX(3260) : TX(3261)), l_46173); });
(void)f5695(get(d_46176, NM(1597), SITE(53808)), TX(3262), l_46173);
(void)f5695(({ const Value t85236 = get(d_46176, NM(505), SITE(53809)); truthy(t85236) ? t85236 : Value(({ Value t85235 = get(f3_46175, NM(90), SITE(53810)); !equal(t85235, ({ 0.0; undefined; })); })); }), TX(3263), l_46173);
(void)({ Value t85240 = ({ const Value t85237 = get(x_46172, NM(690), SITE(53811)); !truthy(t85237) ? t85237 : get(x_46172, NM(57), SITE(53812)); }); f5695(t85240, glue({TX(3264), ({ const Value t85238[] = {get(x_46172, NM(690), SITE(53813))}; call(G.sec4_5711, undefined, t85238, uint32_t(1)); }), TX(3265), ({ const Value t85239[] = {get(x_46172, NM(57), SITE(53814))}; call(G.sec4_5711, undefined, t85239, uint32_t(1)); }), TX(3266)}), l_46173); });
(void)f5695(get(d_46176, NM(740), SITE(53815)), TX(3267), l_46173);
(void)f5695(get(f3_46175, NM(2228), SITE(53816)), TX(3268), l_46173);
(void)f5695(({ const Value t85241 = get(f3_46175, NM(1717), SITE(53817)); !truthy(t85241) ? t85241 : Value(!truthy(get(f3_46175, NM(2228), SITE(53818)))); }), TX(3269), l_46173);
(void)({ Value t85242 = get(d_46176, NM(2221), SITE(53819)); f5695(t85242, (truthy(get(f3_46175, NM(150), SITE(53820))) ? TX(3270) : TX(3271)), l_46173); });
(void)f5695(get(d_46176, NM(677), SITE(53821)), TX(3272), l_46173);
(void)f5695(({ const Value t85243 = get(f3_46175, NM(2140), SITE(53822)); !truthy(t85243) ? t85243 : Value(!truthy(get(f3_46175, NM(2229), SITE(53823)))); }), TX(3273), l_46173);
(void)f5695(({ const Value t85244 = get(d_46176, NM(603), SITE(53824)); !truthy(t85244) ? t85244 : Value(!truthy(get(f3_46175, NM(2229), SITE(53825)))); }), TX(3274), l_46173);
(void)({ Value t85245 = get(f3_46175, NM(2229), SITE(53826)); f5695(t85245, glue({TX(3275), (truthy(get(get(get(x_46172, NM(103), SITE(53827)), NM(2212), SITE(53828)), NM(49), SITE(53829))) ? TX(3276) : TX(3277)), TX(67), G.FOOT4_5710, TX(3278)}), l_46173); });
(void)f5695(get(f3_46175, NM(2214), SITE(53830)), TX(3279), l_46173);
(void)f5695(({ const Value t85246 = get(f3_46175, NM(2230), SITE(53831)); !truthy(t85246) ? t85246 : get(f3_46175, NM(2229), SITE(53832)); }), TX(3280), l_46173);
(void)f5695(get(f3_46175, NM(2231), SITE(53833)), TX(3281), l_46173);
(void)f5695(get(f3_46175, NM(2232), SITE(53834)), TX(3282), l_46173);
(void)f5695(({ const Value t85247 = get(f3_46175, NM(2233), SITE(53835)); !truthy(t85247) ? t85247 : get(d_46176, NM(2234), SITE(53836)); }), TX(3283), l_46173);
(void)f5695(get(get(s2_46171, NM(2212), SITE(53837)), NM(49), SITE(53838)), TX(3284), l_46173);
return l_46173;
}
Value w5694(const Call& c) { (void)c; Box* ctx_46088 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_46087 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_46086 = c.fn->held_()[2]; return Value(f5694(c[0], ctx_46088, n3_46087, D11_46086)); }
// pace4 173961
double f5781(Value car3_46474, Value dist_46475, Value extra2_46476) { Globals& G = *now_; if (missing(dist_46475)) dist_46475 = Value(2.0); if (missing(extra2_46476)) extra2_46476 = Value(object()); 
Value t_46477 = ({ Value t86006 = G.T5_5772; element(t86006, get(car3_46474, NM(532), SITE(54565))); });
if (!truthy(t_46477)) {
return 0.0;
}
Value c2_46478 = ({ Value t86007 = G.CARS6_5767; element(t86007, get(car3_46474, NM(532), SITE(54566))); }); Value own9_46479 = ({ Value t86012 = G.TYRES2_5786; element(t86012, ({ const Value t86011 = ({ Value t86009; t86009 = ({ const Value t86010 = c2_46478; if (t86010.none()) goto L86008; get(t86010, NM(459), SITE(54567)); }); L86008: t86009; }); truthy(t86011) ? t86011 : TX(3358); })); }); Value ty_46480 = ({ Value t86021 = G.TYRES2_5786; element(t86021, ({ const Value t86020 = ({ const Value t86019 = ({ Value t86014; t86014 = ({ const Value t86015 = get(car3_46474, NM(1845), SITE(54568)); if (t86015.none()) goto L86013; get(t86015, NM(83), SITE(54569)); }); L86013: t86014; }); truthy(t86019) ? t86019 : ({ Value t86017; t86017 = ({ const Value t86018 = c2_46478; if (t86018.none()) goto L86016; get(t86018, NM(459), SITE(54570)); }); L86016: t86017; }); }); truthy(t86020) ? t86020 : TX(3358); })); }); Value left_46481 = ({ const Value t86025 = ({ Value t86023; t86023 = ({ const Value t86024 = get(car3_46474, NM(1845), SITE(54571)); if (t86024.none()) goto L86022; get(t86024, NM(12), SITE(54572)); }); L86022: t86023; }); !t86025.none() ? t86025 : Value(100.0); });
double k_46482 = ({ Value t86026 = get(ty_46480, NM(2105), SITE(54573)); (num(t86026) / num(get(own9_46479, NM(2105), SITE(54574)))); });
(void)(k_46482 = ({ double t86029 = k_46482; (t86029 * ({ double t86028 = (1.0 + (0.02 * (1.0 - (num(({ const Value t86027 = get(car3_46474, NM(2001), SITE(54575)); !t86027.none() ? t86027 : Value(100.0); })) / 100.0)))); (t86028 + (less(left_46481, Value(15.0), 0) ? 0.012 : 0.0)); })); }));
for (Walk t86030(({ const Value t86031 = get(car3_46474, NM(2147), SITE(54576)); truthy(t86031) ? t86031 : Value(array()); })); t86030.next();) { Value x_46485 = t86030.now();
(void)(k_46482 = ({ double t86035 = k_46482; (t86035 * ({ Value t86034 = get(({ Value t86032 = G.FAULTS_5789; element(t86032, get(x_46485, NM(116), SITE(54577))); }), NM(721), SITE(54578)); Jpow(num(t86034), num(({ const Value t86033 = get(x_46485, NM(127), SITE(54579)); !t86033.none() ? t86033 : Value(1.0); }))); })); }));
}
(void)(k_46482 = ({ double t86038 = k_46482; (t86038 * (1.0 - ({ double t86037 = G.TRIM2_5891; (t86037 * num(({ const Value t86036 = get(car3_46474, NM(328), SITE(54580)); truthy(t86036) ? t86036 : Value(0.0); }))); }))); }));
Value nos_46483 = ({ const Value t86043 = ({ const Value t86042 = get(extra2_46476, NM(2304), SITE(54581)); !t86042.none() ? t86042 : ({ Value t86040; t86040 = ({ const Value t86041 = get(car3_46474, NM(76), SITE(54582)); if (t86041.none()) goto L86039; get(t86041, NM(2304), SITE(54583)); }); L86039: t86040; }); }); !t86043.none() ? t86043 : Value(0.0); }); Value boost_46484 = ({ const Value t86048 = ({ const Value t86047 = get(extra2_46476, NM(2070), SITE(54584)); !t86047.none() ? t86047 : ({ Value t86045; t86045 = ({ const Value t86046 = get(car3_46474, NM(76), SITE(54585)); if (t86046.none()) goto L86044; get(t86046, NM(2070), SITE(54586)); }); L86044: t86045; }); }); !t86048.none() ? t86048 : Value(1.0); });
(void)(k_46482 = ({ double t86049 = k_46482; (t86049 * Jpow((1.0 + (0.62 * num(nos_46483))), ((-1.0) / 3.0))); }));
if (!equal(get(t_46477, NM(2073), SITE(54587)), TX(1330))) {
(void)(k_46482 = (k_46482 * Jpow(num(boost_46484), (-0.13))));
}
if (truthy(({ const Value t86051 = ({ const Value t86050 = get(car3_46474, NM(2155), SITE(54588)); !truthy(t86050) ? t86050 : Value(!equal(get(car3_46474, NM(2155), SITE(54589)), Value(1.0))); }); !truthy(t86051) ? t86051 : c2_46478; }))) {
(void)(k_46482 = ({ double t86054 = k_46482; (t86054 * (1.0 + ({ Value t86053 = (({ Value t86052 = get(car3_46474, NM(2155), SITE(54592)); equal(t86052, get(c2_46478, NM(2155), SITE(54593))); }) ? Value((-num(get(c2_46478, NM(886), SITE(54590))))) : add(get(c2_46478, NM(886), SITE(54591)), Value(0.06))); (num(t86053) / num(element(get(t_46477, NM(2022), SITE(54594)), 2.0))); }))); }));
}
(void)(k_46482 = ({ double t86060 = k_46482; (t86060 * ({ Value t86059 = ({ const Value t86055[] = {car3_46474}; call(G.mixPace_5851, undefined, t86055, uint32_t(1)); }); (num(t86059) * (truthy(({ Value t86057; t86057 = ({ const Value t86058 = get(car3_46474, NM(815), SITE(54595)); if (t86058.none()) goto L86056; get(t86058, NM(62), SITE(54596)); }); L86056: t86057; })) ? 0.994 : 1.0)); })); }));
return ({ Value t86061 = element(get(t_46477, NM(2022), SITE(54597)), dist_46475); (num(t86061) * k_46482); });
}
// function 175613
Value w5877(const Call& c) { (void)c;     Value c2_46827 = c[0]; 
return add(TX(3611), c2_46827);
}
// function 177566
Value w6033(const Call& c) { (void)c;     Value p2_47384 = c[0]; 
return f2053(p2_47384, Value(22.0), made(SHAPE(992), {Value(0.0)}));
}
// function 178973
Value w6162(const Call& c) { (void)c;   const Value w_47824 = c.fn->held_()[0]; const Value k_47821 = c.fn->held_()[1]; const Value X_47822 = c.fn->held_()[2]; const Value P15_47819 = c.fn->held_()[3];  Value p2_47851 = c[0]; 
double L5_47852 = (num(w_47824) / num(k_47821));
(void)({ const Value t90382 = p2_47851; ({ const Value t90383[] = {Value(0.0), Value(0.02), Value(L5_47852), Value(0.11), TX(4289)}; invoke(t90382, NM(61), SITE(58350), t90383, uint32_t(5)); }); });
(void)({ const Value t90384 = p2_47851; ({ const Value t90385[] = {Value(0.0), Value(0.0), Value(L5_47852), Value(0.025), TX(4290)}; invoke(t90384, NM(61), SITE(58351), t90385, uint32_t(5)); }); });
(void)({ const Value t90386 = p2_47851; ({ const Value t90387[] = {Value(0.0), Value(0.125), Value(L5_47852), Value(0.02), TX(4291)}; invoke(t90386, NM(61), SITE(58352), t90387, uint32_t(5)); }); });
(void)({ const Value t90388 = p2_47851; ({ const Value t90389[] = {TX(4292), Value((num(({ const Value t90390[] = {Value((num(get(P15_47819, NM(186), SITE(58353))) - 0.2))}; call(X_47822, undefined, t90390, uint32_t(1)); })) / num(k_47821))), Value(0.05), Value(0.055), TX(4293)}; invoke(t90388, NM(174), SITE(58354), t90389, uint32_t(5)); }); });
return undefined;
}
// function 179054
Value w6175(const Call& c) { (void)c;   const Value p2_47890 = c.fn->held_()[0];  const Value t90453 = listOf(c[0]); Value a2_47891 = element(t90453, 0.0); Value w2_47892 = element(t90453, 1.0); Value h5_47893 = element(t90453, 2.0); Value q3_47894 = element(t90453, 3.0); Value n3_47895 = c[1]; 
(void)({ const Value t90454 = p2_47890; ({ const Value t90455[] = {a2_47891, Value(0.0), w2_47892, h5_47893, TX(4319), TX(4320), Value(0.02)}; invoke(t90454, NM(61), SITE(58386), t90455, uint32_t(7)); }); });
(void)({ const Value t90456 = p2_47890; ({ const Value t90457[] = {add(a2_47891, Value(0.008)), Value(0.006), Value((num(w2_47892) - 0.016)), Value((num(h5_47893) * (0.35 + (0.1 * Jmod((num(n3_47895) * 3.0), 5.0))))), element(listed({TX(4321), TX(4148), TX(4058), TX(4322), TX(4323), TX(4321), TX(4324)}), n3_47895), Value(0.0)}; invoke(t90456, NM(61), SITE(58387), t90457, uint32_t(6)); }); });
(void)({ const Value t90458 = p2_47890; ({ const Value t90459[] = {Value((num(a2_47891) - 0.004)), Value((num(h5_47893) - 0.015)), add(w2_47892, Value(0.008)), Value(0.022), ({ Value t90460 = listed({TX(1835), TX(1843), TX(1837)}); element(t90460, Jmod(num(n3_47895), 3.0)); })}; invoke(t90458, NM(61), SITE(58388), t90459, uint32_t(5)); }); });
(void)({ const Value t90461 = p2_47890; ({ const Value t90462[] = {add(a2_47891, Value(0.012)), Value((num(h5_47893) * 0.3)), Value((num(w2_47892) - 0.024)), Value(0.042), TX(4308), Value(0.0)}; invoke(t90461, NM(61), SITE(58389), t90462, uint32_t(6)); }); });
(void)({ const Value t90463 = p2_47890; ({ const Value t90464[] = {q3_47894, add(a2_47891, Value((num(w2_47892) / 2.0))), Value(((num(h5_47893) * 0.3) + 0.01)), Value(0.026), TX(4310)}; invoke(t90463, NM(174), SITE(58390), t90464, uint32_t(5)); }); });
return undefined;
}
// function 179138
Value w6188(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47922 = c[0]; 
return ({ const Value t90583[] = {p2_47922, made(SHAPE(1020), {TX(4360), TX(4361)})}; call(G.under9_6130, undefined, t90583, uint32_t(2)); });
}
// function 179541
Value w6221(const Call& c) { Globals& G = *now_; (void)c;   const Value y_48014 = c.fn->held_()[0];  Value p2_48022 = c[0]; 
return ({ const Value t90801[] = {p2_48022, y_48014}; call(G.boxjack_2457, undefined, t90801, uint32_t(2)); });
}
// function 179542
Value w6222(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_48004 = c.fn->held_()[0]; const double down5_48013 = num(c.fn->held_()[1]);  Value p2_48023 = c[0]; 
return ({ const Value t90802[] = {p2_48023, made(SHAPE(1007), {get(G23_48004, NM(661), SITE(58565)), Value((down5_48013 > 0.5))})}; call(G.gearbox_2450, undefined, t90802, uint32_t(2)); });
}
// function 180714
Value w6297(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_48266 = c.fn->held_()[0]; Box* n3_48316 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p3_48318 = c[0]; 
return ({ const Value t91810[] = {p3_48318, Value(({ double t91811 = (num(get(H7_48266, NM(2294), SITE(59089))) - 1.0); (t91811 - num(n3_48316->v)); }))}; call(G.cup_6213, undefined, t91810, uint32_t(2)); });
}
// function 181327
Value w6351(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_48437 = c.fn->held_()[0];  Value p2_48440 = c[0]; 
if (equal(n3_48437, Value(0.0))) {
{
(void)({ const Value t92189 = p2_48440; ({ const Value t92190[] = {({ const Value t92191 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t92192[] = {Value(function(w6352, "", 1, {}, 2))}; invoke(t92191, NM(16), SITE(59296), t92192, uint32_t(1)); }); }), TX(1867), G.INK14_6241, Value(0.003)}; invoke(t92189, NM(124), SITE(59297), t92190, uint32_t(4)); }); });
}
}
if (equal(n3_48437, Value(1.0))) {
{
(void)({ const Value t92193 = p2_48440; ({ const Value t92194[] = {Value(0.0), Value(0.0), Value(0.015), TX(1842), G.INK14_6241, Value(0.003)}; invoke(t92193, NM(171), SITE(59298), t92194, uint32_t(6)); }); });
(void)({ const Value t92195 = p2_48440; ({ const Value t92196[] = {({ const Value t92197 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t92198[] = {Value(function(w6353, "", 1, {}, 2))}; invoke(t92197, NM(16), SITE(59299), t92198, uint32_t(1)); }); }), TX(4655), Value(0.0)}; invoke(t92195, NM(124), SITE(59300), t92196, uint32_t(3)); }); });
}
}
if (equal(n3_48437, Value(2.0))) {
{
(void)({ const Value t92199 = p2_48440; ({ const Value t92200[] = {Value(0.0), Value(0.0), Value(0.015), TX(1866), G.INK14_6241, Value(0.003)}; invoke(t92199, NM(171), SITE(59301), t92200, uint32_t(6)); }); });
(void)({ const Value t92201 = p2_48440; ({ const Value t92202[] = {Value(0.0), Value(0.0), Value(function(w6354, "", 1, {}, 2)), Value(0.5)}; invoke(t92201, NM(638), SITE(59302), t92202, uint32_t(4)); }); });
}
}
if (equal(n3_48437, Value(3.0))) {
{
(void)({ const Value t92203 = p2_48440; ({ const Value t92204[] = {Value(0.0), Value(0.0), Value(0.009), TX(4656), G.INK14_6241, Value(0.003)}; invoke(t92203, NM(171), SITE(59303), t92204, uint32_t(6)); }); });
for (Walk t92205(listed({Value((-1.0)), Value(1.0)})); t92205.next();) { Value d_48444 = t92205.now();
(void)({ const Value t92206 = p2_48440; ({ const Value t92207[] = {Value((num(d_48444) * 0.017)), Value(0.004), Value(0.011), Value(0.007), TX(4657), G.INK14_6241, Value(0.003)}; invoke(t92206, NM(472), SITE(59304), t92207, uint32_t(7)); }); });
}
}
}
return undefined;
}
// slide4 182187
Value f6457(Value t_48763, double x02_48758, Value G23_48755, double t0_48757) { Globals& G = *now_; 
return ({ const Value t92854[] = {Value(x02_48758), Value((num(get(G23_48755, NM(394), SITE(59680))) - 1.15)), Value((1.0 - std::exp(((-Jmax(0.0, (num(t_48763) - t0_48757))) * 1.8))))}; call(G.mix24_6237, undefined, t92854, uint32_t(3)); });
}
// function 182375
Value w6521(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48944 = c[0]; 
return ({ const Value t93210[] = {p2_48944, Value(0.6)}; call(G.sack_2512, undefined, t93210, uint32_t(2)); });
}
// view 182511
Value w6545(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_49041 = c.fn->held_()[0]; const double B14_49044 = num(c.fn->held_()[1]);  Value t_49060 = c[0]; 
return listed({({ Value t93383 = get(G23_49041, NM(186), SITE(60079)); add(t93383, Value((less(t_49060, Value(B14_49044), 0) ? (-0.1) : 0.45))); }), Value(1.25), Value(({ Value t93385 = ({ const Value t93384[] = {G23_49041}; call(G.close2_6289, undefined, t93384, uint32_t(1)); }); (num(t93385) * (less(t_49060, Value(B14_49044), 0) ? 1.0 : 0.88)); }))});
}
// function 182750
Value w6591(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49236 = c.fn->held_()[0];  Value p3_49246 = c[0]; 
return ({ const Value t93783[] = {p3_49246, made(SHAPE(1131), {Value(less(t_49236, Value(2.3), 1)), Value((num(t_49236) * 5.0))})}; call(G.turbo_2452, undefined, t93783, uint32_t(2)); });
}
// function 192724
Value w6808(const Call& c) { (void)c;   const Value prices_50163 = c.fn->held_()[0]; const Value P15_50167 = c.fn->held_()[1]; const Value k_50176 = c.fn->held_()[2];  Value i_50177 = c[0]; 
return Value((({ Value t95542 = element(prices_50163, i_50177); less(t95542, Value((num(P15_50167) * num(k_50176))), 2); }) && ({ Value t95543 = element(prices_50163, i_50177); less(t95543, Value((num(P15_50167) / (num(k_50176) * 2.0))), 3); })));
}
// function 194574
Value w6823(const Call& c) { (void)c;   const Value t_50202 = c.fn->held_()[0];  Value r4_50209 = c[0]; Value g_50210 = c[1]; 
return Value(({ double t95616 = (num(r4_50209) * num(get(t_50202, NM(2378), SITE(61626)))); (t95616 * num(({ const Value t95615 = element(get(t_50202, NM(2068), SITE(61627)), g_50210); !t95615.none() ? t95615 : Value(1.0); }))); }));
}
// loadCar 194642
Value f6827(Value car3_50219) { Globals& G = *now_; 
Value t_50220 = get(G.host4_6791, NM(219), SITE(61694)); bool on14_50221 = ((({ Value t95666 = get(G.S43_6810, NM(2542), SITE(61695)); equal(t95666, get(G.S43_6810, NM(532), SITE(61696))); }) && less(get(t_50220, NM(2543), SITE(61697)), Value(0.0), 1)) && less(get(t_50220, NM(2001), SITE(61698)), Value(0.0), 1));
if (truthy(({ const bool t95668 = ({ Value t95667 = get(G.S43_6810, NM(2542), SITE(61699)); !equal(t95667, ({ 0.0; undefined; })); }); !t95668 ? Value(t95668) : get(t_50220, NM(2544), SITE(61700)); }))) {
(void)({ Value t95671 = get(G.S43_6810, NM(2541), SITE(61704)); Value t95672 = get(G.S43_6810, NM(2542), SITE(61705)); ({ const Value t95670 = listed({get(t_50220, NM(2544), SITE(61701)), ({ const Value t95669 = global(NM(745), SITE(61702)); invoke(t95669, NM(219), SITE(61703), nullptr, uint32_t(0)); })}); put(t95671, t95672, t95670); t95670; }); });
}
(void)f6831();
(void)({ const Value t95674 = ({ const Value t95673[] = {call(G.ruled2_6894, undefined, nullptr, uint32_t(0))}; call(G.toSim_4815, undefined, t95673, uint32_t(1)); }); ({ const Value t95675[] = {Value(function(w6828, "", 1, {}, 2))}; invoke(t95674, NM(21), SITE(61706), t95675, uint32_t(1)); }); });
(void)({ const Value t95676 = G.host4_6791; ({ const Value t95677[] = {TX(3303), made(SHAPE(1208), {get(get(car3_50219, NM(2359), SITE(61707)), NM(995), SITE(61708)), get(get(car3_50219, NM(2359), SITE(61709)), NM(62), SITE(61710))})}; invoke(t95676, NM(2539), SITE(61711), t95677, uint32_t(2)); }); });
bool out10_50222 = equal(get(G.S43_6810, NM(1230), SITE(61712)), TX(3063)); Value full_50223 = ((out10_50222 && !truthy(get(G.S43_6810, NM(654), SITE(61715)))) ? ({ Obj* t95678 = object(2); copyInto(t95678, get(car3_50219, NM(2359), SITE(61713))); t95678->put(NM(685), ({ const Value t95679[] = {car3_50219}; call(G.tankful_6834, undefined, t95679, uint32_t(1)); })); Value{t95678}; }) : get(car3_50219, NM(2359), SITE(61714)));
(void)({ const Value t95680 = G.host4_6791; ({ const Value t95681[] = {TX(5052), made(SHAPE(1210), {get(G.S43_6810, NM(532), SITE(61716)), Value(equal(get(G.S43_6810, NM(1230), SITE(61717)), TX(52))), ((out10_50222 && !truthy(get(G.S43_6810, NM(654), SITE(61719)))) ? full_50223 : get(car3_50219, NM(2359), SITE(61718))), get(car3_50219, NM(752), SITE(61720)), get(car3_50219, NM(2069), SITE(61721)), get(car3_50219, NM(1565), SITE(61722)), f6826(get(G.S43_6810, NM(532), SITE(61723)))})}; invoke(t95680, NM(2539), SITE(61724), t95681, uint32_t(2)); }); });
(void)({ const Value t95682 = G.host4_6791; ({ const Value t95683[] = {TX(3010), made(SHAPE(1211), {Value(46.0), Value(double((equal(get(G.S43_6810, NM(1230), SITE(61725)), TX(2387)) && !truthy(get(G.S43_6810, NM(654), SITE(61726))))))})}; invoke(t95682, NM(2539), SITE(61727), t95683, uint32_t(2)); }); });
(void)({ const bool t95684 = false; set(G.S43_6810, NM(2545), Value(t95684), SITE(61728)); t95684; });
if (truthy(({ const bool t95689 = on14_50221; t95689 ? Value(t95689) : ({ const Value t95688 = ({ Value t95686; t95686 = ({ const Value t95687 = get(G.S43_6810, NM(654), SITE(61729)); if (t95687.none()) goto L95685; get(t95687, NM(563), SITE(61730)); }); L95685: t95686; }); !truthy(t95688) ? t95688 : Value(!truthy(get(get(get(G.S43_6810, NM(654), SITE(61731)), NM(563), SITE(61732)), NM(177), SITE(61733)))); }); }))) {
(void)({ const Value t95690 = G.host4_6791; ({ const Value t95691[] = {TX(3503), made(SHAPE(1212), {Value(false)})}; invoke(t95690, NM(2539), SITE(61734), t95691, uint32_t(2)); }); });
} else {
if (({ Value t95692 = get(G.S43_6810, NM(2542), SITE(61735)); !equal(t95692, get(G.S43_6810, NM(532), SITE(61736))); })) {
(void)({ const Value t95693 = G.host4_6791; ({ const Value t95694[] = {TX(2824), made(SHAPE(107), {Value(false)})}; invoke(t95693, NM(2539), SITE(61737), t95694, uint32_t(2)); }); });
}
}
(void)({ Value t95696 = G.S43_6810; ({ const Value t95695 = get(G.S43_6810, NM(532), SITE(61738)); set(t95696, NM(2542), t95695, SITE(61739)); t95695; }); });
(void)({ Value t95699 = G.S43_6810; ({ const Value t95698 = ({ const Value t95697 = global(NM(218), SITE(61740)); invoke(t95697, NM(219), SITE(61741), nullptr, uint32_t(0)); }); set(t95699, NM(2546), t95698, SITE(61742)); t95698; }); });
(void)({ const Value t95701 = ({ const Value t95700 = G.runs4_7137; invoke(t95700, NM(2547), SITE(61743), nullptr, uint32_t(0)); }); ({ const Value t95702[] = {Value(function(w6829, "", 1, {}, 2))}; invoke(t95701, NM(21), SITE(61744), t95702, uint32_t(1)); }); });
Value w_50224 = (truthy(get(G.S43_6810, NM(654), SITE(61750))) ? ({ const Value t95703 = G.runs4_7137; invoke(t95703, NM(785), SITE(61745), nullptr, uint32_t(0)); }) : ({ const bool t95705 = equal(get(get(G.S43_6810, NM(2548), SITE(61746)), NM(2549), SITE(61747)), Value(2.0)); !t95705 ? Value(t95705) : ({ Value t95704 = get(G.S43_6810, NM(785), SITE(61748)); element(t95704, get(G.S43_6810, NM(532), SITE(61749))); }); }));
if (truthy(w_50224)) {
(void)({ const Value t95706 = w_50224; ({ const Value t95707[] = {Value(function(w6830, "", 2, {}, 2))}; invoke(t95706, NM(21), SITE(61751), t95707, uint32_t(1)); }); });
}
return undefined;
}
// plan 561
Value w7010(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t98521 = get(self, NM(103), SITE(64813)); needObject(t98521); Value w_50759 = get(t98521, NM(4), SITE(64814)); Value h4_50760 = get(t98521, NM(140), SITE(64815)); double cols3_50761 = Jmax(1.0, Jmin(4.0, std::floor((num(w_50759) / 158.0)))); Value items_50762 = ({ const Value t98522 = get(self, NM(127), SITE(64816)); ({ const Value t98523[] = {Value(function(w7011, "", 1, {}, 2))}; invoke(t98522, NM(206), SITE(64817), t98523, uint32_t(1)); }); });
Value total2_50763 = ({ const Value t98524 = items_50762; ({ const Value t98525[] = {Value(function(w7013, "", 2, {}, 2)), Value(0.0)}; invoke(t98524, NM(132), SITE(64818), t98525, uint32_t(2)); }); });
Box* row9_50764 = box(Value(Jmin(40.0, (num(h4_50760) / (num(total2_50763) / cols3_50761))))); Value out10_50765 = undefined;
{ for (; less(row9_50764->v, Value(22.0), 1); (void)(row9_50764->v = Value((num(row9_50764->v) - 0.5)))) {
{
double fit5_50771 = (num(h4_50760) / num(row9_50764->v));
double col_50772 = 0.0; double y_50773 = 0.0;
(void)(out10_50765 = Value(array()));
for (Walk t98527(items_50762); t98527.next();) { Value it_50774 = t98527.now();
{
double k_50775 = (truthy(get(it_50774, NM(126), SITE(64819))) ? 0.72 : 1.0);
if ((({ double t98528 = (y_50773 + k_50775); (t98528 + (truthy(get(it_50774, NM(126), SITE(64820))) ? 1.0 : 0.0)); }) > (fit5_50771 + 0.02))) {
{
(col_50772 = (col_50772 + 1.0));
(void)(y_50773 = 0.0);
}
}
if ((col_50772 >= cols3_50761)) {
break;
}
(void)({ const Value t98529 = out10_50765; ({ const Value t98530[] = {({ Obj* t98531 = object(3); copyInto(t98531, it_50774); t98531->put(NM(178), Value(col_50772)); t98531->put(NM(8), Value(({ double t98532 = y_50773; (t98532 * num(row9_50764->v)); }))); Value{t98531}; })}; invoke(t98529, NM(2), SITE(64821), t98530, uint32_t(1)); }); });
(void)(y_50773 = (y_50773 + k_50775));
}
}
if (({ Value t98533 = lengthOf(out10_50765, SITE(64822)); equal(t98533, lengthOf(items_50762, SITE(64823))); })) {
break;
}
}
} }
if (({ Value t98537 = ({ Value t98535; t98535 = ({ const Value t98536 = out10_50765; if (t98536.none()) goto L98534; lengthOf(t98536, SITE(64824)); }); L98534: t98535; }); !equal(t98537, lengthOf(items_50762, SITE(64825))); })) {
{
Value l_50776 = ({ const Value t98538 = items_50762; ({ const Value t98539[] = {Value(function(w7014, "", 1, {}, 2))}; invoke(t98538, NM(70), SITE(64826), t98539, uint32_t(1)); }); });
double n3_50777 = Jmax(1.0, std::floor((num(w_50759) / 112.0))); double room9_50778 = (n3_50777 * Jmax(1.0, std::floor((num(h4_50760) / 19.0))));
if (less(lengthOf(l_50776, SITE(64827)), Value(room9_50778), 1)) {
{
Value twice_50781 = ({ const Value t98542 = ({ const Value t98540 = l_50776; ({ const Value t98541[] = {Value(function(w7015, "", 1, {self}, 2))}; invoke(t98540, NM(70), SITE(64828), t98541, uint32_t(1)); }); }); ({ const Value t98543[] = {Value(0.0), Value((num(lengthOf(l_50776, SITE(64829))) - room9_50778))}; invoke(t98542, NM(74), SITE(64830), t98543, uint32_t(2)); }); });
(void)(l_50776 = ({ const Value t98546 = ({ const Value t98544 = l_50776; ({ const Value t98545[] = {Value(function(w7016, "", 1, {twice_50781}, 2))}; invoke(t98544, NM(70), SITE(64831), t98545, uint32_t(1)); }); }); ({ const Value t98547[] = {Value(0.0), Value(room9_50778)}; invoke(t98546, NM(74), SITE(64832), t98547, uint32_t(2)); }); }));
}
}
double rows6_50779 = std::ceil((num(lengthOf(l_50776, SITE(64833))) / n3_50777));
(void)(row9_50764->v = Value((num(h4_50760) / rows6_50779)));
return made(SHAPE(1262), {Value(n3_50777), Value((num(w_50759) / n3_50777)), row9_50764->v, ({ const Value t98548 = l_50776; ({ const Value t98549[] = {Value(function(w7017, "", 2, {Value(rows6_50779), Value(reinterpret_cast<uint64_t>(row9_50764), 0)}, 2))}; invoke(t98548, NM(16), SITE(64834), t98549, uint32_t(1)); }); })});
}
}
return made(SHAPE(1262), {Value(cols3_50761), Value((num(w_50759) / cols3_50761)), row9_50764->v, out10_50765});
}
// function 582
Value w7014(const Call& c) { (void)c;     Value i_50780 = c[0]; 
return get(i_50780, NM(186), SITE(64837));
}
// max 1993
Value w7208(const Call& c) { (void)c;      
return Value(14000.0);
}
// sign 4447
Value w7374(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_52855 = c[0]; Value px3_52856 = c[1]; Value py2_52857 = c[2]; Value h4_52858 = c[3]; Value c2_52859 = c[4]; 
if (truthy(({ const Value t103380 = self; ({ const Value t103381[] = {px3_52856, py2_52857}; invoke(t103380, NM(1144), SITE(68100), t103381, uint32_t(2)); }); }))) {
return undefined;
}
Value x_52860 = get(self, NM(7), SITE(68101)); double w_52861 = ({ double t103382 = (num(h4_52858) * 0.1); Jmax(t103382, (0.9 / num(get(self, NM(152), SITE(68102))))); });
(void)({ const Value t103384 = ({ const Value t103383 = TX(225); set(x_52860, NM(303), t103383, SITE(68103)); t103383; }); set(x_52860, NM(325), t103384, SITE(68104)); t103384; });
(void)({ const Value t103385 = c2_52859; set(x_52860, NM(289), t103385, SITE(68105)); t103385; });
(void)({ const double t103386 = w_52861; set(x_52860, NM(290), Value(t103386), SITE(68106)); t103386; });
(void)({ const Value t103387 = G.icons_145; const Value t103388 = element(t103387, k_52855); ({ const Value t103389[] = {self, px3_52856, py2_52857, h4_52858, c2_52859, Value(w_52861)}; call(t103388, t103387, t103389, uint32_t(6)); }); });
(void)({ const Value t103390 = TX(241); set(x_52860, NM(325), t103390, SITE(68107)); t103390; });
(void)({ const Value t103391 = TX(1792); set(x_52860, NM(303), t103391, SITE(68108)); t103391; });
return undefined;
}
// function 4704
Value w7400(const Call& c) { (void)c;   const Value g_53052 = c.fn->held_()[0];  Value s2_53053 = c[0]; 
return ({ const Value t103690 = g_53052; ({ Arr* t103691 = array(1); spread(t103691, s2_53053); const Value t103691r = invoke(t103690, NM(45), SITE(68308), t103691->a, uint32_t(t103691->n)); keep(t103691); t103691r; }); });
}
// crackle 4738
Value w7405(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_53086 = c[0]; Value t_53087 = c[1]; Value w_53088 = c[2]; Value h4_53089 = c[3]; Value c2_53090 = c[4]; 
Value x_53091 = get(self, NM(7), SITE(68329));
Box* s2_53092 = box(Value(11.0));

(void)({ const Value t103729 = x_53091; invoke(t103729, NM(35), SITE(68330), nullptr, uint32_t(0)); });
(void)({ const Value t103730 = x_53091; invoke(t103730, NM(121), SITE(68331), nullptr, uint32_t(0)); });
(void)({ const Value t103731 = c2_53090; set(x_53091, NM(27), t103731, SITE(68332)); t103731; });
{ double i_53094 = 0.0;
for (; ({ double t103733 = i_53094; (t103733 < ((num(w_53088) * num(h4_53089)) / 9.0)); }); (i_53094 = (i_53094 + 1.0))) {
(void)({ const Value t103734 = x_53091; ({ const Value t103735[] = {add(l_53086, Value((f7406(s2_53092) * num(w_53088)))), add(t_53087, Value((f7406(s2_53092) * num(h4_53089)))), Value(0.7), Value(0.7)}; invoke(t103734, NM(46), SITE(68333), t103735, uint32_t(4)); }); });
} }
(void)({ const Value t103736 = x_53091; invoke(t103736, NM(40), SITE(68334), nullptr, uint32_t(0)); });
return undefined;
}
// function 4937
Value w7430(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_53237 = c[0]; 
return ({ const Value t104041 = self; ({ const Value t104042[] = {q2_53237}; invoke(t104041, NM(186), SITE(68547), t104042, uint32_t(1)); }); });
}
// press 5008
Value w7450(const Call& c) { (void)c;     Value t_53305 = c[0]; Value D11_53306 = c[1]; 
return Value((equal(get(get(D11_53306, NM(1146), SITE(68619)), NM(2073), SITE(68620)), TX(1330)) ? (num(({ const Value t104150 = get(t_53305, NM(16), SITE(68615)); truthy(t104150) ? t104150 : Value(0.0); })) / 1.1) : ({ Value t104152 = add(({ const Value t104151 = get(t_53305, NM(2070), SITE(68616)); truthy(t104151) ? t104151 : Value(0.0); }), Value(0.4)); (num(t104152) / ((num(get(get(D11_53306, NM(1146), SITE(68617)), NM(2070), SITE(68618))) * 1.6) + 0.4)); })));
}
// back 5604
Value w7492(const Call& c) { (void)c; Value self = c.self;    Value p_53528 = c[0]; Value S44_53529 = c[1]; 
(void)({ const Value t105065 = p_53528; ({ const Value t105066[] = {row({-149.0, -40.0, -128.0, -84.0, 128.0, -84.0, 149.0, -40.0, 142.0, 84.0, -142.0, 84.0}), listed({Value(22.0), Value(20.0), Value(20.0), Value(22.0), Value(20.0), Value(20.0)}), TX(5522), TX(6230), Value(1.4)}; invoke(t105065, NM(509), SITE(69192), t105066, uint32_t(5)); }); });
(void)({ const Value t105067 = p_53528; ({ const Value t105068[] = {Value((-112.0)), Value((-72.0)), Value(224.0), Value(144.0), Value(5.0), TX(444), TX(6360)}; invoke(t105067, NM(488), SITE(69193), t105068, uint32_t(7)); }); });
{ Value v_53530 = Value(0.0);
for (; ({ Value t105071 = v_53530; less(t105071, get(S44_53529, NM(130), SITE(69195)), 2); }); (void)(v_53530 = ({ Value t105069 = v_53530; add(t105069, get(S44_53529, NM(2770), SITE(69194))); }))) {
{
double f3_53531 = ({ Value t105072 = v_53530; (num(t105072) / num(get(S44_53529, NM(130), SITE(69196)))); }); Value q2_53532 = ({ const Value t105073 = self; ({ const Value t105074[] = {Value(f3_53531)}; invoke(t105073, NM(13), SITE(69197), t105074, uint32_t(1)); }); });
(void)({ const Value t105075 = p_53528; ({ const Value t105076[] = {Value(toStr(Value(({ Value t105077 = v_53530; (num(t105077) / num(get(S44_53529, NM(2750), SITE(69198)))); })))), ({ const Value t105078 = self; ({ const Value t105079[] = {Value(f3_53531)}; invoke(t105078, NM(481), SITE(69199), t105079, uint32_t(1)); }); }), Value(((num(q2_53532) - 10.0) + 1.0)), Value(10.4), (({ Value t105080 = v_53530; less(t105080, get(S44_53529, NM(24), SITE(69200)), 3); }) ? TX(317) : TX(309)), made(SHAPE(1358), {Value(700.0), Value(1.0)})}; invoke(t105075, NM(39), SITE(69201), t105076, uint32_t(6)); }); });
(void)({ const Value t105081 = p_53528; ({ const Value t105082[] = {(({ Value t105083 = v_53530; less(t105083, get(S44_53529, NM(24), SITE(69202)), 3); }) ? TX(317) : TX(309)), Value(1.4), ({ const Value t105084 = self; ({ const Value t105085[] = {Value(f3_53531)}; invoke(t105084, NM(481), SITE(69203), t105085, uint32_t(1)); }); }), Value((num(q2_53532) - 3.0)), ({ const Value t105086 = self; ({ const Value t105087[] = {Value(f3_53531)}; invoke(t105086, NM(481), SITE(69204), t105087, uint32_t(1)); }); }), q2_53532}; invoke(t105081, NM(49), SITE(69205), t105082, uint32_t(6)); }); });
}
} }
(void)({ const Value t105088 = self; ({ const Value t105089[] = {p_53528, Value(0.0), Value(1.0), TX(6361)}; invoke(t105088, NM(417), SITE(69206), t105089, uint32_t(4)); }); });
(void)({ const Value t105090 = self; ({ const Value t105091[] = {p_53528, Value(({ Value t105092 = get(S44_53529, NM(24), SITE(69207)); (num(t105092) / num(get(S44_53529, NM(130), SITE(69208)))); })), Value(1.0), TX(6362)}; invoke(t105090, NM(417), SITE(69209), t105091, uint32_t(4)); }); });
(void)({ const Value t105093 = p_53528; ({ const Value t105094[] = {add(add(TX(6278), get(S44_53529, NM(2750), SITE(69210))), TX(2829)), Value((-76.0)), Value((-62.0)), Value(7.6), TX(6363), made(SHAPE(1222), {Value(1.0)})}; invoke(t105093, NM(440), SITE(69211), t105094, uint32_t(6)); }); });
(void)({ const Value t105095 = p_53528; ({ const Value t105096[] = {Value((-104.0)), Value(41.0), Value(208.0), Value(1.0), TX(6360)}; invoke(t105095, NM(120), SITE(69212), t105096, uint32_t(5)); }); });
(void)({ const Value t105097 = p_53528; ({ const Value t105098[] = {TX(6364), Value((-91.0)), Value(52.0), Value(8.0), TX(6363), made(SHAPE(1359), {Value(1.0), Value(0.1), Value(29.0)})}; invoke(t105097, NM(440), SITE(69213), t105098, uint32_t(6)); }); });
(void)({ const Value t105099 = p_53528; ({ const Value t105100[] = {TX(518), Value(15.0), Value(52.0), Value(8.0), TX(6363), made(SHAPE(1359), {Value(1.0), Value(0.1), Value(29.0)})}; invoke(t105099, NM(440), SITE(69214), t105100, uint32_t(6)); }); });
(void)({ const Value t105101 = p_53528; ({ const Value t105102[] = {Value((-74.0)), Value(49.0), Value(68.0), Value(7.0), TX(6365)}; invoke(t105101, NM(120), SITE(69215), t105102, uint32_t(5)); }); });
(void)({ const Value t105103 = p_53528; ({ const Value t105104[] = {Value(32.0), Value(49.0), Value(72.0), Value(7.0), TX(6365)}; invoke(t105103, NM(120), SITE(69216), t105104, uint32_t(5)); }); });
return undefined;
}
// pos 5623
Value w7495(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53535 = c[0]; Value r4_53536 = c[1]; 
Value f3_53537 = ({ const Value t105105[] = {Value((num(r4_53536) / num(get(S44_53535, NM(130), SITE(69217)))))}; call(G.clamp2_136, undefined, t105105, uint32_t(1)); });
return listed({({ const Value t105106 = self; ({ const Value t105107[] = {f3_53537}; invoke(t105106, NM(481), SITE(69218), t105107, uint32_t(1)); }); }), ({ Value t105111 = add(({ const Value t105108 = self; ({ const Value t105109[] = {f3_53537}; invoke(t105108, NM(13), SITE(69219), t105109, uint32_t(1)); }); }), Value(12.0)); add(t105111, Value((9.0 * num(({ const Value t105110[] = {Value((num(f3_53537) * 3.0))}; call(G.clamp2_136, undefined, t105110, uint32_t(1)); }))))); }), Value(0.0), Value(1.0)});
}
// D11 6149
Value f7534(double r4_53784, Value c2_53785, Value e_53786, Value x_53780) { Globals& G = *now_; 
(void)({ const Value t105909 = x_53780; invoke(t105909, NM(119), SITE(69717), nullptr, uint32_t(0)); });
(void)({ const Value t105910 = x_53780; ({ const Value t105911[] = {Value(0.0), Value(22.0), Value(r4_53784), Value((G.PI_134 * 1.02)), Value((G.PI_134 * 1.98))}; invoke(t105910, NM(275), SITE(69718), t105911, uint32_t(5)); }); });
(void)({ const Value t105912 = x_53780; ({ const Value t105913[] = {Value(r4_53784), Value(74.0), Value((r4_53784 - 20.0)), Value(74.0), Value(12.0)}; invoke(t105912, NM(2767), SITE(69719), t105913, uint32_t(5)); }); });
(void)({ const Value t105914 = x_53780; ({ const Value t105915[] = {Value(((-r4_53784) + 20.0)), Value(74.0)}; invoke(t105914, NM(276), SITE(69720), t105915, uint32_t(2)); }); });
(void)({ const Value t105916 = x_53780; ({ const Value t105917[] = {Value((-r4_53784)), Value(74.0), Value((-r4_53784)), Value(30.0), Value(12.0)}; invoke(t105916, NM(2767), SITE(69721), t105917, uint32_t(5)); }); });
(void)({ const Value t105918 = x_53780; invoke(t105918, NM(277), SITE(69722), nullptr, uint32_t(0)); });
(void)({ const Value t105919 = c2_53785; set(x_53780, NM(27), t105919, SITE(69723)); t105919; });
(void)({ const Value t105920 = x_53780; invoke(t105920, NM(204), SITE(69724), nullptr, uint32_t(0)); });
if (truthy(e_53786)) {
{
(void)({ const Value t105921 = e_53786; set(x_53780, NM(289), t105921, SITE(69725)); t105921; });
(void)({ const double t105922 = 1.4; set(x_53780, NM(290), Value(t105922), SITE(69726)); t105922; });
(void)({ const Value t105923 = x_53780; invoke(t105923, NM(291), SITE(69727), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// pos 6244
Value w7547(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53827 = c[0]; Value r4_53828 = c[1]; 
Value f3_53829 = ({ const Value t106008[] = {Value((num(r4_53828) / num(get(S44_53827, NM(130), SITE(69792)))))}; call(G.clamp2_136, undefined, t106008, uint32_t(1)); });
return listed({add(({ const Value t106009 = self; ({ const Value t106010[] = {f3_53829}; invoke(t106009, NM(481), SITE(69793), t106010, uint32_t(1)); }); }), Value(4.0)), Value((num(({ const Value t106011 = self; ({ const Value t106012[] = {f3_53829}; invoke(t106011, NM(485), SITE(69794), t106012, uint32_t(1)); }); })) - 23.0)), Value(0.17), Value((-0.98))});
}
// function 6730
Value w7609(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_54063 = c.fn->held_()[0]; const Value S44_54061 = c.fn->held_()[1]; const Value p_54060 = c.fn->held_()[2];  Value i_54065 = c[0]; Value f4_54066 = c[1]; 
if (truthy(({ const Value t106727 = v_54063; ({ const Value t106728[] = {Value((num(f4_54066) * num(get(S44_54061, NM(130), SITE(70268)))))}; invoke(t106727, NM(66), SITE(70269), t106728, uint32_t(1)); }); }))) {
(void)({ const Value t106729 = self; ({ const Value t106730[] = {p_54060, f4_54066, (({ double t106731 = (num(f4_54066) * num(get(S44_54061, NM(130), SITE(70270)))); less(Value(t106731), get(S44_54061, NM(24), SITE(70271)), 3); }) ? TX(6651) : TX(6652))}; invoke(t106729, NM(1734), SITE(70272), t106730, uint32_t(3)); }); });
}
return undefined;
}
// back 6877
Value w7620(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_54123 = c[0]; Value S44_54124 = c[1]; 
(void)({ const Value t106925 = p_54123; ({ const Value t106926[] = {Value((-144.0)), Value((-92.0)), Value(288.0), Value(184.0), Value(7.0), TX(4358), TX(5883), Value(1.4)}; invoke(t106925, NM(488), SITE(70410), t106926, uint32_t(8)); }); });
(void)({ const Value t106927 = p_54123; ({ const Value t106928[] = {Value((-137.0)), Value((-85.0)), Value(274.0), Value(170.0), Value(4.0), TX(6680), TX(6681)}; invoke(t106927, NM(488), SITE(70411), t106928, uint32_t(7)); }); });
(void)({ const Value t106929 = self; ({ const Value t106930[] = {p_54123, S44_54124, Value(function(w7621, "", 1, {S44_54124}, 2))}; invoke(t106929, NM(275), SITE(70412), t106930, uint32_t(3)); }); });
(void)({ const Value t106931 = p_54123; ({ const Value t106932[] = {S44_54124, Value(104.0), Value(10.5), TX(6682), made(SHAPE(1378), {({ Obj* t106933 = object(2); copyInto(t106933, G.SQUARE_169); t106933->put(NM(174), Value(0.13)); Value{t106933}; }), TX(6635), Value(((({ Value t106934 = get(S44_54124, NM(130), SITE(70413)); (num(t106934) / num(get(S44_54124, NM(2770), SITE(70414)))); }) > 11.0) ? 2.0 : 1.0))})}; invoke(t106931, NM(2749), SITE(70415), t106932, uint32_t(5)); }); });
(void)({ const Value t106935 = p_54123; ({ const Value t106936[] = {add(TX(5584), get(S44_54124, NM(2750), SITE(70416))), Value(0.0), Value((-23.0)), Value(7.8), TX(6683)}; invoke(t106935, NM(440), SITE(70417), t106936, uint32_t(5)); }); });
(void)({ const Value t106937 = p_54123; ({ const Value t106938[] = {TX(5494), Value((-123.0)), Value(74.0), Value(7.6), TX(6683), made(SHAPE(1379), {Value(0.0)})}; invoke(t106937, NM(440), SITE(70418), t106938, uint32_t(6)); }); });
(void)({ const Value t106939 = p_54123; ({ const Value t106940[] = {TX(5491), Value(18.0), Value(74.0), Value(7.6), TX(6683)}; invoke(t106939, NM(440), SITE(70419), t106940, uint32_t(5)); }); });
(void)({ const Value t106941 = p_54123; ({ const Value t106942[] = {TX(6684), Value(1.2), Value((-130.0)), Value(62.0), Value(130.0), Value(62.0)}; invoke(t106941, NM(49), SITE(70420), t106942, uint32_t(6)); }); });
return undefined;
}
// arc 6887
Value w7622(const Call& c) { (void)c;     Value p_54126 = c[0]; Value S44_54127 = c[1]; Value col_54128 = c[2]; 
{ double i_54129 = 0.0;
for (; (i_54129 < 48.0); (i_54129 = (i_54129 + 1.0))) {
{
Value c2_54130 = ({ const Value t106944[] = {Value(({ double t106945 = ((i_54129 + 0.5) / 48.0); (t106945 * num(get(S44_54127, NM(130), SITE(70422)))); }))}; call(col_54128, undefined, t106944, uint32_t(1)); });
if (truthy(c2_54130)) {
(void)({ const Value t106946 = p_54126; ({ const Value t106947[] = {Value(0.0), Value(62.0), Value(122.0), Value(16.0), c2_54130, add(({ const Value t106948 = p_54126; ({ const Value t106949[] = {S44_54127, Value(({ double t106950 = (i_54129 / 48.0); (t106950 * num(get(S44_54127, NM(130), SITE(70423)))); }))}; invoke(t106948, NM(1510), SITE(70424), t106949, uint32_t(2)); }); }), Value(0.007)), Value((num(({ const Value t106951 = p_54126; ({ const Value t106952[] = {S44_54127, Value(({ double t106953 = ((i_54129 + 1.0) / 48.0); (t106953 * num(get(S44_54127, NM(130), SITE(70425)))); }))}; invoke(t106951, NM(1510), SITE(70426), t106952, uint32_t(2)); }); })) - 0.009))}; invoke(t106946, NM(48), SITE(70427), t106947, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// on 7762
Value w7714(const Call& c) { Globals& G = *now_; (void)c;     Value p_54619 = c[0]; Value v_54620 = c[1]; Value t_54621 = c[2]; 
Value I2_54622 = TX(6747); double n3_54624 = 38.0;
{ double i_54626 = 0.0;
for (; (i_54626 < n3_54624); (i_54626 = (i_54626 + 1.0))) {
(void)({ const Value t107982[] = {p_54619, Value(0.0), Value(4.2), Value((({ double t107984 = (i_54626 / n3_54624); (t107984 >= ({ Value t107983 = get(v_54620, NM(24), SITE(71499)); (num(t107983) / num(get(v_54620, NM(130), SITE(71500)))); })); }) ? 7.0 : 7.8)), Value(9.8), add(f7715((i_54626 / n3_54624)), Value(0.012)), Value((num(f7715(((i_54626 + 1.0) / n3_54624))) - 0.012)), (({ double t107986 = (i_54626 / n3_54624); (t107986 < ({ Value t107985 = get(v_54620, NM(0), SITE(71501)); (num(t107985) / num(get(v_54620, NM(130), SITE(71502)))); })); }) ? I2_54622 : TX(6748))}; call(G.wedge_217, undefined, t107982, uint32_t(8)); });
} }
{ double i_54627 = 0.0;
for (; ({ double t107988 = i_54627; (t107988 <= (num(get(v_54620, NM(130), SITE(71503))) / 1000.0)); }); (void)(i_54627 = (i_54627 + 2.0))) {
{
Value g_54628 = f7715(({ double t107989 = (i_54627 * 1000.0); (t107989 / num(get(v_54620, NM(130), SITE(71504)))); }));
(void)({ const Value t107990 = p_54619; ({ const Value t107991[] = {Value(i_54627), Value((std::cos(num(g_54628)) * 5.9)), Value((3.8 + (std::sin(num(g_54628)) * 5.7))), Value(1.1), I2_54622}; invoke(t107990, NM(2681), SITE(71505), t107991, uint32_t(5)); }); });
}
} }
(void)({ const Value t107992 = p_54619; ({ const Value t107993[] = {get(v_54620, NM(1119), SITE(71506)), Value(0.0), Value(1.4), Value(2.4), I2_54622, Value(0.0), made(SHAPE(1370), {Value(0.06)})}; invoke(t107992, NM(2754), SITE(71507), t107993, uint32_t(7)); }); });
(void)({ const Value t107994 = p_54619; ({ const Value t107995[] = {get(G.U_21, NM(126), SITE(71508)), Value(0.0), Value(3.6), Value(1.05), I2_54622}; invoke(t107994, NM(2791), SITE(71509), t107995, uint32_t(5)); }); });
(void)({ const Value t107996 = p_54619; ({ const Value t107997[] = {TX(5976), Value((-8.8)), Value((-4.6)), Value(1.5), I2_54622}; invoke(t107996, NM(1630), SITE(71510), t107997, uint32_t(5)); }); });
(void)({ const Value t107998 = p_54619; ({ const Value t107999[] = {Value(Jround(num(get(v_54620, NM(777), SITE(71511))))), Value((-6.4)), Value((-4.6)), Value(1.3), I2_54622, Value(0.0)}; invoke(t107998, NM(2754), SITE(71512), t107999, uint32_t(6)); }); });
(void)({ const Value t108000 = p_54619; ({ const Value t108001[] = {TX(5977), Value(6.0), Value((-4.6)), Value(1.5), I2_54622}; invoke(t108000, NM(1630), SITE(71513), t108001, uint32_t(5)); }); });
(void)({ const Value t108002 = p_54619; ({ const Value t108003[] = {Value(Jround(num(get(v_54620, NM(2544), SITE(71514))))), Value(8.6), Value((-4.6)), Value(1.3), I2_54622, Value(0.0)}; invoke(t108002, NM(2754), SITE(71515), t108003, uint32_t(6)); }); });
return undefined;
}
// of4 8006
Value f7739(Value l2_54700, Value D11_54694) { 
return listed({({ const Value t108143 = global(NM(14), SITE(71634)); ({ Arr* t108144 = array(2); t108144->push(Value(({ Value t108145 = get(D11_54694, NM(7), SITE(71635)); (num(t108145) - num(get(D11_54694, NM(61), SITE(71636)))); }))); spread(t108144, ({ const Value t108146 = l2_54700; ({ const Value t108147[] = {Value(function(w7740, "", 1, {}, 2))}; invoke(t108146, NM(16), SITE(71637), t108147, uint32_t(1)); }); })); const Value t108144r = invoke(t108143, NM(134), SITE(71638), t108144->a, uint32_t(t108144->n)); keep(t108144); t108144r; }); }), ({ const Value t108148 = global(NM(14), SITE(71639)); ({ Arr* t108149 = array(2); t108149->push(({ Value t108150 = get(D11_54694, NM(7), SITE(71640)); add(t108150, get(D11_54694, NM(61), SITE(71641))); })); spread(t108149, ({ const Value t108151 = l2_54700; ({ const Value t108152[] = {Value(function(w7741, "", 1, {}, 2))}; invoke(t108151, NM(16), SITE(71642), t108152, uint32_t(1)); }); })); const Value t108149r = invoke(t108148, NM(130), SITE(71643), t108149->a, uint32_t(t108149->n)); keep(t108149); t108149r; }); })});
}
// function 8336
Value w7788(const Call& c) { (void)c;   Box* list5_54903 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* h4_54896 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_54932 = c[0]; Value i_54933 = c[1]; 
return Value(((!truthy(i_54933) || ({ double t108704 = std::fabs(({ Value t108700 = element(a2_54932, 1.0); (num(t108700) - num(element(({ Value t108699 = list5_54903->v; element(t108699, (num(i_54933) - 1.0)); }), 1.0))); })); (t108704 > ({ double t108703 = (num(({ Value t108702 = element(a2_54932, 3.0); add(t108702, element(({ Value t108701 = list5_54903->v; element(t108701, (num(i_54933) - 1.0)); }), 3.0)); })) / 2.0); (t108703 + (num(h4_54896->v) * 0.34)); })); })) || ({ double t108707 = std::fabs(({ Value t108706 = element(a2_54932, 2.0); (num(t108706) - num(element(({ Value t108705 = list5_54903->v; element(t108705, (num(i_54933) - 1.0)); }), 2.0))); })); (t108707 > (num(h4_54896->v) * 1.2)); })));
}
// noise 9038
Value w7881(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_55284 = c[0]; Value k_55285 = c[1]; Value x_55286 = c[2]; 
double i_55287 = std::floor(num(x_55286));
return Value(((num(({ const Value t109730[] = {({ const Value t109731[] = {seed2_55284, k_55285, Value(i_55287)}; call(G.hash_268, undefined, t109731, uint32_t(3)); }), ({ const Value t109732[] = {seed2_55284, k_55285, Value((i_55287 + 1.0))}; call(G.hash_268, undefined, t109732, uint32_t(3)); }), ({ const Value t109733[] = {Value((num(x_55286) - i_55287))}; call(G.S2_266, undefined, t109733, uint32_t(1)); })}; call(G.mix3_265, undefined, t109730, uint32_t(3)); })) * 2.0) - 1.0));
}
// draw 10516
Value w7978(const Call& c) { Globals& G = *now_; (void)c;     Value x_55921 = c[0]; Value w_55922 = c[1]; Value h4_55923 = c[2]; Value r4_55924 = c[3]; 
(void)({ const Value t110896 = TX(6884); set(x_55921, NM(27), t110896, SITE(73990)); t110896; });
(void)({ const Value t110897 = x_55921; ({ const Value t110898[] = {Value(0.0), Value(0.0), w_55922, h4_55923}; invoke(t110897, NM(46), SITE(73991), t110898, uint32_t(4)); }); });
(void)({ const Value t110899[] = {x_55921, w_55922, h4_55923, r4_55924, listed({TX(6885), TX(6886), TX(6887)}), Value(46.0), Value(0.14)}; call(G.cloudy_373, undefined, t110899, uint32_t(7)); });
{ double i_55925 = 0.0;
for (; (i_55925 < 300.0); (i_55925 = (i_55925 + 1.0))) {
{
(void)({ const Value t110902 = ({ Value t110901 = listed({TX(6888), TX(6889), TX(6890)}); element(t110901, Jmod(i_55925, 3.0)); }); set(x_55921, NM(27), t110902, SITE(73992)); t110902; });
(void)({ const double t110903 = 0.55; set(x_55921, NM(30), Value(t110903), SITE(73993)); t110903; });
(void)({ const Value t110904 = x_55921; invoke(t110904, NM(119), SITE(73994), nullptr, uint32_t(0)); });
(void)({ const Value t110905 = x_55921; ({ const Value t110906[] = {Value((num(call(r4_55924, undefined, nullptr, uint32_t(0))) * num(w_55922))), Value((num(h4_55923) * (1.0 - Jpow(num(call(r4_55924, undefined, nullptr, uint32_t(0))), 2.0)))), Value(((num(call(r4_55924, undefined, nullptr, uint32_t(0))) * 3.0) + 0.6)), Value(0.0), Value(7.0)}; invoke(t110905, NM(275), SITE(73995), t110906, uint32_t(5)); }); });
(void)({ const Value t110907 = x_55921; invoke(t110907, NM(204), SITE(73996), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t110908 = 1.0; set(x_55921, NM(30), Value(t110908), SITE(73997)); t110908; });
return undefined;
}
// function 13164
Value w8224(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56685 = c.fn->held_()[0];   
for (Walk t113537(listed({Value((-78.0)), Value((-30.0)), Value(30.0), Value(78.0)})); t113537.next();) { Value x_56687 = t113537.now();
(void)({ const Value t113538 = P15_56685; ({ const Value t113539[] = {({ const Value t113540[] = {Value((num(x_56687) - 15.0)), Value(120.0), add(x_56687, Value(15.0)), Value(178.0), Value(8.0)}; call(G.bx3_445, undefined, t113540, uint32_t(5)); }), listed({Value(22.0), Value(28.0), Value(32.0)}), Value(0.75)}; invoke(t113538, NM(116), SITE(74778), t113539, uint32_t(3)); }); });
}
(void)({ const Value t113541 = P15_56685; ({ const Value t113542[] = {({ const Value t113543[] = {Value((-110.0)), Value(256.0), Value(110.0), Value(262.0)}; call(G.bx3_445, undefined, t113543, uint32_t(4)); }), listed({Value(230.0), Value(226.0), Value(206.0)}), Value(0.14)}; invoke(t113541, NM(116), SITE(74779), t113542, uint32_t(3)); }); });
return undefined;
}
// back 14766
Value w8348(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56978 = c[0]; 
(void)({ const Value t115079[] = {P15_56978, ({ const Value t115080[] = {Value(236.0), Value(74.0), Value(292.0), Value(72.0), Value(9.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t115080, uint32_t(7)); }), Value(236.0), Value(292.0), Value(2.4)}; call(G.one_488, undefined, t115079, uint32_t(5)); });
(void)({ const Value t115081[] = {P15_56978, ({ const Value t115082[] = {Value(236.0), Value(74.0), Value(292.0), Value(72.0), Value(9.0)}; call(G.pan_447, undefined, t115082, uint32_t(5)); }), Value(function(w8349, "", 0, {P15_56978}, 2))}; call(G.inside3_452, undefined, t115081, uint32_t(3)); });
(void)({ const Value t115083[] = {P15_56978, Value((-86.0)), Value(86.0), Value(92.0), Value(150.0), Value(9.0)}; call(G.vents_508, undefined, t115083, uint32_t(6)); });
(void)({ const Value t115084 = P15_56978; ({ const Value t115085[] = {({ const Value t115086[] = {Value((-98.0)), Value(84.0), Value(98.0), Value(222.0), Value(5.0)}; call(G.bx3_445, undefined, t115086, uint32_t(5)); }), Value(0.7), TX(123), Value(0.7)}; invoke(t115084, NM(117), SITE(75244), t115085, uint32_t(4)); }); });
(void)({ const Value t115087[] = {P15_56978, listed({listed({Value(106.0), Value(98.0)}), listed({Value(121.0), Value(98.0)}), listed({Value(121.0), Value(158.0)}), listed({Value(106.0), Value(158.0)})}), TX(7150), Value(true), Value(3.0)}; call(G.lam_7283, undefined, t115087, uint32_t(5)); });
(void)({ const Value t115088[] = {P15_56978, Value(36.0), Value(66.0), TX(120), Value(126.0), Value(121.0)}; call(G.bump_7286, undefined, t115088, uint32_t(6)); });
(void)({ const Value t115089 = P15_56978; ({ const Value t115090[] = {Value(0.0), Value(74.0), Value(30.5), Value(14.0)}; invoke(t115089, NM(136), SITE(75245), t115090, uint32_t(4)); }); });
(void)({ const Value t115091 = P15_56978; ({ const Value t115092[] = {TX(287), ({ const Value t115093[] = {Value((-14.0)), Value(342.0), Value(14.0), Value(345.0), Value(1.0)}; call(G.bx3_445, undefined, t115093, uint32_t(5)); })}; invoke(t115091, NM(133), SITE(75246), t115092, uint32_t(2)); }); });
for (Walk t115094(listed({Value((-12.0)), Value(0.0), Value(12.0)})); t115094.next();) { Value x_56979 = t115094.now();
(void)({ const Value t115095 = P15_56978; ({ const Value t115096[] = {({ const Value t115097[] = {Value((num(x_56979) - 4.0)), Value(349.0), add(x_56979, Value(4.0)), Value(352.4), Value(1.0)}; call(G.bx3_445, undefined, t115097, uint32_t(5)); }), TX(59)}; invoke(t115095, NM(116), SITE(75247), t115096, uint32_t(2)); }); });
}
(void)({ const Value t115098[] = {P15_56978, Value(108.0), Value(340.0)}; call(G.tops_524, undefined, t115098, uint32_t(3)); });
(void)({ const Value t115099[] = {P15_56978, Value(60.0), Value(88.0), Value(226.0), Value(356.0), Value(7.0), TX(152)}; call(G.rungs_489, undefined, t115099, uint32_t(7)); });
(void)({ const Value t115100[] = {P15_56978, Value((-84.0)), Value(33.0), Value(5.0)}; call(G.pipe_460, undefined, t115100, uint32_t(4)); });
(void)({ const Value t115101 = P15_56978; ({ const Value t115102[] = {({ const Value t115103[] = {Value(100.0), Value(44.0), Value(118.0), Value(47.0), Value(1.0)}; call(G.bx3_445, undefined, t115103, uint32_t(5)); }), TX(6947)}; invoke(t115101, NM(129), SITE(75248), t115102, uint32_t(2)); }); });
(void)({ const Value t115104 = P15_56978; ({ const Value t115105[] = {({ const Value t115106[] = {Value((-14.0)), Value(316.0), Value(14.0), Value(324.0), Value(2.0)}; call(G.bx3_445, undefined, t115106, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t115104, NM(116), SITE(75249), t115105, uint32_t(3)); }); });
return undefined;
}
// function 14919
Value w8356(const Call& c) { (void)c;   const Value draw5_56998 = c.fn->held_()[0];  Value P15_56999 = c[0]; 
Value o_57000 = get(P15_56999, NM(171), SITE(75301));
(void)({ const Value t115257 = ({ Obj* t115256 = object(2); copyInto(t115256, o_57000); t115256->put(NM(172), Value(true)); Value{t115256}; }); set(P15_56999, NM(171), t115257, SITE(75302)); t115257; });
(void)({ const Value t115258[] = {P15_56999}; call(draw5_56998, undefined, t115258, uint32_t(1)); });
(void)({ const Value t115259 = o_57000; set(P15_56999, NM(171), t115259, SITE(75303)); t115259; });
return undefined;
}
// bonnet 26556
Value w8767(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58630 = c[0]; 
Value b_58631 = ({ const Value t124669[] = {TX(8634)}; call(G.shut_739, undefined, t124669, uint32_t(1)); });
(void)({ const Value t124670 = P15_58630; ({ const Value t124671[] = {b_58631, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t124670, NM(127), SITE(78753), t124671, uint32_t(4)); }); });
(void)({ const Value t124672 = P15_58630; ({ const Value t124673[] = {({ const Value t124674[] = {TX(8635)}; call(G.run2_740, undefined, t124674, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t124672, NM(117), SITE(78754), t124673, uint32_t(4)); }); });
(void)({ const Value t124675 = P15_58630; ({ const Value t124676[] = {({ const Value t124677[] = {TX(8636)}; call(G.run2_740, undefined, t124677, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t124675, NM(117), SITE(78755), t124676, uint32_t(4)); }); });
(void)({ const Value t124678 = P15_58630; ({ const Value t124679[] = {({ const Value t124680[] = {TX(8637)}; call(G.run2_740, undefined, t124680, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t124678, NM(117), SITE(78756), t124679, uint32_t(4)); }); });
(void)({ const Value t124681 = P15_58630; ({ const Value t124682[] = {({ const Value t124683[] = {TX(8638)}; call(G.run2_740, undefined, t124683, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t124681, NM(117), SITE(78757), t124682, uint32_t(4)); }); });
return undefined;
}
// ell 28245
Value w8857(const Call& c) { (void)c;     Value x_58989 = c[0]; Value y_58990 = c[1]; Value a2_58991 = c[2]; Value t126963 = c[3]; if (t126963.undef()) t126963 = a2_58991; Value b_58992 = t126963; 
return glue({TX(89), Value((num(x_58989) - num(a2_58991))), TX(1), y_58990, TX(6931), a2_58991, TX(1), b_58992, TX(2758), Value((2.0 * num(a2_58991))), TX(6932), a2_58991, TX(1), b_58992, TX(2758), Value(((-2.0) * num(a2_58991))), TX(6905)});
}
// draw 28607
Value w8877(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59105 = c[0]; 
Value o_59106 = ({ const Value t127511[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t127511, uint32_t(3)); });
(void)({ const Value t127512 = P15_59105; ({ const Value t127513[] = {o_59106, Value(3.3), listed({Value(40.0), Value(42.0), Value(44.0)}), Value(1.0)}; invoke(t127512, NM(117), SITE(79784), t127513, uint32_t(4)); }); });
(void)({ const Value t127514 = P15_59105; ({ const Value t127515[] = {({ const Value t127516[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_805, undefined, t127516, uint32_t(3)); }), Value(0.6), listed({Value(112.0), Value(114.0), Value(116.0)}), Value(0.5)}; invoke(t127514, NM(117), SITE(79785), t127515, uint32_t(4)); }); });
(void)({ const Value t127517 = P15_59105; ({ const Value t127518[] = {({ const Value t127519[] = {Value(0.0), Value(0.0), Value(17.1)}; call(G.ell_805, undefined, t127519, uint32_t(3)); }), Value(0.3), TX(59), Value(0.8)}; invoke(t127517, NM(117), SITE(79786), t127518, uint32_t(4)); }); });
(void)({ const Value t127520 = P15_59105; ({ const Value t127521[] = {TX(9105), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t127520, NM(129), SITE(79787), t127521, uint32_t(2)); }); });
(void)({ const Value t127522 = P15_59105; ({ const Value t127523[] = {TX(9106), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t127522, NM(116), SITE(79788), t127523, uint32_t(2)); }); });
Value H7_59107 = TX(9107);
(void)({ const Value t127524 = P15_59105; ({ const Value t127525[] = {H7_59107, TX(119)}; invoke(t127524, NM(116), SITE(79789), t127525, uint32_t(2)); }); });
(void)({ const Value t127526 = P15_59105; ({ const Value t127527[] = {H7_59107, Value((-11.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(92.0), Value(95.0)}), Value(0.7)})})}; invoke(t127526, NM(127), SITE(79790), t127527, uint32_t(4)); }); });
(void)({ const Value t127528 = P15_59105; ({ const Value t127529[] = {H7_59107, Value(0.4), TX(70), Value(0.8)}; invoke(t127528, NM(117), SITE(79791), t127529, uint32_t(4)); }); });
(void)({ const Value t127530 = P15_59105; ({ const Value t127531[] = {({ const Value t127532[] = {Value(0.0), Value((-1.2)), Value(2.7)}; call(G.ell_805, undefined, t127532, uint32_t(3)); }), TX(70)}; invoke(t127530, NM(116), SITE(79792), t127531, uint32_t(2)); }); });
(void)({ const Value t127533 = P15_59105; ({ const Value t127534[] = {({ const Value t127535[] = {Value(0.0), Value((-1.2)), Value(2.7)}; call(G.ell_805, undefined, t127535, uint32_t(3)); }), Value(0.35), TX(129), Value(0.7)}; invoke(t127533, NM(117), SITE(79793), t127534, uint32_t(4)); }); });
return undefined;
}
// front 28837
Value w8884(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59145 = c[0]; 
Value D11_59146 = ({ const Value t127881[] = {G.F21_820}; call(G.sym_803, undefined, t127881, uint32_t(1)); });
(void)({ const Value t127882 = P15_59145; ({ const Value t127883[] = {Value(76.6), Value(31.75), Value(22.5)}; invoke(t127882, NM(150), SITE(79935), t127883, uint32_t(3)); }); });
(void)({ const Value t127884 = P15_59145; ({ const Value t127885[] = {D11_59146}; invoke(t127884, NM(116), SITE(79936), t127885, uint32_t(1)); }); });
(void)({ const Value t127886[] = {P15_59145, D11_59146, Value(89.6), Value(19.0), Value(144.2)}; call(G.round6_807, undefined, t127886, uint32_t(5)); });
Value W9_59147 = TX(9192);
(void)({ const Value t127887[] = {P15_59145, W9_59147, TX(9193), Value(95.0), Value(136.0)}; call(G.pane3_810, undefined, t127887, uint32_t(5)); });
(void)({ const Value t127888 = P15_59145; ({ const Value t127889[] = {TX(9194), Value(0.9), TX(70), Value(1.0)}; invoke(t127888, NM(117), SITE(79937), t127889, uint32_t(4)); }); });
(void)({ const Value t127890 = P15_59145; ({ const Value t127891[] = {TX(9195), Value(0.9), TX(70), Value(1.0)}; invoke(t127890, NM(117), SITE(79938), t127891, uint32_t(4)); }); });
Value N8_59148 = TX(9196);
(void)({ const Value t127892 = P15_59145; ({ const Value t127893[] = {N8_59148, Value(70.0), Value(97.0), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.4), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t127892, NM(127), SITE(79939), t127893, uint32_t(4)); }); });
(void)({ const Value t127894 = P15_59145; ({ const Value t127895[] = {TX(9197), Value(0.5), TX(123), Value(0.85)}; invoke(t127894, NM(128), SITE(79940), t127895, uint32_t(4)); }); });
(void)({ const Value t127896 = P15_59145; ({ const Value t127897[] = {TX(9198), Value(1.6), TX(281), Value(0.28)}; invoke(t127896, NM(128), SITE(79941), t127897, uint32_t(4)); }); });
Value G23_59149 = TX(9199);
(void)({ const Value t127898 = P15_59145; ({ const Value t127899[] = {G23_59149, TX(70)}; invoke(t127898, NM(116), SITE(79942), t127899, uint32_t(2)); }); });
{ double x_59153 = (-36.0);
for (; (x_59153 <= 36.0); (void)(x_59153 = (x_59153 + 4.0))) {
(void)({ const Value t127901 = P15_59145; ({ const Value t127902[] = {glue({TX(89), Value((x_59153 - 2.0)), TX(9200), Value((x_59153 - 2.0)), TX(9201)}), Value(0.35), TX(129), Value(0.5)}; invoke(t127901, NM(117), SITE(79943), t127902, uint32_t(4)); }); });
} }
(void)({ const Value t127903 = P15_59145; ({ const Value t127904[] = {TX(9202), Value(0.9), listed({Value(186.0), Value(24.0), Value(28.0)}), Value(1.0)}; invoke(t127903, NM(117), SITE(79944), t127904, uint32_t(4)); }); });
(void)({ const Value t127905 = P15_59145; ({ const Value t127906[] = {G23_59149, Value(0.5), TX(123), Value(0.8)}; invoke(t127905, NM(117), SITE(79945), t127906, uint32_t(4)); }); });
(void)({ const Value t127907 = P15_59145; ({ const Value t127908[] = {({ const Value t127909[] = {Value(0.0), Value(65.2), Value(6.6)}; call(G.ell_805, undefined, t127909, uint32_t(3)); }), TX(70)}; invoke(t127907, NM(116), SITE(79946), t127908, uint32_t(2)); }); });
(void)({ const Value t127910 = P15_59145; ({ const Value t127911[] = {({ const Value t127912[] = {Value(0.0), Value(65.2), Value(5.9)}; call(G.ell_805, undefined, t127912, uint32_t(3)); }), TX(129), Value(0.9)}; invoke(t127910, NM(116), SITE(79947), t127911, uint32_t(3)); }); });
(void)({ const Value t127913 = P15_59145; ({ const Value t127914[] = {({ const Value t127915[] = {Value(0.0), Value(65.2), Value(4.9)}; call(G.ell_805, undefined, t127915, uint32_t(3)); }), TX(70), Value(0.7)}; invoke(t127913, NM(116), SITE(79948), t127914, uint32_t(3)); }); });
(void)({ const Value t127916 = P15_59145; ({ const Value t127917[] = {({ const Value t127918[] = {Value(0.0), Value(65.2), Value(5.8)}; call(G.ell_805, undefined, t127918, uint32_t(3)); }), Value(0.7), TX(152), Value(0.9)}; invoke(t127916, NM(117), SITE(79949), t127917, uint32_t(4)); }); });
Value L5_59150 = TX(9203);
(void)({ const Value t127919 = P15_59145; ({ const Value t127920[] = {L5_59150, TX(70)}; invoke(t127919, NM(129), SITE(79950), t127920, uint32_t(2)); }); });
(void)({ const Value t127921 = P15_59145; ({ const Value t127922[] = {TX(9204), listed({Value(58.0), Value(66.0), Value(72.0)})}; invoke(t127921, NM(129), SITE(79951), t127922, uint32_t(2)); }); });
(void)({ const Value t127923 = P15_59145; ({ const Value t127924[] = {TX(143), TX(9205), TX(149)}; invoke(t127923, NM(133), SITE(79952), t127924, uint32_t(3)); }); });
(void)({ const Value t127925 = P15_59145; ({ const Value t127926[] = {({ const Value t127927[] = {Value(64.4), Value(68.2), Value(5.0)}; call(G.ell_805, undefined, t127927, uint32_t(3)); }), listed({Value(24.0), Value(28.0), Value(32.0)})}; invoke(t127925, NM(129), SITE(79953), t127926, uint32_t(2)); }); });
(void)({ const Value t127928 = P15_59145; ({ const Value t127929[] = {TX(117), ({ const Value t127930[] = {Value(64.4), Value(68.4), Value(3.8)}; call(G.ell_805, undefined, t127930, uint32_t(3)); }), listed({Value(150.0), Value(162.0), Value(170.0)})}; invoke(t127928, NM(133), SITE(79954), t127929, uint32_t(3)); }); });
(void)({ const Value t127931 = P15_59145; ({ const Value t127932[] = {({ const Value t127933[] = {Value(51.0), Value(66.8), Value(3.6)}; call(G.ell_805, undefined, t127933, uint32_t(3)); }), listed({Value(24.0), Value(28.0), Value(32.0)})}; invoke(t127931, NM(129), SITE(79955), t127932, uint32_t(2)); }); });
(void)({ const Value t127934 = P15_59145; ({ const Value t127935[] = {({ const Value t127936[] = {Value(51.0), Value(66.8), Value(2.7)}; call(G.ell_805, undefined, t127936, uint32_t(3)); }), listed({Value(128.0), Value(140.0), Value(148.0)})}; invoke(t127934, NM(129), SITE(79956), t127935, uint32_t(2)); }); });
(void)({ const Value t127937 = P15_59145; ({ const Value t127938[] = {TX(7020), TX(9206), listed({Value(206.0), Value(212.0), Value(208.0)})}; invoke(t127937, NM(133), SITE(79957), t127938, uint32_t(3)); }); });
(void)({ const Value t127939 = P15_59145; ({ const Value t127940[] = {TX(9207), listed({Value(46.0), Value(52.0), Value(57.0)})}; invoke(t127939, NM(129), SITE(79958), t127940, uint32_t(2)); }); });
(void)({ const Value t127941 = P15_59145; ({ const Value t127942[] = {TX(9208), Value(0.8), listed({Value(186.0), Value(24.0), Value(28.0)}), Value(1.0)}; invoke(t127941, NM(128), SITE(79959), t127942, uint32_t(4)); }); });
(void)({ const Value t127943 = P15_59145; ({ const Value t127944[] = {L5_59150, Value(0.5), TX(123), Value(0.8)}; invoke(t127943, NM(128), SITE(79960), t127944, uint32_t(4)); }); });
Value M7_59151 = TX(9209);
(void)({ const Value t127945 = P15_59145; ({ const Value t127946[] = {M7_59151, TX(70)}; invoke(t127945, NM(116), SITE(79961), t127946, uint32_t(2)); }); });
{ double r4_59154 = 0.0;
for (; (r4_59154 < 4.0); (r4_59154 = (r4_59154 + 1.0))) {
{ double x_59155 = ((-36.0) + (Jmod(r4_59154, 2.0) * 2.0));
for (; (x_59155 <= 36.0); (void)(x_59155 = (x_59155 + 4.0))) {
if (({ double t127949 = std::fabs(x_59155); (t127949 < (34.0 + (r4_59154 * 1.6))); })) {
(void)({ const Value t127950 = P15_59145; ({ const Value t127951[] = {glue({TX(89), Value((x_59155 - 1.6)), TX(1), Value((30.4 + (r4_59154 * 3.0))), TX(9210)}), Value(0.35), TX(129), Value(0.5)}; invoke(t127950, NM(117), SITE(79962), t127951, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t127952 = P15_59145; ({ const Value t127953[] = {M7_59151, Value(0.5), TX(123), Value(0.7)}; invoke(t127952, NM(117), SITE(79963), t127953, uint32_t(4)); }); });
Value F6_59152 = TX(9211);
(void)({ const Value t127954 = P15_59145; ({ const Value t127955[] = {F6_59152, TX(70)}; invoke(t127954, NM(129), SITE(79964), t127955, uint32_t(2)); }); });
for (Walk t127956(listed({listed({Value(38.6), Value(53.0), Value(78.8)}), listed({Value(34.0), Value(48.0), Value(77.6)}), listed({Value(29.8), Value(45.0), Value(76.2)})})); t127956.next();) { const Value t127957 = listOf(t127956.now()); Value y_59156 = element(t127957, 0.0); Value x_59157 = element(t127957, 1.0); Value q2_59158 = element(t127957, 2.0);
{
(void)({ const Value t127958 = P15_59145; ({ const Value t127959[] = {glue({TX(89), q2_59158, TX(1), add(y_59156, Value(0.6)), TX(9212), add(y_59156, Value(0.4)), TX(9213), Value((num(y_59156) - 0.4)), TX(67), x_59157, TX(1), Value((num(y_59156) - 1.6)), TX(9214), Value((num(y_59156) - 1.6)), TX(9215), Value((num(y_59156) - 1.8)), TX(67), Value((num(q2_59158) - 0.5)), TX(1), Value((num(y_59156) - 1.4)), TX(91)}), TX(119)}; invoke(t127958, NM(129), SITE(79965), t127959, uint32_t(2)); }); });
(void)({ const Value t127960 = P15_59145; ({ const Value t127961[] = {glue({TX(89), Value((num(q2_59158) - 0.2)), TX(1), add(y_59156, Value(0.5)), TX(9212), add(y_59156, Value(0.3)), TX(9213), Value((num(y_59156) - 0.5)), TX(67), x_59157, TX(1), Value((num(y_59156) - 1.6))}), Value(0.5), TX(129), Value(0.8)}; invoke(t127960, NM(128), SITE(79966), t127961, uint32_t(4)); }); });
}
}
(void)({ const Value t127962 = P15_59145; ({ const Value t127963[] = {F6_59152, Value(0.45), TX(123), Value(0.6)}; invoke(t127962, NM(128), SITE(79967), t127963, uint32_t(4)); }); });
(void)({ const Value t127964 = P15_59145; ({ const Value t127965[] = {TX(9216), Value(44.0), Value(54.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t127964, NM(127), SITE(79968), t127965, uint32_t(4)); }); });
(void)({ const Value t127966 = P15_59145; ({ const Value t127967[] = {Value(0.0), Value(49.4), Value(31.0), Value(14.0)}; invoke(t127966, NM(136), SITE(79969), t127967, uint32_t(4)); }); });
(void)({ const Value t127968 = P15_59145; ({ const Value t127969[] = {TX(9217), TX(70)}; invoke(t127968, NM(116), SITE(79970), t127969, uint32_t(2)); }); });
(void)({ const Value t127970 = P15_59145; ({ const Value t127971[] = {TX(9218), Value(0.4), TX(123), Value(0.5)}; invoke(t127970, NM(128), SITE(79971), t127971, uint32_t(4)); }); });
(void)({ const Value t127972 = P15_59145; ({ const Value t127973[] = {TX(9219), Value(0.4), TX(123), Value(0.35)}; invoke(t127972, NM(128), SITE(79972), t127973, uint32_t(4)); }); });
return undefined;
}
// q2 31689
Value f9020(double d_59911) { 
return glue({TX(89), Value((10.4 - d_59911)), TX(1), Value((65.6 - d_59911)), TX(124), Value((10.4 - d_59911)), TX(1), Value((64.4 - d_59911)), TX(67), Value((11.0 - d_59911)), TX(1), Value((64.0 - d_59911)), TX(67), Value((12.4 - d_59911)), TX(1), Value((64.0 - d_59911)), TX(10175), Value((64.3 - d_59911)), TX(124), Value((77.0 + d_59911)), TX(1), Value((64.4 - d_59911)), TX(67), Value((77.6 + d_59911)), TX(1), Value((65.4 - d_59911)), TX(67), Value((77.8 + d_59911)), TX(10176), Value((77.8 + d_59911)), TX(1), Value((76.8 + d_59911)), TX(67), Value((76.6 + d_59911)), TX(1), Value((77.4 + d_59911)), TX(10177), Value((77.6 + d_59911)), TX(10178), Value((78.0 + d_59911)), TX(124), Value((11.0 - d_59911)), TX(1), Value((78.0 + d_59911)), TX(67), Value((10.4 - d_59911)), TX(1), Value((77.4 + d_59911)), TX(67), Value((10.4 - d_59911)), TX(1), Value((76.4 + d_59911)), TX(91)});
}
// U 35741
Value w9253(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61348 = c[0]; Value k_61349 = c[1]; 
Value q2_61350 = get(self, NM(779), SITE(84402)); const Value t140140 = listOf(get(q2_61350, NM(191), SITE(84403))); Value uf_61351 = element(t140140, 0.0); Value vf_61352 = element(t140140, 1.0); const Value t140141 = listOf(get(q2_61350, NM(13), SITE(84404))); Value ut_61353 = element(t140141, 0.0); Value vt_61354 = element(t140141, 1.0); const Value t140143 = listOf(({ const Value t140142 = get(q2_61350, NM(62), SITE(84405)); truthy(t140142) ? t140142 : listed({Value(9.0), Value(12.0)}); })); Value wf_61355 = element(t140143, 0.0); Value wt_61356 = element(t140143, 1.0);
return listed({Value(({ Value t140149 = ({ Value t140147 = ({ const Value t140144[] = {uf_61351, ut_61353, t_61348}; call(G.mix5_947, undefined, t140144, uint32_t(3)); }); add(t140147, Value(({ Value t140146 = ({ const Value t140145[] = {wf_61355, wt_61356, t_61348}; call(G.mix5_947, undefined, t140145, uint32_t(3)); }); (num(t140146) * (0.3 + (0.7 * num(k_61349)))); }))); }); (num(t140149) - (num(({ const Value t140148 = get(q2_61350, NM(1966), SITE(84406)); truthy(t140148) ? t140148 : Value(0.0); })) * std::sin((M_PI * Jmin(1.0, num(t_61348)))))); })), add(vf_61352, Value(((num(vt_61354) - num(vf_61352)) * num(t_61348))))});
}
// door 37204
Value w9352(const Call& c) { (void)c;     Value D11_61718 = c[0]; 
(void)({ const Value t142034 = D11_61718; ({ const Value t142035[] = {TX(11423), Value(0.4), TX(70), Value(0.8)}; invoke(t142034, NM(117), SITE(85337), t142035, uint32_t(4)); }); });
{ double b_61719 = 4.0;
for (; (b_61719 < 60.0); (void)(b_61719 = (b_61719 + 7.0))) {
(void)({ const Value t142037 = D11_61718; ({ const Value t142038[] = {({ const Value t142039 = D11_61718; ({ const Value t142040[] = {Value(b_61719), Value(1.7), Value(0.5)}; invoke(t142039, NM(15), SITE(85338), t142040, uint32_t(3)); }); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t142037, NM(116), SITE(85339), t142038, uint32_t(2)); }); });
} }
(void)({ const Value t142041 = D11_61718; ({ const Value t142042[] = {({ const Value t142043 = D11_61718; ({ const Value t142044[] = {Value(9.0), Value(9.0), Value(19.0), Value(12.4), Value(1.0)}; invoke(t142043, NM(488), SITE(85340), t142044, uint32_t(5)); }); }), TX(70)}; invoke(t142041, NM(116), SITE(85341), t142042, uint32_t(2)); }); });
(void)({ const Value t142045 = D11_61718; ({ const Value t142046[] = {TX(11581), Value(1.2), TX(59), Value(0.9), Value(2.0)}; invoke(t142045, NM(117), SITE(85342), t142046, uint32_t(5)); }); });
(void)({ const Value t142047 = D11_61718; ({ const Value t142048[] = {TX(11582), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t142047, NM(48), SITE(85343), t142048, uint32_t(4)); }); });
(void)({ const Value t142049 = D11_61718; ({ const Value t142050[] = {({ const Value t142051 = D11_61718; ({ const Value t142052[] = {Value(26.0), Value(16.0), Value(48.0), Value(30.0), Value(2.0)}; invoke(t142051, NM(488), SITE(85344), t142052, uint32_t(5)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t142049, NM(116), SITE(85345), t142050, uint32_t(2)); }); });
(void)({ const Value t142053 = D11_61718; ({ const Value t142054[] = {({ const Value t142055 = D11_61718; ({ const Value t142056[] = {Value(26.0), Value(16.0), Value(48.0), Value(30.0), Value(2.0)}; invoke(t142055, NM(488), SITE(85346), t142056, uint32_t(5)); }); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t142053, NM(48), SITE(85347), t142054, uint32_t(4)); }); });
return undefined;
}
// begins 37662
Value w9386(const Call& c) { (void)c;     Value t_61870 = c[0]; Value l_61871 = c[1]; Value e_61872 = c[2]; 
Value a2_61873 = add(get(t_61870, NM(103), SITE(85577)), e_61872);
for (Walk t142399(l_61871); t142399.next();) { Value q2_61874 = t142399.now();
if ((((!equal(q2_61874, t_61870) && equal(get(q2_61874, NM(83), SITE(85578)), TX(486))) && !truthy(get(q2_61874, NM(459), SITE(85579)))) && ({ Value t142400 = get(q2_61874, NM(103), SITE(85580)); less(t142400, get(t_61870, NM(103), SITE(85581)), 0); }))) {
(void)(a2_61873 = Value(({ Value t142401 = a2_61873; Jmax(num(t142401), (num(get(q2_61874, NM(101), SITE(85582))) - num(e_61872))); })));
}
}
return a2_61873;
}
// whiteship 39457
Value w9488(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62315 = c[0]; Value i_62316 = c[1]; Value T6_62317 = c[2]; 
const Value t143262 = T6_62317; needObject(t143262); Value r4_62318 = get(t143262, NM(61), SITE(86243)); Value R6_62319 = ({ const Value t143263[] = {K2_62315}; call(G.river_1106, undefined, t143263, uint32_t(1)); });
if (!truthy(R6_62319)) {
return undefined;
}
double dir_62320 = (less(({ const Value t143264[] = {Value(2.0)}; call(r4_62318, undefined, t143264, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_62321 = ({ Value t143267 = get(i_62316, NM(103), SITE(86244)); add(t143267, ({ const Value t143265[] = {K2_62315, Value(480.0), Value(4.4), ({ const Value t143266[] = {Value(3.0)}; call(r4_62318, undefined, t143266, uint32_t(1)); }), Value(dir_62320)}; call(G.run4_1107, undefined, t143265, uint32_t(5)); })); }); Value z_62322 = get(i_62316, NM(522), SITE(86245)); double m3_62323 = ({ Value t143268 = get(K2_62315, NM(116), SITE(86246)); (num(t143268) / num(add(z_62322, get(K2_62315, NM(517), SITE(86247))))); }); Value X_62324 = ({ const Value t143269 = K2_62315; ({ const Value t143270[] = {x_62321, z_62322}; invoke(t143269, NM(523), SITE(86248), t143270, uint32_t(2)); }); });
if ((less(X_62324, Value((num(get(get(K2_62315, NM(488), SITE(86249)), NM(7), SITE(86250))) - (60.0 * m3_62323))), 0) || less(X_62324, add(get(K2_62315, NM(526), SITE(86251)), Value((60.0 * m3_62323))), 1))) {
return undefined;
}
Value y_62325 = ({ const Value t143271 = K2_62315; ({ const Value t143272[] = {get(R6_62319, NM(677), SITE(86252)), z_62322}; invoke(t143271, NM(524), SITE(86253), t143272, uint32_t(2)); }); }); Value P15_62326 = ({ const Value t143273[] = {K2_62315, X_62324, y_62325, Value(m3_62323), get(T6_62317, NM(49), SITE(86254)), Value(dir_62320)}; call(G.pen_1102, undefined, t143273, uint32_t(6)); }); Value wh_62327 = ({ const Value t143274 = T6_62317; ({ const Value t143275[] = {listed({Value(224.0), Value(226.0), Value(224.0)})}; invoke(t143274, NM(484), SITE(86255), t143275, uint32_t(1)); }); });
(void)({ const double t143276 = 0.9; set(get(K2_62315, NM(186), SITE(86256)), NM(290), Value(t143276), SITE(86257)); t143276; });
(void)({ const Value t143277[] = {K2_62315, Value((num(X_62324) - ((dir_62320 * 25.0) * m3_62323))), y_62325, Value(m3_62323), Value(dir_62320), Value(22.0)}; call(G.wake_1108, undefined, t143277, uint32_t(6)); });
(void)({ const Value t143278 = P15_62326; ({ const Value t143279[] = {listed({listed({Value((-25.0)), Value(0.0)}), listed({Value((-26.0)), Value(1.7)}), listed({Value(22.0), Value(1.9)}), listed({Value(27.0), Value(2.7)}), listed({Value(24.5), Value(0.0)})}), ({ const Value t143280 = T6_62317; ({ const Value t143281[] = {listed({Value(48.0), Value(72.0), Value(104.0)})}; invoke(t143280, NM(484), SITE(86258), t143281, uint32_t(1)); }); })}; invoke(t143278, NM(487), SITE(86259), t143279, uint32_t(2)); }); });
(void)({ const Value t143282 = P15_62326; ({ const Value t143283[] = {listed({listed({Value((-24.0)), Value(1.7)}), listed({Value((-24.0)), Value(4.4)}), listed({Value(17.0), Value(4.4)}), listed({Value(20.5), Value(1.9)})}), wh_62327}; invoke(t143282, NM(487), SITE(86260), t143283, uint32_t(2)); }); });
(void)({ const Value t143284 = P15_62326; ({ const Value t143285[] = {listed({listed({Value((-22.0)), Value(4.4)}), listed({Value((-22.0)), Value(6.9)}), listed({Value(9.0), Value(6.9)}), listed({Value(11.0), Value(4.4)})}), wh_62327}; invoke(t143284, NM(487), SITE(86261), t143285, uint32_t(2)); }); });
{ double a2_62328 = (-22.6);
for (; (a2_62328 < 16.0); (void)(a2_62328 = (a2_62328 + 2.6))) {
(void)({ const Value t143287 = P15_62326; ({ const Value t143288[] = {Value(a2_62328), Value(2.6), Value(2.0), Value(1.1), ({ const Value t143289[] = {K2_62315, Value(0.1)}; call(G.pane5_1103, undefined, t143289, uint32_t(2)); }), Value(false)}; invoke(t143287, NM(488), SITE(86262), t143288, uint32_t(6)); }); });
} }
{ double a2_62329 = (-20.6);
for (; (a2_62329 < 8.0); (void)(a2_62329 = (a2_62329 + 2.6))) {
(void)({ const Value t143291 = P15_62326; ({ const Value t143292[] = {Value(a2_62329), Value(5.1), Value(2.0), Value(1.1), ({ const Value t143293[] = {K2_62315, Value(0.1)}; call(G.pane5_1103, undefined, t143293, uint32_t(2)); }), Value(false)}; invoke(t143291, NM(488), SITE(86263), t143292, uint32_t(6)); }); });
} }
(void)({ const Value t143294 = P15_62326; ({ const Value t143295[] = {listed({listed({listed({Value((-22.0)), Value(7.9)}), listed({Value(9.0), Value(7.9)})}), listed({listed({Value((-24.6)), Value(1.7)}), listed({Value((-24.6)), Value(5.0)})})}), get(T6_62317, NM(49), SITE(86264)), Value(0.7)}; invoke(t143294, NM(210), SITE(86265), t143295, uint32_t(3)); }); });
{ double e_62330 = 0.0;
for (; (e_62330 < 14.0); (e_62330 = (e_62330 + 1.0))) {
if (((less(({ const Value t143297[] = {Value(10.0), Value(e_62330)}; call(r4_62318, undefined, t143297, uint32_t(2)); }), Value(0.7), 0) && ({ Value t143299 = get(get(K2_62315, NM(207), SITE(86266)), NM(577), SITE(86267)); less(t143299, Value((1.0 - (5.0 * num(({ const Value t143298[] = {Value(12.0), Value(e_62330)}; call(r4_62318, undefined, t143298, uint32_t(2)); }))))), 1); })) && ({ Value t143301 = get(get(K2_62315, NM(504), SITE(86268)), NM(542), SITE(86269)); less(t143301, Value((0.05 + (0.1 * num(({ const Value t143300[] = {Value(13.0), Value(e_62330)}; call(r4_62318, undefined, t143300, uint32_t(2)); }))))), 0); }))) {
{
(void)({ Value t143307 = get(K2_62315, NM(186), SITE(86271)); ({ const Value t143306 = ({ const Value t143302 = T6_62317; ({ const Value t143303[] = {({ Value t143305 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(102.0), Value(119.0), Value(84.0)})}); element(t143305, double(i32((num(({ const Value t143304[] = {Value(11.0), Value(e_62330)}; call(r4_62318, undefined, t143304, uint32_t(2)); })) * 4.0)) | i32(0.0))); })}; invoke(t143302, NM(484), SITE(86270), t143303, uint32_t(1)); }); }); set(t143307, NM(27), t143306, SITE(86272)); t143306; }); });
(void)({ const Value t143308 = get(K2_62315, NM(186), SITE(86273)); ({ const Value t143309[] = {({ const Value t143310 = P15_62326; ({ const Value t143311[] = {Value(((-20.5) + (e_62330 * 2.1)))}; invoke(t143310, NM(481), SITE(86274), t143311, uint32_t(1)); }); }), ({ const Value t143312 = P15_62326; ({ const Value t143313[] = {Value(8.0)}; invoke(t143312, NM(485), SITE(86275), t143313, uint32_t(1)); }); }), Value(Jmax(1.0, (0.5 * m3_62323))), Value(Jmax(1.2, (1.1 * m3_62323)))}; invoke(t143308, NM(46), SITE(86276), t143309, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t143314 = P15_62326; ({ const Value t143315[] = {Value(10.4), Value(4.4), Value(3.4), Value(2.1), wh_62327}; invoke(t143314, NM(488), SITE(86277), t143315, uint32_t(5)); }); });
(void)({ const Value t143316[] = {K2_62315, Value((num(X_62324) - (25.0 * m3_62323))), add(X_62324, Value((25.0 * m3_62323))), y_62325, Value((1.4 * m3_62323))}; call(G.mirror4_1109, undefined, t143316, uint32_t(5)); });
return undefined;
}
// function 39626
Value w9503(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_62452 = c.fn->held_()[0]; const double up6_62445 = num(c.fn->held_()[1]);  Value q2_62454 = c[0]; Value e_62455 = c[1]; 
return ({ const Value t143651[] = {element(n3_62452, e_62455), q2_62454, Value(up6_62445)}; call(G.mix3_265, undefined, t143651, uint32_t(3)); });
}
// r 39649
Value w9511(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_62466 = c.fn->held_()[0]; Box* i_62502 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_62506 = c[0]; 
return ({ const Value t143839[] = {get(get(K2_62466, NM(515), SITE(86643)), NM(516), SITE(86644)), add(Value(1480.0), e_62506), i_62502->v}; call(G.hash_268, undefined, t143839, uint32_t(3)); });
}
// strandkorb 39903
Value w9525(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62586 = c[0]; Value q2_62587 = c[1]; Value T6_62588 = c[2]; 
if (less(get(get(K2_62586, NM(504), SITE(86702)), NM(608), SITE(86703)), Value(9.0), 0)) {
return undefined;
}
double n3_62589 = (5.0 + double(i32((num(({ const Value t143906 = T6_62588; ({ const Value t143907[] = {Value(1.0)}; invoke(t143906, NM(61), SITE(86704), t143907, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double e_62590 = 0.0;
for (; (e_62590 < n3_62589); (e_62590 = (e_62590 + 1.0))) {
{
Value X_62591 = ({ Value t143911 = ({ Value t143909 = get(T6_62588, NM(481), SITE(86705)); add(t143909, Value(((e_62590 - (n3_62589 / 2.0)) * 4.4))); }); add(t143911, Value((2.0 * num(({ const Value t143910[] = {get(q2_62587, NM(532), SITE(86706)), Value(e_62590)}; call(G.hash_268, undefined, t143910, uint32_t(2)); }))))); }); const Value t143914 = listOf(({ const Value t143912 = T6_62588; ({ const Value t143913[] = {X_62591}; invoke(t143912, NM(81), SITE(86707), t143913, uint32_t(1)); }); })); Value x_62592 = element(t143914, 0.0); Value y_62593 = element(t143914, 1.0); double m3_62594 = (num(get(T6_62588, NM(302), SITE(86708))) * 1.1); Value P15_62595 = ({ const Value t143915[] = {K2_62586, x_62592, y_62593, Value(m3_62594), get(T6_62588, NM(190), SITE(86709)), Value((less(({ const Value t143916[] = {get(q2_62587, NM(532), SITE(86710)), Value(e_62590), Value(1.0)}; call(G.hash_268, undefined, t143916, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen_1102, undefined, t143915, uint32_t(6)); }); Value stripe_62596 = ({ Value t143918 = listed({listed({Value(62.0), Value(104.0), Value(150.0)}), listed({Value(182.0), Value(70.0), Value(58.0)}), listed({Value(72.0), Value(128.0), Value(98.0)}), listed({Value(204.0), Value(164.0), Value(74.0)})}); element(t143918, double(i32((num(({ const Value t143917[] = {get(q2_62587, NM(532), SITE(86711)), Value(e_62590), Value(2.0)}; call(G.hash_268, undefined, t143917, uint32_t(3)); })) * 4.0)) | i32(0.0))); });
(void)({ const double t143919 = 0.8; set(get(K2_62586, NM(186), SITE(86712)), NM(290), Value(t143919), SITE(86713)); t143919; });
(void)({ const Value t143920 = P15_62595; ({ const Value t143921[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.75)), Value(0.8)}), listed({Value((-0.7)), Value(1.6)}), listed({Value(0.1), Value(1.62)}), listed({Value(0.45), Value(1.2)}), listed({Value(0.4), Value(0.55)}), listed({Value(0.6), Value(0.5)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t143922 = T6_62588; ({ const Value t143923[] = {listed({Value(222.0), Value(214.0), Value(190.0)})}; invoke(t143922, NM(204), SITE(86714), t143923, uint32_t(1)); }); })}; invoke(t143920, NM(487), SITE(86715), t143921, uint32_t(2)); }); });
(void)({ const Value t143924 = P15_62595; ({ const Value t143925[] = {listed({listed({Value((-0.7)), Value(1.6)}), listed({Value(0.1), Value(1.62)}), listed({Value(0.45), Value(1.2)}), listed({Value((-0.3)), Value(1.2)})}), ({ const Value t143926 = T6_62588; ({ const Value t143927[] = {stripe_62596}; invoke(t143926, NM(204), SITE(86716), t143927, uint32_t(1)); }); })}; invoke(t143924, NM(487), SITE(86717), t143925, uint32_t(2)); }); });
}
} }
return undefined;
}
// cross2 39936
Value w9530(const Call& c) { (void)c;     Value P15_62619 = c[0]; Value a2_62620 = c[1]; Value b_62621 = c[2]; Value t143950 = c[3]; if (t143950.undef()) t143950 = Value(2.6); Value h4_62622 = t143950; 
return ({ const Value t143951 = P15_62619; ({ const Value t143952[] = {listed({listed({listed({a2_62620, Value((num(b_62621) - 0.4))}), listed({a2_62620, add(b_62621, h4_62622)})}), listed({listed({Value((num(a2_62620) - (num(h4_62622) * 0.3))), add(b_62621, Value((num(h4_62622) * 0.64)))}), listed({add(a2_62620, Value((num(h4_62622) * 0.3))), add(b_62621, Value((num(h4_62622) * 0.64)))})})}), listed({Value(92.0), Value(88.0), Value(78.0)}), Value(Jmax(1.0, (0.22 * num(get(P15_62619, NM(302), SITE(86734))))))}; invoke(t143951, NM(210), SITE(86735), t143952, uint32_t(3)); }); });
}
// draw 40095
Value w9545(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62695 = c[0]; Value r4_62696 = c[1]; Value s2_62697 = c[2]; 
(void)({ const Value t144212 = P15_62695; ({ const Value t144213[] = {listed({listed({Value(14.0), Value((-2.0))}), listed({Value(14.0), Value(11.0)}), listed({Value(30.0), Value(17.0)}), listed({Value(46.0), Value(11.0)}), listed({Value(46.0), Value((-2.0))})}), listed({Value(168.0), Value(104.0), Value(84.0)})}; invoke(t144212, NM(487), SITE(86840), t144213, uint32_t(2)); }); });
(void)({ const Value t144214 = P15_62695; ({ const Value t144215[] = {listed({listed({Value(13.0), Value(10.6)}), listed({Value(30.0), Value(17.0)}), listed({Value(47.0), Value(10.6)}), listed({Value(47.0), Value(11.6)}), listed({Value(30.0), Value(18.0)}), listed({Value(13.0), Value(11.6)})}), ({ const Value t144216 = P15_62695; ({ const Value t144217[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; invoke(t144216, NM(491), SITE(86841), t144217, uint32_t(1)); }); })}; invoke(t144214, NM(487), SITE(86842), t144215, uint32_t(2)); }); });
(void)({ const Value t144218 = P15_62695; ({ const Value t144219[] = {Value(18.0), Value(1.0), Value(7.0), Value(4.0), Value(3.6), Value(2.7), Value(2.7), Value(2.1), s2_62697, made(SHAPE(1519), {Value(1.0), Value(0.34), listed({Value(86.0), Value(104.0), Value(128.0)}), listed({Value(255.0), Value(176.0), Value(120.0)})})}; invoke(t144218, NM(495), SITE(86843), t144219, uint32_t(10)); }); });
for (Walk t144220(listed({Value(2.0), Value(6.6)})); t144220.next();) { Value a2_62698 = t144220.now();
(void)({ const Value t144221 = P15_62695; ({ const Value t144222[] = {a2_62698, Value((-2.0)), Value(1.5), Value(33.0), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t144221, NM(488), SITE(86844), t144222, uint32_t(5)); }); });
}
for (Walk t144223(listed({Value(9.0), Value(18.0)})); t144223.next();) { Value b_62699 = t144223.now();
(void)({ const Value t144224 = P15_62695; ({ const Value t144225[] = {Value(3.5), b_62699, Value(3.1), Value(0.8), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t144224, NM(488), SITE(86845), t144225, uint32_t(5)); }); });
}
(void)({ const Value t144226 = P15_62695; ({ const Value t144227[] = {Value(3.6), Value(22.0), Value(2.9), Value(7.0), listed({Value(70.0), Value(68.0), Value(66.0)}), Value(false)}; invoke(t144226, NM(488), SITE(86846), t144227, uint32_t(6)); }); });
(void)({ const Value t144228 = P15_62695; ({ const Value t144229[] = {Value(5.0), Value(24.6), Value(1.1), listed({Value(120.0), Value(96.0), Value(62.0)})}; invoke(t144228, NM(349), SITE(86847), t144229, uint32_t(4)); }); });
(void)({ const Value t144230 = P15_62695; ({ const Value t144231[] = {Value(1.6), Value(30.0), Value(7.0), Value(1.2), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t144230, NM(488), SITE(86848), t144231, uint32_t(5)); }); });
(void)({ const Value t144232[] = {P15_62695, Value(5.0), Value(31.2), Value(3.4)}; call(G.cross2_1129, undefined, t144232, uint32_t(4)); });
(void)({ const Value t144233 = P15_62695; ({ const Value t144234[] = {Value(8.0), Value((-2.0)), Value(6.4), Value(6.0), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t144233, NM(488), SITE(86849), t144234, uint32_t(5)); }); });
(void)({ const Value t144235[] = {P15_62695, Value(9.0), Value(1.0), Value(3.0), Value(1.7), Value(1.2), Value(2.0), add(s2_62697, Value(1.0)), Value(0.5)}; call(G.win_1128, undefined, t144235, uint32_t(9)); });
return undefined;
}
// mm 40953
Value w9627(const Call& c) { Globals& G = *now_; (void)c;     Value p_63127 = c[0]; 
return ({ const Value t145307[] = {Value((Jround((num(p_63127) * 17.4)) * 100.0)), TX(1)}; call(G.dots_1192, undefined, t145307, uint32_t(2)); });
}
// function 42224
Value w9809(const Call& c) { (void)c;     Value p_63836 = c[0]; 
return element(p_63836, 0.0);
}
// settlement 43829
Value w9896(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64500 = c[0]; Value i_64501 = c[1]; Value T6_64502 = c[2]; 
double n3_64503 = (4.0 + double(i32((num(({ const Value t149212 = T6_64502; ({ const Value t149213[] = {Value(1.0)}; invoke(t149212, NM(61), SITE(90246), t149213, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_64504 = double(i32((num(({ const Value t149214 = T6_64502; ({ const Value t149215[] = {Value(2.0)}; invoke(t149214, NM(61), SITE(90247), t149215, uint32_t(1)); }); })) * 3.0)) | i32(0.0));
{ double e_64505 = 0.0;
for (; (e_64505 < n3_64503); (e_64505 = (e_64505 + 1.0))) {
{
Value P15_64506 = f419(K2_64500, T6_64502, made(SHAPE(1554), {Value(((e_64505 - (n3_64503 / 2.0)) * 16.5)), Value(1.0)})); Value s2_64507 = ({ Value t149217 = get(i_64501, NM(516), SITE(90248)); add(t149217, Value((e_64505 * 7.0))); }); Value wall6_64508 = element(listed({listed({Value(150.0), Value(82.0), Value(62.0)}), listed({Value(142.0), Value(94.0), Value(76.0)}), listed({Value(206.0), Value(198.0), Value(180.0)})}), k_64504);
(void)({ const Value t149218 = P15_64506; ({ const Value t149219[] = {Value(0.0), Value((-0.3)), Value(13.4), Value(5.6), Value(4.2), wall6_64508, G.TILE_1035, Value(1.6)}; invoke(t149218, NM(282), SITE(90249), t149219, uint32_t(8)); }); });
(void)({ const Value t149220 = P15_64506; ({ const Value t149221[] = {listed({listed({Value(4.0), Value(5.0)}), listed({Value(4.0), Value(7.6)}), listed({Value(6.7), Value(10.0)}), listed({Value(9.4), Value(7.6)}), listed({Value(9.4), Value(5.0)})}), (truthy(k_64504) ? listed({Value(208.0), Value(200.0), Value(184.0)}) : wall6_64508)}; invoke(t149220, NM(487), SITE(90250), t149221, uint32_t(2)); }); });
(void)({ const Value t149222 = P15_64506; ({ const Value t149223[] = {Value(1.3), Value(1.0), Value(5.0), Value(1.0), Value(2.4), Value(0.0), Value(1.1), Value(1.4), s2_64507, made(SHAPE(67), {listed({Value(222.0), Value(220.0), Value(210.0)})})}; invoke(t149222, NM(495), SITE(90251), t149223, uint32_t(10)); }); });
(void)({ const Value t149224 = P15_64506; ({ const Value t149225[] = {Value(5.2), Value(6.0), Value(2.0), Value(1.0), Value(1.9), Value(0.0), Value(1.0), Value(1.2), add(s2_64507, Value(1.0))}; invoke(t149224, NM(495), SITE(90252), t149225, uint32_t(9)); }); });
(void)({ const Value t149226 = P15_64506; ({ const Value t149227[] = {Value(5.9), Value(0.0), Value(1.5), Value(2.2), listed({Value(84.0), Value(100.0), Value(84.0)})}; invoke(t149226, NM(488), SITE(90253), t149227, uint32_t(5)); }); });
(void)({ const Value t149228 = P15_64506; ({ const Value t149229[] = {Value(3.0), Value(9.4), Value(0.9), Value(1.6), listed({Value(120.0), Value(74.0), Value(60.0)})}; invoke(t149228, NM(488), SITE(90254), t149229, uint32_t(5)); }); });
if ((less(({ const Value t149230[] = {s2_64507, Value(3.0)}; call(G.hash_268, undefined, t149230, uint32_t(2)); }), Value(0.6), 0) && !truthy(get(K2_64500, NM(486), SITE(90255))))) {
(void)({ const Value t149231 = P15_64506; ({ const Value t149232[] = {Value(3.4), Value(11.4), Value(0.3), Value(1.3), Value(7.0), Value((0.2 * num(({ const Value t149233[] = {get(get(K2_64500, NM(504), SITE(90256)), NM(608), SITE(90257)), Value(14.0), Value(6.0)}; call(G.ease_267, undefined, t149233, uint32_t(3)); })))), Value(5.0)}; invoke(t149231, NM(499), SITE(90258), t149232, uint32_t(7)); }); });
}
if (less(get(T6_64502, NM(302), SITE(90259)), Value(1.6), 1)) {
(void)({ const Value t149234 = P15_64506; ({ const Value t149235[] = {listed({listed({Value(13.6), Value(0.0)}), listed({Value(13.8), Value(1.5)}), listed({Value(15.8), Value(1.5)}), listed({Value(16.0), Value(0.0)})}), listed({Value(78.0), Value(104.0), Value(60.0)})}; invoke(t149234, NM(487), SITE(90260), t149235, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// storehouses 43876
Value w9898(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64529 = c[0]; Value i_64530 = c[1]; Value T6_64531 = c[2]; 
Value R6_64532 = ({ const Value t149293[] = {K2_64529}; call(G.river2_1313, undefined, t149293, uint32_t(1)); }); Value y_64533 = (truthy(R6_64532) ? ({ const Value t149294 = K2_64529; ({ const Value t149295[] = {get(R6_64532, NM(677), SITE(90295)), get(i_64530, NM(522), SITE(90296))}; invoke(t149294, NM(524), SITE(90297), t149295, uint32_t(2)); }); }) : get(T6_64531, NM(8), SITE(90298))); double n3_64534 = 7.0;
{ double e_64535 = 0.0;
for (; (e_64535 < n3_64534); (e_64535 = (e_64535 + 1.0))) {
{
double w_64536 = 23.0; Value P15_64537 = ({ Value t149298 = ({ Obj* t149297 = object(2); copyInto(t149297, T6_64531); t149297->put(NM(8), y_64533); Value{t149297}; }); f419(K2_64529, t149298, made(SHAPE(1085), {Value(((e_64535 - (n3_64534 / 2.0)) * w_64536))})); }); Value s2_64538 = ({ Value t149299 = get(i_64530, NM(516), SITE(90299)); add(t149299, Value((e_64535 * 5.0))); }); double h4_64539 = (23.0 + (5.0 * num(({ const Value t149300 = T6_64531; ({ const Value t149301[] = {Value(2.0), Value(e_64535)}; invoke(t149300, NM(61), SITE(90300), t149301, uint32_t(2)); }); })))); Value wall6_64540 = ({ Value t149304 = listed({listed({Value(148.0), Value(70.0), Value(54.0)}), listed({Value(158.0), Value(82.0), Value(62.0)}), listed({Value(134.0), Value(66.0), Value(54.0)})}); element(t149304, double(i32((num(({ const Value t149302 = T6_64531; ({ const Value t149303[] = {Value(3.0), Value(e_64535)}; invoke(t149302, NM(61), SITE(90301), t149303, uint32_t(2)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t149305 = P15_64537; ({ const Value t149306[] = {Value(0.0), Value((-1.0)), Value(w_64536), Value(h4_64539), wall6_64540}; invoke(t149305, NM(488), SITE(90302), t149306, uint32_t(5)); }); });
(void)({ const Value t149307 = P15_64537; ({ const Value t149308[] = {Value(0.0), Value((-1.0)), Value(w_64536), Value(3.0), listed({Value(122.0), Value(112.0), Value(104.0)}), Value(false)}; invoke(t149307, NM(488), SITE(90303), t149308, uint32_t(6)); }); });
(void)({ const Value t149309 = P15_64537; ({ const Value t149310[] = {Value(1.4), Value(4.0), Value(7.0), Value(5.0), Value(3.1), Value(4.2), Value(1.3), Value(2.4), s2_64538, made(SHAPE(1555), {Value(0.92), Value(0.75)})}; invoke(t149309, NM(495), SITE(90304), t149310, uint32_t(10)); }); });
bool gab_64541 = less(({ const Value t149311 = T6_64531; ({ const Value t149312[] = {Value(4.0), Value(e_64535)}; invoke(t149311, NM(61), SITE(90305), t149312, uint32_t(2)); }); }), Value(0.55), 0);
if (gab_64541) {
(void)({ const Value t149313 = P15_64537; ({ const Value t149314[] = {listed({listed({Value((w_64536 * 0.3)), Value((h4_64539 - 1.0))}), listed({Value((w_64536 * 0.3)), Value((h4_64539 + 3.0))}), listed({Value((w_64536 * 0.37)), Value((h4_64539 + 3.0))}), listed({Value((w_64536 * 0.37)), Value((h4_64539 + 6.0))}), listed({Value((w_64536 * 0.44)), Value((h4_64539 + 6.0))}), listed({Value((w_64536 * 0.5)), Value((h4_64539 + 9.6))}), listed({Value((w_64536 * 0.56)), Value((h4_64539 + 6.0))}), listed({Value((w_64536 * 0.63)), Value((h4_64539 + 6.0))}), listed({Value((w_64536 * 0.63)), Value((h4_64539 + 3.0))}), listed({Value((w_64536 * 0.7)), Value((h4_64539 + 3.0))}), listed({Value((w_64536 * 0.7)), Value((h4_64539 - 1.0))})}), wall6_64540}; invoke(t149313, NM(487), SITE(90306), t149314, uint32_t(2)); }); });
}
(void)({ const Value t149315 = P15_64537; ({ const Value t149316[] = {({ Arr* t149317 = array(4); t149317->push(listed({Value((-0.2)), Value((h4_64539 - 1.0))})); t149317->push(listed({Value(2.4), Value((h4_64539 + 4.4))})); t149317->push(listed({Value((gab_64541 ? (w_64536 * 0.3) : (w_64536 - 2.4))), Value((h4_64539 + 4.4))})); spread(t149317, (gab_64541 ? listed({listed({Value((w_64536 * 0.3)), Value((h4_64539 - 1.0))})}) : listed({listed({Value((w_64536 + 0.2)), Value((h4_64539 - 1.0))})}))); Value{t149317}; }), ({ const Value t149318 = P15_64537; ({ const Value t149319[] = {G.COPPER2_1319}; invoke(t149318, NM(491), SITE(90307), t149319, uint32_t(1)); }); })}; invoke(t149315, NM(487), SITE(90308), t149316, uint32_t(2)); }); });
if (gab_64541) {
(void)({ const Value t149320 = P15_64537; ({ const Value t149321[] = {listed({listed({Value((w_64536 * 0.7)), Value((h4_64539 - 1.0))}), listed({Value((w_64536 * 0.7)), Value((h4_64539 + 4.4))}), listed({Value((w_64536 - 2.4)), Value((h4_64539 + 4.4))}), listed({Value((w_64536 + 0.2)), Value((h4_64539 - 1.0))})}), ({ const Value t149322 = P15_64537; ({ const Value t149323[] = {G.COPPER2_1319}; invoke(t149322, NM(491), SITE(90309), t149323, uint32_t(1)); }); })}; invoke(t149320, NM(487), SITE(90310), t149321, uint32_t(2)); }); });
}
if ((Jmod(e_64535, 3.0) == 1.0)) {
{
(void)({ const Value t149324 = P15_64537; ({ const Value t149325[] = {Value((w_64536 - 3.4)), Value(0.0), Value(5.4), Value((h4_64539 + 8.0)), wall6_64540}; invoke(t149324, NM(488), SITE(90311), t149325, uint32_t(5)); }); });
(void)({ const Value t149326 = P15_64537; ({ const Value t149327[] = {listed({listed({Value((w_64536 - 4.0)), Value((h4_64539 + 8.0))}), listed({Value((w_64536 - 0.7)), Value((h4_64539 + 17.0))}), listed({Value((w_64536 + 2.6)), Value((h4_64539 + 8.0))})}), G.COPPER2_1319}; invoke(t149326, NM(487), SITE(90312), t149327, uint32_t(2)); }); });
}
}
if (less(get(T6_64531, NM(302), SITE(90313)), Value(0.9), 1)) {
{
Value l_64542 = Value(array());
{ double q2_64543 = 0.0;
for (; (q2_64543 < 5.0); (q2_64543 = (q2_64543 + 1.0))) {
(void)({ const Value t149329 = l_64542; ({ const Value t149330[] = {listed({listed({Value(((w_64536 * 0.5) - 1.4)), Value((3.5 + (q2_64543 * 4.2)))}), listed({Value(((w_64536 * 0.5) + 1.4)), Value((3.5 + (q2_64543 * 4.2)))})})}; invoke(t149329, NM(2), SITE(90314), t149330, uint32_t(1)); }); });
} }
(void)({ const Value t149331 = P15_64537; ({ const Value t149332[] = {l_64542, listed({Value(206.0), Value(190.0), Value(160.0)}), Value(1.0)}; invoke(t149331, NM(210), SITE(90315), t149332, uint32_t(3)); }); });
}
}
(void)({ const Value t149333 = P15_64537; ({ const Value t149334[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_64539)}), listed({Value(w_64536), Value(h4_64539)}), listed({Value(w_64536), Value(0.0)})}), Value(0.34), Value(0.3)}; invoke(t149333, NM(493), SITE(90316), t149334, uint32_t(3)); }); });
}
} }
(void)({ const Value t149335[] = {K2_64529, f419(K2_64529, ({ Obj* t149336 = object(2); copyInto(t149336, T6_64531); t149336->put(NM(8), y_64533); Value{t149336}; }), undefined), Value((-80.0)), Value(80.0), Value(3.0)}; call(G.mirror3_1042, undefined, t149335, uint32_t(5)); });
return undefined;
}
// function 47565
Value w10177(const Call& c) { (void)c;   const Value r4_66176 = c.fn->held_()[0]; const Value a2_66172 = c.fn->held_()[1]; const Value b_66173 = c.fn->held_()[2]; const Value c2_66174 = c.fn->held_()[3]; Box* n3_66175 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value p_66180 = c[0]; 
return Value(less(f10174(a2_66172, b_66173, c2_66174, n3_66175), p_66180, 0));
}
// tarAt 48694
Value w10209(const Call& c) { Globals& G = *now_; (void)c;     Value w_66264 = c[0]; Value X_66265 = c[1]; Value side8_66266 = c[2]; 
return (less(side8_66266, Value(0.0), 0) ? ({ const Value t153773[] = {({ const Value t153774 = w_66264; ({ const Value t153775[] = {X_66265}; invoke(t153774, NM(661), SITE(93039), t153775, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t153773, uint32_t(1)); }) : Value(35.6));
}
// lift 49133
Value w10276(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_66563 = c[0]; Value X_66564 = c[1]; Value side8_66565 = c[2]; Value d_66566 = c[3]; 
if (less(d_66566, Value(0.0), 2)) {
return Value(0.0);
}
Value q2_66567 = ({ const Value t154411 = self; ({ const Value t154412[] = {M7_66563, X_66564}; invoke(t154411, NM(1734), SITE(93493), t154412, uint32_t(2)); }); });
if (!truthy(q2_66567)) {
return Value(0.0);
}
Value O2_66568 = get(q2_66567, NM(137), SITE(93494)); Value u_66569 = ({ const Value t154413[] = {Value(((num(X_66564) - (std::floor((num(X_66564) / 100.0)) * 100.0)) / 10.0)), Value(0.0), Value((G.ROWS2_1525 - 1.001))}; call(G.clamp6_1530, undefined, t154413, uint32_t(3)); }); double i_66570 = std::floor(num(u_66569)); double f3_66571 = (num(u_66569) - i_66570); double E2_66572 = ({ double t154414 = (G.ROWS2_1525 * 2.0); (t154414 * G.COLS_1526); }); double far8_66573 = (less(side8_66565, Value(0.0), 1) ? ({ double t154415 = (num(element(O2_66568, (E2_66572 + i_66570))) * (1.0 - f3_66571)); (t154415 + (num(element(O2_66568, ((E2_66572 + i_66570) + 1.0))) * f3_66571)); }) : 0.0); Value v_66574 = ({ const Value t154416[] = {Value(({ double t154417 = (num(d_66566) - far8_66573); (t154417 / G.STEP2_1527); })), Value(0.0), Value((G.COLS_1526 - 1.001))}; call(G.clamp6_1530, undefined, t154416, uint32_t(3)); }); double j_66575 = std::floor(num(v_66574)); double g_66576 = (num(v_66574) - j_66575); double n3_66577 = (less(side8_66565, Value(0.0), 0) ? 0.0 : G.COLS_1526);
if (less(d_66566, Value(far8_66573), 2)) {
return Value(0.0);
}

return Value(({ double t154420 = (({ double t154418 = (num(f10277(i_66570, j_66575, O2_66568, n3_66577)) * (1.0 - g_66576)); (t154418 + (num(f10277(i_66570, (j_66575 + 1.0), O2_66568, n3_66577)) * g_66576)); }) * (1.0 - f3_66571)); (t154420 + (({ double t154419 = (num(f10277((i_66570 + 1.0), j_66575, O2_66568, n3_66577)) * (1.0 - g_66576)); (t154419 + (num(f10277((i_66570 + 1.0), (j_66575 + 1.0), O2_66568, n3_66577)) * g_66576)); }) * f3_66571)); }));
}
// line10 49729
Value f10332(Value a2_66879, Value b_66880, Value d_66881, Value up6_66882, bool on14_66883_p, Value zb_66842, Value edge8_66856, Value c2_66849, Value PX_66854, Value PY_66855, Value high4_66857, Value dX_66858, Value X0_66860, Value O2_66859) { Box* on14_66883 = box(Value(on14_66883_p)); 
double s2_66885 = (less(b_66880, a2_66879, 1) ? 1.0 : (-1.0));
(void)f10333(a2_66879, zb_66842, edge8_66856, d_66881, c2_66849, on14_66883, PX_66854, PY_66855, high4_66857, up6_66882);
double j_66886 = (less(d_66881, Value(4.0), 1) ? 4.0 : 1.0); double g_66887 = (j_66886 * num(dX_66858)); Value o_66888 = (less(d_66881, Value(4.0), 1) ? Value((std::floor((num(X0_66860) / g_66887)) * g_66887)) : O2_66859);
{ double i_66891 = ((s2_66885 > 0.0) ? (std::floor(((num(a2_66879) - num(o_66888)) / g_66887)) + 1.0) : (std::ceil(((num(a2_66879) - num(o_66888)) / g_66887)) - 1.0));
for (; ((s2_66885 > 0.0) ? less(add(o_66888, Value((i_66891 * g_66887))), b_66880, 0) : less(add(o_66888, Value((i_66891 * g_66887))), b_66880, 1)); (void)(i_66891 = (i_66891 + s2_66885))) {
(void)f10333(add(o_66888, Value((i_66891 * g_66887))), zb_66842, edge8_66856, d_66881, c2_66849, on14_66883, PX_66854, PY_66855, high4_66857, up6_66882);
} }
(void)f10333(b_66880, zb_66842, edge8_66856, d_66881, c2_66849, on14_66883, PX_66854, PY_66855, high4_66857, up6_66882);
return undefined;
}
// constructor 51885
Value w10485(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_67442 = c[0]; 
(void)({ const Value t156009 = T6_67442; set(self, NM(807), t156009, SITE(94648)); t156009; });
(void)({ const Value t156010 = Value(object()); set(self, NM(2989), t156010, SITE(94649)); t156010; });
(void)({ const Value t156011 = construct(global(NM(653), SITE(94650)), nullptr, uint32_t(0)); set(self, NM(2990), t156011, SITE(94651)); t156011; });
(void)({ const Value t156012 = Value(array()); set(self, NM(1176), t156012, SITE(94652)); t156012; });
(void)({ const Value t156013 = construct(global(NM(653), SITE(94653)), nullptr, uint32_t(0)); set(self, NM(871), t156013, SITE(94654)); t156013; });
(void)({ const Value t156016 = ({ const Value t156014 = global(NM(122), SITE(94655)); ({ const Value t156015[] = {made(SHAPE(6), {Value(32.0)}), Value(function(w10486, "", 2, {}, 2))}; invoke(t156014, NM(123), SITE(94656), t156015, uint32_t(2)); }); }); set(self, NM(710), t156016, SITE(94657)); t156016; });
(void)({ const Value t156017 = Value(array()); set(self, NM(12), t156017, SITE(94658)); t156017; });
(void)({ const double t156018 = 0.0; set(self, NM(2349), Value(t156018), SITE(94659)); t156018; });
(void)({ const Value t156019 = made(SHAPE(1627), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1973), t156019, SITE(94660)); t156019; });
(void)({ const double t156020 = (-1.0); set(self, NM(2131), Value(t156020), SITE(94661)); t156020; });
(void)({ const Value t156021 = self; invoke(t156021, NM(1398), SITE(94662), nullptr, uint32_t(0)); });
return self;
}
// function 52860
Value w10601(const Call& c) { (void)c;   const Value o_67951 = c.fn->held_()[0];  Value q2_67955 = c[0]; 
return ({ const Value t157371 = ({ const Value t157369 = ({ const Value t157367 = get(q2_67955, NM(20), SITE(96038)); !truthy(t157367) ? t157367 : Value(less(get(q2_67955, NM(370), SITE(96039)), Value(0.0), 1)); }); !truthy(t157369) ? t157369 : Value(({ Value t157368 = get(q2_67955, NM(103), SITE(96040)); less(t157368, get(o_67951, NM(103), SITE(96041)), 1); })); }); !truthy(t157371) ? t157371 : Value((({ Value t157370 = get(q2_67955, NM(103), SITE(96042)); (num(t157370) - num(get(o_67951, NM(103), SITE(96043)))); }) < 30.0)); });
}
// function 53491
Value w10659(const Call& c) { (void)c;   const Value z0_68280 = c.fn->held_()[0]; const Value to2_68283 = c.fn->held_()[1]; const Value h4_68279 = c.fn->held_()[2];  Value e_68286 = c[0]; 
return Value((({ Value t158094 = get(e_68286, NM(129), SITE(96751)); less(t158094, Value((Jmin(num(z0_68280), num(to2_68283)) - num(h4_68279))), 1); }) && ({ Value t158095 = get(e_68286, NM(60), SITE(96752)); less(t158095, add(Value(Jmax(num(z0_68280), num(to2_68283))), h4_68279), 0); })));
}
// function 53512
Value w10662(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value o_68291 = c.fn->held_()[0]; const Value E2_68296 = c.fn->held_()[1];  Value e_68298 = c[0]; 
return Value((((({ Value t158125 = get(e_68298, NM(779), SITE(96771)); !equal(t158125, get(self, NM(807), SITE(96772))); }) && ({ Value t158126 = get(get(e_68298, NM(779), SITE(96773)), NM(370), SITE(96774)); !equal(t158126, get(o_68291, NM(370), SITE(96775))); })) && ({ Value t158127 = get(get(e_68298, NM(779), SITE(96776)), NM(3010), SITE(96777)); !equal(t158127, ({ 0.0; undefined; })); })) && (less(get(o_68291, NM(370), SITE(96784)), Value(0.0), 1) ? ({ double t158129 = (num(({ Value t158128 = get(e_68298, NM(60), SITE(96778)); add(t158128, get(e_68298, NM(129), SITE(96779))); })) / 2.0); less(Value(t158129), get(E2_68296, NM(58), SITE(96780)), 0); }) : ({ double t158131 = (num(({ Value t158130 = get(e_68298, NM(60), SITE(96781)); add(t158130, get(e_68298, NM(129), SITE(96782))); })) / 2.0); less(Value(t158131), get(E2_68296, NM(58), SITE(96783)), 1); }))));
}
// swing 55317
Value w10802(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69112 = c[0]; 
return Value(Jmin(0.2, (({ double t160690 = std::fabs(num(({ const Value t160689 = ({ Value t160687; t160687 = ({ const Value t160688 = get(o_69112, NM(639), SITE(99430)); if (t160688.none()) goto L160686; get(t160688, NM(857), SITE(99431)); }); L160686: t160687; }); truthy(t160689) ? t160689 : Value(0.0); }))); (t160690 * num(get(o_69112, NM(85), SITE(99432)))); }) * 0.1)));
}
// forget 55593
Value w10830(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H7_69257 = get(self, NM(1520), SITE(99938)); double x_69258 = Jmax(0.0, Jround(num(get(self, NM(143), SITE(99939))))); Value n3_69259 = ({ const Value t161103 = ({ Value t161101; t161101 = ({ const Value t161102 = get(H7_69257, NM(779), SITE(99940)); if (t161102.none()) goto L161100; get(t161102, NM(126), SITE(99941)); }); L161100: t161101; }); !t161103.none() ? t161103 : get(H7_69257, NM(126), SITE(99942)); });
(void)({ const Value t161104 = null; set(self, NM(1642), t161104, SITE(99943)); t161104; });
(void)({ const Value t161106 = (less(get(self, NM(143), SITE(99945)), Value((-0.35)), 0) ? ({ const Value t161105 = get(self, NM(1931), SITE(99944)); truthy(t161105) ? t161105 : Value(1.0); }) : Value(0.0)); set(self, NM(1931), t161106, SITE(99946)); t161106; });
if (truthy(({ const Value t161110 = get(self, NM(3045), SITE(99947)); !truthy(t161110) ? t161110 : Value(({ Value t161109 = get(self, NM(143), SITE(99948)); less(t161109, Value((num(({ const Value t161107 = self; ({ const Value t161108[] = {get(self, NM(103), SITE(99949)), get(self, NM(296), SITE(99950)), Value(false)}; invoke(t161107, NM(3105), SITE(99951), t161108, uint32_t(3)); }); })) - 0.3)), 1); })); }))) {
(void)({ const bool t161111 = false; set(self, NM(3045), Value(t161111), SITE(99952)); t161111; });
}
if (!truthy(get(H7_69257, NM(220), SITE(99953)))) {
{
(void)({ const bool t161112 = ((x_69258 > 0.0) && less(get(self, NM(1517), SITE(99954)), Value(1.0), 1)); set(self, NM(12), Value(t161112), SITE(99955)); t161112; });
(void)({ const double t161113 = 0.0; set(self, NM(1136), Value(t161113), SITE(99956)); t161113; });
}
} else {
if ((!(!equal(get(H7_69257, NM(146), SITE(99957)), null) && equal(get(H7_69257, NM(152), SITE(99958)), null)) && !truthy(get(H7_69257, NM(629), SITE(99959))))) {
{
if (truthy(({ const Value t161118 = ({ const Value t161116 = get(H7_69257, NM(3030), SITE(99960)); !truthy(t161116) ? t161116 : Value(({ Value t161115 = get(self, NM(143), SITE(99961)); less(t161115, Value(({ Value t161114 = get(H7_69257, NM(753), SITE(99962)); (num(t161114) - (num(get(H7_69257, NM(62), SITE(99963))) * 0.6)); })), 1); })); }); truthy(t161118) ? t161118 : ({ const Value t161117 = H7_69257; invoke(t161117, NM(3107), SITE(99964), nullptr, uint32_t(0)); }); }))) {
return undefined;
}
(void)({ const bool t161119 = false; set(H7_69257, NM(3030), Value(t161119), SITE(99965)); t161119; });
if ((x_69258 > (num(n3_69259) - 0.5))) {
(void)({ const double t161120 = Jround((x_69258 - num(n3_69259))); set(H7_69257, NM(152), Value(t161120), SITE(99966)); t161120; });
} else {
{
(void)({ const Value t161121 = null; set(H7_69257, NM(152), t161121, SITE(99967)); t161121; });
(void)({ const double t161122 = Jmax(0.0, Jmin(x_69258, (std::floor(num(add(n3_69259, Value(0.02)))) - 1.0))); set(H7_69257, NM(117), Value(t161122), SITE(99968)); t161122; });
}
}
}
}
}
return undefined;
}
// function 56822
Value w10867(const Call& c) { (void)c;   const Value tint4_69614 = c.fn->held_()[0];  Value v_69615 = c[0]; Value n3_69616 = c[1]; 
return Value(((num(v_69615) * num(element(tint4_69614, n3_69616))) / 255.0));
}
// area6 57057
Value f10915(Value p_69779, Value f3_69780, Value o_69781, Value out10_69749) { Globals& G = *now_; if (missing(o_69781)) o_69781 = Value(object()); 
Value a2_69782 = Value(1000000000000.0); Value b_69783 = Value((-1000000000000.0));
for (Walk t162816(p_69779); t162816.next();) { Value q2_69784 = t162816.now();
{
(void)(a2_69782 = ({ const Value t162817[] = {a2_69782, element(q2_69784, 0.0)}; call(G.min3_1912, undefined, t162817, uint32_t(2)); }));
(void)(b_69783 = ({ const Value t162818[] = {b_69783, element(q2_69784, 0.0)}; call(G.max3_1913, undefined, t162818, uint32_t(2)); }));
}
}
(void)({ const Value t162819 = out10_69749; ({ const Value t162820[] = {({ Obj* t162821 = object(8); t162821->put(NM(174), TX(1959)); t162821->put(NM(124), p_69779); t162821->put(NM(116), (equal(Value(kindOf(f3_69780)), TX(1963)) ? listed({f3_69780, f3_69780, f3_69780}) : f3_69780)); t162821->put(NM(60), a2_69782); t162821->put(NM(129), b_69783); t162821->put(NM(68), Value(0.0)); t162821->put(NM(433), Value(0.0)); copyInto(t162821, o_69781); Value{t162821}; })}; invoke(t162819, NM(2), SITE(101913), t162820, uint32_t(1)); }); });
return undefined;
}
Value w10915(const Call& c) { (void)c; const Value out10_69749 = c.fn->held_()[0]; return Value(f10915(c[0], c[1], c[2], out10_69749)); }
// loose 57376
Value w10974(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_70127 = c[0]; 
Value w_70128 = get(self, NM(4), SITE(102049)); Value k_70129 = ({ const Value t163370 = self; ({ const Value t163371[] = {s2_70127}; invoke(t163370, NM(256), SITE(102050), t163371, uint32_t(1)); }); }); Value R6_70130 = ({ const Value t163372 = w_70128; ({ const Value t163373[] = {s2_70127}; invoke(t163372, NM(665), SITE(102051), t163373, uint32_t(1)); }); }); Value g_70131 = (equal(Value(kindOf(get(R6_70130, NM(611), SITE(102055)))), TX(505)) ? ({ const Value t163374 = R6_70130; ({ const Value t163375[] = {Value(Jmod(num(get(w_70128, NM(576), SITE(102052))), 365.0))}; invoke(t163374, NM(611), SITE(102053), t163375, uint32_t(1)); }); }) : get(R6_70130, NM(611), SITE(102054))); Value S44_70132 = ({ const Value t163376[] = {get(w_70128, NM(104), SITE(102056)), R6_70130}; call(G.soilOf_312, undefined, t163376, uint32_t(2)); }); Value G23_70133 = (truthy(({ const Value t163377 = global(NM(122), SITE(102057)); ({ const Value t163378[] = {g_70131}; invoke(t163377, NM(773), SITE(102058), t163378, uint32_t(1)); }); })) ? g_70131 : S44_70132); Value t_70134 = get(k_70129, NM(168), SITE(102059)); Value m3_70135 = ({ const Value t163379 = S44_70132; ({ const Value t163380[] = {Value(function(w10975, "", 2, {G23_70133}, 2))}; invoke(t163379, NM(16), SITE(102060), t163380, uint32_t(1)); }); }); double g3_70136 = (num(({ Value t163382 = ({ Value t163381 = element(m3_70135, 0.0); add(t163381, element(m3_70135, 1.0)); }); add(t163382, element(m3_70135, 2.0)); })) / 3.0);
return listed({({ const Value t163383 = t_70134; ({ const Value t163384[] = {Value(function(w10976, "", 2, {m3_70135, Value(g3_70136)}, 2))}; invoke(t163383, NM(16), SITE(102061), t163384, uint32_t(1)); }); }), ({ const Value t163385 = t_70134; ({ const Value t163386[] = {Value(function(w10977, "", 2, {S44_70132, G23_70133}, 2))}; invoke(t163385, NM(16), SITE(102062), t163386, uint32_t(1)); }); })});
}
// drive 57509
Value w11024(const Call& c) { Globals& G = *now_; (void)c;     Value t_70237 = c[0]; 
return made(SHAPE(1716), {Value(0.47), Value((-0.06)), listed({Value(0.42), Value(((-0.2) + (0.01 * num(({ const Value t163551[] = {Value((num(t_70237) * 5.0))}; call(G.sin4_1932, undefined, t163551, uint32_t(1)); })))))}), listed({Value(0.4), Value((-0.22))}), listed({listed({Value(0.62), Value(0.08)}), listed({Value(0.56), Value(0.1)})}), Value((0.04 * num(({ const Value t163552[] = {Value((num(t_70237) * 0.8))}; call(G.sin4_1932, undefined, t163552, uint32_t(1)); }))))});
}
// squeeze 57541
Value w11041(const Call& c) { Globals& G = *now_; (void)c;     Value t_70259 = c[0]; 
double u_70260 = (0.5 + (0.5 * num(({ const Value t163600[] = {Value((num(t_70259) * 2.6))}; call(G.sin4_1932, undefined, t163600, uint32_t(1)); }))));
return made(SHAPE(1726), {listed({Value(0.16), Value((-0.3))}), listed({Value((0.3 + (0.14 * u_70260))), Value((-0.26))}), Value((0.08 * num(({ const Value t163601[] = {Value((num(t_70259) * 5.0))}; call(G.sin4_1932, undefined, t163601, uint32_t(1)); })))), Value((0.03 * num(({ const Value t163602[] = {Value((num(t_70259) * 2.6))}; call(G.sin4_1932, undefined, t163602, uint32_t(1)); }))))});
}
// harp 57547
Value w11044(const Call& c) { Globals& G = *now_; (void)c;     Value t_70263 = c[0]; 
return made(SHAPE(1726), {listed({Value(0.16), Value(0.12)}), listed({Value(0.14), Value(0.1)}), Value((0.1 * num(({ const Value t163606[] = {Value((num(t_70263) * 5.0))}; call(G.sin4_1932, undefined, t163606, uint32_t(1)); })))), Value((0.03 * num(({ const Value t163607[] = {Value((num(t_70263) * 2.5))}; call(G.sin4_1932, undefined, t163607, uint32_t(1)); }))))});
}
// grow 60579
Value w11149(const Call& c) { (void)c;     Value l_70521 = c[0]; Value k_70522 = c[1]; Value x_70523 = c[2]; Value y_70524 = c[3]; 
return ({ const Value t164014 = l_70521; ({ const Value t164015[] = {Value(function(w11150, "", 1, {x_70523, k_70522, y_70524}, 2))}; invoke(t164014, NM(16), SITE(102227), t164015, uint32_t(1)); }); });
}
// N0 61880
bool f11215(Value S44_70710) { 
return less(get(get(S44_70710, NM(219), SITE(102621)), NM(65), SITE(102622)), Value(0.6), 1);
}
// stream 62573
Value w11253(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70947 = c[0]; Value i_70948 = c[1]; Value B14_70949 = c[2]; Value T6_70950 = c[3]; 
Value P15_70951 = get(T6_70950, NM(892), SITE(103037)); const Value t165310 = K2_70947; needObject(t165310); Value L5_70952 = get(t165310, NM(207), SITE(103038)); Value cream_70953 = listed({Value(241.0), Value(231.0), Value(210.0)}); Value sea_70954 = listed({Value(125.0), Value(181.0), Value(174.0)}); Value coral_70955 = listed({Value(217.0), Value(137.0), Value(114.0)});
(void)({ const Value t165311 = B14_70949; ({ const Value t165312[] = {Value(5.8), Value(0.0), Value(6.4), Value(3.2), ({ const Value t165313[] = {({ const Value t165314 = cream_70953; ({ const Value t165315[] = {Value(function(w11255, "", 1, {}, 2))}; invoke(t165314, NM(16), SITE(103039), t165315, uint32_t(1)); }); })}; call(P15_70951, undefined, t165313, uint32_t(1)); })}; invoke(t165311, NM(120), SITE(103040), t165312, uint32_t(5)); }); });
(void)({ const Value t165316 = B14_70949; ({ const Value t165317[] = {Value(6.6), Value(0.0), Value(4.8), Value(2.6), ({ const Value t165318[] = {sea_70954}; call(P15_70951, undefined, t165318, uint32_t(1)); })}; invoke(t165316, NM(120), SITE(103041), t165317, uint32_t(5)); }); });
(void)({ const Value t165319 = B14_70949; ({ const Value t165320[] = {({ const Value t165321[] = {Value(6.6), Value(11.4), listed({Value(0.65), Value(1.3), Value(1.95)})}; call(G.rows3_2091, undefined, t165321, uint32_t(3)); }), Value(0.8), Value(0.5)}; invoke(t165319, NM(210), SITE(103042), t165320, uint32_t(3)); }); });
(void)({ const Value t165322 = B14_70949; ({ const Value t165323[] = {Value((-7.8)), Value(0.0), Value(13.6), Value(4.1), ({ const Value t165324[] = {cream_70953}; call(P15_70951, undefined, t165324, uint32_t(1)); })}; invoke(t165322, NM(120), SITE(103043), t165323, uint32_t(5)); }); });
(void)({ const Value t165325 = B14_70949; ({ const Value t165326[] = {Value((-7.8)), Value(0.0), Value(13.6), Value(0.42), ({ const Value t165327[] = {sea_70954}; call(P15_70951, undefined, t165327, uint32_t(1)); }), Value(false)}; invoke(t165325, NM(120), SITE(103044), t165326, uint32_t(6)); }); });
for (Walk t165328(listed({listed({Value((-7.8)), Value(0.32), Value(0.72)}), listed({Value((-7.48)), Value(0.36), Value(0.86)})})); t165328.next();) { const Value t165329 = listOf(t165328.now()); Value x_70960 = element(t165329, 0.0); Value w_70961 = element(t165329, 1.0); Value k_70962 = element(t165329, 2.0);
(void)({ const Value t165330 = B14_70949; ({ const Value t165331[] = {x_70960, Value(0.42), w_70961, Value(3.68), ({ const Value t165332[] = {({ const Value t165333 = cream_70953; ({ const Value t165334[] = {Value(function(w11256, "", 1, {k_70962}, 2))}; invoke(t165333, NM(16), SITE(103045), t165334, uint32_t(1)); }); })}; call(P15_70951, undefined, t165332, uint32_t(1)); }), Value(false)}; invoke(t165330, NM(120), SITE(103046), t165331, uint32_t(6)); }); });
}
(void)({ const Value t165335 = T6_70950; ({ const Value t165336[] = {B14_70949}; invoke(t165335, NM(647), SITE(103047), t165336, uint32_t(1)); }); });
(void)({ const Value t165337 = B14_70949; ({ const Value t165338[] = {Value((-8.3)), Value(2.86), Value(7.0), Value(0.16), ({ const Value t165339[] = {cream_70953}; call(P15_70951, undefined, t165339, uint32_t(1)); })}; invoke(t165337, NM(120), SITE(103048), t165338, uint32_t(5)); }); });
(void)({ const Value t165340 = B14_70949; ({ const Value t165341[] = {Value(1.2), Value(2.86), Value(5.0), Value(0.16), ({ const Value t165342[] = {cream_70953}; call(P15_70951, undefined, t165342, uint32_t(1)); })}; invoke(t165340, NM(120), SITE(103049), t165341, uint32_t(5)); }); });
{ double e_70964 = 0.0;
for (; (e_70964 < 3.0); (e_70964 = (e_70964 + 1.0))) {
(void)({ const Value t165344 = B14_70949; ({ const Value t165345[] = {Value((-7.8)), Value((3.26 + (e_70964 * 0.24))), Value(13.6), Value(0.1), ({ const Value t165346[] = {(truthy(double(i32(e_70964) & i32(1.0))) ? sea_70954 : coral_70955)}; call(P15_70951, undefined, t165346, uint32_t(1)); }), Value(false)}; invoke(t165344, NM(120), SITE(103050), t165345, uint32_t(6)); }); });
} }
(void)({ const Value t165347 = B14_70949; ({ const Value t165348[] = {listed({listed({Value(0.2), Value(2.7)}), listed({Value(0.2), Value(8.0)}), listed({Value(0.7), Value(7.7)}), listed({Value(1.1), Value(6.6)}), listed({Value(1.1), Value(2.7)})}), ({ const Value t165349[] = {cream_70953}; call(P15_70951, undefined, t165349, uint32_t(1)); })}; invoke(t165347, NM(509), SITE(103051), t165348, uint32_t(2)); }); });
(void)({ const Value t165350 = B14_70949; ({ const Value t165351[] = {listed({listed({Value((-1.2)), Value(2.7)}), listed({Value((-1.2)), Value(8.1)}), listed({Value((-0.6)), Value(9.2)}), listed({Value(0.2), Value(9.5)}), listed({Value(0.2), Value(2.7)})}), ({ const Value t165352[] = {coral_70955}; call(P15_70951, undefined, t165352, uint32_t(1)); })}; invoke(t165350, NM(509), SITE(103052), t165351, uint32_t(2)); }); });
(void)({ const Value t165355 = ({ const Value t165353 = TX(518); ({ const Value t165354[] = {TX(2)}; invoke(t165353, NM(20), SITE(103053), t165354, uint32_t(1)); }); }); ({ const Value t165356[] = {Value(function(w11257, "", 2, {K2_70947, B14_70949, T6_70950}, 2))}; invoke(t165355, NM(21), SITE(103054), t165356, uint32_t(1)); }); });
(void)({ Value t165357 = listed({Value(255.0), Value(120.0), Value(150.0)}); f11254(t165357, listed({listed({listed({Value((-1.3)), Value(4.2)}), listed({Value((-1.3)), Value(8.15)}), listed({Value((-0.65)), Value(9.33)}), listed({Value(0.25), Value(9.62)})})}), L5_70952, B14_70949); });
(void)({ Value t165358 = listed({Value(120.0), Value(230.0), Value(220.0)}); f11254(t165358, listed({listed({listed({Value((-7.8)), Value(4.18)}), listed({Value((-1.2)), Value(4.18)})}), listed({listed({Value(1.0), Value(4.18)}), listed({Value(5.8), Value(4.18)})})}), L5_70952, B14_70949); });
if (!truthy(get(T6_70950, NM(656), SITE(103055)))) {
for (Walk t165359(listed({listed({Value((-10.6)), Value(7.6)}), listed({Value(14.0), Value(6.6)})})); t165359.next();) { const Value t165360 = listOf(t165359.now()); Value x_70967 = element(t165360, 0.0); Value h4_70968 = element(t165360, 1.0);
{
(void)({ const Value t165361[] = {B14_70949, T6_70950, x_70967, h4_70968, add(get(K2_70947, NM(507), SITE(103056)), x_70967)}; call(G.palm_2098, undefined, t165361, uint32_t(5)); });
(void)({ const Value t165362 = B14_70949; ({ const Value t165363[] = {Value((num(x_70967) - 0.7)), Value(0.0), Value(1.5), Value(0.3), ({ const Value t165364[] = {cream_70953}; call(P15_70951, undefined, t165364, uint32_t(1)); })}; invoke(t165362, NM(120), SITE(103057), t165363, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 63277
Value w11307(const Call& c) { (void)c;   const Value lane3_71154 = c.fn->held_()[0]; const Value us_71161 = c.fn->held_()[1]; const Value ahead3_71156 = c.fn->held_()[2];  Value q2_71175 = c[0]; 
return (equal(lane3_71154, TX(11838)) ? Value(true) : ({ const bool t166052 = (less(q2_71175, add(us_71161, Value(1.0)), 2) && !(equal(q2_71175, us_71161) && less(us_71161, Value(0.0), 1))); t166052 ? Value(t166052) : ahead3_71156; }));
}
// box 70890
Value w11682(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_72385 = c.fn->held_()[0]; const Value X_72387 = c.fn->held_()[1]; const Value Y_72388 = c.fn->held_()[2]; const Value m3_72383 = c.fn->held_()[3]; const Value line10_72384 = c.fn->held_()[4]; const Value x_72381 = c.fn->held_()[5]; const Value d_72386 = c.fn->held_()[6]; const Value y_72382 = c.fn->held_()[7];  Value u_72391 = c[0]; Value v_72392 = c[1]; Value w_72393 = c[2]; Value h4_72394 = c[3]; Value col_72395 = c[4]; Value t171214 = c[5]; if (t171214.undef()) t171214 = Value(true); Value ink2_72396 = t171214; 
(void)({ const Value t171215 = c2_72385; invoke(t171215, NM(119), SITE(107811), nullptr, uint32_t(0)); });
(void)({ const Value t171216 = c2_72385; ({ const Value t171217[] = {({ const Value t171218[] = {f11680(u_72391, x_72381, m3_72383, d_72386), f11680(add(u_72391, w_72393), x_72381, m3_72383, d_72386)}; call(G.min9_2212, undefined, t171218, uint32_t(2)); }), Value(f11681(add(v_72392, h4_72394), y_72382, m3_72383)), Value((num(({ const Value t171219[] = {w_72393}; call(G.abs8_2214, undefined, t171219, uint32_t(1)); })) * num(m3_72383))), Value((num(h4_72394) * num(m3_72383)))}; invoke(t171216, NM(120), SITE(107812), t171217, uint32_t(4)); }); });
(void)({ const Value t171220 = col_72395; set(c2_72385, NM(27), t171220, SITE(107813)); t171220; });
(void)({ const Value t171221 = c2_72385; invoke(t171221, NM(204), SITE(107814), nullptr, uint32_t(0)); });
if (truthy(ink2_72396)) {
{
(void)({ const Value t171222 = line10_72384; set(c2_72385, NM(289), t171222, SITE(107815)); t171222; });
(void)({ const double t171223 = 0.8; set(c2_72385, NM(290), Value(t171223), SITE(107816)); t171223; });
(void)({ const Value t171224 = c2_72385; invoke(t171224, NM(291), SITE(107817), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// trolley 71186
Value w11733(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72780 = c[0]; Value a2_72781 = c[1]; Value x_72782 = c[2]; Value y_72783 = c[3]; Value m3_72784 = c[4]; Value t_72785 = c[5]; Value line10_72786 = c[6]; 
Value P15_72787 = ({ const Value t171717[] = {K2_72780, a2_72781, x_72782, y_72783, m3_72784, line10_72786}; call(G.pen2_2236, undefined, t171717, uint32_t(6)); });
(void)({ const Value t171718 = P15_72787; ({ const Value t171719[] = {listed({listed({Value((-0.5)), Value(1.02)}), listed({Value((-0.4)), Value(0.3)}), listed({Value(0.4), Value(0.3)})}), ({ const Value t171720[] = {TX(855)}; call(t_72785, undefined, t171720, uint32_t(1)); }), Value(0.035)}; invoke(t171718, NM(49), SITE(108039), t171719, uint32_t(3)); }); });
(void)({ const Value t171721 = P15_72787; ({ const Value t171722[] = {listed({listed({Value((-0.44)), Value(0.92)}), listed({Value(0.5), Value(0.92)}), listed({Value(0.38), Value(0.46)}), listed({Value((-0.38)), Value(0.46)})}), (truthy(get(a2_72781, NM(280), SITE(108040))) ? ({ const Value t171723[] = {TX(890)}; call(t_72785, undefined, t171723, uint32_t(1)); }) : null)}; invoke(t171721, NM(509), SITE(108041), t171722, uint32_t(2)); }); });
(void)({ const Value t171724[] = {P15_72787, t_72785, Value((-0.32)), Value(0.08)}; call(G.wheel3_2237, undefined, t171724, uint32_t(4)); });
(void)({ const Value t171725[] = {P15_72787, t_72785, Value(0.32), Value(0.08)}; call(G.wheel3_2237, undefined, t171725, uint32_t(4)); });
return undefined;
}
// herd 72593
Value w11794(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_73164 = c[0]; Value dt_73165 = c[1]; Value s2_73166 = c[2]; Value v_73167 = c[3]; Value len3_73168 = c[4]; Value cars6_73169 = c[5]; Value honk_73170 = c[6]; 
(void)({ const Value t172773 = g_73164; const Value t172775 = get(t172773, NM(174), SITE(108839)); const Value t172776 = add(t172775, dt_73165); set(t172773, NM(174), t172776, SITE(108840)); t172776; });
const Value t172777 = g_73164; needObject(t172777); Value K2_73171 = get(t172777, NM(1204), SITE(108841)); double d_73172 = ({ double t172779 = ({ Value t172778 = get(g_73164, NM(103), SITE(108842)); (num(t172778) - num(get(g_73164, NM(295), SITE(108843)))); }); (t172779 - num(add(s2_73166, Value((num(len3_73168) / 2.0))))); });
if ((((std::fabs(d_73172) < 60.0) && (std::fabs(num(v_73167)) < 4.0)) || less(get(g_73164, NM(174), SITE(108844)), Value(150.0), 1))) {
(void)({ const bool t172780 = true; set(g_73164, NM(2226), Value(t172780), SITE(108845)); t172780; });
}
if (truthy(({ const Value t172781 = honk_73170; !truthy(t172781) ? t172781 : Value((std::fabs((num(get(g_73164, NM(103), SITE(108846))) - num(s2_73166))) < 160.0)); }))) {
(void)({ const bool t172783 = ({ const bool t172782 = true; set(g_73164, NM(1233), Value(t172782), SITE(108847)); t172782; }); set(g_73164, NM(2226), Value(t172783), SITE(108848)); t172783; });
}
if (truthy(get(g_73164, NM(2226), SITE(108849)))) {
(void)({ const Value t172784 = g_73164; const Value t172786 = get(t172784, NM(2227), SITE(108850)); const Value t172787 = add(t172786, Value((num(dt_73165) * (truthy(({ const Value t172788 = get(g_73164, NM(1233), SITE(108852)); !truthy(t172788) ? t172788 : honk_73170; })) ? 3.0 : (truthy(get(g_73164, NM(1233), SITE(108851))) ? 1.6 : 1.0))))); set(t172784, NM(2227), t172787, SITE(108853)); t172787; });
}
Value soon2_73173 = Value(function(w11795, "soon2", 2, {s2_73166, v_73167, len3_73168, cars6_73169, self}, 2));
double left_73174 = 0.0; bool ours3_73175 = false; bool other2_73176 = false;
Value all6_73177 = get(g_73164, NM(117), SITE(108854));
for (Walk t172789(all6_73177); t172789.next();) { Value q2_73187 = t172789.now();
{
Value want_73188 = (equal(get(q2_73187, NM(1230), SITE(108860)), TX(11856)) ? get(q2_73187, NM(522), SITE(108855)) : ((equal(get(q2_73187, NM(1230), SITE(108858)), TX(3021)) || equal(get(q2_73187, NM(1230), SITE(108859)), TX(3561))) ? get(q2_73187, NM(143), SITE(108856)) : get(q2_73187, NM(766), SITE(108857)))); double lane3_73189 = (({ double t172793 = std::fabs(({ Value t172792 = get(q2_73187, NM(522), SITE(108862)); (num(t172792) - G.OURS3_2262); })); (t172793 < G.CLEAR3_2265); }) ? 1.0 : (({ double t172791 = std::fabs(({ Value t172790 = get(q2_73187, NM(522), SITE(108861)); (num(t172790) - G.THEIRS2_2263); })); (t172791 < G.CLEAR3_2265); }) ? 2.0 : 0.0));
Value fast_73190 = Value(({ Value t172795 = get(K2_73171, NM(784), SITE(108863)); (num(t172795) * (truthy(({ const bool t172794 = equal(get(q2_73187, NM(1230), SITE(108864)), TX(3021)); !t172794 ? Value(t172794) : get(g_73164, NM(1233), SITE(108865)); })) ? 2.1 : 1.0)); })); Value goal_73191 = want_73188;
if (((equal(get(q2_73187, NM(1230), SITE(108866)), TX(11856)) && ({ Value t172796 = get(g_73164, NM(174), SITE(108867)); less(t172796, get(q2_73187, NM(81), SITE(108868)), 1); })) && !truthy(get(g_73164, NM(2226), SITE(108869))))) {
(void)({ const Value t172797 = TX(1797); set(q2_73187, NM(1230), t172797, SITE(108870)); t172797; });
}
if ((equal(get(q2_73187, NM(1230), SITE(108871)), TX(1797)) && (std::fabs(({ Value t172798 = get(q2_73187, NM(522), SITE(108872)); (num(t172798) - num(get(q2_73187, NM(766), SITE(108873)))); })) < 0.15))) {
(void)({ const Value t172799 = TX(509); set(q2_73187, NM(1230), t172799, SITE(108874)); t172799; });
}
if (((({ Value t172800 = get(g_73164, NM(2227), SITE(108875)); less(t172800, get(q2_73187, NM(1136), SITE(108876)), 1); }) && !equal(get(q2_73187, NM(1230), SITE(108877)), TX(3561))) && (!equal(get(q2_73187, NM(1230), SITE(108878)), TX(11856)) || less(get(g_73164, NM(123), SITE(108879)), Value(0.0), 0)))) {
(void)({ const Value t172801 = TX(3021); set(q2_73187, NM(1230), t172801, SITE(108880)); t172801; });
}
if ((equal(get(q2_73187, NM(1230), SITE(108881)), TX(3021)) && (std::fabs(({ Value t172802 = get(q2_73187, NM(522), SITE(108882)); (num(t172802) - num(get(q2_73187, NM(143), SITE(108883)))); })) < 0.2))) {
(void)({ const Value t172803 = TX(3561); set(q2_73187, NM(1230), t172803, SITE(108884)); t172803; });
}
Value a2_73192 = (({ double t172806 = std::fabs(({ Value t172805 = get(q2_73187, NM(522), SITE(108886)); (num(t172805) - G.OURS3_2262); })); (t172806 < (G.CLEAR3_2265 + 1.2)); }) ? ({ const Value t172804[] = {get(q2_73187, NM(481), SITE(108885)), Value(true)}; call(soon2_73173, undefined, t172804, uint32_t(2)); }) : Value(99.0)); Value b_73193 = (({ double t172809 = std::fabs(({ Value t172808 = get(q2_73187, NM(522), SITE(108888)); (num(t172808) - G.THEIRS2_2263); })); (t172809 < (G.CLEAR3_2265 + 1.2)); }) ? ({ const Value t172807[] = {get(q2_73187, NM(481), SITE(108887)), Value(false)}; call(soon2_73173, undefined, t172807, uint32_t(2)); }) : Value(99.0));
(void)({ const double t172810 = 0.0; set(q2_73187, NM(3062), Value(t172810), SITE(108889)); t172810; });
if (truthy(({ const bool t172812 = (Jmin(num(a2_73192), num(b_73193)) < 2.4); !t172812 ? Value(t172812) : ({ const double t172811 = lane3_73189; truthy(t172811) ? Value(t172811) : get(q2_73187, NM(1229), SITE(108890)); }); }))) {
{
(void)({ const double t172813 = 1.0; set(q2_73187, NM(3062), Value(t172813), SITE(108891)); t172813; });
(void)(fast_73190 = get(K2_73171, NM(563), SITE(108892)));
if (!truthy(get(q2_73187, NM(1229), SITE(108893)))) {
{
double T6_73198 = Jmin(num(a2_73192), num(b_73193));
(void)({ const Value t172818 = element(({ const Value t172816 = listed({Value((({ double t172814 = G.OURS3_2262; (t172814 - G.CLEAR3_2265); }) - 0.6)), Value(G.MID2_2266), Value((({ double t172815 = G.THEIRS2_2263; (t172815 + G.CLEAR3_2265); }) + 0.5))}); ({ const Value t172817[] = {Value(function(w11798, "", 2, {q2_73187, a2_73192, b_73193, K2_73171, Value(T6_73198)}, 2))}; invoke(t172816, NM(78), SITE(108894), t172817, uint32_t(1)); }); }), 0.0); set(q2_73187, NM(428), t172818, SITE(108895)); t172818; });
}
}
(void)(goal_73191 = get(q2_73187, NM(428), SITE(108896)));
(void)({ const double t172819 = 1.6; set(q2_73187, NM(1229), Value(t172819), SITE(108897)); t172819; });
}
} else {
if (truthy(get(q2_73187, NM(1229), SITE(108898)))) {
(void)(goal_73191 = get(q2_73187, NM(522), SITE(108899)));
} else {
if (({ Value t172820 = goal_73191; !equal(t172820, get(q2_73187, NM(522), SITE(108900))); })) {
{
double into2_73203 = (({ Value t172821 = goal_73191; less(t172821, get(q2_73187, NM(522), SITE(108901)), 1); }) ? 1.0 : (-1.0)); double stop1_73204 = ({ double t172822 = G.OURS3_2262; (t172822 - (into2_73203 * (G.CLEAR3_2265 + 0.4))); }); double stop2_73205 = ({ double t172823 = G.THEIRS2_2263; (t172823 - (into2_73203 * (G.CLEAR3_2265 + 0.1))); });
if (!truthy(lane3_73189)) {
{
if (((((((num(get(q2_73187, NM(522), SITE(108902))) - stop1_73204) * into2_73203) <= 0.05) && (((num(goal_73191) - stop1_73204) * into2_73203) > 0.0)) && (std::fabs((num(get(q2_73187, NM(522), SITE(108903))) - stop1_73204)) < 0.5)) && less(({ const Value t172824[] = {get(q2_73187, NM(481), SITE(108904)), Value(true)}; call(soon2_73173, undefined, t172824, uint32_t(2)); }), Value(6.0), 0))) {
(void)(goal_73191 = get(q2_73187, NM(522), SITE(108905)));
}
if ((((into2_73203 < 0.0) && (std::fabs((num(get(q2_73187, NM(522), SITE(108906))) - stop2_73205)) < 0.5)) && less(({ const Value t172825[] = {get(q2_73187, NM(481), SITE(108907)), Value(false)}; call(soon2_73173, undefined, t172825, uint32_t(2)); }), Value(6.0), 0))) {
(void)(goal_73191 = get(q2_73187, NM(522), SITE(108908)));
}
}
}
}
}
}
}
(void)({ const double t172827 = Jmax(0.0, (num(({ const Value t172826 = get(q2_73187, NM(1229), SITE(108909)); truthy(t172826) ? t172826 : Value(0.0); })) - num(dt_73165))); set(q2_73187, NM(1229), Value(t172827), SITE(108910)); t172827; });
double dz_73194 = ({ Value t172828 = goal_73191; (num(t172828) - num(get(q2_73187, NM(522), SITE(108911)))); }); double st6_73195 = Jmin(std::fabs(dz_73194), (({ Value t172829 = fast_73190; (num(t172829) * (truthy(get(q2_73187, NM(3062), SITE(108912))) ? 1.0 : 0.72)); }) * num(dt_73165)));
(void)({ const Value t172830 = q2_73187; const Value t172832 = get(t172830, NM(522), SITE(108913)); const Value t172833 = add(t172832, Value((Jsign(dz_73194) * st6_73195))); set(t172830, NM(522), t172833, SITE(108914)); t172833; });
bool on14_73196 = (st6_73195 > 0.00001);
if (on14_73196) {
{
double x_73206 = (truthy(get(q2_73187, NM(3062), SITE(108915))) ? (0.35 * st6_73195) : (0.9 * st6_73195));
(void)({ const Value t172834 = q2_73187; const Value t172836 = get(t172834, NM(481), SITE(108916)); const Value t172837 = add(t172836, Value((num(get(q2_73187, NM(370), SITE(108917))) * x_73206))); set(t172834, NM(481), t172837, SITE(108918)); t172837; });
(void)({ const Value t172838 = q2_73187; const Value t172840 = get(t172838, NM(302), SITE(108919)); const Value t172841 = add(t172840, Value((st6_73195 + x_73206))); set(t172838, NM(302), t172841, SITE(108920)); t172841; });
(void)({ const Value t172844 = ({ const Value t172843 = get(q2_73187, NM(3062), SITE(108921)); truthy(t172843) ? t172843 : ({ const Value t172842 = get(g_73164, NM(1233), SITE(108922)); !truthy(t172842) ? t172842 : get(K2_73171, NM(1231), SITE(108923)); }); }); set(q2_73187, NM(563), t172844, SITE(108924)); t172844; });
}
}
(void)({ const double t172846 = (truthy(({ const bool t172845 = on14_73196; !t172845 ? Value(t172845) : dt_73165; })) ? (st6_73195 / num(dt_73165)) : 0.0); set(q2_73187, NM(296), Value(t172846), SITE(108925)); t172846; });
(void)({ const bool t172847 = on14_73196; set(q2_73187, NM(220), Value(t172847), SITE(108926)); t172847; });
(void)({ const double t172850 = (truthy(get(q2_73187, NM(3062), SITE(108929))) ? Jmin(1.0, num(({ Value t172848 = get(q2_73187, NM(145), SITE(108927)); add(t172848, Value((num(dt_73165) * 7.0))); }))) : Jmax(0.0, ({ Value t172849 = get(q2_73187, NM(145), SITE(108928)); (num(t172849) - (num(dt_73165) * 4.0)); }))); set(q2_73187, NM(145), Value(t172850), SITE(108930)); t172850; });
if (!equal(get(q2_73187, NM(1230), SITE(108931)), TX(3561))) {
(left_73174 = (left_73174 + 1.0));
}

if (f11799(G.OURS3_2262, q2_73187)) {
(void)(ours3_73175 = true);
}
if (f11799(G.THEIRS2_2263, q2_73187)) {
(void)(other2_73176 = true);
}
}
}
if (truthy(get(g_73164, NM(1785), SITE(108932)))) {
{
Value m3_73208 = get(g_73164, NM(1785), SITE(108933)); double last4_73209 = (num(({ const Value t172851 = global(NM(14), SITE(108934)); ({ Arr* t172852 = array(1); spread(t172852, ({ const Value t172853 = all6_73177; ({ const Value t172854[] = {Value(function(w11800, "", 1, {}, 2))}; invoke(t172853, NM(16), SITE(108935), t172854, uint32_t(1)); }); })); const Value t172852r = invoke(t172851, NM(134), SITE(108936), t172852->a, uint32_t(t172852->n)); keep(t172852); t172852r; }); })) - 1.6); Value z_73210 = (truthy(get(g_73164, NM(2226), SITE(108941))) ? ({ const Value t172855[] = {Value((num(({ const Value t172856 = global(NM(14), SITE(108937)); ({ Arr* t172857 = array(1); spread(t172857, ({ const Value t172858 = all6_73177; ({ const Value t172859[] = {Value(function(w11801, "", 1, {}, 2))}; invoke(t172858, NM(16), SITE(108938), t172859, uint32_t(1)); }); })); const Value t172857r = invoke(t172856, NM(134), SITE(108939), t172857->a, uint32_t(t172857->n)); keep(t172857); t172857r; }); })) - 0.8)), Value(25.6), Value(40.0)}; call(G.clamp4_264, undefined, t172855, uint32_t(3)); }) : get(m3_73208, NM(522), SITE(108940))); Value zz_73211 = ((({ double t172860 = std::fabs((num(z_73210) - G.OURS3_2262)); (t172860 < G.CLEAR3_2265); }) && less(({ const Value t172861[] = {Value(last4_73209), Value(true)}; call(soon2_73173, undefined, t172861, uint32_t(2)); }), Value(6.0), 0)) ? Value(26.6) : z_73210); Value dz_73212 = ({ const Value t172862[] = {Value((num(zz_73211) - num(get(m3_73208, NM(522), SITE(108942))))), Value(((-3.0) * num(dt_73165))), Value((3.0 * num(dt_73165)))}; call(G.clamp4_264, undefined, t172862, uint32_t(3)); }); Value dx_73213 = ({ const Value t172863[] = {Value((last4_73209 - num(get(m3_73208, NM(481), SITE(108943))))), Value(((-1.4) * num(dt_73165))), Value((1.4 * num(dt_73165)))}; call(G.clamp4_264, undefined, t172863, uint32_t(3)); });
(void)({ const Value t172864 = m3_73208; const Value t172866 = get(t172864, NM(522), SITE(108944)); const Value t172867 = add(t172866, dz_73212); set(t172864, NM(522), t172867, SITE(108945)); t172867; });
(void)({ const Value t172868 = m3_73208; const Value t172870 = get(t172868, NM(481), SITE(108946)); const Value t172871 = add(t172870, dx_73213); set(t172868, NM(481), t172871, SITE(108947)); t172871; });
(void)({ const Value t172872 = m3_73208; const Value t172874 = get(t172872, NM(302), SITE(108948)); const Value t172875 = add(t172874, Value((std::fabs(num(dz_73212)) + std::fabs(num(dx_73213))))); set(t172872, NM(302), t172875, SITE(108949)); t172875; });
(void)({ const bool t172876 = ((std::fabs(num(dz_73212)) + std::fabs(num(dx_73213))) > (0.2 * num(dt_73165))); set(m3_73208, NM(220), Value(t172876), SITE(108950)); t172876; });
if ((std::fabs(({ Value t172877 = get(m3_73208, NM(522), SITE(108951)); (num(t172877) - G.OURS3_2262); })) < 1.8)) {
(void)(ours3_73175 = true);
}
}
}
(void)({ const double t172878 = left_73174; set(g_73164, NM(12), Value(t172878), SITE(108952)); t172878; });
(void)({ const bool t172879 = ours3_73175; set(g_73164, NM(783), Value(t172879), SITE(108953)); t172879; });
(void)({ const bool t172880 = other2_73176; set(g_73164, NM(1727), Value(t172880), SITE(108954)); t172880; });
if (!truthy(left_73174)) {
(void)({ const bool t172881 = true; set(g_73164, NM(710), Value(t172881), SITE(108955)); t172881; });
}
return undefined;
}
// box 72929
Value w11832(const Call& c) { Globals& G = *now_; (void)c;      
return G.box9_2475;
}
// pegboard 72963
Value w11866(const Call& c) { Globals& G = *now_; (void)c;      
return G.pegboard_2464;
}
// blend_ 74293
Value w11969(const Call& c) { (void)c;   const Value world_73944 = c.fn->held_()[0]; const Value s2_73945 = c.fn->held_()[1];  Value k_73953 = c[0]; 
return ({ const Value t173986 = world_73944; ({ const Value t173987[] = {s2_73945, Value(function(w11970, "", 1, {k_73953}, 2))}; invoke(t173986, NM(267), SITE(109247), t173987, uint32_t(2)); }); });
}
// air 75464
Value w12025(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_74223 = c[0]; Value s2_74224 = c[1]; Value t_74225 = c[2]; 
(void)({ const Value t174995 = (truthy(get(o_74223, NM(695), SITE(110284))) ? ({ const Value t174994 = get(o_74223, NM(733), SITE(110282)); !t174994.none() ? t174994 : Value(0.0); }) : get(o_74223, NM(542), SITE(110283))); set(o_74223, NM(456), t174995, SITE(110285)); t174995; });
{
Value q2_74236 = ({ const Value t174996 = get(self, NM(515), SITE(110286)); ({ const Value t174997[] = {s2_74224, t_74225}; invoke(t174996, NM(667), SITE(110287), t174997, uint32_t(2)); }); });
(void)({ const Value t174998 = element(q2_74236, 1.0); set(o_74223, NM(370), t174998, SITE(110288)); t174998; });
(void)({ const Value t174999 = element(q2_74236, 2.0); set(o_74223, NM(1005), t174999, SITE(110289)); t174999; });
}
Value F6_74226 = ({ const Value t175000 = self; ({ const Value t175001[] = {get(self, NM(219), SITE(110290)), s2_74224, t_74225, o_74223, get(self, NM(1510), SITE(110291))}; invoke(t175000, NM(1567), SITE(110292), t175001, uint32_t(5)); }); });
Value mixS_74227 = null;
if (less(get(self, NM(125), SITE(110293)), Value(1.0), 0)) {
{
Value G23_74237 = ({ const Value t175002 = self; ({ const Value t175003[] = {get(self, NM(1313), SITE(110294)), s2_74224, t_74225, o_74223, get(self, NM(365), SITE(110295))}; invoke(t175002, NM(1567), SITE(110296), t175003, uint32_t(5)); }); }); Value u_74238 = get(self, NM(125), SITE(110297));
for (Walk t175004(G.KEYS_2370); t175004.next();) { Value k_74241 = t175004.now();
{
bool more8_74242 = ({ Value t175005 = element(F6_74226, k_74241); less(t175005, element(G23_74237, k_74241), 1); }); bool late3_74243 = ((equal(k_74241, TX(12055)) || equal(k_74241, TX(12056))) || equal(k_74241, TX(1968)));
(void)({ const Value t175012 = ({ const Value t175006[] = {element(G23_74237, k_74241), element(F6_74226, k_74241), (late3_74243 ? (more8_74242 ? ({ const Value t175007[] = {u_74238, Value(0.35), Value(1.0)}; call(G.ease_267, undefined, t175007, uint32_t(3)); }) : ({ const Value t175008[] = {u_74238, Value(0.0), Value(0.6)}; call(G.ease_267, undefined, t175008, uint32_t(3)); })) : (((equal(k_74241, TX(12057)) || equal(k_74241, TX(12058))) || equal(k_74241, TX(12059))) ? (more8_74242 ? ({ const Value t175009[] = {u_74238, Value(0.0), Value(0.75)}; call(G.ease_267, undefined, t175009, uint32_t(3)); }) : ({ const Value t175010[] = {u_74238, Value(0.25), Value(1.0)}; call(G.ease_267, undefined, t175010, uint32_t(3)); })) : ({ const Value t175011[] = {u_74238, Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t175011, uint32_t(3)); })))}; call(G.mix3_265, undefined, t175006, uint32_t(3)); }); put(F6_74226, k_74241, t175012); t175012; });
}
}
(void)({ const Value t175014 = ({ const Value t175013[] = {get(G23_74237, NM(612), SITE(110298)), get(F6_74226, NM(612), SITE(110299)), u_74238}; call(G.mix3_265, undefined, t175013, uint32_t(3)); }); set(F6_74226, NM(612), t175014, SITE(110300)); t175014; });
Value own9_74239 = get(F6_74226, NM(608), SITE(110301));
(void)({ const Value t175017 = ({ const Value t175015[] = {get(G23_74237, NM(608), SITE(110302)), get(F6_74226, NM(608), SITE(110303)), ({ const Value t175016[] = {u_74238, Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t175016, uint32_t(3)); })}; call(G.mix3_265, undefined, t175015, uint32_t(3)); }); set(F6_74226, NM(608), t175017, SITE(110304)); t175017; });
(void)(mixS_74227 = ({ const Value t175018[] = {Value((1.0 - num(({ const Value t175019[] = {get(G23_74237, NM(608), SITE(110305)), Value(0.2), Value(2.8)}; call(G.ease_267, undefined, t175019, uint32_t(3)); })))), Value((1.0 - num(({ const Value t175020[] = {own9_74239, Value(0.2), Value(2.8)}; call(G.ease_267, undefined, t175020, uint32_t(3)); })))), ({ const Value t175021[] = {u_74238, Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t175021, uint32_t(3)); })}; call(G.mix3_265, undefined, t175018, uint32_t(3)); }));
double d_74240 = ({ Value t175022 = get(F6_74226, NM(370), SITE(110306)); (num(t175022) - num(get(G23_74237, NM(370), SITE(110307)))); });
(void)(d_74240 = ({ double t175023 = d_74240; (t175023 - ((2.0 * M_PI) * Jround(((d_74240 / 2.0) / M_PI)))); }));
(void)({ const Value t175025 = ({ Value t175024 = get(G23_74237, NM(370), SITE(110308)); add(t175024, Value((d_74240 * num(u_74238)))); }); set(F6_74226, NM(370), t175025, SITE(110309)); t175025; });
}
}
if ((less(element(get(self, NM(3194), SITE(110310)), 1.0), Value(0.001), 1) && !equal(get(self, NM(219), SITE(110311)), TX(12031)))) {
{
double u_74244 = ({ double t175029 = ({ Value t175027 = element(get(self, NM(3194), SITE(110312)), 1.0); (num(t175027) * (1.0 - num(({ const Value t175026[] = {get(F6_74226, NM(542), SITE(110313)), Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t175026, uint32_t(3)); })))); }); (t175029 * (1.0 - num(({ const Value t175028[] = {get(F6_74226, NM(564), SITE(110314)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t175028, uint32_t(3)); })))); }); Value c2_74245 = element(get(self, NM(3194), SITE(110315)), 0.0);
(void)({ const Value t175031 = ({ const Value t175030[] = {get(F6_74226, NM(551), SITE(110316)), c2_74245, Value(u_74244)}; call(G.mix3_265, undefined, t175030, uint32_t(3)); }); set(F6_74226, NM(551), t175031, SITE(110317)); t175031; });
(void)({ const Value t175034 = ({ const Value t175032[] = {get(F6_74226, NM(1374), SITE(110318)), ({ const Value t175033[] = {Value(((num(c2_74245) * 1.25) - 0.3))}; call(G.clamp4_264, undefined, t175033, uint32_t(1)); }), Value(u_74244)}; call(G.mix3_265, undefined, t175032, uint32_t(3)); }); set(F6_74226, NM(1374), t175034, SITE(110319)); t175034; });
(void)({ const Value t175037 = ({ const Value t175035[] = {get(F6_74226, NM(1375), SITE(110320)), ({ const Value t175036[] = {Value((num(c2_74245) * 0.8))}; call(G.clamp4_264, undefined, t175036, uint32_t(1)); }), Value(u_74244)}; call(G.mix3_265, undefined, t175035, uint32_t(3)); }); set(F6_74226, NM(1375), t175037, SITE(110321)); t175037; });
(void)({ const Value t175040 = ({ const Value t175038[] = {get(F6_74226, NM(705), SITE(110322)), ({ const Value t175039[] = {Value((1.12 - (0.95 * num(c2_74245))))}; call(G.clamp4_264, undefined, t175039, uint32_t(1)); }), Value(u_74244)}; call(G.mix3_265, undefined, t175038, uint32_t(3)); }); set(F6_74226, NM(705), t175040, SITE(110323)); t175040; });
(void)({ const Value t175043 = ({ const Value t175041[] = {get(F6_74226, NM(359), SITE(110324)), ({ const Value t175042[] = {Value((1.05 - (0.8 * num(c2_74245))))}; call(G.clamp4_264, undefined, t175042, uint32_t(1)); }), Value(u_74244)}; call(G.mix3_265, undefined, t175041, uint32_t(3)); }); set(F6_74226, NM(359), t175043, SITE(110325)); t175043; });
}
}
Value g_74228 = get(self, NM(611), SITE(110326)); bool in__74229 = !!truthy(get(o_74223, NM(695), SITE(110327))); Value T6_74230 = (less(get(F6_74226, NM(608), SITE(110332)), Value(3.0), 1) ? Value(({ Value t175046 = get(F6_74226, NM(608), SITE(110328)); (num(t175046) - ({ double t175045 = (0.7 * (num(get(F6_74226, NM(608), SITE(110329))) - 3.0)); (t175045 * num(({ const Value t175044[] = {get(g_74228, NM(2954), SITE(110330)), Value(0.0), Value(3.0)}; call(G.ease_267, undefined, t175044, uint32_t(3)); }))); })); })) : get(F6_74226, NM(608), SITE(110331))); Value snowy7_74231 = ({ const Value t175048 = mixS_74227; !t175048.none() ? t175048 : Value((1.0 - num(({ const Value t175047[] = {T6_74230, Value(0.2), Value(2.8)}; call(G.ease_267, undefined, t175047, uint32_t(3)); })))); }); double w10_74232 = ({ Value t175050 = get(F6_74226, NM(505), SITE(110333)); (num(t175050) * (1.0 + ({ Value t175049 = get(self, NM(127), SITE(110334)); (num(t175049) * (0.22 + (0.4 * num(get(F6_74226, NM(1377), SITE(110335)))))); }))); }); double along4_74233 = std::cos(({ Value t175051 = get(F6_74226, NM(370), SITE(110336)); (num(t175051) - num(get(o_74223, NM(669), SITE(110337)))); }));
(void)({ const Value t175052 = get(o_74223, NM(608), SITE(110338)); set(o_74223, NM(1757), t175052, SITE(110339)); t175052; });
(void)({ const Value t175053 = T6_74230; set(o_74223, NM(608), t175053, SITE(110340)); t175053; });
(void)({ const double t175055 = ({ Value t175054 = get(o_74223, NM(727), SITE(110341)); (num(t175054) / (287.05 * num(add(T6_74230, Value(273.15))))); }); set(o_74223, NM(728), Value(t175055), SITE(110342)); t175055; });
(void)({ const Value t175056 = get(F6_74226, NM(551), SITE(110343)); set(o_74223, NM(551), t175056, SITE(110344)); t175056; });
(void)({ const Value t175057 = get(F6_74226, NM(612), SITE(110345)); set(o_74223, NM(612), t175057, SITE(110346)); t175057; });
for (Walk t175058(G.LAY_2369); t175058.next();) { Value k_74246 = t175058.now();
(void)({ const Value t175059 = element(F6_74226, k_74246); put(o_74223, k_74246, t175059); t175059; });
}
(void)({ const Value t175060 = get(F6_74226, NM(1255), SITE(110347)); set(o_74223, NM(1285), t175060, SITE(110348)); t175060; });
(void)({ const Value t175063 = ({ const Value t175061 = self; ({ const Value t175062[] = {s2_74224}; invoke(t175061, NM(175), SITE(110349), t175062, uint32_t(1)); }); }); set(o_74223, NM(175), t175063, SITE(110350)); t175063; });
(void)({ const double t175067 = ({ double t175066 = (60.0 + (60.0 * num(get(F6_74226, NM(1255), SITE(110351))))); (t175066 + (45.0 * num(({ const Value t175064[] = {get(self, NM(516), SITE(110352)), Value(114.0), Value(({ double t175065 = (num(s2_74224) / 5200.0); (t175065 + (num(t_74225) * 0.5)); }))}; call(G.noise_269, undefined, t175064, uint32_t(3)); })))); }); set(o_74223, NM(3214), Value(t175067), SITE(110353)); t175067; });
if (less(get(self, NM(1316), SITE(110354)), Value(0.0), 1)) {
(void)({ const Value t175071 = ({ const Value t175068[] = {get(o_74223, NM(3214), SITE(110355)), Value(({ Value t175070 = get(o_74223, NM(3214), SITE(110356)); Jmax(num(t175070), (({ Value t175069 = get(o_74223, NM(42), SITE(110357)); (num(t175069) - num(get(o_74223, NM(175), SITE(110358)))); }) / 0.7)); })), get(self, NM(1316), SITE(110359))}; call(G.mix3_265, undefined, t175068, uint32_t(3)); }); set(o_74223, NM(3214), t175071, SITE(110360)); t175071; });
}
Value above2_74234 = ({ const Value t175072[] = {Value(({ Value t175073 = get(o_74223, NM(42), SITE(110361)); (num(t175073) - num(get(o_74223, NM(175), SITE(110362)))); })), Value((num(get(o_74223, NM(3214), SITE(110363))) * 0.75)), Value((num(get(o_74223, NM(3214), SITE(110364))) * 1.15))}; call(G.ease_267, undefined, t175072, uint32_t(3)); });
(void)({ const double t175075 = (in__74229 ? 0.0 : ({ Value t175074 = get(F6_74226, NM(1255), SITE(110365)); (num(t175074) * (1.0 - (0.97 * num(above2_74234)))); })); set(o_74223, NM(1255), Value(t175075), SITE(110366)); t175075; });
(void)({ const Value t175076 = (in__74229 ? Value(0.0) : get(F6_74226, NM(564), SITE(110367))); set(o_74223, NM(564), t175076, SITE(110368)); t175076; });
(void)({ const Value t175077 = (in__74229 ? Value(0.0) : get(F6_74226, NM(1376), SITE(110369))); set(o_74223, NM(1376), t175077, SITE(110370)); t175077; });
(void)({ const Value t175078 = get(F6_74226, NM(1271), SITE(110371)); set(o_74223, NM(1271), t175078, SITE(110372)); t175078; });
(void)({ const Value t175079 = get(F6_74226, NM(1466), SITE(110373)); set(o_74223, NM(1466), t175079, SITE(110374)); t175079; });
(void)({ const Value t175081 = ({ const Value t175080[] = {Value(((num(get(F6_74226, NM(505), SITE(110375))) - 8.0) / 24.0))}; call(G.clamp4_264, undefined, t175080, uint32_t(1)); }); set(o_74223, NM(1286), t175081, SITE(110376)); t175081; });
(void)({ const Value t175082 = get(F6_74226, NM(1377), SITE(110377)); set(o_74223, NM(1377), t175082, SITE(110378)); t175082; });
(void)({ const Value t175083 = get(F6_74226, NM(433), SITE(110379)); set(o_74223, NM(433), t175083, SITE(110380)); t175083; });
(void)({ const Value t175084 = snowy7_74231; set(o_74223, NM(1111), t175084, SITE(110381)); t175084; });
(void)({ const Value t175085 = (in__74229 ? Value(0.0) : get(F6_74226, NM(542), SITE(110382))); set(o_74223, NM(542), t175085, SITE(110383)); t175085; });
(void)({ const bool t175086 = (less(get(F6_74226, NM(542), SITE(110384)), Value(0.0), 1) && less(T6_74230, Value(1.5), 0)); set(o_74223, NM(486), Value(t175086), SITE(110385)); t175086; });
(void)({ const double t175087 = Jmax(0.2, w10_74232); set(o_74223, NM(541), Value(t175087), SITE(110386)); t175087; });
(void)({ const double t175088 = (in__74229 ? 0.0 : ((w10_74232 * 0.72) * along4_74233)); set(o_74223, NM(505), Value(t175088), SITE(110387)); t175088; });
(void)({ const double t175090 = (in__74229 ? 0.0 : ((w10_74232 * 0.72) * std::sin(({ Value t175089 = get(F6_74226, NM(370), SITE(110388)); (num(t175089) - num(get(o_74223, NM(669), SITE(110389)))); })))); set(o_74223, NM(271), Value(t175090), SITE(110390)); t175090; });
(void)({ const Value t175094 = ({ const Value t175091[] = {Value((42000.0 * std::exp(({ double t175093 = ((-2.6) * num(get(F6_74226, NM(612), SITE(110391)))); (t175093 * num(({ const Value t175092 = get(get(self, NM(104), SITE(110392)), NM(731), SITE(110393)); !t175092.none() ? t175092 : Value(1.0); }))); })))), get(o_74223, NM(542), SITE(110394)), snowy7_74231, get(o_74223, NM(1255), SITE(110395)), get(o_74223, NM(564), SITE(110396))}; call(G.seeing_2385, undefined, t175091, uint32_t(5)); }); set(o_74223, NM(730), t175094, SITE(110397)); t175094; });
double wet7_74235 = (in__74229 ? 0.0 : (1.0 - std::exp(((-num(get(g_74228, NM(744), SITE(110398)))) / 0.16))));
(void)({ const double t175095 = wet7_74235; set(o_74223, NM(729), Value(t175095), SITE(110399)); t175095; });
(void)({ const double t175096 = Jmin(0.45, wet7_74235); set(o_74223, NM(744), Value(t175096), SITE(110400)); t175096; });
(void)({ const Value t175098 = (in__74229 ? Value(0.0) : ({ Value t175097 = get(g_74228, NM(744), SITE(110401)); add(t175097, Value((0.025 * num(get(g_74228, NM(769), SITE(110402)))))); })); set(o_74223, NM(2018), t175098, SITE(110403)); t175098; });
(void)({ const Value t175099 = get(g_74228, NM(769), SITE(110404)); set(o_74223, NM(769), t175099, SITE(110405)); t175099; });
(void)({ const Value t175100 = get(g_74228, NM(493), SITE(110406)); set(o_74223, NM(493), t175100, SITE(110407)); t175100; });
(void)({ const Value t175101 = get(g_74228, NM(2954), SITE(110408)); set(o_74223, NM(2954), t175101, SITE(110409)); t175101; });
(void)({ const double t175105 = ({ Value t175103 = ({ const Value t175102[] = {get(g_74228, NM(2954), SITE(110410)), Value(0.0), Value(3.0)}; call(G.ease_267, undefined, t175102, uint32_t(3)); }); double t175104 = (1.0 - Jpow((1.0 - num(get(g_74228, NM(486), SITE(110411)))), 2.0)); Jmax(Jmax(num(t175103), t175104), (0.62 * num(get(g_74228, NM(3191), SITE(110412))))); }); set(o_74223, NM(1078), Value(t175105), SITE(110413)); t175105; });
(void)({ const Value t175106 = get(g_74228, NM(3191), SITE(110414)); set(o_74223, NM(3191), t175106, SITE(110415)); t175106; });
(void)({ const Value t175107 = (in__74229 ? Value(0.0) : get(g_74228, NM(486), SITE(110416))); set(o_74223, NM(1393), t175107, SITE(110417)); t175107; });
(void)({ const Value t175108 = (in__74229 ? Value(0.0) : get(g_74228, NM(3189), SITE(110418))); set(o_74223, NM(3189), t175108, SITE(110419)); t175108; });
(void)({ const Value t175109 = get(g_74228, NM(564), SITE(110420)); set(o_74223, NM(915), t175109, SITE(110421)); t175109; });
(void)({ const Value t175110 = get(g_74228, NM(1274), SITE(110422)); set(o_74223, NM(1274), t175110, SITE(110423)); t175110; });
return o_74223;
}
// high4 77591
double f12190(Value z_75428, Value box11_75412, double E2_75418, Value f3_75413) { 
return ((({ Value t178175 = get(box11_75412, NM(140), SITE(113002)); (num(t178175) * num(add(z_75428, Value(E2_75418)))); }) / num(f3_75413)) + 4.0);
}
// boxstand 78079
Value w12233(const Call& c) { (void)c;     Value p_75878 = c[0]; Value h4_75879 = c[1]; 
(void)({ const Value t178823 = p_75878; ({ const Value t178824[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value(0.24), Value(0.0)}), listed({Value(0.17), h4_75879}), listed({Value((-0.17)), h4_75879})}), TX(12077)}; invoke(t178823, NM(124), SITE(113465), t178824, uint32_t(2)); }); });
(void)({ const Value t178825 = p_75878; ({ const Value t178826[] = {listed({listed({Value((-0.15)), Value(0.05)}), listed({Value(0.15), Value(0.05)}), listed({Value(0.1), Value((num(h4_75879) - 0.07))}), listed({Value((-0.1)), Value((num(h4_75879) - 0.07))})}), TX(12078), Value(0.0)}; invoke(t178825, NM(124), SITE(113466), t178826, uint32_t(3)); }); });
(void)({ const Value t178827 = p_75878; ({ const Value t178828[] = {Value((-0.19)), Value((num(h4_75879) - 0.025)), Value(0.38), Value(0.025), TX(661), Value(1.0), Value(0.008)}; invoke(t178827, NM(61), SITE(113467), t178828, uint32_t(7)); }); });
return undefined;
}
// jack 78127
Value w12239(const Call& c) { Globals& G = *now_; (void)c;     Value p_75893 = c[0]; Value t178905 = c[1]; if (t178905.undef()) t178905 = Value(0.14); Value h4_75894 = t178905; Value t178906 = c[2]; if (t178906.undef()) t178906 = Value(0.0); Value u_75895 = t178906; 
(void)({ const Value t178907 = p_75893; ({ const Value t178908[] = {Value((-0.1)), Value(0.035), Value(0.62), Value(0.075), TX(12077), Value(1.0), Value(0.02)}; invoke(t178907, NM(61), SITE(113518), t178908, uint32_t(7)); }); });
(void)({ const Value t178909 = p_75893; ({ const Value t178910[] = {Value((-0.06)), Value(0.045), Value(0.045), TX(5932)}; invoke(t178909, NM(171), SITE(113519), t178910, uint32_t(4)); }); });
(void)({ const Value t178911 = p_75893; ({ const Value t178912[] = {Value(0.47), Value(0.04), Value(0.035), TX(5932)}; invoke(t178911, NM(171), SITE(113520), t178912, uint32_t(4)); }); });
(void)({ const Value t178913 = p_75893; ({ const Value t178914[] = {listed({listed({Value(0.42), Value(0.08)}), listed({Value((-0.03)), Value((num(h4_75894) - 0.03))})}), TX(4133), Value(0.045)}; invoke(t178913, NM(496), SITE(113521), t178914, uint32_t(3)); }); });
(void)({ const Value t178915 = p_75893; ({ const Value t178916[] = {Value((-0.03)), Value((num(h4_75894) - 0.012)), Value(0.06), Value(0.02), TX(1843)}; invoke(t178915, NM(472), SITE(113522), t178916, uint32_t(5)); }); });
(void)({ const Value t178917 = p_75893; ({ const Value t178918[] = {listed({listed({Value(0.5), Value(0.1)}), listed({Value(1.02), Value((0.62 + (0.2 * num(u_75895))))})}), G.STEEL4_2430, Value(0.022)}; invoke(t178917, NM(496), SITE(113523), t178918, uint32_t(3)); }); });
(void)({ const Value t178919 = p_75893; ({ const Value t178920[] = {listed({listed({Value(0.92), Value((0.52 + (0.17 * num(u_75895))))}), listed({Value(1.02), Value((0.62 + (0.2 * num(u_75895))))})}), G.BLACK6_2435, Value(0.034)}; invoke(t178919, NM(117), SITE(113524), t178920, uint32_t(3)); }); });
return undefined;
}
// function 78540
Value w12276(const Call& c) { (void)c;   const Value p_76022 = c.fn->held_()[0]; const Value w_76025 = c.fn->held_()[1];  const Value t179420 = listOf(c[0]); Value t_76028 = element(t179420, 0.0); Value y_76029 = element(t179420, 1.0); Value z_76030 = element(t179420, 2.0); Value c2_76031 = element(t179420, 3.0); 
return ({ const Value t179421 = p_76022; ({ const Value t179422[] = {t_76028, Value((num(w_76025) / 2.0)), y_76029, z_76030, ({ const Value t179423 = c2_76031; truthy(t179423) ? t179423 : TX(12179); })}; invoke(t179421, NM(174), SITE(113786), t179422, uint32_t(5)); }); });
}
// function 79931
Value w12416(const Call& c) { (void)c;     Value v_76586 = c[0]; Value i_76587 = c[1]; 
return Value(Jmin(255.0, (num(v_76586) * num(element(listed({Value(1.42), Value(1.62), Value(1.74)}), i_76587)))));
}
// S12 81087
Value w12463(const Call& c) { (void)c;     Value u_76830 = c[0]; 
return Value(({ double t180972 = (num(u_76830) * num(u_76830)); (t180972 * (3.0 - (2.0 * num(u_76830)))); }));
}
// gorge 81620
Value w12495(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_76938 = c[0]; Value X_76939 = c[1]; Value z_76940 = c[2]; Value side8_76941 = c[3]; 
double id_76942 = double(i32(num(get(b_76938, NM(103), SITE(114931)))) | i32(0.0)); double half6_76943 = ({ double t181270 = (num(get(b_76938, NM(85), SITE(114932))) / 2.0); (t181270 + ((num(z_76940) - 60.0) * 0.06)); });
if (({ double t181272 = std::fabs((num(X_76939) - (num(({ Value t181271 = get(b_76938, NM(103), SITE(114933)); add(t181271, get(b_76938, NM(101), SITE(114934))); })) / 2.0))); (t181272 > (((half6_76943 * 2.3) + (0.5 * num(z_76940))) + 70.0)); })) {
return Value(0.0);
}
double sg_76944 = (less(side8_76941, Value(0.0), 1) ? 20.0 : 0.0); Value zz_76945 = (less(side8_76941, Value(0.0), 1) ? Value((num(z_76940) - 13.0)) : z_76940);
Value T6_76946 = ({ const Value t181274 = self; Value t181273 = get(t181274, NM(3268), SITE(114935)); if (!truthy(t181273)) { t181273 = construct(global(NM(653), SITE(114937)), nullptr, uint32_t(0)); set(t181274, NM(3268), t181273, SITE(114936)); } t181273; }); Value t_76947 = ({ const Value t181275 = T6_76946; ({ const Value t181276[] = {Value(({ double t181277 = ((id_76942 * 2.0) + (less(side8_76941, Value(0.0), 1) ? 1.0 : 0.0)); (t181277 + (truthy(side8_76941) ? 0.0 : 0.5)); }))}; invoke(t181275, NM(75), SITE(114938), t181276, uint32_t(1)); }); });
if (!truthy(t_76947)) {
{
if (less(get(T6_76946, NM(111), SITE(114939)), Value(40.0), 1)) {
(void)({ const Value t181278 = T6_76946; invoke(t181278, NM(478), SITE(114940), nullptr, uint32_t(0)); });
}
(void)({ const Value t181279 = T6_76946; ({ const Value t181280[] = {Value(({ double t181281 = ((id_76942 * 2.0) + (less(side8_76941, Value(0.0), 1) ? 1.0 : 0.0)); (t181281 + (truthy(side8_76941) ? 0.0 : 0.5)); })), (t_76947 = Value(array()))}; invoke(t181279, NM(76), SITE(114941), t181280, uint32_t(2)); }); });
}
}
Value u_76948 = (less(z_76940, Value(400.0), 0) ? z_76940 : Value((400.0 + ((num(z_76940) - 400.0) / 6.0)))); double i_76949 = std::floor(num(u_76948)); Value g0_76950 = ({ const Value t181283 = t_76947; const Value t181284 = Value(i_76949); Value t181282 = element(t181283, t181284); if (!truthy(t181282)) { t181282 = ({ const Value t181285 = self; ({ const Value t181286[] = {b_76938, Value(((i_76949 < 400.0) ? i_76949 : (400.0 + ((i_76949 - 400.0) * 6.0)))), side8_76941}; invoke(t181285, NM(3269), SITE(114942), t181286, uint32_t(3)); }); }); put(t181283, t181284, t181282); } t181282; }); Value g1_76951 = ({ const Value t181288 = t_76947; const Value t181289 = Value((i_76949 + 1.0)); Value t181287 = element(t181288, t181289); if (!truthy(t181287)) { t181287 = ({ const Value t181290 = self; ({ const Value t181291[] = {b_76938, Value((((i_76949 + 1.0) < 400.0) ? (i_76949 + 1.0) : (400.0 + ((i_76949 - 399.0) * 6.0)))), side8_76941}; invoke(t181290, NM(3269), SITE(114943), t181291, uint32_t(3)); }); }); put(t181288, t181289, t181287); } t181287; }); double w_76952 = (num(u_76948) - i_76949); double dx_76953 = ({ double t181294 = (num(X_76939) - (num(({ Value t181292 = get(b_76938, NM(103), SITE(114944)); add(t181292, get(b_76938, NM(101), SITE(114945))); })) / 2.0)); (t181294 - num(({ const Value t181293[] = {element(g0_76950, 0.0), element(g1_76951, 0.0), Value(w_76952)}; call(G.mix3_265, undefined, t181293, uint32_t(3)); }))); }); double e_76954 = ((dx_76953 < 0.0) ? 1.0 : 4.0);
Value wide4_76955 = ({ const Value t181295[] = {element(g0_76950, e_76954), element(g1_76951, e_76954), Value(w_76952)}; call(G.mix3_265, undefined, t181295, uint32_t(3)); }); Value floor9_76956 = ({ const Value t181296[] = {element(g0_76950, (e_76954 + 1.0)), element(g1_76951, (e_76954 + 1.0)), Value(w_76952)}; call(G.mix3_265, undefined, t181296, uint32_t(3)); }); Value pow_76957 = ({ const Value t181297[] = {element(g0_76950, (e_76954 + 2.0)), element(g1_76951, (e_76954 + 2.0)), Value(w_76952)}; call(G.mix3_265, undefined, t181297, uint32_t(3)); }); double n3_76958 = ((1730.0 + ((dx_76953 < 0.0) ? 0.0 : 10.0)) + sg_76944); double lz_76959 = std::log(Jmax(20.0, num(zz_76945))); Value near14_76960 = ({ const Value t181298[] = {zz_76945, Value(32.0), Value(52.0)}; call(G.ease_267, undefined, t181298, uint32_t(3)); }); double t__76961 = (1.0 - ((std::fabs(dx_76953) + ({ Value t181303 = ({ const Value t181299[] = {zz_76945, Value(35.0), Value(42.0)}; call(G.ease_267, undefined, t181299, uint32_t(3)); }); (num(t181303) * ({ double t181302 = (2.8 * num(({ const Value t181300[] = {Value(id_76942), Value((n3_76958 + 18.0)), Value((num(zz_76945) / 13.0))}; call(G.noise_269, undefined, t181300, uint32_t(3)); }))); (t181302 + (1.7 * num(({ const Value t181301[] = {Value(id_76942), Value((n3_76958 + 19.0)), Value((num(zz_76945) / 5.5))}; call(G.noise_269, undefined, t181301, uint32_t(3)); })))); })); })) / num(wide4_76955))); double lip_76962 = ((less(get(b_76938, NM(693), SITE(114947)), Value(15.0), 0) || equal(get(get(get(self, NM(4), SITE(114948)), NM(104), SITE(114949)), NM(80), SITE(114950)), TX(48))) ? 0.0 : ({ double t181309 = ({ double t181308 = ({ Value t181306 = ({ const Value t181304[] = {zz_76945, Value(37.0), Value(43.0)}; call(G.ease_267, undefined, t181304, uint32_t(3)); }); (num(t181306) * (1.0 - num(({ const Value t181305[] = {zz_76945, Value(150.0), Value(230.0)}; call(G.ease_267, undefined, t181305, uint32_t(3)); })))); }); (t181308 * Jmax(0.0, (0.8 + (4.6 * num(({ const Value t181307[] = {Value(id_76942), Value((n3_76958 + 20.0)), Value((num(zz_76945) / 10.0))}; call(G.noise_269, undefined, t181307, uint32_t(3)); })))))); }); (t181309 / num(get(b_76938, NM(693), SITE(114946)))); }));
if ((t__76961 <= 0.0)) {
{
double q2_76978 = (1.0 + ((t__76961 * num(wide4_76955)) / 15.0));
return Value(((q2_76978 > 0.0) ? ((lip_76962 * q2_76978) * q2_76978) : 0.0));
}
}
double arm3_76963 = ({ double t181315 = (Jhypot(num(({ const Value t181310[] = {Value(id_76942), Value((n3_76958 + 2.0)), Value(({ double t181313 = ((lz_76959 * 2.9) + (1.5 * num(({ const Value t181311[] = {Value(id_76942), Value((n3_76958 + 11.0)), Value((lz_76959 * 1.35))}; call(G.noise_269, undefined, t181311, uint32_t(3)); })))); (t181313 + (0.22 * num(({ const Value t181312[] = {Value(id_76942), Value((n3_76958 + 3.0)), Value((num(X_76939) / 26.0))}; call(G.noise_269, undefined, t181312, uint32_t(3)); })))); }))}; call(G.noise_269, undefined, t181310, uint32_t(3)); })), 0.16) - 0.16); (t181315 - (0.3 * (1.0 - num(({ const Value t181314[] = {Value(t__76961), Value(0.05), Value(0.6)}; call(G.ease_267, undefined, t181314, uint32_t(3)); }))))); }); double r4_76964 = (arm3_76963 / (0.21 + (0.12 * t__76961))); double g_76965 = ({ double t181318 = (std::exp(((-r4_76964) * r4_76964)) * num(near14_76960)); (t181318 * (0.12 + (0.95 * num(({ const Value t181316[] = {({ const Value t181317[] = {Value(id_76942), Value((n3_76958 + 9.0)), Value((lz_76959 * 2.3))}; call(G.noise_269, undefined, t181317, uint32_t(3)); }), Value((-0.45)), Value(0.5)}; call(G.ease_267, undefined, t181316, uint32_t(3)); }))))); }); Value v_76966 = ({ const Value t181319[] = {Value(({ double t181320 = (t__76961 + (((((0.42 * g_76965) - (0.06 * num(near14_76960))) * t__76961) * (1.0 - t__76961)) * 2.0)); (t181320 / (1.0 - num(floor9_76956))); }))}; call(G.clamp4_264, undefined, t181319, uint32_t(1)); });
bool dry6_76967 = equal(get(get(get(self, NM(4), SITE(114951)), NM(104), SITE(114952)), NM(80), SITE(114953)), TX(48));
if (((dry6_76967 && less(get(b_76938, NM(693), SITE(114954)), Value(5.0), 1)) && less(near14_76960, Value(0.99), 1))) {
{
double y2_76979 = Jmax(0.0, ({ double t181322 = ((((t__76961 * num(wide4_76955)) * 0.9) + (7.0 * g_76965)) - 1.5); (t181322 + (1.2 * num(({ const Value t181321[] = {Value(id_76942), Value((n3_76958 + 6.0)), Value((num(X_76939) / 14.0)), Value((num(z_76940) / 17.0))}; call(G.noise2_270, undefined, t181321, uint32_t(4)); })))); })); Value D11_76980 = get(b_76938, NM(693), SITE(114955)); double k2_76981 = (0.66 + (0.06 * num(({ const Value t181323[] = {Value(id_76942), Value((n3_76958 + 14.0)), Value((lz_76959 * 5.0))}; call(G.noise_269, undefined, t181323, uint32_t(3)); }))));
double cut3_76982 = ({ double t181330 = ({ double t181325 = (0.46 * num(D11_76980)); Jmin(t181325, (3.0 + (1.6 * num(({ const Value t181324[] = {Value(id_76942), Value((n3_76958 + 20.0)), Value((lz_76959 * 7.0))}; call(G.noise_269, undefined, t181324, uint32_t(3)); }))))); }); (t181330 * num(({ const Value t181326[] = {({ Value t181329 = ({ const Value t181327[] = {Value(id_76942), Value((n3_76958 + 21.0)), Value((lz_76959 * 4.3))}; call(G.noise_269, undefined, t181327, uint32_t(3)); }); add(t181329, Value((0.35 * num(({ const Value t181328[] = {Value(id_76942), Value((n3_76958 + 22.0)), Value((lz_76959 * 15.0))}; call(G.noise_269, undefined, t181328, uint32_t(3)); }))))); }), Value((-0.22)), Value(0.12)}; call(G.ease_267, undefined, t181326, uint32_t(3)); }))); });
double h5_76983 = ((cut3_76982 * num(({ const Value t181331[] = {Value(y2_76979), Value(0.0), Value(1.3)}; call(G.ease_267, undefined, t181331, uint32_t(3)); }))) + (Jmax(0.0, (y2_76979 - 1.0)) * k2_76981));
if (less(D11_76980, Value(34.0), 1)) {
{
double A3_76985 = (num(D11_76980) * (0.45 + (0.06 * num(({ const Value t181332[] = {Value(id_76942), Value((n3_76958 + 16.0)), Value((lz_76959 * 2.0))}; call(G.noise_269, undefined, t181332, uint32_t(3)); }))))); double bench2_76986 = (9.0 + (5.0 * num(({ const Value t181333[] = {Value(id_76942), Value((n3_76958 + 17.0)), Value((lz_76959 * 4.0))}; call(G.noise_269, undefined, t181333, uint32_t(3)); }))));
if ((h5_76983 > A3_76985)) {
(void)(h5_76983 = ((A3_76985 + (Jmax(0.0, ((y2_76979 - (A3_76985 / k2_76981)) - bench2_76986)) * k2_76981)) + (0.06 * Jmin(bench2_76986, (y2_76979 - (A3_76985 / k2_76981))))));
}
}
}
(void)({ const double t181334 = 0.0; set(self, NM(3270), Value(t181334), SITE(114956)); t181334; });
double q2_76984 = (h5_76983 / num(D11_76980));
return Value(((q2_76984 < 0.86) ? q2_76984 : (0.86 + (0.14 * (1.0 - std::exp(((-(q2_76984 - 0.86)) / 0.14)))))));
}
}
double edge8_76968 = (({ double t181335 = (num(v_76966) * num(v_76966)); (t181335 / num(add(v_76966, Value(0.15)))); }) * 1.15);
Value f3_76969 = Value((1.0 - Jpow((1.0 - edge8_76968), num(pow_76957))));
if (less(get(b_76938, NM(693), SITE(114957)), Value((dry6_76967 ? 9.0 : 18.0)), 1)) {
{
double H7_76987 = (dry6_76967 ? 11.0 : 19.0); double T03_76988 = ((dx_76953 < 0.0) ? 7.0 : 14.0); Value s2_76990 = ({ double t181338 = (({ Value t181336 = f3_76969; (num(t181336) * num(get(b_76938, NM(693), SITE(114958)))); }) / H7_76987); add(Value(t181338), ({ const Value t181337[] = {element(g0_76950, T03_76988), element(g1_76951, T03_76988), Value(w_76952)}; call(G.mix3_265, undefined, t181337, uint32_t(3)); })); }); double i2_76991 = std::floor(num(s2_76990)); double u2_76992 = (num(s2_76990) - i2_76991); double k2_76993 = ({ double t181342 = (num(near14_76960) * num((dry6_76967 ? Value((1.0 - num(({ const Value t181339[] = {zz_76945, Value(120.0), Value(210.0)}; call(G.ease_267, undefined, t181339, uint32_t(3)); })))) : ({ const Value t181340[] = {get(b_76938, NM(693), SITE(114959)), Value(18.0), Value(40.0)}; call(G.ease_267, undefined, t181340, uint32_t(3)); })))); (t181342 * (1.0 - num(({ const Value t181341[] = {f3_76969, Value(0.8), Value(0.95)}; call(G.ease_267, undefined, t181341, uint32_t(3)); })))); });
if ((k2_76993 > 0.0)) {
(void)(f3_76969 = ({ Value t181351 = f3_76969; add(t181351, Value(({ double t181350 = (({ double t181349 = (k2_76993 * num(({ const Value t181343[] = {({ const Value t181344[] = {element(g0_76950, f12496(i2_76991, T03_76988)), element(g1_76951, f12496(i2_76991, T03_76988)), Value(w_76952)}; call(G.mix3_265, undefined, t181344, uint32_t(3)); }), ({ const Value t181345[] = {element(g0_76950, f12496((i2_76991 + 1.0), T03_76988)), element(g1_76951, f12496((i2_76991 + 1.0), T03_76988)), Value(w_76952)}; call(G.mix3_265, undefined, t181345, uint32_t(3)); }), ({ const Value t181346[] = {Value(u2_76992), Value(0.3), Value(0.7)}; call(G.ease_267, undefined, t181346, uint32_t(3)); })}; call(G.mix3_265, undefined, t181343, uint32_t(3)); }))); (t181349 * (num((dry6_76967 ? ({ const Value t181347[] = {Value(u2_76992), Value(0.32), Value(0.68)}; call(G.ease_267, undefined, t181347, uint32_t(3)); }) : ({ const Value t181348[] = {Value(u2_76992), Value(0.13), Value(0.87)}; call(G.ease_267, undefined, t181348, uint32_t(3)); }))) - u2_76992)); }) * H7_76987); (t181350 / num(get(b_76938, NM(693), SITE(114960)))); }))); }));
}
}
}
double mid6_76970 = ({ double t181352 = (4.0 * num(f3_76969)); (t181352 * (1.0 - num(f3_76969))); });
(void)(f3_76969 = ({ const Value t181353[] = {Value(({ double t181365 = ({ Value t181361 = ({ Value t181357 = f3_76969; add(t181357, Value((mid6_76970 * ({ double t181356 = (0.1 * num(({ const Value t181354[] = {Value(id_76942), Value((n3_76958 + 6.0)), Value((dx_76953 / 12.0)), Value((num(z_76940) / 34.0))}; call(G.noise2_270, undefined, t181354, uint32_t(4)); }))); (t181356 + (0.05 * num(({ const Value t181355[] = {Value(id_76942), Value((n3_76958 + 7.0)), Value((dx_76953 / 9.0)), Value((num(z_76940) / 27.0))}; call(G.noise2_270, undefined, t181355, uint32_t(4)); })))); })))); }); (num(t181361) - ({ double t181360 = ((0.16 * g_76965) * num(({ const Value t181358[] = {v_76966, Value(0.5), Value(0.8)}; call(G.ease_267, undefined, t181358, uint32_t(3)); }))); (t181360 * (1.0 - num(({ const Value t181359[] = {v_76966, Value(0.82), Value(1.0)}; call(G.ease_267, undefined, t181359, uint32_t(3)); })))); })); }); (t181365 - ({ double t181364 = (0.025 * num(add(Value(1.0), ({ const Value t181362[] = {Value(id_76942), Value((n3_76958 + 8.0)), Value((num(X_76939) / 17.0)), Value((num(z_76940) / 23.0))}; call(G.noise2_270, undefined, t181362, uint32_t(4)); })))); (t181364 * num(({ const Value t181363[] = {v_76966, Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t181363, uint32_t(3)); }))); })); }))}; call(G.clamp4_264, undefined, t181353, uint32_t(1)); }));
(void)({ const double t181366 = 0.0; set(self, NM(3270), Value(t181366), SITE(114961)); t181366; });
if (truthy(({ const Value t181368 = ({ const bool t181367 = less(get(b_76938, NM(693), SITE(114962)), Value(18.0), 0); t181367 ? Value(t181367) : get(b_76938, NM(137), SITE(114963)); }); truthy(t181368) ? t181368 : Value(less(near14_76960, Value(0.5), 0)); }))) {
return Value(Jmax(num(f3_76969), lip_76962));
}
double some2_76971 = (num(({ const Value t181369[] = {add(({ Value t181372 = ({ const Value t181370[] = {Value(id_76942), Value((n3_76958 + 13.0)), Value(((lz_76959 * 3.1) + 5.0))}; call(G.noise_269, undefined, t181370, uint32_t(3)); }); add(t181372, Value((0.5 * num(({ const Value t181371[] = {Value(id_76942), Value((n3_76958 + 14.0)), Value((lz_76959 * 8.7))}; call(G.noise_269, undefined, t181371, uint32_t(3)); }))))); }), Value((0.8 * (g_76965 - 0.2)))), Value((-0.4)), Value(0.4)}; call(G.ease_267, undefined, t181369, uint32_t(3)); })) * num(near14_76960)); double out10_76972 = Jmin(14.0, Jmax(0.0, ((num(floor9_76956) * num(wide4_76955)) - 9.0))); Value y_76973 = ({ Value t181377 = ({ double t181375 = ({ double t181373 = (num(wide4_76955) * (1.0 - num(floor9_76956))); (t181373 - (t__76961 * num(wide4_76955))); }); add(Value(t181375), ({ const Value t181374[] = {Value((-26.0)), Value(out10_76972), Value(some2_76971)}; call(G.mix3_265, undefined, t181374, uint32_t(3)); })); }); add(t181377, Value((1.6 * num(({ const Value t181376[] = {Value(id_76942), Value((n3_76958 + 15.0)), Value((num(X_76939) / 9.0)), Value((num(z_76940) / 11.0))}; call(G.noise2_270, undefined, t181376, uint32_t(4)); }))))); });
if (less(y_76973, Value(0.0), 2)) {
return Value(Jmax(num(f3_76969), lip_76962));
}
double h4_76974 = ({ double t181378 = (0.62 * num(y_76973)); (t181378 + ((0.0022 * num(y_76973)) * num(y_76973))); }); double hw_76975 = ({ double t181379 = (1.0 - num(f3_76969)); (t181379 * num(get(b_76938, NM(693), SITE(114964)))); });
if (((h4_76974 <= (hw_76975 - 1.5)) || (h4_76974 > ((0.55 * num(get(b_76938, NM(693), SITE(114965)))) + 6.0)))) {
return Value(Jmax(num(f3_76969), lip_76962));
}
Value k_76976 = ({ const Value t181380[] = {Value((h4_76974 - hw_76975)), Value((-1.5)), Value(2.5)}; call(G.ease_267, undefined, t181380, uint32_t(3)); }); double top3_76977 = (1.0 - num(({ const Value t181381[] = {Value(h4_76974), Value((0.4 * num(get(b_76938, NM(693), SITE(114966))))), Value((0.55 * num(get(b_76938, NM(693), SITE(114967)))))}; call(G.ease_267, undefined, t181381, uint32_t(3)); })));
(void)({ const double t181386 = ({ double t181385 = ({ double t181383 = (num(k_76976) * top3_76977); (t181383 * num(({ const Value t181382[] = {y_76973, Value(0.0), Value(6.0)}; call(G.ease_267, undefined, t181382, uint32_t(3)); }))); }); (t181385 * (1.0 - num(({ const Value t181384[] = {zz_76945, Value(170.0), Value(260.0)}; call(G.ease_267, undefined, t181384, uint32_t(3)); })))); }); set(self, NM(3270), Value(t181386), SITE(114968)); t181386; });
return ((h4_76974 > hw_76975) ? Value((1.0 - ({ Value t181388 = ({ const Value t181387[] = {Value(hw_76975), Value(h4_76974), Value(top3_76977)}; call(G.mix3_265, undefined, t181387, uint32_t(3)); }); (num(t181388) / num(get(b_76938, NM(693), SITE(114969)))); }))) : f3_76969);
}
// stage 81854
Value w12516(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_77139 = c[0]; Value eye5_77140 = c[1]; 
if (truthy(({ Value t181722; t181722 = ({ const Value t181723 = get(get(get(self, NM(4), SITE(115200)), NM(104), SITE(115201)), NM(149), SITE(115202)); if (t181723.none()) goto L181721; ({ const Value t181724[] = {get(i_77139, NM(603), SITE(115203))}; invoke(t181723, NM(443), SITE(115204), t181724, uint32_t(1)); }); }); L181721: t181722; }))) {
{
Value m4_77143 = ({ const Value t181726 = self; Value t181725 = get(t181726, NM(3277), SITE(115205)); if (!truthy(t181725)) { t181725 = construct(global(NM(653), SITE(115207)), nullptr, uint32_t(0)); set(t181726, NM(3277), t181725, SITE(115206)); } t181725; });
Value g2_77144 = ({ const Value t181727 = m4_77143; ({ const Value t181728[] = {get(i_77139, NM(103), SITE(115208))}; invoke(t181727, NM(75), SITE(115209), t181728, uint32_t(1)); }); });
if (!truthy(g2_77144)) {
{
Value H7_77145 = add(({ const Value t181729 = get(self, NM(4), SITE(115210)); ({ const Value t181730[] = {get(i_77139, NM(103), SITE(115211))}; invoke(t181729, NM(42), SITE(115212), t181730, uint32_t(1)); }); }), eye5_77140); Value tan_77146 = Value(function(w12517, "tan", 1, {i_77139, H7_77145, self}, 2));
Value z_77147 = Value((less(get(i_77139, NM(522), SITE(115213)), Value(100.0), 0) ? 62.0 : 104.0));
{ Value q2_77149 = get(i_77139, NM(522), SITE(115214));
for (; ({ Value t181732 = q2_77149; less(t181732, z_77147, 1); }); (void)(q2_77149 = Value((num(q2_77149) * 0.94)))) {
{
bool ok2_77150 = true;
{ double p_77151 = 53.0;
for (; (({ double t181734 = p_77151; (t181734 < (num(q2_77149) - 1.0)); }) && ok2_77150); (void)(p_77151 = (p_77151 * 1.06))) {
if (({ Value t181737 = ({ const Value t181735[] = {Value(p_77151)}; call(tan_77146, undefined, t181735, uint32_t(1)); }); less(t181737, add(({ const Value t181736[] = {q2_77149}; call(tan_77146, undefined, t181736, uint32_t(1)); }), Value(0.012)), 1); })) {
(void)(ok2_77150 = false);
}
} }
if (ok2_77150) {
{
(void)(z_77147 = q2_77149);
break;
}
}
}
} }
if (less(get(m4_77143, NM(111), SITE(115215)), Value(300.0), 1)) {
(void)({ const Value t181738 = m4_77143; invoke(t181738, NM(478), SITE(115216), nullptr, uint32_t(0)); });
}
(void)({ const Value t181739 = m4_77143; ({ const Value t181740[] = {get(i_77139, NM(103), SITE(115217)), (g2_77144 = ({ Obj* t181741 = object(2); copyInto(t181741, i_77139); t181741->put(NM(522), z_77147); Value{t181741}; }))}; invoke(t181739, NM(76), SITE(115218), t181740, uint32_t(2)); }); });
}
}
return g2_77144;
}
}
if (((!truthy(get(get(get(self, NM(4), SITE(115219)), NM(104), SITE(115220)), NM(870), SITE(115221))) || equal(get(i_77139, NM(603), SITE(115222)), TX(599))) || less(get(i_77139, NM(522), SITE(115223)), Value(130.0), 0))) {
return i_77139;
}
Value m3_77141 = ({ const Value t181743 = self; Value t181742 = get(t181743, NM(3277), SITE(115224)); if (!truthy(t181742)) { t181742 = construct(global(NM(653), SITE(115226)), nullptr, uint32_t(0)); set(t181743, NM(3277), t181742, SITE(115225)); } t181742; });
Value g_77142 = ({ const Value t181744 = m3_77141; ({ const Value t181745[] = {get(i_77139, NM(103), SITE(115227))}; invoke(t181744, NM(75), SITE(115228), t181745, uint32_t(1)); }); });
if (!truthy(g_77142)) {
{
Value z_77152 = undefined; Value what_77153 = get(i_77139, NM(603), SITE(115229));
Value H7_77154 = add(({ const Value t181746 = get(self, NM(4), SITE(115230)); ({ const Value t181747[] = {get(i_77139, NM(103), SITE(115231))}; invoke(t181746, NM(42), SITE(115232), t181747, uint32_t(1)); }); }), eye5_77140); Value tan_77155 = Value(function(w12518, "tan", 1, {i_77139, H7_77154, self}, 2)); Value tall2_77156 = ({ const Value t181753 = ({ const Value t181752 = ({ Value t181749; t181749 = ({ const Value t181750 = get(get(get(self, NM(4), SITE(115233)), NM(104), SITE(115234)), NM(226), SITE(115235)); if (t181750.none()) goto L181748; element(t181750, get(i_77139, NM(603), SITE(115236))); }); L181748: t181749; }); truthy(t181752) ? t181752 : ({ Value t181751 = made(SHAPE(1885), {Value(8.0), Value(12.0), Value(24.0), Value(16.0), Value(14.0), Value(30.0), Value(16.0)}); element(t181751, get(i_77139, NM(603), SITE(115237))); }); }); truthy(t181753) ? t181753 : Value(60.0); });
{ Value q2_77163 = get(i_77139, NM(522), SITE(115238));
for (; ({ Value t181755 = q2_77163; less(t181755, Value(Jmax(120.0, (num(get(i_77139, NM(522), SITE(115239))) * 0.36))), 3); }); (void)(q2_77163 = Value((num(q2_77163) * 0.93)))) {
if (f12519(q2_77163, tall2_77156, tan_77155)) {
{
(void)(z_77152 = q2_77163);
break;
}
}
} }
if (!truthy(z_77152)) {
{
{ double q2_77164 = 140.0;
for (; (q2_77164 >= 60.0); (void)(q2_77164 = (q2_77164 * 0.95))) {
if (f12519(Value(q2_77164), Value(2.0), tan_77155)) {
{
(void)(z_77152 = Value(q2_77164));
(void)(what_77153 = (less(({ const Value t181757[] = {get(get(self, NM(4), SITE(115240)), NM(516), SITE(115241)), Value(990.0), get(i_77139, NM(516), SITE(115242))}; call(G.hash_268, undefined, t181757, uint32_t(3)); }), Value(0.75), 0) ? TX(12332) : TX(179)));
break;
}
}
} }
}
}
if (less(get(m3_77141, NM(111), SITE(115243)), Value(300.0), 1)) {
(void)({ const Value t181758 = m3_77141; invoke(t181758, NM(478), SITE(115244), nullptr, uint32_t(0)); });
}
(void)({ const Value t181759 = m3_77141; ({ const Value t181760[] = {get(i_77139, NM(103), SITE(115245)), (g_77142 = ({ Obj* t181761 = object(3); copyInto(t181761, i_77139); t181761->put(NM(522), ({ const Value t181762 = z_77152; truthy(t181762) ? t181762 : get(i_77139, NM(522), SITE(115246)); })); t181761->put(NM(603), (truthy(z_77152) ? what_77153 : get(i_77139, NM(603), SITE(115247)))); Value{t181761}; }))}; invoke(t181759, NM(76), SITE(115248), t181760, uint32_t(2)); }); });
}
}
return g_77142;
}
// edgeOf 82249
Value w12563(const Call& c) { Globals& G = *now_; (void)c;     Value col_77405 = c[0]; Value line10_77406 = c[1]; 
return ({ const Value t182191[] = {({ const Value t182192[] = {col_77405, line10_77406, Value(0.34)}; call(G.mixc3_2579, undefined, t182192, uint32_t(3)); }), ({ const Value t182193[] = {col_77405, G.BLACK8_2658, Value(0.66)}; call(G.mixc3_2579, undefined, t182193, uint32_t(3)); }), ({ const Value t182194[] = {Value(({ double t182196 = ({ double t182195 = (num(element(col_77405, 0.0)) * 0.3); (t182195 + (num(element(col_77405, 1.0)) * 0.59)); }); (t182196 + (num(element(col_77405, 2.0)) * 0.11)); })), Value(34.0), Value(78.0)}; call(G.ease_267, undefined, t182194, uint32_t(3)); })}; call(G.mixc3_2579, undefined, t182191, uint32_t(3)); });
}
// function 91755
Value w13017(const Call& c) { (void)c;   const Value g_79825 = c.fn->held_()[0];  Value q2_79826 = c[0]; Value h4_79827 = c[1]; Value S44_79828 = c[2]; 
return ({ const Value t188381[] = {q2_79826, h4_79827, S44_79828}; call(g_79825, undefined, t188381, uint32_t(3)); });
}
// over10 92187
Value w13064(const Call& c) { (void)c;     Value first4_80014 = c[0]; Value water5_80015 = c[1]; 
return Value(function(w13065, "", 9, {first4_80014, water5_80015}, 2));
}
// function 92405
Value w13080(const Call& c) { (void)c;   const Value q2_80099 = c.fn->held_()[0];  Value o_80102 = c[0]; 
return Value(((std::fabs(({ Value t188833 = get(o_80102, NM(103), SITE(119502)); (num(t188833) - num(get(q2_80099, NM(103), SITE(119503)))); })) < 170.0) || ({ Value t188834 = get(o_80102, NM(603), SITE(119504)); equal(t188834, get(q2_80099, NM(603), SITE(119505))); })));
}
// palmRow 92479
Value w13081(const Call& c) { (void)c;     Value town2_80103 = c[0]; 
return Value(function(w13082, "", 3, {town2_80103}, 2));
}
// shed 93856
Value w13174(const Call& c) { (void)c;     Value P15_80401 = c[0]; Value a2_80402 = c[1]; Value b_80403 = c[2]; Value w_80404 = c[3]; Value h4_80405 = c[4]; Value q2_80406 = c[5]; Value roof6_80407 = c[6]; Value t189280 = c[7]; if (t189280.undef()) t189280 = Value(false); Value open11_80408 = t189280; 
(void)({ const Value t189281 = P15_80401; ({ const Value t189282[] = {a2_80402, b_80403, w_80404, h4_80405, q2_80406}; invoke(t189281, NM(488), SITE(119793), t189282, uint32_t(5)); }); });
(void)({ const Value t189283 = P15_80401; ({ const Value t189284[] = {listed({listed({Value((num(a2_80402) - 0.8)), Value((num(add(b_80403, h4_80405)) - 0.1))}), listed({add(a2_80402, Value((num(w_80404) / 2.0))), ({ Value t189285 = add(b_80403, h4_80405); add(t189285, Value((num(w_80404) * 0.16))); })}), listed({add(add(a2_80402, w_80404), Value(0.8)), Value((num(add(b_80403, h4_80405)) - 0.1))})}), ({ const Value t189286 = P15_80401; ({ const Value t189287[] = {roof6_80407}; invoke(t189286, NM(491), SITE(119794), t189287, uint32_t(1)); }); })}; invoke(t189283, NM(487), SITE(119795), t189284, uint32_t(2)); }); });
if (truthy(open11_80408)) {
(void)({ const Value t189288 = P15_80401; ({ const Value t189289[] = {add(a2_80402, Value((num(w_80404) * 0.12))), b_80403, Value((num(w_80404) * 0.76)), Value((num(h4_80405) * 0.8)), listed({Value(52.0), Value(46.0), Value(42.0)})}; invoke(t189288, NM(488), SITE(119796), t189289, uint32_t(5)); }); });
}
return undefined;
}
// saltworks 93864
Value w13175(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80409 = c[0]; Value i_80410 = c[1]; Value T6_80411 = c[2]; 
Value P15_80412 = ({ const Value t189290[] = {K2_80409, T6_80411, made(SHAPE(1560), {({ const Value t189291 = K2_80409; ({ const Value t189292[] = {Value(0.8), get(T6_80411, NM(302), SITE(119797))}; invoke(t189291, NM(34), SITE(119798), t189292, uint32_t(2)); }); }), Value((less(({ const Value t189293 = T6_80411; ({ const Value t189294[] = {Value(1.0)}; invoke(t189293, NM(61), SITE(119799), t189294, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t189290, uint32_t(3)); });
{ double e_80413 = 0.0;
for (; (e_80413 < 5.0); (e_80413 = (e_80413 + 1.0))) {
(void)({ const Value t189296 = P15_80412; ({ const Value t189297[] = {listed({listed({Value(((-96.0) + (e_80413 * 34.0))), Value((-5.0))}), listed({Value(((-92.0) + (e_80413 * 34.0))), Value((-1.8))}), listed({Value(((-62.0) + (e_80413 * 34.0))), Value((-1.8))}), listed({Value(((-64.0) + (e_80413 * 34.0))), Value((-5.0))})}), ({ const Value t189298 = K2_80409; ({ const Value t189299[] = {({ Value t189300 = listed({listed({Value(214.0), Value(150.0), Value(146.0)}), listed({Value(186.0), Value(196.0), Value(190.0)}), listed({Value(206.0), Value(172.0), Value(138.0)}), listed({Value(150.0), Value(180.0), Value(184.0)}), listed({Value(220.0), Value(166.0), Value(160.0)})}); element(t189300, e_80413); }), listed({Value(214.0), Value(220.0), Value(224.0)}), Value(0.2)}; invoke(t189298, NM(480), SITE(119800), t189299, uint32_t(3)); }); }), Value(false)}; invoke(t189296, NM(487), SITE(119801), t189297, uint32_t(3)); }); });
} }
for (Walk t189301(listed({listed({Value((-58.0)), Value(13.0)}), listed({Value((-30.0)), Value(17.0)}), listed({Value(0.0), Value(15.0)}), listed({Value(27.0), Value(11.0)})})); t189301.next();) { const Value t189302 = listOf(t189301.now()); Value a2_80414 = element(t189302, 0.0); Value h4_80415 = element(t189302, 1.0);
{
(void)({ const Value t189303 = P15_80412; ({ const Value t189304[] = {listed({listed({Value((num(a2_80414) - (num(h4_80415) * 1.45))), Value((-1.0))}), listed({Value((num(a2_80414) - (num(h4_80415) * 0.3))), Value((num(h4_80415) * 0.86))}), listed({a2_80414, h4_80415}), listed({add(a2_80414, Value((num(h4_80415) * 0.34))), Value((num(h4_80415) * 0.84))}), listed({add(a2_80414, Value((num(h4_80415) * 1.45))), Value((-1.0))})}), listed({Value(240.0), Value(238.0), Value(232.0)})}; invoke(t189303, NM(487), SITE(119802), t189304, uint32_t(2)); }); });
(void)({ const Value t189305 = P15_80412; ({ const Value t189306[] = {listed({listed({a2_80414, h4_80415}), listed({add(a2_80414, Value((num(h4_80415) * 0.34))), Value((num(h4_80415) * 0.84))}), listed({add(a2_80414, Value((num(h4_80415) * 1.45))), Value((-1.0))}), listed({add(a2_80414, Value((num(h4_80415) * 0.3))), Value((-1.0))})}), Value(0.12)}; invoke(t189305, NM(215), SITE(119803), t189306, uint32_t(2)); }); });
}
}
(void)({ const Value t189307 = P15_80412; ({ const Value t189308[] = {listed({listed({Value((-64.0)), Value(1.0)}), listed({Value(2.0), Value(20.0)}), listed({Value(58.0), Value(20.0)})}), listed({listed({Value((-62.0)), Value((-1.0))}), listed({Value(4.0), Value(18.4)}), listed({Value(58.0), Value(18.4)})}), Value(16.0), listed({Value(150.0), Value(104.0), Value(80.0)}), Value(1.0)}; invoke(t189307, NM(497), SITE(119804), t189308, uint32_t(5)); }); });
for (Walk t189309(listed({Value((-28.0)), Value(4.0), Value(34.0)})); t189309.next();) { Value a2_80416 = t189309.now();
(void)({ const Value t189310 = P15_80412; ({ const Value t189311[] = {listed({listed({listed({Value((num(a2_80416) - 2.0)), Value(0.0)}), listed({a2_80416, Value((less(a2_80416, Value((-20.0)), 0) ? 10.0 : 18.4))}), listed({add(a2_80416, Value(2.0)), Value(0.0)})})}), get(P15_80412, NM(190), SITE(119805)), Value(1.0)}; invoke(t189310, NM(210), SITE(119806), t189311, uint32_t(3)); }); });
}
(void)({ const Value t189312[] = {P15_80412, Value(54.0), Value((-1.0)), Value(26.0), Value(15.0), listed({Value(176.0), Value(168.0), Value(156.0)}), listed({Value(146.0), Value(102.0), Value(80.0)})}; call(G.shed_3018, undefined, t189312, uint32_t(7)); });
(void)({ const Value t189313 = P15_80412; ({ const Value t189314[] = {Value(58.0), Value(8.0), Value(4.0), Value(1.0), Value(5.4), Value(0.0), Value(2.6), Value(2.4), get(i_80410, NM(516), SITE(119807)), made(SHAPE(519), {Value(0.8)})}; invoke(t189313, NM(495), SITE(119808), t189314, uint32_t(10)); }); });
(void)({ const Value t189315 = P15_80412; ({ const Value t189316[] = {Value(84.0), Value((-1.0)), Value(7.0), Value(19.0), listed({Value(196.0), Value(192.0), Value(184.0)})}; invoke(t189315, NM(496), SITE(119809), t189316, uint32_t(5)); }); });
(void)({ const Value t189317 = P15_80412; ({ const Value t189318[] = {Value((-14.0)), Value(0.0), Value(6.4), Value(2.6), listed({Value(214.0), Value(160.0), Value(60.0)})}; invoke(t189317, NM(488), SITE(119810), t189318, uint32_t(5)); }); });
(void)({ const Value t189319 = P15_80412; ({ const Value t189320[] = {Value((-8.4)), Value(0.5), Value(2.6), Value(1.6), listed({Value(214.0), Value(160.0), Value(60.0)})}; invoke(t189319, NM(488), SITE(119811), t189320, uint32_t(5)); }); });
for (Walk t189321(listed({Value((-12.6)), Value((-8.6))})); t189321.next();) { Value a2_80417 = t189321.now();
(void)({ const Value t189322 = P15_80412; ({ const Value t189323[] = {a2_80417, Value(0.8), Value(1.0), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t189322, NM(349), SITE(119812), t189323, uint32_t(4)); }); });
}
return undefined;
}
// function 94480
Value w13230(const Call& c) { (void)c;   const double a2_80784 = num(c.fn->held_()[0]);  Value b_80785 = c[0]; 
return listed({listed({add(Value(a2_80784), b_80785), Value(0.4)}), listed({add(Value(a2_80784), b_80785), Value(4.0)})});
}
// boattrailer 95891
Value w13382(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81676 = c[0]; Value q2_81677 = c[1]; Value T6_81678 = c[2]; 
Value P15_81679 = f419(K2_81676, T6_81678, undefined);
(void)({ const Value t192734[] = {K2_81676, q2_81677, Value(3.6), TX(186), Value(4.9), ({ Value t192735 = G.PAINT2_3032; element(t192735, Jmod((std::fabs(num(get(q2_81677, NM(532), SITE(121911)))) + 2.0), 7.0)); })}; call(G.lying2_3033, undefined, t192734, uint32_t(6)); });
(void)({ const Value t192736 = P15_81679; ({ const Value t192737[] = {listed({listed({listed({Value((-5.6)), Value(0.5)}), listed({Value(1.1), Value(0.5)})}), listed({listed({Value((-5.2)), Value(0.5)}), listed({Value((-5.2)), Value(0.85)})}), listed({listed({Value((-1.6)), Value(0.5)}), listed({Value((-1.6)), Value(0.85)})})}), get(P15_81679, NM(190), SITE(121912)), Value(1.6)}; invoke(t192736, NM(210), SITE(121913), t192737, uint32_t(3)); }); });
(void)({ const Value t192738 = P15_81679; ({ const Value t192739[] = {Value((-3.6)), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t192738, NM(349), SITE(121914), t192739, uint32_t(4)); }); });
(void)({ const Value t192740 = P15_81679; ({ const Value t192741[] = {listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-6.2)), Value(1.5)}), listed({Value((-1.8)), Value(1.5)}), listed({Value(0.0), Value(1.7)}), listed({Value((-1.0)), Value(0.8)})}), listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t192740, NM(487), SITE(121915), t192741, uint32_t(2)); }); });
(void)({ const Value t192742 = P15_81679; ({ const Value t192743[] = {listed({listed({listed({Value((-6.1)), Value(1.1)}), listed({Value((-0.5)), Value(1.3)})})}), listed({Value(60.0), Value(120.0), Value(150.0)}), Value(Jmax(1.6, (0.22 * num(get(T6_81678, NM(302), SITE(121916))))))}; invoke(t192742, NM(210), SITE(121917), t192743, uint32_t(3)); }); });
(void)({ const Value t192744 = P15_81679; ({ const Value t192745[] = {listed({listed({Value((-3.8)), Value(1.5)}), listed({Value((-3.5)), Value(2.1)}), listed({Value((-2.6)), Value(1.55)})}), listed({Value(90.0), Value(110.0), Value(124.0)})}; invoke(t192744, NM(487), SITE(121918), t192745, uint32_t(2)); }); });
if (truthy(({ const Value t192746[] = {K2_81676}; call(G.out5_3025, undefined, t192746, uint32_t(1)); }))) {
(void)({ const Value t192747[] = {K2_81676, q2_81677, Value(6.8), made(SHAPE(277), {Value((-1.0)), TX(1078)})}; call(G.one7_3028, undefined, t192747, uint32_t(4)); });
}
return undefined;
}
// function 97805
Value w13536(const Call& c) { (void)c;      
return Value(0.0);
}
// h4 97884
Value f13551(double n4_82650, Value s2_82645) { Globals& G = *now_; 
return ({ const Value t195085[] = {s2_82645, Value(n4_82650)}; call(G.hash_268, undefined, t195085, uint32_t(2)); });
}
// reed 97980
Value w13567(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82764 = c[0]; 
Value L5_82765 = Value(array());
{ double i_82766 = 0.0;
for (; (i_82766 < 13.0); (i_82766 = (i_82766 + 1.0))) {
{
double x_82767 = ({ double t195199 = ((i_82766 - 6.0) * 0.1); (t195199 + (0.05 * num(({ const Value t195198[] = {s2_82764, Value(i_82766)}; call(G.hash_268, undefined, t195198, uint32_t(2)); })))); }); double t_82768 = (0.7 + (0.3 * num(({ const Value t195200[] = {s2_82764, Value(i_82766), Value(2.0)}; call(G.hash_268, undefined, t195200, uint32_t(3)); })))); double d_82769 = (0.16 * (num(({ const Value t195201[] = {s2_82764, Value(i_82766), Value(3.0)}; call(G.hash_268, undefined, t195201, uint32_t(3)); })) - 0.4));
(void)({ const Value t195202 = L5_82765; ({ const Value t195203[] = {({ const Value t195204[] = {Value(x_82767), Value(0.0), Value((x_82767 + d_82769)), Value(t_82768), Value(0.013), Value(0.005)}; call(G.stick2_3079, undefined, t195204, uint32_t(6)); })}; invoke(t195202, NM(2), SITE(123334), t195203, uint32_t(1)); }); });
if ((Jmod(i_82766, 3.0) == 0.0)) {
(void)({ const Value t195205 = L5_82765; ({ const Value t195206[] = {listed({listed({Value(((x_82767 + d_82769) - 0.02)), Value((t_82768 - 0.14))}), listed({Value(((x_82767 + d_82769) - 0.035)), Value(t_82768)}), listed({Value((x_82767 + d_82769)), Value((t_82768 + 0.06))}), listed({Value(((x_82767 + d_82769) + 0.035)), Value(t_82768)}), listed({Value(((x_82767 + d_82769) + 0.02)), Value((t_82768 - 0.14))})})}; invoke(t195205, NM(2), SITE(123335), t195206, uint32_t(1)); }); });
}
}
} }
return ({ const Value t195207[] = {({ const Value t195208[] = {L5_82765}; call(G.many2_3078, undefined, t195208, uint32_t(1)); }), listed({listed({Value((-0.64)), Value(0.0)}), listed({Value((-0.6)), Value(0.8)}), listed({Value((-0.3)), Value(0.94)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.3), Value(0.9)}), listed({Value(0.62), Value(0.82)}), listed({Value(0.66), Value(0.0)})})}; call(G.far4_3082, undefined, t195207, uint32_t(2)); });
}
// charcoal 98714
Value w13697(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83264 = c[0]; Value q2_83265 = c[1]; Value T6_83266 = c[2]; 
Value P15_83267 = ({ const Value t196228[] = {K2_83264, q2_83265, T6_83266}; call(G.straight3_3121, undefined, t196228, uint32_t(3)); });
{ double e_83268 = 0.0;
for (; (e_83268 < 5.0); (e_83268 = (e_83268 + 1.0))) {
{
double a2_83269 = ((-1.8) + (e_83268 * 0.8)); double h4_83270 = (1.0 + (0.2 * num(({ const Value t196230 = T6_83266; ({ const Value t196231[] = {Value((e_83268 + 5.0))}; invoke(t196230, NM(61), SITE(123915), t196231, uint32_t(1)); }); }))));
(void)({ const Value t196232 = P15_83267; ({ const Value t196233[] = {listed({listed({Value((a2_83269 - 0.3)), Value(0.0)}), listed({Value((a2_83269 - 0.34)), Value((h4_83270 * 0.7))}), listed({Value((a2_83269 - 0.2)), Value(h4_83270)}), listed({Value((a2_83269 + 0.2)), Value(h4_83270)}), listed({Value((a2_83269 + 0.34)), Value((h4_83270 * 0.7))}), listed({Value((a2_83269 + 0.3)), Value(0.0)})}), ({ const Value t196234 = T6_83266; ({ const Value t196235[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; invoke(t196234, NM(204), SITE(123916), t196235, uint32_t(1)); }); })}; invoke(t196232, NM(487), SITE(123917), t196233, uint32_t(2)); }); });
(void)({ const Value t196236 = P15_83267; ({ const Value t196237[] = {listed({listed({Value((a2_83269 - 0.2)), Value(h4_83270)}), listed({Value((a2_83269 - 0.1)), Value((h4_83270 + 0.2))}), listed({Value((a2_83269 + 0.12)), Value((h4_83270 + 0.2))}), listed({Value((a2_83269 + 0.2)), Value(h4_83270)})}), ({ const Value t196238 = T6_83266; ({ const Value t196239[] = {listed({Value(46.0), Value(44.0), Value(44.0)})}; invoke(t196238, NM(204), SITE(123918), t196239, uint32_t(1)); }); })}; invoke(t196236, NM(487), SITE(123919), t196237, uint32_t(2)); }); });
}
} }
(void)({ const Value t196240[] = {K2_83264, ({ const Value t196241[] = {K2_83264, get(q2_83265, NM(532), SITE(123920)), Value((-1.3))}; call(G.day10_3104, undefined, t196241, uint32_t(3)); }), Value(function(w13698, "", 0, {K2_83264, q2_83265}, 2))}; call(G.show_3106, undefined, t196240, uint32_t(3)); });
return undefined;
}
// bend4 98841
Value f13714(Value l_83353) { 
Value o_83354 = listed({element(l_83353, 0.0)});
const Value t196573 = listOf(element(l_83353, 0.0)); Value x_83355 = element(t196573, 0.0); Value y_83356 = element(t196573, 1.0);
for (Walk t196574(({ const Value t196576 = l_83353; ({ const Value t196577[] = {Value(1.0)}; invoke(t196576, NM(74), SITE(124128), t196577, uint32_t(1)); }); })); t196574.next();) { const Value t196575 = listOf(t196574.now()); Value a2_83357 = element(t196575, 0.0); Value b_83358 = element(t196575, 1.0); Value e_83359 = element(t196575, 2.0); Value g_83360 = element(t196575, 3.0);
{
{ double i_83361 = 1.0;
for (; (i_83361 < 7.0); (i_83361 = (i_83361 + 1.0))) {
{
double u_83362 = (i_83361 / 6.0); double w_83363 = (1.0 - u_83362);
(void)({ const Value t196579 = o_83354; ({ const Value t196580[] = {listed({Value(({ double t196582 = ({ double t196581 = ((w_83363 * w_83363) * num(x_83355)); (t196581 + (((2.0 * w_83363) * u_83362) * num(a2_83357))); }); (t196582 + ((u_83362 * u_83362) * num(e_83359))); })), Value(({ double t196584 = ({ double t196583 = ((w_83363 * w_83363) * num(y_83356)); (t196583 + (((2.0 * w_83363) * u_83362) * num(b_83358))); }); (t196584 + ((u_83362 * u_83362) * num(g_83360))); }))})}; invoke(t196579, NM(2), SITE(124129), t196580, uint32_t(1)); }); });
}
} }
(void)({ const Value t196585 = listed({e_83359, g_83360}); const Value t196586 = listOf(t196585); x_83355 = element(t196586, 0.0); y_83356 = element(t196586, 1.0); t196585; });
}
}
return o_83354;
}
// function 100984
Value w13936(const Call& c) { (void)c;   const Value P15_84365 = c.fn->held_()[0];  const Value t199623 = listOf(c[0]); Value x_84373 = element(t199623, 0.0); Value y_84374 = element(t199623, 1.0); 
return listed({({ const Value t199624 = P15_84365; ({ const Value t199625[] = {x_84373}; invoke(t199624, NM(481), SITE(126134), t199625, uint32_t(1)); }); }), ({ const Value t199626 = P15_84365; ({ const Value t199627[] = {y_84374}; invoke(t199626, NM(485), SITE(126135), t199627, uint32_t(1)); }); })});
}
// jungle 101132
Value w13957(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84520 = c[0]; 
double form2_84521 = double(i32(num(s2_84520)) & i32(3.0)); Value low9_84522 = element(listed({Value(0.5), Value(0.4), Value(0.27), Value(0.36)}), form2_84521); Value wide4_84523 = element(listed({Value(0.24), Value(0.33), Value(0.37), Value(0.3)}), form2_84521); double lean6_84524 = ((num(({ const Value t199825[] = {s2_84520, Value(1.0)}; call(G.hash_268, undefined, t199825, uint32_t(2)); })) - 0.5) * ((form2_84521 == 3.0) ? 0.5 : 0.12)); Value stems_84525 = ((form2_84521 == 1.0) ? listed({({ const Value t199826[] = {Value((-0.02)), Value(0.0105), add(low9_84522, Value(0.2)), Value((-0.14)), Value(0.035), s2_84520}; call(G.stemOf_3218, undefined, t199826, uint32_t(6)); }), ({ const Value t199827[] = {Value(0.025), Value(0.0125), add(low9_84522, Value(0.24)), Value(0.13), Value(0.045), add(s2_84520, Value(5.0))}; call(G.stemOf_3218, undefined, t199827, uint32_t(6)); })}) : listed({({ const Value t199828[] = {Value(0.0), Value(((form2_84521 == 2.0) ? 0.016 : 0.0135)), add(low9_84522, Value(0.22)), Value(lean6_84524), Value(((form2_84521 == 0.0) ? 0.062 : 0.04)), s2_84520}; call(G.stemOf_3218, undefined, t199828, uint32_t(6)); })})); Value m3_84526 = ({ Arr* t199829 = array(1); spread(t199829, stems_84525); Value{t199829}; });
(void)f13959(4.0, 0.92, 0.08, 0.11, 0.075, 0.0, low9_84522, m3_84526, s2_84520, wide4_84523, form2_84521, lean6_84524);
(void)f13959(5.0, 1.0, 0.3, 0.125, 0.09, 10.0, low9_84522, m3_84526, s2_84520, wide4_84523, form2_84521, lean6_84524);
(void)f13959(4.0, 0.78, 0.55, 0.125, 0.09, 20.0, low9_84522, m3_84526, s2_84520, wide4_84523, form2_84521, lean6_84524);
(void)f13959(2.0, 0.36, 0.78, 0.115, 0.08, 30.0, low9_84522, m3_84526, s2_84520, wide4_84523, form2_84521, lean6_84524);
if (less(({ const Value t199830[] = {s2_84520, Value(2.0)}; call(G.hash_268, undefined, t199830, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t199831 = m3_84526; ({ const Value t199832[] = {({ const Value t199833[] = {Value((num(s2_84520) * 5.0)), Value(({ double t199835 = f13958(Value(0.94), form2_84521, lean6_84524); (t199835 + ((num(({ const Value t199834[] = {s2_84520, Value(3.0)}; call(G.hash_268, undefined, t199834, uint32_t(2)); })) - 0.5) * 0.12)); })), Value(0.945), Value(0.08), Value(0.05), Value(11.0), Value(0.24)}; call(G.blob2_3211, undefined, t199833, uint32_t(7)); })}; invoke(t199831, NM(2), SITE(126203), t199832, uint32_t(1)); }); });
}
Value ropes_84529 = Value(array());
{ double i_84545 = 0.0;
for (; (i_84545 < 4.0); (i_84545 = (i_84545 + 1.0))) {
{
double x_84546 = ({ double t199838 = f13958(low9_84522, form2_84521, lean6_84524); (t199838 + (((num(({ const Value t199837[] = {s2_84520, Value((30.0 + i_84545))}; call(G.hash_268, undefined, t199837, uint32_t(2)); })) - 0.5) * 1.7) * num(wide4_84523))); });
(void)({ const Value t199839 = ropes_84529; ({ const Value t199840[] = {({ const Value t199841[] = {Value(x_84546), add(low9_84522, Value(0.04)), Value((x_84546 + (0.03 * (num(({ const Value t199842[] = {s2_84520, Value((40.0 + i_84545))}; call(G.hash_268, undefined, t199842, uint32_t(2)); })) - 0.5)))), Value((num(low9_84522) - ({ double t199844 = (num(low9_84522) - 0.03); (t199844 * (0.25 + (0.7 * num(({ const Value t199843[] = {s2_84520, Value((50.0 + i_84545))}; call(G.hash_268, undefined, t199843, uint32_t(2)); }))))); }))), Value(0.003)}; call(G.stick3_3208, undefined, t199841, uint32_t(5)); })}; invoke(t199839, NM(2), SITE(126204), t199840, uint32_t(1)); }); });
}
} }
Value g_84530 = ({ const Value t199845[] = {({ Arr* t199846 = array(2); spread(t199846, m3_84526); spread(t199846, ropes_84529); Value{t199846}; })}; call(G.many3_3207, undefined, t199845, uint32_t(1)); });
(void)({ const Value t199848 = ({ const Value t199847[] = {m3_84526}; call(G.many3_3207, undefined, t199847, uint32_t(1)); }); set(g_84530, NM(1970), t199848, SITE(126205)); t199848; });
Value leafy_84531 = ({ const Value t199849 = m3_84526; ({ const Value t199850[] = {lengthOf(stems_84525, SITE(126206))}; invoke(t199849, NM(74), SITE(126207), t199850, uint32_t(1)); }); });
(void)({ const Value t199854 = ({ Value t199853 = get(g_84530, NM(1970), SITE(126208)); ({ const Value t199852 = ((form2_84521 == 1.0) ? ({ Arr* t199851 = array(2); spread(t199851, f13960((-0.02), 0.0105, (-0.14), 0.035, s2_84520, leafy_84531)); spread(t199851, f13960(0.025, 0.0125, 0.13, 0.045, add(s2_84520, Value(5.0)), leafy_84531)); Value{t199851}; }) : f13960(0.0, ((form2_84521 == 2.0) ? 0.016 : 0.0135), lean6_84524, ((form2_84521 == 0.0) ? 0.062 : 0.04), s2_84520, leafy_84531)); set(t199853, NM(52), t199852, SITE(126209)); t199852; }); }); set(g_84530, NM(52), t199854, SITE(126210)); t199854; });
(void)({ const double t199855 = 24.0; set(g_84530, NM(56), Value(t199855), SITE(126211)); t199855; });
double a2_84533 = f13958(Value(0.8), form2_84521, lean6_84524); Value b_84534 = wide4_84523;
(void)({ const Value t199861 = listed({listed({Value((-0.014)), Value(0.0)}), listed({Value((f13958(low9_84522, form2_84521, lean6_84524) - 0.012)), low9_84522}), listed({Value((a2_84533 - (num(b_84534) * 0.9))), add(low9_84522, Value(0.02))}), listed({Value((a2_84533 - (num(b_84534) * 1.25))), ({ const Value t199856[] = {low9_84522, Value(1.0), Value(0.3)}; call(G.mix3_265, undefined, t199856, uint32_t(3)); })}), listed({Value((a2_84533 - (num(b_84534) * 1.1))), ({ const Value t199857[] = {low9_84522, Value(1.0), Value(0.6)}; call(G.mix3_265, undefined, t199857, uint32_t(3)); })}), listed({Value((a2_84533 - (num(b_84534) * 0.6))), ({ const Value t199858[] = {low9_84522, Value(1.0), Value(0.88)}; call(G.mix3_265, undefined, t199858, uint32_t(3)); })}), listed({Value(a2_84533), Value(1.0)}), listed({Value((a2_84533 + (num(b_84534) * 0.5))), Value(0.97)}), listed({Value((a2_84533 + (num(b_84534) * 1.05))), ({ const Value t199859[] = {low9_84522, Value(1.0), Value(0.66)}; call(G.mix3_265, undefined, t199859, uint32_t(3)); })}), listed({Value((a2_84533 + (num(b_84534) * 1.28))), ({ const Value t199860[] = {low9_84522, Value(1.0), Value(0.34)}; call(G.mix3_265, undefined, t199860, uint32_t(3)); })}), listed({add(Value(a2_84533), b_84534), low9_84522}), listed({Value((f13958(low9_84522, form2_84521, lean6_84524) + 0.012)), low9_84522}), listed({Value(0.014), Value(0.0)})}); set(g_84530, NM(57), t199861, SITE(126212)); t199861; });
return g_84530;
}
// mid3 101266
Value w13973(const Call& c) { (void)c;     Value f3_84631 = c[0]; 
return Value(function(w13974, "", 1, {f3_84631}, 2));
}
// nets 102359
Value w14036(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84985 = c[0]; Value i_84986 = c[1]; Value T6_84987 = c[2]; 
const Value t201007 = T6_84987; needObject(t201007); Value r4_84988 = get(t201007, NM(61), SITE(126877)); Value lev_84989 = ({ const Value t201014 = ({ Value t201009; t201009 = ({ const Value t201013 = get(({ Value t201012 = get(K2_84985, NM(619), SITE(126878)); element(t201012, get(({ const Value t201010 = get(K2_84985, NM(515), SITE(126879)); ({ const Value t201011[] = {get(i_84986, NM(103), SITE(126880)), Value(12.0)}; invoke(t201010, NM(81), SITE(126881), t201011, uint32_t(2)); }); }), NM(623), SITE(126882))); }), NM(676), SITE(126883)); if (t201013.none()) goto L201008; get(t201013, NM(677), SITE(126884)); }); L201008: t201009; }); !t201014.none() ? t201014 : Value(0.0); }); Value y_84990 = ({ const Value t201015 = K2_84985; ({ const Value t201016[] = {lev_84989, get(i_84986, NM(522), SITE(126885))}; invoke(t201015, NM(524), SITE(126886), t201016, uint32_t(2)); }); }); const Value t201017 = K2_84985; needObject(t201017); Value c2_84991 = get(t201017, NM(186), SITE(126887)); Value css12_84992 = get(t201017, NM(479), SITE(126888)); Value L5_84993 = get(t201017, NM(207), SITE(126889));
{ double j_84994 = 0.0;
for (; (j_84994 < 2.0); (j_84994 = (j_84994 + 1.0))) {
{
Value P15_84995 = ({ const Value t201019[] = {K2_84985, ({ Value t201021 = get(T6_84987, NM(481), SITE(126890)); add(t201021, Value(({ double t201020 = (j_84994 * 26.0); (t201020 * num(get(T6_84987, NM(302), SITE(126891)))); }))); }), y_84990, get(T6_84987, NM(302), SITE(126892)), get(T6_84987, NM(49), SITE(126893)), Value((truthy(j_84994) ? (-1.0) : 1.0))}; call(G.pen5_3198, undefined, t201019, uint32_t(6)); }); double lift6_84996 = (0.5 + (0.5 * std::sin(({ double t201024 = ({ double t201023 = (num(get(K2_84985, NM(507), SITE(126894))) * 0.13); (t201023 + (num(({ const Value t201022[] = {Value(1.0)}; call(r4_84988, undefined, t201022, uint32_t(1)); })) * 6.0)); }); (t201024 + (j_84994 * 2.0)); })))); double h4_84997 = (0.4 + (5.4 * num(({ const Value t201025[] = {Value(lift6_84996), Value(0.2), Value(0.8)}; call(G.ease_267, undefined, t201025, uint32_t(3)); })))); Value wood5_84998 = ({ const Value t201026 = T6_84987; ({ const Value t201027[] = {listed({Value(120.0), Value(98.0), Value(74.0)})}; invoke(t201026, NM(484), SITE(126895), t201027, uint32_t(1)); }); });
(void)({ const double t201028 = 0.9; set(c2_84991, NM(290), Value(t201028), SITE(126896)); t201028; });
(void)({ const Value t201029 = P15_84995; ({ const Value t201030[] = {listed({listed({listed({Value((-11.0)), Value((-1.0))}), listed({Value((-9.6)), Value(6.4)})}), listed({listed({Value((-8.0)), Value((-1.0))}), listed({Value((-9.6)), Value(6.4)})}), listed({listed({Value((-9.6)), Value(6.4)}), listed({Value(0.0), Value((h4_84997 + 6.0))})}), listed({listed({Value((-9.6)), Value(6.4)}), listed({Value((-14.0)), Value(2.0)})}), listed({listed({Value((-13.0)), Value((-1.0))}), listed({Value((-13.0)), Value(1.6)})}), listed({listed({Value((-16.0)), Value((-1.0))}), listed({Value((-16.0)), Value(1.6)})})}), wood5_84998, Value(Jmax(1.1, (0.2 * num(get(T6_84987, NM(302), SITE(126897))))))}; invoke(t201029, NM(210), SITE(126898), t201030, uint32_t(3)); }); });
(void)({ const Value t201031 = P15_84995; ({ const Value t201032[] = {Value((-16.6)), Value(1.6), Value(4.4), Value(0.3), wood5_84998}; invoke(t201031, NM(488), SITE(126899), t201032, uint32_t(5)); }); });
(void)({ const Value t201033 = P15_84995; ({ const Value t201034[] = {listed({listed({Value((-16.8)), Value(3.6)}), listed({Value((-14.4)), Value(4.8)}), listed({Value((-12.0)), Value(3.6)})}), ({ const Value t201035 = T6_84987; ({ const Value t201036[] = {listed({Value(140.0), Value(122.0), Value(92.0)})}; invoke(t201035, NM(484), SITE(126900), t201036, uint32_t(1)); }); })}; invoke(t201033, NM(487), SITE(126901), t201034, uint32_t(2)); }); });
(void)({ const Value t201037 = P15_84995; ({ const Value t201038[] = {listed({listed({Value((-6.4)), Value((h4_84997 + 1.0))}), listed({Value((-4.0)), Value((h4_84997 + 5.4)), Value(0.0), Value((h4_84997 + 6.0))}), listed({Value(4.0), Value((h4_84997 + 5.4)), Value(6.4), Value((h4_84997 + 1.0))})}), null, wood5_84998}; invoke(t201037, NM(722), SITE(126902), t201038, uint32_t(3)); }); });
(void)({ const Value t201039 = P15_84995; ({ const Value t201040[] = {listed({listed({Value((-4.0)), Value((h4_84997 + 1.6))}), listed({Value((-2.0)), Value((h4_84997 + 5.0)), Value(0.0), Value((h4_84997 + 6.0))}), listed({Value(2.0), Value((h4_84997 + 5.0)), Value(4.0), Value((h4_84997 + 1.6))})}), null, wood5_84998}; invoke(t201039, NM(722), SITE(126903), t201040, uint32_t(3)); }); });
(void)({ const Value t201041 = P15_84995; ({ const Value t201042[] = {listed({listed({Value((-6.4)), Value((h4_84997 + 1.0))}), listed({Value(0.0), Value((h4_84997 - 2.4)), Value(6.4), Value((h4_84997 + 1.0))}), listed({Value(0.0), Value((h4_84997 + 0.4)), Value((-6.4)), Value((h4_84997 + 1.0))})}), ({ const Value t201043[] = {({ const Value t201044 = K2_84985; ({ const Value t201045[] = {get(L5_84993, NM(506), SITE(126904)), get(L5_84993, NM(49), SITE(126905)), Value(0.3)}; invoke(t201044, NM(480), SITE(126906), t201045, uint32_t(3)); }); }), Value(0.28)}; call(css12_84992, undefined, t201043, uint32_t(2)); })}; invoke(t201041, NM(722), SITE(126907), t201042, uint32_t(2)); }); });
if (less(get(T6_84987, NM(302), SITE(126908)), Value(1.6), 1)) {
{
Value l_84999 = Value(array());
{ double e_85000 = 1.0;
for (; (e_85000 < 8.0); (e_85000 = (e_85000 + 1.0))) {
(void)({ const Value t201047 = l_84999; ({ const Value t201048[] = {listed({listed({Value(((-6.4) + (e_85000 * 1.6))), Value(((h4_84997 + 0.8) - (std::sin(((e_85000 / 8.0) * M_PI)) * 1.4)))}), listed({Value(((-6.4) + (e_85000 * 1.6))), Value(((h4_84997 + 1.0) - (std::sin(((e_85000 / 8.0) * M_PI)) * 0.3)))})})}; invoke(t201047, NM(2), SITE(126909), t201048, uint32_t(1)); }); });
} }
(void)({ const Value t201049 = P15_84995; ({ const Value t201050[] = {l_84999, ({ const Value t201051[] = {get(K2_84985, NM(49), SITE(126910)), Value(0.3)}; call(css12_84992, undefined, t201051, uint32_t(2)); }), Value(0.6)}; invoke(t201049, NM(210), SITE(126911), t201050, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// washing 103079
Value w14091(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85538 = c[0]; Value q2_85539 = c[1]; Value T6_85540 = c[2]; 
Value P15_85541 = ({ const Value t202672[] = {K2_85538, get(T6_85540, NM(7), SITE(128003)), get(T6_85540, NM(8), SITE(128004)), get(T6_85540, NM(302), SITE(128005)), get(T6_85540, NM(190), SITE(128006))}; call(G.pen5_3198, undefined, t202672, uint32_t(5)); });
(void)({ const double t202673 = 0.9; set(get(K2_85538, NM(186), SITE(128007)), NM(290), Value(t202673), SITE(128008)); t202673; });
(void)({ const Value t202674[] = {K2_85538, P15_85541, Value((-3.0)), Value((3.0 + (2.0 * num(({ const Value t202675 = T6_85540; ({ const Value t202676[] = {Value(1.0)}; invoke(t202675, NM(61), SITE(128009), t202676, uint32_t(1)); }); }))))), Value(1.9), get(q2_85539, NM(532), SITE(128010)), get(T6_85540, NM(204), SITE(128011))}; call(G.washing_3253, undefined, t202674, uint32_t(7)); });
if (less(({ const Value t202677 = T6_85540; ({ const Value t202678[] = {Value(2.0)}; invoke(t202677, NM(61), SITE(128012), t202678, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t202679 = K2_85538; ({ const Value t202680[] = {Value((num(get(q2_85539, NM(103), SITE(128013))) - 3.8)), get(q2_85539, NM(522), SITE(128014)), ({ Obj* t202681 = object(3); copyInto(t202681, ({ const Value t202682 = K2_85538; ({ const Value t202683[] = {get(q2_85539, NM(532), SITE(128015))}; invoke(t202682, NM(578), SITE(128016), t202683, uint32_t(1)); }); })); t202681->put(NM(361), TX(1080)); t202681->put(NM(370), Value(1.0)); Value{t202681}; })}; invoke(t202679, NM(579), SITE(128017), t202680, uint32_t(3)); }); });
}
return undefined;
}
// basketboats 103172
Value w14098(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85605 = c[0]; Value q2_85606 = c[1]; Value T6_85607 = c[2]; 
Value P15_85608 = ({ const Value t202862[] = {K2_85605, get(T6_85607, NM(7), SITE(128165)), get(T6_85607, NM(8), SITE(128166)), get(T6_85607, NM(302), SITE(128167)), get(T6_85607, NM(190), SITE(128168))}; call(G.pen5_3198, undefined, t202862, uint32_t(5)); }); Value f3_85609 = get(T6_85607, NM(204), SITE(128169)); double n3_85610 = (3.0 + double(i32((num(({ const Value t202863 = T6_85607; ({ const Value t202864[] = {Value(1.0)}; invoke(t202863, NM(61), SITE(128170), t202864, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const double t202865 = 0.9; set(get(K2_85605, NM(186), SITE(128171)), NM(290), Value(t202865), SITE(128172)); t202865; });
{ double j_85611 = 0.0;
for (; (j_85611 < n3_85610); (j_85611 = (j_85611 + 1.0))) {
{
double a2_85612 = ((j_85611 - (n3_85610 / 2.0)) * 2.6);
(void)({ const Value t202867 = P15_85608; ({ const Value t202868[] = {listed({listed({Value((a2_85612 - 1.05)), Value(0.0)}), listed({Value((a2_85612 - 1.0)), Value(0.82), Value(a2_85612), Value(0.85)}), listed({Value((a2_85612 + 1.0)), Value(0.82), Value((a2_85612 + 1.05)), Value(0.0)})}), ({ const Value t202869[] = {listed({Value(172.0), Value(136.0), Value(92.0)})}; call(f3_85609, undefined, t202869, uint32_t(1)); })}; invoke(t202867, NM(722), SITE(128173), t202868, uint32_t(2)); }); });
if (less(get(T6_85607, NM(302), SITE(128174)), Value(3.4), 1)) {
for (Walk t202870(listed({Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6)})); t202870.next();) { Value u_85613 = t202870.now();
(void)({ const Value t202871 = P15_85608; ({ const Value t202872[] = {listed({listed({add(Value(a2_85612), u_85613), Value(0.02)}), listed({Value((a2_85612 + (num(u_85613) * 0.7))), Value(0.5), Value((a2_85612 + (num(u_85613) * 0.3))), Value(0.82)})}), null, ({ const Value t202873 = K2_85605; ({ const Value t202874[] = {G.BLACK12_3190, Value(0.2)}; invoke(t202873, NM(479), SITE(128175), t202874, uint32_t(2)); }); })}; invoke(t202871, NM(722), SITE(128176), t202872, uint32_t(3)); }); });
}
}
}
} }
{
Value X_85614 = ({ Value t202875 = add(get(q2_85606, NM(103), SITE(128177)), Value(7.0)); add(t202875, Value((3.0 * std::sin((num(get(K2_85605, NM(507), SITE(128178))) * 0.1))))); }); const Value t202877 = listOf(({ const Value t202876[] = {K2_85605, X_85614, get(q2_85606, NM(522), SITE(128179))}; call(G.foot4_3249, undefined, t202876, uint32_t(3)); })); Value x_85615 = element(t202877, 0.0); Value y_85616 = element(t202877, 1.0); Value m3_85617 = element(t202877, 2.0); Value Q6_85618 = ({ const Value t202878[] = {K2_85605, x_85615, y_85616, m3_85617, get(T6_85607, NM(190), SITE(128180))}; call(G.pen5_3198, undefined, t202878, uint32_t(5)); });
(void)({ const Value t202879 = K2_85605; ({ const Value t202880[] = {X_85614, get(q2_85606, NM(522), SITE(128181)), ({ Obj* t202881 = object(3); copyInto(t202881, ({ const Value t202882 = K2_85605; ({ const Value t202883[] = {get(q2_85606, NM(532), SITE(128182))}; invoke(t202882, NM(578), SITE(128183), t202883, uint32_t(1)); }); })); t202881->put(NM(784), Value((num(get(K2_85605, NM(507), SITE(128184))) * 2.4))); t202881->put(NM(370), Value(((std::cos((num(get(K2_85605, NM(507), SITE(128185))) * 0.1)) > 0.0) ? 1.0 : (-1.0)))); Value{t202881}; })}; invoke(t202879, NM(579), SITE(128186), t202880, uint32_t(3)); }); });
(void)({ const Value t202884 = Q6_85618; ({ const Value t202885[] = {listed({listed({Value((-1.05)), Value(1.3)}), listed({Value((-1.0)), Value(2.2), Value(0.0), Value(2.2)}), listed({Value(1.0), Value(2.2), Value(1.05), Value(1.3)})}), ({ const Value t202886[] = {listed({Value(180.0), Value(144.0), Value(98.0)})}; call(f3_85609, undefined, t202886, uint32_t(1)); })}; invoke(t202884, NM(722), SITE(128187), t202885, uint32_t(2)); }); });
}
return undefined;
}
// function 104795
Value w14186(const Call& c) { (void)c;     Value __86215 = c[0]; Value e_86216 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_86216) * 1.54))), Value(3.0)}), listed({Value(((-20.0) + (num(e_86216) * 1.54))), Value(4.0)})});
}
// sulphur 105077
Value w14211(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86421 = c[0]; Value q2_86422 = c[1]; Value T6_86423 = c[2]; 
double n3_86424 = (2.0 + double(i32((num(({ const Value t205250 = T6_86423; ({ const Value t205251[] = {Value(1.0)}; invoke(t205250, NM(61), SITE(129593), t205251, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); double dir_86425 = (less(({ const Value t205252 = T6_86423; ({ const Value t205253[] = {Value(2.0)}; invoke(t205252, NM(61), SITE(129594), t205253, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_86426 = (Jmod((Jmod(({ double t205256 = (num(get(K2_86421, NM(507), SITE(129595))) * 0.9); (t205256 + (num(({ const Value t205254 = T6_86423; ({ const Value t205255[] = {Value(3.0)}; invoke(t205254, NM(61), SITE(129596), t205255, uint32_t(1)); }); })) * 60.0)); }), 64.0) + 64.0), 64.0) - 32.0);
{ double j_86427 = 0.0;
for (; (j_86427 < n3_86424); (j_86427 = (j_86427 + 1.0))) {
{
Value X_86428 = ({ Value t205258 = get(q2_86422, NM(103), SITE(129597)); add(t205258, Value((dir_86425 * (u_86426 - (j_86427 * 3.6))))); }); Value a2_86429 = get(get(K2_86421, NM(186), SITE(129598)), NM(30), SITE(129599));
(void)({ Value t205261 = get(K2_86421, NM(186), SITE(129600)); ({ const double t205260 = (num(a2_86429) * num(({ const Value t205259[] = {Value(std::fabs(u_86426)), Value(32.0), Value(27.0)}; call(G.ease_267, undefined, t205259, uint32_t(3)); }))); set(t205261, NM(30), Value(t205260), SITE(129601)); t205260; }); });
(void)({ const Value t205262 = K2_86421; ({ const Value t205263[] = {X_86428, get(q2_86422, NM(522), SITE(129602)), ({ Obj* t205264 = object(3); copyInto(t205264, ({ const Value t205265 = K2_86421; ({ const Value t205266[] = {({ Value t205267 = get(q2_86422, NM(532), SITE(129603)); add(t205267, Value(j_86427)); })}; invoke(t205265, NM(578), SITE(129604), t205266, uint32_t(1)); }); })); t205264->put(NM(784), Value(((u_86426 * 4.0) + j_86427))); t205264->put(NM(370), Value(dir_86425)); Value{t205264}; })}; invoke(t205262, NM(579), SITE(129605), t205263, uint32_t(3)); }); });
const Value t205269 = listOf(({ const Value t205268[] = {K2_86421, X_86428, get(q2_86422, NM(522), SITE(129606))}; call(G.foot4_3249, undefined, t205268, uint32_t(3)); })); Value x_86430 = element(t205269, 0.0); Value y_86431 = element(t205269, 1.0); Value m3_86432 = element(t205269, 2.0); Value P15_86433 = ({ const Value t205270[] = {K2_86421, x_86430, y_86431, m3_86432, get(T6_86423, NM(190), SITE(129607)), Value(dir_86425)}; call(G.pen5_3198, undefined, t205270, uint32_t(6)); }); double b_86434 = (0.05 * std::sin(((u_86426 * 8.0) + j_86427)));
if (less(m3_86432, Value(3.0), 1)) {
{
(void)({ const Value t205271 = P15_86433; ({ const Value t205272[] = {listed({listed({Value((-1.0)), Value((1.3 + b_86434))}), listed({Value(0.0), Value(1.56), Value(1.0), Value((1.3 + b_86434))})}), null, ({ const Value t205273 = T6_86423; ({ const Value t205274[] = {listed({Value(170.0), Value(136.0), Value(90.0)})}; invoke(t205273, NM(204), SITE(129608), t205274, uint32_t(1)); }); })}; invoke(t205271, NM(722), SITE(129609), t205272, uint32_t(3)); }); });
for (Walk t205275(listed({Value((-1.0)), Value(1.0)})); t205275.next();) { Value d_86435 = t205275.now();
{
(void)({ const Value t205276 = P15_86433; ({ const Value t205277[] = {listed({listed({listed({d_86435, Value((1.3 + b_86434))}), listed({Value((num(d_86435) - 0.24)), Value((0.6 + b_86434))})}), listed({listed({d_86435, Value((1.3 + b_86434))}), listed({add(d_86435, Value(0.24)), Value((0.6 + b_86434))})})}), get(T6_86423, NM(190), SITE(129610)), Value(0.7)}; invoke(t205276, NM(210), SITE(129611), t205277, uint32_t(3)); }); });
(void)({ const Value t205278 = P15_86433; ({ const Value t205279[] = {listed({listed({Value((num(d_86435) - 0.3)), Value((0.62 + b_86434))}), listed({Value((num(d_86435) - 0.22)), Value((0.24 + b_86434))}), listed({add(d_86435, Value(0.22)), Value((0.24 + b_86434))}), listed({add(d_86435, Value(0.3)), Value((0.62 + b_86434))})}), ({ const Value t205280 = T6_86423; ({ const Value t205281[] = {listed({Value(150.0), Value(118.0), Value(80.0)})}; invoke(t205280, NM(204), SITE(129612), t205281, uint32_t(1)); }); })}; invoke(t205278, NM(487), SITE(129613), t205279, uint32_t(2)); }); });
(void)({ const Value t205282 = P15_86433; ({ const Value t205283[] = {({ const Value t205284[] = {add(get(q2_86422, NM(532), SITE(129614)), d_86435), d_86435, Value((0.74 + b_86434)), Value(0.3), Value(0.22), Value(9.0), Value(0.5)}; call(G.blob2_3211, undefined, t205284, uint32_t(7)); }), ({ const Value t205285 = T6_86423; ({ const Value t205286[] = {listed({Value(232.0), Value(214.0), Value(84.0)})}; invoke(t205285, NM(204), SITE(129615), t205286, uint32_t(1)); }); })}; invoke(t205282, NM(487), SITE(129616), t205283, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t205287 = a2_86429; set(get(K2_86421, NM(186), SITE(129617)), NM(30), t205287, SITE(129618)); t205287; });
}
} }
return undefined;
}
// seaglow 105336
Value w14231(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86602 = c[0]; Value q2_86603 = c[1]; Value T6_86604 = c[2]; 
const Value t205802 = K2_86602; needObject(t205802); Value c2_86605 = get(t205802, NM(186), SITE(129964)); Value css12_86606 = get(t205802, NM(479), SITE(129965)); Value L5_86607 = get(t205802, NM(207), SITE(129966)); Value time_86608 = get(t205802, NM(507), SITE(129967));
{ double j_86609 = 0.0;
for (; (j_86609 < 60.0); (j_86609 = (j_86609 + 1.0))) {
{
double z_86610 = (104.0 + (60.0 * Jpow(num(({ const Value t205804[] = {get(q2_86603, NM(532), SITE(129968)), Value(j_86609)}; call(G.hash_268, undefined, t205804, uint32_t(2)); })), 2.0))); Value X_86611 = ({ Value t205806 = get(q2_86603, NM(103), SITE(129969)); add(t205806, Value(((num(({ const Value t205805[] = {get(q2_86603, NM(532), SITE(129970)), Value(j_86609), Value(1.0)}; call(G.hash_268, undefined, t205805, uint32_t(3)); })) - 0.5) * 130.0))); }); double p_86612 = Jpow(Jmax(0.0, std::sin(({ double t205808 = ((num(time_86608) * 1.1) + (z_86610 * 0.3)); (t205808 + (2.0 * num(({ const Value t205807[] = {get(q2_86603, NM(532), SITE(129971)), Value(j_86609), Value(2.0)}; call(G.hash_268, undefined, t205807, uint32_t(3)); })))); }))), 3.0); Value x_86613 = ({ const Value t205809 = K2_86602; ({ const Value t205810[] = {X_86611, Value(z_86610)}; invoke(t205809, NM(523), SITE(129972), t205810, uint32_t(2)); }); }); Value y_86614 = ({ const Value t205811 = K2_86602; ({ const Value t205812[] = {Value(0.0), Value(z_86610)}; invoke(t205811, NM(524), SITE(129973), t205812, uint32_t(2)); }); });
if (((((p_86612 < 0.05) || less(x_86613, get(get(K2_86602, NM(488), SITE(129974)), NM(7), SITE(129975)), 0)) || less(x_86613, get(K2_86602, NM(526), SITE(129976)), 1)) || less(({ const Value t205813 = get(K2_86602, NM(104), SITE(129977)); ({ const Value t205814[] = {X_86611, Value(104.0)}; invoke(t205813, NM(81), SITE(129978), t205814, uint32_t(2)); }); }), Value(0.6), 1))) {
continue;
}
(void)({ const Value t205816 = ({ const Value t205815[] = {listed({Value(90.0), Value(200.0), Value(255.0)}), Value(((0.8 * p_86612) * num(get(L5_86607, NM(65), SITE(129979)))))}; call(css12_86606, undefined, t205815, uint32_t(2)); }); set(c2_86605, NM(27), t205816, SITE(129980)); t205816; });
(void)({ const Value t205817 = c2_86605; ({ const Value t205818[] = {Value(((num(x_86613) - 2.0) - (3.0 * p_86612))), y_86614, Value((4.0 + (7.0 * p_86612))), Value(1.1)}; invoke(t205817, NM(46), SITE(129981), t205818, uint32_t(4)); }); });
}
} }
(void)({ T6_86604; undefined; });
return undefined;
}
// ropebridge 106092
Value w14276(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86882 = c[0]; Value i_86883 = c[1]; Value T6_86884 = c[2]; 
Value P15_86885 = ({ const Value t206405[] = {K2_86882, T6_86884, ({ const Value t206406[] = {T6_86884}; call(G.flip2_3317, undefined, t206406, uint32_t(1)); })}; call(G.P02_3314, undefined, t206405, uint32_t(3)); }); Value st6_86886 = ({ const Value t206407 = T6_86884; ({ const Value t206408[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t206407, NM(484), SITE(130286), t206408, uint32_t(1)); }); });
(void)({ const Value t206409 = P15_86885; ({ const Value t206410[] = {Value((-150.0)), Value(13.0), Value(300.0), Value(2.4), st6_86886}; invoke(t206409, NM(488), SITE(130287), t206410, uint32_t(5)); }); });
{ double e_86887 = (-4.0);
for (; (e_86887 < 5.0); (e_86887 = (e_86887 + 1.0))) {
(void)({ const Value t206412 = P15_86885; ({ const Value t206413[] = {Value(((e_86887 * 34.0) - 1.0)), Value(0.0), Value(2.0), Value(13.0), st6_86886}; invoke(t206412, NM(488), SITE(130288), t206413, uint32_t(5)); }); });
} }
(void)({ const Value t206414 = P15_86885; ({ const Value t206415[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-1.2)), Value(45.0)}), listed({Value(1.2), Value(45.0)}), listed({Value(2.6), Value(0.0)})}), st6_86886}; invoke(t206414, NM(487), SITE(130289), t206415, uint32_t(2)); }); });
(void)({ const Value t206416 = P15_86885; ({ const Value t206417[] = {({ const Value t206420 = ({ const Value t206418 = global(NM(122), SITE(130290)); ({ const Value t206419[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14277, "", 2, {}, 2))}; invoke(t206418, NM(123), SITE(130291), t206419, uint32_t(2)); }); }); ({ const Value t206421[] = {({ const Value t206422 = global(NM(122), SITE(130292)); ({ const Value t206423[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14278, "", 2, {}, 2))}; invoke(t206422, NM(123), SITE(130293), t206423, uint32_t(2)); }); })}; invoke(t206420, NM(358), SITE(130294), t206421, uint32_t(1)); }); }), ({ const Value t206424 = T6_86884; ({ const Value t206425[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t206424, NM(484), SITE(130295), t206425, uint32_t(1)); }); }), Value(1.0)}; invoke(t206416, NM(210), SITE(130296), t206417, uint32_t(3)); }); });
if (less(get(get(K2_86882, NM(207), SITE(130297)), NM(65), SITE(130298)), Value(0.01), 1)) {
(void)({ const Value t206426[] = {K2_86882, P15_86885, ({ Arr* t206427 = array(2); t206427->push(listed({Value(0.0), Value(46.0)})); spread(t206427, ({ const Value t206428 = global(NM(122), SITE(130299)); ({ const Value t206429[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w14279, "", 2, {}, 2))}; invoke(t206428, NM(123), SITE(130300), t206429, uint32_t(2)); }); })); Value{t206427}; }), G.WARM17_3310, Value(1.0), Value(5.0)}; call(G.lampRow_3258, undefined, t206426, uint32_t(6)); });
}
return undefined;
}
// function 106567
Value w14325(const Call& c) { (void)c;     Value a2_87243 = c[0]; 
return listed({listed({a2_87243, Value(0.0)}), listed({a2_87243, Value(2.5)})});
}
// function 106879
Value w14362(const Call& c) { Globals& G = *now_; (void)c;   const Value b_87475 = c.fn->held_()[0]; const Value t_87476 = c.fn->held_()[1];  Value q2_87477 = c[0]; Value i_87478 = c[1]; 
return ({ const Value t208230[] = {q2_87477, element(b_87475, i_87478), t_87476}; call(G.mix3_265, undefined, t208230, uint32_t(3)); });
}
// dry 107565
Value w14407(const Call& c) { Globals& G = *now_; (void)c;     Value d_87613 = c[0]; 
return Value(((0.22 * num(({ const Value t208360[] = {d_87613}; call(G.capeGreen_3368, undefined, t208360, uint32_t(1)); }))) - 0.06));
}
// snowline 107770
Value w14414(const Call& c) { Globals& G = *now_; (void)c;     Value d_87621 = c[0]; 
return Value((2600.0 + (1550.0 * num(({ const Value t208363[] = {Value(std::fabs((Jmod(num(add(d_87621, Value(145.0))), 365.0) - 182.5))), Value(20.0), Value(140.0)}; call(G.ease_267, undefined, t208363, uint32_t(3)); })))));
}
// function 108344
Value w14453(const Call& c) { (void)c;   const Value S44_87711 = c.fn->held_()[0];   
(void)f3072(S44_87711, 0.0, 2.12, 3.8, 9.0, listed({listed({Value(206.0), Value(84.0), Value(110.0)}), listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(62.0), Value(104.0), Value(150.0)}), listed({Value(232.0), Value(188.0), Value(80.0)}), listed({Value(96.0), Value(150.0), Value(130.0)}), listed({Value(40.0), Value(44.0), Value(56.0)})}), 0.74);
(void)f3072(S44_87711, 0.0, 1.18, 3.8, 8.0, listed({listed({Value(58.0), Value(70.0), Value(96.0)}), listed({Value(196.0), Value(70.0), Value(60.0)}), listed({Value(220.0), Value(206.0), Value(176.0)}), listed({Value(90.0), Value(120.0), Value(90.0)})}), 0.84);
return undefined;
}
// function 108404
Value w14462(const Call& c) { (void)c;   const Value S44_87740 = c.fn->held_()[0]; const double d_87743 = num(c.fn->held_()[1]);   
(void)f3068(S44_87740, (d_87743 * 1.35), 1.02, 1.8, 0.46, (truthy(double(i32(num(get(S44_87740, NM(532), SITE(131662)))) & i32(1.0))) ? listed({Value(120.0), Value(146.0), Value(66.0)}) : listed({Value(168.0), Value(150.0), Value(70.0)})), 5.0, MISSING);
(void)({ const Value t208756 = S44_87740; ({ const Value t208757[] = {Value((d_87743 * 2.9)), made(SHAPE(2068), {Value((-0.2)), Value((-d_87743)), TX(636)})}; invoke(t208756, NM(579), SITE(131663), t208757, uint32_t(2)); }); });
return undefined;
}
// function 108422
Value w14468(const Call& c) { Globals& G = *now_; (void)c;   const Value X_87755 = c.fn->held_()[0]; const Value w_87756 = c.fn->held_()[1];  Value q2_87757 = c[0]; 
return Value(((equal(get(q2_87757, NM(83), SITE(131689)), TX(587)) && less(get(q2_87757, NM(522), SITE(131690)), Value(90.0), 0)) && ({ double t208788 = std::fabs((num(X_87755) - num(get(q2_87757, NM(103), SITE(131691))))); less(Value(t208788), add(({ const Value t208787 = ({ Value t208786 = G.WIDE7_3391; element(t208786, get(q2_87757, NM(603), SITE(131692))); }); truthy(t208787) ? t208787 : Value(9.0); }), w_87756), 0); })));
}
// species 109224
Value w14541(const Call& c) { (void)c;     Value r4_88000 = c[0]; 
return (less(r4_88000, Value(0.5), 0) ? listed({TX(12610), Value(7.0), Value(12.0)}) : (less(r4_88000, Value(0.7), 0) ? listed({TX(1494), Value(2.4), Value(4.0)}) : listed({TX(34), Value(7.0), Value(12.0)})));
}
// slashpine 109712
Value w14579(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t209506[] = {Value(6.0), ({ const Value t209507[] = {G.slashpine_3454}; call(G.mid3_3228, undefined, t209507, uint32_t(1)); })}; call(G.set7_3205, undefined, t209506, uint32_t(2)); });
}
// launch 110327
Value w14613(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88366 = c[0]; Value i_88367 = c[1]; Value T6_88368 = c[2]; 
const Value t210066 = K2_88366; needObject(t210066); Value c2_88369 = get(t210066, NM(186), SITE(132401)); Value css12_88370 = get(t210066, NM(479), SITE(132402)); Value L5_88371 = get(t210066, NM(207), SITE(132403)); Value time_88372 = get(t210066, NM(507), SITE(132404)); Value z_88373 = get(i_88367, NM(522), SITE(132405)); double m3_88374 = (({ Value t210067 = get(K2_88366, NM(116), SITE(132406)); (num(t210067) / num(add(z_88373, get(K2_88366, NM(517), SITE(132407))))); }) * 1.9); Value P15_88375 = ({ const Value t210068[] = {K2_88366, get(T6_88368, NM(481), SITE(132408)), ({ const Value t210069 = K2_88366; ({ const Value t210070[] = {Value(3.0), z_88373}; invoke(t210069, NM(524), SITE(132409), t210070, uint32_t(2)); }); }), Value(m3_88374), get(T6_88368, NM(49), SITE(132410))}; call(G.pen5_3198, undefined, t210068, uint32_t(5)); }); double cyc2_88376 = Jmod(num(add(time_88372, Value(Jmod(num(get(i_88367, NM(516), SITE(132411))), 240.0)))), 240.0); double t_88377 = (cyc2_88376 - 96.0); Value grey2_88378 = ({ const Value t210071 = T6_88368; ({ const Value t210072[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t210071, NM(484), SITE(132412), t210072, uint32_t(1)); }); });
if ((({ Value t210073 = get(T6_88368, NM(481), SITE(132413)); less(t210073, Value((num(get(get(K2_88366, NM(488), SITE(132414)), NM(7), SITE(132415))) - 300.0)), 0); }) || ({ Value t210074 = get(T6_88368, NM(481), SITE(132416)); less(t210074, add(get(K2_88366, NM(526), SITE(132417)), Value(300.0)), 1); }))) {
return undefined;
}
(void)({ const double t210075 = 0.8; set(c2_88369, NM(290), Value(t210075), SITE(132418)); t210075; });
(void)({ const Value t210076 = P15_88375; ({ const Value t210077[] = {listed({listed({Value((-150.0)), Value((-1.0))}), listed({Value((-120.0)), Value(1.4)}), listed({Value(160.0), Value(1.4)}), listed({Value(190.0), Value((-1.0))})}), ({ const Value t210078 = T6_88368; ({ const Value t210079[] = {listed({Value(98.0), Value(114.0), Value(78.0)})}; invoke(t210078, NM(484), SITE(132419), t210079, uint32_t(1)); }); })}; invoke(t210076, NM(487), SITE(132420), t210077, uint32_t(2)); }); });
(void)({ const Value t210080 = P15_88375; ({ const Value t210081[] = {Value((-60.0)), Value(0.0), Value(150.0), Value(1.6), grey2_88378}; invoke(t210080, NM(488), SITE(132421), t210081, uint32_t(5)); }); });
(void)({ const Value t210082 = P15_88375; ({ const Value t210083[] = {Value(30.0), Value(0.0), Value(34.0), Value(36.0), ({ const Value t210084 = T6_88368; ({ const Value t210085[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; invoke(t210084, NM(484), SITE(132422), t210085, uint32_t(1)); }); })}; invoke(t210082, NM(488), SITE(132423), t210083, uint32_t(5)); }); });
(void)({ const Value t210086 = P15_88375; ({ const Value t210087[] = {({ Arr* t210088 = array(4); t210088->push(listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-13.0)), Value(40.0)})})); t210088->push(listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.0)), Value(40.0)})})); spread(t210088, ({ const Value t210089 = listed({Value(6.0), Value(12.0), Value(18.0), Value(24.0), Value(30.0), Value(36.0)}); ({ const Value t210090[] = {Value(function(w14614, "", 1, {}, 2))}; invoke(t210089, NM(16), SITE(132424), t210090, uint32_t(1)); }); })); t210088->push(listed({listed({Value((-13.0)), Value(34.0)}), listed({Value((-6.0)), Value(34.0)})})); Value{t210088}; }), ({ const Value t210091[] = {get(K2_88366, NM(49), SITE(132425)), Value(0.7)}; call(css12_88370, undefined, t210091, uint32_t(2)); })}; invoke(t210086, NM(210), SITE(132426), t210087, uint32_t(2)); }); });

if ((t_88377 < 0.0)) {
{
(void)f14615(1.0, ({ const Value t210092[] = {Value(cyc2_88376), Value(0.0), Value(6.0)}; call(G.ease_267, undefined, t210092, uint32_t(3)); }), MISSING, c2_88369, P15_88375, T6_88368);
if ((t_88377 > (-40.0))) {
{ double e_88390 = 0.0;
for (; (e_88390 < 4.0); (e_88390 = (e_88390 + 1.0))) {
{
Value u_88391 = f379(time_88372, 0.16, e_88390, Value(4.0), undefined);
(void)({ const Value t210094 = P15_88375; ({ const Value t210095[] = {Value(((-3.0) - (num(u_88391) * 14.0))), Value((7.0 + (num(u_88391) * 4.0))), Value((1.5 + (4.0 * num(u_88391)))), ({ const Value t210096[] = {({ const Value t210097 = K2_88366; ({ const Value t210098[] = {get(L5_88371, NM(506), SITE(132427)), G.WHITE17_3434, Value((0.4 * num(get(L5_88371, NM(502), SITE(132428)))))}; invoke(t210097, NM(480), SITE(132429), t210098, uint32_t(3)); }); }), Value(({ double t210100 = (0.3 * (1.0 - num(u_88391))); (t210100 * num(({ const Value t210099[] = {Value(t_88377), Value((-40.0)), Value((-20.0))}; call(G.ease_267, undefined, t210099, uint32_t(3)); }))); }))}; call(css12_88370, undefined, t210096, uint32_t(2)); }), Value(false)}; invoke(t210094, NM(349), SITE(132430), t210095, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t210101[] = {K2_88366, P15_88375, listed({listed({Value((-15.0)), Value(41.0)}), listed({Value((-6.0)), Value(2.0)}), listed({Value(6.0), Value(2.0)}), listed({Value(47.0), Value(37.0)})}), G.WHITE17_3434}; call(G.lampRow_3258, undefined, t210101, uint32_t(4)); });
return undefined;
}
}
double h4_88380 = ((2.2 * t_88377) * t_88377); double X_88381 = (((-t_88377) * t_88377) * 0.16); double live3_88382 = (1.0 - num(({ const Value t210102[] = {Value(t_88377), Value(16.0), Value(26.0)}; call(G.ease_267, undefined, t210102, uint32_t(3)); }))); double glow__88383 = Jmax(num(get(L5_88371, NM(65), SITE(132431))), 0.25); Value smoke6_88384 = ({ const Value t210103 = K2_88366; ({ const Value t210104[] = {get(L5_88371, NM(506), SITE(132432)), G.WHITE17_3434, Value((0.5 * num(get(L5_88371, NM(502), SITE(132433)))))}; invoke(t210103, NM(480), SITE(132434), t210104, uint32_t(3)); }); }); Value hot3_88385 = listed({Value(255.0), Value(196.0), Value(130.0)});
{ double y_88392 = 2.0; double e_88393 = 0.0;
for (; ((y_88392 < Jmin(h4_88380, 540.0)) && (e_88393 < 70.0)); (e_88393 = (e_88393 + 1.0))) {
{
double q2_88394 = std::sqrt((y_88392 / 2.2)); double age2_88395 = (t_88377 - q2_88394); double wide4_88396 = ({ double t210107 = ((2.6 + (1.9 * std::sqrt(Jmax(0.0, age2_88395)))) * (1.0 + (y_88392 / 330.0))); (t210107 * (0.84 + (0.32 * num(({ const Value t210106[] = {get(i_88367, NM(516), SITE(132435)), Value(5.0), Value(e_88393)}; call(G.hash_268, undefined, t210106, uint32_t(3)); }))))); }); double wind_88397 = (0.55 + ({ double t210110 = (1.1 * std::sin(({ double t210108 = (y_88392 / 95.0); (t210108 + Jmod(num(get(i_88367, NM(516), SITE(132436))), 7.0)); }))); (t210110 * num(({ const Value t210109[] = {Value(y_88392), Value(20.0), Value(160.0)}; call(G.ease_267, undefined, t210109, uint32_t(3)); }))); })); double a2_88398 = ({ double t210116 = ({ double t210114 = (0.62 * (1.0 - num(({ const Value t210111[] = {Value(age2_88395), Value((24.0 + (40.0 * num(({ const Value t210112[] = {get(i_88367, NM(516), SITE(132437)), Value(7.0), Value(double(i32(e_88393) >> (u32(1.0) & 31)))}; call(G.hash_268, undefined, t210112, uint32_t(3)); }))))), Value(128.0)}; call(G.ease_267, undefined, t210111, uint32_t(3)); })))); (t210114 * (1.0 - num(({ const Value t210113[] = {Value(y_88392), Value(250.0), Value(540.0)}; call(G.ease_267, undefined, t210113, uint32_t(3)); })))); }); (t210116 * (1.0 - (0.45 * num(({ const Value t210115[] = {Value(wide4_88396), Value(8.0), Value(40.0)}; call(G.ease_267, undefined, t210115, uint32_t(3)); }))))); });
if ((a2_88398 > 0.01)) {
(void)({ Value t210125 = ({ const Value t210117 = P15_88375; ({ const Value t210118[] = {Value((((((-q2_88394) * q2_88394) * 0.16) + ((age2_88395 * wind_88397) * 0.8)) + ((wide4_88396 * 0.35) * (num(({ const Value t210119[] = {get(i_88367, NM(516), SITE(132438)), Value(6.0), Value(e_88393)}; call(G.hash_268, undefined, t210119, uint32_t(3)); })) - 0.5))))}; invoke(t210117, NM(481), SITE(132439), t210118, uint32_t(1)); }); }); Value t210126 = ({ const Value t210120 = P15_88375; ({ const Value t210121[] = {Value(y_88392)}; invoke(t210120, NM(485), SITE(132440), t210121, uint32_t(1)); }); }); double t210127 = (wide4_88396 * num(get(P15_88375, NM(302), SITE(132441)))); Value t210128 = ({ const Value t210122 = K2_88366; ({ const Value t210123[] = {smoke6_88384, hot3_88385, Value(((0.6 * live3_88382) * num(({ const Value t210124[] = {Value(y_88392), Value((h4_88380 - 90.0)), Value(h4_88380)}; call(G.ease_267, undefined, t210124, uint32_t(3)); }))))}; invoke(t210122, NM(480), SITE(132442), t210123, uint32_t(3)); }); }); f417(c2_88369, t210125, t210126, t210127, t210128, Value(a2_88398), Value(Jmod(e_88393, 3.0))); });
}
(void)(y_88392 = (y_88392 + (wide4_88396 * 0.62)));
}
} }
{
double old3_88399 = (1.0 - num(({ const Value t210129[] = {Value(t_88377), Value(40.0), Value(120.0)}; call(G.ease_267, undefined, t210129, uint32_t(3)); })));
{ double e_88400 = 0.0;
for (; (e_88400 < 9.0); (e_88400 = (e_88400 + 1.0))) {
(void)({ Value t210142 = ({ const Value t210131 = P15_88375; ({ const Value t210132[] = {Value((({ double t210134 = (e_88400 - 4.0); (t210134 * (4.0 + (6.0 * num(({ const Value t210133[] = {Value(t_88377), Value(0.0), Value(12.0)}; call(G.ease_267, undefined, t210133, uint32_t(3)); }))))); }) + (0.5 * t_88377)))}; invoke(t210131, NM(481), SITE(132443), t210132, uint32_t(1)); }); }); Value t210143 = ({ const Value t210135 = P15_88375; ({ const Value t210136[] = {Value(((3.0 + (4.0 * num(({ const Value t210137[] = {Value(e_88400), Value(3.0)}; call(G.hash_268, undefined, t210137, uint32_t(2)); })))) + (0.06 * t_88377)))}; invoke(t210135, NM(485), SITE(132444), t210136, uint32_t(1)); }); }); double t210144 = ({ double t210141 = ({ double t210140 = (6.0 + (10.0 * num(({ const Value t210138[] = {Value(t_88377), Value(0.0), Value(14.0)}; call(G.ease_267, undefined, t210138, uint32_t(3)); })))); (t210140 * (0.7 + (0.5 * num(({ const Value t210139[] = {Value(e_88400), Value(4.0)}; call(G.hash_268, undefined, t210139, uint32_t(2)); }))))); }); (t210141 * num(get(P15_88375, NM(302), SITE(132445)))); }); f417(c2_88369, t210142, t210143, t210144, smoke6_88384, Value((0.5 * old3_88399)), Value(Jmod(e_88400, 3.0))); });
} }
}
if ((live3_88382 > 0.01)) {
{
(void)f14615(h4_88380, Value(live3_88382), X_88381, c2_88369, P15_88375, T6_88368);
(void)({ const Value t210145 = c2_88369; invoke(t210145, NM(35), SITE(132446), nullptr, uint32_t(0)); });
(void)({ const double t210146 = live3_88382; set(c2_88369, NM(30), Value(t210146), SITE(132447)); t210146; });
(void)({ const Value t210147 = P15_88375; ({ const Value t210148[] = {listed({listed({Value((X_88381 - 2.0)), Value(h4_88380)}), listed({Value((X_88381 - 1.4)), Value(((h4_88380 - 16.0) - (6.0 * num(({ const Value t210149[] = {Value(double(i32((num(time_88372) * 20.0)) | i32(0.0))), Value(1.0)}; call(G.hash_268, undefined, t210149, uint32_t(2)); })))))}), listed({Value(X_88381), Value(((h4_88380 - 26.0) - (8.0 * num(({ const Value t210150[] = {Value(double(i32((num(time_88372) * 20.0)) | i32(0.0))), Value(2.0)}; call(G.hash_268, undefined, t210150, uint32_t(2)); })))))}), listed({Value((X_88381 + 1.4)), Value((h4_88380 - 16.0))}), listed({Value((X_88381 + 2.0)), Value(h4_88380)})}), ({ const Value t210151[] = {listed({Value(255.0), Value(236.0), Value(186.0)})}; call(css12_88370, undefined, t210151, uint32_t(1)); }), Value(false)}; invoke(t210147, NM(487), SITE(132448), t210148, uint32_t(3)); }); });
(void)({ const Value t210152 = c2_88369; invoke(t210152, NM(40), SITE(132449), nullptr, uint32_t(0)); });
(void)({ const Value t210153[] = {K2_88366, ({ const Value t210154 = P15_88375; ({ const Value t210155[] = {Value(X_88381)}; invoke(t210154, NM(481), SITE(132450), t210155, uint32_t(1)); }); }), ({ const Value t210156 = P15_88375; ({ const Value t210157[] = {Value((h4_88380 - 6.0))}; invoke(t210156, NM(485), SITE(132451), t210157, uint32_t(1)); }); }), Value((70.0 + (60.0 * glow__88383))), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(((0.9 * live3_88382) * glow__88383))}; call(G.glow3_3199, undefined, t210153, uint32_t(6)); });
}
}
return undefined;
}
// parasol2 110972
Value w14665(const Call& c) { (void)c;     Value K2_88785 = c[0]; Value P15_88786 = c[1]; Value a2_88787 = c[2]; Value h4_88788 = c[3]; Value col_88789 = c[4]; Value t211627 = c[5]; if (t211627.undef()) t211627 = Value(0.12); Value lean6_88790 = t211627; 
(void)({ const Value t211628 = P15_88786; ({ const Value t211629[] = {listed({listed({listed({a2_88787, Value(0.0)}), listed({add(a2_88787, Value((num(lean6_88790) * num(h4_88788)))), h4_88788})})}), ({ const Value t211630 = K2_88785; ({ const Value t211631[] = {({ const Value t211632 = K2_88785; ({ const Value t211633[] = {({ const Value t211634 = get(K2_88785, NM(207), SITE(133291)); ({ const Value t211635[] = {listed({Value(214.0), Value(206.0), Value(190.0)})}; invoke(t211634, NM(193), SITE(133292), t211635, uint32_t(1)); }); }), get(get(K2_88785, NM(207), SITE(133293)), NM(104), SITE(133294)), Value(0.15)}; invoke(t211632, NM(480), SITE(133295), t211633, uint32_t(3)); }); })}; invoke(t211630, NM(479), SITE(133296), t211631, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(P15_88786, NM(302), SITE(133297))))))}; invoke(t211628, NM(210), SITE(133298), t211629, uint32_t(3)); }); });
Value x_88791 = add(a2_88787, Value((num(lean6_88790) * num(h4_88788)))); Value l_88792 = Value(array());
{ double e_88793 = 0.0;
for (; (e_88793 <= 6.0); (e_88793 = (e_88793 + 1.0))) {
{
double u_88794 = (((e_88793 / 6.0) * 2.0) - 1.0);
(void)({ const Value t211637 = l_88792; ({ const Value t211638[] = {listed({add(x_88791, Value((u_88794 * 1.35))), Value(({ double t211639 = ((num(h4_88788) - 0.12) + (0.42 * (1.0 - (u_88794 * u_88794)))); (t211639 - ((num(lean6_88790) * u_88794) * 0.9)); }))})}; invoke(t211637, NM(2), SITE(133299), t211638, uint32_t(1)); }); });
}
} }
(void)({ const Value t211640 = P15_88786; ({ const Value t211641[] = {({ Arr* t211642 = array(4); spread(t211642, l_88792); t211642->push(listed({add(x_88791, Value(1.0)), Value(({ double t211643 = (num(h4_88788) - 0.02); (t211643 - (num(lean6_88790) * 0.9)); }))})); t211642->push(listed({x_88791, add(h4_88788, Value(0.02))})); t211642->push(listed({Value((num(x_88791) - 1.0)), Value(({ double t211644 = (num(h4_88788) - 0.02); (t211644 + (num(lean6_88790) * 0.9)); }))})); Value{t211642}; }), col_88789}; invoke(t211640, NM(487), SITE(133300), t211641, uint32_t(2)); }); });
return undefined;
}
// fruitstand 111424
Value w14717(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89166 = c[0]; Value q2_89167 = c[1]; Value T6_89168 = c[2]; 
Value P15_89169 = ({ const Value t212662[] = {K2_89166, T6_89168}; call(G.small6_3446, undefined, t212662, uint32_t(2)); }); Value f3_89170 = get(T6_89168, NM(204), SITE(134004)); const Value t212663 = T6_89168; needObject(t212663); Value r4_89171 = get(t212663, NM(61), SITE(134005));
(void)({ const Value t212664 = T6_89168; ({ const Value t212665[] = {get(T6_89168, NM(7), SITE(134006)), get(T6_89168, NM(8), SITE(134007)), Value(3.0)}; invoke(t212664, NM(239), SITE(134008), t212665, uint32_t(3)); }); });
(void)({ const Value t212666 = P15_89169; ({ const Value t212667[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.5)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.5)})})}), ({ const Value t212668[] = {listed({Value(170.0), Value(148.0), Value(118.0)})}; call(f3_89170, undefined, t212668, uint32_t(1)); }), Value(1.6)}; invoke(t212666, NM(210), SITE(134009), t212667, uint32_t(3)); }); });
(void)({ const Value t212669 = P15_89169; ({ const Value t212670[] = {listed({listed({Value((-2.9)), Value(2.4)}), listed({Value((-2.5)), Value(3.1)}), listed({Value(2.7), Value(3.1)}), listed({Value(3.0), Value(2.4)})}), ({ const Value t212671[] = {listed({Value(115.0), Value(141.0), Value(97.0)})}; call(f3_89170, undefined, t212671, uint32_t(1)); })}; invoke(t212669, NM(487), SITE(134010), t212670, uint32_t(2)); }); });
{ double e_89172 = 0.0;
for (; (e_89172 < 6.0); (e_89172 = (e_89172 + 1.0))) {
if (truthy(double(i32(e_89172) & i32(1.0)))) {
(void)({ const Value t212673 = P15_89169; ({ const Value t212674[] = {listed({listed({Value(((-2.9) + (e_89172 * 0.98))), Value(2.4)}), listed({Value(((-2.5) + (e_89172 * 0.87))), Value(3.1)}), listed({Value(((-2.5) + ((e_89172 + 1.0) * 0.87))), Value(3.1)}), listed({Value(((-2.9) + ((e_89172 + 1.0) * 0.98))), Value(2.4)})}), ({ const Value t212675[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(f3_89170, undefined, t212675, uint32_t(1)); }), Value(false)}; invoke(t212673, NM(487), SITE(134011), t212674, uint32_t(3)); }); });
}
} }
(void)({ const Value t212676 = K2_89166; ({ const Value t212677[] = {add(get(q2_89167, NM(103), SITE(134012)), Value(0.4)), add(get(q2_89167, NM(522), SITE(134013)), Value(0.6)), ({ Obj* t212678 = object(3); copyInto(t212678, ({ const Value t212679 = K2_89166; ({ const Value t212680[] = {get(q2_89167, NM(532), SITE(134014))}; invoke(t212679, NM(578), SITE(134015), t212680, uint32_t(1)); }); })); t212678->put(NM(297), Value(2.0)); t212678->put(NM(597), TX(13434)); Value{t212678}; })}; invoke(t212676, NM(579), SITE(134016), t212677, uint32_t(3)); }); });
(void)({ const Value t212681 = P15_89169; ({ const Value t212682[] = {Value((-2.3)), Value(0.0), Value(4.6), Value(0.95), ({ const Value t212683[] = {listed({Value(196.0), Value(170.0), Value(132.0)})}; call(f3_89170, undefined, t212683, uint32_t(1)); })}; invoke(t212681, NM(488), SITE(134017), t212682, uint32_t(5)); }); });
{ double e_89173 = 0.0;
for (; (e_89173 < 11.0); (e_89173 = (e_89173 + 1.0))) {
(void)({ const Value t212685 = P15_89169; ({ const Value t212686[] = {Value(((-2.05) + (e_89173 * 0.41))), Value((1.08 + (double(i32(e_89173) & i32(1.0)) * 0.1))), Value(0.17), ({ const Value t212687[] = {({ Value t212688 = listed({listed({Value(230.0), Value(142.0), Value(58.0)}), listed({Value(234.0), Value(206.0), Value(92.0)}), listed({Value(133.0), Value(153.0), Value(97.0)}), listed({Value(206.0), Value(88.0), Value(66.0)})}); element(t212688, Jmod(double(i32((e_89173 / 3.0)) | i32(0.0)), 4.0)); })}; call(f3_89170, undefined, t212687, uint32_t(1)); }), Value(false)}; invoke(t212685, NM(349), SITE(134018), t212686, uint32_t(5)); }); });
} }
(void)({ const Value t212689 = P15_89169; ({ const Value t212690[] = {Value((-1.8)), Value(1.9), Value(3.6), Value(0.5), ({ const Value t212691[] = {listed({Value(240.0), Value(234.0), Value(214.0)})}; call(f3_89170, undefined, t212691, uint32_t(1)); })}; invoke(t212689, NM(488), SITE(134019), t212690, uint32_t(5)); }); });
(void)({ const Value t212692 = P15_89169; ({ const Value t212693[] = {({ Value t212695 = listed({TX(13435), TX(13436), TX(13437), TX(13438)}); element(t212695, double(i32((num(({ const Value t212694[] = {Value(1.0)}; call(r4_89171, undefined, t212694, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(2.02), Value(0.34), ({ const Value t212696 = K2_89166; ({ const Value t212697[] = {listed({Value(150.0), Value(52.0), Value(40.0)})}; invoke(t212696, NM(479), SITE(134020), t212697, uint32_t(1)); }); })}; invoke(t212692, NM(39), SITE(134021), t212693, uint32_t(5)); }); });
(void)({ const Value t212698[] = {K2_89166, made(SHAPE(521), {TX(1738), Value((num(get(q2_89167, NM(103), SITE(134022))) - 6.4)), Value(1.0), Value(0.0), Value(5.4), ({ Value t212699 = G.COATS5_3450; element(t212699, double(i32(num(get(q2_89167, NM(532), SITE(134023)))) & i32(7.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(q2_89167, NM(522), SITE(134024))) - 0.4)), (less(get(q2_89167, NM(522), SITE(134027)), Value(52.0), 0) ? get(get(K2_89166, NM(515), SITE(134025)), NM(42), SITE(134026)) : Value(function(w14718, "", 1, {K2_89166, q2_89167}, 2)))}; call(G.park_3449, undefined, t212698, uint32_t(4)); });
return undefined;
}
// pondfountain 111548
Value w14734(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89272 = c[0]; Value q2_89273 = c[1]; Value T6_89274 = c[2]; 
Value P15_89275 = ({ const Value t213004[] = {K2_89272, T6_89274}; call(G.small6_3446, undefined, t213004, uint32_t(2)); }); const Value t213005 = K2_89272; needObject(t213005); Value c2_89276 = get(t213005, NM(186), SITE(134229)); Value css12_89277 = get(t213005, NM(479), SITE(134230)); Value L5_89278 = get(t213005, NM(207), SITE(134231)); Value time_89279 = get(t213005, NM(507), SITE(134232));
(void)({ const Value t213006 = c2_89276; invoke(t213006, NM(119), SITE(134233), nullptr, uint32_t(0)); });
(void)({ const Value t213007 = c2_89276; ({ const Value t213008[] = {get(T6_89274, NM(7), SITE(134234)), get(T6_89274, NM(8), SITE(134235)), Value((13.0 * num(get(T6_89274, NM(302), SITE(134236))))), Value((1.5 * num(get(T6_89274, NM(302), SITE(134237))))), Value(0.0), Value(0.0), Value(G.TAU44_3433)}; invoke(t213007, NM(324), SITE(134238), t213008, uint32_t(7)); }); });
(void)({ const Value t213012 = ({ const Value t213009[] = {({ const Value t213010 = K2_89272; ({ const Value t213011[] = {get(L5_89278, NM(506), SITE(134239)), get(L5_89278, NM(13), SITE(134240)), Value(0.3)}; invoke(t213010, NM(480), SITE(134241), t213011, uint32_t(3)); }); })}; call(css12_89277, undefined, t213009, uint32_t(1)); }); set(c2_89276, NM(27), t213012, SITE(134242)); t213012; });
(void)({ const Value t213013 = c2_89276; invoke(t213013, NM(204), SITE(134243), nullptr, uint32_t(0)); });
(void)({ const Value t213015 = ({ const Value t213014[] = {get(K2_89272, NM(49), SITE(134244)), Value(0.4)}; call(css12_89277, undefined, t213014, uint32_t(2)); }); set(c2_89276, NM(289), t213015, SITE(134245)); t213015; });
(void)({ const Value t213016 = c2_89276; invoke(t213016, NM(291), SITE(134246), nullptr, uint32_t(0)); });
double h4_89280 = (3.4 + (0.3 * std::sin((num(time_89279) * 1.3))));
(void)({ const Value t213017 = P15_89275; ({ const Value t213018[] = {listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-1.6)), Value((h4_89280 * 1.2)), Value(0.0), Value(h4_89280)}), listed({Value(1.6), Value((h4_89280 * 1.2)), Value(2.2), Value(0.0)}), listed({Value(0.9), Value((h4_89280 * 0.5)), Value(0.0), Value((h4_89280 * 0.7))}), listed({Value((-0.9)), Value((h4_89280 * 0.5)), Value((-2.2)), Value(0.0)})}), ({ const Value t213019[] = {({ const Value t213020 = K2_89272; ({ const Value t213021[] = {get(L5_89278, NM(506), SITE(134247)), G.WHITE17_3434, Value(((0.4 * num(get(L5_89278, NM(502), SITE(134248)))) + 0.1))}; invoke(t213020, NM(480), SITE(134249), t213021, uint32_t(3)); }); }), Value(0.55)}; call(css12_89277, undefined, t213019, uint32_t(2)); }), Value(false)}; invoke(t213017, NM(722), SITE(134250), t213018, uint32_t(3)); }); });
return undefined;
}
// function 113279
Value w14845(const Call& c) { (void)c;     Value x_89983 = c[0]; 
return listed({listed({x_89983, Value(0.0)}), listed({x_89983, Value(f14842(x_89983))})});
}
// function 114012
Value w14923(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_90507 = c.fn->held_()[0]; const Value q2_90508 = c.fn->held_()[1]; const double dir_90510 = num(c.fn->held_()[2]); const Value u_90511 = c.fn->held_()[3]; const Value T6_90509 = c.fn->held_()[4]; const Value f3_90513 = c.fn->held_()[5];   
const Value t216772 = listOf(({ const Value t216770[] = {K2_90507, ({ Value t216771 = get(q2_90508, NM(103), SITE(136278)); add(t216771, Value((dir_90510 * num(u_90511)))); }), get(q2_90508, NM(522), SITE(136279))}; call(G.foot4_3249, undefined, t216770, uint32_t(3)); })); Value x_90514 = element(t216772, 0.0); Value y_90515 = element(t216772, 1.0); Value m3_90516 = element(t216772, 2.0); Value P15_90517 = ({ const Value t216773[] = {K2_90507, x_90514, y_90515, m3_90516, get(T6_90509, NM(190), SITE(136280)), Value(dir_90510)}; call(G.pen5_3198, undefined, t216773, uint32_t(6)); }); Value c0_90518 = ({ const Value t216774[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_90513, undefined, t216774, uint32_t(1)); }); double w_90519 = (num(u_90511) * 3.4);
(void)({ const double t216775 = 0.9; set(get(K2_90507, NM(186), SITE(136281)), NM(290), Value(t216775), SITE(136282)); t216775; });
for (Walk t216776(listed({listed({Value((-0.5)), Value(0.0), Value(1.0)}), listed({Value(0.42), Value(2.0), Value(1.0)}), listed({Value((-0.6)), Value(M_PI), Value(0.0)}), listed({Value(0.5), Value((M_PI + 2.0)), Value(0.0)})})); t216776.next();) { const Value t216777 = listOf(t216776.now()); Value a__90520 = element(t216777, 0.0); Value ph_90521 = element(t216777, 1.0); Value far8_90522 = element(t216777, 2.0);
{
double s2_90523 = (0.16 * std::sin(num(add(Value(w_90519), ph_90521))));
(void)({ const Value t216778 = P15_90517; ({ const Value t216779[] = {listed({listed({listed({a__90520, Value(0.5)}), listed({add(a__90520, Value(s2_90523)), Value(0.06)}), listed({add(add(a__90520, Value(s2_90523)), Value(0.1)), Value(0.04)})})}), (truthy(far8_90522) ? ({ const Value t216780[] = {listed({Value(32.0), Value(30.0), Value(30.0)})}; call(f3_90513, undefined, t216780, uint32_t(1)); }) : c0_90518), Value(Jmax(2.0, (0.22 * num(m3_90516))))}; invoke(t216778, NM(210), SITE(136283), t216779, uint32_t(3)); }); });
}
}
(void)({ const Value t216781 = P15_90517; ({ const Value t216782[] = {listed({listed({Value((-0.86)), Value(0.7)}), listed({Value((-0.8)), Value(1.04), Value((-0.2)), Value(1.0)}), listed({Value(0.3), Value(0.98), Value(0.6), Value(0.9)}), listed({Value(0.66), Value(0.5), Value(0.5), Value(0.42)}), listed({Value(0.0), Value(0.32), Value((-0.7)), Value(0.42)}), listed({Value((-0.92)), Value(0.5), Value((-0.86)), Value(0.7)})}), c0_90518}; invoke(t216781, NM(722), SITE(136284), t216782, uint32_t(2)); }); });
(void)({ const Value t216783 = P15_90517; ({ const Value t216784[] = {Value(0.82), Value(0.8), Value(0.2), c0_90518}; invoke(t216783, NM(349), SITE(136285), t216784, uint32_t(4)); }); });
(void)({ const Value t216785 = P15_90517; ({ const Value t216786[] = {Value(0.74), Value(0.98), Value(0.07), c0_90518, Value(false)}; invoke(t216785, NM(349), SITE(136286), t216786, uint32_t(5)); }); });
(void)({ const Value t216787 = P15_90517; ({ const Value t216788[] = {listed({listed({Value(0.9), Value(0.84)}), listed({Value(1.14), Value(0.74)}), listed({Value(1.1), Value(0.64)}), listed({Value(0.88), Value(0.66)})}), ({ const Value t216789[] = {listed({Value(150.0), Value(118.0), Value(88.0)})}; call(f3_90513, undefined, t216789, uint32_t(1)); })}; invoke(t216787, NM(487), SITE(136287), t216788, uint32_t(2)); }); });
return undefined;
}
// species 114561
Value w14979(const Call& c) { (void)c;     Value r4_90729 = c[0]; 
return (less(r4_90729, Value(0.6), 0) ? listed({TX(2241), Value(8.0), Value(13.0)}) : (less(r4_90729, Value(0.85), 0) ? listed({TX(2242), Value(11.0), Value(16.0)}) : listed({TX(2249), Value(6.0), Value(9.0)})));
}
// garden 116311
Value w15136(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91316 = c[0]; Value w_91317 = c[1]; Value h4_91318 = c[2]; Value sd_91319 = c[3]; 
double W9_91321 = (7.6 + (num(f15137(Value(1.0), sd_91319)) * 1.6)); double x_91322 = ((-6.6) + (num(f15137(Value(2.0), sd_91319)) * 1.2)); double H7_91323 = (less(h4_91318, Value(7.0), 1) ? 5.4 : 2.9); Value wall6_91324 = ({ Value t218203 = G.PLASTER3_3678; element(t218203, std::floor((6.0 * num(f15137(Value(3.0), sd_91319))))); }); Value roof6_91325 = (less(f15137(Value(4.0), sd_91319), Value(0.4), 0) ? null : ({ Value t218204 = G.ROOFS4_3679; element(t218204, std::floor((4.0 * num(f15137(Value(5.0), sd_91319))))); }));
(void)({ const Value t218205 = B14_91316; ({ const Value t218206[] = {Value(x_91322), Value(0.0), Value(W9_91321), Value(H7_91323), wall6_91324}; invoke(t218205, NM(488), SITE(137126), t218206, uint32_t(5)); }); });
(void)({ const Value t218207[] = {B14_91316, Value((x_91322 + 0.8)), Value(1.0), Value(1.5), Value(1.3), G.WARM21_3648, Value(less(f15137(Value(6.0), sd_91319), Value(0.8), 0))}; call(G.win2_3675, undefined, t218207, uint32_t(7)); });
(void)({ const Value t218208[] = {B14_91316, Value((x_91322 + 3.0)), Value(1.0), Value(2.1), ({ Value t218209 = listed({listed({Value(86.0), Value(122.0), Value(96.0)}), listed({Value(166.0), Value(80.0), Value(60.0)}), listed({Value(74.0), Value(104.0), Value(134.0)})}); element(t218209, std::floor((3.0 * num(f15137(Value(7.0), sd_91319))))); })}; call(G.door2_3676, undefined, t218208, uint32_t(5)); });
(void)({ const Value t218210[] = {B14_91316, Value((x_91322 + 5.0)), Value(1.0), Value(1.6), Value(1.3), G.WARM21_3648, Value(less(f15137(Value(8.0), sd_91319), Value(0.7), 0))}; call(G.win2_3675, undefined, t218210, uint32_t(7)); });
if ((H7_91323 > 4.0)) {
for (Walk t218211(listed({listed({Value(0.9), Value(9.0)}), listed({Value(3.0), Value(10.0)}), listed({Value(5.1), Value(11.0)})})); t218211.next();) { const Value t218212 = listOf(t218211.now()); Value e_91329 = element(t218212, 0.0); Value k_91330 = element(t218212, 1.0);
(void)({ const Value t218213[] = {B14_91316, add(Value(x_91322), e_91329), Value(3.5), Value(1.3), Value(1.3), G.WARM21_3648, Value(less(f15137(k_91330, sd_91319), Value(0.6), 0))}; call(G.win2_3675, undefined, t218213, uint32_t(7)); });
}
}
if (truthy(roof6_91325)) {
{
(void)({ const Value t218214[] = {B14_91316, listed({listed({Value((x_91322 - 0.5)), Value(H7_91323)}), listed({Value((x_91322 + (W9_91321 * 0.2))), Value((H7_91323 + 2.4))}), listed({Value((x_91322 + (W9_91321 * 0.8))), Value((H7_91323 + 2.4))}), listed({Value(((x_91322 + W9_91321) + 0.5)), Value(H7_91323)})}), roof6_91325}; call(G.tiles2_3677, undefined, t218214, uint32_t(3)); });
(void)({ const Value t218215[] = {B14_91316, Value((x_91322 + (W9_91321 * 0.42))), Value((H7_91323 + 0.5)), Value(1.2), Value(1.1), G.WARM21_3648, Value(less(f15137(Value(12.0), sd_91319), Value(0.5), 0))}; call(G.win2_3675, undefined, t218215, uint32_t(7)); });
}
} else {
{
(void)({ const Value t218216 = B14_91316; ({ const Value t218217[] = {Value((x_91322 - 0.3)), Value(H7_91323), Value((W9_91321 + 0.6)), Value(0.3), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t218216, NM(488), SITE(137127), t218217, uint32_t(5)); }); });
(void)({ const Value t218218 = B14_91316; ({ const Value t218219[] = {Value((x_91322 - 0.2)), Value((H7_91323 + 0.3)), Value((W9_91321 + 0.4)), Value(1.0), sd_91319, Value(1.0)}; invoke(t218218, NM(97), SITE(137128), t218219, uint32_t(6)); }); });
}
}
double gx_91326 = ((x_91322 + W9_91321) + 0.7); double gw_91327 = (6.9 - gx_91326);
if ((gw_91327 > 3.0)) {
{
if (less(f15137(Value(13.0), sd_91319), Value(0.5), 0)) {
{
(void)({ const Value t218220 = B14_91316; ({ const Value t218221[] = {listed({listed({Value(gx_91326), Value(0.0)}), listed({Value(gx_91326), Value(1.7)}), listed({Value((gx_91326 + (gw_91327 / 2.0))), Value(2.6)}), listed({Value((gx_91326 + gw_91327)), Value(1.7)}), listed({Value((gx_91326 + gw_91327)), Value(0.0)})}), ({ const Value t218222 = B14_91316; ({ const Value t218223[] = {listed({Value(190.0), Value(226.0), Value(206.0)}), Value(0.55), Value(0.7)}; invoke(t218222, NM(220), SITE(137129), t218223, uint32_t(3)); }); }), Value(0.7)}; invoke(t218220, NM(487), SITE(137130), t218221, uint32_t(3)); }); });
(void)({ const Value t218224 = B14_91316; ({ const Value t218225[] = {Value((gx_91326 + 0.2)), Value(0.1), Value((gw_91327 - 0.4)), Value(0.9), add(sd_91319, Value(2.0)), Value(1.0)}; invoke(t218224, NM(97), SITE(137131), t218225, uint32_t(6)); }); });
{ double e_91331 = (gx_91326 + 0.9);
for (; (e_91331 < (gx_91326 + gw_91327)); (void)(e_91331 = (e_91331 + 0.9))) {
(void)({ const Value t218227 = B14_91316; ({ const Value t218228[] = {listed({listed({Value(e_91331), Value(0.0)}), listed({Value(e_91331), Value(2.1)})}), G.WHITE19_3668, Value(0.05), Value(0.8)}; invoke(t218227, NM(49), SITE(137132), t218228, uint32_t(4)); }); });
} }
}
} else {
{
(void)({ const Value t218229 = B14_91316; ({ const Value t218230[] = {listed({listed({Value((gx_91326 + (gw_91327 / 2.0))), Value(0.0)}), listed({Value((gx_91326 + (gw_91327 / 2.0))), Value(1.7)})}), listed({Value(104.0), Value(84.0), Value(64.0)}), Value(0.22)}; invoke(t218229, NM(49), SITE(137133), t218230, uint32_t(3)); }); });
for (Walk t218231(listed({listed({Value((-0.8)), Value(2.6), Value(1.1)}), listed({Value(0.8), Value(2.7), Value(1.1)}), listed({Value(0.0), Value(3.4), Value(1.2)})})); t218231.next();) { const Value t218232 = listOf(t218231.now()); Value a2_91332 = element(t218232, 0.0); Value b_91333 = element(t218232, 1.0); Value q2_91334 = element(t218232, 2.0);
(void)({ const Value t218233 = B14_91316; ({ const Value t218234[] = {add(Value((gx_91326 + (gw_91327 / 2.0))), a2_91332), b_91333, q2_91334, ({ Value t218235 = G.LEAFS_3654; element(t218235, double(i32(num(add(sd_91319, Value(less(a2_91332, Value(0.0), 1))))) & i32(3.0))); })}; invoke(t218233, NM(349), SITE(137134), t218234, uint32_t(4)); }); });
}
{ double i_91335 = 0.0;
for (; (i_91335 < 12.0); (i_91335 = (i_91335 + 1.0))) {
(void)({ const Value t218237 = B14_91316; ({ const Value t218238[] = {Value(((gx_91326 + (gw_91327 / 2.0)) + (1.5 * ((num(f15137(Value((20.0 + i_91335)), sd_91319)) * 2.0) - 1.0)))), Value((2.0 + (2.2 * num(f15137(Value((40.0 + i_91335)), sd_91319))))), Value(0.13), (less(f15137(Value(14.0), sd_91319), Value(0.5), 0) ? listed({Value(214.0), Value(62.0), Value(48.0)}) : listed({Value(238.0), Value(176.0), Value(60.0)}))}; invoke(t218237, NM(349), SITE(137135), t218238, uint32_t(4)); }); });
} }
}
}
}
}
(void)({ const Value t218239 = B14_91316; ({ const Value t218240[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(0.9), add(sd_91319, Value(5.0)), Value(1.3)}; invoke(t218239, NM(97), SITE(137136), t218240, uint32_t(6)); }); });
{ double e_91336 = (x_91322 + 2.6);
for (; (e_91336 < (x_91322 + 4.4)); (void)(e_91336 = (e_91336 + 0.26))) {
(void)({ const Value t218242 = B14_91316; ({ const Value t218243[] = {Value(e_91336), Value(0.0), Value(0.14), Value(1.0), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t218242, NM(488), SITE(137137), t218243, uint32_t(6)); }); });
} }
return undefined;
}
// campus 116382
Value w15140(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91363 = c[0]; Value w_91364 = c[1]; Value h4_91365 = c[2]; Value sd_91366 = c[3]; Value n3_91367 = c[4]; 
double H7_91369 = Jmin(num(h4_91365), 12.5); Value brick2_91370 = ({ Value t218308 = (truthy(double(i32(num(n3_91367)) & i32(1.0))) ? listed({listed({Value(158.0), Value(92.0), Value(72.0)}), listed({Value(196.0), Value(186.0), Value(166.0)})}) : listed({listed({Value(176.0), Value(124.0), Value(92.0)}), listed({Value(170.0), Value(166.0), Value(160.0)})})); element(t218308, (less(f15141(1.0, sd_91366), Value(0.6), 0) ? 0.0 : 1.0)); }); Value stone3_91371 = listed({Value(222.0), Value(214.0), Value(196.0)}); double t_91372 = Jmod((Jmod(num(n3_91367), 7.0) + 7.0), 7.0); Value what_91373 = element(({ Value t218309 = G.FACULTY_3683; element(t218309, Jmod((Jmod(std::floor((num(n3_91367) / 7.0)), 3.0) + 3.0), 3.0)); }), t_91372);
(void)({ const Value t218310 = B14_91363; ({ const Value t218311[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(H7_91369), brick2_91370}; invoke(t218310, NM(488), SITE(137160), t218311, uint32_t(5)); }); });
(void)({ const Value t218312 = B14_91363; ({ const Value t218313[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(0.9), stone3_91371}; invoke(t218312, NM(488), SITE(137161), t218313, uint32_t(5)); }); });
(void)({ const Value t218314 = B14_91363; ({ const Value t218315[] = {Value((-7.2)), Value((H7_91369 - 0.5)), Value(14.4), Value(0.5), stone3_91371}; invoke(t218314, NM(488), SITE(137162), t218315, uint32_t(5)); }); });
double f3_91374 = Jmax(1.0, Jround(((H7_91369 - 1.4) / 4.4))); double hh_91375 = ((H7_91369 - 1.6) / f3_91374);
{ double i_91377 = 0.0;
for (; (i_91377 < f3_91374); (i_91377 = (i_91377 + 1.0))) {
{ double e_91378 = 0.0;
for (; (e_91378 < 5.0); (e_91378 = (e_91378 + 1.0))) {
{
if (((e_91378 == 2.0) && !truthy(i_91377))) {
continue;
}
double X_91379 = ((-6.4) + (e_91378 * 2.85)); double Y_91380 = (1.3 + (i_91377 * hh_91375));
(void)({ const Value t218318 = B14_91363; ({ const Value t218319[] = {Value((X_91379 - 0.12)), Value((Y_91380 - 0.12)), Value(1.64), Value(((hh_91375 * 0.74) + 0.24)), stone3_91371, Value(0.2)}; invoke(t218318, NM(488), SITE(137163), t218319, uint32_t(6)); }); });
(void)({ const Value t218320 = B14_91363; ({ const Value t218321[] = {Value(X_91379), Value(Y_91380), Value(1.4), Value((hh_91375 * 0.74)), ({ const Value t218322 = B14_91363; ({ const Value t218323[] = {(truthy(Jmod(e_91378, 3.0)) ? G.WARM21_3648 : G.COOL2_3649), Value(0.95), Value(0.34)}; invoke(t218322, NM(220), SITE(137164), t218323, uint32_t(3)); }); }), Value(0.5)}; invoke(t218320, NM(488), SITE(137165), t218321, uint32_t(6)); }); });
(void)({ const Value t218324 = B14_91363; ({ const Value t218325[] = {listed({listed({Value((X_91379 + 0.7)), Value(Y_91380)}), listed({Value((X_91379 + 0.7)), Value((Y_91380 + (hh_91375 * 0.74)))})}), stone3_91371, Value(0.07)}; invoke(t218324, NM(49), SITE(137166), t218325, uint32_t(3)); }); });
(void)({ const Value t218326 = B14_91363; ({ const Value t218327[] = {listed({listed({Value(X_91379), Value((Y_91380 + (hh_91375 * 0.4)))}), listed({Value((X_91379 + 1.4)), Value((Y_91380 + (hh_91375 * 0.4)))})}), stone3_91371, Value(0.06)}; invoke(t218326, NM(49), SITE(137167), t218327, uint32_t(3)); }); });
if ((!truthy(t_91372) && !truthy(i_91377))) {
{ double k_91381 = 0.0;
for (; (k_91381 < 4.0); (k_91381 = (k_91381 + 1.0))) {
(void)({ const Value t218329 = B14_91363; ({ const Value t218330[] = {Value(((X_91379 + 0.08) + (k_91381 * 0.32))), Value((Y_91380 + 0.1)), Value(0.26), Value((hh_91375 * 0.28)), ({ const Value t218331[] = {B14_91363, ({ Value t218333 = listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(84.0), Value(104.0), Value(86.0)}), listed({Value(176.0), Value(140.0), Value(74.0)}), listed({Value(80.0), Value(92.0), Value(126.0)})}); element(t218333, double(i32(({ double t218332 = k_91381; (t218332 + e_91378); })) & i32(3.0))); })}; call(G.dim4_3674, undefined, t218331, uint32_t(2)); }), Value(0.0)}; invoke(t218329, NM(488), SITE(137168), t218330, uint32_t(6)); }); });
} }
}
}
} }
} }
(void)({ const Value t218334 = B14_91363; ({ const Value t218335[] = {listed({listed({Value((-2.0)), Value(3.7)}), listed({Value(0.0), Value(4.9)}), listed({Value(2.0), Value(3.7)})}), stone3_91371, Value(0.5)}; invoke(t218334, NM(487), SITE(137169), t218335, uint32_t(3)); }); });
(void)({ const Value t218336 = B14_91363; ({ const Value t218337[] = {Value((-2.0)), Value(3.3), Value(4.0), Value(0.45), stone3_91371}; invoke(t218336, NM(488), SITE(137170), t218337, uint32_t(5)); }); });
for (Walk t218338(listed({Value((-1.8)), Value((-0.8)), Value(0.6), Value(1.6)})); t218338.next();) { Value x_91382 = t218338.now();
(void)({ const Value t218339 = B14_91363; ({ const Value t218340[] = {x_91382, Value(0.3), Value(0.24), Value(3.0), stone3_91371, Value(0.3)}; invoke(t218339, NM(488), SITE(137171), t218340, uint32_t(6)); }); });
}
(void)({ const Value t218341 = B14_91363; ({ const Value t218342[] = {Value((-0.55)), Value(0.0), Value(1.1), Value(2.5), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(0.5)}; invoke(t218341, NM(488), SITE(137172), t218342, uint32_t(6)); }); });
(void)({ const Value t218343 = B14_91363; ({ const Value t218344[] = {Value((-2.4)), Value(0.0), Value(4.8), Value(0.3), stone3_91371}; invoke(t218343, NM(488), SITE(137173), t218344, uint32_t(5)); }); });
(void)({ const Value t218345 = B14_91363; ({ const Value t218346[] = {what_91373, Value(0.0), Value(3.38), Value(0.36), (truthy(get(B14_91363, NM(126), SITE(137174))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(84.0), Value(70.0), Value(58.0)}))}; invoke(t218345, NM(39), SITE(137175), t218346, uint32_t(5)); }); });
if (less(f15141(3.0, sd_91366), Value(0.5), 0)) {
{ double y_91383 = 0.0;
for (; (y_91383 < (H7_91369 * 0.8)); (void)(y_91383 = (y_91383 + 0.62))) {
(void)({ const Value t218348 = B14_91363; ({ const Value t218349[] = {Value((-7.1)), Value(y_91383), Value((1.1 + ({ double t218351 = (1.5 * num(({ const Value t218350[] = {sd_91366, Value(77.0), Value(double(i32((y_91383 * 10.0)) | i32(0.0)))}; call(G.hash_268, undefined, t218350, uint32_t(3)); }))); (t218351 * (1.0 - (y_91383 / H7_91369))); }))), Value(0.8), add(sd_91366, Value((y_91383 > 3.0))), Value(1.6)}; invoke(t218348, NM(97), SITE(137176), t218349, uint32_t(6)); }); });
} }
}
if ((t_91372 == 4.0)) {
{
(void)({ const Value t218352 = B14_91363; ({ const Value t218353[] = {Value((-2.6)), Value(H7_91369), Value(5.2), Value(0.8), stone3_91371}; invoke(t218352, NM(488), SITE(137177), t218353, uint32_t(5)); }); });
(void)({ const Value t218354 = B14_91363; ({ const Value t218355[] = {listed({listed({Value((-2.6)), Value((H7_91369 + 0.8))}), listed({Value((-2.6)), Value((H7_91369 + 3.6)), Value(0.0), Value((H7_91369 + 3.6))}), listed({Value(2.6), Value((H7_91369 + 3.6)), Value(2.6), Value((H7_91369 + 0.8))})}), listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t218354, NM(487), SITE(137178), t218355, uint32_t(2)); }); });
(void)({ const Value t218356 = B14_91363; ({ const Value t218357[] = {listed({listed({Value(0.3), Value((H7_91369 + 0.8))}), listed({Value(0.4), Value((H7_91369 + 3.1))}), listed({Value(1.1), Value((H7_91369 + 2.8))}), listed({Value(1.1), Value((H7_91369 + 0.8))})}), listed({Value(40.0), Value(46.0), Value(56.0)}), Value(0.5)}; invoke(t218356, NM(487), SITE(137179), t218357, uint32_t(3)); }); });
(void)({ const Value t218358 = B14_91363; ({ const Value t218359[] = {listed({listed({Value(0.7), Value((H7_91369 + 1.4))}), listed({Value(1.9), Value((H7_91369 + 3.4))})}), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.34)}; invoke(t218358, NM(49), SITE(137180), t218359, uint32_t(3)); }); });
}
} else {
if ((t_91372 == 6.0)) {
{
(void)({ const Value t218360 = B14_91363; ({ const Value t218361[] = {listed({listed({Value((-4.0)), Value(H7_91369)}), listed({Value((-4.0)), Value((H7_91369 + 1.6))}), listed({Value(0.0), Value((H7_91369 + 2.8))}), listed({Value(4.0), Value((H7_91369 + 1.6))}), listed({Value(4.0), Value(H7_91369)})}), ({ const Value t218362 = B14_91363; ({ const Value t218363[] = {listed({Value(190.0), Value(226.0), Value(206.0)}), Value(0.6), Value(0.7)}; invoke(t218362, NM(220), SITE(137181), t218363, uint32_t(3)); }); }), Value(0.6)}; invoke(t218360, NM(487), SITE(137182), t218361, uint32_t(3)); }); });
(void)({ const Value t218364 = B14_91363; ({ const Value t218365[] = {Value((-3.6)), Value(H7_91369), Value(7.2), Value(1.4), sd_91366, Value(1.2)}; invoke(t218364, NM(97), SITE(137183), t218365, uint32_t(6)); }); });
}
} else {
(void)({ const Value t218366 = B14_91363; ({ const Value t218367[] = {Value((-7.0)), Value(H7_91369), Value(14.0), Value(0.9), sd_91366, Value(0.7)}; invoke(t218366, NM(97), SITE(137184), t218367, uint32_t(6)); }); });
}
}
return undefined;
}
// dive 116935
Value w15209(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91663 = c[0]; 
(void)({ const Value t219113 = E2_91663; ({ const Value t219114[] = {TX(13615), Value(0.0), Value(0.0), Value(5.0), Value(8.8)}; invoke(t219113, NM(691), SITE(137618), t219114, uint32_t(5)); }); });
if ((!truthy(get(E2_91663, NM(502), SITE(137619))) || less(get(E2_91663, NM(1141), SITE(137620)), Value(0.3), 0))) {
return undefined;
}
double T6_91664 = 9.0; double u_91665 = Jmod(num(({ Value t219117 = get(E2_91663, NM(174), SITE(137621)); add(t219117, Value((5.0 * num(({ const Value t219115 = E2_91663; ({ const Value t219116[] = {Value(4.0)}; invoke(t219115, NM(61), SITE(137622), t219116, uint32_t(1)); }); }))))); })), T6_91664); double F6_91666 = 3.9;
Value o_91667 = made(SHAPE(2171), {Value(1.0), TX(2321), Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
if ((u_91665 < 2.4)) {
(void)({ const Value t219118 = E2_91663; ({ const Value t219119[] = {Value(1.0), ({ const Value t219120[] = {Value((-0.4)), Value(2.0), ({ const Value t219121[] = {Value((u_91665 / 1.6))}; call(G.clamp4_264, undefined, t219121, uint32_t(1)); })}; call(G.mix3_265, undefined, t219120, uint32_t(3)); }), ({ Obj* t219122 = object(5); copyInto(t219122, o_91667); t219122->put(NM(361), ((u_91665 < 1.6) ? ({ 0.0; undefined; }) : TX(286))); t219122->put(NM(784), ((u_91665 < 1.6) ? Value((u_91665 * 5.0)) : ({ 0.0; undefined; }))); t219122->put(NM(370), Value(1.0)); t219122->put(NM(145), Value(7.55)); Value{t219122}; })}; invoke(t219118, NM(425), SITE(137623), t219119, uint32_t(3)); }); });
} else {
if ((u_91665 < (2.4 + F6_91666))) {
{
double q2_91668 = (u_91665 - 2.4); double y_91669 = ((7.55 + (1.2 * q2_91668)) - (((G.G10_3667 / 2.0) * q2_91668) * q2_91668)); const Value t219123 = get(E2_91663, NM(1204), SITE(137624)); needObject(t219123); Value c2_91670 = get(t219123, NM(186), SITE(137625));
if ((y_91669 > (-0.6))) {
{
(void)({ const Value t219124 = c2_91670; invoke(t219124, NM(35), SITE(137626), nullptr, uint32_t(0)); });
(void)({ const Value t219125 = c2_91670; ({ const Value t219126[] = {({ const Value t219127 = get(E2_91663, NM(892), SITE(137627)); ({ const Value t219128[] = {Value((2.1 + (0.5 * q2_91668)))}; invoke(t219127, NM(481), SITE(137628), t219128, uint32_t(1)); }); }), ({ const Value t219129 = get(E2_91663, NM(892), SITE(137629)); ({ const Value t219130[] = {Value((y_91669 + 0.9))}; invoke(t219129, NM(485), SITE(137630), t219130, uint32_t(1)); }); })}; invoke(t219125, NM(187), SITE(137631), t219126, uint32_t(2)); }); });
(void)({ const Value t219131 = c2_91670; ({ const Value t219132[] = {Value((((q2_91668 / F6_91666) * M_PI) * 3.0))}; invoke(t219131, NM(279), SITE(137632), t219132, uint32_t(1)); }); });
(void)({ const Value t219133 = E2_91663; ({ const Value t219134[] = {Value(1.0), Value(0.0), Value((0.9 * num(get(E2_91663, NM(302), SITE(137633))))), ({ Obj* t219135 = object(3); copyInto(t219135, o_91667); t219135->put(NM(361), TX(286)); t219135->put(NM(370), Value(1.0)); Value{t219135}; })}; invoke(t219133, NM(1729), SITE(137634), t219134, uint32_t(4)); }); });
(void)({ const Value t219136 = c2_91670; invoke(t219136, NM(40), SITE(137635), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)({ const Value t219137 = E2_91663; ({ const Value t219138[] = {Value(2.0), Value((-1.6)), ({ Obj* t219139 = object(3); copyInto(t219139, o_91667); t219139->put(NM(361), TX(637)); t219139->put(NM(370), Value(1.0)); Value{t219139}; })}; invoke(t219137, NM(425), SITE(137636), t219138, uint32_t(3)); }); });
return undefined;
}
// look 117814
Value w15259(const Call& c) { (void)c;     Value id_91809 = c[0]; 
return (truthy(Jmod(num(id_91809), 9.0)) ? f3462(id_91809) : ({ Obj* t219389 = object(6); copyInto(t219389, f3462(id_91809)); t219389->put(NM(152), Value(1.0)); t219389->put(NM(906), TX(1780)); t219389->put(NM(297), Value(4.0)); t219389->put(NM(597), TX(12896)); t219389->put(NM(788), Value(0.0)); Value{t219389}; }));
}
// paint 119895
Value w15342(const Call& c) { (void)c;     Value q2_92079 = c[0]; 
return q2_92079;
}
// resting2 120843
Value w15413(const Call& c) { Globals& G = *now_; (void)c;     Value world_92546 = c[0]; Value i_92547 = c[1]; 
Value o_92548 = ({ const Value t221353[] = {world_92546, get(i_92547, NM(103), SITE(138926))}; call(G.roofOver_3633, undefined, t221353, uint32_t(2)); });
return (equal(o_92548, TX(273)) ? G.GLASS8_3847 : (equal(o_92548, TX(1969)) ? G.ROCK2_3846 : G.OPEN5_3845));
}
// q2 121421
Value f15453(double p_92743, double w_92744, double u_92740, double v_92741) { 
return listed({Value(((3.6 + (p_92743 * u_92740)) - (w_92744 * v_92741))), Value(((14.0 + (p_92743 * v_92741)) + (w_92744 * u_92740)))});
}
// robot 121632
Value w15473(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92892 = c[0]; Value q2_92893 = c[1]; Value T6_92894 = c[2]; 
const Value t222227 = listOf(({ const Value t222223[] = {({ Value t222226 = get(K2_92892, NM(507), SITE(139480)); add(t222226, Value((200.0 * num(({ const Value t222224 = q2_92893; ({ const Value t222225[] = {Value(1.0)}; invoke(t222224, NM(61), SITE(139481), t222225, uint32_t(1)); }); }))))); }), Value(0.9), Value(9.0)}; call(G.turn2_3865, undefined, t222223, uint32_t(3)); })); Value u_92895 = element(t222227, 0.0); Value dir_92896 = element(t222227, 1.0); Value X_92897 = add(get(q2_92893, NM(103), SITE(139482)), u_92895); Value m3_92898 = get(T6_92894, NM(302), SITE(139483)); Value x_92899 = ({ const Value t222228 = K2_92892; ({ const Value t222229[] = {X_92897, get(q2_92893, NM(522), SITE(139484))}; invoke(t222228, NM(523), SITE(139485), t222229, uint32_t(2)); }); }); Value y_92900 = add(({ const Value t222230 = K2_92892; ({ const Value t222231[] = {(less(get(q2_92893, NM(522), SITE(139491)), Value(52.0), 0) ? ({ const Value t222232 = get(K2_92892, NM(515), SITE(139486)); ({ const Value t222233[] = {X_92897}; invoke(t222232, NM(42), SITE(139487), t222233, uint32_t(1)); }); }) : ({ const Value t222234 = get(K2_92892, NM(104), SITE(139488)); ({ const Value t222235[] = {X_92897, get(q2_92893, NM(522), SITE(139489))}; invoke(t222234, NM(81), SITE(139490), t222235, uint32_t(2)); }); })), get(q2_92893, NM(522), SITE(139492))}; invoke(t222230, NM(524), SITE(139493), t222231, uint32_t(2)); }); }), Value(1.0)); Value P15_92901 = ({ const Value t222236[] = {K2_92892, x_92899, y_92900, m3_92898, get(T6_92894, NM(190), SITE(139494)), dir_92896}; call(G.pen5_3198, undefined, t222236, uint32_t(6)); }); Value f3_92902 = get(T6_92894, NM(204), SITE(139495)); bool hi_92903 = (std::fabs((num(X_92897) - num(get(K2_92892, NM(103), SITE(139496))))) < 16.0); Value t_92904 = get(K2_92892, NM(507), SITE(139497));
(void)({ const double t222237 = 0.9; set(get(K2_92892, NM(186), SITE(139498)), NM(290), Value(t222237), SITE(139499)); t222237; });
(void)({ const Value t222238 = T6_92894; ({ const Value t222239[] = {x_92899, y_92900, Value(0.8)}; invoke(t222238, NM(239), SITE(139500), t222239, uint32_t(3)); }); });
for (Walk t222240(listed({Value((-0.46)), Value(0.0), Value(0.46)})); t222240.next();) { Value e_92906 = t222240.now();
(void)({ const Value t222241 = P15_92901; ({ const Value t222242[] = {e_92906, Value(0.17), Value(0.17), ({ const Value t222243[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(f3_92902, undefined, t222243, uint32_t(1)); }), Value(true)}; invoke(t222241, NM(349), SITE(139501), t222242, uint32_t(5)); }); });
}
(void)({ const Value t222244 = P15_92901; ({ const Value t222245[] = {listed({listed({Value((-0.62)), Value(0.3)}), listed({Value((-0.6)), Value(1.0)}), listed({Value((-0.4)), Value(1.12), Value(0.0), Value(1.12)}), listed({Value(0.5), Value(1.1), Value(0.6), Value(0.9)}), listed({Value(0.62), Value(0.3)})}), ({ const Value t222246[] = {({ Value t222247 = listed({listed({Value(222.0), Value(220.0), Value(212.0)}), listed({Value(214.0), Value(164.0), Value(72.0)}), listed({Value(130.0), Value(176.0), Value(184.0)})}); element(t222247, Jmod(num(get(q2_92893, NM(532), SITE(139502))), 3.0)); })}; call(f3_92902, undefined, t222246, uint32_t(1)); })}; invoke(t222244, NM(722), SITE(139503), t222245, uint32_t(2)); }); });
(void)({ const Value t222248 = P15_92901; ({ const Value t222249[] = {listed({listed({listed({Value(0.05), Value(1.1)}), listed({Value(0.1), Value(1.5)})})}), null, Value(1.2)}; invoke(t222248, NM(210), SITE(139504), t222249, uint32_t(3)); }); });
(void)({ const Value t222250 = P15_92901; ({ const Value t222251[] = {Value((-0.18)), Value(1.46), Value(0.6), Value(0.34), ({ const Value t222252[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(f3_92902, undefined, t222252, uint32_t(1)); })}; invoke(t222250, NM(488), SITE(139505), t222251, uint32_t(5)); }); });
double w_92905 = (std::sin(num(({ double t222253 = (num(t_92904) * 0.7); add(Value(t222253), get(q2_92893, NM(532), SITE(139506))); }))) * 0.06);
(void)({ const Value t222254 = P15_92901; ({ const Value t222255[] = {Value((0.1 + w_92905)), Value(1.63), Value(0.08), ({ const Value t222256 = K2_92892; ({ const Value t222257[] = {G.CYAN2_3854, Value(0.95)}; invoke(t222256, NM(479), SITE(139507), t222257, uint32_t(2)); }); }), Value(false)}; invoke(t222254, NM(349), SITE(139508), t222255, uint32_t(5)); }); });
(void)({ const Value t222258 = P15_92901; ({ const Value t222259[] = {Value((0.3 + w_92905)), Value(1.63), Value(0.08), ({ const Value t222260 = K2_92892; ({ const Value t222261[] = {G.CYAN2_3854, Value(0.95)}; invoke(t222260, NM(479), SITE(139509), t222261, uint32_t(2)); }); }), Value(false)}; invoke(t222258, NM(349), SITE(139510), t222259, uint32_t(5)); }); });
(void)({ const Value t222262 = P15_92901; ({ const Value t222263[] = {listed({(hi_92903 ? listed({listed({Value(0.3), Value(0.9)}), listed({Value(0.7), Value(1.3)}), listed({Value((0.76 + (0.12 * std::sin((num(t_92904) * 7.0))))), Value(1.72)})}) : listed({listed({Value(0.3), Value(0.84)}), listed({Value(0.66), Value(0.64)}), listed({Value(0.86), Value(0.8)})}))}), null, Value(1.3)}; invoke(t222262, NM(210), SITE(139511), t222263, uint32_t(3)); }); });
return undefined;
}
// function 122097
Value w15503(const Call& c) { Globals& G = *now_; (void)c;     Value o_93032 = c[0]; Value w_93033 = c[1]; Value s2_93034 = c[2]; 
for (Walk t222525(G.NONE4_3906); t222525.next();) { Value k_93035 = t222525.now();
if (equal(Value(kindOf(element(o_93032, k_93035))), TX(1963))) {
(void)({ const double t222526 = 0.0; put(o_93032, k_93035, Value(t222526)); t222526; });
}
}
(void)({ const bool t222527 = false; set(o_93032, NM(486), Value(t222527), SITE(139649)); t222527; });
(void)({ const double t222528 = 4000000.0; set(o_93032, NM(730), Value(t222528), SITE(139650)); t222528; });
(void)({ const Value t222530 = ({ const Value t222529[] = {w_93033, s2_93034}; call(G.roofOver_3633, undefined, t222529, uint32_t(2)); }); set(o_93032, NM(491), t222530, SITE(139651)); t222530; });
(void)({ const bool t222531 = !!truthy(get(o_93032, NM(491), SITE(139652))); set(o_93032, NM(732), Value(t222531), SITE(139653)); t222531; });
return undefined;
}
// function 122158
Value w15530(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_93082 = c.fn->held_()[0]; const Value b_93083 = c.fn->held_()[1]; const Value t_93084 = c.fn->held_()[2];  Value i_93085 = c[0]; 
return ({ const Value t222575[] = {element(a2_93082, i_93085), element(b_93083, i_93085), t_93084}; call(G.mix3_265, undefined, t222575, uint32_t(3)); });
}
// fl 123694
Value f15626(double q2_93680, double n3_93678) { Globals& G = *now_; 
return made(SHAPE(2208), {Value((5.0 + double(i32((num(({ const Value t223589[] = {Value(n3_93678), Value(q2_93680)}; call(G.hash_268, undefined, t223589, uint32_t(2)); })) * 8.0)) | i32(0.0))))});
}
// function 123703
Value w15630(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93682 = c.fn->held_()[0]; const Value P15_93683 = c.fn->held_()[1]; const Value G23_93686 = c.fn->held_()[2]; const double n3_93688 = num(c.fn->held_()[3]); const Value X_93687 = c.fn->held_()[4]; const Value r4_93684 = c.fn->held_()[5];   
return ({ const Value t223596[] = {K2_93682, P15_93683, Value(0.0), Value((num(G23_93686) * 0.48)), Value((n3_93688 + 1.0)), X_93687, made(SHAPE(2209), {Value((7.0 + double(i32((num(({ const Value t223597[] = {Value(3.0)}; call(r4_93684, undefined, t223597, uint32_t(1)); })) * 6.0)) | i32(0.0)))), Value(62.0)})}; call(G.pencil_4006, undefined, t223596, uint32_t(7)); });
}
// foxes 126161
Value w15762(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94610 = c[0]; Value P15_94611 = c[1]; Value x_94612 = c[2]; Value d_94613 = c[3]; 
for (Walk t226072(listed({Value((-1.0)), Value(1.0)})); t226072.next();) { Value e_94614 = t226072.now();
{
Value a2_94615 = add(x_94612, Value((num(e_94614) * 1.5))); Value f3_94616 = ({ const Value t226074 = ({ const Value t226073[] = {K2_94610}; call(G.near6_3195, undefined, t226073, uint32_t(1)); }); ({ const Value t226075[] = {listed({Value(226.0), Value(222.0), Value(212.0)})}; call(t226074, undefined, t226075, uint32_t(1)); }); });
(void)({ const Value t226076 = P15_94611; ({ const Value t226077[] = {Value((num(a2_94615) - 0.45)), Value(0.0), Value(0.9), Value(0.9), ({ const Value t226079 = ({ const Value t226078[] = {K2_94610}; call(G.near6_3195, undefined, t226078, uint32_t(1)); }); ({ const Value t226080[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(t226079, undefined, t226080, uint32_t(1)); }); })}; invoke(t226076, NM(488), SITE(141393), t226077, uint32_t(5)); }); });
(void)({ const Value t226081 = P15_94611; ({ const Value t226082[] = {listed({listed({Value((num(a2_94615) - ((0.3 * num(e_94614)) * num(d_94613)))), Value(0.9)}), listed({Value((num(a2_94615) - ((0.5 * num(e_94614)) * num(d_94613)))), Value(1.5)}), listed({Value((num(a2_94615) - ((0.3 * num(e_94614)) * num(d_94613)))), Value(1.9)}), listed({Value((num(a2_94615) - ((0.16 * num(e_94614)) * num(d_94613)))), Value(1.5)}), listed({a2_94615, Value(1.7)}), listed({add(a2_94615, Value(((0.06 * num(e_94614)) * num(d_94613)))), Value(2.05)}), listed({add(a2_94615, Value(((0.14 * num(e_94614)) * num(d_94613)))), Value(1.94)}), listed({add(a2_94615, Value(((0.24 * num(e_94614)) * num(d_94613)))), Value(2.04)}), listed({add(a2_94615, Value(((0.4 * num(e_94614)) * num(d_94613)))), Value(1.76)}), listed({add(a2_94615, Value(((0.2 * num(e_94614)) * num(d_94613)))), Value(1.6)}), listed({add(a2_94615, Value(((0.24 * num(e_94614)) * num(d_94613)))), Value(0.9)})}), f3_94616}; invoke(t226081, NM(487), SITE(141394), t226082, uint32_t(2)); }); });
(void)({ const Value t226083 = P15_94611; ({ const Value t226084[] = {Value((num(a2_94615) - 0.1)), Value(1.45), Value(0.3), Value(0.3), ({ const Value t226086 = ({ const Value t226085[] = {K2_94610}; call(G.near6_3195, undefined, t226085, uint32_t(1)); }); ({ const Value t226087[] = {listed({Value(206.0), Value(50.0), Value(46.0)})}; call(t226086, undefined, t226087, uint32_t(1)); }); }), Value(false)}; invoke(t226083, NM(488), SITE(141395), t226084, uint32_t(6)); }); });
}
}
return undefined;
}
// fieldshrine 126757
Value w15818(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94927 = c[0]; Value q2_94928 = c[1]; Value T6_94929 = c[2]; 
Value P15_94930 = ({ const Value t226920[] = {K2_94927, T6_94929}; call(G.at11_4075, undefined, t226920, uint32_t(2)); }); Value f3_94931 = ({ const Value t226921[] = {K2_94927}; call(G.near6_3195, undefined, t226921, uint32_t(1)); });
(void)({ const Value t226922[] = {K2_94927, P15_94930, Value((-1.6)), Value(8.0), TX(2447), ({ const Value t226923[] = {get(q2_94928, NM(532), SITE(141870)), Value(6.0)}; call(G.mod2_3982, undefined, t226923, uint32_t(2)); })}; call(G.grow2_3969, undefined, t226922, uint32_t(6)); });
(void)({ const Value t226924[] = {K2_94927, P15_94930, Value(2.4), Value(6.0), TX(2390), ({ const Value t226925[] = {add(get(q2_94928, NM(532), SITE(141871)), Value(1.0)), Value(6.0)}; call(G.mod2_3982, undefined, t226925, uint32_t(2)); })}; call(G.grow2_3969, undefined, t226924, uint32_t(6)); });
(void)({ const Value t226926[] = {K2_94927, P15_94930, Value((-0.6)), Value(2.4), G.VERM_3913, Value(object())}; call(G.torii_3939, undefined, t226926, uint32_t(6)); });
(void)({ const Value t226927 = P15_94930; ({ const Value t226928[] = {Value(0.8), Value(0.0), Value(1.3), Value(0.5), ({ const Value t226929[] = {listed({Value(156.0), Value(152.0), Value(142.0)})}; call(f3_94931, undefined, t226929, uint32_t(1)); })}; invoke(t226927, NM(488), SITE(141872), t226928, uint32_t(5)); }); });
(void)({ const Value t226930 = P15_94930; ({ const Value t226931[] = {Value(0.95), Value(0.5), Value(1.0), Value(0.8), ({ const Value t226932[] = {listed({Value(170.0), Value(136.0), Value(100.0)})}; call(f3_94931, undefined, t226932, uint32_t(1)); })}; invoke(t226930, NM(488), SITE(141873), t226931, uint32_t(5)); }); });
(void)({ const Value t226933 = P15_94930; ({ const Value t226934[] = {listed({listed({Value(0.6), Value(1.25)}), listed({Value(1.45), Value(1.9)}), listed({Value(2.3), Value(1.25)})}), ({ const Value t226935[] = {listed({Value(110.0), Value(90.0), Value(74.0)})}; call(f3_94931, undefined, t226935, uint32_t(1)); })}; invoke(t226933, NM(487), SITE(141874), t226934, uint32_t(2)); }); });
return undefined;
}
// taxirank 126886
Value w15832(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95036 = c[0]; Value q2_95037 = c[1]; Value T6_95038 = c[2]; 
Value P15_95039 = ({ const Value t227202[] = {K2_95036, T6_95038}; call(G.at11_4075, undefined, t227202, uint32_t(2)); });
(void)({ const Value t227203[] = {K2_95036, P15_95039, Value((-5.6)), Value(2.1), Value(0.9), Value(0.9)}; call(G.blue_4086, undefined, t227203, uint32_t(6)); });
(void)({ const Value t227204 = P15_95039; ({ const Value t227205[] = {listed({listed({listed({Value((-5.15)), Value(0.0)}), listed({Value((-5.15)), Value(2.1)})})}), ({ const Value t227207 = ({ const Value t227206[] = {K2_95036}; call(G.near6_3195, undefined, t227206, uint32_t(1)); }); ({ const Value t227208[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(t227207, undefined, t227208, uint32_t(1)); }); }), Value(1.4)}; invoke(t227204, NM(210), SITE(142046), t227205, uint32_t(3)); }); });
(void)({ const Value t227209 = P15_95039; ({ const Value t227210[] = {TX(13765), Value((-5.15)), Value(2.42), Value(0.26), ({ const Value t227212 = ({ const Value t227211[] = {K2_95036}; call(G.near6_3195, undefined, t227211, uint32_t(1)); }); ({ const Value t227213[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(t227212, undefined, t227213, uint32_t(1)); }); })}; invoke(t227209, NM(39), SITE(142047), t227210, uint32_t(5)); }); });
{ double e_95040 = 0.0;
for (; (e_95040 < 2.0); (e_95040 = (e_95040 + 1.0))) {
(void)({ const Value t227215[] = {K2_95036, Value(({ double t227216 = (num(get(q2_95037, NM(103), SITE(142048))) - 2.0); (t227216 + (e_95040 * 5.0)); })), get(q2_95037, NM(522), SITE(142049)), TX(2495), Value(1.0), ({ Value t227217 = get(q2_95037, NM(532), SITE(142050)); add(t227217, Value(e_95040)); })}; call(G.park3_4039, undefined, t227215, uint32_t(6)); });
} }
(void)({ const Value t227218 = K2_95036; ({ const Value t227219[] = {Value((num(get(q2_95037, NM(103), SITE(142051))) - 5.8)), Value((num(get(q2_95037, NM(522), SITE(142052))) - 0.2)), ({ Obj* t227220 = object(2); copyInto(t227220, ({ const Value t227221 = K2_95036; ({ const Value t227222[] = {get(q2_95037, NM(532), SITE(142053))}; invoke(t227221, NM(578), SITE(142054), t227222, uint32_t(1)); }); })); t227220->put(NM(361), TX(636)); Value{t227220}; })}; invoke(t227218, NM(579), SITE(142055), t227219, uint32_t(3)); }); });
return undefined;
}
// foxshrine 127324
Value w15882(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95358 = c[0]; Value q2_95359 = c[1]; Value T6_95360 = c[2]; 
Value P15_95361 = ({ const Value t228194[] = {K2_95358, T6_95360}; call(G.at11_4075, undefined, t228194, uint32_t(2)); });
(void)({ const Value t228195 = T6_95360; ({ const Value t228196[] = {get(T6_95360, NM(7), SITE(142618)), get(T6_95360, NM(8), SITE(142619)), Value(1.6)}; invoke(t228195, NM(239), SITE(142620), t228196, uint32_t(3)); }); });
{ double e_95363 = 3.0;
for (; (e_95363 >= 0.0); (e_95363 = (e_95363 - 1.0))) {
(void)({ const Value t228198[] = {K2_95358, P15_95361, Value(((-0.9) + (e_95363 * 0.62))), Value((2.5 - (e_95363 * 0.14))), G.VERM_3913, Value(object())}; call(G.torii_3939, undefined, t228198, uint32_t(6)); });
} }
(void)({ const Value t228199[] = {K2_95358, P15_95361, Value(2.6), Value(1.0)}; call(G.foxes_4062, undefined, t228199, uint32_t(4)); });
Value f3_95362 = ({ const Value t228200[] = {K2_95358}; call(G.near6_3195, undefined, t228200, uint32_t(1)); });
(void)({ const Value t228201 = P15_95361; ({ const Value t228202[] = {Value(1.9), Value(0.0), Value(1.4), Value(1.0), ({ const Value t228203[] = {listed({Value(160.0), Value(156.0), Value(146.0)})}; call(f3_95362, undefined, t228203, uint32_t(1)); })}; invoke(t228201, NM(488), SITE(142621), t228202, uint32_t(5)); }); });
(void)({ const Value t228204 = P15_95361; ({ const Value t228205[] = {Value(2.1), Value(1.0), Value(1.0), Value(0.8), ({ const Value t228206[] = {listed({Value(196.0), Value(60.0), Value(44.0)})}; call(f3_95362, undefined, t228206, uint32_t(1)); })}; invoke(t228204, NM(488), SITE(142622), t228205, uint32_t(5)); }); });
(void)({ const Value t228207 = P15_95361; ({ const Value t228208[] = {listed({listed({Value(1.7), Value(1.75)}), listed({Value(2.6), Value(2.4)}), listed({Value(3.5), Value(1.75)})}), ({ const Value t228209[] = {listed({Value(96.0), Value(100.0), Value(102.0)})}; call(f3_95362, undefined, t228209, uint32_t(1)); })}; invoke(t228207, NM(487), SITE(142623), t228208, uint32_t(2)); }); });
return undefined;
}
// bloom2 127469
Value w15901(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95467 = c[0]; Value q2_95468 = c[1]; Value T6_95469 = c[2]; Value col_95470 = c[3]; Value a2_95471 = c[4]; Value h4_95472 = c[5]; 
Value P15_95473 = ({ const Value t228489[] = {K2_95467, T6_95469}; call(G.at11_4075, undefined, t228489, uint32_t(2)); }); Value f3_95474 = ({ const Value t228490[] = {K2_95467}; call(G.near6_3195, undefined, t228490, uint32_t(1)); }); double n3_95475 = 60.0; Value l_95476 = Value(array());
{ double e_95477 = 0.0;
for (; (e_95477 < n3_95475); (e_95477 = (e_95477 + 1.0))) {
{
double x_95478 = ((-10.0) + ((20.0 * num(({ double t228493 = e_95477; add(Value(t228493), ({ const Value t228492[] = {get(q2_95468, NM(532), SITE(142773)), Value(e_95477)}; call(G.hash_268, undefined, t228492, uint32_t(2)); })); }))) / n3_95475));
(void)({ const Value t228494 = l_95476; ({ const Value t228495[] = {listed({listed({Value(x_95478), Value(0.0)}), listed({Value((x_95478 + (0.05 * std::sin(({ double t228496 = (num(get(K2_95467, NM(507), SITE(142774))) * 1.4); (t228496 + e_95477); }))))), Value((num(h4_95472) * (0.6 + (0.4 * num(({ const Value t228497[] = {get(q2_95468, NM(532), SITE(142775)), Value(e_95477), Value(2.0)}; call(G.hash_268, undefined, t228497, uint32_t(3)); }))))))})})}; invoke(t228494, NM(2), SITE(142776), t228495, uint32_t(1)); }); });
}
} }
(void)({ const Value t228498 = P15_95473; ({ const Value t228499[] = {l_95476, ({ const Value t228500[] = {listed({Value(108.0), Value(128.0), Value(79.0)})}; call(f3_95474, undefined, t228500, uint32_t(1)); }), Value(1.0)}; invoke(t228498, NM(210), SITE(142777), t228499, uint32_t(3)); }); });
if (less(a2_95471, Value(0.05), 1)) {
{
const Value t228501 = K2_95467; needObject(t228501); Value c2_95479 = get(t228501, NM(186), SITE(142778));
(void)({ const Value t228508 = ({ const Value t228502 = K2_95467; ({ const Value t228503[] = {({ const Value t228504 = K2_95467; ({ const Value t228505[] = {({ const Value t228506 = get(K2_95467, NM(207), SITE(142779)); ({ const Value t228507[] = {col_95470}; invoke(t228506, NM(193), SITE(142780), t228507, uint32_t(1)); }); }), get(get(K2_95467, NM(207), SITE(142781)), NM(104), SITE(142782)), Value(0.12)}; invoke(t228504, NM(480), SITE(142783), t228505, uint32_t(3)); }); }), a2_95471}; invoke(t228502, NM(479), SITE(142784), t228503, uint32_t(2)); }); }); set(c2_95479, NM(27), t228508, SITE(142785)); t228508; });
(void)({ const Value t228509 = c2_95479; invoke(t228509, NM(119), SITE(142786), nullptr, uint32_t(0)); });
for (Walk t228510(l_95476); t228510.next();) { const Value t228511 = listOf(t228510.now()); const Value t228512 = listOf(element(t228511, 1.0)); Value x_95480 = element(t228512, 0.0); Value y_95481 = element(t228512, 1.0);
{
double d_95482 = Jmax(0.8, (0.055 * num(get(P15_95473, NM(302), SITE(142787))))); Value v_95483 = ({ const Value t228513[] = {Value(double(i32((num(x_95480) * 977.0)) | i32(0.0))), Value(7.0)}; call(G.mod2_3982, undefined, t228513, uint32_t(2)); });
{ double e_95484 = 0.0;
for (; (e_95484 < 4.0); (e_95484 = (e_95484 + 1.0))) {
{
Value X_95485 = ({ const Value t228515 = P15_95473; ({ const Value t228516[] = {add(x_95480, Value((0.1 * ((num(({ const Value t228517[] = {add(Value((e_95484 * 3.0)), v_95483), Value(5.0)}; call(G.mod2_3982, undefined, t228517, uint32_t(2)); })) / 4.0) - 0.5))))}; invoke(t228515, NM(481), SITE(142788), t228516, uint32_t(1)); }); }); Value Y_95486 = ({ const Value t228518 = P15_95473; ({ const Value t228519[] = {Value((num(y_95481) - (e_95484 * 0.07)))}; invoke(t228518, NM(485), SITE(142789), t228519, uint32_t(1)); }); });
(void)({ const Value t228520 = c2_95479; ({ const Value t228521[] = {add(X_95485, Value(d_95482)), Y_95486}; invoke(t228520, NM(326), SITE(142790), t228521, uint32_t(2)); }); });
(void)({ const Value t228522 = c2_95479; ({ const Value t228523[] = {X_95485, Y_95486, Value(d_95482), Value(0.0), Value(7.0)}; invoke(t228522, NM(275), SITE(142791), t228523, uint32_t(5)); }); });
}
} }
}
}
(void)({ const Value t228524 = c2_95479; invoke(t228524, NM(204), SITE(142792), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 129092
Value w16036(const Call& c) { (void)c;   const double q2_96049 = num(c.fn->held_()[0]);  Value n3_96050 = c[0]; 
return Value(less(n3_96050, Value(q2_96049), 3));
}
// sizeOf 129223
Value w16050(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_96105 = c[0]; 
Value S44_96106 = get(self, NM(3399), SITE(143533)); double most2_96107 = (truthy(({ const Value t229669 = G.SMALL6_4179; ({ const Value t229670[] = {name_96105}; invoke(t229669, NM(84), SITE(143534), t229670, uint32_t(1)); }); })) ? 0.46 : 0.74); Value T6_96108 = ({ const Value t229672 = self; Value t229671 = get(t229672, NM(3400), SITE(143535)); if (!truthy(t229671)) { t229671 = construct(global(NM(653), SITE(143537)), nullptr, uint32_t(0)); set(t229672, NM(3400), t229671, SITE(143536)); } t229671; });
if (!truthy(S44_96106)) {
return Value(most2_96107);
}
Value v_96109 = ({ const Value t229673 = T6_96108; ({ const Value t229674[] = {name_96105}; invoke(t229673, NM(75), SITE(143538), t229674, uint32_t(1)); }); });
if (({ Value t229675 = v_96109; equal(t229675, ({ 0.0; undefined; })); })) {
{
Box* w_96110 = box(Value(0.1)); Box* h4_96111 = box(Value(1.0));

(void)f16051(element(S44_96106, name_96105), w_96110, h4_96111);
(void)f16051(element(S44_96106, add(name_96105, TX(498))), w_96110, h4_96111);
(void)({ const Value t229676 = T6_96108; ({ const Value t229677[] = {name_96105, (v_96109 = Value(({ double t229678 = (0.455 / num(w_96110->v)); Jmin(Jmin(most2_96107, t229678), (0.955 / num(h4_96111->v))); })))}; invoke(t229676, NM(76), SITE(143539), t229677, uint32_t(2)); }); });
(void)({ const Value t229681 = ({ const Value t229680 = self; Value t229679 = get(t229680, NM(1470), SITE(143540)); if (!truthy(t229679)) { t229679 = construct(global(NM(653), SITE(143542)), nullptr, uint32_t(0)); set(t229680, NM(1470), t229679, SITE(143541)); } t229679; }); ({ const Value t229682[] = {name_96105, listed({w_96110->v, h4_96111->v})}; invoke(t229681, NM(76), SITE(143543), t229682, uint32_t(2)); }); });
}
}
return v_96109;
}
// function 131803
Value w16207(const Call& c) { (void)c;   const Value z_96887 = c.fn->held_()[0];  Value i_96888 = c[0]; 
return Value((equal(get(i_96888, NM(603), SITE(144226)), TX(599)) ? less(z_96887, Value((num(get(i_96888, NM(522), SITE(144224))) - 120.0)), 1) : (std::fabs((num(get(i_96888, NM(522), SITE(144225))) - num(z_96887))) < 42.0)));
}
// frost 131820
Value f16211(Value q2_96914, Value c2_96907) { 
return ({ const Value t230951 = c2_96907; ({ const Value t230952[] = {q2_96914}; invoke(t230951, NM(512), SITE(144312), t230952, uint32_t(1)); }); });
}
// crowdOn 133647
Value w16335(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_97790 = c[0]; Value X1_97791 = c[1]; Value d_97792 = c[2]; Value y_97793 = c[3]; 
{ Value X_97794 = add(X0_97790, Value(0.3));
for (; less(X_97794, X1_97791, 0); (void)(X_97794 = add(X_97794, Value(0.62)))) {
if (({ Value t232307 = ({ const Value t232305 = self; invoke(t232305, NM(61), SITE(145025), nullptr, uint32_t(0)); }); less(t232307, Value((0.82 * num(({ const Value t232306 = get(self, NM(280), SITE(145026)); !t232306.none() ? t232306 : Value(1.0); })))), 0); })) {
(void)({ const Value t232308 = self; ({ const Value t232309[] = {({ Value t232311 = X_97794; add(t232311, Value((0.12 * (num(({ const Value t232310 = self; invoke(t232310, NM(61), SITE(145027), nullptr, uint32_t(0)); })) - 0.5)))); }), d_97792, y_97793, Value(1.0)}; invoke(t232308, NM(1785), SITE(145028), t232309, uint32_t(4)); }); });
}
} }
return undefined;
}
// over 136223
Value w16516(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_98695 = c[0]; Value s2_98696 = c[1]; Value z_98697 = c[2]; 
double q2_98698 = 0.0;
for (Walk t234675(get(M7_98695, NM(102), SITE(146379))); t234675.next();) { Value h4_98699 = t234675.now();
{
double d_98700 = (({ double t234676 = (num(s2_98696) - num(get(h4_98699, NM(60), SITE(146380)))); Jmin(t234676, (num(get(h4_98699, NM(129), SITE(146381))) - num(s2_98696))); }) + 18.0);
if (((d_98700 <= 0.0) || less(z_98697, add(get(h4_98699, NM(64), SITE(146382)), Value(60.0)), 1))) {
continue;
}
double u_98701 = Jmin(1.0, (num(z_98697) / num(get(h4_98699, NM(64), SITE(146383))))); double arch4_98702 = (equal(get(h4_98699, NM(83), SITE(146384)), TX(2297)) ? std::sqrt(Jmax(0.12, (1.0 - ((0.86 * u_98701) * u_98701)))) : (1.0 - ((0.28 * u_98701) * u_98701)));
(void)(q2_98698 = ({ double t234678 = q2_98698; Jmax(t234678, ((5.0 + (({ double t234677 = (num(get(h4_98699, NM(227), SITE(146385))) * arch4_98702); (t234677 * (1.0 - std::exp(((-d_98700) / (equal(get(h4_98699, NM(83), SITE(146386)), TX(2297)) ? 46.0 : 62.0))))); }) * 1.17)) + 16.0)); }));
}
}
return Value(q2_98698);
}
// ARC 136371
Value w16544(const Call& c) { (void)c;     Value f3_98851 = c[0]; Value u_98852 = c[1]; Value t234881 = c[2]; if (t234881.undef()) t234881 = Value(0.0); Value d_98853 = t234881; 
double a2_98854 = (-8.3); Value b_98855 = add(get(f3_98851, NM(770), SITE(146557)), Value(1.4)); double r4_98856 = ((num(b_98855) - a2_98854) / 2.0); double t_98857 = (M_PI * num(u_98852));
return listed({Value(({ double t234882 = (num(add(Value(a2_98854), b_98855)) / 2.0); (t234882 - ((r4_98856 - num(d_98853)) * std::cos(t_98857))); })), Value((3.2 + ((3.7 - num(d_98853)) * Jpow(Jmax(0.0, std::sin(t_98857)), 0.92))))});
}
// function 136409
Value w16553(const Call& c) { (void)c;   const Value fine2_98875 = c.fn->held_()[0];  Value f3_98905 = c[0]; 
return f16550(f3_98905, listed({Value(66.0), Value(66.0), Value(66.0)}), fine2_98875);
}
// function 136414
Value w16565(const Call& c) { (void)c;     Value f3_98917 = c[0]; 
return add(get(f3_98917, NM(770), SITE(146620)), Value(1.4));
}
// stopNear 136488
Value f16575(Value s2_98998, Value stops2_98993) { 
return ({ const Value t235280 = stops2_98993; ({ const Value t235281[] = {Value(function(w16576, "", 1, {s2_98998}, 2))}; invoke(t235280, NM(73), SITE(146709), t235281, uint32_t(1)); }); });
}
Value w16575(const Call& c) { (void)c; const Value stops2_98993 = c.fn->held_()[0]; return Value(f16575(c[0], stops2_98993)); }
// function 136998
Value w16723(const Call& c) { (void)c;   const Value s2_99772 = c.fn->held_()[0];  Value p_99779 = c[0]; Value q2_99780 = c[1]; 
return Value(({ Value t236162 = ({ const Value t236158 = p_99779; ({ const Value t236159[] = {s2_99772}; invoke(t236158, NM(57), SITE(147269), t236159, uint32_t(1)); }); }); (num(t236162) - num(({ const Value t236160 = q2_99780; ({ const Value t236161[] = {s2_99772}; invoke(t236160, NM(57), SITE(147270), t236161, uint32_t(1)); }); }))); }));
}
// constructor 137060
Value w16730(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_99799 = c[0]; Value id_99800 = c[1]; Value q2_99801 = c[2]; 
(void)({ const Value t236197 = M7_99799; set(self, NM(1424), t236197, SITE(147307)); t236197; });
(void)({ const Value t236198 = id_99800; set(self, NM(80), t236198, SITE(147308)); t236198; });
(void)({ const Value t236199 = q2_99801; set(self, NM(779), t236199, SITE(147309)); t236199; });
(void)({ const double t236200 = 0.0; set(self, NM(3443), Value(t236200), SITE(147310)); t236200; });
(void)({ const double t236201 = 0.0; set(self, NM(126), Value(t236201), SITE(147311)); t236201; });
(void)({ const bool t236202 = false; set(self, NM(2113), Value(t236202), SITE(147312)); t236202; });
(void)({ const Value t236203 = null; set(self, NM(174), t236203, SITE(147313)); t236203; });
(void)({ const Value t236204 = null; set(self, NM(1084), t236204, SITE(147314)); t236204; });
(void)({ const double t236205 = G.SHEET2_4487; set(self, NM(3453), Value(t236205), SITE(147315)); t236205; });
(void)({ const double t236206 = G.SHEET2_4487; set(self, NM(3454), Value(t236206), SITE(147316)); t236206; });
return self;
}
// u 137293
double f16755(Value m3_99942, Value d_99921, Value e_99920, Value N8_99911) { 
return (num(({ Value t236497 = get(d_99921, NM(7), SITE(147639)); add(t236497, Value(({ double t236496 = ({ Value t236495 = (truthy(get(e_99920, NM(1201), SITE(147642))) ? Value((num(({ Value t236494 = element(get(d_99921, NM(488), SITE(147640)), 0.0); add(t236494, element(get(d_99921, NM(488), SITE(147641)), 2.0)); })) - num(m3_99942))) : m3_99942); (num(t236495) - num(element(get(d_99921, NM(488), SITE(147643)), 0.0))); }); (t236496 * num(get(d_99921, NM(779), SITE(147644)))); }))); })) / num(N8_99911));
}
// function 137335
Value w16765(const Call& c) { (void)c;   const Value D11_99963 = c.fn->held_()[0];  Value __99983 = c[0]; Value i_99984 = c[1]; 
return ({ Value t236530 = add(TX(13895), i_99984); f16761(t236530, 1.5, 0.0, 0.52, 50.0, f16763(1.5, 0.52, add(TX(13896), add(i_99984, Value(1.0))), undefined), undefined, D11_99963); });
}
// pieces2 137874
Value w16799(const Call& c) { Globals& G = *now_; (void)c;     Value p_100154 = c[0]; 
(void)(p_100154 = ({ const Value t236754[] = {p_100154}; call(G.ccw_4525, undefined, t236754, uint32_t(1)); }));
return (truthy(({ const Value t236755[] = {p_100154}; call(G.convex_4526, undefined, t236755, uint32_t(1)); })) ? listed({p_100154}) : f4608(p_100154));
}
// function 138494
Value w16824(const Call& c) { (void)c;     Value s2_100231 = c[0]; 
return Value(!f16823(s2_100231));
}
// function 141828
Value w17033(const Call& c) { (void)c;   const double s2_101160 = num(c.fn->held_()[0]);  Value i_101161 = c[0]; 
return Value((less(Value(s2_101160), get(i_101161, NM(103), SITE(149821)), 1) && less(Value(s2_101160), get(i_101161, NM(101), SITE(149822)), 0)));
}
// function 142316
Value w17121(const Call& c) { Globals& G = *now_; (void)c;   const Value X_101515 = c.fn->held_()[0];  Value i_101523 = c[0]; 
return Value(((equal(get(i_101523, NM(83), SITE(150315)), TX(54)) || (equal(get(i_101523, NM(83), SITE(150316)), TX(55)) && ({ Value t239763 = get(i_101523, NM(516), SITE(150317)); !equal(t239763, ({ 0.0; undefined; })); }))) && ({ double t239764 = std::fabs((num(X_101515) - num(get(i_101523, NM(103), SITE(150318))))); less(Value(t239764), add(get(G.STOP_1423, NM(123), SITE(150319)), Value(40.0)), 0); })));
}
// pts3 142461
Value f17151(double x02_101694, double x12_101695, double d_101696) { 
Value l_101697 = listed({Value(x02_101694)});
{ double X_101698 = ((std::floor(((x02_101694 / d_101696) + 0.000001)) * d_101696) + d_101696);
for (; (X_101698 < (x12_101695 - 0.01)); (void)(X_101698 = (X_101698 + d_101696))) {
(void)({ const Value t240209 = l_101697; ({ const Value t240210[] = {Value(X_101698)}; invoke(t240209, NM(2), SITE(150619), t240210, uint32_t(1)); }); });
} }
(void)({ const Value t240211 = l_101697; ({ const Value t240212[] = {Value(x12_101695)}; invoke(t240211, NM(2), SITE(150620), t240212, uint32_t(1)); }); });
return l_101697;
}
// function 142925
Value w17228(const Call& c) { (void)c;   const Value i_102121 = c.fn->held_()[0];   
return Value(({ Value t241320 = get(i_102121, NM(271), SITE(151862)); (num(t241320) * (num(get(i_102121, NM(522), SITE(151863))) - 30.0)); }));
}
// foot8 143213
Value f17257(Value X_102415, Value o_102416, double dx_102417, Value dy_102418, Value F6_102384, Value land3_102390) { 
double r4_102419 = 0.0; Value h4_102420 = F6_102384;
{ double e_102421 = 0.0;
for (; (e_102421 < 3.0); (e_102421 = (e_102421 + 1.0))) {
{
(void)(h4_102420 = Value(({ double t241614 = (num(F6_102384) - 0.05); Jmin(t241614, num(({ const Value t241613[] = {add(X_102415, Value((dx_102417 * r4_102419))), add(o_102416, Value((num(dy_102418) * r4_102419)))}; call(land3_102390, undefined, t241613, uint32_t(2)); }))); })));
(void)(r4_102419 = f17251(Jmax(0.0, (num(F6_102384) - num(h4_102420)))));
}
} }
return listed({add(X_102415, Value((dx_102417 * r4_102419))), add(o_102416, Value((num(dy_102418) * r4_102419))), Value((num(h4_102420) - 0.15))});
}
// function 143409
Value w17283(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_102655 = c[0]; 
return ({ const Value t241954 = self; ({ const Value t241955[] = {k_102655}; invoke(t241954, NM(2493), SITE(152503), t241955, uint32_t(1)); }); });
}
// people 144088
Value w17354(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_102980 = get(self, NM(171), SITE(153579));
if (truthy(({ const Value t243003 = get(o_102980, NM(1964), SITE(153580)); !truthy(t243003) ? t243003 : Value(!truthy(get(o_102980, NM(1931), SITE(153581)))); }))) {
{
(void)({ const bool t243004 = true; set(o_102980, NM(1931), Value(t243004), SITE(153582)); t243004; });
if (truthy(get(o_102980, NM(737), SITE(153583)))) {
{
(void)({ const Value t243005 = get(self, NM(186), SITE(153584)); invoke(t243005, NM(40), SITE(153585), nullptr, uint32_t(0)); });
(void)({ const Value t243006 = null; set(o_102980, NM(737), t243006, SITE(153586)); t243006; });
}
} else {
{
(void)({ const Value t243007 = get(self, NM(186), SITE(153587)); invoke(t243007, NM(119), SITE(153588), nullptr, uint32_t(0)); });
(void)({ const Value t243008 = get(self, NM(186), SITE(153589)); ({ const Value t243009[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t243008, NM(120), SITE(153590), t243009, uint32_t(4)); }); });
(void)({ const Value t243010 = get(self, NM(186), SITE(153591)); invoke(t243010, NM(121), SITE(153592), nullptr, uint32_t(0)); });
}
}
}
}
return Value(!!truthy(get(o_102980, NM(172), SITE(153593))));
}
// wagon 146587
Value w17548(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_103719 = c[0]; Value f3_103720 = c[1]; Value r4_103721 = c[2]; Value e_103722 = c[3]; Value j_103723 = c[4]; Value m3_103724 = c[5]; 
Value L5_103725 = get(self, NM(207), SITE(155018)); Value d_103726 = listed({Value(({ Value t244632 = element(f3_103720, 0.0); (num(t244632) - num(element(r4_103721, 0.0))); })), Value(({ Value t244633 = element(f3_103720, 1.0); (num(t244633) - num(element(r4_103721, 1.0))); })), Value(({ Value t244634 = element(f3_103720, 2.0); (num(t244634) - num(element(r4_103721, 2.0))); }))}); double len3_103727 = ({ const double t244636 = ({ Value t244635 = element(d_103726, 0.0); Jhypot(num(t244635), num(element(d_103726, 2.0))); }); truthy(t244636) ? t244636 : 1.0; }); Value U2_103728 = ({ const Value t244637 = d_103726; ({ const Value t244638[] = {Value(function(w17549, "", 1, {Value(len3_103727)}, 2))}; invoke(t244637, NM(16), SITE(155019), t244638, uint32_t(1)); }); }); Value V5_103729 = listed({Value((-num(element(U2_103728, 2.0)))), Value(0.0), element(U2_103728, 0.0)}); Value C7_103730 = ({ const Value t244639 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t244640[] = {Value(function(w17550, "", 1, {f3_103720, r4_103721}, 2))}; invoke(t244639, NM(16), SITE(155020), t244640, uint32_t(1)); }); }); double h4_103731 = (len3_103727 / 2.0); double near14_103733 = ((({ double t244643 = ({ Value t244641 = element(C7_103730, 0.0); (num(t244641) * num(element(V5_103729, 0.0))); }); (t244643 + ({ Value t244642 = element(C7_103730, 2.0); (num(t244642) * num(element(V5_103729, 2.0))); })); }) < 0.0) ? 1.0 : (-1.0)); Value PANE4_103734 = get(self, NM(2962), SITE(155021)); double back6_103735 = ((({ double t244646 = ({ Value t244644 = element(C7_103730, 0.0); (num(t244644) * num(element(U2_103728, 0.0))); }); (t244646 + ({ Value t244645 = element(C7_103730, 2.0); (num(t244645) * num(element(U2_103728, 2.0))); })); }) > 0.0) ? (-1.0) : 1.0); Value W9_103736 = get(S44_103719, NM(4), SITE(155022)); bool tram2_103737 = equal(S44_103719, G.TRAM_4832); Value body3_103738 = (tram2_103737 ? listed({Value(220.0), Value(222.0), Value(218.0)}) : listed({Value(226.0), Value(230.0), Value(230.0)})); Value band7_103739 = (tram2_103737 ? (truthy(j_103723) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(82.0), Value(132.0), Value(140.0)})) : listed({Value(96.0), Value(150.0), Value(170.0)})); Value k_103740 = add(Value(3.0), m3_103724); bool far8_103741 = (({ Value t244647 = element(C7_103730, 0.0); Jhypot(num(t244647), num(element(C7_103730, 2.0))); }) > 420.0);
double end2_103743 = (equal(e_103722, Value(0.0)) ? 1.0 : (equal(e_103722, Value((num(get(S44_103719, NM(126), SITE(155023))) - 1.0))) ? (-1.0) : 0.0)); double y2_103744 = (num(get(S44_103719, NM(369), SITE(155024))) - 0.55);
(void)f17552((-h4_103731), h4_103731, get(S44_103719, NM(368), SITE(155025)), Value(y2_103744), body3_103738, undefined, MISSING, k_103740, L5_103725, near14_103733, W9_103736, C7_103730, U2_103728, V5_103729);
(void)({ const Value t244648 = L5_103725; ({ const Value t244649[] = {f17551((-h4_103731), Value(y2_103744), Value((near14_103733 * num(W9_103736))), C7_103730, U2_103728, V5_103729), f17551(h4_103731, Value(y2_103744), Value((near14_103733 * num(W9_103736))), C7_103730, U2_103728, V5_103729), ({ Value t244650 = get(S44_103719, NM(369), SITE(155026)); f17551(h4_103731, t244650, Value(((near14_103733 * num(W9_103736)) * 0.72)), C7_103730, U2_103728, V5_103729); }), ({ Value t244651 = get(S44_103719, NM(369), SITE(155027)); f17551((-h4_103731), t244651, Value(((near14_103733 * num(W9_103736)) * 0.72)), C7_103730, U2_103728, V5_103729); }), ({ const Value t244652[] = {body3_103738, Value(1.05)}; call(G.sh3_4830, undefined, t244652, uint32_t(2)); }), k_103740}; invoke(t244648, NM(767), SITE(155028), t244649, uint32_t(6)); }); });
(void)({ const Value t244653 = L5_103725; ({ const Value t244654[] = {({ Value t244655 = get(S44_103719, NM(369), SITE(155029)); f17551((-h4_103731), t244655, Value(((-num(W9_103736)) * 0.72)), C7_103730, U2_103728, V5_103729); }), ({ Value t244656 = get(S44_103719, NM(369), SITE(155030)); f17551(h4_103731, t244656, Value(((-num(W9_103736)) * 0.72)), C7_103730, U2_103728, V5_103729); }), ({ Value t244657 = get(S44_103719, NM(369), SITE(155031)); f17551(h4_103731, t244657, Value((num(W9_103736) * 0.72)), C7_103730, U2_103728, V5_103729); }), ({ Value t244658 = get(S44_103719, NM(369), SITE(155032)); f17551((-h4_103731), t244658, Value((num(W9_103736) * 0.72)), C7_103730, U2_103728, V5_103729); }), ({ const Value t244659[] = {body3_103738, Value(0.92)}; call(G.sh3_4830, undefined, t244659, uint32_t(2)); }), k_103740}; invoke(t244653, NM(767), SITE(155033), t244654, uint32_t(6)); }); });
(void)({ Value t244660 = add(get(S44_103719, NM(368), SITE(155034)), Value(0.1)); f17552((-h4_103731), h4_103731, t244660, add(get(S44_103719, NM(368), SITE(155035)), Value(0.62)), band7_103739, k_103740, 0.015, k_103740, L5_103725, near14_103733, W9_103736, C7_103730, U2_103728, V5_103729); });
Value y02_103745 = add(get(S44_103719, NM(368), SITE(155036)), Value(1.0)); double y12_103746 = (y2_103744 - 0.08);
if (far8_103741) {
(void)f17552(((-h4_103731) + 0.5), (h4_103731 - 0.5), y02_103745, Value(y12_103746), PANE4_103734, Value(2.0), 0.015, k_103740, L5_103725, near14_103733, W9_103736, C7_103730, U2_103728, V5_103729);
} else {
{ double u_103761 = ((-h4_103731) + 0.5);
for (; ((u_103761 + 1.5) < h4_103731); (void)(u_103761 = (u_103761 + 1.75))) {
(void)({ double t244662 = u_103761; f17552(t244662, Jmin((h4_103731 - 0.4), (u_103761 + 1.55)), y02_103745, Value(y12_103746), PANE4_103734, Value(2.0), 0.015, k_103740, L5_103725, near14_103733, W9_103736, C7_103730, U2_103728, V5_103729); });
} }
}
double g_103747 = (back6_103735 * h4_103731);
(void)({ Value t244664 = get(S44_103719, NM(368), SITE(155037)); f17553(t244664, Value(y2_103744), W9_103736, W9_103736, ({ const Value t244663[] = {body3_103738, Value(0.86)}; call(G.sh3_4830, undefined, t244663, uint32_t(2)); }), k_103740, MISSING, L5_103725, g_103747, back6_103735, C7_103730, U2_103728, V5_103729); });
(void)({ Value t244666 = get(S44_103719, NM(369), SITE(155038)); double t244667 = (num(W9_103736) * 0.72); f17553(Value(y2_103744), t244666, W9_103736, Value(t244667), ({ const Value t244665[] = {body3_103738, Value(0.86)}; call(G.sh3_4830, undefined, t244665, uint32_t(2)); }), k_103740, MISSING, L5_103725, g_103747, back6_103735, C7_103730, U2_103728, V5_103729); });
if ((end2_103743 == back6_103735)) {
{
(void)({ Value t244669 = add(get(S44_103719, NM(368), SITE(155039)), Value(0.1)); Value t244670 = add(get(S44_103719, NM(368), SITE(155040)), Value(0.62)); f17553(t244669, t244670, W9_103736, W9_103736, ({ const Value t244668[] = {band7_103739, Value(0.86)}; call(G.sh3_4830, undefined, t244668, uint32_t(2)); }), k_103740, 0.015, L5_103725, g_103747, back6_103735, C7_103730, U2_103728, V5_103729); });
(void)({ Value t244671 = add(y02_103745, Value(0.1)); double t244672 = (num(W9_103736) * 0.82); double t244673 = (num(W9_103736) * 0.82); f17553(t244671, Value(y12_103746), Value(t244672), Value(t244673), listed({Value(70.0), Value(82.0), Value(92.0)}), k_103740, 0.015, L5_103725, g_103747, back6_103735, C7_103730, U2_103728, V5_103729); });
Value lit8_103769 = ((back6_103735 > 0.0) ? listed({Value(255.0), Value(250.0), Value(232.0)}) : listed({Value(255.0), Value(72.0), Value(58.0)}));
for (Walk t244674(listed({Value((-1.0)), Value(1.0)})); t244674.next();) { Value v_103770 = t244674.now();
{
(void)({ const Value t244675 = L5_103725; ({ const Value t244676[] = {({ Value t244677 = add(get(S44_103719, NM(368), SITE(155041)), Value(0.68)); f17551((g_103747 + (back6_103735 * 0.03)), t244677, Value(((num(v_103770) * num(W9_103736)) * 0.5)), C7_103730, U2_103728, V5_103729); }), ({ Value t244678 = add(get(S44_103719, NM(368), SITE(155042)), Value(0.68)); f17551((g_103747 + (back6_103735 * 0.03)), t244678, Value(((num(v_103770) * num(W9_103736)) * 0.82)), C7_103730, U2_103728, V5_103729); }), ({ Value t244679 = add(get(S44_103719, NM(368), SITE(155043)), Value(0.9)); f17551((g_103747 + (back6_103735 * 0.03)), t244679, Value(((num(v_103770) * num(W9_103736)) * 0.82)), C7_103730, U2_103728, V5_103729); }), ({ Value t244680 = add(get(S44_103719, NM(368), SITE(155044)), Value(0.9)); f17551((g_103747 + (back6_103735 * 0.03)), t244680, Value(((num(v_103770) * num(W9_103736)) * 0.5)), C7_103730, U2_103728, V5_103729); }), lit8_103769, Value(2.0)}; invoke(t244675, NM(767), SITE(155045), t244676, uint32_t(6)); }); });
(void)({ const Value t244681 = get(self, NM(197), SITE(155046)); ({ const Value t244682[] = {listed({({ Value t244683 = add(get(S44_103719, NM(368), SITE(155047)), Value(0.79)); f17551((g_103747 + (back6_103735 * 0.06)), t244683, Value(((num(v_103770) * num(W9_103736)) * 0.66)), C7_103730, U2_103728, V5_103729); }), ({ const Value t244684 = lit8_103769; ({ const Value t244685[] = {Value(function(w17554, "", 1, {}, 2))}; invoke(t244684, NM(16), SITE(155048), t244685, uint32_t(1)); }); }), Value(((back6_103735 > 0.0) ? 0.8 : 0.45))})}; invoke(t244681, NM(2), SITE(155049), t244682, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// clear 147727
Value w17624(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246036 = get(self, NM(806), SITE(156171)); ({ const Value t246037[] = {Value(0.0)}; invoke(t246036, NM(204), SITE(156172), t246037, uint32_t(1)); }); });
(void)({ Value t246040 = get(self, NM(220), SITE(156174)); ({ const double t246039 = ({ const double t246038 = (-1.0); put(get(self, NM(220), SITE(156173)), Value(1.0), Value(t246038)); t246038; }); put(t246040, Value(0.0), Value(t246039)); t246039; }); });
(void)({ Value t246043 = get(self, NM(473), SITE(156176)); ({ const double t246042 = ({ const double t246041 = 0.0; put(get(self, NM(473), SITE(156175)), Value(1.0), Value(t246041)); t246041; }); put(t246043, Value(0.0), Value(t246042)); t246042; }); });
(void)({ const double t246044 = (-1000000000.0); set(self, NM(1294), Value(t246044), SITE(156177)); t246044; });
(void)({ const double t246045 = 0.0; set(self, NM(1973), Value(t246045), SITE(156178)); t246045; });
return undefined;
}
// lift 147735
Value w17625(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t246048 = get(self, NM(220), SITE(156180)); ({ const double t246047 = ({ const double t246046 = (-1.0); put(get(self, NM(220), SITE(156179)), Value(1.0), Value(t246046)); t246046; }); put(t246048, Value(0.0), Value(t246047)); t246047; }); });
(void)({ Value t246051 = get(self, NM(473), SITE(156182)); ({ const double t246050 = ({ const double t246049 = 0.0; put(get(self, NM(473), SITE(156181)), Value(1.0), Value(t246049)); t246049; }); put(t246051, Value(0.0), Value(t246050)); t246050; }); });
return undefined;
}
// function 148249
Value w17653(const Call& c) { (void)c;     Value q2_104449 = c[0]; 
return Value((equal(get(q2_104449, NM(83), SITE(156714)), TX(54)) || equal(get(q2_104449, NM(83), SITE(156715)), TX(55))));
}
// function 149118
Value w17729(const Call& c) { (void)c;   const double k__104842 = num(c.fn->held_()[0]); const Value S44_104843 = c.fn->held_()[1]; const Value o_104849 = c.fn->held_()[2];  Value v_104850 = c[0]; Value i_104851 = c[1]; 
return Value(({ double t247491 = (num(v_104850) * (1.0 - (0.6 * k__104842))); (t247491 + ({ double t247490 = (k__104842 * num(element(S44_104843, i_104851))); (t247490 * (0.45 + ((0.55 * num(element(o_104849, i_104851))) / 230.0))); })); }));
}
// function 149567
Value w17774(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K2_104995 = c.fn->held_()[0]; const Value st6_104954 = c.fn->held_()[1]; const Value s2_104958 = c.fn->held_()[2];   
return ({ const Value t248597 = get(self, NM(579), SITE(158440)); ({ const Value t248598[] = {self, K2_104995, st6_104954, s2_104958}; invoke(t248597, NM(451), SITE(158441), t248598, uint32_t(4)); }); });
}
// body 149974
Value w17810(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh4_105384 = c[0]; Value p_105385 = c[1]; Value a2_105386 = c[2]; Value pitch_105387 = c[3]; Value roll6_105388 = c[4]; Value lamps4_105389 = c[5]; Value K2_105390 = c[6]; Value L5_105391 = c[7]; Value cheap_105392 = c[8]; Value bent2_105393 = c[9]; Value who3_105394 = c[10]; 
Value gl_105395 = get(self, NM(537), SITE(158982)); Value g_105396 = get(gl_105395, NM(127), SITE(158983)); Value e_105397 = get(self, NM(287), SITE(158984)); Value at19_105398 = listed({Value(({ Value t249217 = element(p_105385, 0.0); (num(t249217) - num(element(e_105397, 0.0))); })), Value(({ Value t249218 = element(p_105385, 1.0); (num(t249218) - num(element(e_105397, 1.0))); })), Value(({ Value t249219 = element(p_105385, 2.0); (num(t249219) - num(element(e_105397, 2.0))); }))}); Value turn8_105399 = ({ const Value t249220[] = {a2_105386, pitch_105387, roll6_105388}; call(G.turnOf3_4768, undefined, t249220, uint32_t(3)); }); Value sun_105400 = get(get(K2_105390, NM(544), SITE(158985)), NM(501), SITE(158986));
if (truthy(get(self, NM(12), SITE(158987)))) {
{ double i_105403 = 0.0;
for (; (i_105403 < 3.0); (i_105403 = (i_105403 + 1.0))) {
(void)({ const Value t249222 = turn8_105399; const Value t249223 = Value(i_105403); const Value t249224 = element(t249222, t249223); const double t249225 = (num(t249224) * (-1.0)); put(t249222, t249223, Value(t249225)); t249225; });
} }
}
if (!equal(cheap_105392, Value(2.0))) {
{
(void)({ const Value t249226 = self; ({ const Value t249227[] = {at19_105398, turn8_105399, sh4_105384, Value((0.34 + (0.3 * num(get(L5_105391, NM(501), SITE(158988))))))}; invoke(t249226, NM(239), SITE(158989), t249227, uint32_t(4)); }); });
}
}
if (equal(cheap_105392, Value(3.0))) {
return undefined;
}
Value po_105401 = ({ const Value t249229 = self; Value t249228 = get(t249229, NM(3430), SITE(158990)); if (!truthy(t249228)) { t249228 = ({ const Value t249230[] = {Value(16.0)}; construct(global(NM(205), SITE(158992)), t249230, uint32_t(1)); }); set(t249229, NM(3430), t249228, SITE(158991)); } t249228; });
Value pc_105402 = ({ const Value t249232 = self; Value t249231 = get(t249232, NM(3692), SITE(158993)); if (!truthy(t249231)) { t249231 = listed({Value(1.0), Value(1.0), Value(1.0)}); set(t249232, NM(3692), t249231, SITE(158994)); } t249231; });
(void)({ const Value t249233 = po_105401; ({ const Value t249234[] = {Value(0.0)}; invoke(t249233, NM(204), SITE(158995), t249234, uint32_t(1)); }); });
(void)({ const Value t249235 = self; ({ const Value t249236[] = {at19_105398, po_105401, pc_105402, L5_105391, cheap_105392, Value(equal(sh4_105384, ({ Value t249238; t249238 = ({ const Value t249239 = get(get(self, NM(1195), SITE(158996)), NM(1077), SITE(158997)); if (t249239.none()) goto L249237; get(t249239, NM(124), SITE(158998)); }); L249237: t249238; }))), (truthy(({ const Value t249242 = get(sh4_105384, NM(212), SITE(159000)); !truthy(t249242) ? t249242 : Value(!truthy(cheap_105392)); })) ? ({ const Value t249240 = self; ({ const Value t249241[] = {at19_105398}; invoke(t249240, NM(3693), SITE(158999), t249241, uint32_t(1)); }); }) : Value(0.0))}; invoke(t249235, NM(3694), SITE(159001), t249236, uint32_t(7)); }); });
(void)({ const Value t249243 = gl_105395; ({ const Value t249244[] = {get(sh4_105384, NM(1442), SITE(159002))}; invoke(t249243, NM(1137), SITE(159003), t249244, uint32_t(1)); }); });
(void)({ const Value t249245 = gl_105395; ({ const Value t249246[] = {TX(2744), made(SHAPE(2437), {Value(0.0), turn8_105399, ({ const Value t249250 = ({ Value t249248; t249248 = ({ const Value t249249 = bent2_105393; if (t249249.none()) goto L249247; get(t249249, NM(60), SITE(159004)); }); L249247: t249248; }); truthy(t249250) ? t249250 : G.NONE9_4981; }), ({ const Value t249254 = ({ Value t249252; t249252 = ({ const Value t249253 = bent2_105393; if (t249253.none()) goto L249251; get(t249253, NM(129), SITE(159005)); }); L249251: t249252; }); truthy(t249254) ? t249254 : G.NONE9_4981; }), po_105401, pc_105402, Value(1.0), Value(1.0), get(sh4_105384, NM(6), SITE(159006)), get(sh4_105384, NM(328), SITE(159007)), lamps4_105389, get(sh4_105384, NM(1778), SITE(159008)), listed({Value(({ double t249255 = std::sin(num(get(sun_105400, NM(550), SITE(159009)))); (t249255 * std::cos(num(get(sun_105400, NM(547), SITE(159010))))); })), Value(Jmax(0.05, std::sin(num(get(sun_105400, NM(547), SITE(159011)))))), Value(({ double t249256 = (-std::cos(num(get(sun_105400, NM(550), SITE(159012))))); (t249256 * std::cos(num(get(sun_105400, NM(547), SITE(159013))))); }))}), get(L5_105391, NM(501), SITE(159014)), Value((equal(cheap_105392, Value(2.0)) ? 0.0 : 1.0)), get(sh4_105384, NM(140), SITE(159015)), Value(5.0), G.NONE9_4981, get(self, NM(2436), SITE(159016)), get(self, NM(898), SITE(159017)), (truthy(get(sh4_105384, NM(212), SITE(159020))) ? ({ const Value t249257 = self; ({ const Value t249258[] = {at19_105398, turn8_105399, who3_105394, get(sh4_105384, NM(1944), SITE(159018))}; invoke(t249257, NM(3698), SITE(159019), t249258, uint32_t(4)); }); }) : Value(0.0))})}; invoke(t249245, NM(855), SITE(159021), t249246, uint32_t(2)); }); });
if (truthy(({ const Value t249263 = ({ const Value t249259 = get(sh4_105384, NM(160), SITE(159022)); !truthy(t249259) ? t249259 : element(get(self, NM(3667), SITE(159023)), 0.0); }); !truthy(t249263) ? t249263 : Value(equal(sh4_105384, ({ Value t249261; t249261 = ({ const Value t249262 = get(get(self, NM(1195), SITE(159024)), NM(1077), SITE(159025)); if (t249262.none()) goto L249260; get(t249262, NM(124), SITE(159026)); }); L249260: t249261; }))); }))) {
{
(void)({ const Value t249264 = gl_105395; ({ const Value t249265[] = {TX(14017), get(self, NM(3667), SITE(159027))}; invoke(t249264, NM(76), SITE(159028), t249265, uint32_t(2)); }); });
(void)({ const Value t249266 = gl_105395; ({ const Value t249267[] = {TX(4899), get(sh4_105384, NM(160), SITE(159029))}; invoke(t249266, NM(76), SITE(159030), t249267, uint32_t(2)); }); });
(void)({ const Value t249268 = gl_105395; ({ const Value t249269[] = {TX(14018), get(get(gl_105395, NM(2080), SITE(159031)), NM(545), SITE(159032))}; invoke(t249268, NM(76), SITE(159033), t249269, uint32_t(2)); }); });
}
}
(void)({ const Value t249270 = gl_105395; ({ const Value t249271[] = {TX(624), at19_105398}; invoke(t249270, NM(76), SITE(159034), t249271, uint32_t(2)); }); });
if ((!truthy(get(sh4_105384, NM(212), SITE(159035))) && !truthy(cheap_105392))) {
{
(void)({ const Value t249272 = g_105396; ({ const Value t249273[] = {get(g_105396, NM(3598), SITE(159036))}; invoke(t249272, NM(1827), SITE(159037), t249273, uint32_t(1)); }); });
(void)({ const Value t249274 = g_105396; ({ const Value t249275[] = {(truthy(get(self, NM(12), SITE(159040))) ? get(g_105396, NM(3699), SITE(159038)) : get(g_105396, NM(3700), SITE(159039)))}; invoke(t249274, NM(3701), SITE(159041), t249275, uint32_t(1)); }); });
(void)({ const Value t249276 = gl_105395; ({ const Value t249277[] = {get(sh4_105384, NM(1890), SITE(159042))}; invoke(t249276, NM(451), SITE(159043), t249277, uint32_t(1)); }); });
(void)({ const Value t249278 = g_105396; ({ const Value t249279[] = {get(g_105396, NM(3598), SITE(159044))}; invoke(t249278, NM(1984), SITE(159045), t249279, uint32_t(1)); }); });
}
}
(void)({ const Value t249280 = gl_105395; ({ const Value t249281[] = {TX(969), Value(0.0)}; invoke(t249280, NM(76), SITE(159046), t249281, uint32_t(2)); }); });
(void)({ const Value t249282 = gl_105395; ({ const Value t249283[] = {get(sh4_105384, NM(1890), SITE(159047))}; invoke(t249282, NM(451), SITE(159048), t249283, uint32_t(1)); }); });
return undefined;
}
// function 150125
Value w17828(const Call& c) { (void)c;   const Value po_105495 = c.fn->held_()[0]; const double k_105507 = num(c.fn->held_()[1]); const Value c2_105504 = c.fn->held_()[2];  const Value t249536 = listOf(c[0]); Value l_105535 = element(t249536, 1.0); Value w_105536 = element(t249536, 2.0); Value e_105537 = element(t249536, 3.0); Value i_105538 = c[1]; 
(void)({ const Value t249537 = po_105495; ({ const Value t249538[] = {listed({element(l_105535, 0.0), element(l_105535, 1.0), element(l_105535, 2.0), Value((num(w_105536) * k_105507))}), Value((4.0 + (num(i_105538) * 4.0)))}; invoke(t249537, NM(76), SITE(159258), t249538, uint32_t(2)); }); });
(void)({ double t249539 = (num(e_105537) * k_105507); f17827(t249539, element(l_105535, 4.0), c2_105504); });
return undefined;
}
// dust 151796
Value w17964(const Call& c) { Globals& G = *now_; (void)c;     Value o_106391 = c[0]; Value u_106392 = c[1]; 
bool leg3_106393 = (Jmod(num(u_106392), 2.2) > 1.1); double w_106394 = (std::sin(((num(u_106392) * G.TAU63_5032) * 2.6)) * 0.06);
(void)({ const Value t251374[] = {o_106391, Value((G.STAND2_5056 - (0.03 * double(leg3_106393)))), Value((leg3_106393 ? 26.0 : 6.0)), Value((leg3_106393 ? 30.0 : 22.0)), (leg3_106393 ? TX(14029) : TX(4210)), (leg3_106393 ? TX(14030) : TX(4210))}; call(G.pose3_5072, undefined, t251374, uint32_t(6)); });
(void)({ const Value t251375 = o_106391; const Value t251376 = Value(10.0); const Value t251377 = element(t251375, t251376); const Value t251378 = add(t251377, Value(w_106394)); put(t251375, t251376, t251378); t251378; });
(void)({ const Value t251379 = o_106391; const Value t251380 = Value(12.0); const Value t251381 = element(t251379, t251380); const double t251382 = (num(t251381) - w_106394); put(t251379, t251380, Value(t251382)); t251382; });
return undefined;
}
// fy 152146
Value w17997(const Call& c) { Globals& G = *now_; (void)c;     Value y_106522 = c[0]; 
return Value(({ double t251761 = G.Fy_5081; (t251761 - (num(y_106522) * num(G.Fk_5082))); }));
}
// getUp 152745
Value w18032(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_106665 = c[0]; 
return listed({({ const Value t252259[] = {Value(0.0), Value(0.0), Value(0.16), Value((-14.0)), Value(8.0), listed({Value(0.62), Value(G.AN_5052), Value(34.0)}), listed({Value(0.44), Value(G.AN_5052), Value(6.0)}), TX(14033), TX(14033), Value(180.0)}; call(G.key3_5078, undefined, t252259, uint32_t(10)); }), ({ const Value t252260[] = {Value((0.45 / num(w_106665))), Value(0.0), Value(0.22), Value(24.0), Value(14.0), listed({Value(0.4), Value(G.AN_5052), Value(0.0)}), listed({Value(0.3), Value(G.AN_5052), Value(0.0)}), TX(14029), TX(14033), Value(180.0)}; call(G.key3_5078, undefined, t252260, uint32_t(10)); }), ({ const Value t252261[] = {Value((1.0 / num(w_106665))), Value((-0.22)), Value(0.44), Value(40.0), Value(10.0), listed({Value(0.18), Value(G.AN_5052), Value(0.0)}), listed({Value((-0.2)), Value(0.1), Value((-50.0))}), TX(14029), TX(14029), Value(180.0)}; call(G.key3_5078, undefined, t252261, uint32_t(10)); }), ({ const Value t252262[] = {Value((1.6 / num(w_106665))), Value((-0.36)), Value(0.72), Value(26.0), Value(8.0), listed({Value(0.04), Value(G.AN_5052), Value(0.0)}), listed({Value((-0.05)), Value(0.09), Value((-25.0))}), TX(14029), TX(14030), Value(180.0)}; call(G.key3_5078, undefined, t252262, uint32_t(10)); }), ({ const Value t252263[] = {Value((2.1 / num(w_106665))), Value((-0.4)), Value(G.STAND2_5056), Value(2.0), Value(6.0), listed({Value(0.0), Value(G.AN_5052), Value(0.0)}), listed({Value(0.0), Value(G.AN_5052), Value(0.0)}), TX(2301), TX(2301), Value(180.0)}; call(G.key3_5078, undefined, t252263, uint32_t(10)); })});
}
// turning 155010
Value w18174(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_107887 = c[0]; 
Value t_107888 = get(self, NM(174), SITE(164568)); Value D11_107889 = get(t_107888, NM(1107), SITE(164569)); Value T6_107890 = (truthy(({ const Value t255798 = ({ const Value t255797 = get(t_107888, NM(515), SITE(164572)); !truthy(t255797) ? t255797 : Value(!truthy(get(t_107888, NM(2540), SITE(164573)))); }); !truthy(t255798) ? t255798 : Value(!truthy(get(st6_107887, NM(457), SITE(164574)))); })) ? get(({ const Value t255796[] = {get(t_107888, NM(515), SITE(164570))}; call(G.liveOf_2693, undefined, t255796, uint32_t(1)); }), NM(843), SITE(164571)) : null);
if (!truthy(T6_107890)) {
return Value(0.0);
}
if (truthy(get(st6_107887, NM(1066), SITE(164575)))) {
return Value((truthy(({ const Value t255802 = ({ Value t255800; t255800 = ({ const Value t255801 = D11_107889; if (t255801.none()) goto L255799; get(t255801, NM(638), SITE(164576)); }); L255799: t255800; }); !truthy(t255802) ? t255802 : Value(less(get(D11_107889, NM(473), SITE(164577)), Value(0.0), 1)); })) ? (-1.0) : 1.0));
}
double d_107891 = ({ Value t255803 = get(T6_107890, NM(809), SITE(164578)); (num(t255803) - num(get(T6_107890, NM(143), SITE(164579)))); });
return Value((((!truthy(({ Value t255805; t255805 = ({ const Value t255806 = D11_107889; if (t255806.none()) goto L255804; get(t255806, NM(638), SITE(164580)); }); L255804: t255805; })) && (std::fabs(d_107891) > 0.12)) && (std::fabs(num(get(T6_107890, NM(1592), SITE(164581)))) > 0.05)) ? ((d_107891 > 0.0) ? (-1.0) : 1.0) : 0.0));
}
// under 155136
Value w18192(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_107941 = c[0]; Value t_107942 = c[1]; Value r4_107943 = c[2]; Value b_107944 = c[3]; 
return ({ const Value t255944 = get(self, NM(2642), SITE(164737)); !truthy(t255944) ? t255944 : ({ const Value t255942 = ({ Arr* t255939 = array(2); spread(t255939, ({ const Value t255940 = get(get(self, NM(1582), SITE(164738)), NM(1037), SITE(164739)); truthy(t255940) ? t255940 : Value(array()); })); spread(t255939, ({ const Value t255941 = get(get(self, NM(1582), SITE(164740)), NM(3735), SITE(164741)); truthy(t255941) ? t255941 : Value(array()); })); Value{t255939}; }); ({ const Value t255943[] = {Value(function(w18193, "", 1, {l_107941, r4_107943, t_107942, b_107944}, 2))}; invoke(t255942, NM(73), SITE(164742), t255943, uint32_t(1)); }); }); });
}
// waits 155350
Value w18221(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ Value t256371; t256371 = ({ const Value t256372 = get(self, NM(3870), SITE(165172)); if (t256372.none()) goto L256370; get(t256372, NM(2604), SITE(165173)); }); L256370: t256371; }))) {
return made(SHAPE(2489), {get(get(self, NM(3870), SITE(165174)), NM(2604), SITE(165175))});
}
return ((!truthy(get(self, NM(1850), SITE(165179))) || !truthy(get(self, NM(2399), SITE(165180)))) ? null : (truthy(get(self, NM(1603), SITE(165178))) ? ({ const Value t256373 = get(self, NM(1603), SITE(165176)); invoke(t256373, NM(1721), SITE(165177), nullptr, uint32_t(0)); }) : made(SHAPE(2384), {G.START_252})));
}
// function 156447
Value w18329(const Call& c) { (void)c;   Box* id_108475 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value end2_108492 = c.fn->held_()[1];  Value e_108515 = c[0]; 
if (({ Value t257931 = get(e_108515, NM(2575), SITE(166748)); equal(t257931, id_108475->v); })) {
(void)({ const Value t257932[] = {Value(false)}; call(end2_108492, undefined, t257932, uint32_t(1)); });
}
return undefined;
}
// function 156471
Value w18338(const Call& c) { (void)c;   const Value open11_108525 = c.fn->held_()[0];  Value n3_108542 = c[0]; Value k_108543 = c[1]; 
return glue({TX(14242), k_108543, TX(14238), (truthy(open11_108525) ? TX(2) : TX(2958)), TX(5143), n3_108542, TX(5149)});
}
// function 156582
Value w18353(const Call& c) { (void)c;   const Value done2_108571 = c.fn->held_()[0];   
return ({ const Value t258227[] = {Value(true)}; call(done2_108571, undefined, t258227, uint32_t(1)); });
}
// step 158186
Value w18480(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_109036 = c[0]; Value H7_109037 = c[1]; 
Value X_109038 = get(self, NM(1565), SITE(168260)); double x_109039 = ({ Value t259555 = get(self, NM(103), SITE(168261)); (num(t259555) - num(get(X_109038, NM(461), SITE(168262)))); }); Value v_109040 = get(self, NM(296), SITE(168263));
if (truthy(get(self, NM(143), SITE(168264)))) {
return ({ const Value t259556 = self; ({ const Value t259557[] = {dt_109036, ({ const Value t259558 = X_109038; ({ const Value t259559[] = {Value(x_109039)}; invoke(t259558, NM(152), SITE(168265), t259559, uint32_t(1)); }); })}; invoke(t259556, NM(374), SITE(168266), t259557, uint32_t(2)); }); });
}
if (!truthy(get(H7_109037, NM(1136), SITE(168267)))) {
{
(void)({ const double t259561 = ({ const double t259560 = 0.0; set(self, NM(866), Value(t259560), SITE(168268)); t259560; }); set(self, NM(296), Value(t259561), SITE(168269)); t259561; });
(void)({ const Value t259562 = self; ({ const Value t259563[] = {dt_109036, H7_109037}; invoke(t259562, NM(3950), SITE(168270), t259563, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t259564 = self; const Value t259566 = get(t259564, NM(2055), SITE(168271)); const Value t259567 = add(t259566, dt_109036); set(t259564, NM(2055), t259567, SITE(168272)); t259567; });
if (({ Value t259568 = get(self, NM(2055), SITE(168273)); less(t259568, get(self, NM(3055), SITE(168274)), 0); })) {
{
(void)({ const Value t259569 = self; ({ const Value t259570[] = {dt_109036, H7_109037}; invoke(t259569, NM(3950), SITE(168275), t259570, uint32_t(2)); }); });
return undefined;
}
}
if ((less(get(self, NM(1162), SITE(168276)), Value(0.0), 1) && ({ double t259575 = ({ const Value t259571 = self; const Value t259573 = get(t259571, NM(1162), SITE(168277)); const double t259574 = (num(t259573) - (2600.0 * num(dt_109036))); set(t259571, NM(1162), Value(t259574), SITE(168278)); t259574; }); less(Value(t259575), get(get(self, NM(302), SITE(168279)), NM(0), SITE(168280)), 0); }))) {
(void)({ const double t259576 = 0.0; set(self, NM(1162), Value(t259576), SITE(168281)); t259576; });
}
if ((less(get(self, NM(3941), SITE(168282)), Value(0.0), 1) && (({ const Value t259577 = self; const Value t259579 = get(t259577, NM(3941), SITE(168283)); const double t259580 = (num(t259579) - num(dt_109036)); set(t259577, NM(3941), Value(t259580), SITE(168284)); t259580; }) <= 0.0))) {
(void)({ const Value t259581 = TX(2); set(self, NM(2222), t259581, SITE(168285)); t259581; });
}
if (less(get(self, NM(3942), SITE(168286)), Value(0.0), 1)) {
(void)({ const Value t259582 = self; const Value t259584 = get(t259582, NM(3942), SITE(168287)); const double t259585 = (num(t259584) - num(dt_109036)); set(t259582, NM(3942), Value(t259585), SITE(168288)); t259585; });
}
if ((({ const Value t259586 = self; const Value t259588 = get(t259586, NM(3146), SITE(168289)); const double t259589 = (num(t259588) - num(dt_109036)); set(t259586, NM(3146), Value(t259589), SITE(168290)); t259589; }) <= 0.0)) {
{
(void)({ const Value t259590 = self; const Value t259592 = get(t259590, NM(3146), SITE(168291)); const Value t259593 = add(t259592, Value((1.0 / num(get(get(self, NM(863), SITE(168292)), NM(2706), SITE(168293)))))); set(t259590, NM(3146), t259593, SITE(168294)); t259593; });
(void)({ const Value t259594 = self; ({ const Value t259595[] = {H7_109037, Value(x_109039), v_109040}; invoke(t259594, NM(3951), SITE(168295), t259595, uint32_t(3)); }); });
}
}
Value k_109041 = ({ const Value t259596 = X_109038; ({ const Value t259597[] = {Value(x_109039)}; invoke(t259596, NM(152), SITE(168296), t259597, uint32_t(1)); }); }); double late3_109042 = (equal(get(self, NM(2222), SITE(168297)), TX(3557)) ? (-0.22) : 0.1); double g_109043 = ({ const double t259600 = ({ Value t259599 = get(H7_109037, NM(2361), SITE(168298)); (num(t259599) * (less(get(H7_109037, NM(777), SITE(168300)), Value(0.6), 1) ? (1.0 - (0.8 * num(({ const Value t259598[] = {get(H7_109037, NM(777), SITE(168299)), v_109040}; call(G.swims_5311, undefined, t259598, uint32_t(2)); })))) : 1.0)); }); set(self, NM(3946), Value(t259600), SITE(168301)); t259600; }); double lim9_109044 = Jmin(198.0, (({ Value t259605 = ({ const Value t259601 = X_109038; ({ const Value t259602[] = {get(self, NM(142), SITE(168302)), Value((x_109039 + (num(v_109040) * late3_109042)))}; invoke(t259601, NM(267), SITE(168303), t259602, uint32_t(2)); }); }); (num(t259605) * (1.0 + ({ Value t259604 = get(get(self, NM(863), SITE(168304)), NM(3952), SITE(168305)); (num(t259604) * num(({ const Value t259603[] = {Value((x_109039 / num(get(X_109038, NM(85), SITE(168306)))))}; call(G.fresh3_5312, undefined, t259603, uint32_t(1)); }))); }))); }) * ((g_109043 < 1.0) ? std::sqrt(g_109043) : 1.0))); double M7_109045 = (num(get(X_109038, NM(2020), SITE(168307))) * g_109043);
double want_109046 = (equal(get(self, NM(507), SITE(168308)), null) ? lim9_109044 : Jmin(lim9_109044, 33.0));
Value room9_109047 = ({ const Value t259606 = self; ({ const Value t259607[] = {H7_109037, v_109040}; invoke(t259606, NM(1507), SITE(168309), t259607, uint32_t(2)); }); });
(void)(want_109046 = Jmin(want_109046, num(room9_109047)));
double e_109048 = (num(v_109040) - want_109046); double B14_109049 = (num(get(get(self, NM(779), SITE(168310)), NM(392), SITE(168311))) * M7_109045);
double gas_109050 = 0.0; Value brake_109051 = Value(0.0);
if ((e_109048 > 0.25)) {
(void)(brake_109051 = ({ const Value t259608[] = {Value((0.18 + (e_109048 * 0.55))), Value(0.0), Value(((equal(get(self, NM(507), SITE(168312)), null) || less(v_109040, room9_109047, 1)) ? 0.97 : 0.35))}; call(G.clamp4_264, undefined, t259608, uint32_t(3)); }));
} else {
(void)(gas_109050 = ({ Value t259610 = get(get(self, NM(863), SITE(168313)), NM(191), SITE(168314)); Jmin(num(t259610), num(((e_109048 < (-0.6)) ? Value(1.0) : ({ const Value t259609[] = {Value((0.25 - e_109048)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t259609, uint32_t(3)); })))); }));
}
if (equal(get(self, NM(2222), SITE(168315)), TX(537))) {
(void)(gas_109050 = Jmin(gas_109050, 0.2));
}
(void)({ const double t259611 = gas_109050; set(self, NM(2027), Value(t259611), SITE(168316)); t259611; });
(void)({ const Value t259612 = brake_109051; set(self, NM(392), t259612, SITE(168317)); t259612; });
(void)({ Value t259614 = get(self, NM(302), SITE(168319)); ({ const Value t259613 = get(self, NM(449), SITE(168318)); set(t259614, NM(2075), t259613, SITE(168320)); t259613; }); });
(void)({ const Value t259615 = v_109040; set(get(self, NM(302), SITE(168321)), NM(296), t259615, SITE(168322)); t259615; });
(void)({ const Value t259616 = get(self, NM(302), SITE(168323)); ({ const Value t259617[] = {dt_109036, Value((less(v_109040, get(get(self, NM(779), SITE(168324)), NM(13), SITE(168325)), 1) ? 0.0 : gas_109050)), brake_109051, element(get(X_109038, NM(648), SITE(168326)), k_109041), element(get(X_109038, NM(732), SITE(168327)), k_109041), get(self, NM(2270), SITE(168328)), Value(M7_109045), ({ Value t259618 = get(self, NM(3943), SITE(168329)); add(t259618, Value((equal(get(self, NM(2222), SITE(168330)), TX(5200)) ? 0.45 : 0.0))); })}; invoke(t259616, NM(2009), SITE(168331), t259617, uint32_t(8)); }); });
Value u_109052 = get(get(self, NM(302), SITE(168332)), NM(296), SITE(168333));
bool on14_109053 = (({ Value t259619 = get(self, NM(8), SITE(168334)); less(t259619, element(get(X_109038, NM(526), SITE(168335)), k_109041), 1); }) && ({ Value t259620 = get(self, NM(8), SITE(168336)); less(t259620, element(get(X_109038, NM(12), SITE(168337)), k_109041), 0); })); double mu_109054 = (on14_109053 ? 1.0 : G.DIRT2_5317); Value c2_109055 = element(get(X_109038, NM(722), SITE(168338)), k_109041); double ask2_109056 = (({ Value t259621 = u_109052; (num(t259621) * num(u_109052)); }) * std::fabs(num(c2_109055))); double hold4_109057 = (num(({ const Value t259622[] = {get(self, NM(779), SITE(168339)), u_109052, Value(M7_109045), get(self, NM(2011), SITE(168340))}; call(G.sideOf2_5289, undefined, t259622, uint32_t(4)); })) * mu_109054); double over25_109058 = (ask2_109056 - hold4_109057);
if (!on14_109053) {
(void)(u_109052 = Value(({ double t259624 = Jmin(num(u_109052), 6.0); Jmax(t259624, ({ Value t259623 = u_109052; (num(t259623) - ((1.6 + (0.03 * num(u_109052))) * num(dt_109036))); })); })));
}
double free4_109059 = ({ const double t259625 = Jmin(7.0, Jmax(1.2, (std::sqrt(Jmax(0.0, ((hold4_109057 * hold4_109057) - (ask2_109056 * ask2_109056)))) * 0.6))); set(self, NM(661), Value(t259625), SITE(168341)); t259625; }); double ay2_109060 = Jmin(free4_109059, (truthy(({ const Value t259626 = get(self, NM(3945), SITE(168342)); !truthy(t259626) ? t259626 : Value(less(u_109052, Value(0.5), 1)); })) ? Jmax(2.6, (1.2 + (0.35 * num(u_109052)))) : (1.2 + (0.35 * num(u_109052))))); double top3_109061 = (truthy(get(self, NM(3945), SITE(168343))) ? Jmin(({ double t259628 = (0.3 * num(u_109052)); Jmax(t259628, Jmin(({ double t259627 = G.TURN2_5316; (t259627 * num(u_109052)); }), 2.6)); }), 4.6) : Jmin((0.3 * num(u_109052)), 4.6)); double d_109062 = ({ Value t259636 = ({ const Value t259629[] = {({ Value t259631 = get(self, NM(809), SITE(168344)); add(t259631, Value((less(get(self, NM(2034), SITE(168347)), Value(60.0), 0) ? ({ double t259630 = (0.3 * std::sin((num(get(self, NM(2055), SITE(168345))) * 1.7))); (t259630 * (1.0 - (num(get(self, NM(2034), SITE(168346))) / 60.0))); }) : 0.0))); }), ({ const Value t259632 = self; ({ const Value t259633[] = {k_109041}; invoke(t259632, NM(3953), SITE(168348), t259633, uint32_t(1)); }); }), ({ const Value t259634 = self; ({ const Value t259635[] = {k_109041}; invoke(t259634, NM(3954), SITE(168349), t259635, uint32_t(1)); }); })}; call(G.clamp4_264, undefined, t259629, uint32_t(3)); }); (num(t259636) - num(get(self, NM(8), SITE(168350)))); }); double to2_109063 = (Jsign(d_109062) * Jmin(Jmin(top3_109061, std::sqrt(((1.5 * ay2_109060) * std::fabs(d_109062)))), (5.0 * std::fabs(d_109062))));
(void)({ const Value t259637 = self; const Value t259639 = get(t259637, NM(866), SITE(168351)); const Value t259640 = add(t259639, ({ const Value t259641[] = {Value((to2_109063 - num(get(self, NM(866), SITE(168352))))), Value((((-ay2_109060) * 1.3) * num(dt_109036))), Value(((ay2_109060 * 1.3) * num(dt_109036)))}; call(G.clamp4_264, undefined, t259641, uint32_t(3)); })); set(t259637, NM(866), t259640, SITE(168353)); t259640; });
if ((over25_109058 > 0.0)) {
{
(void)({ const Value t259642 = self; const Value t259644 = get(t259642, NM(866), SITE(168354)); const Value t259645 = add(t259644, Value((((Jsign(num(c2_109055)) * over25_109058) * num(dt_109036)) * 0.8))); set(t259642, NM(866), t259645, SITE(168355)); t259645; });
(void)(u_109052 = Value(({ Value t259647 = u_109052; (num(t259647) - ({ Value t259646 = u_109052; Jmin(num(t259646), ((over25_109058 * 0.25) * num(dt_109036))); })); })));
}
}
(void)({ const Value t259652 = ({ const Value t259651 = ({ const Value t259648 = get(self, NM(2059), SITE(168356)); !truthy(t259648) ? t259648 : Value(less(u_109052, Value(0.6), 0)); }); !truthy(t259651) ? t259651 : ({ const Value t259649 = self; ({ const Value t259650[] = {H7_109037}; invoke(t259649, NM(3069), SITE(168357), t259650, uint32_t(1)); }); }); }); set(self, NM(158), t259652, SITE(168358)); t259652; });
if (truthy(get(self, NM(158), SITE(168359)))) {
{
(void)(u_109052 = Value(({ const double t259653 = 0.0; set(self, NM(866), Value(t259653), SITE(168360)); t259653; })));
(void)({ const Value t259654 = self; const Value t259656 = get(t259654, NM(103), SITE(168361)); const double t259657 = (num(t259656) - (num(get(self, NM(3062), SITE(168362))) * num(dt_109036))); set(t259654, NM(103), Value(t259657), SITE(168363)); t259657; });
(void)({ const Value t259658 = self; const Value t259660 = get(t259658, NM(8), SITE(168364)); const Value t259661 = add(t259660, Value(((Jsign(d_109062) * Jmin((0.35 * num(get(self, NM(3062), SITE(168365)))), (2.0 * std::fabs(d_109062)))) * num(dt_109036)))); set(t259658, NM(8), t259661, SITE(168366)); t259661; });
}
} else {
if ((equal(room9_109047, Value(0.0)) && less(u_109052, Value(0.6), 0))) {
(void)(u_109052 = Value(0.0));
}
}
(void)({ const Value t259662 = u_109052; set(self, NM(296), t259662, SITE(168367)); t259662; });
(void)({ const Value t259663 = self; const Value t259665 = get(t259663, NM(8), SITE(168368)); const Value t259666 = add(t259665, Value((num(get(self, NM(866), SITE(168369))) * num(dt_109036)))); set(t259663, NM(8), t259666, SITE(168370)); t259666; });
(void)({ const Value t259667 = self; const Value t259669 = get(t259667, NM(103), SITE(168371)); const Value t259670 = add(t259669, Value(((num(add(v_109040, u_109052)) / 2.0) * num(dt_109036)))); set(t259667, NM(103), t259670, SITE(168372)); t259670; });
(void)({ const Value t259671 = self; const Value t259673 = get(t259671, NM(857), SITE(168373)); const Value t259674 = add(t259673, Value(({ double t259677 = ({ double t259676 = ({ Value t259675 = get(self, NM(866), SITE(168374)); std::atan2(num(t259675), Jmax(4.0, num(u_109052))); }); (t259676 - num(get(self, NM(857), SITE(168375)))); }); (t259677 * Jmin(1.0, (num(dt_109036) * 12.0))); }))); set(t259671, NM(857), t259674, SITE(168376)); t259674; });
return undefined;
}
// clock 158577
Value w18499(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_109282 = get(self, NM(126), SITE(168763)); Value t_109283 = ({ const Value t260078 = global(NM(218), SITE(168764)); invoke(t260078, NM(219), SITE(168765), nullptr, uint32_t(0)); });
if ((!truthy(get(n3_109282, NM(220), SITE(168766))) || !equal(get(n3_109282, NM(1145), SITE(168767)), Value(5.0)))) {
(void)({ const bool t260079 = true; set(self, NM(459), Value(t260079), SITE(168768)); t260079; });
}
if (truthy(get(self, NM(459), SITE(168769)))) {
return add(get(self, NM(442), SITE(168770)), t_109283);
}
Value c2_109284 = get(n3_109282, NM(2227), SITE(168771));
(void)({ const double t260080 = (num(c2_109284) - num(t_109283)); set(self, NM(442), Value(t260080), SITE(168772)); t260080; });
return c2_109284;
}
// told 159125
Value w18564(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_109474 = c[0]; 
return made(SHAPE(2562), {get(self, NM(425), SITE(169622)), get(n3_109474, NM(1892), SITE(169623)), get(n3_109474, NM(1893), SITE(169624)), get(n3_109474, NM(2235), SITE(169625)), get(n3_109474, NM(2307), SITE(169626)), get(n3_109474, NM(2308), SITE(169627)), listed({get(n3_109474, NM(3980), SITE(169628)), get(n3_109474, NM(3981), SITE(169629))})});
}
// worry 159189
Value w18571(const Call& c) { (void)c;     Value c2_109495 = c[0]; 
return ({ const Value t260798 = get(get(c2_109495, NM(219), SITE(169687)), NM(860), SITE(169688)); !truthy(t260798) ? t260798 : Value(less(get(c2_109495, NM(2379), SITE(169689)), Value(0.0), 1)); });
}
// function 159689
Value w18607(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value n3_109586 = c.fn->held_()[0];   
if (truthy(({ const Value t261491 = n3_109586; const double t261493 = num(get(t261491, NM(2263), SITE(170330))); const double t261494 = (t261493 + 1.0); set(t261491, NM(2263), Value(t261494), SITE(170331)); t261493; }))) {
return undefined;
}
(void)({ const Value t261495 = self; ({ const Value t261496[] = {Value(0.3)}; invoke(t261495, NM(3679), SITE(170332), t261496, uint32_t(1)); }); });
(void)({ const Value t261497 = self; ({ const Value t261498[] = {Value(0.35), Value(1.0), TX(14434), made(SHAPE(2568), {add(Value(0.5), ({ const Value t261499 = self; invoke(t261499, NM(1391), SITE(170333), nullptr, uint32_t(0)); }))})}; invoke(t261497, NM(4020), SITE(170334), t261498, uint32_t(4)); }); });
(void)({ const Value t261500 = self; ({ const Value t261501[] = {Value(0.75), Value(1.0), listed({TX(1240), TX(1676), TX(14420), TX(1240)}), made(SHAPE(2566), {Value(0.35)})}; invoke(t261500, NM(4020), SITE(170335), t261501, uint32_t(4)); }); });
return undefined;
}
// function 160127
Value w18669(const Call& c) { (void)c;   const Value g_109790 = c.fn->held_()[0]; const Value s2_109789 = c.fn->held_()[1];   
{ try {
(void)({ const Value t262189 = g_109790; invoke(t262189, NM(3908), SITE(171022), nullptr, uint32_t(0)); });
(void)({ const Value t262190 = s2_109789; invoke(t262190, NM(3908), SITE(171023), nullptr, uint32_t(0)); });
}
 catch (Thrown& t262188) { (void)t262188; 
} }
return undefined;
}
// function 160177
Value w18672(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_109808 = c[0]; 
(void)({ const Value t262304 = b_109808; set(self, NM(835), t262304, SITE(171134)); t262304; });
(void)({ const bool t262305 = false; set(self, NM(3533), Value(t262305), SITE(171135)); t262305; });
return undefined;
}
// function 160287
Value w18739(const Call& c) { (void)c;     Value e_109890 = c[0]; 
return Value((({ Value t262808 = ({ const Value t262804 = e_109890; ({ const Value t262805[] = {TX(2240), TX(14457), TX(486)}; invoke(t262804, NM(81), SITE(171387), t262805, uint32_t(3)); }); }); (num(t262808) * num(({ const Value t262806 = e_109890; ({ const Value t262807[] = {Value((-1.0)), Value(4.0)}; invoke(t262806, NM(624), SITE(171388), t262807, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160300
Value w18751(const Call& c) { Globals& G = *now_; (void)c;     Value e_109902 = c[0]; 
return Value((({ Value t262887 = ({ const Value t262884[] = {e_109902, TX(14462), TX(2103), TX(14463), TX(13105)}; call(G.at16_5367, undefined, t262884, uint32_t(5)); }); (num(t262887) * num(({ const Value t262885 = e_109902; ({ const Value t262886[] = {Value(0.0), Value(5.0)}; invoke(t262885, NM(624), SITE(171422), t262886, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160412
Value w18855(const Call& c) { (void)c;     Value e_110006 = c[0]; 
return Value((truthy(get(e_110006, NM(647), SITE(171769))) ? 0.35 : 0.0));
}
// function 160438
Value w18880(const Call& c) { Globals& G = *now_; (void)c;     Value e_110034 = c[0]; 
return ({ const Value t263749[] = {get(e_110034, NM(608), SITE(171832)), Value(2.0), Value(6.0)}; call(G.up3_5365, undefined, t263749, uint32_t(3)); });
}
// function 160623
Value w19002(const Call& c) { (void)c;     Value e_110161 = c[0]; 
return Value(({ double t264486 = ({ Value t264483 = ({ Value t264479 = ({ const Value t264475 = e_110161; ({ const Value t264476[] = {TX(2057), TX(1969), TX(634)}; invoke(t264475, NM(81), SITE(172213), t264476, uint32_t(3)); }); }); add(t264479, Value((0.4 * num(({ const Value t264477 = e_110161; ({ const Value t264478[] = {TX(3654)}; invoke(t264477, NM(81), SITE(172214), t264478, uint32_t(1)); }); }))))); }); (num(t264483) * ({ double t264482 = ({ double t264481 = ({ double t264480 = (num(get(e_110161, NM(549), SITE(172215))) * 0.9); (t264480 + (num(get(e_110161, NM(426), SITE(172216))) * 1.4)); }); (t264481 + (num(get(e_110161, NM(4086), SITE(172217))) * 1.2)); }); (t264482 + (0.12 * num(get(e_110161, NM(502), SITE(172218))))); })); }); (t264486 * num(add(({ const Value t264484 = e_110161; ({ const Value t264485[] = {Value(258.0), Value(330.0), Value(10.0)}; invoke(t264484, NM(652), SITE(172219), t264485, uint32_t(3)); }); }), Value(0.22)))); }));
}
// function 162281
Value w19225(const Call& c) { (void)c;   const Value t_110916 = c.fn->held_()[0];  Value s2_110917 = c[0]; 
return ({ const Value t267501 = s2_110917; ({ const Value t267502[] = {t_110916}; invoke(t267501, NM(1159), SITE(174978), t267502, uint32_t(1)); }); });
}
// step 162537
Value w19258(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on14_111050 = c[0]; 
if (!equal(on14_111050, Value(!!truthy(get(self, NM(220), SITE(175305)))))) {
{
(void)({ const Value t267861 = on14_111050; set(self, NM(220), t267861, SITE(175306)); t267861; });
(void)({ const Value t267862 = self; ({ const Value t267863[] = {Value((truthy(on14_111050) ? 0.5 : 0.12))}; invoke(t267862, NM(610), SITE(175307), t267863, uint32_t(1)); }); });
(void)({ const Value t267865 = ({ const Value t267864 = self; invoke(t267864, NM(2227), SITE(175308), nullptr, uint32_t(0)); }); set(self, NM(12), t267865, SITE(175309)); t267865; });
}
}
Value ok2_111051 = ({ const Value t267867 = ({ const Value t267866 = get(get(self, NM(140), SITE(175310)), NM(2220), SITE(175311)); !truthy(t267866) ? t267866 : Value(equal(get(get(get(self, NM(140), SITE(175312)), NM(2220), SITE(175313)), NM(754), SITE(175314)), TX(14443))); }); !truthy(t267867) ? t267867 : Value(less(get(self, NM(677), SITE(175315)), Value(0.0), 1)); });
if (truthy(({ const Value t267871 = get(self, NM(219), SITE(175316)); !truthy(t267871) ? t267871 : Value(((!truthy(ok2_111051) || ({ Value t267868 = get(get(self, NM(219), SITE(175317)), NM(2220), SITE(175318)); !equal(t267868, get(get(self, NM(140), SITE(175319)), NM(2220), SITE(175320))); })) || (!truthy(on14_111050) && (({ Value t267870 = ({ const Value t267869 = self; invoke(t267869, NM(2227), SITE(175321), nullptr, uint32_t(0)); }); (num(t267870) - num(get(self, NM(12), SITE(175322)))); }) > 6.0)))); }))) {
return ({ const Value t267872 = self; invoke(t267872, NM(1159), SITE(175323), nullptr, uint32_t(0)); });
}
if (((!truthy(on14_111050) || !truthy(ok2_111051)) || ({ Value t267874 = ({ const Value t267873 = self; invoke(t267873, NM(2227), SITE(175324), nullptr, uint32_t(0)); }); less(t267874, get(self, NM(1691), SITE(175325)), 0); }))) {
{
if (truthy(on14_111050)) {
return undefined;
}
(void)({ const double t267878 = ({ Value t267877 = ({ const Value t267875 = get(self, NM(12), SITE(175326)); !t267875.none() ? t267875 : Value(0.0); }); Jmin(num(t267877), num(({ const Value t267876 = self; invoke(t267876, NM(2227), SITE(175327), nullptr, uint32_t(0)); }))); }); set(self, NM(12), Value(t267878), SITE(175328)); t267878; });
return undefined;
}
}
(void)({ const Value t267880 = ({ const Value t267879 = self; invoke(t267879, NM(2227), SITE(175329), nullptr, uint32_t(0)); }); set(self, NM(12), t267880, SITE(175330)); t267880; });
if (!truthy(get(self, NM(100), SITE(175331)))) {
{
(void)({ const Value t267881 = self; invoke(t267881, NM(834), SITE(175332), nullptr, uint32_t(0)); });
return undefined;
}
}
Value a2_111052 = ({ const Value t267882 = self; invoke(t267882, NM(732), SITE(175333), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(219), SITE(175340))) ? ({ Value t267883 = get(a2_111052, NM(81), SITE(175334)); less(t267883, Value((num(get(get(a2_111052, NM(779), SITE(175335)), NM(103), SITE(175336))) - 3.0)), 0); }) : ({ Value t267884 = get(a2_111052, NM(779), SITE(175337)); !equal(t267884, get(get(self, NM(219), SITE(175338)), NM(779), SITE(175339))); }))) {
(void)({ const Value t267885 = self; ({ const Value t267886[] = {get(a2_111052, NM(779), SITE(175341))}; invoke(t267885, NM(1112), SITE(175342), t267886, uint32_t(1)); }); });
}
return undefined;
}
// function 162826
Value w19302(const Call& c) { (void)c;      
return null;
}
// play 162972
Value w19346(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_111309 = c[0]; Value cut3_111310 = c[1]; Value who3_111311 = c[2]; 
if (truthy(({ Value t268631; t268631 = ({ const Value t268632 = self; const Value t268633 = get(t268632, NM(1580), SITE(175911)); if (t268633.none()) goto L268630; call(t268633, t268632, nullptr, uint32_t(0)); }); L268630: t268631; }))) {
return Value(false);
}
if (truthy(({ const Value t268634 = l_111309; ({ const Value t268635[] = {Value(function(w19347, "", 1, {}, 2))}; invoke(t268634, NM(73), SITE(175912), t268635, uint32_t(1)); }); }))) {
{
Value t_111315 = ({ const Value t268636 = l_111309; ({ const Value t268637[] = {Value(function(w19348, "", 1, {}, 2))}; invoke(t268636, NM(70), SITE(175913), t268637, uint32_t(1)); }); }); Value sec8_111316 = ({ const Value t268638 = t_111315; ({ const Value t268639[] = {Value(function(w19349, "", 2, {}, 2)), Value(0.0)}; invoke(t268638, NM(132), SITE(175914), t268639, uint32_t(2)); }); }); Value now6_111317 = ({ const Value t268640 = global(NM(218), SITE(175915)); invoke(t268640, NM(219), SITE(175916), nullptr, uint32_t(0)); }); Value at19_111318 = (truthy(cut3_111310) ? now6_111317 : Value(Jmax(num(now6_111317), num(({ const Value t268641 = get(self, NM(1151), SITE(175917)); truthy(t268641) ? t268641 : Value(0.0); })))));
if (((num(at19_111318) - num(now6_111317)) > 9000.0)) {
return Value(false);
}
(void)({ const Value t268642 = self; ({ const Value t268643[] = {Value((num(at19_111318) - num(now6_111317))), listed({({ const Value t268646 = ({ const Value t268644 = t_111315; ({ const Value t268645[] = {Value(function(w19350, "", 1, {}, 2))}; invoke(t268644, NM(16), SITE(175918), t268645, uint32_t(1)); }); }); ({ const Value t268647[] = {TX(67)}; invoke(t268646, NM(17), SITE(175919), t268647, uint32_t(1)); }); }), sec8_111316, ({ const Value t268651 = ({ Value t268649; t268649 = ({ const Value t268650 = get(self, NM(892), SITE(175920)); if (t268650.none()) goto L268648; get(t268650, NM(1481), SITE(175921)); }); L268648: t268649; }); truthy(t268651) ? t268651 : TX(2); })}), cut3_111310}; invoke(t268642, NM(1901), SITE(175922), t268643, uint32_t(3)); }); });
(void)({ const Value t268652 = add(add(at19_111318, Value((num(sec8_111316) * 1000.0))), Value(250.0)); set(self, NM(1151), t268652, SITE(175923)); t268652; });
(void)({ const Value t268653 = get(self, NM(1151), SITE(175924)); set(self, NM(2349), t268653, SITE(175925)); t268653; });
(void)({ const Value t268654 = get(self, NM(2104), SITE(175926)); ({ const Value t268655[] = {({ const Value t268658 = ({ const Value t268656 = t_111315; ({ const Value t268657[] = {Value(function(w19351, "", 1, {}, 2))}; invoke(t268656, NM(16), SITE(175927), t268657, uint32_t(1)); }); }); ({ const Value t268659[] = {TX(67)}; invoke(t268658, NM(17), SITE(175928), t268659, uint32_t(1)); }); })}; invoke(t268654, NM(2), SITE(175929), t268655, uint32_t(1)); }); });
return Value(true);
}
}
Value now5_111312 = ({ const Value t268660 = global(NM(218), SITE(175930)); invoke(t268660, NM(219), SITE(175931), nullptr, uint32_t(0)); }); Value sec7_111313 = ({ const Value t268661 = l_111309; ({ const Value t268662[] = {Value(function(w19352, "", 2, {}, 2)), Value(0.0)}; invoke(t268661, NM(132), SITE(175932), t268662, uint32_t(2)); }); });
(void)({ const Value t268663 = get(self, NM(140), SITE(175933)); ({ const Value t268664[] = {TX(14566), made(SHAPE(2659), {({ const Value t268665 = l_111309; ({ const Value t268666[] = {Value(function(w19353, "", 1, {}, 2))}; invoke(t268665, NM(16), SITE(175934), t268666, uint32_t(1)); }); }), ({ const Value t268667 = l_111309; ({ const Value t268668[] = {Value(function(w19354, "", 1, {}, 2))}; invoke(t268667, NM(16), SITE(175935), t268668, uint32_t(1)); }); }), cut3_111310})}; invoke(t268663, NM(2539), SITE(175936), t268664, uint32_t(2)); }); });
(void)({ const Value t268670 = add(({ Value t268669 = (truthy(cut3_111310) ? now5_111312 : Value(Jmax(num(now5_111312), num(get(self, NM(1151), SITE(175937)))))); add(t268669, Value((num(sec7_111313) * 1000.0))); }), Value(250.0)); set(self, NM(1151), t268670, SITE(175938)); t268670; });
(void)({ const Value t268671 = get(self, NM(1151), SITE(175939)); set(self, NM(2349), t268671, SITE(175940)); t268671; });
(void)({ const Value t268672 = who3_111311; set(self, NM(425), t268672, SITE(175941)); t268672; });
(void)({ const Value t268673 = get(self, NM(2104), SITE(175942)); ({ const Value t268674[] = {({ const Value t268677 = ({ const Value t268675 = l_111309; ({ const Value t268676[] = {Value(function(w19355, "", 1, {}, 2))}; invoke(t268675, NM(16), SITE(175943), t268676, uint32_t(1)); }); }); ({ const Value t268678[] = {TX(67)}; invoke(t268677, NM(17), SITE(175944), t268678, uint32_t(1)); }); })}; invoke(t268673, NM(2), SITE(175945), t268674, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(2104), SITE(175946)), SITE(175947)), Value(60.0), 1)) {
(void)({ const Value t268679 = get(self, NM(2104), SITE(175948)); invoke(t268679, NM(224), SITE(175949), nullptr, uint32_t(0)); });
}
return Value(true);
}
// function 163329
Value w19396(const Call& c) { (void)c;     Value a2_111459 = c[0]; 
return get(a2_111459, NM(1964), SITE(176431));
}
// floor 163347
Value w19398(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111465 = c[0]; 
const Value t269132 = get(self, NM(296), SITE(176433)); needObject(t269132); Value k_111466 = get(t269132, NM(152), SITE(176434)); Value X_111467 = get(t269132, NM(481), SITE(176435)); Value g_111468 = get(get(self, NM(296), SITE(176436)), NM(8), SITE(176437));
if (less(get(self, NM(769), SITE(176438)), Value(0.02), 1)) {
{
Value a2_111469 = ({ const Value t269133[] = {get(self, NM(4184), SITE(176439))}; call(X_111467, undefined, t269133, uint32_t(1)); }); double r4_111470 = ((0.14 + (0.64 * num(get(self, NM(769), SITE(176440))))) * num(k_111466)); double b_111471 = Jmax(1.6, ({ double t269134 = (0.055 * num(k_111466)); (t269134 * (0.5 + (0.5 * num(get(self, NM(769), SITE(176441)))))); })); double y_111472 = (num(g_111468) - (0.055 * num(k_111466)));
(void)({ const Value t269135 = TX(14570); set(x_111465, NM(27), t269135, SITE(176442)); t269135; });
(void)({ const Value t269136 = x_111465; invoke(t269136, NM(119), SITE(176443), nullptr, uint32_t(0)); });
(void)({ const Value t269137 = x_111465; ({ const Value t269138[] = {a2_111469, Value(y_111472), Value(r4_111470), Value(b_111471), Value(0.0), Value(0.0), Value(G.TAU66_5443)}; invoke(t269137, NM(324), SITE(176444), t269138, uint32_t(7)); }); });
(void)({ const Value t269139 = x_111465; ({ const Value t269140[] = {add(a2_111469, Value((r4_111470 * 0.7))), Value((y_111472 + (b_111471 * 0.3))), Value((r4_111470 * 0.5)), Value((b_111471 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU66_5443)}; invoke(t269139, NM(324), SITE(176445), t269140, uint32_t(7)); }); });
(void)({ const Value t269141 = x_111465; invoke(t269141, NM(204), SITE(176446), nullptr, uint32_t(0)); });
(void)({ const Value t269142 = TX(14571); set(x_111465, NM(289), t269142, SITE(176447)); t269142; });
(void)({ const double t269143 = 0.8; set(x_111465, NM(290), Value(t269143), SITE(176448)); t269143; });
(void)({ const Value t269144 = x_111465; invoke(t269144, NM(119), SITE(176449), nullptr, uint32_t(0)); });
(void)({ const Value t269145 = x_111465; ({ const Value t269146[] = {Value((num(a2_111469) - (r4_111470 * 0.1))), Value((y_111472 - (b_111471 * 0.1))), Value((r4_111470 * 0.6)), Value((b_111471 * 0.5)), Value(0.0), Value((M_PI * 1.1)), Value((M_PI * 1.7))}; invoke(t269145, NM(324), SITE(176450), t269146, uint32_t(7)); }); });
(void)({ const Value t269147 = x_111465; invoke(t269147, NM(291), SITE(176451), nullptr, uint32_t(0)); });
}
}
if (truthy(get(self, NM(885), SITE(176452)))) {
for (Walk t269148(get(self, NM(885), SITE(176453))); t269148.next();) { const Value t269149 = listOf(t269148.now()); Value m3_111473 = element(t269149, 0.0); Value d_111474 = element(t269149, 1.0); Value side8_111475 = element(t269149, 2.0); Value wet7_111476 = element(t269149, 3.0);
(void)({ Value t269151 = ({ const Value t269150[] = {m3_111473}; call(X_111467, undefined, t269150, uint32_t(1)); }); f5477(x_111465, t269151, (num(g_111468) - ((truthy(side8_111475) ? 0.045 : 0.13) * num(k_111466))), k_111466, d_111474, wet7_111476, undefined); });
}
}
return undefined;
}
// function 163392
Value w19408(const Call& c) { (void)c;   const Value own9_111495 = c.fn->held_()[0];  Value b_111504 = c[0]; Value n3_111505 = c[1]; 
return Value((std::fabs((({ Value t269192 = element(b_111504, 1.0); (num(t269192) / num(element(element(own9_111495, n3_111505), 1.0))); }) - 1.0)) < 0.03));
}
// stands 164613
Value w19501(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y_112072 = c[0]; Value finish2_112073 = c[1]; Value k_112074 = c[2]; 
(void)({ const Value t270990 = finish2_112073; set(self, NM(1758), t270990, SITE(177946)); t270990; });
if (({ Value t270991 = get(get(self, NM(1204), SITE(177947)), NM(1903), SITE(177948)); !equal(t270991, get(G.SITES_4406, NM(690), SITE(177949))); })) {
return ({ const Value t270992 = self; ({ const Value t270993[] = {y_112072, finish2_112073, Value((num(k_112074) * 0.62))}; invoke(t270992, NM(1145), SITE(177950), t270993, uint32_t(3)); }); });
}
const Value t270994 = get(self, NM(1204), SITE(177951)); needObject(t270994); Value c2_112075 = get(t270994, NM(186), SITE(177952)); Value box11_112076 = get(t270994, NM(488), SITE(177953)); Value right3_112077 = get(t270994, NM(526), SITE(177954)); Value L5_112078 = get(t270994, NM(207), SITE(177955)); Value here3_112079 = get(t270994, NM(504), SITE(177956)); Value s2_112080 = get(t270994, NM(103), SITE(177957)); Value line10_112081 = get(t270994, NM(49), SITE(177958)); Value lit8_112082 = get(t270994, NM(66), SITE(177959)); double m3_112083 = (num(k_112074) * 0.62); Value X_112084 = Value(function(w19502, "X", 1, {box11_112076, s2_112080, Value(m3_112083)}, 2)); double W9_112085 = 25.0; double hazy2_112086 = (1.0 - std::exp((((-3.912) * 60.0) / num(get(here3_112079, NM(730), SITE(177960)))))); Value tone3_112087 = Value(function(w19503, "tone3", 1, {L5_112078, lit8_112082, Value(hazy2_112086)}, 2)); double rows6_112088 = 5.0; double step5_112089 = (0.62 * m3_112083); double n0_112090 = (std::floor(({ double t270995 = (num(s2_112080) - (num(get(box11_112076, NM(4), SITE(177961))) / m3_112083)); (t270995 / G.G13_4390); })) - 1.0); double n12_112091 = (std::ceil(({ Value t270996 = add(s2_112080, Value((num(get(box11_112076, NM(4), SITE(177962))) / m3_112083))); (num(t270996) / G.G13_4390); })) + 1.0); Value now5_112092 = get(self, NM(507), SITE(177963)); Value wetish_112093 = ({ const Value t270997[] = {get(here3_112079, NM(542), SITE(177964)), Value(0.05), Value(0.25)}; call(G.ease_267, undefined, t270997, uint32_t(3)); }); Value folk4_112094 = Value(array()); Value heads2_112095 = construct(global(NM(653), SITE(177965)), nullptr, uint32_t(0));
Value late3_112097 = null;
{ double n3_112107 = n0_112090;
for (; (n3_112107 <= n12_112091); (n3_112107 = (n3_112107 + 1.0))) {
{
double a2_112108 = (({ double t270999 = n3_112107; (t270999 * G.G13_4390); }) + 4.0);
if (((a2_112108 < (-34.0)) || less(Value(a2_112108), add(finish2_112073, Value(60.0)), 1))) {
continue;
}
Value x_112109 = f19502(Value(a2_112108), box11_112076, s2_112080, m3_112083); double w_112110 = (W9_112085 * m3_112083);
if ((less(x_112109, add(right3_112077, Value(20.0)), 1) || ({ Value t271000 = add(x_112109, Value(w_112110)); less(t271000, Value((num(get(box11_112076, NM(7), SITE(177966))) - 20.0)), 0); }))) {
continue;
}
if ((n3_112107 == 1.0)) {
{
(void)(late3_112097 = ({ const Value t271001 = self; ({ const Value t271002[] = {Value(1.0), finish2_112073}; invoke(t271001, NM(1946), SITE(177967), t271002, uint32_t(2)); }); }));
continue;
}
}
(void)({ const Value t271003 = f19503(listed({Value(64.0), Value(68.0), Value(72.0)}), Value(0.04), L5_112078, lit8_112082, hazy2_112086); set(c2_112075, NM(27), t271003, SITE(177968)); t271003; });
(void)({ const Value t271004 = c2_112075; invoke(t271004, NM(119), SITE(177969), nullptr, uint32_t(0)); });
(void)({ const Value t271005 = c2_112075; ({ const Value t271006[] = {x_112109, y_112072}; invoke(t271005, NM(326), SITE(177970), t271006, uint32_t(2)); }); });
(void)({ const Value t271007 = c2_112075; ({ const Value t271008[] = {x_112109, Value((num(y_112072) - step5_112089))}; invoke(t271007, NM(276), SITE(177971), t271008, uint32_t(2)); }); });
(void)({ const Value t271009 = c2_112075; ({ const Value t271010[] = {add(x_112109, Value(step5_112089)), Value((num(y_112072) - (rows6_112088 * step5_112089)))}; invoke(t271009, NM(276), SITE(177972), t271010, uint32_t(2)); }); });
(void)({ const Value t271011 = c2_112075; ({ const Value t271012[] = {Value((num(add(x_112109, Value(w_112110))) - step5_112089)), Value((num(y_112072) - (rows6_112088 * step5_112089)))}; invoke(t271011, NM(276), SITE(177973), t271012, uint32_t(2)); }); });
(void)({ const Value t271013 = c2_112075; ({ const Value t271014[] = {add(x_112109, Value(w_112110)), Value((num(y_112072) - step5_112089))}; invoke(t271013, NM(276), SITE(177974), t271014, uint32_t(2)); }); });
(void)({ const Value t271015 = c2_112075; ({ const Value t271016[] = {add(x_112109, Value(w_112110)), y_112072}; invoke(t271015, NM(276), SITE(177975), t271016, uint32_t(2)); }); });
(void)({ const Value t271017 = c2_112075; invoke(t271017, NM(204), SITE(177976), nullptr, uint32_t(0)); });
(void)({ const Value t271018 = f19503(listed({Value(120.0), Value(126.0), Value(130.0)}), undefined, L5_112078, lit8_112082, hazy2_112086); set(c2_112075, NM(289), t271018, SITE(177977)); t271018; });
(void)({ const double t271019 = 0.7; set(c2_112075, NM(290), Value(t271019), SITE(177978)); t271019; });
(void)({ const Value t271020 = c2_112075; invoke(t271020, NM(119), SITE(177979), nullptr, uint32_t(0)); });
{ double r4_112111 = 1.0;
for (; (r4_112111 <= rows6_112088); (r4_112111 = (r4_112111 + 1.0))) {
{
(void)({ const Value t271022 = c2_112075; ({ const Value t271023[] = {add(x_112109, Value(((r4_112111 * 0.2) * step5_112089))), Value((num(y_112072) - (r4_112111 * step5_112089)))}; invoke(t271022, NM(326), SITE(177980), t271023, uint32_t(2)); }); });
(void)({ const Value t271024 = c2_112075; ({ const Value t271025[] = {Value(({ Value t271026 = add(x_112109, Value(w_112110)); (num(t271026) - ((r4_112111 * 0.2) * step5_112089)); })), Value((num(y_112072) - (r4_112111 * step5_112089)))}; invoke(t271024, NM(276), SITE(177981), t271025, uint32_t(2)); }); });
}
} }
(void)({ const Value t271027 = c2_112075; invoke(t271027, NM(291), SITE(177982), nullptr, uint32_t(0)); });
{ double r4_112112 = 0.0;
for (; (r4_112112 < rows6_112088); (r4_112112 = (r4_112112 + 1.0))) {
{ double i_112113 = 0.0;
for (; (i_112113 < 30.0); (i_112113 = (i_112113 + 1.0))) {
{
Value h4_112114 = ({ const Value t271030[] = {Value(n3_112107), Value(r4_112112), Value(i_112113)}; call(G.hash_268, undefined, t271030, uint32_t(3)); }); double full_112115 = (1.0 - (0.45 * num(({ const Value t271031[] = {Value((std::fabs((a2_112108 - (num(finish2_112073) * 0.15))) / num(finish2_112073)))}; call(G.clamp4_264, undefined, t271031, uint32_t(1)); })))); Value a__112116 = ({ const Value t271032[] = {Value(((num(get(self, NM(3141), SITE(177983))) * full_112115) - num(h4_112114))), Value(0.0), Value(0.06)}; call(G.ease_267, undefined, t271032, uint32_t(3)); });
if (less(a__112116, Value(0.02), 2)) {
continue;
}
Value px3_112117 = ({ Value t271035 = add(x_112109, Value((step5_112089 * (0.5 + (0.2 * r4_112112))))); add(t271035, Value(((({ double t271034 = (i_112113 + 0.25); (t271034 + (0.5 * num(({ const Value t271033[] = {Value(n3_112107), Value(r4_112112), Value(i_112113), Value(1.0)}; call(G.hash_268, undefined, t271033, uint32_t(4)); })))); }) * (w_112110 - (2.0 * step5_112089))) / 30.0))); }); double py2_112118 = (num(y_112072) - ((r4_112112 + 1.0) * step5_112089)); Value die2_112119 = ({ const Value t271036[] = {Value(n3_112107), Value(i_112113), Value(r4_112112), Value(2.0)}; call(G.hash_268, undefined, t271036, uint32_t(4)); }); double up6_112120 = (({ double t271040 = (std::fabs(std::sin(({ double t271037 = (num(now5_112092) * (3.0 + (2.0 * num(h4_112114)))); (t271037 + i_112113); }))) * 0.1); (t271040 * num(({ const Value t271038[] = {({ const Value t271039 = get(self, NM(403), SITE(177984)); truthy(t271039) ? t271039 : Value(0.0); }), Value(0.4), Value(1.0)}; call(G.ease_267, undefined, t271038, uint32_t(3)); }))); }) * m3_112083);
(void)({ const Value t271041 = folk4_112094; ({ const Value t271042[] = {listed({Value(r4_112112), px3_112117, Value((py2_112118 - up6_112120)), a__112116, Value(double(i32(({ Value t271044 = ({ const Value t271043[] = {Value(n3_112107), Value(i_112113), Value(r4_112112), Value(5.0)}; call(G.hash_268, undefined, t271043, uint32_t(4)); }); (num(t271044) * G.FANS_4370); })) | i32(0.0))), die2_112119})}; invoke(t271041, NM(2), SITE(177985), t271042, uint32_t(1)); }); });
double o_112121 = (num(({ const Value t271045[] = {Value(({ double t271047 = (0.6 * num(wetish_112093)); (t271047 - num(({ const Value t271046[] = {Value(n3_112107), Value(i_112113), Value(r4_112112), Value(3.0)}; call(G.hash_268, undefined, t271046, uint32_t(4)); }))); })), Value(0.0), Value(0.08)}; call(G.ease_267, undefined, t271045, uint32_t(3)); })) * num(a__112116));
if ((o_112121 > 0.05)) {
(void)({ Value t271050 = add(TX(2585), f19503(({ Value t271049 = G.BROLLY_5462; element(t271049, double(i32((num(({ const Value t271048[] = {Value(n3_112107), Value(i_112113), Value(r4_112112), Value(4.0)}; call(G.hash_268, undefined, t271048, uint32_t(4)); })) * 5.0)) | i32(0.0))); }), Value(0.04), L5_112078, lit8_112082, hazy2_112086)); f19504(t271050, listed({px3_112117, Value((py2_112118 - up6_112120)), Value(o_112121)}), heads2_112095); });
}
}
} }
} }
}
} }
double hw_112098 = Jmax(1.4, (0.42 * m3_112083)); double hh_112099 = (1.5 * m3_112083);
if (truthy(lengthOf(folk4_112094, SITE(177986)))) {
{
Value q__112122 = Value(function(w19505, "q_", 1, {}, 2)); Value g_112123 = ({ const Value t271055 = listed({({ const Value t271051 = L5_112078; ({ const Value t271052[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t271051, NM(193), SITE(177987), t271052, uint32_t(1)); }); }), ({ const Value t271053 = L5_112078; ({ const Value t271054[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t271053, NM(193), SITE(177988), t271054, uint32_t(1)); }); }), get(L5_112078, NM(506), SITE(177989))}); ({ const Value t271056[] = {Value(function(w19506, "", 1, {q__112122}, 2))}; invoke(t271055, NM(16), SITE(177990), t271056, uint32_t(1)); }); }); double hz_112124 = (Jround((num(({ const Value t271057[] = {Value((hazy2_112086 + 0.06))}; call(G.clamp4_264, undefined, t271057, uint32_t(1)); })) * 20.0)) / 20.0); double li_112125 = (Jround((num(lit8_112082) * 10.0)) / 10.0); double w_112126 = Jmin(64.0, Jmax(16.0, (std::ceil((((1.1 * m3_112083) * num(({ const Value t271058 = get(global(NM(2420), SITE(177991)), NM(422), SITE(177992)); truthy(t271058) ? t271058 : Value(1.0); }))) / 8.0)) * 8.0))); Value I2_112127 = ({ Value t271061 = Value(function(w19507, "", 1, {L5_112078, Value(li_112125), Value(hz_112124)}, 2)); f4447(t271061, ({ const Value t271059 = global(NM(2616), SITE(177993)); ({ const Value t271060[] = {listed({Value(w_112126), g_112123, Value(hz_112124), Value(li_112125)})}; invoke(t271059, NM(2617), SITE(177994), t271060, uint32_t(1)); }); }), w_112126, undefined); }); double W1_112128 = (1.1 * m3_112083); double H1_112129 = (2.2 * m3_112083);
(void)({ const Value t271062 = Value(function(w19508, "", 4, {c2_112075, I2_112127, Value(w_112126), now5_112092, Value(W1_112128), Value(H1_112129), self}, 2)); set(self, NM(764), t271062, SITE(177995)); t271062; });
(void)({ const Value t271063 = folk4_112094; ({ const Value t271064[] = {Value(function(w19509, "", 2, {}, 2))}; invoke(t271063, NM(78), SITE(177996), t271064, uint32_t(1)); }); });
for (Walk t271065(folk4_112094); t271065.next();) { const Value t271066 = listOf(t271065.now()); Value px3_112139 = element(t271066, 1.0); Value py2_112140 = element(t271066, 2.0); Value a__112141 = element(t271066, 3.0); Value k__112142 = element(t271066, 4.0); Value die2_112143 = element(t271066, 5.0);
(void)({ const Value t271067 = c2_112075; ({ const Value t271068[] = {I2_112127, Value((num(k__112142) * w_112126)), Value(((f4446(now5_112092, die2_112143, ({ const Value t271069 = get(self, NM(403), SITE(177997)); truthy(t271069) ? t271069 : Value(0.0); })) * 2.0) * w_112126)), Value(w_112126), Value((2.0 * w_112126)), Value((num(px3_112139) - ((W1_112128 / 2.0) * num(a__112141)))), Value(({ Value t271070 = add(py2_112140, Value((0.55 * m3_112083))); (num(t271070) - (H1_112129 * num(a__112141))); })), Value((W1_112128 * num(a__112141))), Value((H1_112129 * num(a__112141)))}; invoke(t271067, NM(47), SITE(177998), t271068, uint32_t(9)); }); });
}
}
}
for (Walk t271071(heads2_112095); t271071.next();) { const Value t271072 = listOf(t271071.now()); Value col_112144 = element(t271072, 0.0); Value l_112145 = element(t271072, 1.0);
if (equal(element(col_112144, 0.0), TX(2585))) {
{
(void)({ const Value t271075 = ({ const Value t271073 = col_112144; ({ const Value t271074[] = {Value(1.0)}; invoke(t271073, NM(74), SITE(177999), t271074, uint32_t(1)); }); }); set(c2_112075, NM(27), t271075, SITE(178000)); t271075; });
(void)({ const Value t271076 = c2_112075; invoke(t271076, NM(119), SITE(178001), nullptr, uint32_t(0)); });
for (Walk t271077(l_112145); t271077.next();) { const Value t271078 = listOf(t271077.now()); Value px3_112146 = element(t271078, 0.0); Value py2_112147 = element(t271078, 1.0); Value o_112148 = element(t271078, 2.0);
{
double q2_112149 = ((hw_112098 * 0.95) * num(o_112148));
(void)({ const Value t271079 = c2_112075; ({ const Value t271080[] = {Value((num(px3_112146) - q2_112149)), Value((num(py2_112147) - (hh_112099 * 1.05)))}; invoke(t271079, NM(326), SITE(178002), t271080, uint32_t(2)); }); });
(void)({ const Value t271081 = c2_112075; ({ const Value t271082[] = {px3_112146, Value((num(py2_112147) - (hh_112099 * 1.9))), add(px3_112146, Value(q2_112149)), Value((num(py2_112147) - (hh_112099 * 1.05)))}; invoke(t271081, NM(327), SITE(178003), t271082, uint32_t(4)); }); });
}
}
(void)({ const Value t271083 = c2_112075; invoke(t271083, NM(204), SITE(178004), nullptr, uint32_t(0)); });
}
}
}
if (truthy(late3_112097)) {
{
Value men_112150 = (truthy(get(self, NM(425), SITE(178007))) ? Value(array()) : ({ const Value t271084 = get(late3_112097, NM(579), SITE(178005)); invoke(t271084, NM(74), SITE(178006), nullptr, uint32_t(0)); }));
for (Walk t271085(get(late3_112097, NM(117), SITE(178008))); t271085.next();) { Value f3_112155 = t271085.now();
{
if (truthy(({ const Value t271087 = get(self, NM(425), SITE(178009)); !truthy(t271087) ? t271087 : Value(({ Value t271086 = element(element(get(f3_112155, NM(124), SITE(178010)), 0.0), 0.0); less(t271086, Value(G.STALL_4409), 1); })); }))) {
continue;
}
while (truthy(({ const Value t271089 = lengthOf(men_112150, SITE(178011)); !truthy(t271089) ? t271089 : Value(({ Value t271088 = element(element(men_112150, 0.0), 1.0); less(t271088, get(f3_112155, NM(473), SITE(178012)), 1); })); }))) {
{
const Value t271091 = listOf(({ const Value t271090 = men_112150; invoke(t271090, NM(224), SITE(178013), nullptr, uint32_t(0)); })); Value mx_112156 = element(t271091, 0.0); Value my_112157 = element(t271091, 2.0); Value who3_112158 = element(t271091, 3.0); Value die2_112159 = element(t271091, 4.0);
(void)({ Value t271093; t271093 = ({ const Value t271094 = self; const Value t271095 = get(t271094, NM(764), SITE(178014)); if (t271095.none()) goto L271092; ({ const Value t271096[] = {f19502(mx_112156, box11_112076, s2_112080, m3_112083), Value((num(y_112072) - (num(my_112157) * m3_112083))), who3_112158, die2_112159}; call(t271095, t271094, t271096, uint32_t(4)); }); }); L271092: t271093; });
}
}
(void)({ const Value t271097 = (equal(get(f3_112155, NM(152), SITE(178017)), Value(2.0)) ? f19511(get(f3_112155, NM(186), SITE(178015)), L5_112078, lit8_112082, hazy2_112086) : f19510(get(f3_112155, NM(186), SITE(178016)), tone3_112087, L5_112078, lit8_112082, hazy2_112086)); set(c2_112075, NM(27), t271097, SITE(178018)); t271097; });
(void)({ const Value t271098 = c2_112075; invoke(t271098, NM(119), SITE(178019), nullptr, uint32_t(0)); });
if (truthy(get(f3_112155, NM(171), SITE(178020)))) {
{
double r4_112160 = (({ Value t271099 = element(element(get(f3_112155, NM(124), SITE(178021)), 1.0), 0.0); (num(t271099) - num(element(element(get(f3_112155, NM(124), SITE(178022)), 0.0), 0.0))); }) / 2.0);
(void)({ const Value t271100 = c2_112075; ({ const Value t271101[] = {f19502(add(element(element(get(f3_112155, NM(124), SITE(178023)), 0.0), 0.0), Value(r4_112160)), box11_112076, s2_112080, m3_112083), Value((num(y_112072) - (num(add(element(element(get(f3_112155, NM(124), SITE(178024)), 0.0), 1.0), Value(r4_112160))) * m3_112083))), Value(Jmax(0.3, (r4_112160 * m3_112083))), Value(0.0), Value(G.TAU67_5456)}; invoke(t271100, NM(275), SITE(178025), t271101, uint32_t(5)); }); });
}
} else {
(void)({ const Value t271102 = get(f3_112155, NM(124), SITE(178026)); ({ const Value t271103[] = {Value(function(w19512, "", 2, {c2_112075, X_112084, y_112072, Value(m3_112083), box11_112076, s2_112080}, 2))}; invoke(t271102, NM(21), SITE(178027), t271103, uint32_t(1)); }); });
}
(void)({ const Value t271104 = c2_112075; invoke(t271104, NM(204), SITE(178028), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t271105 = f19503(listed({Value(26.0), Value(28.0), Value(30.0)}), undefined, L5_112078, lit8_112082, hazy2_112086); set(c2_112075, NM(27), t271105, SITE(178029)); t271105; });
for (Walk t271106(({ const Value t271107[] = {get(get(self, NM(3870), SITE(178030)), NM(633), SITE(178031))}; call(G.hands_4412, undefined, t271107, uint32_t(1)); })); t271106.next();) { Value q2_112164 = t271106.now();
{
(void)({ const Value t271108 = c2_112075; invoke(t271108, NM(119), SITE(178032), nullptr, uint32_t(0)); });
(void)({ const Value t271109 = q2_112164; ({ const Value t271110[] = {Value(function(w19513, "", 2, {X_112084, y_112072, Value(m3_112083), c2_112075, box11_112076, s2_112080}, 2))}; invoke(t271109, NM(21), SITE(178033), t271110, uint32_t(1)); }); });
(void)({ const Value t271111 = c2_112075; invoke(t271111, NM(204), SITE(178034), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t271113 = ({ const Value t271112[] = {line10_112081, Value((0.75 * (1.0 - hazy2_112086)))}; call(G.css2_2578, undefined, t271112, uint32_t(2)); }); set(c2_112075, NM(289), t271113, SITE(178035)); t271113; });
(void)({ const double t271114 = 1.0; set(c2_112075, NM(290), Value(t271114), SITE(178036)); t271114; });
double T6_112100 = Jmin((7.5 * m3_112083), ((num(y_112072) - num(get(box11_112076, NM(8), SITE(178037)))) * 0.82));
(void)({ const Value t271115 = Value(array()); set(self, NM(1932), t271115, SITE(178038)); t271115; });
(void)({ const Value t271116 = c2_112075; invoke(t271116, NM(119), SITE(178039), nullptr, uint32_t(0)); });
{ double n3_112170 = n0_112090;
for (; (n3_112170 <= n12_112091); (n3_112170 = (n3_112170 + 1.0))) {
{
Value x_112171 = f19502(Value((({ double t271118 = n3_112170; (t271118 * G.G13_4390); }) + 1.5)), box11_112076, s2_112080, m3_112083);
if (((((({ double t271119 = n3_112170; (t271119 * G.G13_4390); }) < (-34.0)) || ({ double t271121 = ({ double t271120 = n3_112170; (t271120 * G.G13_4390); }); less(Value(t271121), add(finish2_112073, Value(170.0)), 1); })) || less(x_112171, Value((num(get(box11_112076, NM(7), SITE(178040))) - 40.0)), 0)) || less(x_112171, add(right3_112077, Value(40.0)), 1))) {
continue;
}
(void)({ const Value t271122 = c2_112075; ({ const Value t271123[] = {x_112171, y_112072}; invoke(t271122, NM(326), SITE(178041), t271123, uint32_t(2)); }); });
(void)({ const Value t271124 = c2_112075; ({ const Value t271125[] = {x_112171, Value((num(y_112072) - T6_112100))}; invoke(t271124, NM(276), SITE(178042), t271125, uint32_t(2)); }); });
(void)({ const Value t271126 = c2_112075; ({ const Value t271127[] = {Value((num(x_112171) - 4.0)), Value((num(y_112072) - T6_112100))}; invoke(t271126, NM(326), SITE(178043), t271127, uint32_t(2)); }); });
(void)({ const Value t271128 = c2_112075; ({ const Value t271129[] = {add(x_112171, Value(4.0)), Value((num(y_112072) - T6_112100))}; invoke(t271128, NM(276), SITE(178044), t271129, uint32_t(2)); }); });
(void)({ const Value t271130 = get(self, NM(1932), SITE(178045)); ({ const Value t271131[] = {listed({x_112171, Value((num(y_112072) - T6_112100))})}; invoke(t271130, NM(2), SITE(178046), t271131, uint32_t(1)); }); });
}
} }
(void)({ const Value t271132 = c2_112075; invoke(t271132, NM(291), SITE(178047), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(425), SITE(178048)))) {
(void)({ Value t271133 = made(SHAPE(2692), {X_112084, Value(m3_112083), y_112072, Value((num(y_112072) - num(get(get(self, NM(1204), SITE(178049)), NM(872), SITE(178050))))), tone3_112087, get(box11_112076, NM(7), SITE(178051)), right3_112077}); f4808(c2_112075, t271133, finish2_112073, get(self, NM(425), SITE(178052))); });
}
(void)({ const Value t271134 = f19503(listed({Value(104.0), Value(108.0), Value(112.0)}), undefined, L5_112078, lit8_112082, hazy2_112086); set(c2_112075, NM(27), t271134, SITE(178053)); t271134; });
(void)({ const Value t271135 = c2_112075; ({ const Value t271136[] = {get(box11_112076, NM(7), SITE(178054)), Value((num(y_112072) - (0.5 * m3_112083))), get(box11_112076, NM(4), SITE(178055)), Value((0.5 * m3_112083))}; invoke(t271135, NM(46), SITE(178056), t271136, uint32_t(4)); }); });
(void)({ const Value t271138 = ({ const Value t271137[] = {get(get(self, NM(1204), SITE(178057)), NM(36), SITE(178058)), Value(0.3)}; call(G.css2_2578, undefined, t271137, uint32_t(2)); }); set(c2_112075, NM(27), t271138, SITE(178059)); t271138; });
(void)({ const Value t271139 = c2_112075; ({ const Value t271140[] = {get(box11_112076, NM(7), SITE(178060)), Value((num(y_112072) - (0.5 * m3_112083))), get(box11_112076, NM(4), SITE(178061)), Value(1.0)}; invoke(t271139, NM(46), SITE(178062), t271140, uint32_t(4)); }); });
if ((std::fabs((num(finish2_112073) - 400.0)) < 0.5)) {
{
Value x_112172 = f19502(add(finish2_112073, Value(2.336)), box11_112076, s2_112080, m3_112083);
if ((less(x_112172, Value((num(get(box11_112076, NM(7), SITE(178063))) - 20.0)), 1) && less(x_112172, add(right3_112077, Value(20.0)), 0))) {
{
(void)({ const Value t271141 = f19503(listed({Value(146.0), Value(150.0), Value(150.0)}), undefined, L5_112078, lit8_112082, hazy2_112086); set(c2_112075, NM(27), t271141, SITE(178064)); t271141; });
for (Walk t271142(listed({Value((-0.22)), Value(0.22)})); t271142.next();) { Value e_112173 = t271142.now();
for (Walk t271143(listed({Value(0.16), Value(0.36)})); t271143.next();) { Value v_112174 = t271143.now();
{
(void)({ const Value t271144 = c2_112075; invoke(t271144, NM(119), SITE(178065), nullptr, uint32_t(0)); });
(void)({ const Value t271145 = c2_112075; ({ const Value t271146[] = {add(x_112172, Value((num(e_112173) * m3_112083))), Value((num(y_112072) - (num(v_112174) * m3_112083))), Value(Jmax(1.0, (0.06 * m3_112083))), Value(0.0), Value(G.TAU67_5456)}; invoke(t271145, NM(275), SITE(178066), t271146, uint32_t(5)); }); });
(void)({ const Value t271147 = c2_112075; invoke(t271147, NM(204), SITE(178067), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t271148 = f19503(listed({Value(92.0), Value(104.0), Value(72.0)}), undefined, L5_112078, lit8_112082, hazy2_112086); set(c2_112075, NM(289), t271148, SITE(178068)); t271148; });
(void)({ const double t271149 = Jmax(1.0, (0.05 * m3_112083)); set(c2_112075, NM(290), Value(t271149), SITE(178069)); t271149; });
for (Walk t271150(listed({listed({Value((-0.1)), Value(0.55)}), listed({Value(0.05), Value(0.75)}), listed({Value(0.18), Value(0.45)})})); t271150.next();) { const Value t271151 = listOf(t271150.now()); Value a2_112175 = element(t271151, 0.0); Value v_112176 = element(t271151, 1.0);
{
(void)({ const Value t271152 = c2_112075; invoke(t271152, NM(119), SITE(178070), nullptr, uint32_t(0)); });
(void)({ const Value t271153 = c2_112075; ({ const Value t271154[] = {add(x_112172, Value((0.75 * m3_112083))), y_112072}; invoke(t271153, NM(326), SITE(178071), t271154, uint32_t(2)); }); });
(void)({ const Value t271155 = c2_112075; ({ const Value t271156[] = {add(x_112172, Value((num(add(Value(0.75), a2_112175)) * m3_112083))), Value((num(y_112072) - (num(v_112176) * m3_112083)))}; invoke(t271155, NM(276), SITE(178072), t271156, uint32_t(2)); }); });
(void)({ const Value t271157 = c2_112075; invoke(t271157, NM(291), SITE(178073), nullptr, uint32_t(0)); });
(void)({ const Value t271158 = f19503(listed({Value(128.0), Value(88.0), Value(124.0)}), undefined, L5_112078, lit8_112082, hazy2_112086); set(c2_112075, NM(27), t271158, SITE(178074)); t271158; });
(void)({ const Value t271159 = c2_112075; invoke(t271159, NM(119), SITE(178075), nullptr, uint32_t(0)); });
(void)({ const Value t271160 = c2_112075; ({ const Value t271161[] = {add(x_112172, Value((num(add(Value(0.75), a2_112175)) * m3_112083))), Value((num(y_112072) - (num(v_112176) * m3_112083))), Value(Jmax(1.2, (0.07 * m3_112083))), Value(0.0), Value(G.TAU67_5456)}; invoke(t271160, NM(275), SITE(178076), t271161, uint32_t(5)); }); });
(void)({ const Value t271162 = c2_112075; invoke(t271162, NM(204), SITE(178077), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// wideOf2 165350
Value w19600(const Call& c) { Globals& G = *now_; (void)c;     Value x_112635 = c[0]; Value q2_112636 = c[1]; Value fz_112637 = c[2]; Value nz_112638 = c[3]; Value short2_112639 = c[4]; 
(void)({ const Value t272022 = ({ const Value t272021[] = {nz_112638, Value(500.0)}; call(G.F_31, undefined, t272021, uint32_t(2)); }); set(x_112635, NM(26), t272022, SITE(178756)); t272022; });
Value a2_112640 = (truthy(({ const Value t272030 = short2_112639; !truthy(t272030) ? t272030 : get(q2_112636, NM(302), SITE(178767)); })) ? get(({ const Value t272023 = x_112635; ({ const Value t272024[] = {get(q2_112636, NM(302), SITE(178757))}; invoke(t272023, NM(28), SITE(178758), t272024, uint32_t(1)); }); }), NM(29), SITE(178759)) : Value(({ Value t272029 = get(({ const Value t272025 = x_112635; ({ const Value t272026[] = {get(q2_112636, NM(126), SITE(178760))}; invoke(t272025, NM(28), SITE(178761), t272026, uint32_t(1)); }); }), NM(29), SITE(178762)); Jmax(num(t272029), num((truthy(get(q2_112636, NM(556), SITE(178766))) ? get(({ const Value t272027 = x_112635; ({ const Value t272028[] = {get(q2_112636, NM(556), SITE(178763))}; invoke(t272027, NM(28), SITE(178764), t272028, uint32_t(1)); }); }), NM(29), SITE(178765)) : Value(0.0)))); })));
(void)({ const Value t272032 = ({ const Value t272031[] = {fz_112637, Value(600.0)}; call(G.F_31, undefined, t272031, uint32_t(2)); }); set(x_112635, NM(26), t272032, SITE(178768)); t272032; });
Value b_112641 = get(({ const Value t272033 = x_112635; ({ const Value t272034[] = {get(q2_112636, NM(4), SITE(178769))}; invoke(t272033, NM(28), SITE(178770), t272034, uint32_t(1)); }); }), NM(29), SITE(178771));
(void)({ const Value t272036 = ({ const Value t272035[] = {Value((num(nz_112638) - 0.5)), Value(500.0)}; call(G.F_31, undefined, t272035, uint32_t(2)); }); set(x_112635, NM(26), t272036, SITE(178772)); t272036; });
return listed({Value(Jmax(num(a2_112640), num(add(b_112641, Value((truthy(get(q2_112636, NM(125), SITE(178780))) ? (3.0 + ({ Value t272041 = get(({ const Value t272037 = x_112635; ({ const Value t272038[] = {get(q2_112636, NM(125), SITE(178773))}; invoke(t272037, NM(28), SITE(178774), t272038, uint32_t(1)); }); }), NM(29), SITE(178775)); Jmax(num(t272041), num((truthy(get(q2_112636, NM(1013), SITE(178779))) ? get(({ const Value t272039 = x_112635; ({ const Value t272040[] = {get(q2_112636, NM(1013), SITE(178776))}; invoke(t272039, NM(28), SITE(178777), t272040, uint32_t(1)); }); }), NM(29), SITE(178778)) : Value(0.0)))); })) : 0.0)))))), b_112641});
}
// feel 166239
Value w19657(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_112883 = c[0]; Value dt_112884 = c[1]; Value pedal2_112885 = c[2]; Value brakes2_112886 = c[3]; 
double f3_112887 = Jmin(1.0, (num(dt_112884) * 7.0));
if ((({ Value t272871 = get(self, NM(1313), SITE(179672)); equal(t272871, ({ 0.0; undefined; })); }) || less(dt_112884, Value(0.5), 1))) {
{
(void)({ const Value t272872 = v_112883; set(self, NM(1313), t272872, SITE(179673)); t272872; });
(void)({ const Value t272873 = pedal2_112885; set(self, NM(4207), t272873, SITE(179674)); t272873; });
(void)({ const double t272874 = 0.0; set(self, NM(710), Value(t272874), SITE(179675)); t272874; });
return undefined;
}
}
(void)({ const Value t272875 = self; const Value t272877 = get(t272875, NM(60), SITE(179676)); const Value t272878 = add(t272877, Value((({ Value t272880 = ({ const Value t272879[] = {Value(((num(v_112883) - num(get(self, NM(1313), SITE(179677)))) / num(dt_112884))), Value((-9.0)), Value(9.0)}; call(G.clamp32_5520, undefined, t272879, uint32_t(3)); }); (num(t272880) - num(get(self, NM(60), SITE(179678)))); }) * f3_112887))); set(t272875, NM(60), t272878, SITE(179679)); t272878; });
(void)({ const Value t272881 = self; const Value t272883 = get(t272881, NM(4207), SITE(179680)); const Value t272884 = add(t272883, Value(((num(pedal2_112885) - num(get(self, NM(4207), SITE(179681)))) * f3_112887))); set(t272881, NM(4207), t272884, SITE(179682)); t272884; });
(void)({ const Value t272885 = v_112883; set(self, NM(1313), t272885, SITE(179683)); t272885; });
(void)({ const Value t272886 = (less(brakes2_112886, Value(0.005), 1) ? Value(0.0) : add(get(self, NM(710), SITE(179684)), dt_112884)); set(self, NM(710), t272886, SITE(179685)); t272886; });
if (less(get(self, NM(710), SITE(179686)), Value(0.3), 0)) {
return undefined;
}
Value M7_112888 = get(self, NM(1424), SITE(179687)); double w_112889 = Jmin(1.0, (num(dt_112884) * 0.5)); double p_112890 = ({ Value t272887 = get(self, NM(4207), SITE(179688)); (num(t272887) - num(get(M7_112888, NM(124), SITE(179689)))); }); double a2_112891 = ({ Value t272888 = get(self, NM(60), SITE(179690)); (num(t272888) - num(get(M7_112888, NM(60), SITE(179691)))); });
(void)({ const Value t272889 = M7_112888; const Value t272891 = get(t272889, NM(124), SITE(179692)); const Value t272892 = add(t272891, Value((p_112890 * w_112889))); set(t272889, NM(124), t272892, SITE(179693)); t272892; });
(void)({ const Value t272893 = M7_112888; const Value t272895 = get(t272893, NM(60), SITE(179694)); const Value t272896 = add(t272895, Value((a2_112891 * w_112889))); set(t272893, NM(60), t272896, SITE(179695)); t272896; });
(void)({ const Value t272897 = M7_112888; const Value t272899 = get(t272897, NM(4209), SITE(179696)); const Value t272900 = add(t272899, Value((((p_112890 * p_112890) - num(get(M7_112888, NM(4209), SITE(179697)))) * w_112889))); set(t272897, NM(4209), t272900, SITE(179698)); t272900; });
(void)({ const Value t272901 = M7_112888; const Value t272903 = get(t272901, NM(2554), SITE(179699)); const Value t272904 = add(t272903, Value((((p_112890 * a2_112891) - num(get(M7_112888, NM(2554), SITE(179700)))) * w_112889))); set(t272901, NM(2554), t272904, SITE(179701)); t272904; });
Value k_112892 = ({ const Value t272905[] = {Value(({ Value t272909 = ({ Value t272907 = get(M7_112888, NM(2554), SITE(179702)); add(t272907, Value(({ double t272906 = G.LITTLE_5524; (t272906 * num(get(self, NM(3133), SITE(179703)))); }))); }); (num(t272909) / num(({ Value t272908 = get(M7_112888, NM(4209), SITE(179704)); add(t272908, Value(G.LITTLE_5524)); }))); })), Value(3.0), Value(40.0)}; call(G.clamp32_5520, undefined, t272905, uint32_t(3)); });
(void)({ const Value t272910 = self; const Value t272912 = get(t272910, NM(3133), SITE(179705)); const Value t272913 = add(t272912, Value(({ double t272914 = (num(k_112892) - num(get(self, NM(3133), SITE(179706)))); (t272914 * Jmin(1.0, (num(dt_112884) * 4.0))); }))); set(t272910, NM(3133), t272913, SITE(179707)); t272913; });
(void)({ const Value t272918 = ({ const Value t272915[] = {Value(({ Value t272917 = get(M7_112888, NM(60), SITE(179708)); (num(t272917) - ({ Value t272916 = get(self, NM(3133), SITE(179709)); (num(t272916) * num(get(M7_112888, NM(124), SITE(179710)))); })); })), Value((-6.0)), Value(0.6)}; call(G.clamp32_5520, undefined, t272915, uint32_t(3)); }); set(self, NM(4208), t272918, SITE(179711)); t272918; });
return undefined;
}
// function 168861
Value w19878(const Call& c) { (void)c;     Value a2_114033 = c[0]; Value b_114034 = c[1]; 
return add(a2_114033, b_114034);
}
// function 168949
Value w19888(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value x_113883 = c.fn->held_()[0]; const Value seen4_113939 = c.fn->held_()[1]; const Value L0_113938 = c.fn->held_()[2]; const Value l_113909 = c.fn->held_()[3]; const double y_113905 = num(c.fn->held_()[4]); const double e_113910 = num(c.fn->held_()[5]); const Value t_113882 = c.fn->held_()[6];   
(void)({ double t277353 = (num((truthy(seen4_113939) ? L0_113938 : l_113909)) - 12.0); f7(x_113883, t277353, (y_113905 - (truthy(get(self, NM(2540), SITE(184595))) ? 46.0 : 18.0)), Value((e_113910 + 12.0)), Value((y_113905 + 26.0)), MISSING); });
if (!truthy(seen4_113939)) {
return ({ double t277356 = Jround(({ double t277355 = std::fabs(num(({ const Value t277354 = get(t_113882, NM(1992), SITE(184596)); truthy(t277354) ? t277354 : Value(0.0); }))); (t277355 * num(get(G.U_21, NM(152), SITE(184597)))); })); f6(x_113883, t_113882, t277356, get(G.U_21, NM(126), SITE(184598)), l_113909, (y_113905 + 16.0), undefined, MISSING); });
}
Value X_114064 = add(({ const Value t277357 = get(self, NM(1603), SITE(184599)); ({ const Value t277358[] = {l_113909, Value((y_113905 - 50.0)), Value(e_113910), Value((y_113905 - 15.0))}; invoke(t277357, NM(710), SITE(184600), t277358, uint32_t(4)); }); }), Value(8.0)); Value P15_114065 = get(self, NM(796), SITE(184601));
if (truthy(({ const bool t277365 = ((num(add(X_114064, Value(G.BIG_65))) - 4.0) > e_113910); t277365 ? Value(t277365) : ({ const Value t277364 = ({ const Value t277362 = ({ const Value t277360 = P15_114065; !truthy(t277360) ? t277360 : Value(({ Value t277359 = get(P15_114065, NM(7), SITE(184602)); less(t277359, add(X_114064, Value(G.BIG_65)), 0); })); }); !truthy(t277362) ? t277362 : Value(less(({ Value t277361 = get(P15_114065, NM(7), SITE(184603)); add(t277361, get(P15_114065, NM(4), SITE(184604))); }), X_114064, 1)); }); !truthy(t277364) ? t277364 : Value(less(({ Value t277363 = get(P15_114065, NM(8), SITE(184605)); add(t277363, get(P15_114065, NM(140), SITE(184606))); }), Value((y_113905 - 50.0)), 1)); }); }))) {
return undefined;
}
(void)({ double t277366 = (num(X_114064) - 10.0); f7(x_113883, t277366, (y_113905 - 52.0), add(add(X_114064, Value(G.BIG_65)), Value(6.0)), Value((y_113905 - 10.0)), MISSING); });
(void)({ double t277369 = Jround(({ double t277368 = std::fabs(num(({ const Value t277367 = get(t_113882, NM(1992), SITE(184607)); truthy(t277367) ? t277367 : Value(0.0); }))); (t277368 * num(get(G.U_21, NM(152), SITE(184608)))); })); f6(x_113883, t_113882, t277369, get(G.U_21, NM(126), SITE(184609)), X_114064, (y_113905 - 20.0), undefined, MISSING); });
return undefined;
}
// function 169178
Value w19915(const Call& c) { (void)c;   const Value lay5_113915 = c.fn->held_()[0]; const double y_113905 = num(c.fn->held_()[1]); const Value l1_113957 = c.fn->held_()[2];  Value L5_114162 = c[0]; Value k_114163 = c[1]; 
return ({ const Value t277466[] = {Value((y_113905 + (num(k_114163) * 18.0))), f19912(L5_114162), l1_113957}; call(lay5_113915, undefined, t277466, uint32_t(3)); });
}
// fit 169788
Value w19989(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t278142(get(self, NM(4295), SITE(185301))); t278142.next();) { Value p_114415 = t278142.now();
if (!truthy(get(p_114415, NM(1167), SITE(185302)))) {
for (Walk t278143(({ const Value t278144 = p_114415; ({ const Value t278145[] = {TX(14862)}; invoke(t278144, NM(2590), SITE(185303), t278145, uint32_t(1)); }); })); t278143.next();) { Value f3_114416 = t278143.now();
{
Value j_114417 = ({ Value t278146 = get(self, NM(4293), SITE(185304)); element(t278146, get(get(f3_114416, NM(105), SITE(185305)), NM(1962), SITE(185306))); });
if (truthy(({ const Value t278149 = j_114417; !truthy(t278149) ? t278149 : Value(({ Value t278148 = get(get(f3_114416, NM(105), SITE(185307)), NM(81), SITE(185308)); !equal(t278148, ({ Value t278147 = add(get(f3_114416, NM(3865), SITE(185309)), TX(2687)); add(t278147, get(f3_114416, NM(3907), SITE(185310))); })); })); }))) {
(void)({ const Value t278150 = self; ({ const Value t278151[] = {f3_114416, j_114417}; invoke(t278150, NM(204), SITE(185311), t278151, uint32_t(2)); }); });
}
}
}
}
}
return undefined;
}
// wake 171162
Value w20094(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(4016), SITE(186802)))) {
return undefined;
}
(void)({ const bool t279718 = true; set(self, NM(4016), Value(t279718), SITE(186803)); t279718; });
double far8_114934 = (-1000000000000000000.0);
for (Walk t279719(get(self, NM(117), SITE(186804))); t279719.next();) { Value o_114935 = t279719.now();
{
(void)({ const bool t279720 = false; set(o_114935, NM(2039), Value(t279720), SITE(186805)); t279720; });
(void)({ const double t279721 = (truthy(get(o_114935, NM(2251), SITE(186806))) ? 50.0 : 0.0); set(o_114935, NM(3811), Value(t279721), SITE(186807)); t279721; });
(void)({ const double t279722 = 0.0; set(o_114935, NM(256), Value(t279722), SITE(186808)); t279722; });
(void)({ const Value t279724 = ({ const Value t279723 = get(o_114935, NM(296), SITE(186809)); set(o_114935, NM(1521), t279723, SITE(186810)); t279723; }); set(o_114935, NM(2622), t279724, SITE(186811)); t279724; });
(void)(far8_114934 = ({ double t279725 = far8_114934; Jmax(t279725, num(get(o_114935, NM(103), SITE(186812)))); }));
}
}
(void)({ const double t279728 = ({ Value t279727 = get(self, NM(113), SITE(186813)); Jmax(num(t279727), (({ double t279726 = far8_114934; (t279726 + G.ROOM15_5680); }) + 12.0)); }); set(self, NM(113), Value(t279728), SITE(186814)); t279728; });
(void)({ Value t279730 = get(self, NM(807), SITE(186816)); ({ const Value t279729 = get(self, NM(117), SITE(186815)); set(t279730, NM(117), t279729, SITE(186817)); t279729; }); });
return undefined;
}
// only 172394
Value w20194(const Call& c) { (void)c;     Value x_115176 = c[0]; 
return get(x_115176, NM(154), SITE(187673));
}
// act 172622
Value w20265(const Call& c) { (void)c;     Value x_115240 = c[0]; 
(void)({ const double t280455 = 1.0; set(get(x_115240, NM(116), SITE(187745)), NM(2231), Value(t280455), SITE(187746)); t280455; });
return undefined;
}
// then 173012
Value w20373(const Call& c) { (void)c;     Value x_115354 = c[0]; Value k_115355 = c[1]; 
return (equal(k_115355, TX(3232)) ? listed({listed({TX(248), TX(15398)}), listed({TX(2), TX(15852)}), listed({TX(2652), TX(15853), TX(15159)}), listed({TX(2), (truthy(get(get(x_115354, NM(116), SITE(187933)), NM(133), SITE(187934))) ? TX(15854) : (equal(get(get(get(x_115354, NM(103), SITE(187930)), NM(2212), SITE(187931)), NM(101), SITE(187932)), TX(3239)) ? TX(15855) : TX(15856)))}), listed({TX(2652), (truthy(get(get(x_115354, NM(116), SITE(187938)), NM(133), SITE(187939))) ? TX(15857) : (equal(get(get(get(x_115354, NM(103), SITE(187935)), NM(2212), SITE(187936)), NM(101), SITE(187937)), TX(3239)) ? TX(15858) : TX(15859))), TX(14048)}), listed({TX(2652), TX(15310), TX(15860)}), listed({TX(248), TX(273)}), listed({TX(2), TX(15861)})}) : (equal(k_115355, TX(2681)) ? listed({listed({TX(2652), TX(15862), TX(15159)}), listed({TX(2), TX(15863)})}) : (equal(k_115355, TX(2578)) ? listed({listed({TX(2652), TX(15864), TX(14048)})}) : listed({listed({TX(2652), TX(15865), TX(14048)}), listed({TX(2), TX(15866)})}))));
}
// log 173017
Value w20375(const Call& c) { (void)c;     Value x_115359 = c[0]; Value k_115360 = c[1]; 
return (equal(k_115360, TX(3232)) ? TX(15867) : (equal(k_115360, TX(2681)) ? TX(15868) : TX(15869)));
}
// kindsFor 173746
Value w20472(const Call& c) { Globals& G = *now_; (void)c;     Value i_115481 = c[0]; 
return ({ const Value t280678 = ({ Value t280677 = made(SHAPE(2818), {listed({TX(590)}), listed({TX(590), TX(3358)}), listed({TX(2577), TX(3361)})}); element(t280677, get(element(G.CARS6_5767, i_115481), NM(83), SITE(188057))); }); truthy(t280678) ? t280678 : listed({TX(590), TX(3358), TX(2577), TX(3361)}); });
}
// function 174503
Value w20617(const Call& c) { (void)c;     Value c3_115741 = c[0]; 
return Value(less(get(c3_115741, NM(2001), SITE(188412)), Value(0.0), 1));
}
// ok 174560
Value w20640(const Call& c) { (void)c;     Value s2_115760 = c[0]; 
return ({ const Value t281194 = get(s2_115760, NM(1516), SITE(188437)); ({ const Value t281195[] = {Value(function(w20641, "", 1, {s2_115760}, 2))}; invoke(t281194, NM(73), SITE(188438), t281195, uint32_t(1)); }); });
}
// function 174570
Value w20667(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115775 = c.fn->held_()[0];  Value c2_115776 = c[0]; 
return ({ const Value t281228 = ({ const Value t281227[] = {s2_115775, c2_115776}; call(G.fit2_5935, undefined, t281227, uint32_t(2)); }); !truthy(t281228) ? t281228 : Value(!truthy(get(c2_115776, NM(2153), SITE(188461)))); });
}
// function 174574
Value w20686(const Call& c) { (void)c;     Value x_115786 = c[0]; 
return Value(!truthy(get(x_115786, NM(833), SITE(188487))));
}
// title 174575
Value w20691(const Call& c) { (void)c;      
return TX(16025);
}
// oneIn 176173
Value w20847(const Call& c) { Globals& G = *now_; (void)c;     Value p_116178 = c[0]; 
double n3_116179 = Jmax(2.0, Jround((1.0 / num(p_116178))));
return glue({TX(16262), ({ const Value t282637 = element(G.WORD2_5985, n3_116179); truthy(t282637) ? t282637 : ((n3_116179 < 18.0) ? TX(16263) : ((n3_116179 < 30.0) ? TX(16264) : TX(3605))); })});
}
// par 176863
Value w21026(const Call& c) { Globals& G = *now_; (void)c;     Value i_116529 = c[0]; 
return element(get(element(G.T5_5772, i_116529), NM(2022), SITE(191128)), 2.0);
}
// function 176916
Value w21051(const Call& c) { (void)c;     Value c2_116567 = c[0]; 
return glue({TX(14140), ({ const Value t284206 = c2_116567; ({ const Value t284207[] = {Value(0.0)}; invoke(t284206, NM(738), SITE(191162), t284207, uint32_t(1)); }); }), TX(243)});
}
// function 176979
Value w21063(const Call& c) { (void)c;   const Value h4_116598 = c.fn->held_()[0];  Value p_116604 = c[0]; Value k_116605 = c[1]; 
return listed({({ Value t284295; t284295 = ({ const Value t284296 = element(get(h4_116598, NM(2181), SITE(191313)), k_116605); if (t284296.none()) goto L284294; get(t284296, NM(91), SITE(191314)); }); L284294: t284295; }), ({ const Value t284297 = get(p_116604, NM(80), SITE(191315)); truthy(t284297) ? t284297 : TX(2); })});
}
// plan 177330
Value w21120(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan4_8375;
}
// function 177846
Value w21134(const Call& c) { (void)c;     Value p2_116777 = c[0]; 
(void)({ const Value t284862 = p2_116777; ({ const Value t284863[] = {Value((-0.37)), Value((-0.28)), Value(function(w21135, "", 1, {}, 2))}; invoke(t284862, NM(638), SITE(192044), t284863, uint32_t(3)); }); });
(void)({ const Value t284864 = p2_116777; ({ const Value t284865[] = {Value(0.0), Value(0.0), Value(0.012), TX(1891)}; invoke(t284864, NM(171), SITE(192045), t284865, uint32_t(4)); }); });
return undefined;
}
// function 178128
Value w21189(const Call& c) { (void)c;   const Value tape2_116903 = c.fn->held_()[0];  Value p2_116933 = c[0]; 
return ({ const Value t285283 = p2_116933; ({ const Value t285284[] = {Value((-0.04)), Value((-0.015)), Value(0.08), Value(0.03), tape2_116903, Value(0.0)}; invoke(t285283, NM(61), SITE(192471), t285284, uint32_t(6)); }); });
}
// function 178393
Value w21214(const Call& c) { (void)c;   const Value c2_117008 = c.fn->held_()[0];  Value p_117009 = c[0]; 
return ({ Value t285487 = get(c2_117008, NM(174), SITE(192667)); f6116(p_117009, t285487, get(c2_117008, NM(103), SITE(192668))); });
}
// stands 178564
Value w21272(const Call& c) { Globals& G = *now_; (void)c;      
return G.stands3_6142;
}
// function 178897
Value w21313(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117177 = c.fn->held_()[0]; const Value f3_117179 = c.fn->held_()[1]; const Value d_117180 = c.fn->held_()[2]; const double ear_117182 = num(c.fn->held_()[3]);  Value p2_117183 = c[0]; 
return ({ const Value t285900[] = {p2_117183, t_117177, f3_117179, d_117180, Value(1.0), Value(ear_117182)}; call(G.face6_6132, undefined, t285900, uint32_t(6)); });
}
// function 179730
Value w21434(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117518 = c[0]; 
const Value t286738 = c2_117518; needObject(t286738); Value P15_117519 = get(t286738, NM(892), SITE(193569)); Value w_117520 = ({ const Value t286739[] = {TX(3160), get(P15_117519, NM(690), SITE(193570))}; construct(G.Way2_6083, t286739, uint32_t(2)); });
(void)({ const Value t286750 = ({ const Value t286748 = ({ const Value t286746 = ({ const Value t286744 = ({ const Value t286742 = ({ const Value t286740 = w_117520; ({ const Value t286741[] = {Value(1.0)}; invoke(t286740, NM(169), SITE(193571), t286741, uint32_t(1)); }); }); ({ const Value t286743[] = {TX(1385), Value(4.2), made(SHAPE(182), {TX(1143)})}; invoke(t286742, NM(1140), SITE(193572), t286743, uint32_t(3)); }); }); ({ const Value t286745[] = {TX(1446), Value(2.0)}; invoke(t286744, NM(1140), SITE(193573), t286745, uint32_t(2)); }); }); ({ const Value t286747[] = {TX(1380), Value(2.4), made(SHAPE(185), {TX(4621), TX(4378)})}; invoke(t286746, NM(1140), SITE(193574), t286747, uint32_t(3)); }); }); ({ const Value t286749[] = {TX(1265), Value(1.4)}; invoke(t286748, NM(1140), SITE(193575), t286749, uint32_t(2)); }); }); invoke(t286750, NM(101), SITE(193576), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_117520, NM(174), SITE(193577)), listed({listed({Value(5.6), TX(3160), TX(16973)})}), Value(array()), Value(function(w21435, "at", 1, {w_117520}, 2))});
}
// at 179741
Value w21437(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117524 = c.fn->held_()[0]; const Value t0_117525 = c.fn->held_()[1];  Value t_117526 = c[0]; 
return made(SHAPE(2955), {({ const Value t286770 = w_117524; ({ const Value t286771[] = {t_117526}; invoke(t286770, NM(81), SITE(193595), t286771, uint32_t(1)); }); }), made(SHAPE(2956), {TX(4260), ({ const Value t286772[] = {t_117526, add(t0_117525, Value(0.6)), add(t0_117525, Value(5.0))}; call(G.on5_6106, undefined, t286772, uint32_t(3)); })})});
}
// function 180258
Value w21515(const Call& c) { (void)c;     Value c2_117608 = c[0]; 
if (!equal(get(get(c2_117608, NM(892), SITE(193784)), NM(1145), SITE(193785)), TX(179))) {
return undefined;
}
for (Walk t286954(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.9)})})); t286954.next();) { const Value t286955 = listOf(t286954.now()); Value n3_117609 = element(t286955, 0.0); Value z_117610 = element(t286955, 1.0);
{
double u_117611 = ({ double t286956 = (num(get(c2_117608, NM(174), SITE(193786))) * 0.11); (t286956 + (num(n3_117609) * 2.1)); }); Value a2_117612 = add(get(get(c2_117608, NM(892), SITE(193787)), NM(186), SITE(193788)), Value((std::sin(u_117611) * 2.4))); double pk_117613 = ((Jmod(num(({ Value t286957 = get(c2_117608, NM(174), SITE(193790)); add(t286957, Value((num(n3_117609) * 2.0))); })), 4.0) < 1.4) ? (std::fabs(std::sin((num(get(c2_117608, NM(174), SITE(193789))) * 5.0))) * 0.12) : 0.0);
(void)({ const Value t286958 = get(c2_117608, NM(124), SITE(193791)); ({ const Value t286959[] = {({ const Value t286960 = c2_117608; ({ const Value t286961[] = {a2_117612}; invoke(t286960, NM(481), SITE(193792), t286961, uint32_t(1)); }); }), Value(({ Value t286962 = get(get(c2_117608, NM(806), SITE(193793)), NM(8), SITE(193794)); (num(t286962) - (0.3 * num(get(get(c2_117608, NM(806), SITE(193795)), NM(152), SITE(193796))))); })), Value(function(w21516, "", 1, {n3_117609, Value(pk_117613), Value(u_117611), z_117610}, 2))}; invoke(t286958, NM(81), SITE(193797), t286959, uint32_t(3)); }); });
}
}
return undefined;
}
// function 180286
Value w21523(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117631 = c[0]; 
const Value t287015 = c2_117631; needObject(t287015); Value x_117632 = get(t287015, NM(7), SITE(193838)); Value V5_117633 = get(t287015, NM(806), SITE(193839)); Value s2_117634 = get(t287015, NM(103), SITE(193840)); Value t_117635 = get(t287015, NM(174), SITE(193841)); const Value t287016 = V5_117633; needObject(t287016); Value w_117636 = get(t287016, NM(4), SITE(193842)); Value y_117637 = get(t287016, NM(8), SITE(193843));
if (equal(get(s2_117634, NM(729), SITE(193844)), Value(1.0))) {
{
(void)({ const Value t287017 = TX(17003); set(x_117632, NM(289), t287017, SITE(193845)); t287017; });
(void)({ const double t287018 = 1.0; set(x_117632, NM(290), Value(t287018), SITE(193846)); t287018; });
(void)({ const Value t287019 = x_117632; invoke(t287019, NM(119), SITE(193847), nullptr, uint32_t(0)); });
{ double n3_117639 = 0.0;
for (; (n3_117639 < 60.0); (n3_117639 = (n3_117639 + 1.0))) {
{
double a2_117640 = ({ double t287021 = ((Jmod((n3_117639 * 61.0), 100.0) / 100.0) * num(w_117636)); (t287021 + (Jmod(n3_117639, 7.0) * 3.0)); }); double b_117641 = Jmod(({ double t287023 = ((Jmod((n3_117639 * 37.0), 100.0) / 100.0) * num(y_117637)); (t287023 + ({ double t287022 = (num(t_117635) * 6.0); (t287022 * num(get(V5_117633, NM(152), SITE(193848)))); })); }), num(y_117637));
(void)({ const Value t287024 = x_117632; ({ const Value t287025[] = {Value(a2_117640), Value(b_117641)}; invoke(t287024, NM(326), SITE(193849), t287025, uint32_t(2)); }); });
(void)({ const Value t287026 = x_117632; ({ const Value t287027[] = {Value((a2_117640 - 2.0)), Value((b_117641 + (0.16 * num(get(V5_117633, NM(152), SITE(193850))))))}; invoke(t287026, NM(276), SITE(193851), t287027, uint32_t(2)); }); });
}
} }
(void)({ const Value t287028 = x_117632; invoke(t287028, NM(291), SITE(193852), nullptr, uint32_t(0)); });
}
}
if (equal(get(s2_117634, NM(729), SITE(193853)), Value(2.0))) {
{
(void)({ const Value t287029 = TX(4087); set(x_117632, NM(27), t287029, SITE(193854)); t287029; });
{ double n3_117642 = 0.0;
for (; (n3_117642 < 50.0); (n3_117642 = (n3_117642 + 1.0))) {
{
double a2_117643 = Jmod(num(add(Value(({ double t287032 = ((Jmod((n3_117642 * 61.0), 100.0) / 100.0) * num(w_117636)); (t287032 + (9.0 * std::sin(({ double t287031 = (num(t_117635) * 0.8); (t287031 + n3_117642); })))); })), w_117636)), num(w_117636)); double b_117644 = Jmod(({ double t287035 = ((Jmod((n3_117642 * 37.0), 100.0) / 100.0) * num(y_117637)); (t287035 + ({ double t287034 = ({ double t287033 = (num(t_117635) * 0.7); (t287033 * num(get(V5_117633, NM(152), SITE(193855)))); }); (t287034 * (1.0 + (Jmod(n3_117642, 3.0) * 0.25))); })); }), num(y_117637));
(void)({ const Value t287036 = x_117632; ({ const Value t287037[] = {Value(a2_117643), Value(b_117644), Value(2.0), Value(2.0)}; invoke(t287036, NM(46), SITE(193856), t287037, uint32_t(4)); }); });
}
} }
}
}
if (equal(get(s2_117634, NM(729), SITE(193857)), Value(3.0))) {
{
(void)({ const Value t287038 = TX(17004); set(x_117632, NM(27), t287038, SITE(193858)); t287038; });
(void)({ const Value t287039 = x_117632; ({ const Value t287040[] = {Value(0.0), Value(0.0), w_117636, get(V5_117633, NM(140), SITE(193859))}; invoke(t287039, NM(46), SITE(193860), t287040, uint32_t(4)); }); });
}
}
Value d_117638 = ({ const Value t287041[] = {({ const Value t287042 = get(s2_117634, NM(633), SITE(193861)); !t287042.none() ? t287042 : Value(14.0); })}; call(G.dayOf4_6042, undefined, t287041, uint32_t(1)); });
if (less(d_117638, Value(0.5), 0)) {
{
(void)({ const Value t287044 = glue({TX(17005), Value(({ double t287043 = (equal(get(get(c2_117631, NM(892), SITE(193862)), NM(1145), SITE(193863)), TX(3638)) ? 0.06 : 0.34); (t287043 * (1.0 - (num(d_117638) * 2.0))); })), TX(22)}); set(x_117632, NM(27), t287044, SITE(193864)); t287044; });
(void)({ const Value t287045 = x_117632; ({ const Value t287046[] = {Value(0.0), Value(0.0), w_117636, y_117637}; invoke(t287045, NM(46), SITE(193865), t287046, uint32_t(4)); }); });
}
}
return undefined;
}
// function 180977
Value w21594(const Call& c) { (void)c;     Value c2_117808 = c[0]; 
return ({ const Value t287572 = c2_117808; ({ const Value t287573[] = {TX(4092), Value(function(w21595, "", 1, {c2_117808}, 2))}; invoke(t287572, NM(2445), SITE(194195), t287573, uint32_t(2)); }); });
}
// function 181160
Value w21620(const Call& c) { (void)c;   const Value a2_117874 = c.fn->held_()[0]; const Value t_117871 = c.fn->held_()[1]; const Value run9_117873 = c.fn->held_()[2]; const Value t1_117870 = c.fn->held_()[3];  Value p_117875 = c[0]; 
return ({ const Value t287756 = p_117875; ({ const Value t287757[] = {a2_117874, Value(0.0), Value(function(w21621, "", 1, {t_117871, run9_117873}, 2)), Value(0.0), Value((less(t_117871, t1_117870, 0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t287756, NM(638), SITE(194362), t287757, uint32_t(6)); }); });
}
// function 181250
Value w21649(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117947 = c[0]; 
const Value t287986 = c2_117947; needObject(t287986); Value P15_117948 = get(t287986, NM(892), SITE(194517)); double x_117949 = (num(get(P15_117948, NM(690), SITE(194518))) - 0.92); Value g_117950 = ({ const Value t287987[] = {TX(4645), ({ const Value t287988[] = {P15_117948}; call(G.door3_6233, undefined, t287988, uint32_t(1)); })}; construct(G.Way2_6083, t287987, uint32_t(2)); }); Value h4_117951 = ({ const Value t287989[] = {TX(3155), get(P15_117948, NM(690), SITE(194519))}; construct(G.Way2_6083, t287989, uint32_t(2)); });
(void)({ const Value t287992 = ({ const Value t287990 = g_117950; ({ const Value t287991[] = {Value(x_117949), Value(0.85), made(SHAPE(185), {TX(178), TX(4553)})}; invoke(t287990, NM(1136), SITE(194520), t287991, uint32_t(3)); }); }); ({ const Value t287993[] = {Value(1.0)}; invoke(t287992, NM(169), SITE(194521), t287993, uint32_t(1)); }); });
Value t0_117952 = get(g_117950, NM(174), SITE(194522));
(void)({ const Value t288001 = ({ const Value t287998 = ({ const Value t287996 = ({ const Value t287994 = g_117950; ({ const Value t287995[] = {TX(1379), Value(2.6), made(SHAPE(185), {TX(178), TX(4553)})}; invoke(t287994, NM(1140), SITE(194523), t287995, uint32_t(3)); }); }); ({ const Value t287997[] = {TX(1511), Value(2.4)}; invoke(t287996, NM(1140), SITE(194524), t287997, uint32_t(2)); }); }); ({ const Value t287999[] = {({ const Value t288000[] = {P15_117948}; call(G.door3_6233, undefined, t288000, uint32_t(1)); }), Value(1.0)}; invoke(t287998, NM(1136), SITE(194525), t287999, uint32_t(2)); }); }); ({ const Value t288002[] = {Value(1.0)}; invoke(t288001, NM(101), SITE(194526), t288002, uint32_t(1)); }); });
(void)({ const Value t288011 = ({ const Value t288009 = ({ const Value t288007 = ({ const Value t288005 = ({ const Value t288003 = h4_117951; ({ const Value t288004[] = {Value((num(t0_117952) - 0.2))}; invoke(t288003, NM(1151), SITE(194527), t288004, uint32_t(1)); }); }); ({ const Value t288006[] = {Value((-1.0))}; invoke(t288005, NM(169), SITE(194528), t288006, uint32_t(1)); }); }); ({ const Value t288008[] = {TX(4244), Value(2.9), made(SHAPE(1041), {made(SHAPE(1743), {Value(0.9), Value(0.1), listed({Value(0.38), Value((-0.24))}), listed({Value(0.36), Value((-0.28))}), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.08)), Value(0.0)})})})})}; invoke(t288007, NM(1140), SITE(194529), t288008, uint32_t(3)); }); }); ({ const Value t288010[] = {TX(1389), Value(3.4), made(SHAPE(185), {TX(178), TX(4553)})}; invoke(t288009, NM(1140), SITE(194530), t288010, uint32_t(3)); }); }); invoke(t288011, NM(101), SITE(194531), nullptr, uint32_t(0)); });
return made(SHAPE(2970), {({ const Value t288012[] = {g_117950, h4_117951}; call(G.longest_6084, undefined, t288012, uint32_t(2)); }), listed({listed({add(t0_117952, Value(0.2)), TX(4645), TX(17124)})}), listed({listed({add(t0_117952, Value(2.7)), TX(1442), Value((-2.0)), Value(0.3)})}), TX(4919), Value(function(w21650, "at", 1, {h4_117951, g_117950}, 2))});
}
// wreck2 181743
Value w21726(const Call& c) { Globals& G = *now_; (void)c;     Value p_118152 = c[0]; Value bare6_118153 = c[1]; Value t_118154 = c[2]; 

(void)({ const Value t288605 = p_118152; ({ const Value t288606[] = {Value(4.3), Value((-0.05)), Value(7.0), Value(2.6), TX(6609), G.INK14_6241, Value(0.04)}; invoke(t288605, NM(61), SITE(194892), t288606, uint32_t(7)); }); });
{ double a2_118160 = 4.7;
for (; (a2_118160 < 11.0); (void)(a2_118160 = (a2_118160 + 0.5))) {
(void)({ const Value t288608 = p_118152; ({ const Value t288609[] = {Value(a2_118160), Value(0.0), Value(0.06), Value(2.5), TX(17215), Value(0.0)}; invoke(t288608, NM(61), SITE(194893), t288609, uint32_t(6)); }); });
} }
(void)({ const Value t288610 = p_118152; ({ const Value t288611[] = {TX(17216), TX(17217), G.INK14_6241, Value(0.02)}; invoke(t288610, NM(473), SITE(194894), t288611, uint32_t(4)); }); });
(void)({ const Value t288612 = p_118152; ({ const Value t288613[] = {Value((-0.06)), Value(0.15), Value(0.16), Value(2.2), TX(1903), G.INK14_6241, Value(0.04)}; invoke(t288612, NM(61), SITE(194895), t288613, uint32_t(7)); }); });
for (Walk t288614(listed({Value(0.3), Value(1.95)})); t288614.next();) { Value y_118161 = t288614.now();
(void)({ const Value t288615 = p_118152; ({ const Value t288616[] = {Value(0.02), add(y_118161, Value(0.1)), Value(0.1), TX(17218), G.INK14_6241, Value(0.012)}; invoke(t288615, NM(171), SITE(194896), t288616, uint32_t(6)); }); });
}
for (Walk t288617(listed({Value(0.82), Value(1.6)})); t288617.next();) { Value y_118162 = t288617.now();
(void)({ const Value t288618 = p_118152; ({ const Value t288619[] = {Value(0.25), y_118162, Value(6.2), Value(0.11), TX(1869), G.INK14_6241, Value(0.01)}; invoke(t288618, NM(61), SITE(194897), t288619, uint32_t(7)); }); });
}
for (Walk t288620(listed({Value(2.5), Value(3.9), Value(5.6)})); t288620.next();) { Value a2_118163 = t288620.now();
(void)({ const Value t288621 = p_118152; ({ const Value t288622[] = {a2_118163, Value(0.9), Value(0.12), Value(0.74), TX(17219), G.INK14_6241, Value(0.008)}; invoke(t288621, NM(61), SITE(194898), t288622, uint32_t(7)); }); });
}
for (Walk t288623(listed({Value(0.02), Value(2.2)})); t288623.next();) { Value y_118164 = t288623.now();
(void)f21727(1.35, y_118164, MISSING, p_118152);
}
(void)({ const Value t288624 = p_118152; ({ const Value t288625[] = {Value(1.27), Value(0.3), Value(0.16), Value(1.94), TX(1885), G.INK14_6241, Value(0.02)}; invoke(t288624, NM(61), SITE(194899), t288625, uint32_t(7)); }); });
for (Walk t288626(listed({Value((-0.02)), Value(0.3), Value(1.94), Value(2.24)})); t288626.next();) { Value y_118165 = t288626.now();
(void)f21727(5.0, y_118165, MISSING, p_118152);
}
(void)({ const Value t288627 = p_118152; ({ const Value t288628[] = {Value(4.9), Value(0.5), Value(0.2), Value(1.5), TX(1885), G.INK14_6241, Value(0.02)}; invoke(t288627, NM(61), SITE(194900), t288628, uint32_t(7)); }); });
(void)({ const Value t288629 = p_118152; ({ const Value t288630[] = {Value(5.0), Value(1.26), Value(0.26), TX(1843)}; invoke(t288629, NM(171), SITE(194901), t288630, uint32_t(4)); }); });
(void)({ const Value t288631 = p_118152; ({ const Value t288632[] = {listed({listed({Value(2.9), Value(1.26)}), listed({Value(4.76), Value(1.26)})}), TX(1832), Value(0.09)}; invoke(t288631, NM(496), SITE(194902), t288632, uint32_t(3)); }); });
(void)({ const Value t288633 = p_118152; ({ const Value t288634[] = {Value(2.6), Value(1.86), Value(1.15), Value(0.46), TX(4471), G.INK14_6241, Value(0.1)}; invoke(t288633, NM(61), SITE(194903), t288634, uint32_t(7)); }); });
(void)({ const Value t288635 = p_118152; ({ const Value t288636[] = {Value(2.6), Value(0.12), Value(0.8), Value(0.5), TX(4132), G.INK14_6241, Value(0.12)}; invoke(t288635, NM(61), SITE(194904), t288636, uint32_t(7)); }); });
(void)({ const Value t288637 = p_118152; ({ const Value t288638[] = {Value(2.18), Value(1.02), Value(0.8), Value(0.48), TX(4447), G.INK14_6241, Value(0.08)}; invoke(t288637, NM(61), SITE(194905), t288638, uint32_t(7)); }); });
if (!truthy(bare6_118153)) {
{
(void)({ const Value t288639 = p_118152; ({ const Value t288640[] = {Value(0.62), Value(0.98), Value(1.55), Value(0.56), TX(17220), G.INK14_6241, Value(0.06)}; invoke(t288639, NM(61), SITE(194906), t288640, uint32_t(7)); }); });
(void)({ const Value t288641 = p_118152; ({ const Value t288642[] = {Value(0.74), Value(1.06), Value(1.2), Value(0.4), TX(4457), G.INK14_6241, Value(0.05)}; invoke(t288641, NM(61), SITE(194907), t288642, uint32_t(7)); }); });
{ double n3_118166 = 0.0;
for (; (n3_118166 < 7.0); (n3_118166 = (n3_118166 + 1.0))) {
(void)({ const Value t288644 = p_118152; ({ const Value t288645[] = {Value((0.8 + (n3_118166 * 0.18))), Value(1.01), Value(0.014), TX(1867), Value(0.0)}; invoke(t288644, NM(171), SITE(194908), t288645, uint32_t(5)); }); });
} }
(void)({ const Value t288646 = p_118152; ({ const Value t288647[] = {Value(1.8), Value(1.26), Value(0.035), TX(1866)}; invoke(t288646, NM(171), SITE(194909), t288647, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t288648 = p_118152; ({ const Value t288649[] = {Value(0.62), Value(0.96), Value(1.55), Value(0.6), TX(5620), Value(0.0)}; invoke(t288648, NM(61), SITE(194910), t288649, uint32_t(6)); }); });
for (Walk t288650(listed({listed({Value(0.7), Value(1.1)}), listed({Value(2.1), Value(1.44)})})); t288650.next();) { const Value t288651 = listOf(t288650.now()); Value a2_118167 = element(t288651, 0.0); Value b_118168 = element(t288651, 1.0);
(void)({ const Value t288652 = p_118152; ({ const Value t288653[] = {glue({TX(89), a2_118167, TX(67), b_118168, TX(17221)}), Value(0.0), TX(1882), Value(0.02)}; invoke(t288652, NM(473), SITE(194911), t288653, uint32_t(4)); }); });
}
}
}
return undefined;
}
// shed 181838
Value w21754(const Call& c) { Globals& G = *now_; (void)c;     Value d_118241 = c[0]; 
return made(SHAPE(2974), {TX(3046), listed({({ Obj* t288820 = object(6); copyInto(t288820, d_118241); t288820->put(NM(647), TX(4762)); t288820->put(NM(532), Value(19.0)); t288820->put(NM(2161), get(d_118241, NM(152), SITE(194993))); t288820->put(NM(633), Value((truthy(({ const Value t288821[] = {d_118241}; call(G.kin4_6246, undefined, t288821, uint32_t(1)); })) ? 17.0 : 19.6))); t288820->put(NM(1112), ({ Value t288822 = made(SHAPE(1050), {G.shedV10_8413, G.shedTruck_8414, G.shedStar_8415, G.shedBlown_8416}); element(t288822, get(d_118241, NM(152), SITE(194994))); })); Value{t288820}; })})});
}
// function 181931
Value w21772(const Call& c) { (void)c;   const Value G23_118257 = c.fn->held_()[0]; const Value j_118260 = c.fn->held_()[1];  Value p2_118264 = c[0]; 
return ({ const Value t288860 = p2_118264; ({ const Value t288861[] = {Value((num(get(G23_118257, NM(166), SITE(195025))) - 0.74)), add(Value((0.5 - num(get(get(G23_118257, NM(158), SITE(195026)), NM(61), SITE(195027))))), j_118260), Value(function(w21773, "", 1, {}, 2))}; invoke(t288860, NM(638), SITE(195028), t288861, uint32_t(3)); }); });
}
// glitter 182043
Value w21786(const Call& c) { (void)c;     Value p_118298 = c[0]; Value x_118299 = c[1]; Value u_118300 = c[2]; Value t_118301 = c[3]; 
(void)({ const Value t288945 = p_118298; ({ const Value t288946[] = {glue({TX(89), Value((num(x_118299) - (0.16 * num(u_118300)))), TX(17235), x_118299, TX(67), Value(0.03), TX(67), add(x_118299, Value((0.2 * num(u_118300)))), TX(17235), add(x_118299, Value(0.05)), TX(17249), Value((num(x_118299) - (0.16 * num(u_118300)))), TX(17237)}), TX(4706), Value(0.0)}; invoke(t288945, NM(473), SITE(195068), t288946, uint32_t(3)); }); });
{ double n3_118302 = 0.0;
for (; (n3_118302 < 16.0); (n3_118302 = (n3_118302 + 1.0))) {
{
Value a2_118303 = add(x_118299, Value(((((Jmod((n3_118302 * 37.0), 100.0) / 100.0) - 0.5) * 0.3) * num(u_118300))));
if ((std::sin(({ double t288948 = (num(t_118301) * 3.0); (t288948 + (n3_118302 * 2.0)); })) > (-0.2))) {
(void)({ const Value t288949 = p_118298; ({ const Value t288950[] = {a2_118303, Value((0.012 + ((Jmod((n3_118302 * 13.0), 10.0) - 5.0) * 0.0011))), Value(0.0028), (truthy(double(i32(n3_118302) & i32(1.0))) ? TX(17250) : TX(4069)), Value(0.0)}; invoke(t288949, NM(171), SITE(195069), t288950, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 182993
Value w21819(const Call& c) { Globals& G = *now_; (void)c;     Value t_118420 = c[0]; 
return Value((num(t_118420) - G.HALF9_6315));
}
// view 182993
Value w21820(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_118416 = c.fn->held_()[0];  Value t_118421 = c[0]; 
return ({ const Value t289101 = a2_118416; ({ const Value t289102[] = {add(t_118421, Value(G.HALF9_6315))}; invoke(t289101, NM(545), SITE(195180), t289102, uint32_t(1)); }); });
}
// at 183389
Value w21852(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_118488 = c.fn->held_()[0]; const Value w_118487 = c.fn->held_()[1]; const double a2_118485 = num(c.fn->held_()[2]); const Value t2_118491 = c.fn->held_()[3]; const Value t1_118490 = c.fn->held_()[4]; const Value t3_118492 = c.fn->held_()[5]; const Value b_118486 = c.fn->held_()[6]; const Value P15_118483 = c.fn->held_()[7];  Value t_118493 = c[0]; 
if (less(t_118493, t0_118488, 0)) {
return made(SHAPE(2952), {({ const Value t289228 = w_118487; ({ const Value t289229[] = {t_118493}; invoke(t289228, NM(81), SITE(195270), t289229, uint32_t(1)); }); }), listed({Value(function(w21853, "", 1, {Value(a2_118485)}, 2))})});
}
Value u_118494 = (less(t_118493, t2_118491, 0) ? ({ const Value t289230[] = {t_118493, t0_118488, t1_118490}; call(G.S40_6327, undefined, t289230, uint32_t(3)); }) : Value((1.0 - num(({ const Value t289231[] = {t_118493, t2_118491, t3_118492}; call(G.S40_6327, undefined, t289231, uint32_t(3)); }))))); Value x_118495 = ({ const Value t289232[] = {Value((a2_118485 - 0.2)), b_118486, u_118494}; call(G.mix27_6324, undefined, t289232, uint32_t(3)); }); bool up6_118496 = less(t_118493, add(t3_118492, Value(0.8)), 1);
if (up6_118496) {
return made(SHAPE(2952), {({ double t289233 = ((num(t_118493) - num(t3_118492)) - 0.8); f6117(Value(t289233), TX(3159), listed({listed({Value(0.0), Value((a2_118485 - 0.3)), TX(509), made(SHAPE(273), {Value((-1.0))})}), listed({Value((std::fabs(((a2_118485 - 0.3) - num(get(P15_118483, NM(690), SITE(195271))))) / 1.15)), get(P15_118483, NM(690), SITE(195272)), TX(509), made(SHAPE(273), {Value(1.0)})})}), undefined); }), listed({Value(function(w21855, "", 1, {Value(a2_118485)}, 2))})});
}
return made(SHAPE(2988), {made(SHAPE(2989), {TX(3159), Value((num(x_118495) - 0.15)), Value(0.0), TX(16831), t_118493, Value((-1.0)), Value(1.0), TX(11938)}), listed({Value(function(w21857, "", 1, {x_118495}, 2))})});
}
// function 183422
Value w21868(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118526 = c[0]; 
Value w_118527 = ({ const Value t289308[] = {TX(3159), get(get(c2_118526, NM(892), SITE(195328)), NM(690), SITE(195329))}; construct(G.Way2_6083, t289308, uint32_t(2)); });
(void)({ const Value t289317 = ({ const Value t289315 = ({ const Value t289313 = ({ const Value t289311 = ({ const Value t289309 = w_118527; ({ const Value t289310[] = {Value(1.0)}; invoke(t289309, NM(169), SITE(195330), t289310, uint32_t(1)); }); }); ({ const Value t289312[] = {TX(637), Value(7.0), made(SHAPE(1041), {made(SHAPE(2993), {Value(0.1), Value(0.75)})})}; invoke(t289311, NM(1140), SITE(195331), t289312, uint32_t(3)); }); }); ({ const Value t289314[] = {TX(1386), Value(0.8)}; invoke(t289313, NM(1140), SITE(195332), t289314, uint32_t(2)); }); }); ({ const Value t289316[] = {TX(1137), Value(2.0)}; invoke(t289315, NM(1140), SITE(195333), t289316, uint32_t(2)); }); }); invoke(t289317, NM(101), SITE(195334), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_118527, NM(174), SITE(195335)), listed({listed({Value(8.0), TX(3159), TX(17266)})}), listed({listed({Value(0.98), TX(1465), Value(0.0), Value(0.2)}), listed({Value(4.91), TX(1465), Value(0.0), Value(0.2)})}), Value(function(w21869, "at", 1, {w_118527, c2_118526}, 2))});
}
// function 183446
Value w21874(const Call& c) { (void)c;     Value p2_118547 = c[0]; 
return ({ const Value t289347 = p2_118547; ({ const Value t289348[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t289347, NM(239), SITE(195368), t289348, uint32_t(3)); }); });
}
// read7 184166
Value f22008(Value b_118892, Value c2_118875) { 
return ({ const Value t290316[] = {Value(function(w22009, "", 2, {c2_118875, b_118892}, 2))}; construct(global(NM(3257), SITE(196196)), t290316, uint32_t(1)); });
}
// function 184632
Value w22066(const Call& c) { (void)c;   const Value q2_119067 = c.fn->held_()[0]; const Value now5_119064 = c.fn->held_()[1];   
return Value(({ Value t291062 = element(q2_119067, 0.0); (num(t291062) - num(call(now5_119064, undefined, nullptr, uint32_t(0)))); }));
}
// line 184642
Value w22070(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_119068 = c[0]; Value id_119069 = c[1]; 
Value w_119070 = who3_119068; Value got_119071 = (truthy(element(G.BY_6321, id_119069)) ? id_119069 : ({ Value t291068 = ({ const Value t291067 = get(self, NM(2855), SITE(196929)); Value t291066 = get(t291067, NM(2253), SITE(196927)); if (!truthy(t291066)) { t291066 = Value(object()); set(t291067, NM(2253), t291066, SITE(196928)); } t291066; }); f6657(t291068, who3_119068, id_119069, get(get(self, NM(296), SITE(196930)), NM(126), SITE(196931)), undefined); }));
if (truthy(got_119071)) {
(void)({ const Value t291069 = self; ({ const Value t291070[] = {w_119070, got_119071}; invoke(t291069, NM(4409), SITE(196932), t291070, uint32_t(2)); }); });
}
return undefined;
}
// play 185761
Value w22274(const Call& c) { (void)c;   const Value d_119633 = c.fn->held_()[0];  Value c2_119635 = c[0]; 
return f6725(c2_119635, d_119633);
}
// show 185807
Value w22279(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_119643 = c[0]; Value t292617 = c[1]; if (t292617.undef()) t292617 = Value(object()); Value o_119644 = t292617; 
(void)({ const Value t292618 = global(NM(50), SITE(198398)); ({ const Value t292619[] = {self, made(SHAPE(3056), {q2_119643, get(q2_119643, NM(647), SITE(198399)), q2_119643, Value(0.0), Value(object()), null, null, Value(object()), null, null, null, Value(array()), null, Value(2.0), Value(0.0), Value(1.0)})}; invoke(t292618, NM(55), SITE(198400), t292619, uint32_t(2)); }); });
(void)({ const Value t292620 = get(self, NM(1146), SITE(198401)); ({ const Value t292621[] = {get(q2_119643, NM(532), SITE(198402)), ({ const Value t292622 = get(q2_119643, NM(1232), SITE(198403)); truthy(t292622) ? t292622 : Value(0.0); }), get(q2_119643, NM(3763), SITE(198404))}; invoke(t292620, NM(76), SITE(198405), t292621, uint32_t(3)); }); });
(void)({ Value t292624 = get(self, NM(1717), SITE(198406)); ({ const Value t292623 = ({ 0.0; undefined; }); set(t292624, NM(532), t292623, SITE(198407)); t292623; }); });
(void)({ const Value t292625 = get(get(self, NM(1146), SITE(198408)), NM(127), SITE(198409)); set(self, NM(678), t292625, SITE(198410)); t292625; });
(void)({ const double t292626 = 1.0; set(get(self, NM(1464), SITE(198411)), NM(522), Value(t292626), SITE(198412)); t292626; });
Value s2_119645 = ({ const Value t292628 = ({ const Value t292627 = get(q2_119643, NM(1463), SITE(198413)); truthy(t292627) ? t292627 : get(q2_119643, NM(2136), SITE(198414)); }); truthy(t292628) ? t292628 : Value(1.0); }); Value set8_119646 = ({ Value t292629 = G.SETS4_6282; element(t292629, get(q2_119643, NM(647), SITE(198415))); });
(void)({ const Value t292630 = (truthy(set8_119646) ? Value(object()) : f6660(get(q2_119643, NM(647), SITE(198416)), q2_119643)); set(self, NM(337), t292630, SITE(198417)); t292630; });
(void)({ const Value t292632 = made(SHAPE(3057), {s2_119645, Value(array()), ({ Value t292631 = listed({TX(3637), TX(4735), TX(4730)}); element(t292631, Jmod(num(s2_119645), 3.0)); })}); set(self, NM(296), t292632, SITE(198418)); t292632; });
const Value t292633 = listOf(listed({get(self, NM(4), SITE(198419)), get(self, NM(140), SITE(198420))})); Value w_119647 = element(t292633, 0.0); Value h4_119648 = element(t292633, 1.0);
if (truthy(w_119647)) {
(void)({ const Value t292634 = self; ({ const Value t292635[] = {w_119647, h4_119648}; invoke(t292634, NM(4310), SITE(198421), t292635, uint32_t(2)); }); });
}
(void)({ const Value t292636 = o_119644; set(self, NM(4045), t292636, SITE(198422)); t292636; });
return self;
}
// kept16 185987
Value w22308(const Call& c) { Globals& G = *now_; (void)c;     Value store5_119695 = c[0]; Value s2_119696 = c[1]; Value l_119697 = c[2]; 
return ({ const Value t292912 = ({ Value t292911 = ({ const Value t292908 = store5_119695; ({ const Value t292909[] = {TX(4926), Value(object())}; invoke(t292908, NM(75), SITE(198656), t292909, uint32_t(2)); }); }); element(t292911, ({ const Value t292910[] = {s2_119696, l_119697}; call(G.line7_6435, undefined, t292910, uint32_t(2)); })); }); truthy(t292912) ? t292912 : Value(array()); });
}
// live 186648
Value w22397(const Call& c) { Globals& G = *now_; (void)c;     Value p_120127 = c[0]; Value c2_120128 = c[1]; 
if (({ Value t293909 = get(c2_120128, NM(174), SITE(199168)); less(t293909, Value(G.COME_6481), 2); })) {
return undefined;
}
Value w_120129 = ({ const Value t293910 = G.bank6_6488; ({ const Value t293911[] = {c2_120128}; invoke(t293910, NM(762), SITE(199169), t293911, uint32_t(1)); }); }); double at19_120130 = ({ Value t293912 = get(w_120129, NM(481), SITE(199170)); (num(t293912) - num(get(G.TRUCK2_6486, NM(270), SITE(199171)))); }); double a2_120131 = std::asin(num(({ const Value t293913[] = {Value(({ Value t293914 = get(w_120129, NM(145), SITE(199172)); (num(t293914) / num(get(w_120129, NM(435), SITE(199173)))); }))}; call(G.clamp60_6439, undefined, t293913, uint32_t(1)); }))); double rear2_120132 = ({ double t293916 = ({ Value t293915 = (truthy(get(w_120129, NM(710), SITE(199176))) ? get(w_120129, NM(614), SITE(199174)) : get(w_120129, NM(481), SITE(199175))); (num(t293915) - num(get(G.TRUCK2_6486, NM(270), SITE(199177)))); }); (t293916 - (num(get(w_120129, NM(435), SITE(199178))) * std::cos(a2_120131))); }); Value r4_120133 = get(element(get(get(w_120129, NM(1510), SITE(199179)), NM(236), SITE(199180)), 0.0), NM(61), SITE(199181)); double y_120134 = (-0.42);
(void)({ const Value t293917 = p_120127; ({ const Value t293918[] = {Value(0.0), Value(y_120134), Value(function(w22398, "", 1, {w_120129, Value(rear2_120132), r4_120133, Value(a2_120131), c2_120128}, 2))}; invoke(t293917, NM(638), SITE(199182), t293918, uint32_t(3)); }); });
return undefined;
}
// shadow 187492
Value w22485(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_120561 = c[0]; Value a2_120562 = c[1]; Value b_120563 = c[2]; Value w_120564 = c[3]; Value d_120565 = c[4]; Value t295159 = c[5]; if (t295159.undef()) t295159 = Value(0.5); Value al_120566 = t295159; 
const Value t295162 = listOf(({ const Value t295160 = self; ({ const Value t295161[] = {n3_120561, a2_120562, b_120563, Value(0.0)}; invoke(t295160, NM(1059), SITE(200349), t295161, uint32_t(4)); }); })); Value X_120567 = element(t295162, 0.0); Value Y_120568 = element(t295162, 1.0); Value k_120569 = get(get(self, NM(207), SITE(200350)), NM(152), SITE(200351));
(void)({ Value t295165 = get(self, NM(7), SITE(200352)); Value t295166 = add(X_120567, Value((({ Value t295163 = element(get(get(self, NM(207), SITE(200353)), NM(331), SITE(200354)), n3_120561); (num(t295163) - (num(get(self, NM(4), SITE(200355))) / 2.0)); }) * 0.012))); Value t295167 = add(Y_120568, Value(3.0)); double t295168 = (num(w_120564) * num(k_120569)); double t295169 = ({ double t295164 = (num(d_120565) * num(k_120569)); (t295164 * G.F5_6499); }); f2046(t295165, t295166, t295167, Value(t295168), Value(t295169), listed({Value(18.0), Value(9.0), Value(4.0)}), al_120566); });
return undefined;
}
// cell2 188157
Value w22595(const Call& c) { Globals& G = *now_; (void)c;     Value n3_120916 = c[0]; 
const Value t296044 = listOf(G.CAL_6553); Value x_120917 = element(t296044, 0.0); Value w_120918 = element(t296044, 2.0); double W9_120919 = ((0.92 / 4.0) * num(w_120918)); double H7_120920 = ((1.06 / 5.0) * num(w_120918));
return listed({({ Value t296045 = add(x_120917, Value((0.04 * num(w_120918)))); add(t296045, Value(((Jmod(num(n3_120916), 4.0) + 0.5) * W9_120919))); }), Value(({ double t296048 = ({ Value t296047 = ({ Value t296046 = element(G.CAL_6553, 1.0); add(t296046, Value((1.42 * num(w_120918)))); }); (num(t296047) - (0.32 * num(w_120918))); }); (t296048 - ((double(i32((num(n3_120916) / 4.0)) | i32(0.0)) + 0.5) * H7_120920)); })), Value(W9_120919), Value(H7_120920)});
}
// bake 188216
Value w22599(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t296066 = listOf(({ const Value t296064 = self; ({ const Value t296065[] = {Value(G.HIGH13_6548), Value(G.LOW16_6549)}; invoke(t296064, NM(2810), SITE(200987), t296065, uint32_t(2)); }); })); Value b_120923 = element(t296066, 0.0); Value l_120924 = element(t296066, 1.0); Value d_120925 = element(t296066, 2.0); Value k_120926 = get(self, NM(152), SITE(200988)); Value x_120927 = ({ const Value t296067 = b_120923; ({ const Value t296068[] = {TX(20)}; invoke(t296067, NM(43), SITE(200989), t296068, uint32_t(1)); }); }); Value p_120928 = ({ const Value t296069[] = {x_120927, k_120926}; construct(G.Pen7_6543, t296069, uint32_t(2)); }); const Value t296070 = listOf(G.PANE3_6550); Value a2_120929 = element(t296070, 0.0); Value y02_120930 = element(t296070, 1.0); Value w_120931 = element(t296070, 2.0); Value h4_120932 = element(t296070, 3.0); double f3_120933 = 0.026; double g_120934 = 0.018;
(void)({ const bool t296071 = true; set(p_120928, NM(285), Value(t296071), SITE(200990)); t296071; });
(void)({ const Value t296072 = self; ({ const Value t296073[] = {x_120927, b_120923, d_120925}; invoke(t296072, NM(568), SITE(200991), t296073, uint32_t(3)); }); });
(void)({ const Value t296074 = p_120928; ({ const Value t296075[] = {Value(0.0), get(self, NM(368), SITE(200992)), Value(function(w22600, "", 1, {a2_120929, Value(f3_120933), Value(g_120934), y02_120930, w_120931, h4_120932, self}, 2))}; invoke(t296074, NM(81), SITE(200993), t296075, uint32_t(3)); }); });
(void)({ const Value t296076 = x_120927; ({ const Value t296077[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t296076, NM(118), SITE(200994), t296077, uint32_t(6)); }); });
(void)({ const Value t296078 = x_120927; ({ const Value t296079[] = {Value((num(a2_120929) * num(k_120926))), Value(({ Value t296080 = get(self, NM(368), SITE(200995)); (num(t296080) - (num(add(y02_120930, h4_120932)) * num(k_120926))); })), Value((num(w_120931) * num(k_120926))), Value((num(h4_120932) * num(k_120926)))}; invoke(t296078, NM(1928), SITE(200996), t296079, uint32_t(4)); }); });
Value y_120935 = ({ const Value t296081 = l_120924; ({ const Value t296082[] = {TX(20)}; invoke(t296081, NM(43), SITE(200997), t296082, uint32_t(1)); }); });
(void)({ const Value t296083 = TX(17817); set(y_120935, NM(27), t296083, SITE(200998)); t296083; });
(void)({ const Value t296084 = y_120935; ({ const Value t296085[] = {Value(0.0), Value(0.0), get(l_120924, NM(29), SITE(200999)), get(l_120924, NM(42), SITE(201000))}; invoke(t296084, NM(46), SITE(201001), t296085, uint32_t(4)); }); });
(void)({ const Value t296086 = TX(751); set(y_120935, NM(468), t296086, SITE(201002)); t296086; });
(void)({ double t296087 = (num(get(l_120924, NM(29), SITE(201003))) * 0.66); double t296088 = (num(get(l_120924, NM(42), SITE(201004))) * 0.1); double t296089 = (num(get(l_120924, NM(29), SITE(201005))) * 0.72); double t296090 = (num(get(l_120924, NM(42), SITE(201006))) * 1.1); f2046(y_120935, Value(t296087), Value(t296088), Value(t296089), Value(t296090), listed({Value(255.0), Value(214.0), Value(158.0)}), Value(0.6)); });
(void)({ double t296091 = (num(get(l_120924, NM(29), SITE(201007))) * 0.74); double t296092 = (num(get(l_120924, NM(42), SITE(201008))) * 0.4); double t296093 = (num(get(l_120924, NM(29), SITE(201009))) * 0.4); double t296094 = (num(get(l_120924, NM(42), SITE(201010))) * 0.7); f2046(y_120935, Value(t296091), Value(t296092), Value(t296093), Value(t296094), listed({Value(255.0), Value(220.0), Value(172.0)}), Value(0.22)); });
(void)({ const Value t296095 = TX(493); set(y_120935, NM(468), t296095, SITE(201011)); t296095; });
(void)({ const Value t296096 = TX(17818); set(y_120935, NM(27), t296096, SITE(201012)); t296096; });
(void)({ const Value t296097 = y_120935; ({ const Value t296098[] = {Value((num(a2_120929) * num(k_120926))), Value(({ Value t296099 = get(self, NM(368), SITE(201013)); (num(t296099) - (num(add(y02_120930, h4_120932)) * num(k_120926))); })), Value((num(w_120931) * num(k_120926))), Value((num(h4_120932) * num(k_120926)))}; invoke(t296097, NM(46), SITE(201014), t296098, uint32_t(4)); }); });
(void)({ const Value t296100 = self; invoke(t296100, NM(3234), SITE(201015), nullptr, uint32_t(0)); });
return undefined;
}
// clock 188822
Value w22677(const Call& c) { (void)c;     Value q2_121346 = c[0]; 
return made(SHAPE(3090), {Value(5.8), Value((-0.24)), Value(8.2), listed({TX(3638), Value(2.4), Value(17.0)}), listed({Value(214.0), Value(206.0), Value(200.0)}), listed({listed({Value(2.6), Value(1.7), Value(2.6), Value(1.3), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.35)})}), listed({listed({Value(0.8), TX(14546), Value((-16.0)), Value(0.5)}), listed({Value(1.9), TX(4714), Value((-2.0)), Value(0.5)}), listed({Value(2.0), TX(1589), Value((-14.0)), Value(0.5)}), listed({Value(3.6), TX(4247), Value((-4.0)), Value(0.5)}), listed({Value(4.35), TX(4247), Value((-3.0)), Value(0.5)}), listed({Value(6.4), TX(1143), Value((-2.0)), Value(0.7)})}), Value(function(w22678, "back", 1, {}, 2)), Value(function(w22679, "live", 2, {}, 2))});
}
// live 188894
Value w22688(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121363 = c.fn->held_()[0];  Value p_121364 = c[0]; Value t_121365 = c[1]; 
double x_121366 = 5.8; double tail4_121367 = (x_121366 - (num(({ const Value t297101[] = {get(q2_121363, NM(1077), SITE(201495))}; call(G.long3_6579, undefined, t297101, uint32_t(1)); })) / 2.0));
(void)({ const Value t297102[] = {p_121364, get(q2_121363, NM(1077), SITE(201496)), Value(x_121366), Value(1.0), made(SHAPE(988), {Value(1.0)})}; call(G.auto_6581, undefined, t297102, uint32_t(5)); });
if ((!truthy(get(({ Value t297103 = G.ART2_708; element(t297103, get(get(q2_121363, NM(1077), SITE(201497)), NM(532), SITE(201498))); }), NM(137), SITE(201499))) || !equal(get(get(q2_121363, NM(1077), SITE(201500)), NM(532), SITE(201501)), Value(35.0)))) {
(void)({ const Value t297104[] = {p_121364, t_121365, Value((tail4_121367 - 0.05)), Value(0.3), Value(6.0), Value(0.55), Value(0.11), listed({Value(186.0), Value(188.0), Value(188.0)}), Value(0.42), Value((-0.75)), Value(0.4)}; call(G.smoke5_6584, undefined, t297104, uint32_t(11)); });
}
double a2_121368 = Jmax(0.7, (tail4_121367 - 1.05));
(void)({ const Value t297105[] = {p_121364, t_121365, get(q2_121363, NM(80), SITE(201502)), listed({listed({Value(0.0), Value((a2_121368 - 1.4))}), listed({Value(1.3), Value(a2_121368)}), listed({Value(9.0), Value(a2_121368)})}), made(SHAPE(636), {(less(t_121365, Value(5.4), 0) ? TX(4670) : TX(929))})}; call(G.walk4_6578, undefined, t297105, uint32_t(5)); });
return undefined;
}
// function 188964
Value w22703(const Call& c) { Globals& G = *now_; (void)c;   Box* i_121396 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_121397 = c[0]; 
return ({ const Value t297179[] = {p3_121397, Value((0.16 + (0.022 * num(i_121396->v))))}; call(G.spanner_2463, undefined, t297179, uint32_t(2)); });
}
// live 189414
Value w22779(const Call& c) { Globals& G = *now_; (void)c;     Value p_121594 = c[0]; Value t_121595 = c[1]; 
bool kick_121596 = less(t_121595, Value(6.0), 0); double u_121597 = num(({ const Value t297690 = global(NM(14), SITE(201736)); ({ Arr* t297691 = array(2); t297691->push(Value(0.0)); spread(t297691, ({ const Value t297692 = listed({Value(1.3), Value(3.0), Value(4.7)}); ({ const Value t297693[] = {Value(function(w22780, "", 1, {t_121595}, 2))}; invoke(t297692, NM(16), SITE(201737), t297693, uint32_t(1)); }); })); const Value t297691r = invoke(t297690, NM(130), SITE(201738), t297691->a, uint32_t(t297691->n)); keep(t297691); t297691r; }); }));
(void)({ const Value t297694 = p_121594; ({ const Value t297695[] = {Value(3.5), Value(0.8), Value(0.5)}; invoke(t297694, NM(239), SITE(201739), t297695, uint32_t(3)); }); });
(void)({ const Value t297696 = p_121594; ({ const Value t297697[] = {Value(3.5), Value(0.0), Value(function(w22781, "", 1, {}, 2))}; invoke(t297696, NM(638), SITE(201740), t297697, uint32_t(3)); }); });
(void)({ const Value t297698 = p_121594; ({ const Value t297699[] = {Value(0.0), Value(((-0.02) * u_121597)), Value(function(w22782, "", 1, {}, 2))}; invoke(t297698, NM(638), SITE(201741), t297699, uint32_t(3)); }); });
if ((less(t_121595, Value(4.7), 1) && less(t_121595, Value(6.4), 0))) {
(void)({ const Value t297700[] = {p_121594, t_121595, Value(2.65), Value(0.75), Value(3.0), Value(0.5), Value(0.07), listed({Value(190.0), Value(192.0), Value(192.0)}), Value((0.4 * (1.0 - num(({ const Value t297701[] = {t_121595, Value(5.6), Value(6.4)}; call(G.st5_6524, undefined, t297701, uint32_t(3)); }))))), Value((-0.35)), Value(0.3)}; call(G.smoke5_6584, undefined, t297700, uint32_t(11)); });
}
(void)({ const Value t297702 = p_121594; ({ const Value t297703[] = {Value(1.5), Value(0.0), Value(function(w22783, "", 1, {}, 2))}; invoke(t297702, NM(638), SITE(201742), t297703, uint32_t(3)); }); });
(void)({ const Value t297704 = p_121594; ({ const Value t297705[] = {Value(0.62), Value(0.0), Value(function(w22784, "", 1, {}, 2))}; invoke(t297704, NM(638), SITE(201743), t297705, uint32_t(3)); }); });
if (kick_121596) {
(void)({ const Value t297706[] = {p_121594, Value(2.72), TX(3235), made(SHAPE(3118), {t_121595, made(SHAPE(3119), {listed({Value(0.42), Value((-0.26))}), listed({Value(0.4), Value((-0.28))}), Value((0.16 + (0.1 * u_121597))), Value((0.92 - (0.12 * u_121597))), Value((0.03 * (1.0 - u_121597))), listed({listed({Value(0.3), Value(((0.42 * (1.0 - u_121597)) + 0.06))}), listed({Value((-0.05)), Value(0.0)})}), Value((0.15 + (0.1 * u_121597)))})})}; call(G.man2_6577, undefined, t297706, uint32_t(4)); });
} else {
(void)({ const Value t297707[] = {p_121594, Value(2.2), TX(3235), made(SHAPE(3118), {t_121595, made(SHAPE(1716), {Value(0.47), Value(0.24), listed({Value(0.2), Value(0.06)}), listed({Value(0.18), Value(0.04)}), listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.34), Value(0.0)})}), Value(0.34)})})}; call(G.man2_6577, undefined, t297707, uint32_t(4)); });
}
if (!kick_121596) {
(void)({ const Value t297708 = p_121594; ({ const Value t297709[] = {Value(2.0), Value(0.0), Value(function(w22785, "", 1, {}, 2))}; invoke(t297708, NM(638), SITE(201744), t297709, uint32_t(3)); }); });
}
return undefined;
}
// function 189601
Value w22811(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121681 = c[0]; 
return ({ const Value t297989[] = {p2_121681, made(SHAPE(1035), {TX(4141)})}; call(G.mug_2465, undefined, t297989, uint32_t(2)); });
}
// fridge 190640
Value w22955(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t299099[] = {Value(0.82), Value(0.04), Value(function(w22956, "", 4, {}, 2)), made(SHAPE(3141), {listed({listed({Value(0.3), Value(0.3), Value(0.5), Value(0.4), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.14)})}), listed({listed({Value(0.6), TX(4714), Value((-16.0)), Value(0.5)})})})}; call(G.FLAT3_6665, undefined, t299099, uint32_t(4)); });
}
// function 190673
Value w22961(const Call& c) { (void)c;   const Value q2_122160 = c.fn->held_()[0];  Value p3_122171 = c[0]; 
return ({ const Value t299166 = p3_122171; ({ const Value t299167[] = {({ const Value t299171 = ({ Value t299169; t299169 = ({ const Value t299170 = get(q2_122160, NM(1077), SITE(202468)); if (t299170.none()) goto L299168; get(t299170, NM(532), SITE(202469)); }); L299168: t299169; }); !t299171.none() ? t299171 : Value(9.0); }), Value((-0.055)), Value(0.0), Value(0.045), made(SHAPE(986), {({ const Value t299175 = ({ Value t299173; t299173 = ({ const Value t299174 = get(q2_122160, NM(1077), SITE(202470)); if (t299174.none()) goto L299172; get(t299174, NM(1232), SITE(202471)); }); L299172: t299173; }); !t299175.none() ? t299175 : Value(0.0); }), Value(2.0)})}; invoke(t299166, NM(1146), SITE(202472), t299167, uint32_t(5)); }); });
}
// function 190737
Value w22973(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122200 = c[0]; 
(void)({ const Value t299264 = p2_122200; ({ const Value t299265[] = {Value(1.15), Value(1.3), Value(0.5), Value(0.07)}; invoke(t299264, NM(239), SITE(202503), t299265, uint32_t(4)); }); });
(void)({ const Value t299266[] = {p2_122200, Value(0.0), Value(2.3), Value(1.0), TX(18262), Value(0.23)}; call(G.planks3_6598, undefined, t299266, uint32_t(6)); });
(void)({ const Value t299267 = p2_122200; ({ const Value t299268[] = {Value(0.06), Value(1.0), Value(2.18), Value(1.05), TX(17083)}; invoke(t299267, NM(61), SITE(202504), t299268, uint32_t(5)); }); });
for (Walk t299269(listed({Value(1.45), Value(1.78)})); t299269.next();) { Value y_122201 = t299269.now();
{
(void)({ const Value t299270 = p2_122200; ({ const Value t299271[] = {Value(0.1), y_122201, Value(2.1), Value(0.03), TX(4043)}; invoke(t299270, NM(61), SITE(202505), t299271, uint32_t(5)); }); });
{ double i_122202 = 0.0;
for (; (i_122202 < 15.0); (i_122202 = (i_122202 + 1.0))) {
{
(void)({ const Value t299273 = p2_122200; ({ const Value t299274[] = {Value((0.15 + (i_122202 * 0.135))), add(y_122201, Value(0.03)), Value(0.095), Value(0.12), ((Jmod(i_122202, 4.0) == 3.0) ? TX(1867) : TX(18263)), G.INK22_6622, Value(0.008)}; invoke(t299273, NM(61), SITE(202506), t299274, uint32_t(7)); }); });
(void)({ const Value t299275 = p2_122200; ({ const Value t299276[] = {Value((0.15 + (i_122202 * 0.135))), add(y_122201, Value(0.06)), Value(0.095), Value(0.05), TX(18264), Value(0.0)}; invoke(t299275, NM(61), SITE(202507), t299276, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t299277 = p2_122200; ({ const Value t299278[] = {Value((-0.1)), Value(0.98), Value(2.5), Value(0.07), TX(18265)}; invoke(t299277, NM(61), SITE(202508), t299278, uint32_t(5)); }); });
for (Walk t299279(listed({Value(0.0), Value(2.23)})); t299279.next();) { Value a2_122203 = t299279.now();
(void)({ const Value t299280 = p2_122200; ({ const Value t299281[] = {a2_122203, Value(1.0), Value(0.07), Value(1.1), TX(18266)}; invoke(t299280, NM(61), SITE(202509), t299281, uint32_t(5)); }); });
}
(void)({ const Value t299282 = p2_122200; ({ const Value t299283[] = {listed({listed({Value((-0.2)), Value(2.08)}), listed({Value(2.5), Value(2.08)}), listed({Value(2.4), Value(2.36)}), listed({Value((-0.1)), Value(2.36)})}), TX(17439)}; invoke(t299282, NM(124), SITE(202510), t299283, uint32_t(2)); }); });
{ double i_122204 = 0.0;
for (; (i_122204 < 9.0); (void)(i_122204 = (i_122204 + 2.0))) {
(void)({ const Value t299285 = p2_122200; ({ const Value t299286[] = {listed({listed({Value(((-0.2) + (i_122204 * 0.3))), Value(2.08)}), listed({Value((0.1 + (i_122204 * 0.3))), Value(2.08)}), listed({Value((0.11 + (i_122204 * 0.29))), Value(2.36)}), listed({Value(((-0.1) + (i_122204 * 0.29))), Value(2.36)})}), TX(18267), Value(0.0)}; invoke(t299285, NM(124), SITE(202511), t299286, uint32_t(3)); }); });
} }
(void)({ const Value t299287 = p2_122200; ({ const Value t299288[] = {Value(0.35), Value(2.4), Value(1.6), Value(0.34), TX(18267)}; invoke(t299287, NM(61), SITE(202512), t299288, uint32_t(5)); }); });
(void)({ const Value t299289 = p2_122200; ({ const Value t299290[] = {TX(18268), Value(1.15), Value(2.47), Value(0.24), TX(4133)}; invoke(t299289, NM(174), SITE(202513), t299290, uint32_t(5)); }); });
(void)({ const Value t299291 = p2_122200; ({ const Value t299292[] = {Value(0.18), Value(0.42), Value(0.92), Value(0.42), TX(18146)}; invoke(t299291, NM(61), SITE(202514), t299292, uint32_t(5)); }); });
(void)({ const Value t299293 = p2_122200; ({ const Value t299294[] = {TX(18269), Value(0.64), Value(0.66), Value(0.115), TX(18264)}; invoke(t299293, NM(174), SITE(202515), t299294, uint32_t(5)); }); });
(void)({ const Value t299295 = p2_122200; ({ const Value t299296[] = {TX(18270), Value(0.64), Value(0.51), Value(0.09), TX(17756)}; invoke(t299295, NM(174), SITE(202516), t299296, uint32_t(5)); }); });
(void)({ const Value t299297 = p2_122200; ({ const Value t299298[] = {Value(1.45), Value(0.42), Value(0.62), Value(0.42), TX(18146)}; invoke(t299297, NM(61), SITE(202517), t299298, uint32_t(5)); }); });
(void)({ const Value t299299 = p2_122200; ({ const Value t299300[] = {TX(2656), Value(1.76), Value(0.66), Value(0.115), TX(4133)}; invoke(t299299, NM(174), SITE(202518), t299300, uint32_t(5)); }); });
(void)({ const Value t299301 = p2_122200; ({ const Value t299302[] = {TX(18271), Value(1.76), Value(0.51), Value(0.09), TX(17756)}; invoke(t299301, NM(174), SITE(202519), t299302, uint32_t(5)); }); });
return undefined;
}
// over 190929
Value w23007(const Call& c) { (void)c;     Value p_122267 = c[0]; 
return ({ const Value t299537 = p_122267; ({ const Value t299538[] = {Value(3.85), Value(0.3), Value(0.55), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.5)}; invoke(t299537, NM(470), SITE(202616), t299538, uint32_t(5)); }); });
}
// railbroke 191042
Value w23028(const Call& c) { (void)c;      
return f6793(0.0);
}
// home 191108
Value w23038(const Call& c) { (void)c;      
return made(SHAPE(3131), {listed({Value(1.6), Value(2.32), Value(0.26), Value(2.0)}), Value(6.0), Value(0.5), listed({Value(84.0), Value(88.0), Value(104.0)}), listed({listed({Value(1.6), Value(1.5), Value(2.0), Value(1.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.72)})}), listed({listed({Value(0.6), TX(4714), Value((-10.0)), Value(0.3)}), listed({Value(2.0), TX(18365), Value((-17.0)), Value(0.9), Value(0.9)})}), Value(function(w23039, "back", 4, {}, 2)), Value(function(w23042, "live", 3, {}, 2)), Value(function(w23044, "over", 1, {}, 2))});
}
// over 191156
Value w23048(const Call& c) { (void)c;     Value p_122366 = c[0]; Value t_122367 = c[1]; Value q3_122368 = c[2]; 
if (truthy(({ const Value t299843 = ({ const Value t299837 = q3_122368; ({ const Value t299838[] = {TX(15711), TX(3239)}; invoke(t299837, NM(4480), SITE(202735), t299838, uint32_t(2)); }); }); !truthy(t299843) ? t299843 : Value(equal(({ Value t299840; t299840 = ({ const Value t299842 = ({ const Value t299841 = get(q3_122368, NM(267), SITE(202736)); if (t299841.none()) goto L299839; get(t299841, NM(116), SITE(202737)); }); if (t299842.none()) goto L299839; get(t299842, NM(142), SITE(202738)); }); L299839: t299840; }), TX(3239))); }))) {
{
(void)({ const Value t299844 = p_122366; ({ const Value t299845[] = {Value(7.05), Value(0.75), Value(2.6), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5), Value(0.9)}; invoke(t299844, NM(470), SITE(202739), t299845, uint32_t(6)); }); });
(void)({ const Value t299846 = p_122366; ({ const Value t299847[] = {Value(6.95), Value(0.8), Value(0.07), TX(17688), Value(0.0)}; invoke(t299846, NM(171), SITE(202740), t299847, uint32_t(5)); }); });
}
}
(void)({ const Value t299848 = p_122366; ({ const Value t299849[] = {Value(4.4), Value(0.55), Value(0.6), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t299848, NM(470), SITE(202741), t299849, uint32_t(5)); }); });
return undefined;
}
// back 191227
Value w23061(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122391 = c.fn->held_()[0];  Value p_122392 = c[0]; Value w_122393 = c[1]; Value h4_122394 = c[2]; 
(void)({ const Value t299920[] = {p_122392, w_122393, h4_122394, made(SHAPE(3154), {listed({TX(18296), TX(18384)}), Value(1.0), Value(5.7), Value(0.34)})}; call(G.strip3_6659, undefined, t299920, uint32_t(4)); });
(void)({ const Value t299921[] = {p_122392, Value((-0.1)), Value(3.5), Value(0.42), made(SHAPE(1195), {Value(!truthy(({ Value t299923; t299923 = ({ const Value t299925 = ({ const Value t299924 = get(q2_122391, NM(267), SITE(202773)); if (t299924.none()) goto L299922; get(t299924, NM(116), SITE(202774)); }); if (t299925.none()) goto L299922; get(t299925, NM(100), SITE(202775)); }); L299922: t299923; })))})}; call(G.rail2_6635, undefined, t299921, uint32_t(5)); });
(void)({ const Value t299926[] = {p_122392, Value(3.9), Value(0.02), Value(0.4)}; call(G.flagline_6637, undefined, t299926, uint32_t(4)); });
(void)({ const Value t299927[] = {p_122392, Value(3.98), Value(0.42)}; call(G.eye4_6636, undefined, t299927, uint32_t(3)); });
return undefined;
}
// back 191299
Value w23069(const Call& c) { Globals& G = *now_; (void)c;     Value p_122415 = c[0]; Value w_122416 = c[1]; Value h4_122417 = c[2]; 
(void)({ const Value t300014[] = {p_122415, w_122416, h4_122417, TX(18395), TX(18396)}; call(G.night10_6586, undefined, t300014, uint32_t(5)); });
Value l_122418 = listed({listed({Value((-0.2)), Value(0.3)})});
{ double i_122419 = 0.0;
for (; (i_122419 <= 14.0); (i_122419 = (i_122419 + 1.0))) {
(void)({ const Value t300016 = l_122418; ({ const Value t300017[] = {listed({Value((({ double t300018 = (i_122419 / 14.0); (t300018 * num(add(w_122416, Value(0.4)))); }) - 0.2)), Value((0.45 + (0.5 * num(({ const Value t300019[] = {Value(i_122419), Value(11.0)}; call(G.hash_268, undefined, t300019, uint32_t(2)); })))))})}; invoke(t300016, NM(2), SITE(202817), t300017, uint32_t(1)); }); });
} }
(void)({ const Value t300020 = l_122418; ({ const Value t300021[] = {listed({add(w_122416, Value(0.2)), Value(0.3)})}; invoke(t300020, NM(2), SITE(202818), t300021, uint32_t(1)); }); });
(void)({ const Value t300022 = p_122415; ({ const Value t300023[] = {l_122418, TX(18397), Value(0.0)}; invoke(t300022, NM(124), SITE(202819), t300023, uint32_t(3)); }); });
(void)({ const Value t300024 = p_122415; ({ const Value t300025[] = {Value((-0.1)), Value((-2.0)), add(w_122416, Value(0.2)), Value(2.42), ({ const Value t300026 = p_122415; ({ const Value t300027[] = {Value(0.0), Value(0.42), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(18398)}), listed({Value(1.0), TX(18399)})}; invoke(t300026, NM(127), SITE(202820), t300027, uint32_t(6)); }); }), Value(0.0)}; invoke(t300024, NM(61), SITE(202821), t300025, uint32_t(6)); }); });
{ double i_122420 = 0.0;
for (; (i_122420 < 34.0); (i_122420 = (i_122420 + 1.0))) {
{
double a2_122421 = (num(({ const Value t300029[] = {Value(i_122420), Value(1.0)}; call(G.hash_268, undefined, t300029, uint32_t(2)); })) * num(w_122416)); double b_122422 = (0.34 - (0.95 * Jpow(num(({ const Value t300030[] = {Value(i_122420), Value(2.0)}; call(G.hash_268, undefined, t300030, uint32_t(2)); })), 1.4))); double s2_122423 = (0.12 + (0.3 * (0.4 - b_122422)));
(void)({ const Value t300031 = p_122415; ({ const Value t300032[] = {listed({listed({Value(a2_122421), Value(b_122422)}), listed({Value((a2_122421 + s2_122423)), Value((b_122422 + 0.03))}), listed({Value((a2_122421 + (s2_122423 * 1.8))), Value((b_122422 - 0.01))})}), TX(18400), Value(0.008)}; invoke(t300031, NM(117), SITE(202822), t300032, uint32_t(3)); }); });
}
} }
(void)({ const Value t300033 = p_122415; ({ const Value t300034[] = {Value((-0.1)), Value(0.3), add(w_122416, Value(0.2)), Value(0.02), TX(4786), Value(0.0)}; invoke(t300033, NM(61), SITE(202823), t300034, uint32_t(6)); }); });
return undefined;
}
// at19 191366
Value f23080(Value i_122452, Value back6_122448) { Globals& G = *now_; 
return ({ const Value t300149[] = {Value(1.6), Value(5.7), Value((less(lengthOf(back6_122448, SITE(202874)), Value(1.0), 1) ? (num(i_122452) / (num(lengthOf(back6_122448, SITE(202873))) - 1.0)) : 0.5))}; call(G.mix38_6624, undefined, t300149, uint32_t(3)); });
}
// link 191509
Value w23095(const Call& c) { (void)c;     Value p_122502 = c[0]; Value w_122503 = c[1]; Value h4_122504 = c[2]; Value t300233 = c[3]; if (t300233.undef()) t300233 = TX(18422); Value c2_122505 = t300233; 
(void)({ const Value t300234 = c2_122505; set(get(p_122502, NM(7), SITE(202917)), NM(289), t300234, SITE(202918)); t300234; });
(void)({ Value t300238 = get(p_122502, NM(7), SITE(202920)); ({ const Value t300237 = ({ const Value t300235 = p_122502; ({ const Value t300236[] = {Value(0.006)}; invoke(t300235, NM(4), SITE(202919), t300236, uint32_t(1)); }); }); set(t300238, NM(290), t300237, SITE(202921)); t300237; }); });
(void)({ const Value t300239 = get(p_122502, NM(7), SITE(202922)); invoke(t300239, NM(119), SITE(202923), nullptr, uint32_t(0)); });
{ double a2_122506 = (-num(h4_122504));
for (; ({ double t300241 = a2_122506; less(Value(t300241), add(w_122503, h4_122504), 0); }); (void)(a2_122506 = (a2_122506 + 0.135))) {
{
(void)({ const Value t300242 = get(p_122502, NM(7), SITE(202924)); ({ const Value t300243[] = {Value(a2_122506), Value(0.0)}; invoke(t300242, NM(326), SITE(202925), t300243, uint32_t(2)); }); });
(void)({ const Value t300244 = get(p_122502, NM(7), SITE(202926)); ({ const Value t300245[] = {add(Value(a2_122506), h4_122504), h4_122504}; invoke(t300244, NM(276), SITE(202927), t300245, uint32_t(2)); }); });
(void)({ const Value t300246 = get(p_122502, NM(7), SITE(202928)); ({ const Value t300247[] = {add(Value(a2_122506), h4_122504), Value(0.0)}; invoke(t300246, NM(326), SITE(202929), t300247, uint32_t(2)); }); });
(void)({ const Value t300248 = get(p_122502, NM(7), SITE(202930)); ({ const Value t300249[] = {Value(a2_122506), h4_122504}; invoke(t300248, NM(276), SITE(202931), t300249, uint32_t(2)); }); });
}
} }
(void)({ const Value t300250 = get(p_122502, NM(7), SITE(202932)); invoke(t300250, NM(291), SITE(202933), nullptr, uint32_t(0)); });
return undefined;
}
// bolt 191521
Value w23096(const Call& c) { Globals& G = *now_; (void)c;     Value p_122507 = c[0]; Value a2_122508 = c[1]; Value b_122509 = c[2]; Value r4_122510 = c[3]; Value t300251 = c[4]; if (t300251.undef()) t300251 = TX(1867); Value c2_122511 = t300251; 
(void)({ const Value t300252 = p_122507; ({ const Value t300253[] = {a2_122508, b_122509, Value((num(r4_122510) * 1.5)), TX(18423), G.INK22_6622, Value(0.0016)}; invoke(t300252, NM(171), SITE(202934), t300253, uint32_t(6)); }); });
(void)({ const Value t300254 = p_122507; ({ const Value t300255[] = {({ const Value t300256 = global(NM(122), SITE(202935)); ({ const Value t300257[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w23097, "", 2, {a2_122508, r4_122510, b_122509}, 2))}; invoke(t300256, NM(123), SITE(202936), t300257, uint32_t(2)); }); }), c2_122511, G.INK22_6622, Value(0.002)}; invoke(t300254, NM(124), SITE(202937), t300255, uint32_t(4)); }); });
(void)({ const Value t300258 = p_122507; ({ const Value t300259[] = {({ const Value t300260 = global(NM(122), SITE(202938)); ({ const Value t300261[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w23098, "", 2, {a2_122508, r4_122510, b_122509}, 2))}; invoke(t300260, NM(123), SITE(202939), t300261, uint32_t(2)); }); }), TX(1855), Value(0.0)}; invoke(t300258, NM(124), SITE(202940), t300259, uint32_t(3)); }); });
return undefined;
}
// waltnear 191931
Value w23191(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122809 = c[0]; 
return ({ const Value t300961[] = {Value(1.8), Value(0.0), Value(function(w23192, "", 3, {}, 2)), made(SHAPE(3197), {listed({Value(118.0), Value(112.0), Value(122.0)}), listed({listed({Value(0.8), Value(0.8), Value(0.9), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.75)}), listed({Value(1.0), Value(0.2), Value(0.8), Value(0.4), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.35)})}), listed({listed({Value(1.0), TX(4710), Value((-14.0)), Value(0.8)}), listed({Value(3.0), TX(4247), Value((-20.0)), Value(0.5)})}), Value(function(w23193, "live", 3, {}, 2)), Value(function(w23198, "over", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t300961, uint32_t(4)); });
}
// live 192210
Value w23251(const Call& c) { Globals& G = *now_; (void)c;     Value p_122991 = c[0]; Value t_122992 = c[1]; Value q3_122993 = c[2]; 
double j_122994 = (truthy(get(q3_122993, NM(757), SITE(203456))) ? 0.0 : ({ double t301396 = (std::fabs(num(({ const Value t301394[] = {Value((num(t_122992) * 7.0))}; call(G.sin12_6625, undefined, t301394, uint32_t(1)); }))) * 0.012); (t301396 * (0.6 + (0.4 * num(({ const Value t301395[] = {Value((num(t_122992) * 0.9))}; call(G.sin12_6625, undefined, t301395, uint32_t(1)); }))))); }));
(void)({ double t301400 = ((num(({ const Value t301397[] = {q3_122993, Value(1.2)}; call(G.pit2_6670, undefined, t301397, uint32_t(2)); })) - 0.12) + j_122994); f6780(p_122991, TX(2652), 0.54, Value(t301400), 1.2, made(SHAPE(3216), {t_122992, TX(1379), listed({Value(0.44), Value((-0.3))}), listed({Value(0.06), Value((-0.46))}), listed({Value(0.46), Value((-0.26))}), TX(4985), TX(4985), Value(function(w23252, "what", 1, {}, 2)), TX(4958), ((Jmod(num(t_122992), 5.0) < 3.0) ? TX(4938) : TX(2)), Value((-0.12)), Value(1.0), ({ const Value t301398 = q3_122993; ({ const Value t301399[] = {TX(2652), t_122992}; invoke(t301398, NM(2515), SITE(203457), t301399, uint32_t(2)); }); }), Value(!truthy(get(q3_122993, NM(757), SITE(203458)))), Value(0.0)})); });
(void)({ const Value t301401 = p_122991; ({ const Value t301402[] = {Value((-0.1)), Value((-0.1)), Value(2.0), Value((num(get(q3_122993, NM(552), SITE(203459))) * 0.16)), TX(18490), G.INK22_6622, Value(0.0), Value(0.005)}; invoke(t301401, NM(61), SITE(203460), t301402, uint32_t(8)); }); });
(void)({ const Value t301403 = p_122991; ({ const Value t301404[] = {Value((-0.1)), Value(((num(get(q3_122993, NM(552), SITE(203461))) * 0.16) - 0.12)), Value(2.0), Value(0.014), TX(5879), Value(0.0)}; invoke(t301403, NM(61), SITE(203462), t301404, uint32_t(6)); }); });
return undefined;
}
// function 193269
Value w23445(const Call& c) { Globals& G = *now_; (void)c;     Value p2_123634 = c[0]; 
(void)({ const Value t303059[] = {p2_123634, Value(0.0), Value(1.15), Value(0.74)}; call(G.table10_6719, undefined, t303059, uint32_t(4)); });
{ double i_123635 = 0.0;
for (; (i_123635 < 3.0); (i_123635 = (i_123635 + 1.0))) {
(void)({ const Value t303061 = p2_123634; ({ const Value t303062[] = {Value((0.14 + (i_123635 * 0.1))), Value(0.74), Value(0.2), Value((0.02 + (0.012 * i_123635))), TX(18857), G.INK23_6705, Value(0.004)}; invoke(t303061, NM(61), SITE(204742), t303062, uint32_t(7)); }); });
} }
return undefined;
}
// look7 194075
Value f23578(Value c2_123908) { Globals& G = *now_; 
return made(SHAPE(1201), {get(c2_123908, NM(532), SITE(205773)), ({ const Value t304143[] = {c2_123908}; call(G.coatOf2_5846, undefined, t304143, uint32_t(1)); })});
}
// function 194164
Value w23628(const Call& c) { Globals& G = *now_; (void)c;     const Value t304514 = listOf(c[0]); Value to2_124017 = element(t304514, 0.0); Value a2_124018 = element(t304514, 1.0); Value b_124019 = element(t304514, 2.0); 
return glue({TX(19013), to2_124017, TX(19014), ({ const Value t304515[] = {b_124019}; call(G.h3_6769, undefined, t304515, uint32_t(1)); }), TX(6835), ({ const Value t304516[] = {a2_124018}; call(G.h3_6769, undefined, t304516, uint32_t(1)); }), TX(5149)});
}
// function 194277
Value w23680(const Call& c) { (void)c;     Value l_124144 = c[0]; 
return Value(equal(get(l_124144, NM(1230), SITE(206497)), TX(3356)));
}
// function 194435
Value w23741(const Call& c) { Globals& G = *now_; (void)c;     Value c2_124253 = c[0]; 
return ({ const Value t305282 = ({ const Value t305281 = ({ const Value t305280 = ({ Value t305279 = G.cars5_6788; element(t305279, get(c2_124253, NM(532), SITE(206868))); }); !truthy(t305280) ? t305280 : Value(less(get(c2_124253, NM(532), SITE(206869)), Value((-10.0)), 0)); }); !truthy(t305281) ? t305281 : Value(!truthy(get(c2_124253, NM(2161), SITE(206870)))); }); !truthy(t305282) ? t305282 : Value(!truthy(get(c2_124253, NM(2148), SITE(206871)))); });
}
// stays 195413
Value w23821(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_124382 = G.maybe_6885;
if (!truthy(m3_124382)) {
return undefined;
}
(void)(G.maybe_6885 = null);
(void)(G.late2_6886 = null);
(void)({ const Value t305906[] = {get(m3_124382, NM(174), SITE(207464))}; call(global(NM(1335), SITE(207463)), undefined, t305906, uint32_t(1)); });
(void)({ const Value t305907 = G.eaten_6884; ({ const Value t305908[] = {get(get(m3_124382, NM(472), SITE(207465)), NM(2575), SITE(207466))}; invoke(t305907, NM(307), SITE(207467), t305908, uint32_t(1)); }); });
(void)({ const Value t305909 = get(get(m3_124382, NM(129), SITE(207468)), NM(18), SITE(207469)); ({ const Value t305910[] = {TX(3233)}; invoke(t305909, NM(2593), SITE(207470), t305910, uint32_t(1)); }); });
(void)({ const Value t305911[] = {get(m3_124382, NM(428), SITE(207471)), get(m3_124382, NM(472), SITE(207472))}; call(G.handTo_6882, undefined, t305911, uint32_t(2)); });
return undefined;
}
// function 195568
Value w23838(const Call& c) { Globals& G = *now_; (void)c;     Value v_124402 = c[0]; 
if (truthy(call(G.pro_6895, undefined, nullptr, uint32_t(0)))) {
{
(void)(G.byUp_6899 = ((!truthy(v_124402) && less(get(get(G.host4_6791, NM(219), SITE(207629)), NM(38), SITE(207630)), Value(0.0), 3)) ? 1.0 : 0.0));
(void)call(G.foot7_6903, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 195745
Value w23867(const Call& c) { Globals& G = *now_; (void)c;     Value k_124435 = c[0]; Value v_124436 = c[1]; 
return ({ const Value t306210 = G.host4_6791; ({ const Value t306211[] = {TX(3010), made(SHAPE(1211), {k_124435, v_124436})}; invoke(t306210, NM(2539), SITE(207764), t306211, uint32_t(2)); }); });
}
// function 196339
Value w23954(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306626 = get(G.S43_6810, NM(1146), SITE(208185)); !truthy(t306626) ? t306626 : f6870(); });
}
// flatWay 196409
Value w23965(const Call& c) { (void)c;      
return Value(less(global(NM(10), SITE(208229)), Value(520.0), 2));
}
// rules 196493
Value w24013(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_124607 = ({ const Value t306930[] = {get(G.S43_6810, NM(677), SITE(208436)), call(G.ruled2_6894, undefined, nullptr, uint32_t(0))}; call(G.changed_4809, undefined, t306930, uint32_t(2)); }); Value fr_124608 = get(({ Value t306931 = G.LEVELS3_4808; element(t306931, get(G.S43_6810, NM(677), SITE(208437))); }), NM(710), SITE(208438));
return glue({TX(19440), (truthy(get(G.S43_6810, NM(654), SITE(208439))) ? TX(6816) : TX(2)), TX(5143), ({ const Value t306932[] = {get(G.S43_6810, NM(677), SITE(208440)), call(G.ruled2_6894, undefined, nullptr, uint32_t(0))}; call(G.levelName_4810, undefined, t306932, uint32_t(2)); }), TX(3039), (truthy(lengthOf(m3_124607, SITE(208441))) ? TX(19441) : TX(19442)), TX(2804), ({ const Value t306933 = Value(function(w24014, "", 1, {}, 2)); ({ const Value t306934[] = {({ const Value t306935 = G.GROUPS_4806; ({ const Value t306936[] = {Value(function(w24015, "", 1, {fr_124608, m3_124607}, 2))}; invoke(t306935, NM(16), SITE(208442), t306936, uint32_t(1)); }); })}; call(t306933, undefined, t306934, uint32_t(1)); }); })});
}
// function 196851
Value w24119(const Call& c) { (void)c;   const Value code_124741 = c.fn->held_()[0];  Value c2_124745 = c[0]; 
return Value(!equal(c2_124745, code_124741));
}
// set 197223
Value w24142(const Call& c) { Globals& G = *now_; (void)c;     Value k_124771 = c[0]; Value v_124772 = c[1]; 
return ({ const Value t307875 = ({ const Value t307872 = get(G.S43_6810, NM(654), SITE(209231)); !truthy(t307872) ? t307872 : Value(((equal(k_124771, TX(14683)) || equal(k_124771, TX(14684))) || equal(k_124771, TX(14688)))); }); truthy(t307875) ? t307875 : ({ const Value t307873 = G.store4_5170; ({ const Value t307874[] = {k_124771, v_124772}; invoke(t307873, NM(76), SITE(209232), t307874, uint32_t(2)); }); }); });
}
// function 197352
Value w24196(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_124807 = c.fn->held_()[0];  Value c2_124809 = c[0]; 
return Value(({ Value t307993 = get(c2_124809, NM(80), SITE(209344)); equal(t307993, element(get(G.pick6_7139, NM(1831), SITE(209345)), n3_124807)); }));
}
// function 197658
Value w24230(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t308188 = G.held5_7167; invoke(t308188, NM(478), SITE(209527), nullptr, uint32_t(0)); });
(void)({ Value t308190; t308190 = ({ const Value t308191 = get(G.tour_7129, NM(2653), SITE(209528)); if (t308191.none()) goto L308189; invoke(t308191, NM(4216), SITE(209529), nullptr, uint32_t(0)); }); L308189: t308190; });
(void)({ const Value t308192[] = {Value(0.0)}; call(G.setGas_6878, undefined, t308192, uint32_t(1)); });
(void)({ const Value t308193[] = {Value(0.0)}; call(G.setBrake_6879, undefined, t308193, uint32_t(1)); });
(void)call(G.aUp_6967, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6988, undefined, nullptr, uint32_t(0));
(void)(G.shotHeld_6877 = false);
(void)f6860(Value(false));
(void)({ const Value t308194[] = {Value(false)}; call(G.horn2_6936, undefined, t308194, uint32_t(1)); });
(void)call(G.lampUp_6951, undefined, nullptr, uint32_t(0));
return undefined;
}
// what 198990
Value w24360(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.pick6_7139, NM(603), SITE(210098)), TX(5140)) ? TX(5140) : TX(3356));
}
void endOf44() {}
extern const Place PLACES44[] = {{(const void*)f28, "leafwork.js:46 P15"},
{(const void*)f41, "leafwork.js:90 edge8"},
{(const void*)f183, "bodylight.js:60 tube"},
{(const void*)f197, "bones.js:53 put7"},
{(const void*)f249, "carart.js:1368 by3"},
{(const void*)w372, "sides.js:10 function"},
{(const void*)f530, "germanystation.js:117 lit8"},
{(const void*)f802, "gallery.js:15 ro"}, {(const void*)w802, "gallery.js:15 ro"},
{(const void*)f845, "townfolk.js:66 poly2"},
{(const void*)w880, "roadfine.js:62 function"},
{(const void*)w898, "roadcars.js:117 carried2"},
{(const void*)w1015, "figure.js:208 bag"},
{(const void*)w1046, "figure.js:212 hammer"},
{(const void*)w1090, "fauna.js:138 R6"},
{(const void*)f1097, "fauna.js:159 horn3"},
{(const void*)f1134, "fauna.js:280 edge8"},
{(const void*)f1149, "wildkin.js:31 monkey"},
{(const void*)w1210, "stationroom.js:83 function"},
{(const void*)w1259, "roadstop.js:36 function"},
{(const void*)g1343, "stationlocal.js:51 function"}, {(const void*)w1343, "stationlocal.js:51 function"},
{(const void*)w1493, "stationlocal.js:139 function"},
{(const void*)w1592, "stationwild.js:33 function"},
{(const void*)g1649, "stationwild.js:56 function"}, {(const void*)w1649, "stationwild.js:56 function"},
{(const void*)g1676, "stationwild.js:64 function"}, {(const void*)w1676, "stationwild.js:64 function"},
{(const void*)g1717, "stationrest.js:55 function"}, {(const void*)w1717, "stationrest.js:55 function"},
{(const void*)g1750, "stationrest.js:69 function"}, {(const void*)w1750, "stationrest.js:69 function"},
{(const void*)g1834, "stationplays.js:68 walkies"}, {(const void*)w1834, "stationplays.js:68 walkies"},
{(const void*)g1858, "stationmoon.js:20 function"}, {(const void*)w1858, "stationmoon.js:20 function"},
{(const void*)w1886, "stationmoon.js:31 function"},
{(const void*)f2045, "drift.js:13 here3"},
{(const void*)w2099, "roadcut.js:30 function"},
{(const void*)f2160, "roadpaint.js:48 e1"}, {(const void*)w2160, "roadpaint.js:48 e1"},
{(const void*)f2169, "roadpaint.js:59 light5"},
{(const void*)f2250, "light.js:115 q3"},
{(const void*)f2268, "lightview.js:9 mist"},
{(const void*)f2279, "roadview.js:171 lightning"},
{(const void*)f2392, "roadview.js:520 streamAt"},
{(const void*)w2444, "roadview.js:596 function"},
{(const void*)f2488, "roadview.js:725 ok2"},
{(const void*)f2547, "roadview.js:815 ride6"}, {(const void*)w2547, "roadview.js:815 ride6"},
{(const void*)f2675, "roadview.js:344 part_"},
{(const void*)w2742, "roadview.js:965 function"},
{(const void*)f2763, "alpsland.js:51 long4"},
{(const void*)f2941, "nevadacanyon.js:47 side8"},
{(const void*)w2956, "nevadacity.js:127 function"},
{(const void*)f3031, "africaview.js:97 r4"}, {(const void*)w3031, "africaview.js:97 r4"},
{(const void*)f3109, "asiaview.js:114 tint4"},
{(const void*)f3159, "asiaview.js:202 H7"},
{(const void*)w3349, "floridaplaces.js:63 function"},
{(const void*)w3413, "moonlock.js:62 function"},
{(const void*)f3459, "mooncity.js:52 line10"},
{(const void*)f3587, "mooncity.js:199 G23"},
{(const void*)w3619, "mooncity.js:234 function"},
{(const void*)f3717, "dreamview.js:21 pet"},
{(const void*)w3743, "dreamview.js:90 function"},
{(const void*)f3746, "dreamview.js:97 at19"},
{(const void*)f3972, "japansights.js:42 plaza"}, {(const void*)w3972, "japansights.js:42 plaza"},
{(const void*)w4005, "japansights.js:90 function"},
{(const void*)w4054, "coarse.js:24 function"},
{(const void*)f4145, "earth.js:57 part"},
{(const void*)w4244, "gorge.js:59 function"},
{(const void*)f4294, "sown.js:34 q2"}, {(const void*)w4294, "sown.js:34 q2"},
{(const void*)f4368, "steam.js:5 vapour"},
{(const void*)f4547, "stakes.js:21 P15"},
{(const void*)w4636, "form3.js:146 function"},
{(const void*)w4647, "form3.js:157 round14"},
{(const void*)w4692, "form3.js:139 function"},
{(const void*)w4699, "form3.js:173 function"},
{(const void*)f4919, "gate.js:41 lie2"},
{(const void*)w4956, "tokyo.js:35 function"},
{(const void*)w4988, "wetland.js:10 function"},
{(const void*)f5044, "skin.js:30 big4"},
{(const void*)w5057, "solid.js:8 function"},
{(const void*)f5092, "solid.js:39 tile2"},
{(const void*)f5094, "solid.js:39 X"},
{(const void*)f5174, "solid.js:82 edge8"}, {(const void*)w5174, "solid.js:82 edge8"},
{(const void*)w5182, "solid.js:84 wide"},
{(const void*)w5345, "rear.js:74 function"},
{(const void*)f5370, "scene.js:231 y"},
{(const void*)f5464, "radio.js:22 order3"},
{(const void*)f5507, "board.js:79 X"},
{(const void*)f5598, "builder.js:129 asking2"},
{(const void*)f5618, "builder.js:18 cost"},
{(const void*)f5694, "story.js:577 known5"}, {(const void*)w5694, "story.js:577 known5"},
{(const void*)f5781, "career.js:225 pace4"},
{(const void*)w5877, "career.js:695 function"},
{(const void*)w6033, "shopyard.js:26 function"},
{(const void*)w6162, "shopollie.js:58 function"},
{(const void*)w6175, "shopollie.js:66 function"},
{(const void*)w6188, "shopollie.js:72 function"},
{(const void*)w6221, "shopollie.js:144 function"},
{(const void*)w6222, "shopollie.js:144 function"},
{(const void*)w6297, "shophome.js:56 function"},
{(const void*)w6351, "shopshed.js:17 function"},
{(const void*)f6457, "shopshed.js:237 slide4"},
{(const void*)w6521, "shopshed.js:296 function"},
{(const void*)w6545, "shoppaint.js:44 view"},
{(const void*)w6591, "shopacts.js:56 function"},
{(const void*)w6808, "careerfield.js:12 function"},
{(const void*)w6823, "main.js:51 function"},
{(const void*)f6827, "main.js:71 loadCar"},
{(const void*)w7010, "draw.js:123 plan"},
{(const void*)w7014, "draw.js:132 function"},
{(const void*)w7208, "dials2.js:104 max"},
{(const void*)w7374, "dials.js:44 sign"},
{(const void*)w7400, "dials.js:87 function"},
{(const void*)w7405, "dials.js:95 crackle"},
{(const void*)w7430, "dials.js:137 function"},
{(const void*)w7450, "dials.js:151 press"},
{(const void*)w7492, "dials.js:273 back"},
{(const void*)w7495, "dials.js:276 pos"},
{(const void*)f7534, "dials.js:365 D11"},
{(const void*)w7547, "dials.js:382 pos"},
{(const void*)w7609, "dials.js:446 function"},
{(const void*)w7620, "dials.js:462 back"},
{(const void*)w7622, "dials.js:463 arc"},
{(const void*)w7714, "clocks.js:114 on"},
{(const void*)f7739, "clocks.js:215 of4"},
{(const void*)w7788, "clocks.js:292 function"},
{(const void*)w7881, "noise.js:7 noise"},
{(const void*)w7978, "paint.js:86 draw"},
{(const void*)w8224, "traffic.js:289 function"},
{(const void*)w8348, "traffic.js:511 back"},
{(const void*)w8356, "traffic.js:529 function"},
{(const void*)w8767, "young.js:423 bonnet"},
{(const void*)w8857, "street.js:6 ell"},
{(const void*)w8877, "street.js:157 draw"},
{(const void*)w8884, "street.js:230 front"},
{(const void*)f9020, "cars3.js:70 q2"},
{(const void*)w9253, "room.js:47 U"},
{(const void*)w9352, "cars2.js:47 door"},
{(const void*)w9386, "built.js:30 begins"},
{(const void*)w9488, "germanyview.js:52 whiteship"},
{(const void*)w9503, "germanyview.js:86 function"},
{(const void*)w9511, "germanyview.js:89 r"},
{(const void*)w9525, "germanyview.js:128 strandkorb"},
{(const void*)w9530, "germanchurches.js:7 cross2"},
{(const void*)w9545, "germanchurches.js:34 draw"},
{(const void*)w9627, "peoples.js:21 mm"},
{(const void*)w9809, "alpsview.js:79 function"},
{(const void*)w9896, "germanysights.js:39 settlement"},
{(const void*)w9898, "germanysights.js:49 storehouses"},
{(const void*)w10177, "road.js:7 function"},
{(const void*)w10209, "groves.js:45 tarAt"},
{(const void*)w10276, "openland.js:16 lift"},
{(const void*)f10332, "townside.js:60 line10"},
{(const void*)w10485, "roadfast.js:9 constructor"},
{(const void*)w10601, "roadclose.js:87 function"},
{(const void*)w10659, "roadroom.js:63 function"},
{(const void*)w10662, "roadroom.js:68 function"},
{(const void*)w10802, "traffic.js:62 swing"},
{(const void*)w10830, "traffic.js:130 forget"},
{(const void*)w10867, "townlight.js:17 function"},
{(const void*)f10915, "roadage.js:88 area6"}, {(const void*)w10915, "roadage.js:88 area6"},
{(const void*)w10974, "roadage.js:170 loose"},
{(const void*)w11024, "figure.js:45 drive"},
{(const void*)w11041, "figure.js:62 squeeze"},
{(const void*)w11044, "figure.js:65 harp"},
{(const void*)w11149, "wildkin.js:25 grow"},
{(const void*)f11215, "stationroom.js:46 N0"},
{(const void*)w11253, "stationkinds.js:108 stream"},
{(const void*)w11307, "roadstop.js:134 function"},
{(const void*)w11682, "stationlife.js:247 box"},
{(const void*)w11733, "stationlife.js:264 trolley"},
{(const void*)w11794, "roadherd.js:37 herd"},
{(const void*)w11832, "shopthings.js:1 box"},
{(const void*)w11866, "shopthings.js:1 pegboard"},
{(const void*)w11969, "clouds.js:129 blend_"},
{(const void*)w12025, "weather.js:134 air"},
{(const void*)f12190, "weatherview.js:152 high4"},
{(const void*)w12233, "shopthings.js:49 boxstand"},
{(const void*)w12239, "shopthings.js:59 jack"},
{(const void*)w12276, "shopthings.js:117 function"},
{(const void*)w12416, "roaddust.js:79 function"},
{(const void*)w12463, "light.js:148 S12"},
{(const void*)w12495, "roadview.js:46 gorge"},
{(const void*)w12516, "roadview.js:116 stage"},
{(const void*)w12563, "roadview.js:184 edgeOf"},
{(const void*)w13017, "nevadaview.js:347 function"},
{(const void*)w13064, "nevadaland.js:72 over10"},
{(const void*)w13080, "nevadaland.js:124 function"},
{(const void*)w13081, "nevadaland.js:142 palmRow"},
{(const void*)w13174, "nevadasights.js:23 shed"},
{(const void*)w13175, "nevadasights.js:27 saltworks"},
{(const void*)w13230, "nevadasights.js:88 function"},
{(const void*)w13382, "nevadalittles.js:106 boattrailer"},
{(const void*)w13536, "nevada.js:91 function"},
{(const void*)f13551, "africaplants.js:16 h4"},
{(const void*)w13567, "africaplants.js:28 reed"},
{(const void*)w13697, "africalittles.js:77 charcoal"},
{(const void*)f13714, "africalittles.js:94 bend4"},
{(const void*)w13936, "asiaview.js:19 function"},
{(const void*)w13957, "asiaview.js:49 jungle"},
{(const void*)w13973, "asiaview.js:64 mid3"},
{(const void*)w14036, "asiaview.js:297 nets"},
{(const void*)w14091, "asiaview.js:387 washing"},
{(const void*)w14098, "asiaview.js:401 basketboats"},
{(const void*)w14186, "asiaplaces.js:197 function"},
{(const void*)w14211, "asiaplaces.js:225 sulphur"},
{(const void*)w14231, "asiaplaces.js:250 seaglow"},
{(const void*)w14276, "africaplaces.js:138 ropebridge"},
{(const void*)w14325, "africaplaces.js:188 function"},
{(const void*)w14362, "africa.js:8 function"},
{(const void*)w14407, "africa.js:111 dry"},
{(const void*)w14414, "africa.js:134 snowline"},
{(const void*)w14453, "asiabazaar.js:26 function"},
{(const void*)w14462, "asiabazaar.js:34 function"},
{(const void*)w14468, "asiabazaar.js:40 function"},
{(const void*)w14541, "asia.js:89 species"},
{(const void*)w14579, "floridaview.js:30 slashpine"},
{(const void*)w14613, "floridaview.js:156 launch"},
{(const void*)w14665, "floridaview.js:222 parasol2"},
{(const void*)w14717, "floridaview.js:278 fruitstand"},
{(const void*)w14734, "floridaview.js:296 pondfountain"},
{(const void*)w14845, "floridaplaces.js:209 function"},
{(const void*)w14923, "floridaplaces.js:290 function"},
{(const void*)w14979, "florida.js:35 species"},
{(const void*)w15136, "moontown.js:25 garden"},
{(const void*)w15140, "moontown.js:36 campus"},
{(const void*)w15209, "moontown.js:114 dive"},
{(const void*)w15259, "mooncity.js:123 look"},
{(const void*)w15342, "moonlockview.js:118 paint"},
{(const void*)w15413, "moonrest.js:46 resting2"},
{(const void*)f15453, "dreamview.js:119 q2"},
{(const void*)w15473, "dreamview.js:154 robot"},
{(const void*)w15503, "dream.js:69 function"},
{(const void*)w15530, "japankit.js:20 function"},
{(const void*)f15626, "japantokyo.js:153 fl"},
{(const void*)w15630, "japantokyo.js:154 function"},
{(const void*)w15762, "japanplaces.js:101 foxes"},
{(const void*)w15818, "japanlittles.js:72 fieldshrine"},
{(const void*)w15832, "japanlittles.js:86 taxirank"},
{(const void*)w15882, "japanlittles.js:135 foxshrine"},
{(const void*)w15901, "japanlittles.js:154 bloom2"},
{(const void*)w16036, "stamps.js:27 function"},
{(const void*)w16050, "stamps.js:48 sizeOf"},
{(const void*)w16207, "rails.js:20 function"},
{(const void*)f16211, "rails.js:28 frost"},
{(const void*)w16335, "sites.js:119 crowdOn"},
{(const void*)w16516, "moon.js:28 over"},
{(const void*)w16544, "moon.js:65 ARC"},
{(const void*)w16553, "moon.js:74 function"},
{(const void*)w16565, "moon.js:74 function"},
{(const void*)f16575, "moon.js:89 stopNear"}, {(const void*)w16575, "moon.js:89 stopNear"},
{(const void*)w16723, "moon.js:174 function"},
{(const void*)w16730, "moon.js:186 constructor"},
{(const void*)f16755, "moon.js:222 u"},
{(const void*)w16765, "moon.js:235 function"},
{(const void*)w16799, "form3.js:93 pieces2"},
{(const void*)w16824, "houses.js:8 function"},
{(const void*)w17033, "scene.js:191 function"},
{(const void*)w17121, "scene.js:264 function"},
{(const void*)f17151, "scene.js:292 pts3"},
{(const void*)w17228, "scene.js:382 function"},
{(const void*)f17257, "scene.js:428 foot8"},
{(const void*)w17283, "scene.js:468 function"},
{(const void*)w17354, "pen.js:47 people"},
{(const void*)w17548, "moonview.js:17 wagon"},
{(const void*)w17624, "rubber.js:8 clear"},
{(const void*)w17625, "rubber.js:9 lift"},
{(const void*)w17653, "others.js:47 function"},
{(const void*)w17729, "view.js:21 function"},
{(const void*)w17774, "view.js:83 function"},
{(const void*)w17810, "view.js:164 body"},
{(const void*)w17828, "view.js:197 function"},
{(const void*)w17964, "scene.js:131 dust"},
{(const void*)w17997, "scene.js:199 fy"},
{(const void*)w18032, "scene.js:352 getUp"},
{(const void*)w18174, "ride.js:15 turning"},
{(const void*)w18192, "ride.js:53 under"},
{(const void*)w18221, "strip.js:20 waits"},
{(const void*)w18329, "garage.js:41 function"},
{(const void*)w18338, "garage.js:55 function"},
{(const void*)w18353, "garage.js:73 function"},
{(const void*)w18480, "rivals.js:79 step"},
{(const void*)w18499, "eveningroad.js:5 clock"},
{(const void*)w18564, "evening.js:116 told"},
{(const void*)w18571, "crowd.js:28 worry"},
{(const void*)w18607, "crowd.js:179 function"},
{(const void*)w18669, "crowd.js:290 function"},
{(const void*)w18672, "crowd.js:310 function"},
{(const void*)w18739, "surroundlife.js:71 function"},
{(const void*)w18751, "surroundlife.js:84 function"},
{(const void*)w18855, "surroundlife.js:194 function"},
{(const void*)w18880, "surroundlife.js:208 function"},
{(const void*)w19002, "surround.js:137 function"},
{(const void*)w19225, "station.js:213 function"},
{(const void*)w19258, "radio.js:40 step"},
{(const void*)w19302, "announcer.js:64 function"},
{(const void*)w19346, "announcer.js:102 play"},
{(const void*)w19396, "stage.js:60 function"},
{(const void*)w19398, "stage.js:63 floor"},
{(const void*)w19408, "stage.js:75 function"},
{(const void*)w19501, "venue.js:103 stands"},
{(const void*)w19600, "board.js:58 wideOf2"},
{(const void*)w19657, "roadaid.js:66 feel"},
{(const void*)w19878, "tour.js:264 function"},
{(const void*)w19888, "tour.js:283 function"},
{(const void*)w19915, "tour.js:342 function"},
{(const void*)w19989, "hello.js:59 fit"},
{(const void*)w20094, "fed.js:46 wake"},
{(const void*)w20194, "story.js:115 only"},
{(const void*)w20265, "story.js:247 act"},
{(const void*)w20373, "story.js:423 then"},
{(const void*)w20375, "story.js:426 log"},
{(const void*)w20472, "career.js:94 kindsFor"},
{(const void*)w20617, "career.js:466 function"},
{(const void*)w20640, "career.js:492 ok"},
{(const void*)w20667, "career.js:499 function"},
{(const void*)w20686, "career.js:503 function"},
{(const void*)w20691, "career.js:504 title"},
{(const void*)w20847, "career.js:820 oneIn"},
{(const void*)w21026, "career.js:1060 par"},
{(const void*)w21051, "careerrun.js:7 function"},
{(const void*)w21063, "careerrun.js:36 function"},
{(const void*)w21120, "shoprudy.js:1 plan"},
{(const void*)w21134, "shoprudy.js:61 function"},
{(const void*)w21189, "shopcar.js:34 function"},
{(const void*)w21214, "shopmarta.js:39 function"},
{(const void*)w21272, "shopollie.js:1 stands"},
{(const void*)w21313, "shopollie.js:42 function"},
{(const void*)w21434, "shopollie.js:187 function"},
{(const void*)w21437, "shopollie.js:188 at"},
{(const void*)w21515, "shopdrive.js:65 function"},
{(const void*)w21523, "shopdrive.js:68 function"},
{(const void*)w21594, "shophome.js:95 function"},
{(const void*)w21620, "shophome.js:130 function"},
{(const void*)w21649, "shophome.js:139 function"},
{(const void*)w21726, "shopshed.js:87 wreck2"},
{(const void*)w21754, "shopshed.js:112 shed"},
{(const void*)w21772, "shopshed.js:156 function"},
{(const void*)w21786, "shopshed.js:181 glitter"},
{(const void*)w21819, "shopacts.js:169 function"},
{(const void*)w21820, "shopacts.js:169 view"},
{(const void*)w21852, "shoplife.js:23 at"},
{(const void*)w21868, "shoplife.js:27 function"},
{(const void*)w21874, "shoplife.js:28 function"},
{(const void*)f22008, "shopsound.js:30 read7"},
{(const void*)w22066, "shop.js:47 function"},
{(const void*)w22070, "shop.js:50 line"},
{(const void*)w22274, "shopbig.js:65 play"},
{(const void*)w22279, "shopfilm.js:21 show"},
{(const void*)w22308, "shopfilm.js:59 kept16"},
{(const void*)w22397, "firstplaces.js:156 live"},
{(const void*)w22485, "firstevening.js:164 shadow"},
{(const void*)w22595, "lastweek.js:10 cell2"},
{(const void*)w22599, "lastweek.js:28 bake"},
{(const void*)w22677, "weekcard.js:80 clock"},
{(const void*)w22688, "weekcard.js:91 live"},
{(const void*)w22703, "weekcard.js:101 function"},
{(const void*)w22779, "weekcard.js:150 live"},
{(const void*)w22811, "weekcard.js:175 function"},
{(const void*)w22955, "storyart.js:92 fridge"},
{(const void*)w22961, "storyart.js:94 function"},
{(const void*)w22973, "storyart.js:99 function"},
{(const void*)w23007, "storyart.js:117 over"},
{(const void*)w23028, "storyart.js:125 railbroke"},
{(const void*)w23038, "storyart.js:132 home"},
{(const void*)w23048, "storyart.js:134 over"},
{(const void*)w23061, "storyart.js:139 back"},
{(const void*)w23069, "storyart.js:143 back"},
{(const void*)f23080, "storyart.js:146 at19"},
{(const void*)w23095, "storyart.js:165 link"},
{(const void*)w23096, "storyart.js:166 bolt"},
{(const void*)w23191, "storyart.js:205 waltnear"},
{(const void*)w23251, "storyart.js:224 live"},
{(const void*)w23445, "roadcards.js:79 function"},
{(const void*)f23578, "careerview.js:146 look7"},
{(const void*)w23628, "careerview.js:198 function"},
{(const void*)w23680, "careerview.js:256 function"},
{(const void*)w23741, "main.js:21 function"},
{(const void*)w23821, "main.js:239 stays"},
{(const void*)w23838, "main.js:268 function"},
{(const void*)w23867, "main.js:286 function"},
{(const void*)w23954, "main.js:362 function"},
{(const void*)w23965, "main.js:383 flatWay"},
{(const void*)w24013, "main.js:423 rules"},
{(const void*)w24119, "main.js:497 function"},
{(const void*)w24142, "main.js:539 set"},
{(const void*)w24196, "main.js:557 function"},
{(const void*)w24230, "main.js:601 function"},
{(const void*)w24360, "main.js:831 what"},
{(const void*)endOf44, nullptr}};
extern const size_t PLACED44 = sizeof PLACES44 / sizeof(Place);
