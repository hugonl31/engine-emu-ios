#include "game.hpp"
// function 9647
Value w54(const Call& c) { Globals& G = *now_; (void)c;   const double b_9034 = num(c.fn->held_()[0]); const double a2_9033 = num(c.fn->held_()[1]);  Value i_9039 = c[0]; 
return ({ const Value t686 = ({ const Value t683 = ({ const Value t682 = ({ const Value t681 = ({ const Value t679 = G.HARD_308; ({ const Value t680[] = {get(i_9039, NM(83), SITE(328))}; invoke(t679, NM(84), SITE(329), t680, uint32_t(1)); }); }); truthy(t681) ? t681 : Value(equal(get(i_9039, NM(83), SITE(330)), TX(54))); }); truthy(t682) ? t682 : Value(equal(get(i_9039, NM(83), SITE(331)), TX(55))); }); !truthy(t683) ? t683 : Value(less(get(i_9039, NM(7), SITE(332)), Value((b_9034 + 320.0)), 0)); }); !truthy(t686) ? t686 : Value(less(({ Value t685 = get(i_9039, NM(7), SITE(333)); add(t685, ({ const Value t684 = get(i_9039, NM(85), SITE(334)); truthy(t684) ? t684 : Value(0.0); })); }), Value((a2_9033 - 320.0)), 1)); });
}
// function 9652
Value w56(const Call& c) { (void)c;   const double a2_9033 = num(c.fn->held_()[0]); const double b_9034 = num(c.fn->held_()[1]);  Value o_9043 = c[0]; 
return Value((less(get(o_9043, NM(7), SITE(336)), Value(a2_9033), 2) || less(get(o_9043, NM(7), SITE(337)), Value(b_9034), 1)));
}
// rack 13777
Value f128(Value P15_9435, double back6_9436) { Globals& G = *now_; 
(void)({ const Value t1539[] = {P15_9435, ({ const Value t1540[] = {Value((-125.0)), Value(100.0), Value(125.0), Value(400.0)}; call(G.bx3_445, undefined, t1540, uint32_t(4)); }), Value(function(w129, "", 0, {P15_9435}, 2))}; call(G.inside3_452, undefined, t1539, uint32_t(3)); });
Value B14_9437 = (truthy(back6_9436) ? listed({listed({Value(138.0), Value(42.0), Value(38.0)}), listed({Value(58.0), Value(88.0), Value(132.0)})}) : listed({listed({Value(176.0), Value(182.0), Value(184.0)}), listed({Value(184.0), Value(138.0), Value(52.0)})}));
(void)f120(P15_9435, (truthy(back6_9436) ? TX(137) : TX(138)), 0.0, 112.0, 1.0, element(B14_9437, 0.0), !truthy(back6_9436));
(void)({ const Value t1541[] = {P15_9435, Value(262.0), Value(122.0), TX(120)}; call(G.deck_529, undefined, t1541, uint32_t(4)); });
(void)f120(P15_9435, (truthy(back6_9436) ? TX(139) : TX(137)), 0.0, 270.0, 0.84, element(B14_9437, 1.0), !truthy(back6_9436));
(void)({ const Value t1542[] = {P15_9435, Value(104.0), Value(124.0), TX(120)}; call(G.deck_529, undefined, t1542, uint32_t(4)); });
for (Walk t1543(listed({listed({Value(106.0), Value(396.0)})})); t1543.next();) { const Value t1544 = listOf(t1543.now()); Value y02_9438 = element(t1544, 0.0); Value y12_9439 = element(t1544, 1.0);
{
Value p_9440 = ({ const Value t1545[] = {Value(112.0), y02_9438, Value(125.0), y12_9439, Value(2.0)}; call(G.bx3_445, undefined, t1545, uint32_t(5)); });
(void)({ const Value t1546 = P15_9435; ({ const Value t1547[] = {p_9440, TX(120)}; invoke(t1546, NM(129), SITE(715), t1547, uint32_t(2)); }); });
(void)({ const Value t1548 = P15_9435; ({ const Value t1549[] = {p_9440, y02_9438, y12_9439, listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.5), TX(70), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t1548, NM(135), SITE(716), t1549, uint32_t(4)); }); });
(void)({ const Value t1550 = P15_9435; ({ const Value t1551[] = {p_9440, Value(0.6), TX(123), Value(0.7)}; invoke(t1550, NM(128), SITE(717), t1551, uint32_t(4)); }); });
{ double y_9441 = 128.0;
for (; (y_9441 < 390.0); (void)(y_9441 = (y_9441 + 18.0))) {
(void)({ const Value t1553 = P15_9435; ({ const Value t1554[] = {({ const Value t1555[] = {Value(118.4), Value(y_9441), Value(3.2)}; call(G.ov3_446, undefined, t1555, uint32_t(3)); }), TX(70), Value(0.8)}; invoke(t1553, NM(129), SITE(718), t1554, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t1556 = P15_9435; ({ const Value t1557[] = {TX(140), Value(4.0), TX(128), Value(1.0)}; invoke(t1556, NM(128), SITE(719), t1557, uint32_t(4)); }); });
if (truthy(back6_9436)) {
for (Walk t1558(listed({Value(58.0)})); t1558.next();) { Value x_9442 = t1558.now();
{
Value r4_9443 = ({ const Value t1559[] = {Value((num(x_9442) - 20.0)), Value(92.0), add(x_9442, Value(20.0)), Value(118.0), Value(1.0)}; call(G.bx3_445, undefined, t1559, uint32_t(5)); });
(void)({ const Value t1560 = P15_9435; ({ const Value t1561[] = {r4_9443, TX(129)}; invoke(t1560, NM(129), SITE(720), t1561, uint32_t(2)); }); });
{ double q2_9444 = (-14.0);
for (; (q2_9444 < 18.0); (void)(q2_9444 = (q2_9444 + 8.0))) {
(void)({ const Value t1563 = P15_9435; ({ const Value t1564[] = {glue({TX(89), add(x_9442, Value(q2_9444)), TX(141), add(x_9442, Value(q2_9444)), TX(142)}), Value(2.0), TX(70), Value(0.7)}; invoke(t1563, NM(128), SITE(721), t1564, uint32_t(4)); }); });
} }
}
}
}
return undefined;
}
// tube 19603
Value f183(Value q2_9910, Value d_9911, double s2_9912, Value slab4_9913, double dim15_9914) { Globals& G = *now_; if (missing(slab4_9913)) slab4_9913 = Value(1.0); if (missing(dim15_9914)) dim15_9914 = 1.0; 
Value m3_9915 = ({ const Value t2573 = G.kept3_617; ({ const Value t2574[] = {q2_9910}; invoke(t2573, NM(75), SITE(1161), t2574, uint32_t(1)); }); });
if (({ Value t2575 = m3_9915; !equal(t2575, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t2576 = G.kept3_617; ({ const Value t2577[] = {q2_9910}; invoke(t2576, NM(115), SITE(1162), t2577, uint32_t(1)); }); });
(void)({ const Value t2578 = G.kept3_617; ({ const Value t2579[] = {q2_9910, m3_9915}; invoke(t2578, NM(76), SITE(1163), t2579, uint32_t(2)); }); });
return m3_9915;
}
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
double x02_9916 = (num(element(get(d_9911, NM(225), SITE(1164)), 0.0)) - 45.0); double high4_9917 = ({ double t2582 = ({ Value t2581 = ({ const Value t2580 = get(d_9911, NM(226), SITE(1165)); truthy(t2580) ? t2580 : Value(0.0); }); Jmax(num(t2581), num(get(d_9911, NM(227), SITE(1166)))); }); (t2582 + (truthy(get(d_9911, NM(244), SITE(1167))) ? 160.0 : 25.0)); }); double W9_9918 = std::ceil((((num(element(get(d_9911, NM(225), SITE(1168)), 1.0)) - x02_9916) + 45.0) * s2_9912)); double H7_9919 = std::ceil(((high4_9917 + 25.0) * s2_9912)); Value c2_9920 = ({ const Value t2583 = global(NM(5), SITE(1169)); ({ const Value t2584[] = {TX(19)}; invoke(t2583, NM(41), SITE(1170), t2584, uint32_t(1)); }); });
(void)({ const double t2585 = W9_9918; set(c2_9920, NM(29), Value(t2585), SITE(1171)); t2585; });
(void)({ const double t2586 = H7_9919; set(c2_9920, NM(42), Value(t2586), SITE(1172)); t2586; });
Value x_9921 = ({ const Value t2587 = c2_9920; ({ const Value t2588[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t2587, NM(43), SITE(1173), t2588, uint32_t(2)); }); });
(void)({ const Value t2589 = x_9921; ({ const Value t2590[] = {Value(s2_9912), Value(0.0), Value(0.0), Value((-s2_9912)), Value(((-x02_9916) * s2_9912)), Value((high4_9917 * s2_9912))}; invoke(t2589, NM(118), SITE(1174), t2590, uint32_t(6)); }); });
(void)({ const Value t2591 = TX(200); set(x_9921, NM(27), t2591, SITE(1175)); t2591; });
(void)({ const Value t2592 = x_9921; ({ const Value t2593[] = {q2_9910}; invoke(t2592, NM(204), SITE(1176), t2593, uint32_t(1)); }); });
Value M7_9922 = get(({ const Value t2594 = x_9921; ({ const Value t2595[] = {Value(0.0), Value(0.0), Value(W9_9918), Value(H7_9919)}; invoke(t2594, NM(242), SITE(1177), t2595, uint32_t(4)); }); }), NM(235), SITE(1178));
double a2_9923 = W9_9918; double b_9924 = 0.0; double t_9925 = H7_9919; double e_9926 = 0.0;
{ double y_9938 = 0.0;
for (; (y_9938 < H7_9919); (y_9938 = (y_9938 + 1.0))) {
{ double z_9939 = 0.0;
for (; (z_9939 < W9_9918); (z_9939 = (z_9939 + 1.0))) {
if (less(element(M7_9922, ((({ double t2598 = (y_9938 * W9_9918); (t2598 + z_9939); }) * 4.0) + 3.0)), Value(20.0), 1)) {
{
if (({ double t2599 = z_9939; (t2599 < a2_9923); })) {
(void)(a2_9923 = z_9939);
}
if (({ double t2600 = z_9939; (t2600 > b_9924); })) {
(void)(b_9924 = z_9939);
}
if (({ double t2601 = y_9938; (t2601 < t_9925); })) {
(void)(t_9925 = y_9938);
}
(void)(e_9926 = y_9938);
}
}
} }
} }
if ((({ double t2602 = b_9924; (t2602 <= a2_9923); }) || ({ double t2603 = e_9926; (t2603 <= t_9925); }))) {
{
(void)({ const Value t2604 = G.kept3_617; ({ const Value t2605[] = {q2_9910, null}; invoke(t2604, NM(76), SITE(1179), t2605, uint32_t(2)); }); });
return null;
}
}
double w_9927 = (({ double t2606 = b_9924; (t2606 - a2_9923); }) + 1.0); double h4_9928 = (({ double t2607 = e_9926; (t2607 - t_9925); }) + 1.0); Value F6_9929 = ({ const Value t2608[] = {Value((w_9927 * h4_9928))}; construct(global(NM(205), SITE(1180)), t2608, uint32_t(1)); }); Value G22_9930 = ({ const Value t2609[] = {Value((w_9927 * h4_9928))}; construct(global(NM(205), SITE(1181)), t2609, uint32_t(1)); }); Value row9_9931 = ({ const Value t2610[] = {Value(w_9927)}; construct(global(NM(205), SITE(1182)), t2610, uint32_t(1)); }); double n3_9932 = Jmax(1.0, Jround((1.2 * s2_9912)));
{ double z_9940 = 0.0;
for (; (z_9940 < w_9927); (z_9940 = (z_9940 + 1.0))) {
{ double y_9941 = 0.0;
for (; (y_9941 < h4_9928); (y_9941 = (y_9941 + 1.0))) {
{
if (less(element(M7_9922, ((({ double t2615 = ({ double t2614 = (({ double t2613 = y_9941; (t2613 + t_9925); }) * W9_9918); (t2614 + z_9940); }); (t2615 + a2_9923); }) * 4.0) + 3.0)), Value(100.0), 2)) {
continue;
}
double k_9942 = y_9941;
while (((k_9942 < h4_9928) && less(element(M7_9922, ((({ double t2618 = ({ double t2617 = (({ double t2616 = k_9942; (t2616 + t_9925); }) * W9_9918); (t2617 + z_9940); }); (t2618 + a2_9923); }) * 4.0) + 3.0)), Value(100.0), 1))) {
(k_9942 = (k_9942 + 1.0));
}
double l_9943 = ({ double t2619 = k_9942; (t2619 - y_9941); }); Value one11_9944 = ({ const Value t2620[] = {Value(((l_9943 / s2_9912) / 7.0)), Value(0.25), Value(1.0)}; call(G.clamp5_610, undefined, t2620, uint32_t(3)); });
{ double j_9945 = y_9941;
for (; ({ double t2622 = j_9945; (t2622 < k_9942); }); (j_9945 = (j_9945 + 1.0))) {
{
double u_9946 = (1.0 - ((2.0 * (({ double t2623 = j_9945; (t2623 - y_9941); }) + 0.5)) / l_9943));
(void)({ double t2627 = ({ double t2625 = (j_9945 * w_9927); (t2625 + z_9940); }); ({ const double t2626 = ({ double t2624 = ((num(one11_9944) * ((u_9946 > 0.0) ? 82.0 : 74.0)) * Jsign(u_9946)); (t2624 * Jpow(std::fabs(u_9946), (1.15 * num(slab4_9913)))); }); put(F6_9929, Value(t2627), Value(t2626)); t2626; }); });
(void)({ const double t2629 = 1.0; put(G22_9930, Value(({ double t2628 = (j_9945 * w_9927); (t2628 + z_9940); })), Value(t2629)); t2629; });
}
} }
(void)(y_9941 = k_9942);
}
} }
} }
{ double y_9947 = 0.0;
for (; (y_9947 < h4_9928); (y_9947 = (y_9947 + 1.0))) {
{
Value f3_9948 = ({ const Value t2631 = F6_9929; ({ const Value t2632[] = {Value((y_9947 * w_9927)), Value(((y_9947 * w_9927) + w_9927))}; invoke(t2631, NM(237), SITE(1183), t2632, uint32_t(2)); }); }); Value g_9949 = ({ const Value t2633 = G22_9930; ({ const Value t2634[] = {Value((y_9947 * w_9927)), Value(((y_9947 * w_9927) + w_9927))}; invoke(t2633, NM(237), SITE(1184), t2634, uint32_t(2)); }); });
(void)({ const Value t2635 = row9_9931; ({ const Value t2636[] = {f3_9948}; invoke(t2635, NM(76), SITE(1185), t2636, uint32_t(1)); }); });
(void)({ const Value t2637[] = {row9_9931, Value(w_9927), Value((2.0 * n3_9932))}; call(G.blur_616, undefined, t2637, uint32_t(3)); });
(void)({ const Value t2638 = f3_9948; ({ const Value t2639[] = {row9_9931}; invoke(t2638, NM(76), SITE(1186), t2639, uint32_t(1)); }); });
(void)({ const Value t2640 = row9_9931; ({ const Value t2641[] = {g_9949}; invoke(t2640, NM(76), SITE(1187), t2641, uint32_t(1)); }); });
(void)({ const Value t2642[] = {row9_9931, Value(w_9927), Value((2.0 * n3_9932))}; call(G.blur_616, undefined, t2642, uint32_t(3)); });
{ double z_9950 = 0.0;
for (; (z_9950 < w_9927); (z_9950 = (z_9950 + 1.0))) {
(void)({ double t2646 = z_9950; ({ const double t2645 = (less(element(row9_9931, z_9950), Value(0.02), 1) ? ({ Value t2644 = element(f3_9948, z_9950); (num(t2644) / num(element(row9_9931, z_9950))); }) : 0.0); put(f3_9948, Value(t2646), Value(t2645)); t2645; }); });
} }
}
} }
Value light5_9933 = ({ const Value t2647[] = {Value(w_9927), Value(h4_9928)}; construct(global(NM(232), SITE(1188)), t2647, uint32_t(2)); }); Value shade10_9934 = ({ const Value t2648[] = {Value(w_9927), Value(h4_9928)}; construct(global(NM(232), SITE(1189)), t2648, uint32_t(2)); }); Value L5_9935 = get(light5_9933, NM(235), SITE(1190)); Value D11_9936 = get(shade10_9934, NM(235), SITE(1191));
{ double y_9951 = 0.0;
for (; (y_9951 < h4_9928); (y_9951 = (y_9951 + 1.0))) {
{ double z_9952 = 0.0;
for (; (z_9952 < w_9927); (z_9952 = (z_9952 + 1.0))) {
{
Value A3_9953 = element(M7_9922, ((({ double t2653 = ({ double t2652 = (({ double t2651 = y_9951; (t2651 + t_9925); }) * W9_9918); (t2652 + z_9952); }); (t2653 + a2_9923); }) * 4.0) + 3.0)); double k_9954 = (({ double t2654 = (y_9951 * w_9927); (t2654 + z_9952); }) * 4.0);
if (!truthy(A3_9953)) {
continue;
}
const Value t2657 = listOf(({ const Value t2655[] = {element(F6_9929, ({ double t2656 = (y_9951 * w_9927); (t2656 + z_9952); })), Value(dim15_9914)}; call(G.lamp_623, undefined, t2655, uint32_t(2)); })); Value p_9955 = element(t2657, 0.0); Value q3_9956 = element(t2657, 1.0);
(void)({ const double t2660 = ({ const double t2659 = ({ const double t2658 = 255.0; put(L5_9935, Value((k_9954 + 2.0)), Value(t2658)); t2658; }); put(L5_9935, Value((k_9954 + 1.0)), Value(t2659)); t2659; }); put(L5_9935, Value(k_9954), Value(t2660)); t2660; });
(void)({ const double t2661 = (num(A3_9953) * num(p_9955)); put(L5_9935, Value((k_9954 + 3.0)), Value(t2661)); t2661; });
(void)({ const double t2662 = 3.0; put(D11_9936, Value(k_9954), Value(t2662)); t2662; });
(void)({ const double t2663 = 5.0; put(D11_9936, Value((k_9954 + 1.0)), Value(t2663)); t2663; });
(void)({ const double t2664 = 8.0; put(D11_9936, Value((k_9954 + 2.0)), Value(t2664)); t2664; });
(void)({ const double t2665 = (num(A3_9953) * num(q3_9956)); put(D11_9936, Value((k_9954 + 3.0)), Value(t2665)); t2665; });
}
} }
} }

(void)(m3_9915 = made(SHAPE(17), {f184(light5_9933, w_9927, h4_9928), f184(shade10_9934, w_9927, h4_9928), Value((x02_9916 + (a2_9923 / s2_9912))), Value((high4_9917 - (t_9925 / s2_9912))), Value((w_9927 / s2_9912)), Value((h4_9928 / s2_9912)), Value(1.0)}));
(void)({ const Value t2666 = G.kept3_617; ({ const Value t2667[] = {q2_9910, m3_9915}; invoke(t2666, NM(76), SITE(1192), t2667, uint32_t(2)); }); });
(void)call(G.room_620, undefined, nullptr, uint32_t(0));
return m3_9915;
}
// function 19937
Value w215(const Call& c) { (void)c;      
return TX(206);
}
// f3 23657
Value f274(Value r4_10583, Value w_10584, double c2_10580, double s2_10581) { 
return listed({Value(({ double t3787 = (num(r4_10583) * c2_10580); (t3787 - (num(w_10584) * s2_10581)); })), Value(({ double t3788 = (num(r4_10583) * s2_10581); (t3788 + (num(w_10584) * c2_10580)); }))});
}
// over25 39387
Value f446(Value k_11727, Value light5_11728, Value c2_11717, Value O2_11719, Value was_11720) { 
Value own9_11729 = (truthy(({ const Value t6508 = get(get(global(NM(50), SITE(4083)), NM(545), SITE(4084)), NM(546), SITE(4085)); ({ const Value t6509[] = {c2_11717, k_11727}; invoke(t6508, NM(516), SITE(4086), t6509, uint32_t(2)); }); })) ? element(c2_11717, k_11727) : null);
(void)f445(k_11727, Value(function(w447, "", 0, {own9_11729, O2_11719, k_11727, light5_11728}, 0)), c2_11717, was_11720);
return undefined;
}
// smoke 39809
Value w504(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_11882 = c.fn->held_()[0]; const Value mixc18_11887 = c.fn->held_()[1]; const Value L5_11888 = c.fn->held_()[2]; const Value c2_11885 = c.fn->held_()[3]; const Value X_11896 = c.fn->held_()[4]; const double m3_11890 = num(c.fn->held_()[5]); const Value Y_11897 = c.fn->held_()[6]; const Value x_11892 = c.fn->held_()[7]; Box* ox_11902 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value dir_11891 = c.fn->held_()[9]; const double y_11893 = num(c.fn->held_()[10]);  Value a2_12056 = c[0]; Value b_12057 = c[1]; Value r0_12058 = c[2]; Value r12_12059 = c[3]; Value rise_12060 = c[4]; Value t6976 = c[5]; if (t6976.undef()) t6976 = Value(0.4); Value al_12061 = t6976; Value t6977 = c[6]; if (t6977.undef()) t6977 = Value(12.0); Value n3_12062 = t6977; Value q2_12063 = c[7]; 
double d_12064 = (-Jsign(num(({ const Value t6978 = get(get(K2_11882, NM(501), SITE(4327)), NM(578), SITE(4328)); truthy(t6978) ? t6978 : Value(1.0); })))); Value tint4_12065 = ({ const Value t6979[] = {get(L5_11888, NM(579), SITE(4329)), ({ const Value t6980 = q2_12063; truthy(t6980) ? t6980 : G.WHITE3_1156; }), Value((truthy(q2_12063) ? (0.6 * num(get(L5_11888, NM(576), SITE(4330)))) : 0.3))}; call(mixc18_11887, undefined, t6979, uint32_t(3)); });
{ double e_12066 = (num(n3_12062) - 1.0);
for (; (e_12066 >= 0.0); (e_12066 = (e_12066 - 1.0))) {
{
Value u_12067 = ({ Value t6983 = get(K2_11882, NM(502), SITE(4331)); double t6984 = e_12066; f417(t6983, 0.035, t6984, n3_12062, ({ const Value t6982[] = {Value(double(i32((num(a2_12056) * 9.0)) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t6982, uint32_t(2)); })); }); double ew_12068 = Jmin(1.0, (num(u_12067) * 7.0));
(void)({ Value t6989 = ({ Value t6985 = f478(a2_12056, x_11892, ox_11902, m3_11890, dir_11891); add(t6985, Value(((d_12064 * ((Jpow(num(u_12067), 1.35) * num(rise_12060)) * 1.1)) * m3_11890))); }); double t6990 = ({ double t6986 = f479(b_12057, y_11893, m3_11890); (t6986 - (((1.0 - Jpow((1.0 - num(u_12067)), 1.6)) * num(rise_12060)) * m3_11890)); }); double t6991 = Jmax(1.0, (num(({ const Value t6987[] = {r0_12058, r12_12059, u_12067}; call(G.mix3_265, undefined, t6987, uint32_t(3)); })) * m3_11890)); double t6992 = ({ double t6988 = (num(al_12061) * ew_12068); (t6988 * Jpow((1.0 - num(u_12067)), 1.3)); }); f425(c2_11885, t6989, Value(t6990), t6991, tint4_12065, Value(t6992), Value(e_12066)); });
}
} }
return undefined;
}
// function 39852
Value w507(const Call& c) { (void)c;   const Value w_12078 = c.fn->held_()[0]; const double A3_12085 = num(c.fn->held_()[1]); const Value sun_12086 = c.fn->held_()[2]; const double T7_12077 = num(c.fn->held_()[3]); const Value c2_11885 = c.fn->held_()[4]; const Value X_11896 = c.fn->held_()[5]; const Value a2_12069 = c.fn->held_()[6]; const Value Y_11897 = c.fn->held_()[7]; const Value b_12070 = c.fn->held_()[8]; const Value css12_11886 = c.fn->held_()[9]; const Value x_11892 = c.fn->held_()[10]; Box* ox_11902 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const double m3_11890 = num(c.fn->held_()[12]); const Value dir_11891 = c.fn->held_()[13]; const double y_11893 = num(c.fn->held_()[14]);  Value d_12093 = c[0]; Value share9_12094 = c[1]; 
double k_12095 = (less(d_12093, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ Value t7068 = element(get(w_12078, NM(66), SITE(4373)), k_12095); Value t7069 = listed({Value(224.0), Value(226.0), Value(150.0)}); f506(t7068, t7069, (((0.13 * A3_12085) * num(sun_12086)) * num(share9_12094)), c2_11885, X_11896, a2_12069, T7_12077, Y_11897, b_12070, css12_11886, x_11892, ox_11902, m3_11890, dir_11891, y_11893); });
if ((T7_12077 > 72.0)) {
(void)({ Value t7070 = element(get(w_12078, NM(67), SITE(4374)), k_12095); Value t7071 = listed({Value(224.0), Value(226.0), Value(150.0)}); f506(t7070, t7071, (((0.15 * A3_12085) * num(sun_12086)) * num(share9_12094)), c2_11885, X_11896, a2_12069, T7_12077, Y_11897, b_12070, css12_11886, x_11892, ox_11902, m3_11890, dir_11891, y_11893); });
}
return undefined;
}
// ink2 50120
Value f862(Value p_14505, Value f3_14506, double W9_14507, double A3_14508, Value c2_14479, Value al_14496, double w_14494) { if (missing(W9_14507)) W9_14507 = 1.0; if (missing(A3_14508)) A3_14508 = 1.0; 
if (!truthy(p_14505)) {
return undefined;
}
if (truthy(f3_14506)) {
{
(void)({ const Value t11938 = f3_14506; set(c2_14479, NM(27), t11938, SITE(7660)); t11938; });
(void)({ const Value t11939 = c2_14479; ({ const Value t11940[] = {p_14505}; invoke(t11939, NM(204), SITE(7661), t11940, uint32_t(1)); }); });
}
}
if (truthy(W9_14507)) {
{
(void)({ const double t11941 = (num(al_14496) * A3_14508); set(c2_14479, NM(30), Value(t11941), SITE(7662)); t11941; });
(void)({ const double t11942 = (w_14494 * W9_14507); set(c2_14479, NM(290), Value(t11942), SITE(7663)); t11942; });
(void)({ const Value t11943 = c2_14479; ({ const Value t11944[] = {p_14505}; invoke(t11943, NM(291), SITE(7664), t11944, uint32_t(1)); }); });
(void)({ const Value t11945 = al_14496; set(c2_14479, NM(30), t11945, SITE(7665)); t11945; });
}
}
return undefined;
}
// function 51182
Value w888(const Call& c) { (void)c;     Value q2_14742 = c[0]; 
return Value(!equal(get(q2_14742, NM(83), SITE(8064)), TX(761)));
}
// y 55593
double f907(Value h4_14915, Value K2_14871, double g_14888) { 
return ({ Value t12906 = get(K2_14871, NM(856), SITE(8463)); (num(t12906) - ((num(h4_14915) - num(get(K2_14871, NM(857), SITE(8464)))) * g_14888)); });
}
// trumpet 57579
Value w1034(const Call& c) { (void)c;   const Value S44_15335 = c.fn->held_()[0]; const Value tint4_15330 = c.fn->held_()[1]; const Value area6_15333 = c.fn->held_()[2]; const Value line10_15331 = c.fn->held_()[3]; const Value c2_15327 = c.fn->held_()[4]; const Value w_15328 = c.fn->held_()[5];   
(void)({ Value t14184 = listed({listed({add(element(S44_15335, 0.0), Value(0.14)), add(element(S44_15335, 1.0), Value(0.16))}), listed({add(element(S44_15335, 0.0), Value(0.55)), add(element(S44_15335, 1.0), Value(0.14))})}); f964(t14184, 0.035, ({ const Value t14183[] = {TX(873)}; call(tint4_15330, undefined, t14183, uint32_t(1)); }), line10_15331, c2_15327, w_15328); });
(void)({ const Value t14185[] = {listed({listed({add(element(S44_15335, 0.0), Value(0.52)), add(element(S44_15335, 1.0), Value(0.15))}), listed({add(element(S44_15335, 0.0), Value(0.66)), add(element(S44_15335, 1.0), Value(0.23))}), listed({add(element(S44_15335, 0.0), Value(0.66)), add(element(S44_15335, 1.0), Value(0.05))})}), ({ const Value t14186[] = {TX(873)}; call(tint4_15330, undefined, t14186, uint32_t(1)); })}; call(area6_15333, undefined, t14185, uint32_t(2)); });
return undefined;
}
// jerry 57671
Value w1058(const Call& c) { (void)c;   const Value S44_15335 = c.fn->held_()[0]; const Value tint4_15330 = c.fn->held_()[1]; const Value area6_15333 = c.fn->held_()[2];   
(void)({ double t14304 = (num(element(S44_15335, 0.0)) - 0.16); Value t14305 = add(element(S44_15335, 1.0), Value(0.33)); f963(Value(t14304), t14305, 0.36, 0.36, ({ const Value t14303[] = {TX(895)}; call(tint4_15330, undefined, t14303, uint32_t(1)); }), undefined, area6_15333); });
return undefined;
}
// function 58346
Value w1082(const Call& c) { (void)c;   const Value R6_15474 = c.fn->held_()[0];  Value p2_15677 = c[0]; 
return ({ Arr* t15210 = array(1); spread(t15210, p2_15677); const Value t15210r = call(R6_15474, undefined, t15210->a, uint32_t(t15210->n)); keep(t15210); t15210r; });
}
// function 61097
Value w1161(const Call& c) { Globals& G = *now_; (void)c;   const Value i_16384 = c.fn->held_()[0]; const Value side8_16395 = c.fn->held_()[1];  Value X_16397 = c[0]; 
return Value((({ double t18004 = ((num(X_16397) - num(get(i_16384, NM(103), SITE(11408)))) * num(side8_16395)); less(Value(t18004), add(get(G.STOP_1480, NM(428), SITE(11409)), Value(2.0)), 1); }) && ({ Value t18006 = ({ const Value t18005[] = {Value((num(X_16397) - num(get(i_16384, NM(103), SITE(11410)))))}; call(G.abs5_1992, undefined, t18005, uint32_t(1)); }); less(t18006, add(get(G.STOP_1480, NM(123), SITE(11411)), Value(30.0)), 0); })));
}
// function 63340
Value w1289(const Call& c) { (void)c;   const Value look7_17110 = c.fn->held_()[0]; const Value P15_17111 = c.fn->held_()[1]; const Value x_17140 = c.fn->held_()[2];  Value K3_17146 = c[0]; Value B14_17147 = c[1]; 
return (truthy(get(look7_17110, NM(1106), SITE(12555))) ? ({ const Value t19717 = look7_17110; ({ const Value t19718[] = {K3_17146, B14_17147, look7_17110, P15_17111, x_17140, Value(1.0)}; invoke(t19717, NM(1106), SITE(12554), t19718, uint32_t(6)); }); }) : f1316(B14_17147, look7_17110, P15_17111, x_17140, 1.0));
}
// function 63565
Value w1321(const Call& c) { (void)c;     Value y_17306 = c[0]; 
return listed({listed({Value((-19.2)), y_17306}), listed({Value((-18.65)), y_17306})});
}
// function 64009
Value w1350(const Call& c) { (void)c;     Value a2_17402 = c[0]; 
return ({ const Value t20742 = a2_17402; ({ const Value t20743[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t20742, NM(143), SITE(13096), t20743, uint32_t(2)); }); });
}
// function 64105
Value w1378(const Call& c) { (void)c;   const Value L5_17441 = c.fn->held_()[0];  Value a2_17450 = c[0]; Value i_17451 = c[1]; 
(void)({ const double t20987 = 1.0; set(a2_17450, NM(370), Value(t20987), SITE(13254)); t20987; });
(void)({ const Value t20989 = ({ const Value t20988 = element(element(L5_17441, i_17451), 1.0); set(a2_17450, NM(723), t20988, SITE(13255)); t20988; }); set(a2_17450, NM(361), t20989, SITE(13256)); t20989; });
return undefined;
}
// function 64577
Value w1458(const Call& c) { (void)c;     Value c2_17610 = c[0]; 
return Value(({ const double t21967 = 0.0; set(c2_17610, NM(990), Value(t21967), SITE(13945)); t21967; }));
}
// function 64578
Value w1459(const Call& c) { (void)c;   const Value s2_17602 = c.fn->held_()[0]; const Value S44_17601 = c.fn->held_()[1];  Value c2_17611 = c[0]; 
return ({ const Value t21968 = Value(function(w1460, "", 0, {c2_17611, s2_17602, S44_17601}, 0)); call(t21968, undefined, nullptr, uint32_t(0)); });
}
// function 65001
static Sleeper g1527(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value c2_17754 = c.fn->held_()[0]; const Value v_17756 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22887 = c2_17754; ({ const Value t22888[] = {Value((num(get(v_17756, NM(7), SITE(14559))) - 1.2)), get(v_17756, NM(271), SITE(14560)), made(SHAPE(270), {Value(1.1)})}; invoke(t22887, NM(1127), SITE(14561), t22888, uint32_t(3)); }); })});
co_return undefined;
}
Value w1527(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1527(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66017
Value w1640(const Call& c) { (void)c;   const Value S44_18006 = c.fn->held_()[0];   
return ({ const Value t25128 = get(get(S44_18006, NM(219), SITE(16100)), NM(1012), SITE(16101)); truthy(t25128) ? t25128 : Value(less(get(get(S44_18006, NM(219), SITE(16102)), NM(1153), SITE(16103)), Value(0.4), 1)); });
}
// function 66489
Value w1696(const Call& c) { (void)c;     Value a2_18156 = c[0]; Value i_18157 = c[1]; 
return Value(({ const double t25974 = (truthy(i_18157) ? (-1.0) : 1.0); set(a2_18156, NM(370), Value(t25974), SITE(16629)); t25974; }));
}
// function 66613
static Sleeper g1714(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18207 = c[0]; 
Value a2_18208 = ({ const Value t26277 = S44_18207; ({ const Value t26278[] = {TX(1342), TX(13)}; invoke(t26277, NM(1129), SITE(16817), t26278, uint32_t(2)); }); }); Value b_18209 = ({ const Value t26279 = S44_18207; ({ const Value t26280[] = {TX(1119), TX(13)}; invoke(t26279, NM(1129), SITE(16818), t26280, uint32_t(2)); }); });
(void)({ const Value t26281 = b_18209; const Value t26283 = get(t26281, NM(7), SITE(16819)); const double t26284 = (num(t26283) - 0.9); set(t26281, NM(7), Value(t26284), SITE(16820)); t26284; });
Value p_18210 = ({ const Value t26285 = S44_18207; ({ const Value t26286[] = {TX(1673), add(get(a2_18208, NM(7), SITE(16821)), Value(0.8)), Value((num(get(S44_18207, NM(493), SITE(16822))) - 0.03))}; invoke(t26285, NM(411), SITE(16823), t26286, uint32_t(3)); }); });
(void)({ const Value t26287 = S44_18207; ({ const Value t26288[] = {TX(1674), Value((-21.0)), p_18210}; invoke(t26287, NM(1113), SITE(16824), t26288, uint32_t(3)); }); });
(void)({ const Value t26289 = S44_18207; ({ const Value t26290[] = {({ const Value t26291 = Value(function(w1715, "", 0, {a2_18208, p_18210}, 0)); call(t26291, undefined, nullptr, uint32_t(0)); })}; invoke(t26289, NM(453), SITE(16825), t26290, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26292 = S44_18207; ({ const Value t26293[] = {({ const Value t26294 = a2_18208; ({ const Value t26295[] = {get(S44_18207, NM(7), SITE(16826)), get(S44_18207, NM(493), SITE(16827)), made(SHAPE(270), {Value(0.9)})}; invoke(t26294, NM(1127), SITE(16828), t26295, uint32_t(3)); }); }), ({ const Value t26296 = b_18209; ({ const Value t26297[] = {Value((num(get(S44_18207, NM(7), SITE(16829))) - 1.0)), get(S44_18207, NM(493), SITE(16830)), made(SHAPE(270), {Value(0.9)})}; invoke(t26296, NM(1127), SITE(16831), t26297, uint32_t(3)); }); })}; invoke(t26292, NM(292), SITE(16832), t26293, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26298 = S44_18207; ({ const Value t26299[] = {({ const Value t26300 = a2_18208; ({ const Value t26301[] = {TX(117), Value(5.0)}; invoke(t26300, NM(1131), SITE(16833), t26301, uint32_t(2)); }); }), ({ const Value t26302 = b_18209; ({ const Value t26303[] = {TX(1675), Value(5.0)}; invoke(t26302, NM(1131), SITE(16834), t26303, uint32_t(2)); }); })}; invoke(t26298, NM(292), SITE(16835), t26299, uint32_t(2)); }); })});
(void)({ const Value t26304 = S44_18207; ({ const Value t26305[] = {TX(1674), Value((-24.0)), p_18210}; invoke(t26304, NM(1113), SITE(16836), t26305, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26306 = b_18209; ({ const Value t26307[] = {TX(1675), Value(9.0)}; invoke(t26306, NM(1131), SITE(16837), t26307, uint32_t(2)); }); })});
if (truthy(({ const Value t26308 = S44_18207; ({ const Value t26309[] = {Value(0.5)}; invoke(t26308, NM(124), SITE(16838), t26309, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t26310 = b_18209; ({ const Value t26311[] = {TX(1427), Value(5.0)}; invoke(t26310, NM(1131), SITE(16839), t26311, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t26312 = S44_18207; ({ const Value t26313[] = {({ const Value t26314 = a2_18208; ({ const Value t26315[] = {Value(1.0), made(SHAPE(270), {Value(0.9)})}; invoke(t26314, NM(143), SITE(16840), t26315, uint32_t(2)); }); }), ({ const Value t26316 = b_18209; ({ const Value t26317[] = {Value(1.0), made(SHAPE(270), {Value(0.9)})}; invoke(t26316, NM(143), SITE(16841), t26317, uint32_t(2)); }); })}; invoke(t26312, NM(292), SITE(16842), t26313, uint32_t(2)); }); })});
co_return undefined;
}
Value w1714(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1714(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67205
static Sleeper g1776(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18405 = c[0]; 
Value l_18406 = listed({({ const Value t27564 = S44_18405; ({ const Value t27565[] = {({ const Value t27566 = S44_18405; ({ const Value t27567[] = {TX(1119), TX(53), TX(1342)}; invoke(t27566, NM(1128), SITE(17649), t27567, uint32_t(3)); }); }), ({ const Value t27568 = S44_18405; ({ const Value t27569[] = {TX(13), TX(9)}; invoke(t27568, NM(1128), SITE(17650), t27569, uint32_t(2)); }); })}; invoke(t27564, NM(1129), SITE(17651), t27565, uint32_t(2)); }); }), ({ const Value t27570 = S44_18405; ({ const Value t27571[] = {({ const Value t27572 = S44_18405; ({ const Value t27573[] = {TX(1342), TX(1118), TX(1165)}; invoke(t27572, NM(1128), SITE(17652), t27573, uint32_t(3)); }); }), TX(13)}; invoke(t27570, NM(1129), SITE(17653), t27571, uint32_t(2)); }); })});
(void)({ const Value t27574 = l_18406; ({ const Value t27575[] = {Value(function(w1777, "", 1, {}, 2))}; invoke(t27574, NM(21), SITE(17654), t27575, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27576 = S44_18405; ({ const Value t27577[] = {({ const Value t27578 = element(l_18406, 0.0); ({ const Value t27579[] = {Value((num(get(S44_18405, NM(7), SITE(17655))) - 0.4)), get(S44_18405, NM(493), SITE(17656)), G.slow2_2145}; invoke(t27578, NM(1127), SITE(17657), t27579, uint32_t(3)); }); }), ({ const Value t27580 = element(l_18406, 1.0); ({ const Value t27581[] = {add(get(S44_18405, NM(7), SITE(17658)), Value(0.5)), get(S44_18405, NM(493), SITE(17659)), G.slow2_2145}; invoke(t27580, NM(1127), SITE(17660), t27581, uint32_t(3)); }); })}; invoke(t27576, NM(292), SITE(17661), t27577, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27582 = S44_18405; ({ const Value t27583[] = {({ const Value t27584 = element(l_18406, 0.0); ({ const Value t27585[] = {TX(925), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t27584, NM(1131), SITE(17662), t27585, uint32_t(3)); }); }), ({ const Value t27586 = element(l_18406, 1.0); ({ const Value t27587[] = {TX(1209), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t27586, NM(1131), SITE(17663), t27587, uint32_t(3)); }); })}; invoke(t27582, NM(292), SITE(17664), t27583, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27588 = S44_18405; ({ const Value t27589[] = {({ const Value t27590 = element(l_18406, 0.0); ({ const Value t27591[] = {TX(1129), Value(4.0)}; invoke(t27590, NM(1131), SITE(17665), t27591, uint32_t(2)); }); }), ({ const Value t27592 = element(l_18406, 1.0); ({ const Value t27593[] = {TX(1071), Value(4.0), made(SHAPE(181), {TX(1075)})}; invoke(t27592, NM(1131), SITE(17666), t27593, uint32_t(3)); }); })}; invoke(t27588, NM(292), SITE(17667), t27589, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27594[] = {S44_18405, element(l_18406, 0.0), element(l_18406, 1.0), ({ const Value t27595 = S44_18405; ({ const Value t27596[] = {Value(8.0), Value(18.0)}; invoke(t27595, NM(126), SITE(17668), t27596, uint32_t(2)); }); })}; call(G.chat_7507, undefined, t27594, uint32_t(4)); })});
(void)(co_await Each{({ const Value t27597 = S44_18405; ({ Arr* t27598 = array(1); spread(t27598, ({ const Value t27599 = l_18406; ({ const Value t27600[] = {Value(function(w1778, "", 1, {}, 2))}; invoke(t27599, NM(16), SITE(17669), t27600, uint32_t(1)); }); })); const Value t27598r = invoke(t27597, NM(292), SITE(17670), t27598->a, uint32_t(t27598->n)); keep(t27598); t27598r; }); })});
co_return undefined;
}
Value w1776(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1776(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67214
static Sleeper g1779(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18409 = c[0]; 
Value a2_18410 = ({ const Value t27604 = S44_18409; ({ const Value t27605[] = {({ const Value t27606 = S44_18409; ({ const Value t27607[] = {TX(1135), TX(1119), TX(1342), TX(1126)}; invoke(t27606, NM(1128), SITE(17673), t27607, uint32_t(4)); }); }), ({ const Value t27608 = S44_18409; ({ const Value t27609[] = {TX(13), TX(9)}; invoke(t27608, NM(1128), SITE(17674), t27609, uint32_t(2)); }); })}; invoke(t27604, NM(1129), SITE(17675), t27605, uint32_t(2)); }); });
(void)({ const Value t27610 = ({ 0.0; undefined; }); set(a2_18410, NM(84), t27610, SITE(17676)); t27610; });
(void)(co_await Each{({ const Value t27611 = a2_18410; ({ const Value t27612[] = {get(S44_18409, NM(7), SITE(17677)), get(S44_18409, NM(493), SITE(17678)), G.slow2_2145}; invoke(t27611, NM(1127), SITE(17679), t27612, uint32_t(3)); }); })});
for (Walk t27613(listed({TX(1178), TX(1494), ({ const Value t27614 = S44_18409; ({ const Value t27615[] = {TX(1429), TX(1507)}; invoke(t27614, NM(1128), SITE(17680), t27615, uint32_t(2)); }); }), TX(1178)})); t27613.next();) { Value p_18411 = t27613.now();
(void)(co_await Each{({ const Value t27616 = a2_18410; ({ const Value t27617[] = {p_18411, ({ const Value t27618 = S44_18409; ({ const Value t27619[] = {Value(3.0), Value(4.5)}; invoke(t27618, NM(126), SITE(17681), t27619, uint32_t(2)); }); })}; invoke(t27616, NM(1131), SITE(17682), t27617, uint32_t(2)); }); })});
}
if (truthy(({ const Value t27620 = S44_18409; ({ const Value t27621[] = {Value(0.5)}; invoke(t27620, NM(124), SITE(17683), t27621, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t27622[] = {S44_18409, a2_18410, add(get(S44_18409, NM(7), SITE(17684)), Value(1.5)), Value(0.4)}; call(G.leap_7497, undefined, t27622, uint32_t(4)); })});
}
(void)(co_await Each{({ const Value t27623[] = {S44_18409, a2_18410, ({ const Value t27624 = S44_18409; ({ const Value t27625[] = {Value(6.0), Value(14.0)}; invoke(t27624, NM(126), SITE(17685), t27625, uint32_t(2)); }); })}; call(G.idle_7506, undefined, t27623, uint32_t(3)); })});
(void)(co_await Each{({ const Value t27626 = a2_18410; ({ const Value t27627[] = {Value(0.0), G.slow2_2145}; invoke(t27626, NM(143), SITE(17686), t27627, uint32_t(2)); }); })});
co_return undefined;
}
Value w1779(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1779(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68954
Value w1852(const Call& c) { (void)c;     Value a2_18653 = c[0]; 
return Value(({ const double t29077 = 1.0; set(a2_18653, NM(370), Value(t29077), SITE(18643)); t29077; }));
}
// function 69042
Value w1862(const Call& c) { (void)c;   const Value S44_18682 = c.fn->held_()[0];  Value a2_18686 = c[0]; Value i_18687 = c[1]; 
return ({ const Value t29302 = a2_18686; ({ const Value t29303[] = {add(Value((num(get(S44_18682, NM(7), SITE(18802))) - 2.2)), i_18687), get(S44_18682, NM(493), SITE(18803))}; invoke(t29302, NM(1127), SITE(18804), t29303, uint32_t(2)); }); });
}
// hit3 69302
Value f1906(Value X_18832, Value Z7_18833, Value L5_18820, Value a2_18821, Value sit2_18824, Value w_18825, Value d_18826) { Globals& G = *now_; 
Value h4_18834 = ({ const Value t29697[] = {L5_18820, a2_18821, X_18832, Z7_18833, made(SHAPE(366), {Value(true)})}; call(G.touch_7520, undefined, t29697, uint32_t(5)); });
return (truthy(h4_18834) ? (truthy(({ const Value t29698 = sit2_18824; !truthy(t29698) ? t29698 : Value((equal(get(h4_18834, NM(91), SITE(19075)), TX(1779)) || equal(get(h4_18834, NM(91), SITE(19076)), TX(1109)))); })) ? null : h4_18834) : (truthy(({ const Value t29699[] = {L5_18820, X_18832, Z7_18833, Value((num(w_18825) * 0.8)), Value((num(d_18826) * 0.5))}; call(G.deepIn_2184, undefined, t29699, uint32_t(5)); })) ? made(SHAPE(105), {TX(1785)}) : null));
}
// rays 73484
Value f1974(Value K2_19596, Value H7_19597) { Globals& G = *now_; 
const Value t31322 = K2_19596; needObject(t31322); Value c2_19598 = get(t31322, NM(186), SITE(20223)); Value L5_19599 = get(t31322, NM(207), SITE(20224)); Value box11_19600 = get(t31322, NM(476), SITE(20225)); Value right2_19601 = get(t31322, NM(595), SITE(20226)); Value yh_19602 = get(t31322, NM(856), SITE(20227)); Value f3_19603 = get(t31322, NM(116), SITE(20228)); Value here3_19604 = get(t31322, NM(501), SITE(20229)); Value world_19605 = get(t31322, NM(500), SITE(20230)); Value st6_19606 = get(t31322, NM(268), SITE(20231)); Value s2_19607 = get(t31322, NM(103), SITE(20232)); Value a2_19608 = ({ Value t31324; t31324 = ({ const Value t31325 = get(H7_19597, NM(329), SITE(20233)); if (t31325.none()) goto L31323; get(t31325, NM(60), SITE(20234)); }); L31323: t31324; });
(void)({ const Value t31326 = null; set(H7_19597, NM(895), t31326, SITE(20235)); t31326; });
if ((!truthy(a2_19608) || !truthy(call(G.DOM7_2301, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
Value lid6_19609 = ({ const Value t31327[] = {({ Value t31329 = ({ Value t31328 = get(a2_19608, NM(1244), SITE(20236)); add(t31328, get(a2_19608, NM(417), SITE(20237))); }); add(t31329, Value((0.6 * num(get(a2_19608, NM(1245), SITE(20238)))))); })}; call(G.clamp4_264, undefined, t31327, uint32_t(1)); }); Value cl_19610 = get(here3_19604, NM(533), SITE(20239)); Value el2_19611 = get(L5_19599, NM(605), SITE(20240));
double on14_19612 = ({ double t31350 = ({ double t31347 = ({ double t31344 = ({ double t31342 = ({ double t31341 = ({ double t31339 = ({ double t31337 = ({ double t31336 = ({ Value t31332 = ({ const Value t31330[] = {cl_19610, Value(0.28), Value(0.55)}; call(G.ease_267, undefined, t31330, uint32_t(3)); }); (num(t31332) * (1.0 - num(({ const Value t31331[] = {cl_19610, Value(0.9), Value(1.0)}; call(G.ease_267, undefined, t31331, uint32_t(3)); })))); }); (t31336 * num(({ const Value t31333[] = {({ const Value t31334[] = {get(world_19605, NM(492), SITE(20241)), Value(881.0), Value(({ double t31335 = (num(get(st6_19606, NM(174), SITE(20242))) * 0.8); (t31335 + (num(s2_19607) / 40000.0)); }))}; call(G.noise_269, undefined, t31334, uint32_t(3)); }), Value((-0.22)), Value(0.25)}; call(G.ease_267, undefined, t31333, uint32_t(3)); }))); }); Jmax(t31337, (num(lid6_19609) * 0.95)); }); (t31339 * num(({ const Value t31338[] = {el2_19611, Value((-0.6)), Value(3.0)}; call(G.ease_267, undefined, t31338, uint32_t(3)); }))); }); (t31341 * (1.0 - num(({ const Value t31340[] = {el2_19611, Value(34.0), Value(52.0)}; call(G.ease_267, undefined, t31340, uint32_t(3)); })))); }); (t31342 * (1.0 - num(get(L5_19599, NM(1246), SITE(20243))))); }); (t31344 * (1.0 - (0.75 * num(({ const Value t31343 = get(here3_19604, NM(489), SITE(20244)); truthy(t31343) ? t31343 : Value(0.0); }))))); }); (t31347 * (1.0 - num(({ const Value t31345[] = {({ const Value t31346 = get(here3_19604, NM(534), SITE(20245)); truthy(t31346) ? t31346 : Value(0.0); }), Value(0.1), Value(0.45)}; call(G.ease_267, undefined, t31345, uint32_t(3)); })))); }); (t31350 * (truthy(get(({ const Value t31349 = ({ Value t31348 = get(get(world_19605, NM(104), SITE(20246)), NM(675), SITE(20247)); element(t31348, get(here3_19604, NM(650), SITE(20248))); }); truthy(t31349) ? t31349 : Value(object()); }), NM(744), SITE(20249))) ? 0.6 : 1.0)); });
if (((on14_19612 < 0.02) || ((num(yh_19602) - num(get(box11_19600, NM(8), SITE(20250)))) < 20.0))) {
return undefined;
}
Value P15_19613 = ({ const Value t31351[] = {K2_19596}; call(G.place2_2300, undefined, t31351, uint32_t(1)); });
if (less(get(P15_19613, NM(450), SITE(20251)), Value(0.0), 2)) {
return undefined;
}
double w_19614 = (num(right2_19601) - num(get(box11_19600, NM(7), SITE(20252)))); double h4_19615 = (num(yh_19602) - num(get(box11_19600, NM(8), SITE(20253)))); double kx2_19616 = (G.GW_2292 / w_19614); double ky2_19617 = (G.GH_2293 / h4_19615); Value q2_19618 = ({ const Value t31353 = H7_19597; Value t31352 = get(t31353, NM(1247), SITE(20254)); if (!truthy(t31352)) { t31352 = made(SHAPE(378), {({ const Value t31354[] = {Value(({ double t31355 = G.GW_2292; (t31355 * G.GH_2293); }))}; construct(global(NM(205), SITE(20256)), t31354, uint32_t(1)); }), ({ const Value t31356[] = {Value(({ double t31357 = G.GW_2292; (t31357 * G.GH_2293); }))}; construct(global(NM(205), SITE(20257)), t31356, uint32_t(1)); }), ({ const Value t31358[] = {Value(({ double t31359 = G.GW_2292; (t31359 * G.GH_2293); }))}; construct(global(NM(205), SITE(20258)), t31358, uint32_t(1)); }), ({ const Value t31360[] = {Value(({ double t31361 = G.GW_2292; (t31361 * G.GH_2293); }))}; construct(global(NM(205), SITE(20259)), t31360, uint32_t(1)); }), Value((-9.0)), Value((-99.0)), Value(0.0), Value(0.0)}); set(t31353, NM(1247), t31352, SITE(20255)); } t31352; });
if (!truthy(get(q2_19618, NM(907), SITE(20260)))) {
{
(void)({ const Value t31362 = ({ double t31366 = G.GW_2292; f1972(Value(t31366), Value(G.GH_2293), undefined, undefined); }); const Value t31363 = t31362; needObject(t31363); ({ const Value t31364 = get(t31363, NM(907), SITE(20261)); set(q2_19618, NM(907), t31364, SITE(20262)); t31364; }); ({ const Value t31365 = get(t31363, NM(127), SITE(20263)); set(q2_19618, NM(127), t31365, SITE(20264)); t31365; }); t31362; });
(void)({ const Value t31372 = ({ Value t31368; t31368 = ({ const Value t31369 = get(q2_19618, NM(127), SITE(20265)); const Value t31370 = get(t31369, NM(871), SITE(20266)); if (t31370.none()) goto L31367; ({ const Value t31371[] = {Value(G.GW_2292), Value(G.GH_2293)}; call(t31370, t31369, t31371, uint32_t(2)); }); }); L31367: t31368; }); set(q2_19618, NM(1248), t31372, SITE(20267)); t31372; });
(void)({ const Value t31373 = ({ double t31377 = G.PW_2294; f1972(Value(t31377), Value(G.PH_2295), undefined, undefined); }); const Value t31374 = t31373; needObject(t31374); ({ const Value t31375 = get(t31374, NM(907), SITE(20268)); set(q2_19618, NM(724), t31375, SITE(20269)); t31375; }); ({ const Value t31376 = get(t31374, NM(127), SITE(20270)); set(q2_19618, NM(1249), t31376, SITE(20271)); t31376; }); t31373; });
(void)({ const Value t31383 = ({ Value t31379; t31379 = ({ const Value t31380 = get(q2_19618, NM(1249), SITE(20272)); const Value t31381 = get(t31380, NM(871), SITE(20273)); if (t31381.none()) goto L31378; ({ const Value t31382[] = {Value(G.PW_2294), Value(G.PH_2295)}; call(t31381, t31380, t31382, uint32_t(2)); }); }); L31378: t31379; }); set(q2_19618, NM(1250), t31383, SITE(20274)); t31383; });
}
}
if (!truthy(({ Value t31385; t31385 = ({ const Value t31386 = get(q2_19618, NM(1248), SITE(20275)); if (t31386.none()) goto L31384; get(t31386, NM(235), SITE(20276)); }); L31384: t31385; }))) {
return undefined;
}
if (truthy(({ const bool t31389 = ({ double t31388 = ({ Value t31387 = get(H7_19597, NM(126), SITE(20277)); (num(t31387) - num(get(q2_19618, NM(126), SITE(20278)))); }); (t31388 >= G.EVERY3_2297); }); t31389 ? Value(t31389) : get(get(H7_19597, NM(1251), SITE(20279)), NM(1155), SITE(20280)); }))) {
{
double dt_19620 = ({ Value t31390 = get(K2_19596, NM(502), SITE(20281)); (num(t31390) - num(get(q2_19618, NM(502), SITE(20282)))); }); Value whole3_19621 = ({ const bool t31391 = (!((dt_19620 >= 0.0) && (dt_19620 < 4.0)) || (std::fabs((num(s2_19607) - num(get(q2_19618, NM(103), SITE(20283))))) > ((60.0 * dt_19620) + 200.0))); t31391 ? Value(t31391) : get(get(H7_19597, NM(1251), SITE(20284)), NM(1155), SITE(20285)); }); double flow2_19622 = (truthy(whole3_19621) ? 1.0 : (1.0 - std::exp(((-dt_19620) / G.CALM3_2298))));
(void)({ const Value t31392 = get(K2_19596, NM(502), SITE(20286)); set(q2_19618, NM(502), t31392, SITE(20287)); t31392; });
(void)({ const Value t31393 = s2_19607; set(q2_19618, NM(103), t31393, SITE(20288)); t31393; });
(void)({ const Value t31394 = listed({get(P15_19613, NM(477), SITE(20289)), get(P15_19613, NM(560), SITE(20290)), Value(h4_19615)}); set(q2_19618, NM(575), t31394, SITE(20291)); t31394; });
(void)({ const Value t31395 = get(H7_19597, NM(126), SITE(20292)); set(q2_19618, NM(126), t31395, SITE(20293)); t31395; });
const Value t31396 = q2_19618; needObject(t31396); Value T6_19623 = get(t31396, NM(790), SITE(20294)); Value B14_19624 = get(t31396, NM(365), SITE(20295)); Value R6_19625 = get(t31396, NM(329), SITE(20296)); Value S44_19626 = get(t31396, NM(846), SITE(20297));
(void)({ const Value t31397 = T6_19623; ({ const Value t31398[] = {Value(1.0)}; invoke(t31397, NM(204), SITE(20298), t31398, uint32_t(1)); }); });
for (Walk t31399(get(H7_19597, NM(446), SITE(20299))); t31399.next();) { const Value t31400 = listOf(t31399.now()); Value e_19644 = element(t31400, 0.0); Value x_19645 = element(t31400, 1.0); Value y_19646 = element(t31400, 2.0); Value W9_19647 = element(t31400, 3.0); Value t_19648 = element(t31400, 4.0); Value al_19649 = element(t31400, 5.0);
{
Value m3_19650 = get(e_19644, NM(60), SITE(20300));
if (!truthy(m3_19650)) {
continue;
}
double i0_19651 = Jmax(0.0, std::ceil((((num(x_19645) - num(get(box11_19600, NM(7), SITE(20301)))) * kx2_19616) - 0.5))); double i1_19652 = ({ double t31402 = (G.GW_2292 - 1.0); Jmin(t31402, std::floor(((({ Value t31401 = add(x_19645, W9_19647); (num(t31401) - num(get(box11_19600, NM(7), SITE(20302)))); }) * kx2_19616) - 0.5))); }); double j0_19653 = Jmax(0.0, std::ceil((((num(y_19646) - num(get(box11_19600, NM(8), SITE(20303)))) * ky2_19617) - 0.5))); double j1_19654 = ({ double t31404 = (G.GH_2293 - 1.0); Jmin(t31404, std::floor(((({ Value t31403 = add(y_19646, t_19648); (num(t31403) - num(get(box11_19600, NM(8), SITE(20304)))); }) * ky2_19617) - 0.5))); }); double ax2_19655 = ((num(get(e_19644, NM(863), SITE(20305))) / num(W9_19647)) / kx2_19616); double ay2_19656 = ((num(get(e_19644, NM(1252), SITE(20306))) / num(t_19648)) / ky2_19617); double bx4_19657 = ((({ double t31405 = (num(add(get(box11_19600, NM(7), SITE(20307)), Value((0.5 / kx2_19616)))) - num(x_19645)); (t31405 * num(get(e_19644, NM(863), SITE(20308)))); }) / num(W9_19647)) - 0.5); double by3_19658 = ((({ double t31406 = (num(add(get(box11_19600, NM(8), SITE(20309)), Value((0.5 / ky2_19617)))) - num(y_19646)); (t31406 * num(get(e_19644, NM(1252), SITE(20310)))); }) / num(t_19648)) - 0.5); Value cw_19659 = get(e_19644, NM(863), SITE(20311)); double xe_19660 = (num(cw_19659) - 1.0); double ye_19661 = (num(get(e_19644, NM(1252), SITE(20312))) - 1.0);
{ double j_19662 = j0_19653;
for (; (j_19662 <= j1_19654); (j_19662 = (j_19662 + 1.0))) {
{
Value y__19663 = ({ const Value t31408[] = {Value((by3_19658 + (j_19662 * ay2_19656))), Value(0.0), Value(ye_19661)}; call(G.clamp4_264, undefined, t31408, uint32_t(3)); }); double v_19664 = double(i32(num(y__19663)) | i32(0.0)); double fy2_19665 = (num(y__19663) - v_19664); double o_19666 = (v_19664 * num(cw_19659)); double o2_19667 = (Jmin(ye_19661, (v_19664 + 1.0)) * num(cw_19659));
{ double i_19668 = i0_19651;
for (; (i_19668 <= i1_19652); (i_19668 = (i_19668 + 1.0))) {
{
Value x__19669 = ({ const Value t31410[] = {Value((bx4_19657 + (i_19668 * ax2_19655))), Value(0.0), Value(xe_19660)}; call(G.clamp4_264, undefined, t31410, uint32_t(3)); }); double u_19670 = double(i32(num(x__19669)) | i32(0.0)); double u2_19671 = Jmin(xe_19660, (u_19670 + 1.0)); double fx2_19672 = (num(x__19669) - u_19670); Value a3_19673 = element(m3_19650, ((o_19666 + u_19670) * 4.0)); Value b_19674 = element(m3_19650, ((o2_19667 + u_19670) * 4.0));
(void)({ const Value t31411 = T6_19623; const Value t31412 = Value(({ double t31416 = ({ double t31415 = j_19662; (t31415 * G.GW_2292); }); (t31416 + i_19668); })); const Value t31413 = element(t31411, t31412); const double t31414 = (num(t31413) * ({ double t31417 = (1.0 - (((num(add(a3_19673, Value(((num(element(m3_19650, ((o_19666 + u2_19671) * 4.0))) - num(a3_19673)) * fx2_19672)))) * (1.0 - fy2_19665)) / 255.0) * num(al_19649))); (t31417 - (((num(add(b_19674, Value(((num(element(m3_19650, ((o2_19667 + u2_19671) * 4.0))) - num(b_19674)) * fx2_19672)))) * fy2_19665) / 255.0) * num(al_19649))); })); put(t31411, t31412, Value(t31414)); t31414; });
}
} }
}
} }
}
}
Value Q6_19627 = ({ const Value t31419 = q2_19618; Value t31418 = get(t31419, NM(1253), SITE(20313)); if (!truthy(t31418)) { t31418 = ({ const Value t31420[] = {Value(({ double t31421 = (G.GW_2292 + 1.0); (t31421 * (G.GH_2293 + 1.0)); }))}; construct(global(NM(205), SITE(20315)), t31420, uint32_t(1)); }); set(t31419, NM(1253), t31418, SITE(20314)); } t31418; }); double r__19628 = 11.0;
{ double j_19682 = 0.0;
for (; ({ double t31423 = j_19682; (t31423 < G.GH_2293); }); (j_19682 = (j_19682 + 1.0))) {
{
Value sum5_19683 = Value(0.0);
{ double i_19684 = 0.0;
for (; ({ double t31425 = i_19684; (t31425 < G.GW_2292); }); (i_19684 = (i_19684 + 1.0))) {
{
(void)(sum5_19683 = ({ Value t31428 = sum5_19683; add(t31428, element(T6_19623, ({ double t31427 = ({ double t31426 = j_19682; (t31426 * G.GW_2292); }); (t31427 + i_19684); }))); }));
(void)({ double t31435 = (({ double t31433 = ({ double t31432 = (j_19682 + 1.0); (t31432 * (G.GW_2292 + 1.0)); }); (t31433 + i_19684); }) + 1.0); ({ const Value t31434 = ({ Value t31431 = element(Q6_19627, (({ double t31430 = ({ double t31429 = j_19682; (t31429 * (G.GW_2292 + 1.0)); }); (t31430 + i_19684); }) + 1.0)); add(t31431, sum5_19683); }); put(Q6_19627, Value(t31435), t31434); t31434; }); });
}
} }
}
} }
double sx_19630 = (({ Value t31436 = get(P15_19613, NM(477), SITE(20316)); (num(t31436) - num(get(box11_19600, NM(7), SITE(20317)))); }) * kx2_19616); double sy_19631 = (({ Value t31437 = get(P15_19613, NM(560), SITE(20318)); (num(t31437) - num(get(box11_19600, NM(8), SITE(20319)))); }) * ky2_19617); double edge7_19632 = ({ double t31438 = G.GH_2293; (t31438 * (1.0 - Jmin(0.6, ((num(f3_19603) * 0.085) / h4_19615)))); }); double wide4_19633 = (G.GW_2292 * 0.42);
{ double j_19685 = 0.0;
for (; ({ double t31440 = j_19685; (t31440 < G.GH_2293); }); (j_19685 = (j_19685 + 1.0))) {
{ double i_19686 = 0.0;
for (; ({ double t31442 = i_19686; (t31442 < G.GW_2292); }); (i_19686 = (i_19686 + 1.0))) {
{
double d_19687 = (({ double t31443 = (i_19686 - sx_19630); Jhypot(t31443, ((j_19685 - sy_19631) * 1.2)); }) / wide4_19633);
(void)({ double t31459 = ({ double t31457 = ({ double t31456 = j_19685; (t31456 * G.GW_2292); }); (t31457 + i_19686); }); ({ const double t31458 = ((j_19685 > edge7_19632) ? 0.0 : (({ double t31455 = ({ Value t31452 = ({ const Value t31444[] = {element(T6_19623, ({ double t31446 = ({ double t31445 = j_19685; (t31445 * G.GW_2292); }); (t31446 + i_19686); })), Value(0.12), Value(0.42)}; call(G.ease_267, undefined, t31444, uint32_t(3)); }); (num(t31452) * num(({ const Value t31447[] = {Value(({ Value t31451 = element(T6_19623, ({ double t31449 = ({ double t31448 = j_19685; (t31448 * G.GW_2292); }); (t31449 + i_19686); })); (num(t31451) - ({ double t31450 = i_19686; f1975(t31450, j_19685, r__19628, Q6_19627); })); })), Value(0.02), Value(0.2)}; call(G.ease_267, undefined, t31447, uint32_t(3)); }))); }); (t31455 * num(({ const Value t31453[] = {Value((1.0 - ({ double t31454 = i_19686; f1975(t31454, j_19685, r__19628, Q6_19627); }))), Value(0.22), Value(0.55)}; call(G.ease_267, undefined, t31453, uint32_t(3)); }))); }) * (0.12 + (0.88 * std::exp((((-d_19687) * d_19687) * 0.55)))))); put(B14_19624, Value(t31459), Value(t31458)); t31458; }); });
}
} }
} }
{ double n3_19688 = 0.0;
for (; (n3_19688 < 3.0); (n3_19688 = (n3_19688 + 1.0))) {
{
{ double j_19689 = 0.0;
for (; ({ double t31462 = j_19689; (t31462 < G.GH_2293); }); (j_19689 = (j_19689 + 1.0))) {
{
double o_19690 = ({ double t31463 = j_19689; (t31463 * G.GW_2292); });
Value a3_19691 = element(B14_19624, o_19690); Value b_19692 = a3_19691;
{ double i_19693 = 0.0;
for (; ({ double t31465 = i_19693; (t31465 < G.GW_2292); }); (i_19693 = (i_19693 + 1.0))) {
{
Value e_19694 = element(B14_19624, (o_19690 + (({ double t31466 = i_19693; (t31466 < (G.GW_2292 - 1.0)); }) ? (i_19693 + 1.0) : i_19693)));
(void)({ double t31469 = (o_19690 + i_19693); ({ const double t31468 = (num(add(({ Value t31467 = a3_19691; add(t31467, Value((2.0 * num(b_19692)))); }), e_19694)) / 4.0); put(B14_19624, Value(t31469), Value(t31468)); t31468; }); });
(void)(a3_19691 = b_19692);
(void)(b_19692 = e_19694);
}
} }
}
} }
{ double i_19695 = 0.0;
for (; ({ double t31471 = i_19695; (t31471 < G.GW_2292); }); (i_19695 = (i_19695 + 1.0))) {
{
Value a3_19696 = element(B14_19624, i_19695); Value b_19697 = a3_19696;
{ double j_19698 = 0.0;
for (; ({ double t31473 = j_19698; (t31473 < G.GH_2293); }); (j_19698 = (j_19698 + 1.0))) {
{
double o_19699 = ({ double t31475 = ({ double t31474 = j_19698; (t31474 * G.GW_2292); }); (t31475 + i_19695); }); Value e_19700 = element(B14_19624, (({ double t31476 = j_19698; (t31476 < (G.GH_2293 - 1.0)); }) ? (o_19699 + G.GW_2292) : o_19699));
(void)({ const double t31478 = (num(add(({ Value t31477 = a3_19696; add(t31477, Value((2.0 * num(b_19697)))); }), e_19700)) / 4.0); put(B14_19624, Value(o_19699), Value(t31478)); t31478; });
(void)(a3_19696 = b_19697);
(void)(b_19697 = e_19700);
}
} }
}
} }
}
} }
Value bent2_19634 = get(get(K2_19596, NM(268), SITE(20320)), NM(15), SITE(20321)); Value sunAz_19635 = get(P15_19613, NM(550), SITE(20322)); double mid6_19636 = (({ Value t31479 = add(get(box11_19600, NM(7), SITE(20323)), Value((w_19614 / 2.0))); (num(t31479) - num(get(box11_19600, NM(7), SITE(20324)))); }) * kx2_19616); double hor_19637 = ((num(yh_19602) - num(get(box11_19600, NM(8), SITE(20325)))) * ky2_19617); double su_19638 = std::tan(num(({ const Value t31480[] = {get(get(get(K2_19596, NM(602), SITE(20326)), NM(575), SITE(20327)), NM(605), SITE(20328)), Value((-0.1)), Value(1.3)}; call(G.clamp4_264, undefined, t31480, uint32_t(3)); })));
Value most2_19639 = Value(0.0);
{ double j_19701 = 0.0;
for (; ({ double t31482 = j_19701; (t31482 < G.GH_2293); }); (j_19701 = (j_19701 + 1.0))) {
{
double sum5_19702 = 0.0;
Value high__19703 = ({ const Value t31483[] = {Value((j_19701 - sy_19631)), Value((-6.0)), Value(9.0)}; call(G.ease_267, undefined, t31483, uint32_t(3)); });
{ double i_19704 = 0.0;
for (; ({ double t31485 = i_19704; (t31485 < G.GW_2292); }); (i_19704 = (i_19704 + 1.0))) {
{
double dx_19705 = (sx_19630 - i_19704); double dy_19706 = (sy_19631 - j_19701);
double len3_19707 = ({ const double t31487 = ({ double t31486 = dx_19705; Jhypot(t31486, dy_19706); }); truthy(t31487) ? t31487 : 1.0; }); double clear__19708 = (num(({ const Value t31488[] = {Value(len3_19707), Value(7.0), Value(30.0)}; call(G.ease_267, undefined, t31488, uint32_t(3)); })) * num(high__19703)); double go4_19709 = Jmin(len3_19707, (G.GH_2293 * 0.95));
double v_19710 = 0.0;
if ((clear__19708 > 0.002)) {
{
(void)(dx_19705 = ({ double t31489 = dx_19705; (t31489 * ((go4_19709 / len3_19707) / G.STEPS3_2296)); }));
(void)(dy_19706 = ({ double t31490 = dy_19706; (t31490 * ((go4_19709 / len3_19707) / G.STEPS3_2296)); }));
double at19_19711 = ({ double t31493 = (Jmod(({ double t31491 = (i_19704 * 5.0); (t31491 + (j_19701 * 3.0)); }), 8.0) / 8.0); (t31493 * num(({ const Value t31492[] = {Value(len3_19707), Value(14.0), Value(40.0)}; call(G.ease_267, undefined, t31492, uint32_t(3)); }))); });
double g_19712 = 1.0; double n3_19713 = 0.0; double U2_19714 = 0.0; double V5_19715 = 0.0; double dU_19716 = 0.0; double dV_19717 = 0.0; bool curve9_19718 = false;
if (truthy(bent2_19634)) {
{
double az_19719 = ((((i_19704 - mid6_19636) / kx2_19616) / num(f3_19603)) - num(sunAz_19635));
if ((std::fabs(az_19719) < 1.3)) {
{
(void)(curve9_19718 = true);
(void)(U2_19714 = std::tan(az_19719));
(void)(V5_19715 = ((((hor_19637 - j_19701) / ky2_19617) / num(f3_19603)) / std::cos(az_19719)));
(void)(dU_19716 = ({ double t31494 = (((-U2_19714) * go4_19709) / len3_19707); (t31494 / G.STEPS3_2296); }));
(void)(dV_19717 = ({ double t31495 = (((su_19638 - V5_19715) * go4_19709) / len3_19707); (t31495 / G.STEPS3_2296); }));
}
}
}
}
{ double k_19720 = 1.0;
for (; ({ double t31497 = k_19720; (t31497 <= G.STEPS3_2296); }); (k_19720 = (k_19720 + 1.0))) {
{
Value X_19721 = undefined; Value Y_19722 = undefined;
if (curve9_19718) {
{
double e_19730 = ((k_19720 + at19_19711) - 1.0); double u_19731 = ({ double t31498 = U2_19714; (t31498 + (dU_19716 * e_19730)); }); double z_19732 = std::atan(u_19731);
(void)(X_19721 = Value((mid6_19636 + ((num(add(Value(z_19732), sunAz_19635)) * num(f3_19603)) * kx2_19616))));
(void)(Y_19722 = Value((hor_19637 - (((({ double t31499 = V5_19715; (t31499 + (dV_19717 * e_19730)); }) * std::cos(z_19732)) * num(f3_19603)) * ky2_19617))));
}
} else {
{
(void)(X_19721 = Value(({ double t31501 = i_19704; (t31501 + ({ double t31500 = dx_19705; (t31500 * (k_19720 + at19_19711)); })); })));
(void)(Y_19722 = Value(({ double t31503 = j_19701; (t31503 + ({ double t31502 = dy_19706; (t31502 * (k_19720 + at19_19711)); })); })));
}
}
(void)(X_19721 = (less(X_19721, Value(0.0), 0) ? Value(0.0) : (({ Value t31504 = X_19721; less(t31504, Value((G.GW_2292 - 1.0)), 1); }) ? Value((G.GW_2292 - 1.0)) : X_19721)));
(void)(Y_19722 = (less(Y_19722, Value(0.0), 0) ? Value(0.0) : (({ Value t31505 = Y_19722; less(t31505, Value((G.GH_2293 - 1.0)), 1); }) ? Value((G.GH_2293 - 1.0)) : Y_19722)));
double a3_19723 = double(i32(num(X_19721)) | i32(0.0)); double b_19724 = double(i32(num(Y_19722)) | i32(0.0)); double p_19725 = (num(X_19721) - a3_19723); double r4_19726 = (num(Y_19722) - b_19724); double o_19727 = ((b_19724 * G.GW_2292) + a3_19723); double a1_19728 = ((a3_19723 < (G.GW_2292 - 1.0)) ? 1.0 : 0.0); double b1_19729 = ((b_19724 < (G.GH_2293 - 1.0)) ? G.GW_2292 : 0.0);
(void)(v_19710 = ({ double t31510 = v_19710; (t31510 + ({ double t31509 = ({ double t31508 = (({ double t31506 = (num(element(B14_19624, o_19727)) * (1.0 - p_19725)); (t31506 + (num(element(B14_19624, (o_19727 + a1_19728))) * p_19725)); }) * (1.0 - r4_19726)); (t31508 + (({ double t31507 = (num(element(B14_19624, (o_19727 + b1_19729))) * (1.0 - p_19725)); (t31507 + (num(element(B14_19624, ((o_19727 + b1_19729) + a1_19728))) * p_19725)); }) * r4_19726)); }); (t31509 * g_19712); })); }));
(void)(n3_19713 = ({ double t31511 = n3_19713; (t31511 + g_19712); }));
(void)(g_19712 = (g_19712 * 0.965));
}
} }
(void)(v_19710 = ({ double t31512 = v_19710; (t31512 * (clear__19708 / n3_19713)); }));
}
}
(void)({ double t31516 = ({ double t31514 = ({ double t31513 = j_19701; (t31513 * G.GW_2292); }); (t31514 + i_19704); }); ({ const double t31515 = v_19710; put(R6_19625, Value(t31516), Value(t31515)); t31515; }); });
(void)(sum5_19702 = ({ double t31517 = sum5_19702; (t31517 + v_19710); }));
}
} }
(void)(sum5_19702 = ({ double t31518 = sum5_19702; (t31518 / G.GW_2292); }));
{ double i_19733 = 0.0;
for (; ({ double t31520 = i_19733; (t31520 < G.GW_2292); }); (i_19733 = (i_19733 + 1.0))) {
{
double v_19734 = ({ double t31527 = ({ double t31525 = ({ double t31524 = j_19701; (t31524 * G.GW_2292); }); (t31525 + i_19733); }); ({ const double t31526 = Jmax(0.0, ({ Value t31523 = element(R6_19625, ({ double t31522 = ({ double t31521 = j_19701; (t31521 * G.GW_2292); }); (t31522 + i_19733); })); (num(t31523) - (0.72 * sum5_19702)); })); put(R6_19625, Value(t31527), Value(t31526)); t31526; }); });
if (less(Value(v_19734), most2_19639, 1)) {
(void)(most2_19639 = Value(v_19734));
}
}
} }
}
} }
{ double j_19735 = 0.0;
for (; ({ double t31529 = j_19735; (t31529 < G.GH_2293); }); (j_19735 = (j_19735 + 1.0))) {
{
Value a3_19736 = element(R6_19625, ({ double t31530 = j_19735; (t31530 * G.GW_2292); })); Value b_19737 = a3_19736;
{ double i_19738 = 0.0;
for (; ({ double t31532 = i_19738; (t31532 < G.GW_2292); }); (i_19738 = (i_19738 + 1.0))) {
{
Value e_19739 = element(R6_19625, ({ double t31535 = ({ double t31533 = j_19735; (t31533 * G.GW_2292); }); (t31535 + ({ double t31534 = (G.GW_2292 - 1.0); Jmin(t31534, (i_19738 + 1.0)); })); })); double v_19740 = (num(add(({ Value t31536 = a3_19736; add(t31536, Value((2.0 * num(b_19737)))); }), e_19739)) / 4.0);
(void)(a3_19736 = b_19737);
(void)(b_19737 = e_19739);
(void)({ const double t31539 = v_19740; put(R6_19625, Value(({ double t31538 = ({ double t31537 = j_19735; (t31537 * G.GW_2292); }); (t31538 + i_19738); })), Value(t31539)); t31539; });
}
} }
}
} }
{ double j_19741 = 1.0;
for (; ({ double t31541 = j_19741; (t31541 < G.GH_2293); }); (j_19741 = (j_19741 + 1.0))) {
{ double i_19742 = 0.0;
for (; ({ double t31543 = i_19742; (t31543 < G.GW_2292); }); (i_19742 = (i_19742 + 1.0))) {
(void)({ double t31552 = ({ double t31550 = ({ double t31549 = j_19741; (t31549 * G.GW_2292); }); (t31550 + i_19742); }); ({ const double t31551 = ({ double t31548 = (0.6 * num(element(R6_19625, ({ double t31545 = ({ double t31544 = j_19741; (t31544 * G.GW_2292); }); (t31545 + i_19742); })))); (t31548 + (0.4 * num(element(R6_19625, ({ double t31547 = ({ double t31546 = (j_19741 - 1.0); (t31546 * G.GW_2292); }); (t31547 + i_19742); }))))); }); put(R6_19625, Value(t31552), Value(t31551)); t31551; }); });
} }
} }
{ double i_19743 = 0.0;
for (; ({ double t31554 = i_19743; less(Value(t31554), lengthOf(R6_19625, SITE(20329)), 0); }); (i_19743 = (i_19743 + 1.0))) {
(void)({ const Value t31555 = S44_19626; const Value t31556 = Value(i_19743); const Value t31557 = element(t31555, t31556); const Value t31558 = add(t31557, Value((({ Value t31559 = element(R6_19625, i_19743); (num(t31559) - num(element(S44_19626, i_19743))); }) * flow2_19622))); put(t31555, t31556, t31558); t31558; });
} }
(void)(most2_19639 = ({ const Value t31560 = q2_19618; const Value t31562 = get(t31560, NM(3), SITE(20330)); const Value t31563 = add(t31562, Value(({ double t31565 = ({ Value t31564 = most2_19639; (num(t31564) - num(get(q2_19618, NM(3), SITE(20331)))); }); (t31565 * (truthy(whole3_19621) ? 1.0 : (flow2_19622 * 0.5))); }))); set(t31560, NM(3), t31563, SITE(20332)); t31563; }));
double gain2_19640 = (1.0 / Jmax(0.1, num(most2_19639))); Value C7_19641 = ({ const Value t31566 = K2_19596; ({ const Value t31567[] = {get(L5_19599, NM(349), SITE(20333)), listed({Value(246.0), Value(246.0), Value(240.0)}), Value((0.25 + (0.5 * num(({ const Value t31568[] = {el2_19611, Value(5.0), Value(22.0)}; call(G.ease_267, undefined, t31568, uint32_t(3)); })))))}; invoke(t31566, NM(556), SITE(20334), t31567, uint32_t(3)); }); }); Value D11_19642 = get(get(q2_19618, NM(1248), SITE(20335)), NM(235), SITE(20336));
{ double j_19744 = 0.0;
for (; ({ double t31570 = j_19744; (t31570 < G.GH_2293); }); (j_19744 = (j_19744 + 1.0))) {
{
double t_19745 = ({ double t31572 = ({ double t31571 = G.GH_2293; (t31571 - j_19744); }); (t31572 / G.GH_2293); }); double fall3_19746 = ({ Value t31576 = ({ const Value t31573[] = {Value(({ double t31574 = j_19744; (t31574 / G.GH_2293); })), Value(0.05), Value(0.42)}; call(G.ease_267, undefined, t31573, uint32_t(3)); }); (num(t31576) * (0.62 + (0.38 * num(({ const Value t31575[] = {Value(t_19745), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t31575, uint32_t(3)); }))))); });
{ double i_19747 = 0.0;
for (; ({ double t31578 = i_19747; (t31578 < G.GW_2292); }); (i_19747 = (i_19747 + 1.0))) {
{
double o_19748 = (({ double t31580 = ({ double t31579 = j_19744; (t31579 * G.GW_2292); }); (t31580 + i_19747); }) * 4.0); double an2_19749 = ({ double t31581 = ((i_19747 - sx_19630) / kx2_19616); std::atan2(t31581, (Jmax(0.001, (j_19744 - sy_19631)) / ky2_19617)); }); double r4_19750 = ({ double t31582 = (i_19747 - sx_19630); Jhypot(t31582, (j_19744 - sy_19631)); }); double th2_19751 = (0.55 + (0.9 * num(({ const Value t31583[] = {Value(({ double t31590 = ({ double t31586 = (0.6 * num(({ const Value t31584[] = {Value(r4_19750), Value(10.0), Value(26.0)}; call(G.ease_267, undefined, t31584, uint32_t(3)); }))); (t31586 * num(({ const Value t31585[] = {get(world_19605, NM(492), SITE(20337)), Value(882.0), Value(((an2_19749 * 7.0) + (num(get(K2_19596, NM(502), SITE(20338))) * 0.008)))}; call(G.noise_269, undefined, t31585, uint32_t(3)); }))); }); (t31590 + ({ double t31589 = (0.4 * num(({ const Value t31587[] = {Value(r4_19750), Value(30.0), Value(70.0)}; call(G.ease_267, undefined, t31587, uint32_t(3)); }))); (t31589 * num(({ const Value t31588[] = {get(world_19605, NM(492), SITE(20339)), Value(883.0), Value(((an2_19749 * 15.0) - (num(get(K2_19596, NM(502), SITE(20340))) * 0.006)))}; call(G.noise_269, undefined, t31588, uint32_t(3)); }))); })); })), Value((-0.42)), Value(0.48)}; call(G.ease_267, undefined, t31583, uint32_t(3)); })))); Value v_19752 = ({ const Value t31591[] = {Value(((num(({ const Value t31592[] = {Value(Jpow((num(element(S44_19626, ({ double t31594 = ({ double t31593 = j_19744; (t31593 * G.GW_2292); }); (t31594 + i_19747); }))) * gain2_19640), 0.72)), Value(0.0), Value(1.05)}; call(G.ease_267, undefined, t31592, uint32_t(3)); })) * fall3_19746) * th2_19751))}; call(G.clamp4_264, undefined, t31591, uint32_t(1)); });
(void)({ const Value t31595 = element(C7_19641, 0.0); put(D11_19642, Value(o_19748), t31595); t31595; });
(void)({ const Value t31596 = element(C7_19641, 1.0); put(D11_19642, Value((o_19748 + 1.0)), t31596); t31596; });
(void)({ const Value t31597 = element(C7_19641, 2.0); put(D11_19642, Value((o_19748 + 2.0)), t31597); t31597; });
(void)({ const double t31598 = (255.0 * num(v_19752)); put(D11_19642, Value((o_19748 + 3.0)), Value(t31598)); t31598; });
}
} }
}
} }
(void)({ const Value t31599 = ({ double t31603 = G.GW_2292; double t31604 = G.GH_2293; Value t31605 = get(q2_19618, NM(907), SITE(20345)); f1972(Value(t31603), Value(t31604), t31605, get(q2_19618, NM(127), SITE(20346))); }); const Value t31600 = t31599; needObject(t31600); ({ const Value t31601 = get(t31600, NM(907), SITE(20341)); set(q2_19618, NM(907), t31601, SITE(20342)); t31601; }); ({ const Value t31602 = get(t31600, NM(127), SITE(20343)); set(q2_19618, NM(127), t31602, SITE(20344)); t31602; }); t31599; });
(void)({ const Value t31606 = get(q2_19618, NM(127), SITE(20347)); ({ const Value t31607[] = {get(q2_19618, NM(1248), SITE(20348)), Value(0.0), Value(0.0)}; invoke(t31606, NM(243), SITE(20349), t31607, uint32_t(3)); }); });
Value E2_19643 = get(get(q2_19618, NM(1250), SITE(20350)), NM(235), SITE(20351));
{ double j_19753 = 0.0;
for (; ({ double t31609 = j_19753; (t31609 < G.PH_2295); }); (j_19753 = (j_19753 + 1.0))) {
{
double y_19754 = ({ double t31610 = j_19753; (t31610 / G.PH_2295); }); double bell5_19755 = ({ Value t31613 = ({ const Value t31611[] = {Value(y_19754), Value(0.0), Value(0.16)}; call(G.ease_267, undefined, t31611, uint32_t(3)); }); (num(t31613) * (1.0 - num(({ const Value t31612[] = {Value(y_19754), Value(0.25), Value(1.0)}; call(G.ease_267, undefined, t31612, uint32_t(3)); })))); });
{ double i_19756 = 0.0;
for (; ({ double t31615 = i_19756; (t31615 < G.PW_2294); }); (i_19756 = (i_19756 + 1.0))) {
{
double v_19757 = 0.0;
{ double e_19760 = (-2.0);
for (; (e_19760 < 3.0); (e_19760 = (e_19760 + 1.0))) {
(void)(v_19757 = ({ double t31621 = v_19757; (t31621 + (num(element(S44_19626, ({ double t31620 = ({ double t31617 = (G.GH_2293 - 2.0); (t31617 * G.GW_2292); }); add(Value(t31620), ({ const Value t31618[] = {Value(({ double t31619 = i_19756; (t31619 + e_19760); })), Value(0.0), Value((G.GW_2292 - 1.0))}; call(G.clamp4_264, undefined, t31618, uint32_t(3)); })); }))) / 5.0)); }));
} }
double o_19758 = (({ double t31623 = ({ double t31622 = j_19753; (t31622 * G.PW_2294); }); (t31623 + i_19756); }) * 4.0); Value tear_19759 = ({ const Value t31624[] = {Value((0.62 + (1.5 * num(({ const Value t31625[] = {get(world_19605, NM(492), SITE(20352)), Value((890.0 + j_19753)), Value(({ double t31626 = (i_19756 / 9.0); (t31626 + (num(get(K2_19596, NM(502), SITE(20353))) * 0.12)); }))}; call(G.noise_269, undefined, t31625, uint32_t(3)); })))))}; call(G.clamp4_264, undefined, t31624, uint32_t(1)); });
(void)({ const Value t31628 = ({ const Value t31627[] = {element(C7_19641, 0.0), Value(255.0), Value(0.5)}; call(G.mix3_265, undefined, t31627, uint32_t(3)); }); put(E2_19643, Value(o_19758), t31628); t31628; });
(void)({ const Value t31630 = ({ const Value t31629[] = {element(C7_19641, 1.0), Value(255.0), Value(0.5)}; call(G.mix3_265, undefined, t31629, uint32_t(3)); }); put(E2_19643, Value((o_19758 + 1.0)), t31630); t31630; });
(void)({ const Value t31632 = ({ const Value t31631[] = {element(C7_19641, 2.0), Value(255.0), Value(0.5)}; call(G.mix3_265, undefined, t31631, uint32_t(3)); }); put(E2_19643, Value((o_19758 + 2.0)), t31632); t31632; });
(void)({ const double t31634 = (((255.0 * num(({ const Value t31633[] = {Value((v_19757 * gain2_19640)), Value(0.06), Value(0.9)}; call(G.ease_267, undefined, t31633, uint32_t(3)); }))) * bell5_19755) * num(tear_19759)); put(E2_19643, Value((o_19758 + 3.0)), Value(t31634)); t31634; });
}
} }
}
} }
(void)({ const Value t31635 = ({ double t31639 = G.PW_2294; double t31640 = G.PH_2295; Value t31641 = get(q2_19618, NM(724), SITE(20358)); f1972(Value(t31639), Value(t31640), t31641, get(q2_19618, NM(1249), SITE(20359))); }); const Value t31636 = t31635; needObject(t31636); ({ const Value t31637 = get(t31636, NM(907), SITE(20354)); set(q2_19618, NM(724), t31637, SITE(20355)); t31637; }); ({ const Value t31638 = get(t31636, NM(127), SITE(20356)); set(q2_19618, NM(1249), t31638, SITE(20357)); t31638; }); t31635; });
(void)({ const Value t31642 = get(q2_19618, NM(1249), SITE(20360)); ({ const Value t31643[] = {get(q2_19618, NM(1250), SITE(20361)), Value(0.0), Value(0.0)}; invoke(t31642, NM(243), SITE(20362), t31643, uint32_t(3)); }); });
}
}
double A3_19619 = (on14_19612 * num(get(P15_19613, NM(450), SITE(20363))));
(void)({ const Value t31644 = c2_19598; invoke(t31644, NM(35), SITE(20364), nullptr, uint32_t(0)); });
(void)({ const Value t31645 = TX(396); set(c2_19598, NM(517), t31645, SITE(20365)); t31645; });
(void)({ const Value t31647 = ({ const Value t31646[] = {Value((0.62 * A3_19619))}; call(G.clamp4_264, undefined, t31646, uint32_t(1)); }); set(c2_19598, NM(30), t31647, SITE(20366)); t31647; });
(void)({ const bool t31648 = true; set(c2_19598, NM(1254), Value(t31648), SITE(20367)); t31648; });
(void)({ const Value t31649 = c2_19598; ({ const Value t31650[] = {get(q2_19618, NM(907), SITE(20368)), get(box11_19600, NM(7), SITE(20369)), get(box11_19600, NM(8), SITE(20370)), Value(w_19614), Value(h4_19615)}; invoke(t31649, NM(47), SITE(20371), t31650, uint32_t(5)); }); });
(void)({ const Value t31651 = c2_19598; invoke(t31651, NM(40), SITE(20372), nullptr, uint32_t(0)); });
(void)({ const Value t31652 = made(SHAPE(379), {get(q2_19618, NM(724), SITE(20373)), Value(A3_19619)}); set(H7_19597, NM(895), t31652, SITE(20374)); t31652; });
return undefined;
}
// loose3 79991
Value f2160(Value q2_21256, Value S44_21168) { 
return ({ const Value t34448 = ({ const Value t34446 = get(S44_21168, NM(97), SITE(22183)); !truthy(t34446) ? t34446 : Value(less(get(q2_21256, NM(58), SITE(22184)), Value(0.3), 0)); }); !truthy(t34448) ? t34448 : Value(less(({ Value t34447 = get(q2_21256, NM(126), SITE(22185)); add(t34447, get(q2_21256, NM(302), SITE(22186))); }), Value(2.1), 0)); });
}
Value w2160(const Call& c) { (void)c; const Value S44_21168 = c.fn->held_()[0]; return Value(f2160(c[0], S44_21168)); }
// function 80028
Value w2187(const Call& c) { (void)c;   const Value blind_21190 = c.fn->held_()[0];  Value q2_21297 = c[0]; Value i_21298 = c[1]; 
return ({ const bool t34498 = (f2182(q2_21297) && !f2180(q2_21297)); !t34498 ? Value(t34498) : element(blind_21190, i_21298); });
}
// mul3 80672
Value f2234(Value k_21727, double s2_21728, Value b__21587, Value bare6_21595) { 
return listed({Value(({ double t35346 = ({ double t35345 = (num(b__21587) * s2_21728); (t35345 * num(element(bare6_21595, 0.0))); }); (t35346 * num(element(k_21727, 0.0))); })), Value(({ double t35348 = ({ double t35347 = (num(b__21587) * s2_21728); (t35347 * num(element(bare6_21595, 1.0))); }); (t35348 * num(element(k_21727, 1.0))); })), Value(({ double t35350 = ({ double t35349 = (num(b__21587) * s2_21728); (t35349 * num(element(bare6_21595, 2.0))); }); (t35350 * num(element(k_21727, 2.0))); }))});
}
// function 83281
Value w2328(const Call& c) { (void)c;     Value h__22869 = c[0]; 
return Value((less(h__22869, Value(0.36), 0) ? 0.2 : (0.7 + ((3.4 * Jpow((num(h__22869) - 0.36), 1.5)) * 1.6))));
}
// r4 83829
Value f2378(double e_23240, Value world_22024, Box* q2_23225, Value zz_23219) { Globals& G = *now_; 
return ({ const Value t39259[] = {get(world_22024, NM(492), SITE(24955)), Value((786.0 + e_23240)), q2_23225->v, zz_23219}; call(G.hash_268, undefined, t39259, uint32_t(4)); });
}
// function 84089
Value w2400(const Call& c) { (void)c;   Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t39661 = c2_22022->v; invoke(t39661, NM(204), SITE(25204), nullptr, uint32_t(0)); });
}
// function 84149
Value w2410(const Call& c) { (void)c;   const bool pole3_23455 = truthy(c.fn->held_()[0]);  Value q2_23467 = c[0]; 
return ({ const Value t39777 = q2_23467; !truthy(t39777) ? t39777 : Value(equal(get(q2_23467, NM(725), SITE(25270)), Value(pole3_23455))); });
}
// rested 84702
Value f2431(Value a2_23670, Value b_23671, Value side8_23672, Box* land2_22040, Box* L5_22080, Box* white2_22074, Box* here3_22050, Box* bare6_22071, Box* autumn2_22070, Box* sunEl_22062, Box* doy_22069) { 
Value out11_23673 = Value(array());
for (Walk t40523(({ const Value t40525 = get(land2_22040->v, NM(271), SITE(25691)); ({ const Value t40526[] = {a2_23670, b_23671, side8_23672}; invoke(t40525, NM(1553), SITE(25692), t40526, uint32_t(3)); }); })); t40523.next();) { const Value t40524 = t40523.now(); needObject(t40524); Value q2_23674 = get(t40524, NM(806), SITE(25690));
if (truthy(({ const Value t40530 = q2_23674; !truthy(t40530) ? t40530 : ({ const bool t40529 = !truthy(get(q2_23674, NM(1117), SITE(25693))); t40529 ? Value(t40529) : ({ const Value t40527 = q2_23674; ({ const Value t40528[] = {made(SHAPE(472), {get(L5_22080->v, NM(65), SITE(25694)), white2_22074->v, here3_22050->v, Value((1.0 - num(bare6_22071->v))), autumn2_22070->v, sunEl_22062->v, doy_22069->v})}; invoke(t40527, NM(1117), SITE(25695), t40528, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t40531 = out11_23673; ({ const Value t40532[] = {q2_23674}; invoke(t40531, NM(2), SITE(25696), t40532, uint32_t(1)); }); });
}
}
return out11_23673;
}
Value w2431(const Call& c) { (void)c; Box* land2_22040 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L5_22080 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* white2_22074 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_22050 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* bare6_22071 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* autumn2_22070 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunEl_22062 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* doy_22069 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f2431(c[0], c[1], c[2], land2_22040, L5_22080, white2_22074, here3_22050, bare6_22071, autumn2_22070, sunEl_22062, doy_22069)); }
// function 85454
Value w2489(const Call& c) { (void)c;   const Value z__24034 = c.fn->held_()[0];   
return z__24034;
}
// on14 85747
bool f2514(Value X_24218, double pad3_24219, Box* PX_22058, Value z_24212, Value box11_22023, Box* right2_22057, Box* carX_22053, Box* s2_22045, Box* f3_22043, Box* dz_22035) { if (missing(pad3_24219)) pad3_24219 = 60.0; 
Value x_24220 = f2571(X_24218, z_24212, carX_22053, s2_22045, f3_22043, dz_22035);
return (less(x_24220, Value((num(get(box11_22023, NM(7), SITE(26639))) - pad3_24219)), 1) && less(x_24220, add(right2_22057->v, Value(pad3_24219)), 0));
}
// top3 86382
double f2565(Value X_24603, Value world_22024, Value q2_24445, Value A4_24587, Value B15_24588) { Globals& G = *now_; 
Value k2_24604 = f2564(X_24603, A4_24587, B15_24588, world_22024); double i_24605 = std::floor((num(X_24603) / 0.62));
return (less(k2_24604, Value(0.04), 0) ? 0.0 : ({ double t43047 = (num(k2_24604) * (0.66 + (0.12 * num(({ const Value t43043[] = {get(world_22024, NM(492), SITE(27198)), Value(743.0), Value((num(X_24603) / 5.0))}; call(G.noise_269, undefined, t43043, uint32_t(3)); }))))); (t43047 + ({ double t43046 = (0.03 + ({ double t43045 = (0.1 * (1.0 - num(q2_24445))); (t43045 * num(({ const Value t43044[] = {get(world_22024, NM(492), SITE(27199)), Value(746.0), Value(i_24605)}; call(G.hash_268, undefined, t43044, uint32_t(3)); }))); })); (t43046 * Jmin(1.0, (num(k2_24604) * 4.0))); })); }));
}
// path4 90106
Value f2787(double up6_25716, Box* pen__25712, Value N8_25678, Value i0_25677, Value dx_25680, Value c2_25685, Value x02_25679, Value SP_25681, Value Y_25682, double m3_25710, Value K2_25674) { 
(void)(pen__25712->v = Value(false));
{ double i_25717 = 0.0;
for (; less(Value(i_25717), N8_25678, 0); (i_25717 = (i_25717 + 1.0))) {
{
if (!f2785((num(add(i0_25677, Value(i_25717))) * num(dx_25680)), K2_25674)) {
{
(void)(pen__25712->v = Value(false));
continue;
}
}
(void)({ const Value t44863 = c2_25685; const Value t44864 = element(t44863, (truthy(pen__25712->v) ? TX(257) : TX(258))); ({ const Value t44865[] = {add(x02_25679, Value((i_25717 * num(SP_25681)))), Value((num(element(Y_25682, i_25717)) - (up6_25716 * m3_25710)))}; call(t44864, t44863, t44865, uint32_t(2)); }); });
(void)(pen__25712->v = Value(true));
}
} }
return undefined;
}
// skyrow 96937
Value f2945(Value K2_26844, Value zr_26845) { Globals& G = *now_; 
if (!truthy(({ const Value t47274 = listed({Value(3600.0), Value(1800.0), Value(900.0), Value(480.0)}); ({ const Value t47275[] = {zr_26845}; invoke(t47274, NM(443), SITE(29855), t47275, uint32_t(1)); }); }))) {
return undefined;
}
Value A3_26846 = ({ const Value t47277 = get(({ Value t47276 = get(K2_26844, NM(646), SITE(29856)); element(t47276, get(K2_26844, NM(647), SITE(29857))); }), NM(1657), SITE(29858)); truthy(t47277) ? t47277 : Value(0.0); }); Value B14_26847 = ({ const Value t47279 = get(({ Value t47278 = get(K2_26844, NM(646), SITE(29859)); element(t47278, get(K2_26844, NM(649), SITE(29860))); }), NM(1657), SITE(29861)); truthy(t47279) ? t47279 : Value(0.0); });
if ((!truthy(A3_26846) && !truthy(B14_26847))) {
return undefined;
}
Value sd_26848 = get(get(K2_26844, NM(500), SITE(29862)), NM(492), SITE(29863)); Value L5_26849 = get(K2_26844, NM(207), SITE(29864)); Value set8_26850 = element(made(SHAPE(516), {listed({Value(2900.0), Value(118.0), Value(60.0), Value(190.0)}), listed({Value(1500.0), Value(104.0), Value(50.0), Value(170.0)}), listed({Value(800.0), Value(96.0), Value(40.0), Value(130.0)}), listed({Value(430.0), Value(92.0), Value(30.0), Value(100.0)})}), zr_26845); const Value t47280 = listOf(set8_26850); Value z_26851 = element(t47280, 0.0); Value G22_26852 = element(t47280, 1.0); Value lo_26853 = element(t47280, 2.0); Value hi_26854 = element(t47280, 3.0); double m3_26856 = ({ Value t47281 = get(K2_26844, NM(116), SITE(29865)); (num(t47281) / num(add(z_26851, get(K2_26844, NM(587), SITE(29866))))); }); Value xl_26857 = ({ const Value t47282 = K2_26844; ({ const Value t47283[] = {get(K2_26844, NM(103), SITE(29867)), z_26851}; invoke(t47282, NM(592), SITE(29868), t47283, uint32_t(2)); }); }); double a2_26858 = (std::floor((({ Value t47284 = get(K2_26844, NM(103), SITE(29869)); (num(t47284) - ((num(xl_26857) - num(get(get(K2_26844, NM(476), SITE(29870)), NM(7), SITE(29871)))) / m3_26856)); }) / num(G22_26852))) - 1.0); double b_26859 = (std::ceil((num(({ Value t47285 = get(K2_26844, NM(103), SITE(29872)); add(t47285, Value(((num(get(K2_26844, NM(595), SITE(29873))) - num(xl_26857)) / m3_26856))); })) / num(G22_26852))) + 1.0);
double mid6_26860 = 0.0;
{ Box* g_26867 = box(Value(a2_26858));
for (bool t47286 = false;; t47286 = true) { if (t47286) { g_26867 = box(g_26867->v); (g_26867->v = Value((num(g_26867->v) + 1.0)));
 } if (!less(g_26867->v, Value(b_26859), 2)) break;
{
Value r4_26868 = Value(function(w2947, "r4", 1, {sd_26848, zr_26845, Value(reinterpret_cast<uint64_t>(g_26867), 0)}, 2)); double X_26869 = (num(({ Value t47287 = g_26867->v; add(t47287, Value((0.3 * num(f2947(Value(1.0), sd_26848, zr_26845, g_26867))))); })) * num(G22_26852)); double W9_26870 = (num(G22_26852) * (0.42 + (0.4 * num(f2947(Value(2.0), sd_26848, zr_26845, g_26867))))); Value crowd6_26871 = (less(zr_26845, Value(1000.0), 0) ? Value(0.5) : ({ const Value t47288[] = {({ const Value t47289[] = {sd_26848, Value(1921.0), Value((X_26869 / (num(z_26851) * 1.6)))}; call(G.noise_269, undefined, t47289, uint32_t(3)); }), Value((-0.5)), Value(0.35)}; call(G.ease_267, undefined, t47288, uint32_t(3)); }));
if (((f2946(X_26869, K2_26844, zr_26845) < 0.6) || ({ Value t47290 = f2947(Value(0.0), sd_26848, zr_26845, g_26867); less(t47290, Value((0.35 + (0.6 * num(crowd6_26871)))), 1); }))) {
continue;
}
double H7_26872 = ({ Value t47292 = ({ const Value t47291[] = {lo_26853, hi_26854, Value(Jpow(num(f2947(Value(3.0), sd_26848, zr_26845, g_26867)), 1.5))}; call(G.mix3_265, undefined, t47291, uint32_t(3)); }); (num(t47292) * (0.55 + (0.45 * num(crowd6_26871)))); }); Value x_26873 = ({ const Value t47293 = K2_26844; ({ const Value t47294[] = {Value(X_26869), z_26851}; invoke(t47293, NM(592), SITE(29874), t47294, uint32_t(2)); }); }); Value y_26874 = add(({ const Value t47295 = K2_26844; ({ const Value t47296[] = {({ const Value t47297 = get(K2_26844, NM(104), SITE(29875)); ({ const Value t47298[] = {Value((X_26869 + (W9_26870 / 2.0))), z_26851}; invoke(t47297, NM(81), SITE(29876), t47298, uint32_t(2)); }); }), z_26851}; invoke(t47295, NM(593), SITE(29877), t47296, uint32_t(2)); }); }), Value(2.0));
(mid6_26860 = (mid6_26860 + 1.0));
if ((less(x_26873, add(get(K2_26844, NM(595), SITE(29878)), Value(20.0)), 1) || ({ Value t47299 = add(x_26873, Value((W9_26870 * m3_26856))); less(t47299, Value((num(get(get(K2_26844, NM(476), SITE(29879)), NM(7), SITE(29880))) - 20.0)), 0); }))) {
continue;
}
Value mk_26875 = Value(function(w2948, "mk", 1, {x_26873, y_26874, Value(m3_26856), z_26851, L5_26849, zr_26845, r4_26868}, 2));
if (less(zr_26845, Value(480.0), 2)) {
{
(void)({ const Value t47300 = K2_26844; ({ const Value t47301[] = {glue({TX(2161), zr_26845, TX(115), g_26867->v}), x_26873, y_26874, Value(m3_26856), listed({Value((-2.0)), Value((H7_26872 + 6.0)), Value((W9_26870 + 3.0)), Value(31.0)}), Value(function(w2949, "", 2, {Value(W9_26870), Value(H7_26872), r4_26868, Value(reinterpret_cast<uint64_t>(g_26867), 0), zr_26845, sd_26848}, 2)), mk_26875}; invoke(t47300, NM(400), SITE(29881), t47301, uint32_t(7)); }); });
continue;
}
}
(void)({ const Value t47302 = K2_26844; ({ const Value t47303[] = {glue({TX(2161), zr_26845, TX(115), g_26867->v}), x_26873, y_26874, Value(m3_26856), listed({Value(((-3.0) / m3_26856)), Value((H7_26872 + (3.0 / m3_26856))), Value((W9_26870 + (3.0 / m3_26856))), Value(10.0)}), Value(function(w2950, "", 2, {r4_26868, Value(H7_26872), Value(W9_26870), L5_26849, Value(reinterpret_cast<uint64_t>(g_26867), 0), Value(m3_26856), sd_26848, zr_26845}, 2)), mk_26875}; invoke(t47302, NM(400), SITE(29882), t47303, uint32_t(7)); }); });
}
} }
if (truthy(({ const Value t47306 = ({ const Value t47305 = ({ const double t47304 = mid6_26860; !truthy(t47304) ? Value(t47304) : Value(less(get(L5_26849, NM(65), SITE(29883)), Value(0.05), 1)); }); !truthy(t47305) ? t47305 : Value(less(zr_26845, Value(900.0), 3)); }); !truthy(t47306) ? t47306 : Value(!truthy(get(K2_26844, NM(660), SITE(29884)))); }))) {
{
Value y_26894 = ({ const Value t47307 = K2_26844; ({ const Value t47308[] = {({ const Value t47309 = get(K2_26844, NM(104), SITE(29885)); ({ const Value t47310[] = {get(K2_26844, NM(103), SITE(29886)), z_26851}; invoke(t47309, NM(81), SITE(29887), t47310, uint32_t(2)); }); }), z_26851}; invoke(t47307, NM(593), SITE(29888), t47308, uint32_t(2)); }); }); double al_26895 = ({ double t47312 = ({ Value t47311 = get(L5_26849, NM(65), SITE(29889)); (num(t47311) * Jmin(1.0, (mid6_26860 / 6.0))); }); (t47312 * (less(zr_26845, Value(2000.0), 1) ? 0.26 : 0.18)); }); Value c2_26896 = get(K2_26844, NM(186), SITE(29890)); Value g_26897 = ({ const Value t47313 = c2_26896; ({ const Value t47314[] = {Value(0.0), Value((num(y_26894) - 90.0)), Value(0.0), add(y_26894, Value(6.0))}; invoke(t47313, NM(301), SITE(29891), t47314, uint32_t(4)); }); });
(void)({ const Value t47315 = g_26897; ({ const Value t47316[] = {Value(0.0), ({ const Value t47317 = K2_26844; ({ const Value t47318[] = {listed({Value(255.0), Value(176.0), Value(110.0)}), Value(0.0)}; invoke(t47317, NM(555), SITE(29892), t47318, uint32_t(2)); }); })}; invoke(t47315, NM(45), SITE(29893), t47316, uint32_t(2)); }); });
(void)({ const Value t47319 = g_26897; ({ const Value t47320[] = {Value(1.0), ({ const Value t47321 = K2_26844; ({ const Value t47322[] = {listed({Value(255.0), Value(184.0), Value(120.0)}), Value(al_26895)}; invoke(t47321, NM(555), SITE(29894), t47322, uint32_t(2)); }); })}; invoke(t47319, NM(45), SITE(29895), t47320, uint32_t(2)); }); });
(void)({ const Value t47323 = g_26897; set(c2_26896, NM(27), t47323, SITE(29896)); t47323; });
(void)({ const Value t47324 = c2_26896; ({ const Value t47325[] = {get(get(K2_26844, NM(476), SITE(29897)), NM(7), SITE(29898)), Value((num(y_26894) - 90.0)), Value(({ Value t47326 = get(K2_26844, NM(595), SITE(29899)); (num(t47326) - num(get(get(K2_26844, NM(476), SITE(29900)), NM(7), SITE(29901)))); })), Value(96.0)}; invoke(t47324, NM(46), SITE(29902), t47325, uint32_t(4)); }); });
}
}
return undefined;
}
// counter2 99327
Value f3001(double a2_27191, double w_27192, double b_27193, double h4_27194, Value P15_27171, Value K2_27170, Value r4_27172, Value lit8_27177, bool all6_27181) { Globals& G = *now_; if (missing(b_27193)) b_27193 = 0.9; if (missing(h4_27194)) h4_27194 = 1.3; 
(void)({ const Value t48077 = P15_27171; ({ const Value t48078[] = {Value(a2_27191), Value(b_27193), Value(w_27192), Value(h4_27194), ({ const Value t48079 = K2_27170; ({ const Value t48080[] = {({ const Value t48081 = K2_27170; ({ const Value t48082[] = {({ const Value t48083 = get(K2_27170, NM(207), SITE(30342)); ({ const Value t48084[] = {listed({Value(54.0), Value(54.0), Value(58.0)})}; invoke(t48083, NM(193), SITE(30343), t48084, uint32_t(1)); }); }), G.WARM13_3086, Value(((less(({ const Value t48085[] = {Value(9.0)}; call(r4_27172, undefined, t48085, uint32_t(1)); }), Value(0.75), 0) ? 0.7 : 0.1) * num(lit8_27177)))}; invoke(t48081, NM(556), SITE(30344), t48082, uint32_t(3)); }); })}; invoke(t48079, NM(555), SITE(30345), t48080, uint32_t(1)); }); })}; invoke(t48077, NM(476), SITE(30346), t48078, uint32_t(5)); }); });
if (all6_27181) {
(void)({ const Value t48086 = P15_27171; ({ const Value t48087[] = {listed({listed({listed({Value((a2_27191 + (w_27192 / 3.0))), Value(b_27193)}), listed({Value((a2_27191 + (w_27192 / 3.0))), Value((b_27193 + h4_27194))})}), listed({listed({Value((a2_27191 + (w_27192 * 0.66))), Value(b_27193)}), listed({Value((a2_27191 + (w_27192 * 0.66))), Value((b_27193 + h4_27194))})})}), ({ const Value t48088 = K2_27170; ({ const Value t48089[] = {G.BLACK10_3087, Value(0.45)}; invoke(t48088, NM(555), SITE(30347), t48089, uint32_t(2)); }); }), Value(0.7)}; invoke(t48086, NM(210), SITE(30348), t48087, uint32_t(3)); }); });
}
return undefined;
}
// function 99410
Value w3015(const Call& c) { (void)c;     Value q2_27276 = c[0]; 
return Value((truthy(get(q2_27276, NM(701), SITE(30465))) ? 1.0 : 0.0));
}
// function 99898
Value w3042(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_27494 = c.fn->held_()[0]; const double out10_27496 = num(c.fn->held_()[1]); const Value P15_27491 = c.fn->held_()[2]; const Value K2_27483 = c.fn->held_()[3]; const double m3_27488 = num(c.fn->held_()[4]);  Value x_27517 = c[0]; Value b_27518 = c[1]; Value t48714 = c[2]; if (t48714.undef()) t48714 = Value(2.6); Value R6_27519 = t48714; Value t48715 = c[3]; if (t48715.undef()) t48715 = G.WARM14_3134; Value col_27520 = t48715; 
if (less(get(L5_27494, NM(65), SITE(30762)), Value(0.03), 0)) {
return undefined;
}
double v_27521 = (num(get(L5_27494, NM(65), SITE(30763))) * (0.35 + (0.65 * out10_27496)));
(void)({ const Value t48716 = P15_27491; ({ const Value t48717[] = {x_27517, b_27518, Value(0.1), ({ const Value t48718 = K2_27483; ({ const Value t48719[] = {col_27520, Value((0.95 * v_27521))}; invoke(t48718, NM(555), SITE(30764), t48719, uint32_t(2)); }); }), Value(false)}; invoke(t48716, NM(349), SITE(30765), t48717, uint32_t(5)); }); });
(void)({ const Value t48720[] = {K2_27483, ({ const Value t48721 = P15_27491; ({ const Value t48722[] = {x_27517}; invoke(t48721, NM(477), SITE(30766), t48722, uint32_t(1)); }); }), ({ const Value t48723 = P15_27491; ({ const Value t48724[] = {b_27518}; invoke(t48723, NM(560), SITE(30767), t48724, uint32_t(1)); }); }), Value((num(R6_27519) * m3_27488)), col_27520, Value((0.34 * v_27521))}; call(G.glow2_2826, undefined, t48720, uint32_t(6)); });
return undefined;
}
// mat5 100494
Value f3069(Value q2_27708, Value K2_27691, Value z_27698) { 
return ({ const Value t49093 = K2_27691; ({ const Value t49094[] = {({ const Value t49095 = K2_27691; ({ const Value t49096[] = {({ const Value t49097 = K2_27691; ({ const Value t49098[] = {z_27698, ({ const Value t49099 = get(K2_27691, NM(207), SITE(30989)); ({ const Value t49100[] = {q2_27708}; invoke(t49099, NM(193), SITE(30990), t49100, uint32_t(1)); }); })}; invoke(t49097, NM(372), SITE(30991), t49098, uint32_t(2)); }); }), get(get(K2_27691, NM(207), SITE(30992)), NM(104), SITE(30993)), Value((0.14 + (0.36 * (1.0 - num(get(get(K2_27691, NM(207), SITE(30994)), NM(576), SITE(30995)))))))}; invoke(t49095, NM(556), SITE(30996), t49096, uint32_t(3)); }); })}; invoke(t49093, NM(555), SITE(30997), t49094, uint32_t(1)); }); });
}
Value w3069(const Call& c) { (void)c; const Value K2_27691 = c.fn->held_()[0]; const Value z_27698 = c.fn->held_()[1]; return Value(f3069(c[0], K2_27691, z_27698)); }
// function 101336
Value w3112(const Call& c) { (void)c;   const double m3_28050 = num(c.fn->held_()[0]);  Value q2_28076 = c[0]; 
return Value(({ Value t49913 = element(q2_28076, 1.0); (num(t49913) - (num(element(q2_28076, 2.0)) * m3_28050)); }));
}
// block4 103724
Value f3189(Value K2_28768, Value P15_28769, Value r4_28770, Value mat5_28771, double i_28772, double W9_28773, double X_28774) { Globals& G = *now_; 
const Value t51373 = K2_28768; needObject(t51373); Value L5_28775 = get(t51373, NM(207), SITE(32275)); Value c2_28776 = get(t51373, NM(186), SITE(32276)); Value u_28777 = ({ const Value t51374[] = {Value(1.0)}; call(r4_28770, undefined, t51374, uint32_t(1)); }); bool big4_28778 = less(get(P15_28769, NM(302), SITE(32277)), Value(4.0), 1);


if (less(u_28777, Value(0.3), 0)) {
{
double fl_28808 = (7.0 + double(i32((num(({ const Value t51375[] = {Value(2.0)}; call(r4_28770, undefined, t51375, uint32_t(1)); })) * 8.0)) | i32(0.0))); double h4_28809 = 3.05; double top3_28810 = (3.8 + (fl_28808 * h4_28809)); double w_28811 = (17.0 + (5.0 * num(({ const Value t51376[] = {Value(3.0)}; call(r4_28770, undefined, t51376, uint32_t(1)); })))); double n3_28812 = (4.0 + double(i32((num(({ const Value t51377[] = {Value(4.0)}; call(r4_28770, undefined, t51377, uint32_t(1)); })) * 2.0)) | i32(0.0))); Value wall6_28813 = ({ const Value t51378[] = {({ Value t51380 = listed({listed({Value(206.0), Value(196.0), Value(174.0)}), listed({Value(190.0), Value(200.0), Value(196.0)}), listed({Value(214.0), Value(184.0), Value(158.0)}), listed({Value(178.0), Value(186.0), Value(200.0)})}); element(t51380, double(i32((num(({ const Value t51379[] = {Value(5.0)}; call(r4_28770, undefined, t51379, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28771, undefined, t51378, uint32_t(1)); }); Value rim4_28814 = ({ const Value t51381[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(mat5_28771, undefined, t51381, uint32_t(1)); });
(void)({ const Value t51382 = P15_28769; ({ const Value t51383[] = {Value(1.0), Value(0.0), Value(w_28811), Value(top3_28810), wall6_28813}; invoke(t51382, NM(476), SITE(32278), t51383, uint32_t(5)); }); });
(void)f3191(1.0, w_28811, MISSING, i_28772, P15_28769, K2_28768, L5_28775, big4_28778, X_28774);
(void)f3190(1.0, 3.8, w_28811, (fl_28808 * h4_28809), n3_28812, fl_28808, listed({Value(66.0), Value(74.0), Value(82.0)}), 3.0, i_28772, c2_28776, P15_28769, K2_28768, L5_28775);
Value l_28815 = Value(array()); Value ac_28816 = Value(array());
{ double e_28817 = 0.0;
for (; (e_28817 < fl_28808); (e_28817 = (e_28817 + 1.0))) {
{ double k_28818 = 0.0;
for (; (k_28818 < n3_28812); (k_28818 = (k_28818 + 1.0))) {
{
double a2_28819 = (1.0 + ((w_28811 * (k_28818 + 0.08)) / n3_28812)); double y_28820 = (3.8 + (e_28817 * h4_28809));
(void)({ const Value t51386 = l_28815; ({ const Value t51387[] = {listed({listed({Value(a2_28819), Value((y_28820 + 1.0))}), listed({Value((a2_28819 + ((w_28811 / n3_28812) * 0.84))), Value((y_28820 + 1.0))})}), listed({listed({Value(a2_28819), Value((y_28820 + 0.1))}), listed({Value((a2_28819 + ((w_28811 / n3_28812) * 0.84))), Value((y_28820 + 0.1))})})}; invoke(t51386, NM(2), SITE(32279), t51387, uint32_t(2)); }); });
if (less(({ const Value t51388[] = {Value(i_28772), Value(e_28817), Value((k_28818 + 20.0))}; call(G.hash_268, undefined, t51388, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t51389 = ac_28816; ({ const Value t51390[] = {listed({Value((a2_28819 + ((w_28811 / n3_28812) * 0.7))), Value((y_28820 + 0.12))})}; invoke(t51389, NM(2), SITE(32280), t51390, uint32_t(1)); }); });
}
if ((big4_28778 && less(({ const Value t51391[] = {Value(i_28772), Value(e_28817), Value((k_28818 + 40.0))}; call(G.hash_268, undefined, t51391, uint32_t(3)); }), Value(0.2), 0))) {
(void)({ const Value t51392 = P15_28769; ({ const Value t51393[] = {Value((a2_28819 + 0.3)), Value((y_28820 + 0.3)), Value(1.2), Value(0.8), ({ const Value t51394[] = {({ Value t51396 = G.FRUIT3_3236; element(t51396, Jmod(({ double t51395 = e_28817; (t51395 + k_28818); }), 5.0)); })}; call(mat5_28771, undefined, t51394, uint32_t(1)); }), Value(false)}; invoke(t51392, NM(476), SITE(32281), t51393, uint32_t(6)); }); });
}
}
} }
} }
(void)({ const Value t51397 = P15_28769; ({ const Value t51398[] = {l_28815, rim4_28814, Value(1.0)}; invoke(t51397, NM(210), SITE(32282), t51398, uint32_t(3)); }); });
(void)({ const Value t51399 = c2_28776; invoke(t51399, NM(119), SITE(32283), nullptr, uint32_t(0)); });
for (Walk t51400(ac_28816); t51400.next();) { const Value t51401 = listOf(t51400.now()); Value a2_28821 = element(t51401, 0.0); Value y_28822 = element(t51401, 1.0);
(void)({ const Value t51402 = c2_28776; ({ const Value t51403[] = {({ const Value t51404 = P15_28769; ({ const Value t51405[] = {a2_28821}; invoke(t51404, NM(477), SITE(32284), t51405, uint32_t(1)); }); }), ({ const Value t51406 = P15_28769; ({ const Value t51407[] = {add(y_28822, Value(0.6))}; invoke(t51406, NM(560), SITE(32285), t51407, uint32_t(1)); }); }), Value((0.85 * num(get(P15_28769, NM(302), SITE(32286))))), Value((0.6 * num(get(P15_28769, NM(302), SITE(32287)))))}; invoke(t51402, NM(120), SITE(32288), t51403, uint32_t(4)); }); });
}
(void)({ const Value t51409 = ({ const Value t51408[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(mat5_28771, undefined, t51408, uint32_t(1)); }); set(c2_28776, NM(27), t51409, SITE(32289)); t51409; });
(void)({ const Value t51410 = c2_28776; invoke(t51410, NM(204), SITE(32290), nullptr, uint32_t(0)); });
(void)({ const Value t51411 = P15_28769; ({ const Value t51412[] = {Value(2.4), Value(top3_28810), Value(3.0), Value(2.2), ({ const Value t51413[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; call(mat5_28771, undefined, t51413, uint32_t(1)); })}; invoke(t51411, NM(476), SITE(32291), t51412, uint32_t(5)); }); });
(void)({ const Value t51414 = P15_28769; ({ const Value t51415[] = {Value((w_28811 - 3.4)), Value(top3_28810), Value(2.4), Value(1.4), wall6_28813}; invoke(t51414, NM(476), SITE(32292), t51415, uint32_t(5)); }); });
if (less(({ const Value t51416[] = {Value(6.0)}; call(r4_28770, undefined, t51416, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t51417 = P15_28769; ({ const Value t51418[] = {listed({listed({listed({Value((w_28811 - 2.0)), Value((top3_28810 + 1.4))}), listed({Value((w_28811 - 2.0)), Value((top3_28810 + 6.0))})})}), ({ const Value t51419[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(mat5_28771, undefined, t51419, uint32_t(1)); }), Value(1.2)}; invoke(t51417, NM(210), SITE(32293), t51418, uint32_t(3)); }); });
}
return undefined;
}
}
if (less(u_28777, Value(0.52), 0)) {
{
double fl_28823 = (15.0 + double(i32((num(({ const Value t51420[] = {Value(2.0)}; call(r4_28770, undefined, t51420, uint32_t(1)); })) * 11.0)) | i32(0.0))); double top3_28824 = (7.0 + (fl_28823 * 3.6)); double w_28825 = (16.0 + (4.0 * num(({ const Value t51421[] = {Value(3.0)}; call(r4_28770, undefined, t51421, uint32_t(1)); })))); double a2_28826 = (2.0 + (2.0 * num(({ const Value t51422[] = {Value(4.0)}; call(r4_28770, undefined, t51422, uint32_t(1)); })))); Value glass3_28827 = ({ const Value t51423[] = {({ Value t51425 = listed({listed({Value(96.0), Value(128.0), Value(150.0)}), listed({Value(110.0), Value(140.0), Value(146.0)}), listed({Value(92.0), Value(112.0), Value(140.0)})}); element(t51425, double(i32((num(({ const Value t51424[] = {Value(5.0)}; call(r4_28770, undefined, t51424, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_28771, undefined, t51423, uint32_t(1)); }); Value q2_28828 = ({ Value t51428 = G.NEON3_3169; element(t51428, ({ Value t51427 = G.COLS3_3170; element(t51427, double(i32((num(({ const Value t51426[] = {Value(7.0)}; call(r4_28770, undefined, t51426, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); });
(void)({ const Value t51429 = P15_28769; ({ const Value t51430[] = {Value((a2_28826 - 1.6)), Value(0.0), Value((w_28825 + 3.2)), Value(7.0), ({ const Value t51431[] = {listed({Value(168.0), Value(172.0), Value(172.0)})}; call(mat5_28771, undefined, t51431, uint32_t(1)); })}; invoke(t51429, NM(476), SITE(32294), t51430, uint32_t(5)); }); });
(void)f3191((a2_28826 - 1.4), (w_28825 + 2.8), 4.4, i_28772, P15_28769, K2_28768, L5_28775, big4_28778, X_28774);
(void)({ const Value t51432 = P15_28769; ({ const Value t51433[] = {Value(a2_28826), Value(7.0), Value(w_28825), Value((top3_28824 - 7.0)), glass3_28827}; invoke(t51432, NM(476), SITE(32295), t51433, uint32_t(5)); }); });
(void)f3190(a2_28826, 7.0, w_28825, (top3_28824 - 7.0), 6.0, fl_28823, listed({Value(70.0), Value(96.0), Value(118.0)}), 9.0, i_28772, c2_28776, P15_28769, K2_28768, L5_28775);
(void)({ const Value t51434 = P15_28769; ({ const Value t51435[] = {({ const Value t51436 = global(NM(122), SITE(32296)); ({ const Value t51437[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w3192, "", 2, {Value(a2_28826), Value(w_28825), Value(top3_28824)}, 2))}; invoke(t51436, NM(123), SITE(32297), t51437, uint32_t(2)); }); }), ({ const Value t51438 = K2_28768; ({ const Value t51439[] = {get(K2_28768, NM(49), SITE(32298)), Value(0.28)}; invoke(t51438, NM(555), SITE(32299), t51439, uint32_t(2)); }); }), Value(0.7)}; invoke(t51434, NM(210), SITE(32300), t51435, uint32_t(3)); }); });
if (less(({ const Value t51440[] = {Value(6.0)}; call(r4_28770, undefined, t51440, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t51441 = P15_28769; ({ const Value t51442[] = {listed({listed({Value(a2_28826), Value(top3_28824)}), listed({Value(a2_28826), Value((top3_28824 + 7.0))}), listed({Value((a2_28826 + (w_28825 * 0.6))), Value(top3_28824)})}), glass3_28827}; invoke(t51441, NM(562), SITE(32301), t51442, uint32_t(2)); }); });
} else {
(void)({ const Value t51443 = P15_28769; ({ const Value t51444[] = {Value((a2_28826 + (w_28825 * 0.2))), Value(top3_28824), Value((w_28825 * 0.6)), Value(5.0), glass3_28827}; invoke(t51443, NM(476), SITE(32302), t51444, uint32_t(5)); }); });
}
(void)({ const Value t51445[] = {K2_28768, P15_28769, listed({listed({listed({Value(a2_28826), Value(7.0)}), listed({Value(a2_28826), Value(top3_28824)}), listed({Value((a2_28826 + w_28825)), Value(top3_28824)}), listed({Value((a2_28826 + w_28825)), Value(7.0)})})}), q2_28828, Value(1.4)}; call(G.tube6_3176, undefined, t51445, uint32_t(5)); });
if (less(get(L5_28775, NM(65), SITE(32303)), Value(0.01), 1)) {
{
(void)({ const Value t51448 = ({ const Value t51446 = K2_28768; ({ const Value t51447[] = {G.RED13_3253, get(L5_28775, NM(65), SITE(32304))}; invoke(t51446, NM(555), SITE(32305), t51447, uint32_t(2)); }); }); set(c2_28776, NM(27), t51448, SITE(32306)); t51448; });
(void)({ const Value t51449 = c2_28776; ({ const Value t51450[] = {Value((num(({ const Value t51451 = P15_28769; ({ const Value t51452[] = {Value((a2_28826 + (w_28825 / 2.0)))}; invoke(t51451, NM(477), SITE(32307), t51452, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t51453 = P15_28769; ({ const Value t51454[] = {Value((top3_28824 + 7.4))}; invoke(t51453, NM(560), SITE(32308), t51454, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t51449, NM(46), SITE(32309), t51450, uint32_t(4)); }); });
}
}
return undefined;
}
}
if (less(u_28777, Value(0.66), 0)) {
{
double top3_28831 = 21.0; Value wall6_28832 = ({ const Value t51455[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; call(mat5_28771, undefined, t51455, uint32_t(1)); });
(void)({ const Value t51456 = P15_28769; ({ const Value t51457[] = {Value(0.0), Value(0.0), Value((W9_28773 - 2.0)), Value(top3_28831), wall6_28832}; invoke(t51456, NM(476), SITE(32310), t51457, uint32_t(5)); }); });
(void)f3190(12.0, 5.4, (W9_28773 - 15.0), (top3_28831 - 7.0), 5.0, 4.0, listed({Value(84.0), Value(104.0), Value(118.0)}), 5.0, i_28772, c2_28776, P15_28769, K2_28768, L5_28775);
(void)({ const Value t51458 = P15_28769; ({ const Value t51459[] = {Value(0.6), Value(6.0), Value(10.4), Value(13.0), ({ const Value t51460[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(mat5_28771, undefined, t51460, uint32_t(1)); })}; invoke(t51458, NM(476), SITE(32311), t51459, uint32_t(5)); }); });
(void)({ const Value t51461[] = {K2_28768, P15_28769, Value(function(w3193, "", 2, {Value(i_28772)}, 2))}; call(G.alive_2608, undefined, t51461, uint32_t(3)); });
(void)f3191(0.0, (W9_28773 - 2.0), 4.6, i_28772, P15_28769, K2_28768, L5_28775, big4_28778, X_28774);
(void)({ const Value t51462 = P15_28769; ({ const Value t51463[] = {Value((-0.2)), Value(top3_28831), Value((W9_28773 - 1.6)), Value(0.7), ({ const Value t51464[] = {listed({Value(226.0), Value(224.0), Value(214.0)})}; call(mat5_28771, undefined, t51464, uint32_t(1)); })}; invoke(t51462, NM(476), SITE(32312), t51463, uint32_t(5)); }); });
for (Walk t51465(listed({Value(2.0), Value(9.0), Value(16.0)})); t51465.next();) { Value a2_28846 = t51465.now();
(void)({ const Value t51466[] = {K2_28768, P15_28769, a2_28846, Value(7.5), Value((2.0 + double(i32(num(a2_28846)) & i32(3.0)))), ({ const Value t51467[] = {listed({Value(93.0), Value(112.0), Value(68.0)})}; call(mat5_28771, undefined, t51467, uint32_t(1)); })}; call(G.plant4_3228, undefined, t51466, uint32_t(6)); });
}
return undefined;
}
}
if (less(u_28777, Value(0.94), 0)) {
{
{ Box* e_28847 = box(Value(0.0));
for (bool t51468 = false;; t51468 = true) { if (t51468) { e_28847 = box(e_28847->v); (e_28847->v = Value((num(e_28847->v) + 1.0)));
 } if (!less(e_28847->v, Value(4.0), 0)) break;
{
double G22_28848 = 5.2; Value rr2_28849 = Value(function(w3194, "rr2", 1, {K2_28768, Value(i_28772), Value(reinterpret_cast<uint64_t>(e_28847), 0)}, 2));
if (less(f3194(Value(0.0), K2_28768, i_28772, e_28847), Value(0.95), 1)) {
continue;
}
(void)({ Value t51474 = ({ const Value t51469[] = {K2_28768, ({ const Value t51470 = P15_28769; ({ const Value t51471[] = {Value(((num(e_28847->v) * G22_28848) + 0.4))}; invoke(t51470, NM(477), SITE(32313), t51471, uint32_t(1)); }); }), ({ const Value t51472 = P15_28769; ({ const Value t51473[] = {Value(0.0)}; invoke(t51472, NM(560), SITE(32314), t51473, uint32_t(1)); }); }), get(P15_28769, NM(302), SITE(32315)), get(P15_28769, NM(190), SITE(32316))}; call(G.pen5_3174, undefined, t51469, uint32_t(5)); }); Value t51475 = add(Value((i_28772 * 5.0)), e_28847->v); f3149(K2_28768, t51474, rr2_28849, mat5_28771, t51475, G22_28848, Value(((X_28774 + (num(e_28847->v) * G22_28848)) + 0.4))); });
}
} }
return undefined;
}
}
if (less(({ const Value t51476[] = {Value(8.0)}; call(r4_28770, undefined, t51476, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t51477 = P15_28769; ({ const Value t51478[] = {Value(2.0), Value(0.0), Value((W9_28773 - 5.0)), Value(1.1), ({ const Value t51479[] = {listed({Value(206.0), Value(198.0), Value(178.0)})}; call(mat5_28771, undefined, t51479, uint32_t(1)); })}; invoke(t51477, NM(476), SITE(32317), t51478, uint32_t(5)); }); });
(void)({ const Value t51480[] = {K2_28768, P15_28769, Value(3.0), Value(12.0), Value(3.0), ({ const Value t51481[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; call(mat5_28771, undefined, t51481, uint32_t(1)); })}; call(G.plant4_3228, undefined, t51480, uint32_t(6)); });
(void)({ const Value t51482 = P15_28769; ({ const Value t51483[] = {({ const Value t51484[] = {Value(double(i32(i_28772) & i32(63.0))), Value(15.0), Value(8.0), Value(6.0), Value(3.6), Value(17.0), Value(0.2)}; call(G.blob2_3187, undefined, t51484, uint32_t(7)); }), ({ const Value t51485[] = {listed({Value(77.0), Value(93.0), Value(59.0)})}; call(mat5_28771, undefined, t51485, uint32_t(1)); })}; invoke(t51482, NM(562), SITE(32318), t51483, uint32_t(2)); }); });
(void)({ const Value t51486 = P15_28769; ({ const Value t51487[] = {listed({listed({Value(14.5), Value(0.0)}), listed({Value(14.7), Value(5.6)}), listed({Value(15.6), Value(5.6)}), listed({Value(15.8), Value(0.0)})}), ({ const Value t51488[] = {listed({Value(110.0), Value(96.0), Value(78.0)})}; call(mat5_28771, undefined, t51488, uint32_t(1)); })}; invoke(t51486, NM(562), SITE(32319), t51487, uint32_t(2)); }); });
(void)({ const Value t51489 = P15_28769; ({ const Value t51490[] = {Value(7.0), Value(0.0), Value(4.4), Value(3.0), ({ const Value t51491[] = {listed({Value(206.0), Value(92.0), Value(60.0)})}; call(mat5_28771, undefined, t51491, uint32_t(1)); })}; invoke(t51489, NM(476), SITE(32320), t51490, uint32_t(5)); }); });
(void)({ const Value t51492 = P15_28769; ({ const Value t51493[] = {listed({listed({Value(5.8), Value(3.4)}), listed({Value(7.0), Value(2.8), Value(7.8), Value(5.0)}), listed({Value(10.6), Value(5.0)}), listed({Value(11.4), Value(2.8), Value(12.6), Value(3.4)}), listed({Value(11.6), Value(2.7)}), listed({Value(6.8), Value(2.7)})}), ({ const Value t51494[] = {listed({Value(214.0), Value(166.0), Value(70.0)})}; call(mat5_28771, undefined, t51494, uint32_t(1)); })}; invoke(t51492, NM(747), SITE(32321), t51493, uint32_t(2)); }); });
(void)({ const Value t51495[] = {K2_28768, P15_28769, listed({listed({Value(6.8), Value(2.2)}), listed({Value(11.6), Value(2.2)})}), get(G.NEON3_3169, NM(24), SITE(32322)), Value(1.0), Value(1.6)}; call(G.lampRow_3234, undefined, t51495, uint32_t(6)); });
}
} else {
{
double fl_28851 = (8.0 + double(i32((num(({ const Value t51496[] = {Value(9.0)}; call(r4_28770, undefined, t51496, uint32_t(1)); })) * 6.0)) | i32(0.0)));
(void)({ const Value t51497 = P15_28769; ({ const Value t51498[] = {Value(2.0), Value(0.0), Value(18.0), Value((fl_28851 * 3.3)), ({ const Value t51499[] = {listed({Value(112.0), Value(146.0), Value(116.0)})}; call(mat5_28771, undefined, t51499, uint32_t(1)); })}; invoke(t51497, NM(476), SITE(32323), t51498, uint32_t(5)); }); });
(void)({ const Value t51500 = P15_28769; ({ const Value t51501[] = {({ const Value t51504 = ({ const Value t51502 = global(NM(122), SITE(32324)); ({ const Value t51503[] = {made(SHAPE(6), {Value(fl_28851)}), Value(function(w3195, "", 2, {}, 2))}; invoke(t51502, NM(123), SITE(32325), t51503, uint32_t(2)); }); }); ({ const Value t51505[] = {({ const Value t51506 = global(NM(122), SITE(32326)); ({ const Value t51507[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w3196, "", 2, {Value(fl_28851)}, 2))}; invoke(t51506, NM(123), SITE(32327), t51507, uint32_t(2)); }); })}; invoke(t51504, NM(358), SITE(32328), t51505, uint32_t(1)); }); }), ({ const Value t51508[] = {K2_28768, Value(0.28)}; call(G.shade7_3255, undefined, t51508, uint32_t(2)); }), Value(0.7)}; invoke(t51500, NM(210), SITE(32329), t51501, uint32_t(3)); }); });
(void)({ const Value t51509 = P15_28769; ({ const Value t51510[] = {listed({listed({listed({Value(22.0), Value(0.0)}), listed({Value(22.0), Value(((fl_28851 * 3.3) + 14.0))})}), listed({listed({Value(12.0), Value(((fl_28851 * 3.3) + 11.0))}), listed({Value(40.0), Value(((fl_28851 * 3.3) + 11.0))})}), listed({listed({Value(22.0), Value(((fl_28851 * 3.3) + 14.0))}), listed({Value(36.0), Value(((fl_28851 * 3.3) + 11.0))})})}), ({ const Value t51511[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(mat5_28771, undefined, t51511, uint32_t(1)); }), Value(1.6)}; invoke(t51509, NM(210), SITE(32330), t51510, uint32_t(3)); }); });
if (less(get(L5_28775, NM(65), SITE(32331)), Value(0.01), 1)) {
(void)({ const Value t51512[] = {K2_28768, P15_28769, listed({listed({Value(22.0), Value(((fl_28851 * 3.3) + 14.0))})}), G.RED13_3253, Value(1.0), Value(1.0)}; call(G.lampRow_3234, undefined, t51512, uint32_t(6)); });
}
}
}
return undefined;
}
// over14 105283
Value f3224(Value K2_29118, Value n3_29119, Value z_29120, Value i0_29121, Value N8_29122, Value x02_29123, Value dx_29124, Value SP_29125, Value Y_29126) { Globals& G = *now_; 
(void)({ const Value t52061 = G.view4_3132; ({ const Value t52062[] = {K2_29118, n3_29119, z_29120, i0_29121, N8_29122, x02_29123, dx_29124, SP_29125, Y_29126}; invoke(t52061, NM(159), SITE(32670), t52062, uint32_t(9)); }); });
(void)f3068(K2_29118, z_29120, i0_29121, N8_29122, dx_29124, G.backhouse_3321);
Value A3_29127 = ({ Value t52063 = get(K2_29118, NM(646), SITE(32671)); element(t52063, get(K2_29118, NM(647), SITE(32672))); }); Value B14_29128 = ({ Value t52064 = get(K2_29118, NM(646), SITE(32673)); element(t52064, get(K2_29118, NM(649), SITE(32674))); });
if (truthy(({ const bool t52065 = less(z_29120, Value(7000.0), 3); !t52065 ? Value(t52065) : f3225(TX(2212), A3_29127, B14_29128); }))) {
(void)f3213(K2_29118, n3_29119, z_29120, i0_29121, N8_29122, x02_29123, dx_29124, SP_29125, Y_29126);
}
if (truthy(({ const bool t52066 = equal(z_29120, Value(1800.0)); !t52066 ? Value(t52066) : f3225(TX(2213), A3_29127, B14_29128); }))) {
(void)f3209(K2_29118);
}
if (truthy(({ const bool t52067 = less(z_29120, Value(260.0), 2); !t52067 ? Value(t52067) : f3225(TX(2214), A3_29127, B14_29128); }))) {
(void)f3220(K2_29118, z_29120, i0_29121, N8_29122, x02_29123, dx_29124, SP_29125, Y_29126);
}
if (truthy(({ const bool t52068 = (equal(z_29120, Value(95.0)) || equal(z_29120, Value(68.0))); !t52068 ? Value(t52068) : f3225(TX(2215), A3_29127, B14_29128); }))) {
(void)f3121(K2_29118, z_29120, i0_29121, N8_29122, x02_29123, dx_29124, SP_29125, Y_29126, undefined);
}
if (truthy(({ const bool t52069 = (((equal(z_29120, Value(1800.0)) || equal(z_29120, Value(900.0))) || equal(z_29120, Value(480.0))) || equal(z_29120, Value(260.0))); !t52069 ? Value(t52069) : f3225(TX(1991), A3_29127, B14_29128); }))) {
(void)({ const Value t52070[] = {K2_29118, z_29120, i0_29121, N8_29122, x02_29123, dx_29124, SP_29125, Y_29126}; call(G.skyline3_7706, undefined, t52070, uint32_t(8)); });
}
return undefined;
}
Value w3224(const Call& c) { (void)c;  return Value(f3224(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 105452
Value w3241(const Call& c) { (void)c;   const double w_29240 = num(c.fn->held_()[0]); const double h4_29268 = num(c.fn->held_()[1]);  Value __29270 = c[0]; Value e_29271 = c[1]; 
return listed({listed({Value((1.0 + (((w_29240 - 2.0) * num(add(e_29271, Value(1.0)))) / 6.0))), Value(5.0)}), listed({Value((1.0 + (((w_29240 - 2.0) * num(add(e_29271, Value(1.0)))) / 6.0))), Value(h4_29268)})});
}
// q2 108046
Value f3258(double n3_29387, Value sd_29369, double b_29371) { Globals& G = *now_; 
return ({ const Value t52779[] = {sd_29369, Value((3300.0 + n3_29387)), Value(b_29371)}; call(G.hash_268, undefined, t52779, uint32_t(3)); });
}
// over15 109687
Value f3283(Value K2_29733, Value n3_29734, Value z_29735, Value i0_29736, Value N8_29737, Value x02_29738, Value dx_29739, Value SP_29740, Value Y_29741) { Globals& G = *now_; 
if (truthy(({ const Value t53324[] = {K2_29733, TX(646)}; call(G.either_3444, undefined, t53324, uint32_t(2)); }))) {
{
if (equal(z_29735, Value(3600.0))) {
(void)f3261(K2_29733);
}
if (truthy(({ const Value t53328 = ({ const Value t53327 = ({ const Value t53325[] = {K2_29733, TX(2234)}; call(G.either_3444, undefined, t53325, uint32_t(2)); }); truthy(t53327) ? t53327 : ({ const Value t53326[] = {K2_29733, TX(2235)}; call(G.either_3444, undefined, t53326, uint32_t(2)); }); }); !truthy(t53328) ? t53328 : element(G.WALL3_3446, z_29735); }))) {
(void)f3263(K2_29733, n3_29734, z_29735, i0_29736, N8_29737, x02_29738, dx_29739, SP_29740, Y_29741);
}
if (truthy(({ const bool t53332 = (equal(z_29735, Value(95.0)) || equal(z_29735, Value(68.0))); !t53332 ? Value(t53332) : ({ const Value t53331 = get(({ Value t53329 = get(K2_29733, NM(646), SITE(33390)); element(t53329, get(K2_29733, NM(647), SITE(33391))); }), NM(1408), SITE(33392)); truthy(t53331) ? t53331 : get(({ Value t53330 = get(K2_29733, NM(646), SITE(33393)); element(t53330, get(K2_29733, NM(649), SITE(33394))); }), NM(1408), SITE(33395)); }); }))) {
(void)f3121(K2_29733, z_29735, i0_29736, N8_29737, x02_29738, dx_29739, SP_29740, Y_29741, G.SAND2_3418);
}
if (truthy(({ const bool t53334 = equal(z_29735, Value(95.0)); !t53334 ? Value(t53334) : ({ const Value t53333[] = {K2_29733, TX(2234)}; call(G.either_3444, undefined, t53333, uint32_t(2)); }); }))) {
(void)f3268(K2_29733);
}
}
}
if (truthy(({ const bool t53338 = (equal(z_29735, Value(3600.0)) || equal(z_29735, Value(7500.0))); !t53338 ? Value(t53338) : ({ const Value t53337 = ({ const Value t53335[] = {K2_29733, TX(2185)}; call(G.either_3444, undefined, t53335, uint32_t(2)); }); truthy(t53337) ? t53337 : ({ const Value t53336[] = {K2_29733, TX(492)}; call(G.either_3444, undefined, t53336, uint32_t(2)); }); }); }))) {
(void)f3265(K2_29733, n3_29734, z_29735, i0_29736, N8_29737, x02_29738, dx_29739, SP_29740, Y_29741);
}
if (truthy(({ const Value t53339[] = {K2_29733, TX(2237)}; call(G.either_3444, undefined, t53339, uint32_t(2)); }))) {
{
if (truthy(element(G.DOME_3447, z_29735))) {
(void)f3276(K2_29733, n3_29734, z_29735, i0_29736, N8_29737, x02_29738, dx_29739, SP_29740, Y_29741);
}
if (truthy(element(G.POOLS_3449, z_29735))) {
(void)f3278(K2_29733, n3_29734, z_29735, i0_29736, N8_29737, dx_29739);
}
if (truthy(element(G.BLADES_3448, z_29735))) {
(void)f3280(K2_29733, n3_29734, z_29735, i0_29736, N8_29737, x02_29738, dx_29739, SP_29740, Y_29741);
}
if (equal(z_29735, Value(68.0))) {
(void)f3271(K2_29733);
}
}
}
if (truthy(({ const Value t53341 = ({ const Value t53340[] = {K2_29733, TX(2238)}; call(G.either_3444, undefined, t53340, uint32_t(2)); }); !truthy(t53341) ? t53341 : element(G.ROWS_2_3450, z_29735); }))) {
(void)f3281(K2_29733, n3_29734, z_29735, i0_29736, N8_29737, x02_29738, dx_29739, SP_29740, Y_29741);
}
return undefined;
}
Value w3283(const Call& c) { (void)c;  return Value(f3283(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 111970
Value w3339(const Call& c) { (void)c;   const double a2_30219 = num(c.fn->held_()[0]); const double b_30220 = num(c.fn->held_()[1]);  const Value t54411 = listOf(c[0]); Value x_30225 = element(t54411, 0.0); Value y_30226 = element(t54411, 1.0); 
return listed({Value(Jmin(num(x_30225), (a2_30219 + b_30220))), y_30226});
}
// function 118696
Value w3629(const Call& c) { (void)c;   const double r4_32184 = num(c.fn->held_()[0]); const Value li_32186 = c.fn->held_()[1];  Value g_32187 = c[0]; 
return f3622(g_32187, r4_32184, li_32186);
}
// sill2 119358
Value f3656(Value K2_32470, Value q2_32471, Value X_32472) { Globals& G = *now_; 
const Value t59689 = ({ const Value t59688[] = {K2_32470, X_32472}; call(G.quadOf_3775, undefined, t59688, uint32_t(2)); }); needObject(t59689); Value quad2_32473 = get(t59689, NM(1749), SITE(37206));
(void)({ const Value t59690[] = {G.Z0_3747, Value((num(G.Z1_3748) - 0.3)), Value(0.0), Value(0.0), TX(308), Value(0.0), Value(0.0), Value(0.0)}; call(quad2_32473, undefined, t59690, uint32_t(8)); });
const Value t59691 = K2_32470; needObject(t59691); Value c2_32474 = get(t59691, NM(186), SITE(37207)); const Value t59693 = ({ const Value t59692[] = {K2_32470, X_32472}; call(G.quadOf_3775, undefined, t59692, uint32_t(2)); }); needObject(t59693); Value p_32475 = get(t59693, NM(124), SITE(37208));
(void)({ double t59696 = (num(G.Z0_3747) - 0.1); Value t59697 = G.Z1_3748; f3657(Value(t59696), t59697, (-0.9), 0.9, ({ const Value t59694[] = {K2_32470, listed({Value(150.0), Value(156.0), Value(160.0)}), Value((0.75 * num(({ const Value t59695[] = {K2_32470}; call(G.soft5_3756, undefined, t59695, uint32_t(1)); }))))}; call(G.lit5_3757, undefined, t59694, uint32_t(3)); }), c2_32474, p_32475); });
(void)({ double t59699 = (num(G.Z0_3747) - 0.1); Value t59700 = G.Z1_3748; double t59701 = ((-G.T2_3776) - 0.06); double t59702 = (G.T2_3776 + 0.06); f3657(Value(t59699), t59700, t59701, t59702, ({ const Value t59698[] = {K2_32470, listed({Value(30.0), Value(32.0), Value(36.0)}), Value(0.9)}; call(G.lit5_3757, undefined, t59698, uint32_t(3)); }), c2_32474, p_32475); });
{ Value z_32482 = G.Z0_3747;
for (; ({ Value t59704 = z_32482; less(t59704, Value((num(G.Z1_3748) - 0.6)), 0); }); (void)(z_32482 = add(z_32482, Value(1.2)))) {
{
(void)({ Value t59707 = z_32482; Value t59708 = add(z_32482, Value(0.6)); f3657(t59707, t59708, (-0.9), (-0.5), ({ const Value t59705[] = {K2_32470, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.85 * num(({ const Value t59706[] = {K2_32470}; call(G.soft5_3756, undefined, t59706, uint32_t(1)); }))))}; call(G.lit5_3757, undefined, t59705, uint32_t(3)); }), c2_32474, p_32475); });
(void)({ Value t59712 = add(z_32482, Value(0.6)); double t59713 = ({ Value t59709 = G.Z1_3748; Jmin(num(t59709), num(add(z_32482, Value(1.2)))); }); f3657(t59712, Value(t59713), 0.5, 0.9, ({ const Value t59710[] = {K2_32470, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.85 * num(({ const Value t59711[] = {K2_32470}; call(G.soft5_3756, undefined, t59711, uint32_t(1)); }))))}; call(G.lit5_3757, undefined, t59710, uint32_t(3)); }), c2_32474, p_32475); });
}
} }
(void)({ q2_32471; undefined; });
return undefined;
}
// till2 122395
Value f3764(Value i_33289, Value j_33290, double g_33291, Value here3_33271, Value H22_33269, Value Y_33256, Value x02_33253, Value SP_33255) { Globals& G = *now_; 
if (!less(element(here3_33271, j_33290), Value(0.5), 1)) {
return null;
}
double a2_33292 = ({ Value t61452 = element(H22_33269, i_33289); (num(t61452) - num(element(Y_33256, i_33289))); }); double b_33293 = ({ Value t61453 = element(H22_33269, j_33290); (num(t61453) - num(element(Y_33256, j_33290))); }); Value t_33294 = ({ const Value t61454[] = {Value(((a2_33292 - g_33291) / ({ const double t61455 = (a2_33292 - b_33293); truthy(t61455) ? t61455 : 1.0; })))}; call(G.clamp4_264, undefined, t61454, uint32_t(1)); });
return listed({add(x02_33253, Value((num(({ const Value t61456[] = {i_33289, j_33290, t_33294}; call(G.mix3_265, undefined, t61456, uint32_t(3)); })) * num(SP_33255)))), ({ const Value t61457[] = {element(Y_33256, i_33289), element(Y_33256, j_33290), t_33294}; call(G.mix3_265, undefined, t61457, uint32_t(3)); }), ({ const Value t61458[] = {element(H22_33269, i_33289), element(H22_33269, j_33290), t_33294}; call(G.mix3_265, undefined, t61458, uint32_t(3)); })});
}
// baybridge 122975
Value f3814(Value K2_33709, Value X_33710, double D11_33711) { Globals& G = *now_; if (missing(D11_33711)) D11_33711 = 960.0; 
const Value t62276 = K2_33709; needObject(t62276); Value L5_33712 = get(t62276, NM(207), SITE(38814)); Value mixc18_33713 = get(t62276, NM(556), SITE(38815)); Value css12_33714 = get(t62276, NM(555), SITE(38816)); Value tone3_33715 = get(t62276, NM(372), SITE(38817)); double m3_33716 = ({ Value t62277 = get(K2_33709, NM(116), SITE(38818)); (num(t62277) / num(add(Value(D11_33711), get(K2_33709, NM(587), SITE(38819))))); }); Value x_33717 = ({ const Value t62278 = K2_33709; ({ const Value t62279[] = {X_33710, Value(D11_33711)}; invoke(t62278, NM(592), SITE(38820), t62279, uint32_t(2)); }); }); double W9_33718 = 760.0;
if ((less(x_33717, Value((num(get(get(K2_33709, NM(476), SITE(38821)), NM(7), SITE(38822))) - (W9_33718 * m3_33716))), 0) || less(x_33717, add(get(K2_33709, NM(595), SITE(38823)), Value((W9_33718 * m3_33716))), 1))) {
return undefined;
}
Value n3_33719 = ({ const Value t62280[] = {K2_33709}; call(G.eve3_3904, undefined, t62280, uint32_t(1)); }); double dim15_33720 = (0.3 * (1.0 - num(get(L5_33712, NM(576), SITE(38824))))); Value pale2_33721 = ({ const Value t62281[] = {({ const Value t62282[] = {({ const Value t62283[] = {({ const Value t62284[] = {Value(D11_33711), ({ const Value t62285 = L5_33712; ({ const Value t62286[] = {listed({Value(232.0), Value(236.0), Value(236.0)})}; invoke(t62285, NM(193), SITE(38825), t62286, uint32_t(1)); }); })}; call(tone3_33715, undefined, t62284, uint32_t(2)); }), get(L5_33712, NM(104), SITE(38826)), Value(dim15_33720)}; call(mixc18_33713, undefined, t62283, uint32_t(3)); }), listed({Value(246.0), Value(248.0), Value(255.0)}), Value((0.5 * num(n3_33719)))}; call(mixc18_33713, undefined, t62282, uint32_t(3)); })}; call(css12_33714, undefined, t62281, uint32_t(1)); }); Value steel_33722 = ({ const Value t62287[] = {({ const Value t62288[] = {({ const Value t62289[] = {({ const Value t62290[] = {Value(D11_33711), ({ const Value t62291 = L5_33712; ({ const Value t62292[] = {listed({Value(190.0), Value(198.0), Value(202.0)})}; invoke(t62291, NM(193), SITE(38827), t62292, uint32_t(1)); }); })}; call(tone3_33715, undefined, t62290, uint32_t(2)); }), get(L5_33712, NM(104), SITE(38828)), Value(dim15_33720)}; call(mixc18_33713, undefined, t62289, uint32_t(3)); }), listed({Value(200.0), Value(214.0), Value(240.0)}), Value((0.2 * num(n3_33719)))}; call(mixc18_33713, undefined, t62288, uint32_t(3)); })}; call(css12_33714, undefined, t62287, uint32_t(1)); }); Value P15_33723 = ({ const Value t62293[] = {K2_33709, x_33717, ({ const Value t62294 = K2_33709; ({ const Value t62295[] = {Value(0.0), Value(D11_33711)}; invoke(t62294, NM(593), SITE(38829), t62295, uint32_t(2)); }); }), Value(m3_33716), TX(308)}; call(G.pen6_3895, undefined, t62293, uint32_t(5)); }); double T6_33724 = 285.0; Value cab3_33725 = Value(array()); Value han_33726 = Value(array()); Value beads_33727 = Value(array());
{ double a2_33732 = (-399.0);
for (; (a2_33732 <= 399.0); (void)(a2_33732 = (a2_33732 + 14.25))) {
{
(void)({ const Value t62297 = cab3_33725; ({ const Value t62298[] = {listed({Value(a2_33732), f3815(a2_33732, T6_33724)})}; invoke(t62297, NM(2), SITE(38830), t62298, uint32_t(1)); }); });
if ((std::fabs(a2_33732) < 392.0)) {
{
(void)({ const Value t62299 = han_33726; ({ const Value t62300[] = {listed({listed({Value(a2_33732), f3815(a2_33732, T6_33724)}), listed({Value(a2_33732), Value(55.0)})})}; invoke(t62299, NM(2), SITE(38831), t62300, uint32_t(1)); }); });
(void)({ const Value t62301 = beads_33727; ({ const Value t62302[] = {listed({Value(a2_33732), f3815(a2_33732, T6_33724)})}; invoke(t62301, NM(2), SITE(38832), t62302, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t62303 = P15_33723; ({ const Value t62304[] = {listed({listed({Value((-W9_33718)), Value(4.0)}), listed({Value((-399.0)), Value(50.0)}), listed({Value(399.0), Value(50.0)}), listed({Value(W9_33718), Value(4.0)}), listed({Value(W9_33718), Value(0.0)}), listed({Value((W9_33718 - 40.0)), Value(0.0)}), listed({Value(399.0), Value(42.0)}), listed({Value((-399.0)), Value(42.0)}), listed({Value(((-W9_33718) + 40.0)), Value(0.0)}), listed({Value((-W9_33718)), Value(0.0)})}), steel_33722, Value(false)}; invoke(t62303, NM(562), SITE(38833), t62304, uint32_t(3)); }); });
(void)({ const Value t62305 = P15_33723; ({ const Value t62306[] = {listed({listed({listed({Value((-W9_33718)), Value(8.0)}), listed({Value((-399.0)), Value(55.0)}), listed({Value(399.0), Value(55.0)}), listed({Value(W9_33718), Value(8.0)})})}), pale2_33721, Value(Jmax(1.0, (3.0 * m3_33716)))}; invoke(t62305, NM(210), SITE(38834), t62306, uint32_t(3)); }); });
{ double a2_33733 = ((-W9_33718) + 90.0);
for (; (a2_33733 < W9_33718); (void)(a2_33733 = (a2_33733 + 60.0))) {
if ((std::fabs(a2_33733) > 405.0)) {
(void)({ const Value t62308 = P15_33723; ({ const Value t62309[] = {Value((a2_33733 - 3.0)), Value(0.0), Value(6.0), ({ const Value t62310[] = {Value(40.0), Value(3.0), Value(((std::fabs(a2_33733) - 399.0) / (W9_33718 - 399.0)))}; call(G.mix3_265, undefined, t62310, uint32_t(3)); }), steel_33722, Value(false)}; invoke(t62308, NM(476), SITE(38835), t62309, uint32_t(6)); }); });
}
} }
Value tr_33729 = Value(array());
{ double a2_33734 = (-399.0);
for (; (a2_33734 < 399.0); (void)(a2_33734 = (a2_33734 + 14.25))) {
(void)({ const Value t62312 = tr_33729; ({ const Value t62313[] = {listed({listed({Value(a2_33734), Value(44.0)}), listed({Value((a2_33734 + 7.0)), Value(52.0)}), listed({Value((a2_33734 + 14.25)), Value(44.0)})})}; invoke(t62312, NM(2), SITE(38836), t62313, uint32_t(1)); }); });
} }
(void)({ const Value t62314 = P15_33723; ({ const Value t62315[] = {tr_33729, ({ const Value t62316[] = {({ const Value t62317[] = {get(L5_33712, NM(104), SITE(38837)), get(L5_33712, NM(579), SITE(38838)), Value(0.4)}; call(mixc18_33713, undefined, t62317, uint32_t(3)); }), Value(0.5)}; call(css12_33714, undefined, t62316, uint32_t(2)); }), Value(0.5)}; invoke(t62314, NM(210), SITE(38839), t62315, uint32_t(3)); }); });
(void)({ const Value t62318 = P15_33723; ({ const Value t62319[] = {han_33726, pale2_33721, Value(0.45)}; invoke(t62318, NM(210), SITE(38840), t62319, uint32_t(3)); }); });
(void)({ const Value t62320 = P15_33723; ({ const Value t62321[] = {listed({cab3_33725}), pale2_33721, Value(Jmax(1.0, (2.2 * m3_33716)))}; invoke(t62320, NM(210), SITE(38841), t62321, uint32_t(3)); }); });
for (Walk t62322(listed({Value((-1.0)), Value(1.0)})); t62322.next();) { Value d_33735 = t62322.now();
{
(void)({ const Value t62323 = P15_33723; ({ const Value t62324[] = {listed({listed({Value(((num(d_33735) * T6_33724) - 9.0)), Value(0.0)}), listed({Value(((num(d_33735) * T6_33724) - 5.0)), Value(126.0)}), listed({Value(((num(d_33735) * T6_33724) - 1.6)), Value(126.0)}), listed({Value(((num(d_33735) * T6_33724) - 3.6)), Value(0.0)})}), pale2_33721, Value(false)}; invoke(t62323, NM(562), SITE(38842), t62324, uint32_t(3)); }); });
(void)({ const Value t62325 = P15_33723; ({ const Value t62326[] = {listed({listed({Value(((num(d_33735) * T6_33724) + 9.0)), Value(0.0)}), listed({Value(((num(d_33735) * T6_33724) + 5.0)), Value(126.0)}), listed({Value(((num(d_33735) * T6_33724) + 1.6)), Value(126.0)}), listed({Value(((num(d_33735) * T6_33724) + 3.6)), Value(0.0)})}), pale2_33721, Value(false)}; invoke(t62325, NM(562), SITE(38843), t62326, uint32_t(3)); }); });
for (Walk t62327(listed({Value(62.0), Value(96.0), Value(118.0)})); t62327.next();) { Value h4_33736 = t62327.now();
(void)({ const Value t62328 = P15_33723; ({ const Value t62329[] = {Value(((num(d_33735) * T6_33724) - 6.0)), h4_33736, Value(12.0), Value(4.0), pale2_33721, Value(false)}; invoke(t62328, NM(476), SITE(38844), t62329, uint32_t(6)); }); });
}
(void)({ const Value t62330 = P15_33723; ({ const Value t62331[] = {Value(((num(d_33735) * T6_33724) - 16.0)), Value(0.0), Value(32.0), Value(6.0), steel_33722, Value(false)}; invoke(t62330, NM(476), SITE(38845), t62331, uint32_t(6)); }); });
}
}
if (less(n3_33719, Value(0.03), 1)) {
{
Value d_33737 = ({ const Value t62332[] = {K2_33709}; call(G.dayOf2_3892, undefined, t62332, uint32_t(1)); }); Value q2_33738 = ((less(d_33737, Value(80.0), 1) && less(d_33737, Value(270.0), 0)) ? listed({Value(236.0), Value(246.0), Value(255.0)}) : listed({Value(255.0), Value(226.0), Value(176.0)})); Value q22_33739 = ({ Value t62334 = listed({listed({Value(255.0), Value(120.0), Value(130.0)}), listed({Value(150.0), Value(255.0), Value(190.0)}), listed({Value(160.0), Value(200.0), Value(255.0)})}); element(t62334, Jmod(std::floor((num(({ const Value t62333[] = {K2_33709}; call(G.hourOf_3893, undefined, t62333, uint32_t(1)); })) * 2.0)), 3.0)); });
(void)({ const Value t62335[] = {K2_33709, P15_33723, ({ const Value t62336 = beads_33727; ({ const Value t62337[] = {Value(function(w3816, "", 2, {}, 2))}; invoke(t62336, NM(70), SITE(38846), t62337, uint32_t(1)); }); }), ((less(d_33737, Value(334.0), 1) || less(d_33737, Value(6.0), 0)) ? q22_33739 : q2_33738), n3_33719, Value(1.1)}; call(G.lampRow_3234, undefined, t62335, uint32_t(6)); });
const Value t62338 = K2_33709; needObject(t62338); Value c2_33740 = get(t62338, NM(186), SITE(38847));
(void)({ const Value t62340 = ({ const Value t62339[] = {listed({Value(255.0), Value(210.0), Value(150.0)}), Value((0.8 * num(n3_33719)))}; call(css12_33714, undefined, t62339, uint32_t(2)); }); set(c2_33740, NM(27), t62340, SITE(38848)); t62340; });
{ double e_33743 = 0.0;
for (; (e_33743 < 26.0); (e_33743 = (e_33743 + 1.0))) {
{
double u_33744 = (Jmod((Jmod(({ double t62345 = ({ double t62343 = ({ Value t62342 = get(K2_33709, NM(502), SITE(38849)); (num(t62342) * (truthy(double(i32(e_33743) & i32(1.0))) ? 17.0 : (-15.0))); }); (t62343 + (e_33743 * 61.0)); }); (t62345 + (9.0 * num(({ const Value t62344[] = {Value(4.0), Value(e_33743)}; call(G.hash_268, undefined, t62344, uint32_t(2)); })))); }), (2.0 * W9_33718)) + (2.0 * W9_33718)), (2.0 * W9_33718)) - W9_33718);
(void)({ const Value t62349 = ({ const Value t62346[] = {(truthy(double(i32(e_33743) & i32(1.0))) ? listed({Value(255.0), Value(92.0), Value(70.0)}) : listed({Value(255.0), Value(240.0), Value(210.0)})), Value(({ double t62348 = (0.85 * num(n3_33719)); (t62348 * num(({ const Value t62347[] = {Value(((W9_33718 - std::fabs(u_33744)) / 80.0))}; call(G.clamp4_264, undefined, t62347, uint32_t(1)); }))); }))}; call(css12_33714, undefined, t62346, uint32_t(2)); }); set(c2_33740, NM(27), t62349, SITE(38850)); t62349; });
(void)({ const Value t62350 = c2_33740; ({ const Value t62351[] = {({ const Value t62352 = P15_33723; ({ const Value t62353[] = {Value(u_33744)}; invoke(t62352, NM(477), SITE(38851), t62353, uint32_t(1)); }); }), Value((num(({ const Value t62354 = P15_33723; ({ const Value t62355[] = {({ const Value t62356[] = {Value(54.0), Value(10.0), ({ const Value t62357[] = {Value(std::fabs(u_33744)), Value(399.0), Value(W9_33718)}; call(G.ease_267, undefined, t62357, uint32_t(3)); })}; call(G.mix3_265, undefined, t62356, uint32_t(3)); })}; invoke(t62354, NM(560), SITE(38852), t62355, uint32_t(1)); }); })) - 1.0)), Value(1.6), Value(1.2)}; invoke(t62350, NM(46), SITE(38853), t62351, uint32_t(4)); }); });
}
} }
for (Walk t62358(listed({Value((-1.0)), Value(1.0)})); t62358.next();) { Value e_33745 = t62358.now();
{
(void)({ const Value t62359[] = {K2_33709, ({ const Value t62360 = P15_33723; ({ const Value t62361[] = {Value((num(e_33745) * T6_33724))}; invoke(t62360, NM(477), SITE(38854), t62361, uint32_t(1)); }); }), ({ const Value t62362 = P15_33723; ({ const Value t62363[] = {Value(90.0)}; invoke(t62362, NM(560), SITE(38855), t62363, uint32_t(1)); }); }), Value((60.0 * m3_33716)), G.WHITE25_3884, Value((0.3 * num(n3_33719)))}; call(G.glow3_3175, undefined, t62359, uint32_t(6)); });
(void)({ const Value t62364[] = {K2_33709, ({ const Value t62365 = P15_33723; ({ const Value t62366[] = {Value((num(e_33745) * T6_33724))}; invoke(t62365, NM(477), SITE(38856), t62366, uint32_t(1)); }); }), ({ const Value t62367 = K2_33709; ({ const Value t62368[] = {Value(0.0), Value(D11_33711)}; invoke(t62367, NM(593), SITE(38857), t62368, uint32_t(2)); }); }), Value((12.0 * m3_33716)), Value(26.0), G.WHITE25_3884, Value((0.3 * num(n3_33719)))}; call(G.mirror8_3979, undefined, t62364, uint32_t(7)); });
}
}
}
}
return undefined;
}
// function 123033
Value w3818(const Call& c) { (void)c;   const Value a2_33748 = c.fn->held_()[0]; const double w_33749 = num(c.fn->held_()[1]);  Value __33763 = c[0]; Value e_33764 = c[1]; 
return listed({listed({a2_33748, Value((0.3 + (num(e_33764) * 0.34)))}), listed({add(a2_33748, Value(w_33749)), Value((0.3 + (num(e_33764) * 0.34)))})});
}
// vend 123106
Value f3825(Value K2_33796, Value P15_33797, Value a2_33798, Value s2_33799, double w_33800) { Globals& G = *now_; if (missing(w_33800)) w_33800 = 1.02; 
const Value t62580 = K2_33796; needObject(t62580); Value L5_33801 = get(t62580, NM(207), SITE(38917)); Value f3_33802 = ({ const Value t62581[] = {K2_33796}; call(G.near6_3171, undefined, t62581, uint32_t(1)); }); Value q2_33803 = ({ Value t62583 = listed({listed({Value(214.0), Value(40.0), Value(40.0)}), listed({Value(238.0), Value(238.0), Value(234.0)}), listed({Value(30.0), Value(92.0), Value(170.0)}), listed({Value(238.0), Value(238.0), Value(234.0)}), listed({Value(34.0), Value(128.0), Value(84.0)})}); element(t62583, ({ const Value t62582[] = {s2_33799, Value(5.0)}; call(G.mod2_3958, undefined, t62582, uint32_t(2)); })); }); Value n3_33804 = ({ const Value t62584[] = {K2_33796}; call(G.eve3_3904, undefined, t62584, uint32_t(1)); });
if (less(n3_33804, Value(0.03), 1)) {
{
(void)({ const Value t62585[] = {K2_33796, ({ const Value t62586 = P15_33797; ({ const Value t62587[] = {add(a2_33798, Value((w_33800 / 2.0)))}; invoke(t62586, NM(477), SITE(38918), t62587, uint32_t(1)); }); }), ({ const Value t62588 = P15_33797; ({ const Value t62589[] = {Value(1.1)}; invoke(t62588, NM(560), SITE(38919), t62589, uint32_t(1)); }); }), Value((2.2 * num(get(P15_33797, NM(302), SITE(38920))))), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.42 * num(n3_33804)))}; call(G.glow3_3175, undefined, t62585, uint32_t(6)); });
}
}
(void)({ const Value t62590 = P15_33797; ({ const Value t62591[] = {a2_33798, Value(0.06), Value(w_33800), Value(1.78), ({ const Value t62592[] = {q2_33803}; call(f3_33802, undefined, t62592, uint32_t(1)); })}; invoke(t62590, NM(476), SITE(38921), t62591, uint32_t(5)); }); });
(void)({ const Value t62593 = P15_33797; ({ const Value t62594[] = {add(a2_33798, Value(0.07)), Value(0.84), Value((w_33800 - 0.14)), Value(0.9), ({ const Value t62595 = K2_33796; ({ const Value t62596[] = {({ const Value t62597 = K2_33796; ({ const Value t62598[] = {({ const Value t62599 = L5_33801; ({ const Value t62600[] = {listed({Value(216.0), Value(224.0), Value(228.0)})}; invoke(t62599, NM(193), SITE(38922), t62600, uint32_t(1)); }); }), listed({Value(246.0), Value(252.0), Value(255.0)}), n3_33804}; invoke(t62597, NM(556), SITE(38923), t62598, uint32_t(3)); }); })}; invoke(t62595, NM(555), SITE(38924), t62596, uint32_t(1)); }); })}; invoke(t62593, NM(476), SITE(38925), t62594, uint32_t(5)); }); });
if (less(get(P15_33797, NM(302), SITE(38926)), Value(5.0), 1)) {
{
{ double j_33805 = 0.0;
for (; (j_33805 < 3.0); (j_33805 = (j_33805 + 1.0))) {
{ double e_33806 = 0.0;
for (; (e_33806 < 7.0); (e_33806 = (e_33806 + 1.0))) {
(void)({ const Value t62603 = P15_33797; ({ const Value t62604[] = {({ Value t62605 = add(a2_33798, Value(0.1)); add(t62605, Value(((e_33806 * (w_33800 - 0.2)) / 7.0))); }), Value((0.9 + (j_33805 * 0.28))), Value((((w_33800 - 0.2) / 7.0) * 0.7)), Value(0.19), ({ const Value t62606[] = {({ Value t62608 = G.BAND_3891; element(t62608, Jmod(double(i32(num(add(Value(({ double t62607 = (e_33806 * 3.0); (t62607 + (j_33805 * 5.0)); })), s2_33799))) & i32(255.0)), 9.0)); })}; call(f3_33802, undefined, t62606, uint32_t(1)); }), Value(false)}; invoke(t62603, NM(476), SITE(38927), t62604, uint32_t(6)); }); });
} }
} }
(void)({ const Value t62609 = P15_33797; ({ const Value t62610[] = {listed({listed({listed({add(a2_33798, Value(0.07)), Value(1.16)}), listed({Value((num(add(a2_33798, Value(w_33800))) - 0.07)), Value(1.16)})}), listed({listed({add(a2_33798, Value(0.07)), Value(1.44)}), listed({Value((num(add(a2_33798, Value(w_33800))) - 0.07)), Value(1.44)})})}), ({ const Value t62611 = K2_33796; ({ const Value t62612[] = {G.BLACK21_3887, Value(0.3)}; invoke(t62611, NM(555), SITE(38928), t62612, uint32_t(2)); }); }), Value(0.6)}; invoke(t62609, NM(210), SITE(38929), t62610, uint32_t(3)); }); });
(void)({ const Value t62613 = P15_33797; ({ const Value t62614[] = {add(a2_33798, Value(0.14)), Value(0.2), Value((w_33800 * 0.56)), Value(0.24), ({ const Value t62615[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(f3_33802, undefined, t62615, uint32_t(1)); }), Value(false)}; invoke(t62613, NM(476), SITE(38930), t62614, uint32_t(6)); }); });
(void)({ const Value t62616 = P15_33797; ({ const Value t62617[] = {add(a2_33798, Value((w_33800 * 0.78))), Value(0.46), Value(0.14), Value(0.26), ({ const Value t62618[] = {listed({Value(200.0), Value(202.0), Value(204.0)})}; call(f3_33802, undefined, t62618, uint32_t(1)); }), Value(false)}; invoke(t62616, NM(476), SITE(38931), t62617, uint32_t(6)); }); });
}
}
return undefined;
}
// function 123978
Value w3924(const Call& c) { (void)c;   const double x_34407 = num(c.fn->held_()[0]); const double w_34408 = num(c.fn->held_()[1]); const double y_34416 = num(c.fn->held_()[2]);  Value __34421 = c[0]; Value e_34422 = c[1]; 
return listed({listed({Value(((x_34407 - (w_34408 * 0.43)) + ((num(e_34422) * w_34408) * 0.172))), Value(y_34416)}), listed({Value(((x_34407 - (w_34408 * 0.43)) + ((num(e_34422) * w_34408) * 0.172))), Value((y_34416 + (w_34408 * 0.13)))})});
}
// warehouses 124769
Value f3977(Value K2_34922, Value i_34923, Value T6_34924) { Globals& G = *now_; 
Value P15_34925 = ({ const Value t65738[] = {K2_34922, T6_34924}; call(G.at10_4012, undefined, t65738, uint32_t(2)); }); Value f3_34926 = ({ const Value t65739[] = {K2_34922}; call(G.near6_3171, undefined, t65739, uint32_t(1)); }); Value s2_34927 = get(i_34923, NM(492), SITE(40379));
{ double e_34928 = 0.0;
for (; (e_34928 < 3.0); (e_34928 = (e_34928 + 1.0))) {
{
double a2_34929 = ((-25.0) + (e_34928 * 17.0));
(void)({ const Value t65741 = P15_34925; ({ const Value t65742[] = {Value(a2_34929), Value(0.0), Value(16.0), Value(7.0), ({ const Value t65743[] = {listed({Value(160.0), Value(84.0), Value(64.0)})}; call(f3_34926, undefined, t65743, uint32_t(1)); })}; invoke(t65741, NM(476), SITE(40380), t65742, uint32_t(5)); }); });
(void)({ const Value t65744 = P15_34925; ({ const Value t65745[] = {listed({listed({Value((a2_34929 - 0.4)), Value(7.0)}), listed({Value((a2_34929 + 8.0)), Value(10.4)}), listed({Value((a2_34929 + 16.4)), Value(7.0)})}), ({ const Value t65746[] = {listed({Value(88.0), Value(92.0), Value(98.0)})}; call(f3_34926, undefined, t65746, uint32_t(1)); })}; invoke(t65744, NM(562), SITE(40381), t65745, uint32_t(2)); }); });
(void)({ const Value t65747 = P15_34925; ({ const Value t65748[] = {Value((a2_34929 + 5.0)), Value(0.0), Value(6.0), Value(4.6), ({ const Value t65749[] = {listed({Value(58.0), Value(74.0), Value(66.0)})}; call(f3_34926, undefined, t65749, uint32_t(1)); })}; invoke(t65747, NM(476), SITE(40382), t65748, uint32_t(5)); }); });
for (Walk t65750(listed({Value(1.6), Value(12.4)})); t65750.next();) { Value x_34930 = t65750.now();
(void)({ const Value t65751 = P15_34925; ({ const Value t65752[] = {add(Value(a2_34929), x_34930), Value(3.4), Value(2.0), Value(1.8), ({ const Value t65753 = K2_34922; ({ const Value t65754[] = {({ const Value t65755 = K2_34922; ({ const Value t65756[] = {({ const Value t65757 = get(K2_34922, NM(207), SITE(40383)); ({ const Value t65758[] = {listed({Value(74.0), Value(82.0), Value(90.0)})}; invoke(t65757, NM(193), SITE(40384), t65758, uint32_t(1)); }); }), G.WARM25_3885, Value((0.8 * num(({ const Value t65759[] = {K2_34922, ({ const Value t65760[] = {s2_34927, Value(e_34928), x_34930}; call(G.hash_268, undefined, t65760, uint32_t(3)); }), Value(0.6)}; call(G.windows2_3905, undefined, t65759, uint32_t(3)); }))))}; invoke(t65755, NM(556), SITE(40385), t65756, uint32_t(3)); }); })}; invoke(t65753, NM(555), SITE(40386), t65754, uint32_t(1)); }); })}; invoke(t65751, NM(476), SITE(40387), t65752, uint32_t(5)); }); });
}
(void)({ const Value t65761 = P15_34925; ({ const Value t65762[] = {Value(a2_34929), Value(5.6), Value(16.0), Value(0.3), ({ const Value t65763[] = {listed({Value(216.0), Value(206.0), Value(190.0)})}; call(f3_34926, undefined, t65763, uint32_t(1)); }), Value(false)}; invoke(t65761, NM(476), SITE(40388), t65762, uint32_t(6)); }); });
(void)({ const Value t65764 = P15_34925; ({ const Value t65765[] = {add(({ Value t65766 = listed({TX(2533), TX(2534), TX(2535)}); element(t65766, e_34928); }), TX(2536)), Value((a2_34929 + 8.0)), Value(7.4), Value(1.0), ({ const Value t65767[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_34926, undefined, t65767, uint32_t(1)); })}; invoke(t65764, NM(39), SITE(40389), t65765, uint32_t(5)); }); });
}
} }
{ double e_34931 = 0.0;
for (; (e_34931 < 4.0); (e_34931 = (e_34931 + 1.0))) {
(void)({ const Value t65769 = P15_34925; ({ const Value t65770[] = {Value(((-26.0) + (e_34931 * 6.6))), Value(0.0), Value(6.1), Value(2.5), ({ const Value t65771[] = {({ Value t65773 = G.BAND_3891; element(t65773, ({ const Value t65772[] = {add(s2_34927, Value((e_34931 * 3.0))), Value(8.0)}; call(G.mod2_3958, undefined, t65772, uint32_t(2)); })); })}; call(f3_34926, undefined, t65771, uint32_t(1)); })}; invoke(t65769, NM(476), SITE(40390), t65770, uint32_t(5)); }); });
} }
(void)({ const Value t65774[] = {K2_34922, add(get(i_34923, NM(103), SITE(40391)), Value(17.0)), Value((num(get(i_34923, NM(493), SITE(40392))) - 2.4)), TX(2194), Value(1.0), s2_34927}; call(G.park3_4015, undefined, t65774, uint32_t(6)); });
return undefined;
}
Value w3977(const Call& c) { (void)c;  return Value(f3977(c[0], c[1], c[2])); }
// function 129154
Value w4051(const Call& c) { (void)c;     Value q2_35507 = c[0]; 
return Value((truthy(get(q2_35507, NM(1786), SITE(40982))) ? 1.0 : 0.0));
}
// function 130186
Value w4224(const Call& c) { (void)c;   const Value m3_36664 = c.fn->held_()[0]; const Value z_36665 = c.fn->held_()[1];  Value q2_36667 = c[0]; 
return listed({Value((num(m3_36664) - num(get(q2_36667, NM(103), SITE(42449))))), Value(({ Value t68808 = get(q2_36667, NM(493), SITE(42450)); (num(t68808) - num(element(z_36665, 1.0))); })), Value(1.0)});
}
// poly2 132376
Value f4430(Value p_38319, Value col_38320, Value L5_38283) { 
return ({ const Value t71473 = L5_38283; ({ const Value t71474[] = {listed({Value(2.0), p_38319, Value(0.0), col_38320})}; invoke(t71473, NM(2), SITE(44013), t71474, uint32_t(1)); }); });
}
// free4 134805
bool f4490(Value s3_38733, Value w_38728) { 
{ double a2_38734 = (-500.0);
for (; (a2_38734 <= 2100.0); (void)(a2_38734 = (a2_38734 + 260.0))) {
{
Value q2_38735 = ({ const Value t72060 = w_38728; ({ const Value t72061[] = {add(s3_38733, Value(a2_38734)), Value(12.0)}; invoke(t72060, NM(81), SITE(44189), t72061, uint32_t(2)); }); });
if (truthy(({ const Value t72062 = get(q2_38735, NM(720), SITE(44190)); truthy(t72062) ? t72062 : get(q2_38735, NM(751), SITE(44191)); }))) {
return false;
}
}
} }
return true;
}
// mend 134845
Value f4491(Value w_38740, Value P15_38741, Value at19_38742, double S03_38743, Value S110_38744) { Globals& G = *now_; 
Value lies3_38745 = (truthy(get(w_38740, NM(482), SITE(44200))) ? ({ Value t72066 = ({ const Value t72063[] = {w_38740}; call(G.siteOf_4402, undefined, t72063, uint32_t(1)); }); Value t72067 = ({ const Value t72064[] = {Value((S03_38743 - num(get(get(w_38740, NM(482), SITE(44192)), NM(103), SITE(44193))))), Value((-62.0))}; call(G.max10_4406, undefined, t72064, uint32_t(2)); }); Value t72068 = ({ const Value t72065[] = {Value((num(S110_38744) - num(get(get(w_38740, NM(482), SITE(44194)), NM(103), SITE(44195))))), get(get(w_38740, NM(482), SITE(44196)), NM(101), SITE(44197))}; call(G.min10_4405, undefined, t72065, uint32_t(2)); }); f4447(t72066, t72067, t72068, get(get(w_38740, NM(482), SITE(44198)), NM(1852), SITE(44199))); }) : null);
if (truthy(({ const Value t72070 = lies3_38745; !truthy(t72070) ? t72070 : Value(((!truthy(lengthOf(lies3_38745, SITE(44201))) || ({ double t72069 = (S03_38743 - num(get(get(w_38740, NM(482), SITE(44202)), NM(103), SITE(44203)))); less(Value(t72069), get(get(w_38740, NM(482), SITE(44204)), NM(101), SITE(44205)), 1); })) || ((num(S110_38744) - num(get(get(w_38740, NM(482), SITE(44206)), NM(103), SITE(44207)))) < (-62.0)))); }))) {
return null;
}
Value A3_38746 = (truthy(lies3_38745) ? made(SHAPE(687), {Value(function(w4492, "strips", 0, {}, 2)), Value(function(w4493, "marks", 0, {}, 2)), Value(function(w4494, "look", 0, {w_38740}, 2))}) : ({ const Value t72071[] = {w_38740}; call(G.ageOf_1840, undefined, t72071, uint32_t(1)); })); Value V5_38747 = Value(array()); double step5_38748 = ({ Value t72072 = get(element(P15_38741, 1.0), NM(103), SITE(44208)); (num(t72072) - num(get(element(P15_38741, 0.0), NM(103), SITE(44209)))); });







for (Walk t72073(({ const Value t72074 = A3_38746; ({ const Value t72075[] = {Value(S03_38743), S110_38744}; invoke(t72074, NM(1409), SITE(44210), t72075, uint32_t(2)); }); })); t72073.next();) { Value q2_38878 = t72073.now();
if (({ Value t72076 = get(q2_38878, NM(1410), SITE(44211)); !equal(t72076, ({ 0.0; undefined; })); })) {
{
{ Value s2_38879 = get(q2_38878, NM(60), SITE(44212));
for (; ({ Value t72078 = s2_38879; less(t72078, Value((num(get(q2_38878, NM(129), SITE(44213))) - 0.01)), 0); }); ) {
{
Value e_38880 = ({ const Value t72079[] = {get(q2_38878, NM(129), SITE(44214)), Value((num(add(({ const Value t72080[] = {Value(((num(s2_38879) / step5_38748) + 0.000001))}; call(G.floor7_4407, undefined, t72080, uint32_t(1)); }), Value(1.0))) * step5_38748))}; call(G.min10_4405, undefined, t72079, uint32_t(2)); }); Value c0_38882 = ({ Value t72081 = get(q2_38878, NM(116), SITE(44215)); f4497(t72081, f4514(s2_38879, q2_38878)); }); Value c1_38883 = ({ Value t72082 = get(q2_38878, NM(116), SITE(44216)); f4497(t72082, f4514(e_38880, q2_38878)); }); Value l0_38884 = ({ Value t72085 = s2_38879; f4495(t72085, ({ const Value t72083 = q2_38878; ({ const Value t72084[] = {s2_38879}; invoke(t72083, NM(1085), SITE(44217), t72084, uint32_t(1)); }); }), P15_38741, S03_38743, step5_38748, at19_38742); }); Value l1_38885 = ({ Value t72088 = s2_38879; f4495(t72088, ({ const Value t72086 = q2_38878; ({ const Value t72087[] = {s2_38879}; invoke(t72086, NM(1086), SITE(44218), t72087, uint32_t(1)); }); }), P15_38741, S03_38743, step5_38748, at19_38742); }); Value r0_38886 = f4495(e_38880, ({ const Value t72089 = q2_38878; ({ const Value t72090[] = {e_38880}; invoke(t72089, NM(1085), SITE(44219), t72090, uint32_t(1)); }); }), P15_38741, S03_38743, step5_38748, at19_38742); Value r12_38887 = f4495(e_38880, ({ const Value t72091 = q2_38878; ({ const Value t72092[] = {e_38880}; invoke(t72091, NM(1086), SITE(44220), t72092, uint32_t(1)); }); }), P15_38741, S03_38743, step5_38748, at19_38742);
(void)f4496(l1_38885, 0.0, 0.0, 0.0, c0_38882, V5_38747);
(void)f4496(l0_38884, 0.0, 0.0, 0.0, c0_38882, V5_38747);
(void)f4496(r0_38886, 0.0, 0.0, 0.0, c1_38883, V5_38747);
(void)f4496(l1_38885, 0.0, 0.0, 0.0, c0_38882, V5_38747);
(void)f4496(r0_38886, 0.0, 0.0, 0.0, c1_38883, V5_38747);
(void)f4496(r12_38887, 0.0, 0.0, 0.0, c1_38883, V5_38747);
(void)(s2_38879 = e_38880);
}
} }
}
} else {
if (truthy(get(q2_38878, NM(750), SITE(44221)))) {
{
Value l_38890 = listed({listed({get(q2_38878, NM(60), SITE(44222)), ({ const Value t72093 = q2_38878; ({ const Value t72094[] = {get(q2_38878, NM(60), SITE(44223))}; invoke(t72093, NM(1086), SITE(44224), t72094, uint32_t(1)); }); })})});
{ double s2_38891 = (num(({ const Value t72096[] = {Value(((num(get(q2_38878, NM(60), SITE(44225))) / step5_38748) + 0.01))}; call(G.ceil_4408, undefined, t72096, uint32_t(1)); })) * step5_38748);
for (; ({ double t72097 = s2_38891; less(Value(t72097), get(q2_38878, NM(129), SITE(44226)), 0); }); (void)(s2_38891 = (s2_38891 + step5_38748))) {
(void)({ const Value t72098 = l_38890; ({ const Value t72099[] = {listed({Value(s2_38891), ({ const Value t72100 = q2_38878; ({ const Value t72101[] = {Value(s2_38891)}; invoke(t72100, NM(1086), SITE(44227), t72101, uint32_t(1)); }); })})}; invoke(t72098, NM(2), SITE(44228), t72099, uint32_t(1)); }); });
} }
(void)({ const Value t72102 = l_38890; ({ const Value t72103[] = {listed({get(q2_38878, NM(129), SITE(44229)), ({ const Value t72104 = q2_38878; ({ const Value t72105[] = {get(q2_38878, NM(129), SITE(44230))}; invoke(t72104, NM(1086), SITE(44231), t72105, uint32_t(1)); }); })})}; invoke(t72102, NM(2), SITE(44232), t72103, uint32_t(1)); }); });
(void)f4510(l_38890, Value(0.05), listed({Value(0.6), Value(0.6), Value(0.6)}), undefined, step5_38748, S03_38743, S110_38744, V5_38747, P15_38741, at19_38742);
}
}
}
}
if (truthy(lies3_38745)) {
{

for (Walk t72106(lies3_38745); t72106.next();) { Value q2_38895 = t72106.now();
if (!truthy(get(q2_38895, NM(186), SITE(44233)))) {
if (truthy(get(q2_38895, NM(124), SITE(44234)))) { (void)({ Value t72107 = f4515(get(q2_38895, NM(124), SITE(44235)), w_38740); f4502(t72107, get(q2_38895, NM(116), SITE(44236)), lies3_38745, w_38740, A3_38746, S03_38743, S110_38744, step5_38748, P15_38741, at19_38742, V5_38747); });
 } else { (void)({ Value t72108 = f4515(get(q2_38895, NM(117), SITE(44237)), w_38740); Value t72109 = get(q2_38895, NM(4), SITE(44238)); f4510(t72108, t72109, get(q2_38895, NM(116), SITE(44239)), undefined, step5_38748, S03_38743, S110_38744, V5_38747, P15_38741, at19_38742); });
 }
}
}
}
}
Value L5_38757 = Value(array());
{ Value j_38896 = ({ const Value t72111[] = {Value(((S03_38743 - 80.0) / G.CELL6_1813))}; call(G.floor7_4407, undefined, t72111, uint32_t(1)); });
for (; less(Value(({ Value t72112 = j_38896; (num(t72112) * G.CELL6_1813); })), S110_38744, 0); (j_38896 = Value((num(j_38896) + 1.0)))) {
for (Walk t72113(({ const Value t72114 = A3_38746; ({ const Value t72115[] = {j_38896}; invoke(t72114, NM(1215), SITE(44240), t72115, uint32_t(1)); }); })); t72113.next();) { Value m3_38897 = t72113.now();
{
if (truthy(({ const Value t72117 = ({ const Value t72116 = get(m3_38897, NM(648), SITE(44241)); truthy(t72116) ? t72116 : Value(less(get(m3_38897, NM(129), SITE(44242)), Value(S03_38743), 0)); }); truthy(t72117) ? t72117 : Value(less(get(m3_38897, NM(60), SITE(44243)), S110_38744, 1)); }))) {
continue;
}
if (equal(get(m3_38897, NM(174), SITE(44244)), TX(965))) {
(void)({ const Value t72118 = L5_38757; ({ const Value t72119[] = {m3_38897}; invoke(t72118, NM(2), SITE(44245), t72119, uint32_t(1)); }); });
} else {
{
(void)({ Value t72120 = get(m3_38897, NM(124), SITE(44246)); f4502(t72120, get(m3_38897, NM(116), SITE(44247)), lies3_38745, w_38740, A3_38746, S03_38743, S110_38744, step5_38748, P15_38741, at19_38742, V5_38747); });
if (truthy(({ const bool t72121 = less(get(m3_38897, NM(68), SITE(44248)), Value(0.5), 1); t72121 ? Value(t72121) : get(m3_38897, NM(282), SITE(44249)); }))) {
(void)({ const Value t72122 = L5_38757; ({ const Value t72123[] = {made(SHAPE(688), {get(m3_38897, NM(124), SITE(44250)), Value(0.05), ({ const Value t72124 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t72125[] = {Value(function(w4517, "", 0, {m3_38897}, 2))}; invoke(t72124, NM(16), SITE(44251), t72125, uint32_t(1)); }); }), Value(1.0)})}; invoke(t72122, NM(2), SITE(44252), t72123, uint32_t(1)); }); });
}
}
}
}
}
} }
for (Walk t72126(L5_38757); t72126.next();) { Value m3_38898 = t72126.now();
(void)({ Value t72127 = get(m3_38898, NM(124), SITE(44253)); Value t72128 = get(m3_38898, NM(4), SITE(44254)); Value t72129 = get(m3_38898, NM(116), SITE(44255)); f4510(t72127, t72128, t72129, get(m3_38898, NM(656), SITE(44256)), step5_38748, S03_38743, S110_38744, V5_38747, P15_38741, at19_38742); });
}
return (truthy(lengthOf(V5_38747, SITE(44258))) ? ({ const Value t72130[] = {V5_38747}; construct(global(NM(205), SITE(44257)), t72130, uint32_t(1)); }) : null);
}
// H7 135402
Value f4556(double q2_39325, Value up6_39229, Value m3_39232, double o_39321) { 
return ({ const Value t72857[] = {add(m3_39232, Value(f4555(q2_39325))), Value(o_39321)}; call(up6_39229, undefined, t72857, uint32_t(2)); });
}
// function 137256
Value w4581(const Call& c) { (void)c;     Value a2_39514 = c[0]; Value b_39515 = c[1]; 
return Value(({ double t73455 = ({ Value t73453 = get(a2_39514, NM(4), SITE(45172)); (num(t73453) * num(get(a2_39514, NM(140), SITE(45173)))); }); (t73455 - ({ Value t73454 = get(b_39515, NM(4), SITE(45174)); (num(t73454) * num(get(b_39515, NM(140), SITE(45175)))); })); }));
}
// function 137741
Value w4652(const Call& c) { (void)c;   const double g_39851 = num(c.fn->held_()[0]);  Value q2_39852 = c[0]; 
return Value((num(q2_39852) / g_39851));
}
// function 137843
Value w4671(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_39668 = c.fn->held_()[0]; const Value s2_39678 = c.fn->held_()[1]; const Value c0_39662 = c.fn->held_()[2]; const Value c1_39663 = c.fn->held_()[3]; const Value b0_39957 = c.fn->held_()[4]; const Value b1_39958 = c.fn->held_()[5]; const Value card5_39657 = c.fn->held_()[6]; const double W9_39666 = num(c.fn->held_()[7]); const double T6_39667 = num(c.fn->held_()[8]);  Value a2_39963 = c[0]; Value y_39964 = c[1]; Value b_39965 = c[2]; 
return f4621(({ const Value t74252[] = {Value(Jmax(num(get(s2_39678, NM(321), SITE(45917))), num(c0_39662))), Value(Jmin(num(get(s2_39678, NM(322), SITE(45918))), num(c1_39663))), Value(({ double t74253 = (num(b_39965) - num(b0_39957)); (t74253 / (num(b1_39958) - num(b0_39957))); }))}; call(G.mix3_265, undefined, t74252, uint32_t(3)); }), y_39964, card5_39657, W9_39666, T6_39667);
}
// function 137959
Value w4702(const Call& c) { (void)c;     Value e_40094 = c[0]; 
return element(e_40094, 1.0);
}
// function 138118
Value w4718(const Call& c) { (void)c;   const Value r4_40229 = c.fn->held_()[0];  Value o_40231 = c[0]; 
return Value((({ Value t74667 = element(o_40231, 0.0); equal(t74667, element(r4_40229, 0.0)); }) && ({ Value t74668 = element(o_40231, 1.0); equal(t74668, element(r4_40229, 1.0)); })));
}
// X 144220
double f5087(Value v_42542, double x_42534, double tw_42479, double kE_42481) { 
return ((x_42534 + (tw_42479 / 2.0)) + (num(v_42542) * kE_42481));
}
// function 144513
Value w5134(const Call& c) { (void)c;   const double z_42815 = num(c.fn->held_()[0]); const double y_42816 = num(c.fn->held_()[1]);  Value a2_42817 = c[0]; 
return Value(({ double t79382 = ({ double t79381 = (z_42815 - num(get(a2_42817, NM(7), SITE(49268)))); Jhypot(t79381, (y_42816 - num(get(a2_42817, NM(61), SITE(49269))))); }); less(Value(t79382), add(get(a2_42817, NM(61), SITE(49270)), Value(5.0)), 0); }));
}
// at20 144783
Value f5204(double e_43160, Value r4_43161, double x_43162, Value G22_43154, double N8_43156, Value a2_43155) { 
double t_43163 = ((num(({ Value t79709 = element(get(G22_43154, NM(60), SITE(49424)), 0.0); add(t79709, Value(((({ Value t79708 = element(get(G22_43154, NM(60), SITE(49425)), 1.0); (num(t79708) - num(element(get(G22_43154, NM(60), SITE(49426)), 0.0))); }) * e_43160) / N8_43156))); })) * M_PI) / 180.0);
return listed({listed({Value(x_43162), ({ Value t79710 = get(a2_43155, NM(61), SITE(49427)); add(t79710, Value((num(r4_43161) * std::sin(t_43163)))); }), ({ Value t79711 = get(a2_43155, NM(7), SITE(49428)); add(t79711, Value((num(r4_43161) * std::cos(t_43163)))); })}), listed({Value(0.0), Value(std::sin(t_43163)), Value(std::cos(t_43163))})});
}
// function 150785
Value w5345(const Call& c) { Globals& G = *now_; (void)c;     Value n3_44140 = c[0]; 
return Value(Jround(num(({ const Value t81271[] = {n3_44140, Value(0.0), Value(255.0)}; call(G.clamp17_4995, undefined, t81271, uint32_t(3)); }))));
}
// soft9 150853
Value f5352(Value l_44199, Value x_44117) { 
{ double n3_44200 = 1.0;
for (; ({ double t81295 = n3_44200; less(Value(t81295), lengthOf(l_44199, SITE(50530)), 0); }); (n3_44200 = (n3_44200 + 1.0))) {
(void)({ const Value t81296 = x_44117; ({ Arr* t81297 = array(3); spread(t81297, element(l_44199, (n3_44200 - 1.0))); t81297->push(Value((num(({ Value t81298 = element(element(l_44199, (n3_44200 - 1.0)), 0.0); add(t81298, element(element(l_44199, n3_44200), 0.0)); })) / 2.0))); t81297->push(Value((num(({ Value t81299 = element(element(l_44199, (n3_44200 - 1.0)), 1.0); add(t81299, element(element(l_44199, n3_44200), 1.0)); })) / 2.0))); const Value t81297r = invoke(t81296, NM(327), SITE(50531), t81297->a, uint32_t(t81297->n)); keep(t81297); t81297r; }); });
} }
(void)({ const Value t81300 = x_44117; ({ Arr* t81301 = array(1); spread(t81301, element(l_44199, (num(lengthOf(l_44199, SITE(50532))) - 1.0))); const Value t81301r = invoke(t81300, NM(276), SITE(50533), t81301->a, uint32_t(t81301->n)); keep(t81301); t81301r; }); });
return undefined;
}
// P15 154387
Value w5367(const Call& c) { (void)c;   const Value cx_44407 = c.fn->held_()[0]; const Value k_44406 = c.fn->held_()[1]; const Value cy_44408 = c.fn->held_()[2];  Value X_44422 = c[0]; Value Y_44423 = c[1]; 
return listed({add(cx_44407, Value((num(X_44422) * num(k_44406)))), Value((num(cy_44408) - (num(Y_44423) * num(k_44406))))});
}
// function 155649
Value w5401(const Call& c) { (void)c;   const Value l_44555 = c.fn->held_()[0];  Value head6_44571 = c[0]; 
return made(SHAPE(794), {head6_44571, ({ const Value t82061 = ({ const Value t82059 = l_44555; ({ const Value t82060[] = {Value(function(w5402, "", 1, {head6_44571}, 2))}; invoke(t82059, NM(70), SITE(51004), t82060, uint32_t(1)); }); }); ({ const Value t82062[] = {f5396(TX(2863))}; invoke(t82061, NM(78), SITE(51005), t82062, uint32_t(1)); }); })});
}
// function 156214
Value w5414(const Call& c) { (void)c;   const Value own9_44645 = c.fn->held_()[0]; const double top3_44632 = num(c.fn->held_()[1]);  Value p2_44646 = c[0]; Value w_44647 = c[1]; 
return Value(Jmin(num(own9_44645), (num(w_44647) * top3_44632)));
}
// wonder 171075
Value f5590(Value s2_45717, Value c2_45718, Box* stamp3_45491, Box* ours3_45502, Value K2_45478, Box* ch2_45498) { Globals& G = *now_; 
Value D11_45719 = ({ Value t84216 = G.DOOMED_131; element(t84216, get(c2_45718, NM(2146), SITE(52928))); }); bool dead2_45720 = (less(get(c2_45718, NM(2000), SITE(52929)), Value(0.0), 2) || less(get(c2_45718, NM(2007), SITE(52930)), Value(0.0), 2)); Value off3_45721 = (({ Value t84218 = get(c2_45718, NM(143), SITE(52931)); less(t84218, ({ const Value t84217[] = {s2_45717}; call(stamp3_45491->v, undefined, t84217, uint32_t(1)); }), 1); }) ? TX(3164) : (dead2_45720 ? TX(3165) : TX(2)));
return made(SHAPE(859), {TX(637), ({ const Value t84219[] = {get(c2_45718, NM(495), SITE(52932))}; call(ours3_45502->v, undefined, t84219, uint32_t(1)); }), get(c2_45718, NM(495), SITE(52933)), ({ const Value t84220 = K2_45478; ({ const Value t84221[] = {c2_45718}; invoke(t84220, NM(2172), SITE(52934), t84221, uint32_t(1)); }); }), listed({TX(3166)}), (dead2_45720 ? glue({get(D11_45719, NM(2147), SITE(52935)), TX(3167)}) : (truthy(off3_45721) ? TX(3168) : get(D11_45719, NM(219), SITE(52936)))), (truthy(({ const bool t84224 = dead2_45720; t84224 ? Value(t84224) : off3_45721; })) ? null : ({ const Value t84222 = K2_45478; ({ const Value t84223[] = {s2_45717, c2_45718}; invoke(t84222, NM(2182), SITE(52937), t84223, uint32_t(2)); }); })), (truthy(({ const bool t84225 = dead2_45720; t84225 ? Value(t84225) : off3_45721; })) ? null : get(c2_45718, NM(80), SITE(52938))), get(D11_45719, NM(2183), SITE(52939)), listed({listed({TX(2813), ((dead2_45720 && less(get(c2_45718, NM(2000), SITE(52940)), Value(0.0), 2)) ? TX(3169) : TX(3170))}), listed({TX(2831), (less(get(c2_45718, NM(2007), SITE(52941)), Value(0.0), 2) ? TX(3171) : TX(3172))}), listed({TX(3173), TX(305)})}), listed({made(SHAPE(845), {TX(2), listed({made(SHAPE(846), {TX(3174), listed({TX(3062), get(c2_45718, NM(80), SITE(52942))}), TX(3175), off3_45721}), ({ const Value t84226[] = {TX(3176), listed({TX(3010), get(c2_45718, NM(80), SITE(52943))}), made(SHAPE(860), {Value(200.0), Value(1.0), off3_45721})}; call(ch2_45498->v, undefined, t84226, uint32_t(3)); }), ({ const Value t84227[] = {TX(3177), listed({TX(3178), get(c2_45718, NM(80), SITE(52944))}), made(SHAPE(858), {TX(3179), off3_45721})}; call(ch2_45498->v, undefined, t84227, uint32_t(3)); })})}), made(SHAPE(848), {TX(3180), TX(3181), Value(array())})})});
}
Value w5590(const Call& c) { (void)c; Box* stamp3_45491 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ours3_45502 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K2_45478 = c.fn->held_()[2]; Box* ch2_45498 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f5590(c[0], c[1], stamp3_45491, ours3_45502, K2_45478, ch2_45498)); }
// function 170708
Value w5616(const Call& c) { (void)c;   const Value c2_45766 = c.fn->held_()[0];  Value g_45768 = c[0]; 
return Value(({ Value t84318 = get(g_45768, NM(1137), SITE(53035)); !equal(t84318, get(c2_45766, NM(80), SITE(53036))); }));
}
// stepOf 171083
Value w5664(const Call& c) { Globals& G = *now_; (void)c;     Value c2_45885 = c[0]; 
return ({ const Value t84692 = get(c2_45885, NM(717), SITE(53352)); !truthy(t84692) ? t84692 : ({ const Value t84690 = get(({ Value t84689 = G.KITS_130; element(t84689, get(get(c2_45885, NM(717), SITE(53353)), NM(152), SITE(53354))); }), NM(869), SITE(53355)); ({ const Value t84691[] = {Value(function(w5665, "", 1, {c2_45885}, 2))}; invoke(t84690, NM(208), SITE(53356), t84691, uint32_t(1)); }); }); });
}
// text2 172096
Value f5695(Value s2_46009, Value id_46010, Box* ctx_45899, Value run9_45900, Box* n3_45898, Value D11_45897) { Globals& G = *now_; 
Value x_46011 = f5688(s2_46009, n3_45898, D11_45897); Value c2_46012 = element(G.SCENES_5671, id_46010);
return made(SHAPE(881), {id_46010, ({ const Value t84928[] = {get(c2_46012, NM(76), SITE(53614)), x_46011}; call(run9_45900, undefined, t84928, uint32_t(2)); }), ({ const Value t84929[] = {get(c2_46012, NM(107), SITE(53615)), x_46011}; call(run9_45900, undefined, t84929, uint32_t(2)); }), ({ const Value t84930[] = {get(c2_46012, NM(2221), SITE(53616)), x_46011}; call(run9_45900, undefined, t84930, uint32_t(2)); })});
}
Value w5695(const Call& c) { (void)c; Box* ctx_45899 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value run9_45900 = c.fn->held_()[1]; Box* n3_45898 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value D11_45897 = c.fn->held_()[3]; return Value(f5695(c[0], c[1], ctx_45899, run9_45900, n3_45898, D11_45897)); }
// drop4 172388
double f5736(Value f3_46179, Value v_46180, Value start3_46155) { 
return (looseEqual(v_46180, null) ? 0.0 : Jmax(0.0, (num(element(start3_46155, f3_46179)) - num(v_46180))));
}
// function 173066
Value w5791(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46370 = c.fn->held_()[0];  Value c2_46377 = c[0]; 
return ({ const Value t85884 = ({ const Value t85882[] = {get(c2_46377, NM(495), SITE(54442))}; call(G.roadable_5796, undefined, t85882, uint32_t(1)); }); !truthy(t85884) ? t85884 : ({ const Value t85883[] = {s2_46370, c2_46377}; call(G.ready6_5821, undefined, t85883, uint32_t(2)); }); });
}
// skyFor 174415
Value f5862(Value s2_46611, Value q2_46612) { Globals& G = *now_; 
Value a2_46614 = ({ const Value t86662 = ({ Value t86660 = G.AWAY2_5914; element(t86660, get(q2_46612, NM(1902), SITE(55148))); }); truthy(t86662) ? t86662 : ({ Value t86661 = G.AWAY2_5914; element(t86661, get(q2_46612, NM(1571), SITE(55149))); }); }); const Value t86666 = listOf(({ const Value t86665 = ({ const Value t86664 = a2_46614; truthy(t86664) ? t86664 : ({ Value t86663 = G.HOURS4_5913; element(t86663, get(q2_46612, NM(83), SITE(55150))); }); }); truthy(t86665) ? t86665 : listed({Value(13.0), Value(1.0)}); })); Value h4_46615 = element(t86666, 0.0); Value step5_46616 = element(t86666, 1.0); Value x_46617 = f5863(1.0, s2_46611, q2_46612); Value lots_46618 = listed({listed({TX(3546), Value(0.36)}), listed({TX(3547), Value(0.28)}), listed({TX(3548), Value(0.14)}), listed({TX(3549), Value(0.12)}), listed({TX(3550), Value(0.1)})});
double k_46619 = 0.0; Value y_46620 = f5863(2.0, s2_46611, q2_46612);
while (((k_46619 < 4.0) && less((y_46620 = Value(({ Value t86667 = y_46620; (num(t86667) - num(element(element(lots_46618, k_46619), 1.0))); }))), Value(0.0), 1))) {
(k_46619 = (k_46619 + 1.0));
}
Value sky3_46621 = made(SHAPE(941), {({ const Value t86671 = ({ Value t86669; t86669 = ({ const Value t86670 = a2_46614; if (t86670.none()) goto L86668; element(t86670, 2.0); }); L86668: t86669; }); truthy(t86671) ? t86671 : element(element(lots_46618, k_46619), 0.0); }), ({ const Value t86672[] = {add(h4_46615, Value((0.8 * num(f5863(3.0, s2_46611, q2_46612)))))}; call(G.r2_5706, undefined, t86672, uint32_t(1)); }), step5_46616, TX(2)});
if ((equal(get(q2_46612, NM(83), SITE(55151)), TX(3551)) && equal(get(sky3_46621, NM(4), SITE(55152)), TX(3549)))) {
(void)({ const Value t86673 = TX(3546); set(sky3_46621, NM(4), t86673, SITE(55153)); t86673; });
}
if (truthy(({ const Value t86680 = ({ const Value t86677 = ({ const bool t86674 = equal(get(q2_46612, NM(221), SITE(55154)), TX(3552)); t86674 ? Value(t86674) : get(q2_46612, NM(1902), SITE(55155)); }); truthy(t86677) ? t86677 : ({ const Value t86675 = listed({TX(3551), TX(3553)}); ({ const Value t86676[] = {get(q2_46612, NM(83), SITE(55156))}; invoke(t86675, NM(443), SITE(55157), t86676, uint32_t(1)); }); }); }); truthy(t86680) ? t86680 : ({ const Value t86678 = listed({TX(48), TX(493)}); ({ const Value t86679[] = {get(q2_46612, NM(1571), SITE(55158))}; invoke(t86678, NM(443), SITE(55159), t86679, uint32_t(1)); }); }); }))) {
return sky3_46621;
}
if (equal(get(q2_46612, NM(83), SITE(55160)), TX(3554))) {
{
if (less(x_46617, Value(0.2), 0)) {
(void)({ const Value t86681 = TX(3555); set(sky3_46621, NM(489), t86681, SITE(55161)); t86681; });
}
return sky3_46621;
}
}
if (less(x_46617, Value(0.12), 0)) {
return ({ Obj* t86682 = object(5); copyInto(t86682, sky3_46621); t86682->put(NM(4), TX(3547)); t86682->put(NM(140), ({ const Value t86683[] = {Value((Jmax(num(h4_46615), 17.6) + (0.4 * num(f5863(4.0, s2_46611, q2_46612)))))}; call(G.r2_5706, undefined, t86683, uint32_t(1)); })); t86682->put(NM(681), Value(Jmin(num(step5_46616), 0.8))); t86682->put(NM(489), TX(3556)); Value{t86682}; });
}
if ((less(x_46617, Value(0.16), 0) && equal(get(q2_46612, NM(576), SITE(55162)), TX(3235)))) {
return ({ Obj* t86684 = object(3); copyInto(t86684, sky3_46621); t86684->put(NM(4), TX(3548)); t86684->put(NM(489), TX(3557)); Value{t86684}; });
}
return sky3_46621;
}
// pairOff 174701
Value f5898(Value s2_46728, Value e_46729, Value x_46730, Value y_46731) { Globals& G = *now_; 

return (truthy(get(({ const Value t87164[] = {f5899(x_46730, e_46729, s2_46728), f5899(y_46731, e_46729, s2_46728), made(SHAPE(951), {get(e_46729, NM(2290), SITE(55644)), get(e_46729, NM(211), SITE(55645))})}; call(G.decide_8254, undefined, t87164, uint32_t(3)); }), NM(154), SITE(55646))) ? x_46730 : y_46731);
}
// nextRun 174738
Value f5909(Value s2_46761) { Globals& G = *now_; 
Value e_46762 = get(s2_46761, NM(2240), SITE(55776));
if ((!truthy(e_46762) || !equal(get(e_46762, NM(1912), SITE(55777)), TX(965)))) {
return null;
}
Value car3_46763 = ({ const Value t87276[] = {s2_46761}; call(G.carOf2_5920, undefined, t87276, uint32_t(1)); }); Value race2_46764 = ({ const bool t87277 = equal(get(e_46762, NM(1221), SITE(55778)), TX(3355)); !t87277 ? Value(t87277) : get(e_46762, NM(2333), SITE(55779)); }); Value t_46765 = (truthy(race2_46764) ? get(e_46762, NM(2196), SITE(55780)) : null); double w_46766 = (truthy(({ const Value t87279 = race2_46764; !truthy(t87279) ? t87279 : get(e_46762, NM(2290), SITE(55783)); })) ? ({ Value t87278 = get(e_46762, NM(2291), SITE(55781)); Jmax(num(t87278), num(get(t_46765, NM(2291), SITE(55782)))); }) : 0.0);
return ({ Obj* t87280 = object(23); t87280->put(NM(83), get(e_46762, NM(83), SITE(55784))); t87280->put(NM(576), ({ const Value t87281[] = {s2_46761}; call(G.dayOf3_5954, undefined, t87281, uint32_t(1)); })); t87280->put(NM(1136), made(SHAPE(958), {({ const Value t87282 = get(e_46762, NM(1571), SITE(55785)); truthy(t87282) ? t87282 : TX(2); }), ({ const Value t87283 = get(e_46762, NM(1902), SITE(55786)); truthy(t87283) ? t87283 : (truthy(get(e_46762, NM(1571), SITE(55790))) ? null : (equal(get(e_46762, NM(83), SITE(55789)), TX(3551)) ? TX(3653) : (equal(get(e_46762, NM(83), SITE(55788)), TX(3580)) ? (equal(get(e_46762, NM(221), SITE(55787)), TX(3605)) ? TX(2215) : TX(3653)) : TX(3335)))); })})); copyInto(t87280, (truthy(({ const Value t87284[] = {s2_46761, e_46762, get(e_46762, NM(1450), SITE(55791))}; call(G.flat10_5814, undefined, t87284, uint32_t(3)); })) ? made(SHAPE(718), {Value(400.0)}) : Value(object()))); t87280->put(NM(425), (((!truthy(get(e_46762, NM(1571), SITE(55794))) && !truthy(get(e_46762, NM(1902), SITE(55795)))) && !truthy(({ const Value t87288 = listed({TX(3551), TX(3580)}); ({ const Value t87289[] = {get(e_46762, NM(83), SITE(55796))}; invoke(t87288, NM(443), SITE(55797), t87289, uint32_t(1)); }); }))) ? ({ const Value t87285 = G.TALE_5978; ({ const Value t87286[] = {s2_46761, made(SHAPE(959), {({ const Value t87287[] = {s2_46761}; call(G.dayOf3_5954, undefined, t87287, uint32_t(1)); }), (truthy(race2_46764) ? get(e_46762, NM(2333), SITE(55792)) : TX(2))})}; invoke(t87285, NM(2204), SITE(55793), t87286, uint32_t(2)); }); }) : TX(2))); t87280->put(NM(602), ({ Obj* t87290 = object(5); copyInto(t87290, ({ const Value t87291[] = {e_46762}; call(G.skyAt_5915, undefined, t87291, uint32_t(1)); })); t87290->put(NM(576), ({ const Value t87292[] = {get(s2_46761, NM(2121), SITE(55798)), ({ const Value t87295 = ({ Value t87294 = made(SHAPE(960), {Value(4.0), Value(5.0), Value(6.0)}); element(t87294, ({ const Value t87293[] = {s2_46761}; call(G.dayOf3_5954, undefined, t87293, uint32_t(1)); })); }); truthy(t87295) ? t87295 : Value(0.0); })}; call(G.yearDay_5651, undefined, t87292, uint32_t(2)); })); t87290->put(NM(492), ({ const Value t87296[] = {s2_46761}; call(G.landSeed_5916, undefined, t87296, uint32_t(1)); })); t87290->put(NM(1125), Value(std::floor((num(({ const Value t87297[] = {({ const Value t87298 = get(s2_46761, NM(492), SITE(55799)); truthy(t87298) ? t87298 : Value(1.0); }), ({ const Value t87299[] = {s2_46761}; call(G.stamp2_5823, undefined, t87299, uint32_t(1)); }), lengthOf(get(e_46762, NM(221), SITE(55800)), SITE(55801)), Value(5.0)}; call(G.hash_268, undefined, t87297, uint32_t(4)); })) * 1000000.0)))); t87290->put(NM(81), Value(1.0)); Value{t87290}; })); t87280->put(NM(2356), Value(!!truthy(get(e_46762, NM(754), SITE(55802))))); t87280->put(NM(2261), Value(({ Value t87303 = ({ const Value t87300[] = {get(car3_46763, NM(495), SITE(55803)), get(e_46762, NM(1450), SITE(55804)), ({ const Value t87301[] = {e_46762}; call(G.groundOf_5810, undefined, t87301, uint32_t(1)); })}; call(G.over22_5809, undefined, t87300, uint32_t(3)); }); (num(t87303) * num(({ const Value t87302[] = {s2_46761, e_46762, get(car3_46763, NM(495), SITE(55805)), get(e_46762, NM(1450), SITE(55806))}; call(G.flatK_5815, undefined, t87302, uint32_t(4)); }))); }))); t87280->put(NM(1221), get(e_46762, NM(1221), SITE(55807))); t87280->put(NM(1450), get(e_46762, NM(1450), SITE(55808))); t87280->put(NM(574), (truthy(get(e_46762, NM(1894), SITE(55809))) ? TX(3654) : TX(1104))); t87280->put(NM(1137), f5900(s2_46761, car3_46763)); t87280->put(NM(2291), (truthy(({ const Value t87304 = get(e_46762, NM(2290), SITE(55811)); !truthy(t87304) ? t87304 : race2_46764; })) ? get(e_46762, NM(2291), SITE(55810)) : null)); t87280->put(NM(702), get(s2_46761, NM(702), SITE(55812))); t87280->put(NM(177), Value(!truthy(lengthOf(get(e_46762, NM(2089), SITE(55813)), SITE(55814))))); t87280->put(NM(2357), Value((truthy(get(e_46762, NM(1437), SITE(55816))) ? (truthy(get(e_46762, NM(2342), SITE(55815))) ? 30.0 : 12.0) : 45.0))); t87280->put(NM(2358), Value(!truthy(get(e_46762, NM(2335), SITE(55817))))); t87280->put(NM(516), f5904(s2_46761)); t87280->put(NM(2290), get(e_46762, NM(2290), SITE(55818))); t87280->put(NM(211), Value(!!truthy(get(e_46762, NM(211), SITE(55819))))); t87280->put(NM(1134), get(e_46762, NM(1134), SITE(55820))); t87280->put(NM(1069), (truthy(race2_46764) ? made(SHAPE(961), {({ const Value t87305[] = {Value((truthy(get(e_46762, NM(2290), SITE(55823))) ? (w_46766 - num(get(e_46762, NM(2291), SITE(55821)))) : Jmax(0.0, (-num(get(e_46762, NM(1134), SITE(55822)))))))}; call(G.r2_5706, undefined, t87305, uint32_t(1)); }), ({ const Value t87306[] = {Value((truthy(get(e_46762, NM(2290), SITE(55826))) ? (w_46766 - num(get(t_46765, NM(2291), SITE(55824)))) : Jmax(0.0, num(get(e_46762, NM(1134), SITE(55825))))))}; call(G.r2_5706, undefined, t87306, uint32_t(1)); })}) : made(SHAPE(961), {Value(0.0), Value(0.0)}))); t87280->put(NM(2196), (truthy(race2_46764) ? made(SHAPE(962), {get(e_46762, NM(2333), SITE(55827)), (truthy(get(e_46762, NM(2034), SITE(55830))) ? ({ const Value t87307[] = {get(e_46762, NM(2034), SITE(55828))}; call(G.carName_5726, undefined, t87307, uint32_t(1)); }) : ({ const Value t87308[] = {s2_46761, get(e_46762, NM(2333), SITE(55829))}; call(G.nameOf2_5829, undefined, t87308, uint32_t(2)); })), get(t_46765, NM(495), SITE(55831)), get(t_46765, NM(1591), SITE(55832)), get(t_46765, NM(2090), SITE(55833)), get(t_46765, NM(2291), SITE(55834)), (truthy(get(t_46765, NM(2090), SITE(55843))) ? ({ const Value t87309[] = {Value(({ double t87317 = ({ double t87315 = ({ Value t87312 = get(t_46765, NM(2090), SITE(55835)); (num(t87312) / num(({ Value t87311 = get(({ Value t87310 = G.T5_5725; element(t87310, get(t_46765, NM(495), SITE(55836))); }), NM(2021), SITE(55837)); element(t87311, get(e_46762, NM(1450), SITE(55838))); }))); }); (t87315 / num(({ const Value t87313[] = {get(t_46765, NM(495), SITE(55839)), get(e_46762, NM(1450), SITE(55840)), ({ const Value t87314[] = {e_46762}; call(G.groundOf_5810, undefined, t87314, uint32_t(1)); })}; call(G.over22_5809, undefined, t87313, uint32_t(3)); }))); }); (t87317 / num(({ const Value t87316[] = {s2_46761, e_46762, get(t_46765, NM(495), SITE(55841)), get(e_46762, NM(1450), SITE(55842))}; call(G.flatK_5815, undefined, t87316, uint32_t(4)); }))); }))}; call(G.r3_5707, undefined, t87309, uint32_t(1)); }) : Value(1.0))}) : null)); Value{t87280}; });
}
// function 175179
Value w5930(const Call& c) { (void)c;     Value x_46884 = c[0]; 
return ({ const Value t87991 = regex(TX(3814), ""); ({ const Value t87992[] = {x_46884}; invoke(t87991, NM(72), SITE(56571), t87992, uint32_t(1)); }); });
}
// function 175752
Value w6004(const Call& c) { (void)c;     Value l_47065 = c[0]; 
return get(l_47065, NM(1137), SITE(57278));
}
// function 176641
Value w6070(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47231 = c.fn->held_()[0];  Value p2_47311 = c[0]; 
(void)({ const Value t89285[] = {p2_47311, made(SHAPE(998), {Value(1.0), ({ const Value t89286 = get(s2_47231, NM(2404), SITE(57602)); !t89286.none() ? t89286 : Value(3.0); })})}; call(G.pizza_2443, undefined, t89285, uint32_t(2)); });
return undefined;
}
// function 177195
Value w6104(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47455 = c[0]; 
return ({ const Value t89593 = p2_47455; ({ const Value t89594[] = {get(G.FIRES_2422, NM(2409), SITE(57834)), Value(0.42), Value(0.9), Value(0.045), TX(4220)}; invoke(t89593, NM(174), SITE(57835), t89594, uint32_t(5)); }); });
}
// at 178446
Value w6216(const Call& c) { Globals& G = *now_; (void)c;   const double y02_47840 = num(c.fn->held_()[0]); const Value clear2_47841 = c.fn->held_()[1]; const Value G22_47838 = c.fn->held_()[2]; const Value d_47839 = c.fn->held_()[3]; const Value mx_47843 = c.fn->held_()[4];  Value t_47844 = c[0]; 
Value y_47845 = ({ const Value t90454[] = {Value(y02_47840), clear2_47841, ({ const Value t90455[] = {t_47844, Value(0.25), Value(2.7)}; call(G.S35_6058, undefined, t90455, uint32_t(3)); })}; call(G.mix21_6054, undefined, t90454, uint32_t(3)); }); Value x_47846 = ({ Value t90458 = get(G22_47838, NM(2134), SITE(58297)); add(t90458, Value(({ double t90457 = (num(d_47839) * 1.0); (t90457 * num(({ const Value t90456[] = {t_47844, Value(3.0), Value(4.4)}; call(G.S35_6058, undefined, t90456, uint32_t(3)); }))); }))); }); double pull2_47847 = (truthy(({ const Value t90459[] = {t_47844, Value(0.25), Value(2.7)}; call(G.on5_6059, undefined, t90459, uint32_t(3)); })) ? 1.0 : 0.0); double sw_47848 = (less(t_47844, Value(3.0), 1) ? ({ double t90460 = (0.04 * std::sin(((num(t_47844) - 3.0) * 5.0))); (t90460 * std::exp(((-(num(t_47844) - 3.0)) * 0.7))); }) : 0.0); Value m3_47849 = ({ Value t90461 = listed({listed({Value(0.0), mx_47843, TX(4391)}), listed({Value(2.9), mx_47843, TX(4391)}), listed({Value(4.4), add(mx_47843, Value((num(d_47839) * 0.35))), TX(1209)})}); f6108(t_47844, TX(3159), t90461, made(SHAPE(272), {Value((-num(d_47839)))})); });
if (less(t_47844, Value(2.8), 0)) {
(void)({ const Value t90462[] = {m3_47849, Value((({ double t90463 = (num(get(G22_47838, NM(2134), SITE(58298))) * num(d_47839)); Jmax(t90463, ((num(mx_47843) * num(d_47839)) - 0.55)); }) * num(d_47839))), t_47844}; call(G.haul3_6111, undefined, t90462, uint32_t(3)); });
}
if (truthy(({ const Value t90464[] = {t_47844, Value(2.9), Value(4.4)}; call(G.on5_6059, undefined, t90464, uint32_t(3)); }))) {
{
(void)({ const double t90465 = (-num(d_47839)); set(m3_47849, NM(370), Value(t90465), SITE(58299)); t90465; });
(void)({ const double t90466 = (((-(num(get(m3_47849, NM(7), SITE(58300))) - num(mx_47843))) * num(d_47839)) / 0.42); set(m3_47849, NM(496), Value(t90466), SITE(58301)); t90466; });
(void)({ const double t90467 = 1.0; set(m3_47849, NM(400), Value(t90467), SITE(58302)); t90467; });
(void)({ const Value t90468 = made(SHAPE(160), {listed({Value(0.4), Value(0.1)}), listed({Value(0.38), Value(0.0)})}); set(m3_47849, NM(876), t90468, SITE(58303)); t90468; });
}
}
return made(SHAPE(1022), {made(SHAPE(1023), {Value(1.0), Value(1.0)}), Value(1.0), listed({m3_47849}), listed({({ const Value t90469[] = {G22_47838, get(G22_47838, NM(495), SITE(58304)), y_47845, x_47846, get(G22_47838, NM(542), SITE(58305)), t_47844, Value(pull2_47847), made(SHAPE(1024), {Value(sw_47848)}), d_47839}; call(G.slung_6110, undefined, t90469, uint32_t(9)); })}), (truthy(pull2_47847) ? listed({({ const Value t90470[] = {add(x_47846, Value((num(d_47839) * 0.1))), Value((({ double t90471 = (num(get(G22_47838, NM(2134), SITE(58306))) * num(d_47839)); Jmax(t90471, ((num(mx_47843) * num(d_47839)) - 0.55)); }) * num(d_47839))), t_47844}; call(G.handchain_6113, undefined, t90470, uint32_t(3)); })}) : Value(array()))});
}
// function 180251
Value w6348(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_48270 = c.fn->held_()[0];  Value p2_48272 = c[0]; 
if (equal(n3_48270, Value(0.0))) {
(void)({ const Value t91875 = p2_48272; ({ const Value t91876[] = {({ const Value t91877 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t91878[] = {Value(function(w6349, "", 1, {}, 2))}; invoke(t91877, NM(16), SITE(59039), t91878, uint32_t(1)); }); }), TX(1864), G.INK14_6194, Value(0.004)}; invoke(t91875, NM(124), SITE(59040), t91876, uint32_t(4)); }); });
}
if (equal(n3_48270, Value(1.0))) {
{
(void)({ const Value t91879 = p2_48272; ({ const Value t91880[] = {Value(0.0), Value(0.0), Value(0.022), TX(1839), G.INK14_6194, Value(0.004)}; invoke(t91879, NM(171), SITE(59041), t91880, uint32_t(6)); }); });
(void)({ const Value t91881 = p2_48272; ({ const Value t91882[] = {Value(0.0), Value(0.0), Value(0.009), TX(4654), Value(0.0)}; invoke(t91881, NM(171), SITE(59042), t91882, uint32_t(5)); }); });
}
}
if (equal(n3_48270, Value(2.0))) {
{
(void)({ const Value t91883 = p2_48272; ({ const Value t91884[] = {Value(0.0), Value(0.0), Value(0.022), TX(1863), G.INK14_6194, Value(0.004)}; invoke(t91883, NM(171), SITE(59043), t91884, uint32_t(6)); }); });
(void)({ const Value t91885 = p2_48272; ({ const Value t91886[] = {listed({listed({Value((-0.015)), Value((-0.008))}), listed({Value(0.015), Value(0.008)})}), TX(4657), Value(0.007)}; invoke(t91885, NM(117), SITE(59044), t91886, uint32_t(3)); }); });
}
}
if (equal(n3_48270, Value(3.0))) {
{
(void)({ const Value t91887 = p2_48272; ({ const Value t91888[] = {Value(0.0), Value(0.0), Value(0.013), TX(4655), G.INK14_6194, Value(0.004)}; invoke(t91887, NM(171), SITE(59045), t91888, uint32_t(6)); }); });
for (Walk t91889(listed({Value((-1.0)), Value(1.0)})); t91889.next();) { Value d_48274 = t91889.now();
(void)({ const Value t91890 = p2_48272; ({ const Value t91891[] = {Value((num(d_48274) * 0.026)), Value(0.005), Value(0.016), Value(0.01), TX(4656), G.INK14_6194, Value(0.004)}; invoke(t91890, NM(549), SITE(59046), t91891, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 181109
Value w6464(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48617 = c[0]; 
return ({ const Value t92592[] = {p2_48617, Value(1.0)}; call(G.shadesOn_6202, undefined, t92592, uint32_t(2)); });
}
// push 181158
Value f6482(Value t_48666, double hit3_48660) { Globals& G = *now_; 
return (less(t_48666, Value(hit3_48660), 0) ? Value(0.0) : ({ const Value t92674[] = {Value(((f6481(t_48666, hit3_48660) * 1.6) + 0.05))}; call(G.clamp49_6191, undefined, t92674, uint32_t(1)); }));
}
// function 181201
Value w6498(const Call& c) { (void)c;   const bool second4_48698 = truthy(c.fn->held_()[0]); const Value lx2_48702 = c.fn->held_()[1]; const Value t_48697 = c.fn->held_()[2]; const Value up6_48703 = c.fn->held_()[3]; const double s2_48699 = num(c.fn->held_()[4]); const Value P15_48687 = c.fn->held_()[5]; const Value wheels2_48701 = c.fn->held_()[6];  Value p_48713 = c[0]; 
if (second4_48698) {
(void)({ const Value t92740 = p_48713; ({ const Value t92741[] = {lx2_48702, Value(0.0), Value(function(w6499, "", 1, {t_48697, up6_48703, Value(s2_48699)}, 2))}; invoke(t92740, NM(664), SITE(59598), t92741, uint32_t(3)); }); });
}
(void)({ const Value t92742 = p_48713; ({ const Value t92743[] = {Value((num(get(P15_48687, NM(186), SITE(59599))) - 2.0)), Value(0.1), Value(function(w6500, "", 1, {}, 2))}; invoke(t92742, NM(664), SITE(59600), t92743, uint32_t(3)); }); });
for (Walk t92744(wheels2_48701); t92744.next();) { const Value t92745 = listOf(t92744.now()); Value x_48716 = element(t92745, 0.0); Value n3_48717 = element(t92745, 1.0);
(void)({ const Value t92746 = p_48713; ({ const Value t92747[] = {x_48716, Value(0.28), Value(function(w6501, "", 1, {}, 2)), Value(((-num(x_48716)) / 0.28))}; invoke(t92746, NM(664), SITE(59601), t92747, uint32_t(4)); }); });
}
{ Value a2_48719 = get(P15_48687, NM(12), SITE(59602));
for (; ({ Value t92749 = a2_48719; less(t92749, get(P15_48687, NM(595), SITE(59603)), 0); }); (void)(a2_48719 = add(a2_48719, Value(0.11)))) {
(void)({ const Value t92750 = p_48713; ({ const Value t92751[] = {listed({listed({a2_48719, Value((-0.06))}), listed({({ Value t92752 = a2_48719; add(t92752, Value((0.03 * std::sin((num(a2_48719) * 40.0))))); }), Value((0.1 + (0.08 * std::fabs(std::sin((num(a2_48719) * 17.0))))))})}), TX(4743), Value(0.014)}; invoke(t92750, NM(117), SITE(59604), t92751, uint32_t(3)); }); });
} }
return undefined;
}
// function 181378
Value w6531(const Call& c) { (void)c;     Value v_48842 = c[0]; 
return Value(double(i32((num(v_48842) * 0.52)) | i32(0.0)));
}
// on52 181516
Value f6550(double n4_48963, bool one11_48942) { Globals& G = *now_; 
return (one11_48942 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t93239[] = {({ Value t93241 = G.STAR2_6258; element(t93241, double(i32(num(({ const Value t93240[] = {Value(n4_48963), Value(0.0), Value(4.0)}; call(G.clamp51_6250, undefined, t93240, uint32_t(3)); }))) | i32(0.0))); })}; call(G.nutAt_6257, undefined, t93239, uint32_t(1)); }));
}
// buy 184366
Value f6689(Value c2_49530, Value d_49531) { Globals& G = *now_; 
const Value t94240 = c2_49530; needObject(t94240); Value P15_49532 = get(t94240, NM(876), SITE(60555)); Value G22_49533 = get(t94240, NM(703), SITE(60556)); Value q2_49534 = ({ Value t94241 = G.SELLERS_6347; element(t94241, get(d_49531, NM(123), SITE(60557))); }); Value a2_49535 = ({ const Value t94242[] = {P15_49532}; call(G.spot5_6349, undefined, t94242, uint32_t(1)); }); double bank7_49536 = (truthy(get(d_49531, NM(620), SITE(60558))) ? 1.0 : 0.0); double t1_49537 = (1.0 + (bank7_49536 * 3.0)); double t2_49538 = (t1_49537 + 3.8); double walk6_49539 = (t2_49538 + 3.1); Value w_49540 = ({ const Value t94243[] = {TX(3154), add(a2_49535, Value(0.1)), made(SHAPE(335), {Value(walk6_49539)})}; construct(G.Way2_6036, t94243, uint32_t(3)); });
(void)({ const Value t94249 = ({ const Value t94247 = ({ const Value t94244 = w_49540; ({ const Value t94245[] = {(truthy(({ const Value t94246[] = {G22_49533}; call(G.pushed2_6354, undefined, t94246, uint32_t(1)); })) ? Value((num(get(get(G22_49533, NM(149), SITE(60559)), NM(7), SITE(60560))) - 0.25)) : get(G22_49533, NM(186), SITE(60561))), Value(1.7)}; invoke(t94244, NM(1127), SITE(60562), t94245, uint32_t(2)); }); }); ({ const Value t94248[] = {Value((-1.0))}; invoke(t94247, NM(169), SITE(60563), t94248, uint32_t(1)); }); }); ({ const Value t94250[] = {Value(1.0)}; invoke(t94249, NM(101), SITE(60564), t94250, uint32_t(1)); }); });
Value go4_49541 = add(get(w_49540, NM(174), SITE(60565)), Value(0.5)); Value len3_49542 = add(go4_49541, Value(3.6)); Value foot8_49543 = ({ const Value t94251[] = {G22_49533}; call(G.pushed2_6354, undefined, t94251, uint32_t(1)); });

return made(SHAPE(1164), {len3_49542, ({ const Value t94252[] = {P15_49532, G22_49533}; call(G.look5_6350, undefined, t94252, uint32_t(2)); }), (truthy(foot8_49543) ? null : listed({add(go4_49541, Value(0.1))})), Value((truthy(foot8_49543) ? 0.0 : (num(len3_49542) - 0.1))), ({ Arr* t94253 = array(2); spread(t94253, (truthy(bank7_49536) ? listed({listed({Value(0.6), TX(4874), TX(4875)})}) : Value(array()))); t94253->push(listed({Value((t2_49538 + 0.5)), get(q2_49534, NM(425), SITE(60566)), (truthy(({ const double t94256 = Jmod(num(get(d_49531, NM(80), SITE(60567))), 2.0); truthy(t94256) ? Value(t94256) : ({ const Value t94254 = listed({TX(772), TX(3355)}); ({ const Value t94255[] = {get(G22_49533, NM(83), SITE(60568))}; invoke(t94254, NM(443), SITE(60569), t94255, uint32_t(1)); }); }); })) ? TX(4876) : TX(4877))})); Value{t94253}; }), ({ Arr* t94257 = array(3); t94257->push(listed({Value(t1_49537), TX(1139), Value(2.0), Value(0.7)})); t94257->push(listed({Value(t2_49538), TX(1405), Value(0.0), Value(0.7)})); spread(t94257, (truthy(foot8_49543) ? Value(array()) : listed({listed({get(w_49540, NM(174), SITE(60570)), TX(1519), Value(0.0), Value(0.4)})}))); Value{t94257}; }), Value(function(w6691, "at", 1, {Value(walk6_49539), a2_49535, w_49540, q2_49534, c2_49530, G22_49533, d_49531, Value(t1_49537), Value(t2_49538), go4_49541, Value(bank7_49536), P15_49532, foot8_49543}, 0))});
}
// function 184650
Value w6754(const Call& c) { (void)c;   const Value c2_49765 = c.fn->held_()[0];  Value q2_49768 = c[0]; 
return Value(({ Value t94659 = get(q2_49768, NM(80), SITE(60898)); equal(t94659, ({ Value t94657; t94657 = ({ const Value t94658 = c2_49765; if (t94658.none()) goto L94656; get(t94658, NM(80), SITE(60899)); }); L94656: t94657; })); }));
}
// newRun 193693
Value f6832() { Globals& G = *now_; 
(void)f6831(undefined);
(void)({ Value t95465 = G.S43_6763; ({ const Value t95464 = ({ Value t95462; t95462 = ({ const Value t95463 = G.place8_6766; if (t95463.none()) goto L95461; get(t95463, NM(640), SITE(61642)); }); L95461: t95462; }); set(t95465, NM(1520), t95464, SITE(61643)); t95464; }); });
(void)({ const bool t95466 = false; set(G.S43_6763, NM(1877), Value(t95466), SITE(61644)); t95466; });
(void)({ Value t95469 = G.S43_6763; ({ const Value t95468 = made(SHAPE(1217), {Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(false), ({ const Value t95467[] = {get(G.S43_6763, NM(495), SITE(61645))}; call(G.bestKey_6769, undefined, t95467, uint32_t(1)); })}); set(t95469, NM(617), t95468, SITE(61646)); t95468; }); });
(void)f6837(false, undefined);
(void)({ const Value t95470[] = {TX(2)}; call(G.say4_8459, undefined, t95470, uint32_t(1)); });
(void)f6833();
(void)({ Value t95472 = G.S43_6763; ({ const Value t95471 = Value(object()); set(t95472, NM(2236), t95471, SITE(61647)); t95471; }); });
Value k_50058 = ({ const Value t95473[] = {get(G.S43_6763, NM(495), SITE(61648))}; call(G.track2_6768, undefined, t95473, uint32_t(1)); });
(void)({ const Value t95474 = G.stand8_6746; ({ const Value t95475[] = {made(SHAPE(1218), {get(G.S43_6763, NM(495), SITE(61649)), get(k_50058, NM(1852), SITE(61650)), ({ Value t95476 = get(k_50058, NM(1852), SITE(61651)); add(t95476, get(k_50058, NM(2023), SITE(61652))); })})}; invoke(t95474, NM(2202), SITE(61653), t95475, uint32_t(1)); }); });
(void)({ const Value t95477 = G.stand8_6746; ({ const Value t95478[] = {TX(5054)}; invoke(t95477, NM(220), SITE(61654), t95478, uint32_t(1)); }); });
return undefined;
}
// core 25
Value w6939(const Call& c) { Globals& G = *now_; (void)c;      
return G.core_229;
}
// lens 711
Value w7015(const Call& c) { (void)c;      
return Value((equal(global(NM(10), SITE(64678)), Value(440.0)) && (std::fabs((num(global(NM(9), SITE(64679))) - 956.0)) > 0.4)));
}
// function 831
Value w7046(const Call& c) { (void)c;     Value a2_50733 = c[0]; Value b_50734 = c[1]; 
return add(a2_50733, b_50734);
}
// function 951
Value w7068(const Call& c) { (void)c;     Value c2_50819 = c[0]; 
return listed({element(c2_50819, 0.0), c2_50819});
}
// function 967
Value w7072(const Call& c) { Globals& G = *now_; (void)c;   const Value all6_50816 = c.fn->held_()[0];  Value k_50830 = c[0]; 
Value o_50831 = ({ Arr* t98742 = array(1); spread(t98742, element(all6_50816, k_50830)); Value{t98742}; });
(void)({ const Value t98743 = element(G.SIDE_116, k_50830); put(o_50831, Value(1.0), t98743); t98743; });
return o_50831;
}
// function 1338
Value w7126(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_51121 = c.fn->held_()[0]; const Value w_51108 = c.fn->held_()[1]; const Value h4_51109 = c.fn->held_()[2];  Value n4_51123 = c[0]; Value i_51124 = c[1]; 
return ({ const Value t99384[] = {q2_51121, n4_51123, Value(((num(add(i_51124, Value(0.5))) / 4.0) * num(w_51108))), Value((num(h4_51109) - 5.0)), Value(11.0), get(G.C_30, NM(215), SITE(65635)), TX(11)}; call(G.label_60, undefined, t99384, uint32_t(7)); });
}
// function 1544
Value w7163(const Call& c) { (void)c;   const Value l2_51307 = c.fn->held_()[0]; const double H7_51290 = num(c.fn->held_()[1]); const Value clk2_51218 = c.fn->held_()[2]; const Value mix40_51219 = c.fn->held_()[3]; const Value a0_51274 = c.fn->held_()[4]; const Value a1_51275 = c.fn->held_()[5]; const double n3_51289 = num(c.fn->held_()[6]); const Value x_51270 = c.fn->held_()[7]; const Value r4_51272 = c.fn->held_()[8]; const Value q2_51280 = c.fn->held_()[9]; const Value y_51271 = c.fn->held_()[10]; const Value st6_51279 = c.fn->held_()[11]; const Value fit5_51284 = c.fn->held_()[12];  Value i_51308 = c[0]; Value k_51309 = c[1]; 
if (!truthy(k_51309)) {
return Value(true);
}
const Value t99624 = listOf(f7160(i_51308, clk2_51218, mix40_51219, a0_51274, a1_51275, n3_51289, x_51270, r4_51272, q2_51280, y_51271)); Value a2_51310 = element(t99624, 0.0); Value b_51311 = element(t99624, 1.0); const Value t99625 = listOf(f7160(element(l2_51307, (num(k_51309) - 1.0)), clk2_51218, mix40_51219, a0_51274, a1_51275, n3_51289, x_51270, r4_51272, q2_51280, y_51271)); Value c2_51312 = element(t99625, 0.0); Value d_51313 = element(t99625, 1.0);
return Value((({ double t99627 = std::fabs((num(a2_51310) - num(c2_51312))); (t99627 > ((({ double t99626 = f7159(Value(toStr(Value((num(i_51308) * 10.0)))), st6_51279, r4_51272, fit5_51284, H7_51290); (t99626 + f7159(Value(toStr(Value((num(element(l2_51307, (num(k_51309) - 1.0))) * 10.0)))), st6_51279, r4_51272, fit5_51284, H7_51290)); }) / 2.0) + (0.22 * H7_51290))); }) || (std::fabs((num(b_51311) - num(d_51313))) > (1.16 * H7_51290))));
}
// function 1825
Value w7189(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_51442 = c.fn->held_()[0];  Value f3_51447 = c[0]; Value i_51448 = c[1]; 
return ({ const Value t100055 = p_51442; ({ Arr* t100056 = array(6); spread(t100056, element(get(self, NM(542), SITE(66092)), i_51448)); t100056->push(Value(20.0)); t100056->push(Value((-125.0))); t100056->push(Value(125.0)); t100056->push(f3_51447); t100056->push(TX(5655)); const Value t100056r = invoke(t100055, NM(2738), SITE(66093), t100056->a, uint32_t(t100056->n)); keep(t100056); t100056r; }); });
}
// live 2210
Value w7209(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51224 = c.fn->held_()[0]; const Value water5_51223 = c.fn->held_()[1]; const Value oilP2_51221 = c.fn->held_()[2]; const Value clamp64_51220 = c.fn->held_()[3]; const Value TAU90_51228 = c.fn->held_()[4]; const Value clk2_51218 = c.fn->held_()[5]; const Value SOFT11_51236 = c.fn->held_()[6]; const Value TOP17_51240 = c.fn->held_()[7]; const Value bodyOf3_51230 = c.fn->held_()[8]; const Value U2_51229 = c.fn->held_()[9];  Value p_51618 = c[0]; Value S44_51619 = c[1]; Value D11_51620 = c[2]; Value v_51621 = c[3]; 
Value t_51622 = get(v_51621, NM(174), SITE(66395)); Value N8_51623 = TX(5783); Value d_51624 = construct(global(NM(768), SITE(66396)), nullptr, uint32_t(0));
(void)({ const Value t100588 = listed({({ const Value t100584[] = {t_51622, D11_51620}; call(fuel2_51224, undefined, t100584, uint32_t(2)); }), ({ const Value t100585[] = {t_51622}; call(water5_51223, undefined, t100585, uint32_t(1)); }), ({ const Value t100586[] = {t_51622}; call(oilP2_51221, undefined, t100586, uint32_t(1)); }), ({ const Value t100587[] = {Value((truthy(get(t_51622, NM(2532), SITE(66398))) ? 0.56 : (truthy(get(v_51621, NM(220), SITE(66397))) ? 0.36 : 0.5)))}; call(clamp64_51220, undefined, t100587, uint32_t(1)); })}); ({ const Value t100589[] = {Value(function(w7210, "", 2, {p_51618, N8_51623, self}, 2))}; invoke(t100588, NM(21), SITE(66399), t100589, uint32_t(1)); }); });
double h4_51625 = ({ double t100592 = Jmod(num(({ const Value t100590 = d_51624; invoke(t100590, NM(1381), SITE(66400), nullptr, uint32_t(0)); })), 12.0); (t100592 + (num(({ const Value t100591 = d_51624; invoke(t100591, NM(1382), SITE(66401), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_51626 = ({ const Value t100593 = d_51624; invoke(t100593, NM(1382), SITE(66402), nullptr, uint32_t(0)); });
(void)({ const Value t100594 = p_51618; ({ const Value t100595[] = {Value((-110.0)), Value(2.0), Value((((h4_51625 / 12.0) * num(TAU90_51228)) - (M_PI / 2.0))), TX(5537), Value(14.0), Value(2.4), TX(5784), Value(0.0)}; invoke(t100594, NM(1512), SITE(66403), t100595, uint32_t(8)); }); });
(void)({ const Value t100596 = p_51618; ({ const Value t100597[] = {Value((-110.0)), Value(2.0), Value((((num(m3_51626) / 60.0) * num(TAU90_51228)) - (M_PI / 2.0))), TX(5537), Value(21.0), Value(1.8), TX(5784), Value(0.0)}; invoke(t100596, NM(1512), SITE(66404), t100597, uint32_t(8)); }); });
(void)({ const Value t100598 = p_51618; ({ const Value t100599[] = {Value((-110.0)), Value(2.0), Value(4.4), TX(5785)}; invoke(t100598, NM(349), SITE(66405), t100599, uint32_t(4)); }); });
{
Value a2_51629 = ({ const Value t100600 = p_51618; ({ const Value t100601[] = {S44_51619, get(v_51621, NM(0), SITE(66406))}; invoke(t100600, NM(1502), SITE(66407), t100601, uint32_t(2)); }); }); double c2_51630 = std::cos(num(a2_51629)); double s2_51631 = std::sin(num(a2_51629));
(void)({ const Value t100602 = p_51618; ({ const Value t100603[] = {TX(5786), Value(4.6), Value(((-110.0) + (c2_51630 * 34.0))), Value((2.0 + (s2_51631 * 34.0))), Value(((-110.0) + (c2_51630 * 50.0))), Value((2.0 + (s2_51631 * 50.0)))}; invoke(t100602, NM(49), SITE(66408), t100603, uint32_t(6)); }); });
(void)({ const Value t100604 = p_51618; ({ const Value t100605[] = {TX(5786), Value(3.0), Value(((-110.0) + (c2_51630 * 48.0))), Value((2.0 + (s2_51631 * 48.0))), Value(((-110.0) + (c2_51630 * 64.0))), Value((2.0 + (s2_51631 * 64.0)))}; invoke(t100604, NM(49), SITE(66409), t100605, uint32_t(6)); }); });
}
(void)f7152(p_51618, get(v_51621, NM(1110), SITE(66410)), Value(26.0), Value(33.0), 11.0, 3.0, undefined, undefined, SOFT11_51236);
(void)({ Value t100608 = get(v_51621, NM(38), SITE(66411)); f7152(p_51618, t100608, Value(132.0), Value(64.0), 13.0, 1.0, ({ const Value t100606 = v_51621; ({ const Value t100607[] = {TX(5515), TX(5536)}; invoke(t100606, NM(190), SITE(66412), t100607, uint32_t(2)); }); }), undefined, SOFT11_51236); });
(void)({ const Value t100609 = p_51618; ({ const Value t100610[] = {Value(26.0), Value(2.0), ({ const Value t100611[] = {Value(((-130.0) + (260.0 * num(f7157(v_51621, f7153(D11_51620, TOP17_51240, bodyOf3_51230), clamp64_51220, U2_51229)))))}; call(clk2_51218, undefined, t100611, uint32_t(1)); }), TX(5537), Value(52.0), Value(4.0), N8_51623, Value(9.0)}; invoke(t100609, NM(1512), SITE(66413), t100610, uint32_t(8)); }); });
(void)({ const Value t100612 = p_51618; ({ const Value t100613[] = {Value(26.0), Value(2.0), Value(7.0), TX(5539)}; invoke(t100612, NM(349), SITE(66414), t100613, uint32_t(4)); }); });
(void)({ const Value t100614 = p_51618; ({ const Value t100615[] = {Value(26.0), Value(2.0), Value(7.0), Value(1.0), TX(5540)}; invoke(t100614, NM(48), SITE(66415), t100615, uint32_t(5)); }); });
return undefined;
}
// live 2744
Value w7255(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_51222 = c.fn->held_()[0]; const Value volt2_51226 = c.fn->held_()[1]; const Value water5_51223 = c.fn->held_()[2]; const Value fuel2_51224 = c.fn->held_()[3]; const Value clk2_51218 = c.fn->held_()[4]; const Value clamp64_51220 = c.fn->held_()[5]; const Value SANS3_51232 = c.fn->held_()[6]; const Value TOP17_51240 = c.fn->held_()[7]; const Value bodyOf3_51230 = c.fn->held_()[8]; const Value U2_51229 = c.fn->held_()[9];  Value p_51944 = c[0]; Value S44_51945 = c[1]; Value D11_51946 = c[2]; Value v_51947 = c[3]; 
Value t_51948 = get(v_51947, NM(174), SITE(66867)); Value N8_51949 = TX(5933); Value hub2_51950 = TX(5934);
(void)({ const Value t101381 = listed({({ const Value t101377[] = {t_51948}; call(oilT2_51222, undefined, t101377, uint32_t(1)); }), ({ const Value t101378[] = {t_51948}; call(volt2_51226, undefined, t101378, uint32_t(1)); }), ({ const Value t101379[] = {t_51948}; call(water5_51223, undefined, t101379, uint32_t(1)); }), ({ const Value t101380[] = {t_51948, D11_51946}; call(fuel2_51224, undefined, t101380, uint32_t(2)); })}); ({ const Value t101382[] = {Value(function(w7256, "", 2, {p_51944, clk2_51218, clamp64_51220, N8_51949, hub2_51950, self}, 2))}; invoke(t101381, NM(21), SITE(66868), t101382, uint32_t(1)); }); });
(void)({ const Value t101383 = p_51944; ({ const Value t101384[] = {get(v_51947, NM(38), SITE(66869)), Value((-66.0)), Value(40.6), Value(11.0), ({ const Value t101385 = v_51947; ({ const Value t101386[] = {TX(5933), TX(5935)}; invoke(t101385, NM(190), SITE(66870), t101386, uint32_t(2)); }); }), ({ Obj* t101387 = object(2); copyInto(t101387, SANS3_51232); t101387->put(NM(1960), Value(14.0)); Value{t101387}; })}; invoke(t101383, NM(2732), SITE(66871), t101384, uint32_t(6)); }); });
(void)({ const Value t101388 = p_51944; ({ const Value t101389[] = {get(v_51947, NM(1110), SITE(66872)), Value(66.0), Value(40.6), Value(11.0), ({ const Value t101390 = v_51947; ({ const Value t101391[] = {TX(5933), TX(5935)}; invoke(t101390, NM(190), SITE(66873), t101391, uint32_t(2)); }); }), ({ Obj* t101392 = object(2); copyInto(t101392, SANS3_51232); t101392->put(NM(1960), Value(32.0)); Value{t101392}; })}; invoke(t101388, NM(2732), SITE(66874), t101389, uint32_t(6)); }); });
for (Walk t101393(listed({listed({Value(66.0), ({ const Value t101395[] = {Value(((-128.0) + (254.0 * num(f7157(v_51947, f7153(D11_51946, TOP17_51240, bodyOf3_51230), clamp64_51220, U2_51229)))))}; call(clk2_51218, undefined, t101395, uint32_t(1)); })}), listed({Value((-66.0)), ({ const Value t101396 = p_51944; ({ const Value t101397[] = {S44_51945, get(v_51947, NM(0), SITE(66875))}; invoke(t101396, NM(1502), SITE(66876), t101397, uint32_t(2)); }); })})})); t101393.next();) { const Value t101394 = listOf(t101393.now()); Value X_51956 = element(t101394, 0.0); Value w_51957 = element(t101394, 1.0);
{
(void)({ const Value t101398 = p_51944; ({ const Value t101399[] = {X_51956, Value(6.0), w_51957, TX(5566), Value(48.0), Value(3.0), N8_51949, Value(0.0)}; invoke(t101398, NM(1512), SITE(66877), t101399, uint32_t(8)); }); });
(void)({ const Value t101400 = p_51944; ({ const Value t101401[] = {X_51956, Value(6.0), Value(7.4), hub2_51950}; invoke(t101400, NM(349), SITE(66878), t101401, uint32_t(4)); }); });
(void)({ const Value t101402 = p_51944; ({ const Value t101403[] = {X_51956, Value(6.0), Value(7.4), Value(1.0), TX(5936)}; invoke(t101402, NM(48), SITE(66879), t101403, uint32_t(5)); }); });
}
}
return undefined;
}
// tape2 2956
Value f7273(Value s2_52087, double x_52088, double y_52089, double w_52090, Value p_52082) { 
(void)({ const Value t101761 = p_52082; ({ const Value t101762[] = {Value((x_52088 - (w_52090 / 2.0))), Value((y_52089 - 6.0)), Value(w_52090), Value(12.0), Value(1.0), TX(6001), TX(5615), Value(0.5)}; invoke(t101761, NM(476), SITE(67088), t101762, uint32_t(8)); }); });
(void)({ const Value t101763 = p_52082; ({ const Value t101764[] = {s2_52087, Value(x_52088), Value(y_52089), Value(8.4), TX(5985), made(SHAPE(1330), {TX(5979), Value(700.0), Value((w_52090 - 4.0)), Value(4.5)})}; invoke(t101763, NM(440), SITE(67089), t101764, uint32_t(6)); }); });
return undefined;
}
// back 3137
Value w7289(const Call& c) { (void)c; Value self = c.self;  const Value clk2_51218 = c.fn->held_()[0]; const Value U2_51229 = c.fn->held_()[1];  Value p_52195 = c[0]; Value S44_52196 = c[1]; Value D11_52197 = c[2]; 
Value Y_52198 = TX(6028); Value st6_52199 = made(SHAPE(1269), {Value(0.7), Value(0.13), Value(0.5)});
(void)({ const Value t101994 = p_52195; ({ const Value t101995[] = {Value((-134.0)), Value((-70.0)), Value(308.0), Value(146.0), Value(9.0), TX(5539), TX(6029), Value(1.4)}; invoke(t101994, NM(476), SITE(67228), t101995, uint32_t(8)); }); });
(void)({ const Value t101996 = p_52195; ({ const Value t101997[] = {Value((-128.0)), Value((-60.0)), Value(256.0), Value(128.0), Value(6.0), ({ const Value t101998 = p_52195; ({ const Value t101999[] = {Value(0.0), Value((-60.0)), Value(0.0), Value(68.0), TX(6030), TX(6031), TX(6032)}; invoke(t101998, NM(335), SITE(67229), t101999, uint32_t(7)); }); }), TX(5544), Value(1.6)}; invoke(t101996, NM(476), SITE(67230), t101997, uint32_t(8)); }); });
(void)({ const Value t102000 = p_52195; ({ const Value t102001[] = {Value(131.0), Value((-60.0)), Value(38.0), Value(128.0), Value(5.0), ({ const Value t102002 = p_52195; ({ const Value t102003[] = {Value(0.0), Value((-60.0)), Value(0.0), Value(68.0), TX(6030), TX(6031), TX(6032)}; invoke(t102002, NM(335), SITE(67231), t102003, uint32_t(7)); }); }), TX(5544), Value(1.6)}; invoke(t102000, NM(476), SITE(67232), t102001, uint32_t(8)); }); });
for (Walk t102004(listed({Value((-1.0)), Value(1.0)})); t102004.next();) { Value k_52203 = t102004.now();
{
(void)({ const Value t102005 = p_52195; ({ const Value t102006[] = {Value((num(k_52203) * 74.0)), Value(8.0), Value(53.0), TX(5995)}; invoke(t102005, NM(349), SITE(67233), t102006, uint32_t(4)); }); });
(void)({ const Value t102007 = p_52195; ({ const Value t102008[] = {Value((num(k_52203) * 74.0)), Value(8.0), Value(51.4), TX(6033), TX(6034)}; invoke(t102007, NM(914), SITE(67234), t102008, uint32_t(5)); }); });
(void)({ const Value t102009 = p_52195; ({ const Value t102010[] = {Value((num(k_52203) * 74.0)), Value(8.0), Value(52.0), Value(1.0), TX(6035)}; invoke(t102009, NM(48), SITE(67235), t102010, uint32_t(5)); }); });
(void)({ const Value t102011 = p_52195; ({ const Value t102012[] = {Value((num(k_52203) * 74.0)), Value(8.0), Value(27.0), Value(1.0), Y_52198}; invoke(t102011, NM(48), SITE(67236), t102012, uint32_t(5)); }); });
(void)({ const Value t102013 = p_52195; ({ const Value t102014[] = {Value((num(k_52203) * 74.0)), Value(8.0), Value(24.8), Value(0.5), Y_52198}; invoke(t102013, NM(48), SITE(67237), t102014, uint32_t(5)); }); });
}
}
for (Walk t102015(listed({Value((-1.0)), Value(1.0)})); t102015.next();) { Value k_52204 = t102015.now();
{
(void)({ const Value t102016 = p_52195; ({ const Value t102017[] = {Y_52198, Value(0.8), Value(((num(k_52204) * 74.0) - 27.0)), Value(8.0), Value(((num(k_52204) * 74.0) + 27.0)), Value(8.0)}; invoke(t102016, NM(49), SITE(67238), t102017, uint32_t(6)); }); });
(void)({ const Value t102018 = p_52195; ({ const Value t102019[] = {Y_52198, Value(0.8), Value((num(k_52204) * 74.0)), Value((-19.0)), Value((num(k_52204) * 74.0)), Value(35.0)}; invoke(t102018, NM(49), SITE(67239), t102019, uint32_t(6)); }); });
}
}

{ double i_52213 = 0.0;
for (; (i_52213 <= 36.0); (i_52213 = (i_52213 + 1.0))) {
(void)({ double t102022 = (90.0 + ((270.0 * i_52213) / 36.0)); bool t102023 = ({ double t102021 = (i_52213 * 250.0); less(Value(t102021), get(S44_52196, NM(24), SITE(67240)), 3); }); f7290(74.0, t102022, Value(t102023), (Jmod(i_52213, 12.0) == 0.0), clk2_51218, p_52195, Y_52198); });
} }
{ double i_52214 = 0.0;
for (; (i_52214 <= 9.0); (i_52214 = (i_52214 + 1.0))) {
{
Value g_52215 = ({ const Value t102025[] = {Value((90.0 + (i_52214 * 30.0)))}; call(clk2_51218, undefined, t102025, uint32_t(1)); });
(void)({ const Value t102026 = p_52195; ({ const Value t102027[] = {Value((i_52214 * 10.0)), Value((74.0 + (std::cos(num(g_52215)) * 35.4))), Value((8.0 + (std::sin(num(g_52215)) * 35.4))), Value((truthy(Jmod(i_52214, 3.0)) ? 7.0 : 8.6)), (({ double t102028 = (i_52214 * 1000.0); less(Value(t102028), get(S44_52196, NM(24), SITE(67241)), 3); }) ? TX(5795) : Y_52198), ({ Obj* t102029 = object(2); copyInto(t102029, st6_52199); t102029->put(NM(1960), Value(15.0)); Value{t102029}; })}; invoke(t102026, NM(2732), SITE(67242), t102027, uint32_t(6)); }); });
}
} }
(void)({ const Value t102030 = p_52195; ({ const Value t102031[] = {TX(6036), Value(74.0), Value((-5.0)), Value(5.0), Y_52198, made(SHAPE(1299), {Value(34.0)})}; invoke(t102030, NM(440), SITE(67243), t102031, uint32_t(6)); }); });
Value top3_52201 = f7156(Value(240.0), U2_51229); double n3_52202 = (num(top3_52201) / 5.0);
{ double i_52216 = 0.0;
for (; (i_52216 <= n3_52202); (i_52216 = (i_52216 + 1.0))) {
(void)({ double t102033 = ((-90.0) + ((270.0 * i_52216) / n3_52202)); f7290((-74.0), t102033, Value(0.0), ((Jmod(i_52216, (n3_52202 / 3.0)) < 0.01) || (Jmod((i_52216 * 5.0), 40.0) == 0.0)), clk2_51218, p_52195, Y_52198); });
} }
{ double i_52217 = 0.0;
for (; ({ double t102035 = i_52217; (t102035 <= (num(top3_52201) / 40.0)); }); (i_52217 = (i_52217 + 1.0))) {
{
Value g_52218 = ({ const Value t102036[] = {Value(((-90.0) + (((270.0 * i_52217) * 40.0) / num(top3_52201))))}; call(clk2_51218, undefined, t102036, uint32_t(1)); });
(void)({ const Value t102037 = p_52195; ({ const Value t102038[] = {Value((i_52217 * 40.0)), Value(((-74.0) + (std::cos(num(g_52218)) * 34.6))), Value((8.0 + (std::sin(num(g_52218)) * 34.6))), Value(8.0), Y_52198, ({ Obj* t102039 = object(2); copyInto(t102039, st6_52199); t102039->put(NM(1960), Value(18.0)); Value{t102039}; })}; invoke(t102037, NM(2732), SITE(67244), t102038, uint32_t(6)); }); });
}
} }
(void)({ const Value t102040 = p_52195; ({ const Value t102041[] = {get(U2_51229, NM(126), SITE(67245)), Value((-74.0)), Value((-5.0)), Value(5.0), Y_52198, made(SHAPE(1299), {Value(26.0)})}; invoke(t102040, NM(440), SITE(67246), t102041, uint32_t(6)); }); });
(void)({ const Value t102042 = get(self, NM(1253), SITE(67247)); ({ const Value t102043[] = {Value(function(w7291, "", 2, {p_52195, clk2_51218, Y_52198}, 2))}; invoke(t102042, NM(21), SITE(67248), t102043, uint32_t(1)); }); });
return undefined;
}
// lin 4973
Value w7429(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value x02_53086 = c[0]; Value y02_53087 = c[1]; Value x12_53088 = c[2]; Value y12_53089 = c[3]; Value s2_53090 = restArgs(c, 4); 
Value g_53091 = ({ Arr* t103758 = array(5); t103758->push(x02_53086); t103758->push(y02_53087); t103758->push(x12_53088); t103758->push(y12_53089); spread(t103758, s2_53090); const Value t103758r = call(superGet(HOMECLASS, NM(335), false, self), self, t103758->a, uint32_t(t103758->n)); keep(t103758); t103758r; });
Value h4_53092 = ({ const Value t103759[] = {element(s2_53090, 0.0)}; call(G.hue_149, undefined, t103759, uint32_t(1)); });
if (truthy(({ const Value t103760 = self; ({ const Value t103761[] = {element(s2_53090, 0.0)}; invoke(t103760, NM(1744), SITE(68322), t103761, uint32_t(1)); }); }))) {
(void)({ const Value t103762 = g_53091; set(self, NM(2757), t103762, SITE(68323)); t103762; });
} else {
if ((less(get(h4_53092, NM(117), SITE(68324)), Value(0.9), 1) && (({ Value t103763 = get(h4_53092, NM(61), SITE(68325)); (num(t103763) - num(get(h4_53092, NM(129), SITE(68326)))); }) > 6.0))) {
(void)({ const Value t103764 = g_53091; set(self, NM(931), t103764, SITE(68327)); t103764; });
}
}
return g_53091;
}
// back 6275
Value w7541(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53647 = c[0]; Value S44_53648 = c[1]; Value D11_53649 = c[2]; 
(void)({ const Value t105689 = p_53647; ({ const Value t105690[] = {Value((-146.0)), Value((-99.0)), Value(292.0), Value(198.0), Value(34.0), ({ const Value t105691 = p_53647; ({ const Value t105692[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(6531), TX(6532), TX(6533)}; invoke(t105691, NM(335), SITE(69558), t105692, uint32_t(7)); }); }), TX(6534), Value(1.4)}; invoke(t105689, NM(476), SITE(69559), t105690, uint32_t(8)); }); });

(void)f7542(Value((-62.0)), Value(4.0), Value(76.0), p_53647);
for (Walk t105693(get(self, NM(542), SITE(69560))); t105693.next();) { const Value t105694 = listOf(t105693.now()); Value x_53654 = element(t105694, 0.0); Value y_53655 = element(t105694, 1.0); Value r4_53656 = element(t105694, 2.0);
(void)f7542(x_53654, y_53655, r4_53656, p_53647);
}
(void)({ const Value t105695 = p_53647; ({ const Value t105696[] = {S44_53648, Value(72.0), made(SHAPE(1295), {listed({Value(11.0), Value(7.0), Value(4.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(6535), TX(6535), TX(6536)}), TX(6537)})}; invoke(t105695, NM(2733), SITE(69561), t105696, uint32_t(3)); }); });
(void)({ const Value t105697 = p_53647; ({ const Value t105698[] = {S44_53648, get(S44_53648, NM(24), SITE(69562)), get(S44_53648, NM(130), SITE(69563)), Value(73.0), Value(2.6), TX(6537)}; invoke(t105697, NM(1112), SITE(69564), t105698, uint32_t(6)); }); });
(void)({ const Value t105699 = p_53647; ({ const Value t105700[] = {S44_53648, Value(51.0), Value(13.0), TX(6535), made(SHAPE(1296), {G.TALL_164, TX(6089)})}; invoke(t105699, NM(2734), SITE(69565), t105700, uint32_t(5)); }); });
(void)({ const Value t105701 = p_53647; ({ const Value t105702[] = {add(TX(5650), get(S44_53648, NM(2735), SITE(69566))), Value((-62.0)), Value(34.0), Value(8.0), TX(6538)}; invoke(t105701, NM(440), SITE(69567), t105702, uint32_t(5)); }); });
for (Walk t105703(listed({listed({Value(0.0), TX(5609)}), listed({Value(1.0), TX(5607)}), listed({Value(5.0), TX(5652)})})); t105703.next();) { const Value t105704 = listOf(t105703.now()); Value i_53657 = element(t105704, 0.0); Value n3_53658 = element(t105704, 1.0);
(void)({ const Value t105705 = p_53647; ({ Arr* t105706 = array(4); spread(t105706, element(get(self, NM(542), SITE(69568)), i_53657)); t105706->push(Value((-120.0))); t105706->push(Value(120.0)); t105706->push(made(SHAPE(1328), {Value(4.0), n3_53658, TX(6535), TX(6539), Value(0.8), Value(7.6), Value(0.58)})); const Value t105706r = invoke(t105705, NM(461), SITE(69569), t105706->a, uint32_t(t105706->n)); keep(t105706); t105706r; }); });
}
(void)({ const Value t105707 = p_53647; ({ const Value t105708[] = {Value(118.0), Value((-20.0)), Value(12.0), Value(12.0), Value(2.0), TX(4278), TX(6540)}; invoke(t105707, NM(476), SITE(69570), t105708, uint32_t(7)); }); });
return undefined;
}
// back 6567
Value w7577(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53788 = c[0]; Value S44_53789 = c[1]; 
(void)({ const Value t106111 = p_53788; ({ const Value t106112[] = {row({-150.0, -92.0, 150.0, -92.0, 150.0, 70.0, 140.0, 92.0, -140.0, 92.0, -150.0, 70.0}), Value(8.0), TX(5756), TX(6416), Value(1.4)}; invoke(t106111, NM(581), SITE(69833), t106112, uint32_t(5)); }); });
(void)({ const Value t106113 = p_53788; ({ const Value t106114[] = {Value((-142.0)), Value((-83.0)), Value(172.0), Value(166.0), Value(5.0), TX(6608), TX(6609)}; invoke(t106113, NM(476), SITE(69834), t106114, uint32_t(7)); }); });
(void)({ const Value t106115 = p_53788; ({ const Value t106116[] = {Value(38.0), Value((-83.0)), Value(104.0), Value(166.0), Value(5.0), TX(6608), TX(6609)}; invoke(t106115, NM(476), SITE(69835), t106116, uint32_t(7)); }); });
{ double i_53793 = 0.0;
for (; (i_53793 < 5.0); (i_53793 = (i_53793 + 1.0))) {
(void)({ const Value t106118 = p_53788; ({ const Value t106119[] = {TX(6610), Value(1.0), Value((-134.0)), Value((34.0 - (i_53793 * 24.0))), Value(22.0), Value((34.0 - (i_53793 * 24.0)))}; invoke(t106118, NM(49), SITE(69836), t106119, uint32_t(6)); }); });
} }
(void)({ const Value t106120[] = {Value(36.0), Value(function(w7578, "", 2, {p_53788, S44_53789, self}, 2))}; call(G.rowOf_175, undefined, t106120, uint32_t(2)); });
double n3_53790 = ({ Value t106121 = get(S44_53789, NM(130), SITE(69837)); (num(t106121) / num(get(S44_53789, NM(2755), SITE(69838)))); }); Value e_53791 = ({ const Value t106122 = p_53788; ({ const Value t106123[] = {S44_53789, Value((152.0 / n3_53790)), Value(9.6)}; invoke(t106122, NM(597), SITE(69839), t106123, uint32_t(3)); }); });
{ Value i_53796 = Value(0.0);
for (; less(i_53796, Value(n3_53790), 2); (void)(i_53796 = add(i_53796, e_53791))) {
(void)({ const Value t106125 = p_53788; ({ const Value t106126[] = {Value(({ double t106128 = ({ Value t106127 = i_53796; (num(t106127) * num(get(S44_53789, NM(2755), SITE(69840)))); }); (t106128 / num(get(S44_53789, NM(2735), SITE(69841)))); })), ({ const Value t106129[] = {({ const Value t106130 = self; ({ const Value t106131[] = {Value((num(i_53796) / n3_53790))}; invoke(t106130, NM(477), SITE(69842), t106131, uint32_t(1)); }); }), Value((-128.0)), Value(16.0)}; call(G.clamp2_136, undefined, t106129, uint32_t(3)); }), Value(44.0), Value(9.6), (({ double t106133 = ({ Value t106132 = i_53796; (num(t106132) * num(get(S44_53789, NM(2755), SITE(69843)))); }); less(Value(t106133), get(S44_53789, NM(24), SITE(69844)), 3); }) ? TX(6611) : TX(6612)), ({ Obj* t106134 = object(2); copyInto(t106134, G.SQUARE_169); t106134->put(NM(174), Value(0.13)); Value{t106134}; })}; invoke(t106125, NM(2732), SITE(69845), t106126, uint32_t(6)); }); });
} }
Value x_53792 = get(p_53788, NM(7), SITE(69846));
(void)({ const Value t106135 = TX(6612); set(x_53792, NM(289), t106135, SITE(69847)); t106135; });
(void)({ const double t106136 = 1.4; set(x_53792, NM(290), Value(t106136), SITE(69848)); t106136; });
(void)({ const Value t106137 = x_53792; invoke(t106137, NM(119), SITE(69849), nullptr, uint32_t(0)); });
{ double i_53797 = 0.0;
for (; (i_53797 <= 40.0); (i_53797 = (i_53797 + 1.0))) {
(void)({ const Value t106139 = x_53792; ({ const Value t106140[] = {({ const Value t106141 = self; ({ const Value t106142[] = {Value((i_53797 / 40.0))}; invoke(t106141, NM(477), SITE(69850), t106142, uint32_t(1)); }); }), Value((num(({ const Value t106143 = self; ({ const Value t106144[] = {Value((i_53797 / 40.0))}; invoke(t106143, NM(790), SITE(69851), t106144, uint32_t(1)); }); })) - 3.0))}; invoke(t106139, NM(276), SITE(69852), t106140, uint32_t(2)); }); });
} }
(void)({ const Value t106145 = x_53792; invoke(t106145, NM(291), SITE(69853), nullptr, uint32_t(0)); });
(void)({ const Value t106146 = p_53788; ({ const Value t106147[] = {add(TX(5781), get(S44_53789, NM(2735), SITE(69854))), Value((-56.0)), Value(64.0), Value(7.8), TX(4470)}; invoke(t106146, NM(440), SITE(69855), t106147, uint32_t(5)); }); });
(void)({ const Value t106148 = p_53788; ({ const Value t106149[] = {TX(5732), Value(90.0), Value(62.0), Value(7.8), TX(4470)}; invoke(t106148, NM(440), SITE(69856), t106149, uint32_t(5)); }); });
(void)({ const Value t106150 = p_53788; ({ const Value t106151[] = {TX(6609), Value(1.2), Value(46.0), Value(2.0), Value(134.0), Value(2.0)}; invoke(t106150, NM(49), SITE(69857), t106151, uint32_t(6)); }); });
return undefined;
}
// pos 6730
Value w7597(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53866 = c[0]; Value r4_53867 = c[1]; 
return listed({({ const Value t106369 = self; ({ const Value t106370[] = {({ const Value t106371[] = {Value((num(r4_53867) / num(get(S44_53866, NM(130), SITE(70000)))))}; call(G.clamp2_136, undefined, t106371, uint32_t(1)); })}; invoke(t106369, NM(477), SITE(70001), t106370, uint32_t(1)); }); }), Value((-25.0)), Value(0.0), Value(1.0)});
}
// worn 7311
Value w7645(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54163 = c[0]; Value t_54164 = c[1]; 
if (truthy(({ const Value t107194 = call(G.eights_108, undefined, nullptr, uint32_t(0)); truthy(t107194) ? t107194 : get(G.EYE_113, NM(680), SITE(70828)); }))) {
return undefined;
}
double w_54165 = ((num(call(G.slim_77, undefined, nullptr, uint32_t(0))) - 8.0) / 2.0); double hi_54166 = (truthy(({ const Value t107195 = call(G.roomy_75, undefined, nullptr, uint32_t(0)); !truthy(t107195) ? t107195 : Value(!truthy(get(G.EYE_113, NM(680), SITE(70829)))); })) ? 40.0 : 0.0); double y_54167 = (((truthy(({ const double t107196 = hi_54166; !truthy(t107196) ? Value(t107196) : Value(less(get(G.HUD_71, NM(2699), SITE(70832)), Value(6.0), 1)); })) ? 0.0 : ((num(get(get(self, NM(103), SITE(70830)), NM(140), SITE(70831))) - hi_54166) / 4.0)) - 6.0) + hi_54166); double l0_54168 = (truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0))) ? ({ Value t107197 = get(get(self, NM(103), SITE(70833)), NM(4), SITE(70834)); (num(t107197) - num(call(G.slim_77, undefined, nullptr, uint32_t(0)))); }) : 0.0); Value at19_54169 = listed({Value(l0_54168), Value(((l0_54168 + w_54165) + 8.0))});
(void)({ const Value t107198 = listed({listed({TX(5454), get(t_54164, NM(2000), SITE(70835))}), listed({TX(5455), get(t_54164, NM(2007), SITE(70836))})}); ({ const Value t107199[] = {Value(function(w7646, "", 2, {x_54163, at19_54169, Value(y_54167), Value(w_54165), self}, 2))}; invoke(t107198, NM(21), SITE(70837), t107199, uint32_t(1)); }); });
return undefined;
}
// on 7788
Value w7706(const Call& c) { (void)c;     Value p_54437 = c[0]; Value v_54438 = c[1]; Value t_54439 = c[2]; 
(void)({ const Value t107664 = listed({listed({TX(5505), Value((num(add(get(v_54438, NM(2054), SITE(71261)), Value(1.0))) / 2.6))}), listed({TX(4146), Value(((num(get(v_54438, NM(2533), SITE(71262))) - 40.0) / 110.0))}), listed({TX(5495), Value(((num(get(v_54438, NM(1592), SITE(71263))) - 40.0) / 90.0))})}); ({ const Value t107665[] = {Value(function(w7707, "", 2, {v_54438, p_54437}, 2))}; invoke(t107664, NM(21), SITE(71264), t107665, uint32_t(1)); }); });
return undefined;
}
// function 8041
Value w7740(const Call& c) { (void)c;   const Value put7_54544 = c.fn->held_()[0];  Value c3_54548 = c[0]; 
return Value(({ Value t107870 = get(c3_54548, NM(152), SITE(71474)); equal(t107870, element(put7_54544, 3.0)); }));
}
// function 8276
Value w7770(const Call& c) { (void)c;   const Value l_54665 = c.fn->held_()[0]; Box* n3_54666 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return element(l_54665, ({ const double t108208 = num(n3_54666->v); n3_54666->v = Value((t108208 + 1.0)); t108208; }));
}
// massOf 9391
Value w7881(const Call& c) { (void)c;     Value l_55147 = c[0]; 
return ({ const Value t109456 = l_55147; Value t109455 = get(t109456, NM(2518), SITE(72896)); if (!truthy(t109455)) { t109455 = ({ const Value t109457 = l_55147; ({ const Value t109458[] = {Value(function(w7882, "", 2, {}, 2))}; invoke(t109457, NM(206), SITE(72898), t109458, uint32_t(1)); }); }); set(t109456, NM(2518), t109455, SITE(72897)); } t109455; });
}
// rnd 9724
Value w7907(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.dice_340 = ({ double t109585 = G.dice_340; double(i32(t109585) ^ i32(double(int32_t(u32(G.dice_340) << (u32(13.0) & 31))))); }));
(void)(G.dice_340 = ({ double t109586 = G.dice_340; double(i32(t109586) ^ i32(double(u32(G.dice_340) >> (u32(17.0) & 31)))); }));
(void)(G.dice_340 = ({ double t109587 = G.dice_340; double(i32(t109587) ^ i32(double(int32_t(u32(G.dice_340) << (u32(5.0) & 31))))); }));
return Value((double(u32(G.dice_340) >> (u32(0.0) & 31)) / 4294967296.0));
}
// within 10188
Value w7937(const Call& c) { Globals& G = *now_; (void)c;     Value L5_55586 = c[0]; Value t110285 = c[1]; if (t110285.undef()) t110285 = null; Value w_55587 = t110285; Value t110286 = c[2]; if (t110286.undef()) t110286 = Value(0.0); Value s2_55588 = t110286; 
double k_55589 = (truthy(w_55587) ? f60(w_55587, s2_55588) : 0.0); Value q2_55590 = ({ const Value t110287 = L5_55586; ({ const Value t110288[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t110287, NM(193), SITE(73560), t110288, uint32_t(1)); }); });
return ({ const Value t110289 = G.LAMPS_347; ({ const Value t110290[] = {Value(function(w7938, "", 2, {q2_55590, Value(k_55589)}, 2))}; invoke(t110289, NM(16), SITE(73561), t110290, uint32_t(1)); }); });
}
// rod 10748
Value w8007(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55873 = c[0]; Value w_55874 = c[1]; Value h4_55875 = c[2]; 
(void)({ const Value t110819 = P15_55873; ({ const Value t110820[] = {({ const Value t110821[] = {Value((-9.0)), Value((-9.0)), add(w_55874, Value(9.0)), add(h4_55875, Value(9.0))}; call(G.bx_400, undefined, t110821, uint32_t(4)); }), listed({Value(58.0), Value(52.0), Value(46.0)})}; invoke(t110819, NM(116), SITE(73836), t110820, uint32_t(2)); }); });
return undefined;
}
// built 11260
Value w8062(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56094 = c[0]; 
(void)({ const Value t111173 = K2_56094; ({ const Value t111174[] = {listed({Value(120.0), Value(66.0), Value(9.0)}), listed({Value(261.0), Value(0.0), Value(9.0)}), listed({Value(386.0), Value(0.0), Value(9.0)})}; invoke(t111173, NM(1853), SITE(73944), t111174, uint32_t(3)); }); });
for (Walk t111175(listed({Value(75.0), Value(200.0)})); t111175.next();) { Value x_56095 = t111175.now();
(void)({ const Value t111176[] = {K2_56094, x_56095, Value(30.0), Value(0.0), Value(9.0), TX(6929)}; call(G.roll_435, undefined, t111176, uint32_t(6)); });
}
(void)({ const Value t111177[] = {Value(function(w8063, "", 1, {K2_56094}, 2))}; call(G.both_434, undefined, t111177, uint32_t(1)); });
(void)({ const Value t111178 = K2_56094; ({ const Value t111179[] = {listed({listed({Value(178.0), Value(58.0), Value(0.0), Value(2.0), Value(6.0)}), listed({Value(200.0), Value(64.0), Value(0.0), Value(2.0), Value(6.0)}), listed({Value(222.0), Value(56.0), Value(0.0), Value(2.0), Value(6.0)})}), TX(120), Value(8.0), Value(1.0), Value(0.3)}; invoke(t111178, NM(570), SITE(73945), t111179, uint32_t(5)); }); });
(void)({ const Value t111180[] = {K2_56094, Value(118.0), Value(30.0), Value((-13.0)), Value(148.0), Value(60.0), Value(13.0), TX(6930)}; call(G.box2_432, undefined, t111180, uint32_t(8)); });
(void)({ const Value t111181 = K2_56094; ({ const Value t111182[] = {listed({listed({Value(118.0), Value(42.0), Value(15.0), Value(3.0), Value(3.0)}), listed({Value(60.0), Value(34.0), Value(16.0), Value(5.0), Value(5.0)})}), G.CHROME_417, Value(8.0), Value(1.0), Value(0.1)}; invoke(t111181, NM(570), SITE(73946), t111182, uint32_t(5)); }); });
(void)({ const Value t111183 = K2_56094; ({ const Value t111184[] = {listed({listed({Value(130.0), Value(86.0), Value(0.0), Value(8.0), Value(10.0)}), listed({Value(150.0), Value(90.0), Value(0.0), Value(12.0), Value(14.0)}), listed({Value(170.0), Value(92.0), Value(0.0), Value(9.0), Value(9.0)})}), TX(120), Value(12.0), Value(2.0), Value(0.4)}; invoke(t111183, NM(570), SITE(73947), t111184, uint32_t(5)); }); });
(void)({ const Value t111185 = K2_56094; ({ const Value t111186[] = {listed({listed({Value(64.0), Value(82.0), Value(0.0), Value(4.0), Value(11.0)}), listed({Value(96.0), Value(80.0), Value(0.0), Value(5.0), Value(14.0)}), listed({Value(132.0), Value(80.0), Value(0.0), Value(5.0), Value(11.0)})}), G.DARK3_418, Value(10.0), Value(1.0), Value(0.4)}; invoke(t111185, NM(570), SITE(73948), t111186, uint32_t(5)); }); });
(void)({ const Value t111187 = K2_56094; ({ const Value t111188[] = {listed({listed({Value(78.0), Value(62.0), Value(0.0), Value(8.0), Value(9.0)}), listed({Value(124.0), Value(66.0), Value(0.0), Value(10.0), Value(9.0)})}), TX(120), Value(10.0), Value(1.0), Value(0.4)}; invoke(t111187, NM(570), SITE(73949), t111188, uint32_t(5)); }); });
(void)({ const Value t111189[] = {K2_56094, listed({Value(178.0), Value(90.0), Value(0.0)}), listed({Value(174.0), Value(103.0), Value(0.0)}), Value(2.4), G.DARK3_418}; call(G.rod_433, undefined, t111189, uint32_t(5)); });
(void)({ const Value t111190[] = {K2_56094, listed({Value(176.0), Value(104.0), Value((-35.0))}), listed({Value(176.0), Value(104.0), Value(35.0)}), Value(1.6), G.DARK3_418}; call(G.rod_433, undefined, t111190, uint32_t(5)); });
(void)({ const Value t111191 = K2_56094; ({ const Value t111192[] = {listed({listed({Value(186.0), Value(96.0), Value(0.0), Value(10.0), Value(10.0)}), listed({Value(196.0), Value(96.0), Value(0.0), Value(10.0), Value(10.0)})}), G.CHROME_417, Value(14.0), Value(1.0), Value(0.1)}; invoke(t111191, NM(570), SITE(73950), t111192, uint32_t(5)); }); });
(void)({ const Value t111193 = K2_56094; ({ const Value t111194[] = {listed({listed({Value(197.4), Value(87.0), Value((-9.0))}), listed({Value(197.4), Value(87.0), Value(9.0)}), listed({Value(197.4), Value(105.0), Value(9.0)}), listed({Value(197.4), Value(105.0), Value((-9.0))})}), TX(132), listed({Value(1.0), Value(0.0), Value(0.0)})}; invoke(t111193, NM(1961), SITE(73951), t111194, uint32_t(3)); }); });
(void)({ const Value t111195[] = {Value(function(w8064, "", 1, {K2_56094}, 2))}; call(G.both_434, undefined, t111195, uint32_t(1)); });
(void)({ const Value t111196[] = {Value(function(w8065, "", 1, {K2_56094}, 2))}; call(G.both_434, undefined, t111196, uint32_t(1)); });
(void)({ const Value t111197[] = {K2_56094, listed({Value(74.0), Value(78.0), Value(0.0)}), listed({Value(40.0), Value(52.0), Value(0.0)}), Value(3.0), G.DARK3_418}; call(G.rod_433, undefined, t111197, uint32_t(5)); });
(void)({ const Value t111198[] = {Value(function(w8066, "", 1, {K2_56094}, 2))}; call(G.both_434, undefined, t111198, uint32_t(1)); });
(void)({ const Value t111199[] = {K2_56094, Value((-170.0)), Value(44.0), Value((-58.0)), Value(40.0), Value(50.0), Value(58.0), G.FLOOR_422}; call(G.box2_432, undefined, t111199, uint32_t(8)); });
(void)({ const Value t111200[] = {Value(function(w8067, "", 1, {K2_56094}, 2))}; call(G.both_434, undefined, t111200, uint32_t(1)); });
(void)({ const Value t111201[] = {K2_56094, Value((-174.0)), Value(46.0), Value((-62.0)), Value((-170.0)), Value(96.0), Value(62.0), TX(120)}; call(G.box2_432, undefined, t111201, uint32_t(8)); });
(void)({ const Value t111202 = K2_56094; ({ const Value t111203[] = {listed({listed({Value((-174.6)), Value(47.0), Value((-62.0))}), listed({Value((-174.6)), Value(47.0), Value(62.0)}), listed({Value((-174.6)), Value(96.0), Value(62.0)}), listed({Value((-174.6)), Value(96.0), Value((-62.0))})}), TX(104), listed({Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t111202, NM(1961), SITE(73952), t111203, uint32_t(3)); }); });
(void)({ const Value t111204[] = {K2_56094, Value(36.0), Value(50.0), Value((-58.0)), Value(40.0), Value(96.0), Value(58.0), TX(120)}; call(G.box2_432, undefined, t111204, uint32_t(8)); });
for (Walk t111205(listed({Value((-116.0)), Value(14.0)})); t111205.next();) { Value x_56103 = t111205.now();
{
(void)({ const Value t111206[] = {K2_56094, Value((num(x_56103) - 20.0)), Value(50.0), Value((-57.0)), add(x_56103, Value(20.0)), Value(70.0), Value(57.0), G.DARK3_418}; call(G.box2_432, undefined, t111206, uint32_t(8)); });
(void)({ const Value t111207 = K2_56094; ({ const Value t111208[] = {listed({listed({x_56103, Value(73.0), Value((-56.0)), Value(5.0), Value(21.0)}), listed({x_56103, Value(73.0), Value(56.0), Value(5.0), Value(21.0)})}), G.RED4_420, Value(10.0), Value(1.0), Value(0.1)}; invoke(t111207, NM(570), SITE(73953), t111208, uint32_t(5)); }); });
}
}
(void)({ const Value t111209 = K2_56094; ({ const Value t111210[] = {listed({listed({Value((-140.0)), Value(78.0), Value(0.0), Value(5.0), Value(56.0)}), listed({Value((-146.0)), Value(122.0), Value(0.0), Value(5.0), Value(56.0)})}), G.RED4_420, Value(12.0), Value(1.0), Value(0.4)}; invoke(t111209, NM(570), SITE(73954), t111210, uint32_t(5)); }); });
(void)({ const Value t111211 = K2_56094; ({ const Value t111212[] = {listed({listed({Value(30.0), Value(78.0), Value(0.0), Value(5.0), Value(56.0)}), listed({Value(34.0), Value(118.0), Value(0.0), Value(5.0), Value(56.0)})}), G.RED4_420, Value(12.0), Value(1.0), Value(0.4)}; invoke(t111211, NM(570), SITE(73955), t111212, uint32_t(5)); }); });
(void)({ const Value t111213[] = {Value(function(w8068, "", 1, {K2_56094}, 2))}; call(G.both_434, undefined, t111213, uint32_t(1)); });
(void)({ const Value t111214[] = {K2_56094, Value((-184.0)), Value(54.0), Value(194.0), Value(68.0), Value(13.0), TX(120), Value(9.0), G.GOLD2_421}; call(G.roof_437, undefined, t111214, uint32_t(9)); });
(void)({ const Value t111215[] = {K2_56094, listed({Value((-178.0)), Value(46.0), Value((-58.0))}), listed({Value((-178.0)), Value(46.0), Value(58.0)}), Value(2.6), G.CHROME_417, Value(8.0)}; call(G.rod_433, undefined, t111215, uint32_t(6)); });
return undefined;
}
// nose 11609
Value w8099(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56226 = c[0]; 
Value d_56227 = TX(6938);
(void)f97(P15_56226, d_56227, Value(57.0), Value(83.0), Value(60.0), Value(69.0), 7.6, undefined);
(void)({ const Value t111451 = P15_56226; ({ const Value t111452[] = {TX(143), TX(6939)}; invoke(t111451, NM(133), SITE(74018), t111452, uint32_t(2)); }); });
(void)({ const Value t111453[] = {P15_56226, ({ const Value t111454[] = {Value(50.0), Value(34.0), Value(57.0), Value(38.0), Value(2.5)}; call(G.pan_447, undefined, t111454, uint32_t(5)); }), Value(50.0), Value(57.0)}; call(G.hole_470, undefined, t111453, uint32_t(4)); });
(void)({ const Value t111455[] = {P15_56226, ({ const Value t111456[] = {Value(26.0), Value(44.0), Value(31.0), Value(46.0), Value(2.0)}; call(G.pan_447, undefined, t111456, uint32_t(5)); }), Value(26.0), Value(31.0)}; call(G.hole_470, undefined, t111455, uint32_t(4)); });
(void)({ const Value t111457 = P15_56226; ({ const Value t111458[] = {TX(6940), Value(0.5), TX(123), Value(0.7)}; invoke(t111457, NM(117), SITE(74019), t111458, uint32_t(4)); }); });
return undefined;
}
// back 11898
Value w8120(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56269 = c[0]; 
(void)({ const Value t111706 = P15_56269; ({ const Value t111707[] = {TX(6973), Value(0.5), TX(123), Value(0.7)}; invoke(t111706, NM(117), SITE(74092), t111707, uint32_t(4)); }); });
(void)({ const Value t111708[] = {P15_56269, TX(6974)}; call(G.line_468, undefined, t111708, uint32_t(2)); });
(void)({ const Value t111709 = P15_56269; ({ const Value t111710[] = {({ const Value t111711[] = {Value(72.0), Value(30.0), Value(86.4), Value(32.0), Value(2.5)}; call(G.pan_447, undefined, t111711, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t111709, NM(116), SITE(74093), t111710, uint32_t(3)); }); });
(void)({ const Value t111712 = P15_56269; ({ const Value t111713[] = {({ const Value t111714[] = {Value((-27.0)), Value(87.0), Value(27.0), Value(89.0), Value(0.8)}; call(G.bx3_445, undefined, t111714, uint32_t(5)); }), TX(116), Value(0.85)}; invoke(t111712, NM(116), SITE(74094), t111713, uint32_t(3)); }); });
(void)({ const Value t111715[] = {P15_56269, listed({listed({Value(42.0), Value(74.0)}), listed({Value(91.6), Value(74.0)}), listed({Value(89.4), Value(90.0)}), listed({Value(46.0), Value(91.0)})}), TX(6975), Value(false), Value(3.0), TX(6947)}; call(G.lam_7232, undefined, t111715, uint32_t(6)); });
(void)({ const Value t111716 = P15_56269; ({ const Value t111717[] = {TX(287), ({ const Value t111718[] = {Value((-10.0)), Value(104.6), Value(10.0), Value(106.6), Value(0.8)}; call(G.bx3_445, undefined, t111718, uint32_t(5)); })}; invoke(t111716, NM(133), SITE(74095), t111717, uint32_t(2)); }); });
(void)({ const Value t111719 = P15_56269; ({ const Value t111720[] = {({ const Value t111721[] = {Value(23.0), Value(60.0), Value(33.0), Value(64.0), Value(3.0)}; call(G.pan_447, undefined, t111721, uint32_t(5)); }), TX(119)}; invoke(t111719, NM(116), SITE(74096), t111720, uint32_t(2)); }); });
for (Walk t111722(listed({Value(56.0), Value(47.0)})); t111722.next();) { Value x_56270 = t111722.now();
(void)({ const Value t111723 = P15_56269; ({ const Value t111724[] = {({ const Value t111725[] = {x_56270, Value(27.6), Value(4.0), Value(3.6)}; call(G.ov3_446, undefined, t111725, uint32_t(4)); }), TX(152)}; invoke(t111723, NM(129), SITE(74097), t111724, uint32_t(2)); }); });
}
for (Walk t111726(listed({Value(56.0), Value(47.0)})); t111726.next();) { Value x_56271 = t111726.now();
(void)({ const Value t111727 = P15_56269; ({ const Value t111728[] = {({ const Value t111729[] = {x_56271, Value(27.6), Value(3.1), Value(2.7)}; call(G.ov3_446, undefined, t111729, uint32_t(4)); }), TX(70)}; invoke(t111727, NM(129), SITE(74098), t111728, uint32_t(2)); }); });
}
(void)({ const Value t111730 = P15_56269; ({ const Value t111731[] = {({ const Value t111732[] = {Value(66.0), Value(40.0), Value(80.0), Value(42.6), Value(1.0)}; call(G.bx3_445, undefined, t111732, uint32_t(5)); }), TX(6947)}; invoke(t111730, NM(129), SITE(74099), t111731, uint32_t(2)); }); });
return undefined;
}
// face 12829
Value w8187(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56431 = c[0]; 
(void)({ const Value t112731 = P15_56431; ({ const Value t112732[] = {({ const Value t112733[] = {Value((-101.0)), Value(74.0), Value(101.0), Value(100.0)}; call(G.bx3_445, undefined, t112733, uint32_t(4)); }), TX(165)}; invoke(t112731, NM(116), SITE(74386), t112732, uint32_t(2)); }); });
return undefined;
}
// rigbox 14376
Value w8297(const Call& c) { Globals& G = *now_; (void)c;     Value h4_56704 = c[0]; Value more8_56705 = c[1]; 
return f109(({ Obj* t114272 = object(9); t114272->put(NM(152), Value(0.2)); t114272->put(NM(142), G.BOX_467); t114272->put(NM(174), G.DUAL_531); t114272->put(NM(138), Value(260.0)); t114272->put(NM(175), Value(80.0)); t114272->put(NM(176), Value(26.0)); t114272->put(NM(103), ({ const Value t114273[] = {Value(129.5), h4_56704, Value(114.0), Value(2.0)}; call(G.TR_526, undefined, t114273, uint32_t(4)); })); t114272->put(NM(166), Value(function(w8298, "nose", 1, {}, 0))); copyInto(t114272, more8_56705); Value{t114272}; }));
}
// back 14424
Value w8305(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56716 = c[0]; 
Value e_56717 = ({ const Value t114314[] = {Value(0.0), Value(240.0), Value(100.0), Value(96.0)}; call(G.ov3_446, undefined, t114314, uint32_t(4)); });
(void)({ const Value t114315 = P15_56716; ({ const Value t114316[] = {e_56717, Value(0.9), TX(123), Value(0.6)}; invoke(t114315, NM(117), SITE(74858), t114316, uint32_t(4)); }); });
(void)({ const Value t114317 = P15_56716; ({ const Value t114318[] = {e_56717, Value(144.0), Value(336.0), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.4), TX(70), Value(0.0)}), listed({Value(0.7), TX(92), Value(0.08)}), listed({Value(1.0), TX(92), Value(0.34)})})}; invoke(t114317, NM(127), SITE(74859), t114318, uint32_t(4)); }); });
(void)({ const Value t114319 = P15_56716; ({ const Value t114320[] = {({ const Value t114321[] = {Value((-120.0)), Value(196.0), Value(120.0), Value(216.0)}; call(G.bx3_445, undefined, t114321, uint32_t(4)); }), Value((-120.0)), Value(120.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(0.4), TX(92), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.0)})})}; invoke(t114319, NM(131), SITE(74860), t114320, uint32_t(4)); }); });
(void)({ const Value t114322[] = {P15_56716, Value(40.0), Value(66.0), Value(116.0), Value(356.0), Value(9.0)}; call(G.rungs_489, undefined, t114322, uint32_t(6)); });
(void)({ const Value t114323 = P15_56716; ({ const Value t114324[] = {({ const Value t114325[] = {listed({Value((-60.0)), Value(214.0), Value(1.0)}), listed({Value((-40.0)), Value(234.0), Value(1.0)}), listed({Value((-60.0)), Value(254.0), Value(1.0)}), listed({Value((-80.0)), Value(234.0), Value(1.0)})}; call(G.pp_444, undefined, t114325, uint32_t(4)); }), listed({Value(190.0), Value(50.0), Value(38.0)})}; invoke(t114323, NM(116), SITE(74861), t114324, uint32_t(2)); }); });
(void)({ const Value t114326 = P15_56716; ({ const Value t114327[] = {({ const Value t114328[] = {listed({Value((-60.0)), Value(214.0), Value(1.0)}), listed({Value((-40.0)), Value(234.0), Value(1.0)}), listed({Value((-60.0)), Value(254.0), Value(1.0)}), listed({Value((-80.0)), Value(234.0), Value(1.0)})}; call(G.pp_444, undefined, t114328, uint32_t(4)); }), Value(1.0), TX(92), Value(0.7)}; invoke(t114326, NM(117), SITE(74862), t114327, uint32_t(4)); }); });
(void)({ const Value t114329 = P15_56716; ({ const Value t114330[] = {({ const Value t114331[] = {Value((-46.0)), Value(122.0), Value(26.0), Value(154.0), Value(3.0)}; call(G.bx3_445, undefined, t114331, uint32_t(5)); }), TX(128)}; invoke(t114329, NM(116), SITE(74863), t114330, uint32_t(2)); }); });
(void)({ const Value t114332 = P15_56716; ({ const Value t114333[] = {({ const Value t114334[] = {Value((-46.0)), Value(122.0), Value(26.0), Value(154.0), Value(3.0)}; call(G.bx3_445, undefined, t114334, uint32_t(5)); }), Value(122.0), Value(154.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.15)})})}; invoke(t114332, NM(127), SITE(74864), t114333, uint32_t(4)); }); });
(void)({ const Value t114335 = P15_56716; ({ const Value t114336[] = {({ const Value t114337[] = {Value((-10.0)), Value(138.0), Value(9.0)}; call(G.ov3_446, undefined, t114337, uint32_t(3)); }), TX(129)}; invoke(t114335, NM(116), SITE(74865), t114336, uint32_t(2)); }); });
(void)({ const Value t114338 = P15_56716; ({ const Value t114339[] = {({ const Value t114340[] = {Value((-10.0)), Value(138.0), Value(9.0)}; call(G.ov3_446, undefined, t114340, uint32_t(3)); }), Value(1.2), TX(70), Value(0.6)}; invoke(t114338, NM(117), SITE(74866), t114339, uint32_t(4)); }); });
(void)f134(P15_56716, Value(112.0), MISSING);
return undefined;
}
// first 15520
Value w8381(const Call& c) { (void)c;     Value P15_56943 = c[0]; 
Value d_56944 = TX(7220);
(void)f86(P15_56943, d_56944, Value(106.0), Value(176.0), undefined);
(void)({ const Value t115742 = P15_56943; ({ const Value t115743[] = {d_56944, Value(1.8), TX(152), Value(0.9)}; invoke(t115742, NM(117), SITE(75386), t115743, uint32_t(4)); }); });
(void)({ const Value t115744 = P15_56943; ({ const Value t115745[] = {TX(7221), TX(92), Value(0.3)}; invoke(t115744, NM(116), SITE(75387), t115745, uint32_t(3)); }); });
return undefined;
}
// st 19716
Value w8558(const Call& c) { (void)c;     Value p_57756 = c[0]; Value r4_57757 = c[1]; Value t121085 = c[2]; if (t121085.undef()) t121085 = r4_57757; Value w_57758 = t121085; 
return listed({element(p_57756, 0.0), element(p_57756, 1.0), element(p_57756, 2.0), r4_57757, w_57758});
}
// q2 19729
Value f8566(double t_57772, Value b_57773, double r4_57774, double w_57775, Value J4_57768, Value n3_57769) { Globals& G = *now_; 
return ({ const Value t121138[] = {({ const Value t121139[] = {({ const Value t121140[] = {get(J4_57768, NM(246), SITE(77269)), get(J4_57768, NM(145), SITE(77270)), Value((num(get(G.BODY_624, NM(247), SITE(77271))) * t_57772))}; call(G.add_626, undefined, t121140, uint32_t(3)); }), n3_57769, b_57773}; call(G.add_626, undefined, t121139, uint32_t(3)); }), Value(r4_57774), Value(w_57775)}; call(G.st_636, undefined, t121138, uint32_t(3)); });
}
// dash 25904
Value w8735(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58336 = c[0]; 
(void)({ const Value t122942 = P15_58336; ({ const Value t122943[] = {({ const Value t122944[] = {Value(26.0), Value(24.0), Value(24.0), Value(7.0), Value(1.6)}; call(G.box4_742, undefined, t122944, uint32_t(5)); }), TX(70)}; invoke(t122942, NM(116), SITE(78047), t122943, uint32_t(2)); }); });
(void)({ const Value t122945 = P15_58336; ({ const Value t122946[] = {({ const Value t122947[] = {Value(27.2), Value(25.0), Value(21.6), Value(5.0), Value(1.0)}; call(G.box4_742, undefined, t122947, uint32_t(5)); }), Value(25.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t122945, NM(127), SITE(78048), t122946, uint32_t(4)); }); });
(void)({ const Value t122948 = P15_58336; ({ const Value t122949[] = {({ const Value t122950[] = {Value(36.8), Value(30.0), Value(2.6), Value(20.0)}; call(G.box4_742, undefined, t122950, uint32_t(4)); }), TX(70)}; invoke(t122948, NM(116), SITE(78049), t122949, uint32_t(2)); }); });
Value d_58337 = ({ const Value t122951[] = {TX(8362)}; call(G.shut_739, undefined, t122951, uint32_t(1)); });
(void)({ const Value t122952 = P15_58336; ({ const Value t122953[] = {d_58337, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t122952, NM(116), SITE(78050), t122953, uint32_t(2)); }); });
(void)({ const Value t122954 = P15_58336; ({ const Value t122955[] = {d_58337, Value((-26.0)), Value((-16.8)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.95)})})}; invoke(t122954, NM(127), SITE(78051), t122955, uint32_t(4)); }); });
(void)({ const Value t122956 = P15_58336; ({ const Value t122957[] = {({ const Value t122958[] = {TX(8363)}; call(G.run2_740, undefined, t122958, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t122956, NM(117), SITE(78052), t122957, uint32_t(4)); }); });
(void)({ const Value t122959 = P15_58336; ({ const Value t122960[] = {({ const Value t122961[] = {TX(8364)}; call(G.shut_739, undefined, t122961, uint32_t(1)); }), Value((-40.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(38.0), Value(41.0), Value(44.0)})})})}; invoke(t122959, NM(127), SITE(78053), t122960, uint32_t(4)); }); });
(void)({ const Value t122962 = P15_58336; ({ const Value t122963[] = {({ const Value t122964[] = {TX(8365)}; call(G.run2_740, undefined, t122964, uint32_t(1)); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t122962, NM(117), SITE(78054), t122963, uint32_t(4)); }); });
(void)({ const Value t122965 = P15_58336; ({ const Value t122966[] = {({ const Value t122967[] = {TX(8366)}; call(G.shut_739, undefined, t122967, uint32_t(1)); }), Value((-58.0)), Value((-41.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(31.0), Value(33.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t122965, NM(127), SITE(78055), t122966, uint32_t(4)); }); });
(void)({ const Value t122968 = P15_58336; ({ const Value t122969[] = {({ const Value t122970[] = {Value((-28.6)), Value((-37.8)), Value(60.6), Value(18.0), Value(1.8)}; call(G.box4_742, undefined, t122970, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t122968, NM(116), SITE(78056), t122969, uint32_t(2)); }); });
(void)({ const Value t122971 = P15_58336; ({ const Value t122972[] = {({ const Value t122973[] = {Value((-28.6)), Value((-37.8)), Value(60.6), Value(18.0), Value(1.8)}; call(G.box4_742, undefined, t122973, uint32_t(5)); }), Value(0.5), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8)}; invoke(t122971, NM(117), SITE(78057), t122972, uint32_t(4)); }); });
(void)({ const Value t122974 = P15_58336; ({ const Value t122975[] = {({ const Value t122976[] = {Value((-26.8)), Value((-36.6)), Value(57.0), Value(15.6), Value(1.0)}; call(G.box4_742, undefined, t122976, uint32_t(5)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t122974, NM(116), SITE(78058), t122975, uint32_t(2)); }); });
Value G22_58338 = ({ const Value t122977[] = {Value((-25.4)), Value((-34.8)), Value(54.2), Value(14.6), Value(1.4)}; call(G.box4_742, undefined, t122977, uint32_t(5)); });
(void)({ const Value t122978 = P15_58336; ({ const Value t122979[] = {G22_58338, listed({Value(82.0), Value(90.0), Value(95.0)})}; invoke(t122978, NM(116), SITE(78059), t122979, uint32_t(2)); }); });
(void)({ const Value t122980 = P15_58336; ({ const Value t122981[] = {G22_58338, Value((-35.0)), Value((-20.0)), listed({listed({Value(0.0), TX(92), Value(0.06)}), listed({Value(0.6), TX(70), Value(0.06)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t122980, NM(127), SITE(78060), t122981, uint32_t(4)); }); });
(void)({ const Value t122982 = P15_58336; ({ const Value t122983[] = {G22_58338, Value(0.3), TX(70), Value(0.7)}; invoke(t122982, NM(117), SITE(78061), t122983, uint32_t(4)); }); });
for (Walk t122984(listed({Value((-1.0)), Value(1.0)})); t122984.next();) { Value k_58339 = t122984.now();
for (Walk t122985(listed({listed({Value(5.2), Value((-23.6)), listed({Value(92.0), Value(34.0), Value(38.0)})}), listed({Value(9.2), Value((-23.6)), listed({Value(40.0), Value(45.0), Value(48.0)})}), listed({Value(5.2), Value((-26.2)), listed({Value(40.0), Value(45.0), Value(48.0)})}), listed({Value(9.2), Value((-26.2)), listed({Value(40.0), Value(45.0), Value(48.0)})})})); t122985.next();) { const Value t122986 = listOf(t122985.now()); Value x_58340 = element(t122986, 0.0); Value y_58341 = element(t122986, 1.0); Value c2_58342 = element(t122986, 2.0);
{
(void)({ const Value t122987 = P15_58336; ({ const Value t122988[] = {({ const Value t122989[] = {Value((1.0 + (num(k_58339) * num(x_58340)))), y_58341, Value(1.05)}; call(G.ov4_741, undefined, t122989, uint32_t(3)); }), c2_58342}; invoke(t122987, NM(116), SITE(78062), t122988, uint32_t(2)); }); });
(void)({ const Value t122990 = P15_58336; ({ const Value t122991[] = {({ const Value t122992[] = {Value((1.0 + (num(k_58339) * num(x_58340)))), y_58341, Value(1.05)}; call(G.ov4_741, undefined, t122992, uint32_t(3)); }), Value(0.2), TX(70), Value(0.7)}; invoke(t122990, NM(117), SITE(78063), t122991, uint32_t(4)); }); });
}
}
}
(void)({ const Value t122993[] = {P15_58336, Value((-46.0)), Value((-40.0)), Value(12.0), Value(17.0), Value(7.0), Value(2.0)}; call(G.vent2_750, undefined, t122993, uint32_t(7)); });
(void)({ const Value t122994 = P15_58336; ({ const Value t122995[] = {({ const Value t122996[] = {Value((-46.0)), Value((-48.0)), Value(12.0), Value(6.0), Value(0.6)}; call(G.box4_742, undefined, t122996, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t122994, NM(116), SITE(78064), t122995, uint32_t(2)); }); });
(void)({ const Value t122997 = P15_58336; ({ const Value t122998[] = {({ const Value t122999[] = {TX(8367)}; call(G.shut_739, undefined, t122999, uint32_t(1)); }), Value((-60.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(48.0)})})})}; invoke(t122997, NM(127), SITE(78065), t122998, uint32_t(4)); }); });
(void)({ const Value t123000 = P15_58336; ({ const Value t123001[] = {TX(8368), Value(0.4), TX(70), Value(0.8)}; invoke(t123000, NM(117), SITE(78066), t123001, uint32_t(4)); }); });
(void)({ const Value t123002 = P15_58336; ({ const Value t123003[] = {TX(8369), Value(0.4), TX(70), Value(0.8)}; invoke(t123002, NM(117), SITE(78067), t123003, uint32_t(4)); }); });
(void)({ const Value t123004 = P15_58336; ({ const Value t123005[] = {({ const Value t123006[] = {Value(35.0), Value((-28.6)), Value(18.6), Value(7.6), Value(0.6)}; call(G.box4_742, undefined, t123006, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t123004, NM(116), SITE(78068), t123005, uint32_t(2)); }); });
(void)({ const Value t123007 = P15_58336; ({ const Value t123008[] = {({ const Value t123009[] = {Value(35.0), Value((-28.6)), Value(18.6), Value(7.6), Value(0.6)}; call(G.box4_742, undefined, t123009, uint32_t(5)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.7)}; invoke(t123007, NM(117), SITE(78069), t123008, uint32_t(4)); }); });
(void)({ const Value t123010 = P15_58336; ({ const Value t123011[] = {({ const Value t123012[] = {Value(38.0), Value((-27.4)), Value(2.6), Value(5.2), Value(0.7)}; call(G.box4_742, undefined, t123012, uint32_t(5)); }), Value(0.35), listed({Value(214.0), Value(156.0), Value(40.0)}), Value(0.9)}; invoke(t123010, NM(117), SITE(78070), t123011, uint32_t(4)); }); });
(void)({ const Value t123013 = P15_58336; ({ const Value t123014[] = {TX(8370), Value(0.25), listed({Value(214.0), Value(156.0), Value(40.0)}), Value(0.8)}; invoke(t123013, NM(117), SITE(78071), t123014, uint32_t(4)); }); });
{ double i_58343 = 0.0;
for (; (i_58343 < 4.0); (i_58343 = (i_58343 + 1.0))) {
for (Walk t123016(listed({Value(44.4), Value(49.0)})); t123016.next();) { Value x_58344 = t123016.now();
{
Value y_58345 = ({ const Value t123017[] = {Value(((-22.6) - (i_58343 * 1.55)))}; call(G.R_733, undefined, t123017, uint32_t(1)); });
(void)({ const Value t123018 = P15_58336; ({ const Value t123019[] = {({ const Value t123020[] = {Value((num(x_58344) - 1.0)), Value((num(y_58345) - 0.45)), Value(2.0), Value(0.9), Value(0.2)}; call(G.box4_742, undefined, t123020, uint32_t(5)); }), listed({Value(150.0), Value(108.0), Value(34.0)}), Value(0.75)}; invoke(t123018, NM(116), SITE(78072), t123019, uint32_t(3)); }); });
(void)({ const Value t123021 = P15_58336; ({ const Value t123022[] = {({ const Value t123023[] = {add(x_58344, Value(1.7)), y_58345, Value(0.25)}; call(G.ov4_741, undefined, t123023, uint32_t(3)); }), (truthy(i_58343) ? listed({Value(70.0), Value(30.0), Value(28.0)}) : listed({Value(150.0), Value(40.0), Value(34.0)}))}; invoke(t123021, NM(116), SITE(78073), t123022, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t123024 = P15_58336; ({ const Value t123025[] = {({ const Value t123026[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box4_742, undefined, t123026, uint32_t(5)); }), listed({Value(82.0), Value(90.0), Value(95.0)})}; invoke(t123024, NM(116), SITE(78074), t123025, uint32_t(2)); }); });
(void)({ const Value t123027 = P15_58336; ({ const Value t123028[] = {({ const Value t123029[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box4_742, undefined, t123029, uint32_t(5)); }), Value((-37.4)), Value((-29.4)), listed({listed({Value(0.0), TX(92), Value(0.06)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t123027, NM(127), SITE(78075), t123028, uint32_t(4)); }); });
(void)({ const Value t123030 = P15_58336; ({ const Value t123031[] = {({ const Value t123032[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box4_742, undefined, t123032, uint32_t(5)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t123030, NM(117), SITE(78076), t123031, uint32_t(4)); }); });
(void)({ const Value t123033 = P15_58336; ({ const Value t123034[] = {({ const Value t123035[] = {Value(35.0), Value((-45.6)), Value(18.6), Value(6.4), Value(0.6)}; call(G.box4_742, undefined, t123035, uint32_t(5)); }), TX(70)}; invoke(t123033, NM(116), SITE(78077), t123034, uint32_t(2)); }); });
(void)({ const Value t123036 = P15_58336; ({ const Value t123037[] = {({ const Value t123038[] = {Value(35.0), Value((-45.6)), Value(18.6), Value(6.4), Value(0.6)}; call(G.box4_742, undefined, t123038, uint32_t(5)); }), Value(0.3), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t123036, NM(117), SITE(78078), t123037, uint32_t(4)); }); });
(void)({ const Value t123039 = P15_58336; ({ const Value t123040[] = {({ const Value t123041[] = {Value(39.6), Value((-42.6)), Value(9.4), Value(2.2), Value(0.3)}; call(G.box4_742, undefined, t123041, uint32_t(5)); }), listed({Value(58.0), Value(74.0), Value(60.0)}), Value(0.8)}; invoke(t123039, NM(116), SITE(78079), t123040, uint32_t(3)); }); });
(void)({ const Value t123042 = P15_58336; ({ const Value t123043[] = {({ const Value t123044[] = {Value(37.4), Value((-42.4)), Value(1.4)}; call(G.ov4_741, undefined, t123044, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t123042, NM(116), SITE(78080), t123043, uint32_t(2)); }); });
(void)({ const Value t123045 = P15_58336; ({ const Value t123046[] = {({ const Value t123047[] = {Value(51.2), Value((-42.4)), Value(1.4)}; call(G.ov4_741, undefined, t123047, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t123045, NM(116), SITE(78081), t123046, uint32_t(2)); }); });
{ double i_58346 = 0.0;
for (; (i_58346 < 5.0); (i_58346 = (i_58346 + 1.0))) {
(void)({ const Value t123049 = P15_58336; ({ const Value t123050[] = {({ const Value t123051[] = {Value((39.7 + (i_58346 * 1.95))), Value((-45.0)), Value(1.5), Value(1.0), Value(0.2)}; call(G.box4_742, undefined, t123051, uint32_t(5)); }), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t123049, NM(116), SITE(78082), t123050, uint32_t(2)); }); });
} }
{ double i_58347 = 0.0;
for (; (i_58347 < 5.0); (i_58347 = (i_58347 + 1.0))) {
{
(void)({ const Value t123053 = P15_58336; ({ const Value t123054[] = {({ const Value t123055[] = {Value((35.2 + (i_58347 * 3.75))), Value((-50.4)), Value(3.3), Value(3.2), Value(0.4)}; call(G.box4_742, undefined, t123055, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t123053, NM(116), SITE(78083), t123054, uint32_t(2)); }); });
(void)({ const Value t123056 = P15_58336; ({ const Value t123057[] = {glue({TX(89), Value((36.1 + (i_58347 * 3.75))), TX(8371)}), Value(0.3), listed({Value(180.0), Value(186.0), Value(189.0)}), Value(0.7)}; invoke(t123056, NM(117), SITE(78084), t123057, uint32_t(4)); }); });
}
} }
(void)({ const Value t123058 = P15_58336; ({ const Value t123059[] = {({ const Value t123060[] = {Value(35.0), Value((-57.0)), Value(18.6), Value(5.4), Value(0.6)}; call(G.box4_742, undefined, t123060, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t123058, NM(116), SITE(78085), t123059, uint32_t(2)); }); });
for (Walk t123061(listed({listed({Value((-53.0)), Value(42.0), listed({Value(90.0), Value(150.0), Value(200.0)})}), listed({Value((-55.2)), Value(47.0), listed({Value(200.0), Value(70.0), Value(56.0)})})})); t123061.next();) { const Value t123062 = listOf(t123061.now()); Value y_58348 = element(t123062, 0.0); Value x_58349 = element(t123062, 1.0); Value c2_58350 = element(t123062, 2.0);
{
(void)({ const Value t123063 = P15_58336; ({ const Value t123064[] = {glue({TX(8372), y_58348, TX(8373)}), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t123063, NM(117), SITE(78086), t123064, uint32_t(3)); }); });
(void)({ const Value t123065 = P15_58336; ({ const Value t123066[] = {({ const Value t123067[] = {x_58349, Value((num(y_58348) - 0.9)), Value(2.0), Value(1.8), Value(0.3)}; call(G.box4_742, undefined, t123067, uint32_t(5)); }), c2_58350, Value(0.85)}; invoke(t123065, NM(116), SITE(78087), t123066, uint32_t(3)); }); });
}
}
(void)({ const Value t123068 = P15_58336; ({ const Value t123069[] = {({ const Value t123070[] = {TX(8374)}; call(G.shut_739, undefined, t123070, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t123068, NM(116), SITE(78088), t123069, uint32_t(2)); }); });
(void)({ const Value t123071 = P15_58336; ({ const Value t123072[] = {({ const Value t123073[] = {TX(8375)}; call(G.shut_739, undefined, t123073, uint32_t(1)); }), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t123071, NM(116), SITE(78089), t123072, uint32_t(2)); }); });
(void)({ const Value t123074 = P15_58336; ({ const Value t123075[] = {TX(8376), Value(1.3), TX(128)}; invoke(t123074, NM(117), SITE(78090), t123075, uint32_t(3)); }); });
(void)({ const Value t123076 = P15_58336; ({ const Value t123077[] = {({ const Value t123078[] = {Value(44.6), Value((-49.0)), Value(2.9)}; call(G.ov4_741, undefined, t123078, uint32_t(3)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t123076, NM(116), SITE(78091), t123077, uint32_t(2)); }); });
(void)({ const Value t123079 = P15_58336; ({ const Value t123080[] = {({ const Value t123081[] = {Value(44.6), Value((-49.0)), Value(2.9)}; call(G.ov4_741, undefined, t123081, uint32_t(3)); }), Value((-52.0)), Value((-46.0)), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.24)})})}; invoke(t123079, NM(127), SITE(78092), t123080, uint32_t(4)); }); });
return undefined;
}
// bonnet 28895
Value w8875(const Call& c) { (void)c;     Value P15_58967 = c[0]; 
(void)({ const Value t127632 = P15_58967; ({ const Value t127633[] = {TX(9220), Value((-20.0)), Value((-11.6)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t127632, NM(127), SITE(79718), t127633, uint32_t(4)); }); });
(void)({ const Value t127634 = P15_58967; ({ const Value t127635[] = {TX(9221), Value(0.4), TX(123), Value(0.6)}; invoke(t127634, NM(117), SITE(79719), t127635, uint32_t(4)); }); });
(void)({ const Value t127636 = P15_58967; ({ const Value t127637[] = {TX(9222), Value(0.4), TX(123), Value(0.35)}; invoke(t127636, NM(117), SITE(79720), t127637, uint32_t(4)); }); });
return undefined;
}
// bonnet 33065
Value w9050(const Call& c) { (void)c;     Value P15_60089 = c[0]; 
Value N8_60090 = TX(10639); Value T6_60091 = ({ const Value t134789 = N8_60090; ({ const Value t134790[] = {Value(0.0), Value((-2.0))}; invoke(t134789, NM(74), SITE(82536), t134790, uint32_t(2)); }); });
(void)({ const Value t134791 = P15_60089; ({ const Value t134792[] = {N8_60090, Value((-22.0)), Value((-9.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t134791, NM(127), SITE(82537), t134792, uint32_t(4)); }); });
(void)({ const Value t134793 = P15_60089; ({ const Value t134794[] = {T6_60091, Value(0.4), TX(123), Value(0.6)}; invoke(t134793, NM(117), SITE(82538), t134794, uint32_t(4)); }); });
for (Walk t134795(listed({listed({Value(4.0), Value(1.0)}), listed({Value(45.0), Value((-1.0))})})); t134795.next();) { const Value t134796 = listOf(t134795.now()); Value a2_60092 = element(t134796, 0.0); Value b_60093 = element(t134796, 1.0);
{
Value V5_60094 = glue({TX(89), Value((num(a2_60092) - (7.0 * num(b_60093)))), TX(10640), add(a2_60092, Value((7.0 * num(b_60093)))), TX(10641), add(a2_60092, Value((9.0 * num(b_60093)))), TX(10642), Value((num(a2_60092) - (6.0 * num(b_60093)))), TX(10643)});
(void)({ const Value t134797 = P15_60089; ({ const Value t134798[] = {V5_60094, TX(70), Value(0.9)}; invoke(t134797, NM(116), SITE(82539), t134798, uint32_t(3)); }); });
}
}
return undefined;
}
// rear 33531
Value w9066(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60190 = c[0]; 
(void)({ const Value t135635 = P15_60190; ({ const Value t135636[] = {({ const Value t135637[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box4_742, undefined, t135637, uint32_t(4)); }), TX(70)}; invoke(t135635, NM(116), SITE(82823), t135636, uint32_t(2)); }); });
(void)({ const Value t135638 = P15_60190; ({ const Value t135639[] = {Value(69.4), Value(28.9), Value(18.5)}; invoke(t135638, NM(150), SITE(82824), t135639, uint32_t(3)); }); });
(void)({ const Value t135640 = P15_60190; ({ const Value t135641[] = {({ const Value t135642[] = {G.E55r_896}; call(G.half_737, undefined, t135642, uint32_t(1)); })}; invoke(t135640, NM(116), SITE(82825), t135641, uint32_t(1)); }); });
(void)({ const Value t135643 = P15_60190; ({ const Value t135644[] = {({ const Value t135645[] = {G.E55r_896}; call(G.half_737, undefined, t135645, uint32_t(1)); }), Value(25.0), Value(50.0), listed({listed({Value(0.0), TX(1971), Value(0.7)}), listed({Value(1.0), TX(1971), Value(0.1)})})}; invoke(t135643, NM(127), SITE(82826), t135644, uint32_t(4)); }); });
(void)({ const Value t135646[] = {P15_60190, get(get(P15_60190, NM(171), SITE(82827)), NM(328), SITE(82828)), Value(function(w9067, "", 0, {P15_60190}, 2))}; call(G.dress2_747, undefined, t135646, uint32_t(3)); });
(void)({ const Value t135647 = P15_60190; ({ const Value t135648[] = {({ const Value t135649[] = {TX(10801)}; call(G.half_737, undefined, t135649, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t135647, NM(116), SITE(82829), t135648, uint32_t(2)); }); });
(void)({ const Value t135650 = P15_60190; ({ const Value t135651[] = {({ const Value t135652[] = {TX(10801)}; call(G.half_737, undefined, t135652, uint32_t(1)); }), Value(56.0), Value(80.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.8), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.18)})})}; invoke(t135650, NM(127), SITE(82830), t135651, uint32_t(4)); }); });
(void)({ const Value t135653 = P15_60190; ({ const Value t135654[] = {({ const Value t135655[] = {TX(10802)}; call(G.arch_738, undefined, t135655, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t135653, NM(117), SITE(82831), t135654, uint32_t(4)); }); });
Value L5_60191 = ({ const Value t135656[] = {TX(10803)}; call(G.shut_739, undefined, t135656, uint32_t(1)); });
(void)({ const Value t135657 = P15_60190; ({ const Value t135658[] = {L5_60191, listed({Value(52.0), Value(11.0), Value(14.0)})}; invoke(t135657, NM(129), SITE(82832), t135658, uint32_t(2)); }); });
(void)({ const Value t135659 = P15_60190; ({ const Value t135660[] = {TX(60), ({ const Value t135661[] = {TX(10804)}; call(G.shut_739, undefined, t135661, uint32_t(1)); }), listed({Value(134.0), Value(20.0), Value(24.0)})}; invoke(t135659, NM(133), SITE(82833), t135660, uint32_t(3)); }); });
(void)({ const Value t135662 = P15_60190; ({ const Value t135663[] = {TX(279), ({ const Value t135664[] = {TX(10805)}; call(G.shut_739, undefined, t135664, uint32_t(1)); }), listed({Value(122.0), Value(18.0), Value(22.0)})}; invoke(t135662, NM(133), SITE(82834), t135663, uint32_t(3)); }); });
(void)({ const Value t135665 = P15_60190; ({ const Value t135666[] = {TX(144), ({ const Value t135667[] = {TX(10806)}; call(G.shut_739, undefined, t135667, uint32_t(1)); }), listed({Value(172.0), Value(160.0), Value(158.0)})}; invoke(t135665, NM(133), SITE(82835), t135666, uint32_t(3)); }); });
(void)({ const Value t135668 = P15_60190; ({ const Value t135669[] = {TX(143), ({ const Value t135670[] = {TX(10807)}; call(G.shut_739, undefined, t135670, uint32_t(1)); }), listed({Value(186.0), Value(88.0), Value(34.0)})}; invoke(t135668, NM(133), SITE(82836), t135669, uint32_t(3)); }); });
(void)({ const Value t135671 = P15_60190; ({ const Value t135672[] = {TX(10808), Value(0.4), TX(70), Value(0.7)}; invoke(t135671, NM(128), SITE(82837), t135672, uint32_t(4)); }); });
for (Walk t135673(listed({Value(65.0), Value(66.8), Value(70.8), Value(72.6)})); t135673.next();) { Value y_60193 = t135673.now();
(void)({ const Value t135674 = P15_60190; ({ const Value t135675[] = {glue({TX(10809), y_60193, TX(10810)}), Value(0.22), TX(70), Value(0.4)}; invoke(t135674, NM(128), SITE(82838), t135675, uint32_t(4)); }); });
}
(void)({ const Value t135676 = P15_60190; ({ const Value t135677[] = {L5_60191, Value(62.0), Value(76.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t135676, NM(135), SITE(82839), t135677, uint32_t(4)); }); });
(void)({ const Value t135678 = P15_60190; ({ const Value t135679[] = {({ const Value t135680[] = {Value(27.6), Value(57.0), Value(1.2), Value(21.0), Value(0.3)}; call(G.box4_742, undefined, t135680, uint32_t(5)); }), TX(70), Value(0.9)}; invoke(t135678, NM(129), SITE(82840), t135679, uint32_t(3)); }); });
(void)({ const Value t135681 = P15_60190; ({ const Value t135682[] = {({ const Value t135683[] = {Value((-26.0)), Value(59.0), Value(52.0), Value(17.0), Value(1.0)}; call(G.box4_742, undefined, t135683, uint32_t(5)); }), TX(70), Value(0.55)}; invoke(t135681, NM(116), SITE(82841), t135682, uint32_t(3)); }); });
(void)({ const Value t135684 = P15_60190; ({ const Value t135685[] = {Value(0.0), Value(67.4), Value(33.0), Value(16.4)}; invoke(t135684, NM(136), SITE(82842), t135685, uint32_t(4)); }); });
(void)({ const Value t135686 = P15_60190; ({ const Value t135687[] = {({ const Value t135688[] = {Value(18.4), Value(63.0), Value(5.0), Value(8.6), Value(1.2)}; call(G.box4_742, undefined, t135688, uint32_t(5)); }), TX(70)}; invoke(t135686, NM(129), SITE(82843), t135687, uint32_t(2)); }); });
(void)({ const Value t135689 = P15_60190; ({ const Value t135690[] = {({ const Value t135691[] = {Value(18.4), Value(63.0), Value(5.0), Value(8.6), Value(1.2)}; call(G.box4_742, undefined, t135691, uint32_t(5)); }), Value(0.3), TX(129), Value(0.5)}; invoke(t135689, NM(128), SITE(82844), t135690, uint32_t(4)); }); });
(void)({ const Value t135692[] = {P15_60190, get(get(P15_60190, NM(171), SITE(82845)), NM(328), SITE(82846)), Value(function(w9068, "", 0, {P15_60190}, 2))}; call(G.dress2_747, undefined, t135692, uint32_t(3)); });
(void)({ const Value t135693 = P15_60190; ({ const Value t135694[] = {({ const Value t135695[] = {TX(10811)}; call(G.arch_738, undefined, t135695, uint32_t(1)); }), Value(0.55), TX(123), Value(0.85)}; invoke(t135693, NM(117), SITE(82847), t135694, uint32_t(4)); }); });
(void)({ const Value t135696 = P15_60190; ({ const Value t135697[] = {({ const Value t135698[] = {TX(10812)}; call(G.arch_738, undefined, t135698, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t135696, NM(117), SITE(82848), t135697, uint32_t(4)); }); });
(void)({ const Value t135699 = P15_60190; ({ const Value t135700[] = {({ const Value t135701[] = {TX(10813)}; call(G.half_737, undefined, t135701, uint32_t(1)); }), Value(33.0), Value(43.4), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.86), TX(113), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.8)})})}; invoke(t135699, NM(127), SITE(82849), t135700, uint32_t(4)); }); });
(void)({ const Value t135702 = P15_60190; ({ const Value t135703[] = {({ const Value t135704[] = {TX(10814)}; call(G.half_737, undefined, t135704, uint32_t(1)); }), TX(70), Value(0.75)}; invoke(t135702, NM(116), SITE(82850), t135703, uint32_t(3)); }); });
(void)({ const Value t135705 = P15_60190; ({ const Value t135706[] = {({ const Value t135707[] = {TX(10815)}; call(G.arch_738, undefined, t135707, uint32_t(1)); }), Value(0.4), TX(113), Value(0.3)}; invoke(t135705, NM(117), SITE(82851), t135706, uint32_t(4)); }); });
(void)({ const Value t135708 = P15_60190; ({ const Value t135709[] = {({ const Value t135710[] = {Value((-56.0)), Value(20.6), Value(34.0), Value(8.0), Value(3.0)}; call(G.box4_742, undefined, t135710, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t135708, NM(116), SITE(82852), t135709, uint32_t(2)); }); });
(void)({ const Value t135711 = P15_60190; ({ const Value t135712[] = {({ const Value t135713[] = {Value((-56.0)), Value(20.6), Value(34.0), Value(8.0), Value(3.0)}; call(G.box4_742, undefined, t135713, uint32_t(5)); }), Value(20.0), Value(29.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), TX(129), Value(0.3)})})}; invoke(t135711, NM(127), SITE(82853), t135712, uint32_t(4)); }); });
(void)({ const Value t135714 = P15_60190; ({ const Value t135715[] = {Value((-46.0)), Value(26.6), Value(3.2), Value(3.2), Value(false)}; invoke(t135714, NM(153), SITE(82854), t135715, uint32_t(5)); }); });
(void)({ const Value t135716 = P15_60190; ({ const Value t135717[] = {({ const Value t135718[] = {Value(62.6), Value(16.6), Value(13.6), Value(14.0), Value(0.6)}; call(G.box4_742, undefined, t135718, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t135716, NM(129), SITE(82855), t135717, uint32_t(2)); }); });
(void)({ const Value t135719 = P15_60190; ({ const Value t135720[] = {({ const Value t135721[] = {TX(10816)}; call(G.run2_740, undefined, t135721, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t135719, NM(128), SITE(82856), t135720, uint32_t(4)); }); });
return undefined;
}
// function 33565
Value w9068(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60190 = c.fn->held_()[0];   
Value b_60194 = ({ const Value t135751[] = {TX(10824)}; call(G.half_737, undefined, t135751, uint32_t(1)); });
(void)({ const Value t135752 = P15_60190; ({ const Value t135753[] = {b_60194}; invoke(t135752, NM(116), SITE(82865), t135753, uint32_t(1)); }); });
(void)({ const Value t135754 = P15_60190; ({ const Value t135755[] = {b_60194, Value((-78.0)), Value(78.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.12), TX(1971), Value(0.08)}), listed({Value(0.88), TX(1971), Value(0.08)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t135754, NM(131), SITE(82866), t135755, uint32_t(4)); }); });
(void)({ const Value t135756 = P15_60190; ({ const Value t135757[] = {b_60194, Value(43.0), Value(56.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.45), TX(281), Value(0.05)}), listed({Value(0.7), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t135756, NM(127), SITE(82867), t135757, uint32_t(4)); }); });
return undefined;
}
// front 34708
Value w9116(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60455 = c[0]; 
(void)({ const Value t137958 = P15_60455; ({ const Value t137959[] = {Value(80.0), Value(30.0), Value(31.0)}; invoke(t137958, NM(150), SITE(83636), t137959, uint32_t(3)); }); });
if (!truthy(get(get(P15_60455, NM(171), SITE(83637)), NM(1185), SITE(83638)))) {
{
Value W9_60464 = TX(11221);
(void)({ const Value t137960 = P15_60455; ({ const Value t137961[] = {W9_60464, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t137960, NM(116), SITE(83639), t137961, uint32_t(2)); }); });
(void)({ const Value t137962 = P15_60455; ({ const Value t137963[] = {W9_60464, Value(86.0), Value(93.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t137962, NM(127), SITE(83640), t137963, uint32_t(4)); }); });
(void)({ const Value t137964 = P15_60455; ({ const Value t137965[] = {TX(11220), TX(120)}; invoke(t137964, NM(129), SITE(83641), t137965, uint32_t(2)); }); });
}
}
Value H7_60456 = ({ const Value t137966[] = {TX(11222)}; call(G.half_737, undefined, t137966, uint32_t(1)); });
(void)({ const Value t137967 = P15_60455; ({ const Value t137968[] = {H7_60456, TX(120)}; invoke(t137967, NM(116), SITE(83642), t137968, uint32_t(2)); }); });
(void)({ const Value t137969 = P15_60455; ({ const Value t137970[] = {H7_60456, Value(60.0), Value(78.0), listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(0.6), TX(70), Value(0.14)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t137969, NM(127), SITE(83643), t137970, uint32_t(4)); }); });
Value B14_60457 = ({ const Value t137971[] = {TX(11223)}; call(G.half_737, undefined, t137971, uint32_t(1)); });
(void)({ const Value t137972 = P15_60455; ({ const Value t137973[] = {B14_60457, TX(120)}; invoke(t137972, NM(116), SITE(83644), t137973, uint32_t(2)); }); });
(void)({ const Value t137974 = P15_60455; ({ const Value t137975[] = {B14_60457, Value(6.0), Value(105.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.14), TX(70), Value(0.08)}), listed({Value(0.3), TX(92), Value(0.1)}), listed({Value(0.46), TX(92), Value(0.02)}), listed({Value(0.6), TX(92), Value(0.2)}), listed({Value(0.64), TX(70), Value(0.1)}), listed({Value(0.8), TX(70), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.36)})})}; invoke(t137974, NM(127), SITE(83645), t137975, uint32_t(4)); }); });
(void)({ const Value t137976 = P15_60455; ({ const Value t137977[] = {B14_60457, Value((-100.0)), Value(100.0), listed({listed({Value(0.0), TX(70), Value(0.32)}), listed({Value(0.06), TX(70), Value(0.06)}), listed({Value(0.16), TX(92), Value(0.16)}), listed({Value(0.27), TX(70), Value(0.1)}), listed({Value(0.5), TX(92), Value(0.06)}), listed({Value(0.73), TX(70), Value(0.1)}), listed({Value(0.84), TX(92), Value(0.16)}), listed({Value(0.94), TX(70), Value(0.06)}), listed({Value(1.0), TX(70), Value(0.32)})})}; invoke(t137976, NM(131), SITE(83646), t137977, uint32_t(4)); }); });
for (Walk t137978(listed({Value(1.0), Value((-1.0))})); t137978.next();) { Value s2_60465 = t137978.now();
(void)({ const Value t137979 = P15_60455; ({ const Value t137980[] = {({ const Value t137981[] = {glue({Value((num(s2_60465) * 58.0)), TX(11224), Value((num(s2_60465) * 64.0)), TX(11225), Value((num(s2_60465) * 58.0)), TX(11226), Value((num(s2_60465) * 50.0)), TX(11227), Value((num(s2_60465) * 43.0)), TX(11227), Value((num(s2_60465) * 48.0)), TX(11161)})}; call(G.shut_739, undefined, t137981, uint32_t(1)); }), Value(26.0), Value(66.0), listed({listed({Value(0.0), TX(70), Value(0.02)}), listed({Value(0.6), TX(70), Value(0.13)}), listed({Value(1.0), TX(70), Value(0.24)})})}; invoke(t137979, NM(127), SITE(83647), t137980, uint32_t(4)); }); });
}
(void)({ const Value t137982 = P15_60455; ({ const Value t137983[] = {({ const Value t137984[] = {TX(11228)}; call(G.run2_740, undefined, t137984, uint32_t(1)); }), Value(0.45), TX(70), Value(0.45)}; invoke(t137982, NM(117), SITE(83648), t137983, uint32_t(4)); }); });
Value n3_60458 = ({ const Value t137985[] = {TX(11229)}; call(G.shut_739, undefined, t137985, uint32_t(1)); });
(void)({ const Value t137986 = P15_60455; ({ const Value t137987[] = {n3_60458, TX(281)}; invoke(t137986, NM(116), SITE(83649), t137987, uint32_t(2)); }); });
(void)({ const Value t137988 = P15_60455; ({ const Value t137989[] = {n3_60458, Value(32.0), Value(47.0), listed({listed({Value(0.0), TX(92), Value(0.25)}), listed({Value(0.4), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.85)})})}; invoke(t137988, NM(127), SITE(83650), t137989, uint32_t(4)); }); });
Value F6_60459 = ({ const Value t137990[] = {TX(11230)}; call(G.half_737, undefined, t137990, uint32_t(1)); }); Value g_60460 = ({ const Value t137991[] = {TX(11231)}; call(G.half_737, undefined, t137991, uint32_t(1)); });
(void)({ const Value t137992[] = {P15_60455, F6_60459, g_60460, Value(66.0), Value(96.0)}; call(G.pane2_746, undefined, t137992, uint32_t(5)); });
(void)({ const Value t137993 = P15_60455; ({ const Value t137994[] = {({ const Value t137995[] = {TX(11232)}; call(G.shut_739, undefined, t137995, uint32_t(1)); }), Value(70.0), Value(92.0), listed({listed({Value(0.0), TX(92), Value(0.03)}), listed({Value(1.0), TX(92), Value(0.13)})})}; invoke(t137993, NM(127), SITE(83651), t137994, uint32_t(4)); }); });
(void)({ const Value t137996 = P15_60455; ({ const Value t137997[] = {({ const Value t137998[] = {TX(11233)}; call(G.run2_740, undefined, t137998, uint32_t(1)); }), Value(1.1), TX(70), Value(0.95)}; invoke(t137996, NM(117), SITE(83652), t137997, uint32_t(4)); }); });
(void)({ const Value t137999 = P15_60455; ({ const Value t138000[] = {({ const Value t138001[] = {TX(11234)}; call(G.run2_740, undefined, t138001, uint32_t(1)); }), Value(0.3), TX(129), Value(0.5)}; invoke(t137999, NM(117), SITE(83653), t138000, uint32_t(4)); }); });
{ double i_60466 = 0.0;
for (; (i_60466 < 5.0); (i_60466 = (i_60466 + 1.0))) {
{
double y_60467 = (57.6 + (i_60466 * 1.75)); double a2_60468 = (66.0 + (i_60466 * 0.6)); double b_60469 = (92.0 - (i_60466 * 1.7));
(void)({ const Value t138003 = P15_60455; ({ const Value t138004[] = {glue({TX(89), Value(a2_60468), TX(1), Value(y_60467), TX(69), Value(b_60469), TX(1), Value((y_60467 - 0.5))}), Value(0.8), TX(70), Value(0.62)}; invoke(t138003, NM(128), SITE(83654), t138004, uint32_t(4)); }); });
(void)({ const Value t138005 = P15_60455; ({ const Value t138006[] = {glue({TX(89), Value(a2_60468), TX(1), Value((y_60467 + 0.55)), TX(69), Value(b_60469), TX(1), Value((y_60467 + 0.05))}), Value(0.3), TX(92), Value(0.45)}; invoke(t138005, NM(128), SITE(83655), t138006, uint32_t(4)); }); });
}
} }
Value L5_60461 = ({ const Value t138007[] = {TX(11235)}; call(G.shut_739, undefined, t138007, uint32_t(1)); });
(void)({ const Value t138008 = P15_60455; ({ const Value t138009[] = {L5_60461, TX(120)}; invoke(t138008, NM(129), SITE(83656), t138009, uint32_t(2)); }); });
(void)({ const Value t138010 = P15_60455; ({ const Value t138011[] = {L5_60461, Value(27.0), Value(55.0), listed({listed({Value(0.0), TX(70), Value(0.12)}), listed({Value(0.5), TX(70), Value(0.34)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t138010, NM(135), SITE(83657), t138011, uint32_t(4)); }); });
(void)({ const Value t138012 = P15_60455; ({ const Value t138013[] = {({ const Value t138014[] = {TX(11236)}; call(G.shut_739, undefined, t138014, uint32_t(1)); }), TX(70), Value(0.16)}; invoke(t138012, NM(129), SITE(83658), t138013, uint32_t(3)); }); });
for (Walk t138015(listed({listed({Value(7.4), listed({Value(40.0), Value(44.0), Value(47.0)})}), listed({Value(6.7), listed({Value(160.0), Value(167.0), Value(171.0)})})})); t138015.next();) { const Value t138016 = listOf(t138015.now()); Value r4_60470 = element(t138016, 0.0); Value c2_60471 = element(t138016, 1.0);
(void)({ const Value t138017 = P15_60455; ({ const Value t138018[] = {({ const Value t138019[] = {Value(86.0), Value(43.0), r4_60470}; call(G.ov4_741, undefined, t138019, uint32_t(3)); }), c2_60471}; invoke(t138017, NM(129), SITE(83659), t138018, uint32_t(2)); }); });
}
(void)({ const Value t138020 = P15_60455; ({ const Value t138021[] = {TX(117), ({ const Value t138022[] = {Value(86.0), Value(43.0), Value(6.2)}; call(G.ov4_741, undefined, t138022, uint32_t(3)); }), listed({Value(208.0), Value(213.0), Value(215.0)})}; invoke(t138020, NM(133), SITE(83660), t138021, uint32_t(3)); }); });
(void)({ const Value t138023 = P15_60455; ({ const Value t138024[] = {({ const Value t138025[] = {Value(86.0), Value(43.0), Value(6.2)}; call(G.ov4_741, undefined, t138025, uint32_t(3)); }), Value(37.0), Value(49.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t138023, NM(135), SITE(83661), t138024, uint32_t(4)); }); });
(void)({ const Value t138026 = P15_60455; ({ const Value t138027[] = {TX(11237), Value(0.25), TX(129), Value(0.5)}; invoke(t138026, NM(128), SITE(83662), t138027, uint32_t(4)); }); });
(void)({ const Value t138028 = P15_60455; ({ const Value t138029[] = {TX(143), ({ const Value t138030[] = {Value(74.0), Value(33.4), Value(2.4), Value(1.7)}; call(G.ov4_741, undefined, t138030, uint32_t(4)); }), listed({Value(204.0), Value(112.0), Value(34.0)})}; invoke(t138028, NM(133), SITE(83663), t138029, uint32_t(3)); }); });
(void)({ const Value t138031 = P15_60455; ({ const Value t138032[] = {({ const Value t138033[] = {TX(11238)}; call(G.shut_739, undefined, t138033, uint32_t(1)); }), Value(45.0), Value(53.0), listed({listed({Value(0.0), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138031, NM(135), SITE(83664), t138032, uint32_t(4)); }); });
(void)({ const Value t138034 = P15_60455; ({ const Value t138035[] = {({ const Value t138036[] = {TX(11239)}; call(G.shut_739, undefined, t138036, uint32_t(1)); }), Value(30.0), Value(47.0), listed({listed({Value(0.0), TX(92), Value(0.16)}), listed({Value(1.0), TX(92), Value(0.0)})})}; invoke(t138034, NM(135), SITE(83665), t138035, uint32_t(4)); }); });
(void)({ const Value t138037 = P15_60455; ({ const Value t138038[] = {L5_60461, Value(0.5), TX(70), Value(0.7)}; invoke(t138037, NM(128), SITE(83666), t138038, uint32_t(4)); }); });
for (Walk t138039(listed({listed({Value(62.0), Value(52.4)}), listed({Value(92.0), Value(51.0)}), listed({Value(95.4), Value(32.0)}), listed({Value(57.0), Value(28.8)}), listed({Value(76.0), Value(29.6)})})); t138039.next();) { const Value t138040 = listOf(t138039.now()); Value x_60472 = element(t138040, 0.0); Value y_60473 = element(t138040, 1.0);
(void)({ const Value t138041 = P15_60455; ({ const Value t138042[] = {({ const Value t138043[] = {x_60472, y_60473, Value(0.5)}; call(G.ov4_741, undefined, t138043, uint32_t(3)); }), TX(70), Value(0.8)}; invoke(t138041, NM(129), SITE(83667), t138042, uint32_t(3)); }); });
}
Value M7_60462 = ({ const Value t138044[] = {TX(11240)}; call(G.half_737, undefined, t138044, uint32_t(1)); });
(void)({ const Value t138045 = P15_60455; ({ const Value t138046[] = {M7_60462, listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t138045, NM(116), SITE(83668), t138046, uint32_t(2)); }); });
(void)({ const Value t138047 = P15_60455; ({ const Value t138048[] = {M7_60462, Value(9.0), Value(20.4), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.5), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t138047, NM(127), SITE(83669), t138048, uint32_t(4)); }); });
(void)({ const Value t138049 = P15_60455; ({ const Value t138050[] = {TX(11241), Value(0.5), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t138049, NM(128), SITE(83670), t138050, uint32_t(4)); }); });
(void)({ const Value t138051 = P15_60455; ({ const Value t138052[] = {({ const Value t138053[] = {Value((-1.0)), Value(8.0), Value(2.0), Value(11.0), Value(0.3)}; call(G.box4_742, undefined, t138053, uint32_t(5)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t138051, NM(116), SITE(83671), t138052, uint32_t(2)); }); });
(void)({ const Value t138054 = P15_60455; ({ const Value t138055[] = {({ const Value t138056[] = {TX(11242)}; call(G.half_737, undefined, t138056, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t138054, NM(117), SITE(83672), t138055, uint32_t(4)); }); });
Value S44_60463 = ({ const Value t138057[] = {TX(11243)}; call(G.half_737, undefined, t138057, uint32_t(1)); });
(void)({ const Value t138058 = P15_60455; ({ const Value t138059[] = {S44_60463, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t138058, NM(116), SITE(83673), t138059, uint32_t(2)); }); });
(void)({ const Value t138060 = P15_60455; ({ const Value t138061[] = {S44_60463, Value(4.0), Value(9.4), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.8), TX(92), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t138060, NM(127), SITE(83674), t138061, uint32_t(4)); }); });
return undefined;
}
// function 35445
Value w9185(const Call& c) { (void)c;   const Value X_60876 = c.fn->held_()[0]; const Value L5_60875 = c.fn->held_()[1];  const Value t139307 = listOf(c[0]); Value x_60884 = element(t139307, 0.0); Value d_60885 = element(t139307, 1.0); 
return listed({Value(Jmin(num(x_60884), (num(({ const Value t139308[] = {Value((num(L5_60875) - num(d_60885)))}; call(X_60876, undefined, t139308, uint32_t(1)); })) * 0.97))), Value((num(L5_60875) - num(d_60885)))});
}
// draw 35501
Value w9191(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60916 = c[0]; Value L5_60917 = c[1]; Value X_60918 = c[2]; 
const Value t139354 = listOf(({ const Value t139353[] = {P15_60916, L5_60917, X_60918, made(SHAPE(1477), {Value(0.8), Value(0.46), Value(13.0), Value(22.0), Value(8.0)})}; call(G.gap_926, undefined, t139353, uint32_t(4)); })); Value x_60919 = element(t139354, 0.0); Value y_60920 = element(t139354, 1.0);
(void)({ const Value t139355[] = {P15_60916, ({ const Value t139356[] = {Value((num(x_60919) * 0.52)), Value(0.0), Value((num(x_60919) * 0.42)), Value((num(y_60920) - 3.0)), Value(4.0)}; call(G.between_937, undefined, t139356, uint32_t(5)); }), Value(0.0), y_60920, Value(0.1)}; call(G.raise_929, undefined, t139355, uint32_t(5)); });
(void)({ const Value t139357[] = {P15_60916, ({ const Value t139358[] = {Value((num(x_60919) * 0.52)), Value(0.0), Value((num(x_60919) * 0.42)), Value((num(y_60920) - 3.0)), Value(4.0)}; call(G.two3_935, undefined, t139358, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_928, undefined, t139357, uint32_t(4)); });
Value q2_60921 = ({ const Value t139359[] = {Value((num(L5_60917) - 40.0))}; call(X_60918, undefined, t139359, uint32_t(1)); });
(void)({ const Value t139360[] = {P15_60916, Value((num(({ const Value t139361[] = {Value(4.0)}; call(X_60918, undefined, t139361, uint32_t(1)); })) * 0.84)), Value((num(q2_60921) * 0.78)), Value(0.0), add(L5_60917, Value(20.0)), Value(3.2), Value(26.0), made(SHAPE(1473), {Value(3.0)})}; call(G.wing2_924, undefined, t139360, uint32_t(8)); });
(void)({ const Value t139362[] = {P15_60916, Value((num(q2_60921) * 0.5)), Value((num(q2_60921) * 0.84)), Value((num(L5_60917) - 56.0)), Value((num(L5_60917) - 28.0))}; call(G.lid3_933, undefined, t139362, uint32_t(5)); });
return undefined;
}
// crank3 36621
Value w9311(const Call& c) { (void)c;     Value D11_61424 = c[0]; Value b_61425 = c[1]; Value h4_61426 = c[2]; Value x_61427 = c[3]; Value y_61428 = c[4]; Value t141002 = c[5]; if (t141002.undef()) t141002 = TX(152); Value col_61429 = t141002; Value t141003 = c[6]; if (t141003.undef()) t141003 = TX(70); Value tip2_61430 = t141003; 
(void)({ const Value t141004 = D11_61424; ({ const Value t141005[] = {({ const Value t141006 = D11_61424; ({ const Value t141007[] = {b_61425, h4_61426, Value(2.4)}; invoke(t141006, NM(15), SITE(84756), t141007, uint32_t(3)); }); }), TX(119), Value(1.0), Value(1.0)}; invoke(t141004, NM(116), SITE(84757), t141005, uint32_t(4)); }); });
(void)({ const Value t141008 = D11_61424; ({ const Value t141009[] = {({ const Value t141010 = D11_61424; ({ const Value t141011[] = {b_61425, h4_61426, Value(2.4)}; invoke(t141010, NM(15), SITE(84758), t141011, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.8), Value(1.0)}; invoke(t141008, NM(48), SITE(84759), t141009, uint32_t(5)); }); });
(void)({ const Value t141012 = D11_61424; ({ const Value t141013[] = {listed({listed({b_61425, h4_61426}), listed({add(b_61425, x_61427), add(h4_61426, y_61428)})}), Value(1.8), col_61429, Value(1.0), Value(3.0)}; invoke(t141012, NM(117), SITE(84760), t141013, uint32_t(5)); }); });
(void)({ const Value t141014 = D11_61424; ({ const Value t141015[] = {listed({listed({Value((num(b_61425) - 0.3)), h4_61426}), listed({Value((num(add(b_61425, x_61427)) - 0.3)), add(h4_61426, y_61428)})}), Value(0.3), TX(92), Value(0.3), Value(3.0)}; invoke(t141014, NM(117), SITE(84761), t141015, uint32_t(5)); }); });
(void)({ const Value t141016 = D11_61424; ({ const Value t141017[] = {({ const Value t141018 = D11_61424; ({ const Value t141019[] = {add(b_61425, x_61427), add(h4_61426, y_61428), Value(2.0)}; invoke(t141018, NM(15), SITE(84762), t141019, uint32_t(3)); }); }), tip2_61430, Value(1.0), Value(6.0)}; invoke(t141016, NM(116), SITE(84763), t141017, uint32_t(4)); }); });
(void)({ const Value t141020 = D11_61424; ({ const Value t141021[] = {({ const Value t141022 = D11_61424; ({ const Value t141023[] = {add(b_61425, x_61427), add(h4_61426, y_61428), Value(2.0)}; invoke(t141022, NM(15), SITE(84764), t141023, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.7), Value(6.0)}; invoke(t141020, NM(48), SITE(84765), t141021, uint32_t(5)); }); });
return undefined;
}
// formsOf2 38508
Value w9442(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_61836 = c[0]; Value round14_61837 = c[1]; 
return ({ const Value t142281 = G.FORMS2_1098; const Value t142282 = add(kind3_61836, Value(!!truthy(round14_61837))); Value t142280 = element(t142281, t142282); if (!truthy(t142280)) { t142280 = ({ const Value t142283 = global(NM(122), SITE(85478)); ({ const Value t142284[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w9443, "", 2, {kind3_61836, round14_61837}, 2))}; invoke(t142283, NM(123), SITE(85479), t142284, uint32_t(2)); }); }); put(t142281, t142282, t142280); } t142280; });
}
// function 38552
Value w9451(const Call& c) { (void)c;     Value r4_61892 = c[0]; 
return Value((({ Value t142403 = element(r4_61892, 1.0); (num(t142403) - num(element(r4_61892, 0.0))); }) > 0.5));
}
// function 38840
Value w9503(const Call& c) { (void)c;   const Value c2_62143 = c.fn->held_()[0];   
return ({ const Value t142880 = c2_62143; invoke(t142880, NM(204), SITE(85938), nullptr, uint32_t(0)); });
}
// hush 39356
Value w9540(const Call& c) { Globals& G = *now_; (void)c;     Value f3_62311 = c[0]; 
Value was_62312 = G.quiet2_1145;
(void)(G.quiet2_1145 = Value(true));
{ Finally fin_143062([&] {
(void)(G.quiet2_1145 = was_62312);
});
{
(void)call(f3_62311, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// cell 40063
Value w9558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_62379 = c[0]; 
Value b_62380 = ({ const Value t143135 = get(self, NM(1735), SITE(86113)); ({ const Value t143136[] = {i_62379}; invoke(t143135, NM(75), SITE(86114), t143136, uint32_t(1)); }); });
if (({ Value t143137 = b_62380; !equal(t143137, ({ 0.0; undefined; })); })) {
return b_62380;
}
Value w_62381 = get(self, NM(4), SITE(86115)); Value sd_62382 = get(w_62381, NM(492), SITE(86116)); Value RG_62384 = get(get(w_62381, NM(104), SITE(86117)), NM(675), SITE(86118));
(void)(b_62380 = null);
{ double t_62386 = 0.0;
for (; ((t_62386 < 7.0) && !truthy(b_62380)); (t_62386 = (t_62386 + 1.0))) {
{
double s2_62387 = ({ Value t143141 = ({ Value t143140 = add(i_62379, Value(0.2)); add(t143140, Value((0.6 * num(({ const Value t143139[] = {sd_62382, Value((2620.0 + t_62386)), i_62379}; call(G.hash_268, undefined, t143139, uint32_t(3)); }))))); }); (num(t143141) * G.CELL4_1171); }); const Value t143144 = listOf(({ const Value t143142 = w_62381; ({ const Value t143143[] = {Value(s2_62387)}; invoke(t143142, NM(684), SITE(86119), t143143, uint32_t(1)); }); })); Value ka_62388 = element(t143144, 0.0); Value kb_62389 = element(t143144, 1.0); Value u_62390 = element(t143144, 2.0); Value name_62391 = (less(u_62390, Value(0.5), 1) ? kb_62389 : ka_62388); Value T6_62392 = element(get(self, NM(1165), SITE(86120)), name_62391);
if ((!truthy(T6_62392) || ({ Value t143145 = f9559(0.0, sd_62382, i_62379); less(t143145, element(T6_62392, 0.0), 1); }))) {
continue;
}
(void)(b_62380 = ({ const Value t143146 = self; ({ const Value t143147[] = {Value(s2_62387), element(T6_62392, (1.0 + ({ double t143150 = ({ double t143149 = std::floor(({ Value t143148 = f9559(1.0, sd_62382, i_62379); (num(t143148) * (num(lengthOf(T6_62392, SITE(86121))) - 1.0)); })); (t143149 + double(i32(t_62386) >> (u32(1.0) & 31))); }); Jmod(t143150, (num(lengthOf(T6_62392, SITE(86122))) - 1.0)); }))), name_62391, i_62379, Value(t_62386)}; invoke(t143146, NM(222), SITE(86123), t143147, uint32_t(5)); }); }));
}
} }
if (less(get(get(self, NM(1735), SITE(86124)), NM(111), SITE(86125)), Value(400.0), 1)) {
(void)({ const Value t143151 = get(self, NM(1735), SITE(86126)); invoke(t143151, NM(530), SITE(86127), nullptr, uint32_t(0)); });
}
(void)({ const Value t143152 = get(self, NM(1735), SITE(86128)); ({ const Value t143153[] = {i_62379, b_62380}; invoke(t143152, NM(76), SITE(86129), t143153, uint32_t(2)); }); });
return b_62380;
}
// tri 41096
Value w9638(const Call& c) { (void)c;     Value P15_62897 = c[0]; Value a2_62898 = c[1]; Value b_62899 = c[2]; Value w_62900 = c[3]; Value h4_62901 = c[4]; Value q2_62902 = c[5]; Value t144355 = c[6]; if (t144355.undef()) t144355 = Value(0.5); Value ov5_62903 = t144355; 
return ({ const Value t144356 = P15_62897; ({ const Value t144357[] = {listed({listed({Value((num(a2_62898) - num(ov5_62903))), Value((num(b_62899) - 0.3))}), listed({add(a2_62898, Value((num(w_62900) / 2.0))), add(b_62899, h4_62901)}), listed({add(add(a2_62898, w_62900), ov5_62903), Value((num(b_62899) - 0.3))})}), ({ const Value t144358 = P15_62897; ({ const Value t144359[] = {q2_62902}; invoke(t144358, NM(565), SITE(87016), t144359, uint32_t(1)); }); })}; invoke(t144356, NM(562), SITE(87017), t144357, uint32_t(2)); }); });
}
// capColour 42150
Value w9750(const Call& c) { Globals& G = *now_; (void)c;     Value w_63440 = c[0]; Value i_63441 = c[1]; 
Value k_63442 = ({ const Value t145784[] = {get(get(w_63440, NM(104), SITE(87890)), NM(80), SITE(87891)), i_63441}; call(G.kindOf2_1303, undefined, t145784, uint32_t(2)); });
return ({ const Value t145793 = ({ const Value t145790 = ({ Value t145786; t145786 = ({ const Value t145788 = ({ const Value t145787 = element(G.SLABS_1268, k_63442); if (t145787.none()) goto L145785; get(t145787, NM(49), SITE(87892)); }); if (t145788.none()) goto L145785; element(t145788, 0.0); }); L145785: t145786; }); truthy(t145790) ? t145790 : ({ const Value t145789[] = {k_63442, i_63441}; call(G.ownColour_1287, undefined, t145789, uint32_t(2)); }); }); truthy(t145793) ? t145793 : (equal(k_63442, TX(558)) ? listed({Value(128.0), Value(62.0), Value(44.0)}) : (equal(k_63442, TX(557)) ? element(({ const Value t145791[] = {w_63440, get(i_63441, NM(103), SITE(87893))}; call(G.bandsOf_1310, undefined, t145791, uint32_t(2)); }), 0.0) : (equal(k_63442, TX(559)) ? listed({Value(200.0), Value(84.0), Value(58.0)}) : (truthy(({ const Value t145792[] = {w_63440, i_63441}; call(G.inIndia_1312, undefined, t145792, uint32_t(2)); })) ? element(G.INDIA_1311, 0.0) : null)))); });
}
// function 42164
Value w9765(const Call& c) { Globals& G = *now_; (void)c;     Value x_63456 = c[0]; 
return ({ Value t145819 = get(G.PLANE_1305, NM(176), SITE(87909)); add(t145819, ({ const Value t145817 = G.PLANE_1305; ({ const Value t145818[] = {x_63456}; invoke(t145817, NM(1205), SITE(87910), t145818, uint32_t(1)); }); })); });
}
// function 42476
Value w9813(const Call& c) { (void)c;     Value x_63709 = c[0]; 
return ({ const Value t146547 = listed({Value(1.15), Value(1.6), Value(2.0), Value(2.45), Value(2.95), Value(3.4), Value(3.8)}); ({ const Value t146548[] = {Value(function(w9814, "", 2, {x_63709}, 2))}; invoke(t146547, NM(206), SITE(88338), t146548, uint32_t(1)); }); });
}
// function 42476
Value w9814(const Call& c) { (void)c;   const Value x_63709 = c.fn->held_()[0];  Value y_63710 = c[0]; Value n3_63711 = c[1]; 
return listed({listed({listed({x_63709, y_63710}), listed({add(x_63709, Value(0.9)), add(y_63710, Value(0.03))})}), listed({listed({add(x_63709, Value((truthy(double(i32(num(n3_63711)) & i32(1.0))) ? 0.32 : 0.58))), y_63710}), listed({add(x_63709, Value((truthy(double(i32(num(n3_63711)) & i32(1.0))) ? 0.34 : 0.56))), add(y_63710, Value(0.42))})})});
}
// X 42887
Value f9840(Value a2_63832, Value x_63821, Value m3_63823) { 
return add(x_63821, Value((num(a2_63832) * num(m3_63823))));
}
// Y 42887
double f9841(Value b_63833, Value y_63822, Value m3_63823) { 
return (num(y_63822) - (num(b_63833) * num(m3_63823)));
}
// cooling 44633
Value w9954(const Call& c) { (void)c;     Value P15_64603 = c[0]; Value a2_64604 = c[1]; Value w_64605 = c[2]; Value h4_64606 = c[3]; Value s2_64607 = c[4]; Value al_64608 = c[5]; 
Value l_64609 = Value(array()); double n3_64610 = 14.0;
{ double e_64612 = 0.0;
for (; (e_64612 <= n3_64610); (e_64612 = (e_64612 + 1.0))) {
{
double u_64613 = (e_64612 / n3_64610); double q2_64614 = (0.5 * (0.62 + (0.38 * Jpow(((u_64613 - 0.74) / 0.74), 2.0))));
(void)({ const Value t149270 = l_64609; ({ const Value t149271[] = {listed({Value((u_64613 * num(h4_64606))), Value(q2_64614)})}; invoke(t149270, NM(2), SITE(90341), t149271, uint32_t(1)); }); });
}
} }

(void)({ const Value t149272 = P15_64603; ({ const Value t149273[] = {({ Arr* t149274 = array(2); spread(t149274, f9955((-1.0), l_64609, a2_64604, w_64605)); spread(t149274, ({ const Value t149275 = f9955(1.0, l_64609, a2_64604, w_64605); invoke(t149275, NM(59), SITE(90342), nullptr, uint32_t(0)); })); Value{t149274}; }), listed({Value(186.0), Value(184.0), Value(176.0)}), Value(false)}; invoke(t149272, NM(562), SITE(90343), t149273, uint32_t(3)); }); });
(void)({ const Value t149276 = P15_64603; ({ const Value t149277[] = {({ Arr* t149278 = array(2); spread(t149278, f9955(1.0, l_64609, a2_64604, w_64605)); spread(t149278, ({ const Value t149281 = ({ const Value t149279 = f9955(1.0, l_64609, a2_64604, w_64605); ({ const Value t149280[] = {Value(function(w9957, "", 1, {a2_64604}, 2))}; invoke(t149279, NM(16), SITE(90344), t149280, uint32_t(1)); }); }); invoke(t149281, NM(59), SITE(90345), nullptr, uint32_t(0)); })); Value{t149278}; }), Value(0.15)}; invoke(t149276, NM(215), SITE(90346), t149277, uint32_t(2)); }); });
(void)({ const Value t149282 = P15_64603; ({ const Value t149283[] = {listed({f9955((-1.0), l_64609, a2_64604, w_64605), f9955(1.0, l_64609, a2_64604, w_64605), listed({listed({Value((num(a2_64604) - (num(element(element(l_64609, n3_64610), 1.0)) * num(w_64605)))), h4_64606}), listed({add(a2_64604, Value((num(element(element(l_64609, n3_64610), 1.0)) * num(w_64605)))), h4_64606})})})}; invoke(t149282, NM(210), SITE(90347), t149283, uint32_t(1)); }); });
(void)({ const Value t149284 = P15_64603; ({ const Value t149285[] = {a2_64604, add(h4_64606, Value(2.0)), Value((num(w_64605) * 0.24)), Value((num(w_64605) * 0.62)), Value((num(h4_64606) * 1.5)), al_64608, Value(13.0)}; invoke(t149284, NM(573), SITE(90348), t149285, uint32_t(7)); }); });
return undefined;
}
// kirk 45723
Value w10025(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65249 = c[0]; Value k_65250 = c[1]; Value wall6_65251 = c[2]; Value roof6_65252 = c[3]; 
double h4_65253 = (13.0 + (Jmod(num(k_65250), 5.0) * 1.4)); double w_65254 = 5.6; double t_65255 = Jmod(num(k_65250), 4.0);
(void)({ const Value t151209 = P15_65249; ({ const Value t151210[] = {Value((w_65254 - 0.3)), Value((-1.0)), Value(15.5), Value(7.4), Value(6.4), wall6_65251, roof6_65252, Value(1.6)}; invoke(t151209, NM(282), SITE(91504), t151210, uint32_t(8)); }); });
(void)({ const Value t151211 = P15_65249; ({ const Value t151212[] = {Value((w_65254 + 2.2)), Value(1.6), Value(4.0), Value(1.0), Value(3.4), Value(0.0), Value(1.1), Value(3.2), k_65250, made(SHAPE(510), {Value(1.0), Value(0.5)})}; invoke(t151211, NM(569), SITE(91505), t151212, uint32_t(10)); }); });
(void)({ const Value t151213 = P15_65249; ({ const Value t151214[] = {Value(0.0), Value((-1.0)), Value(w_65254), Value((h4_65253 + 1.0)), wall6_65251}; invoke(t151213, NM(476), SITE(91506), t151214, uint32_t(5)); }); });
(void)({ const Value t151215 = P15_65249; ({ const Value t151216[] = {Value(1.9), Value((h4_65253 - 4.4)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.8), Value(2.8), add(k_65250, Value(1.0)), made(SHAPE(510), {Value(1.0), Value(0.2)})}; invoke(t151215, NM(569), SITE(91507), t151216, uint32_t(10)); }); });
(void)({ const Value t151217 = P15_65249; ({ const Value t151218[] = {Value(2.0), Value(0.0), Value(1.6), Value(2.5), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(false)}; invoke(t151217, NM(476), SITE(91508), t151218, uint32_t(6)); }); });
if ((t_65255 == 0.0)) {
(void)({ const Value t151219 = P15_65249; ({ const Value t151220[] = {listed({listed({Value((-0.4)), Value((h4_65253 - 0.2))}), listed({Value((w_65254 / 2.0)), Value((h4_65253 + 14.0))}), listed({Value((w_65254 + 0.4)), Value((h4_65253 - 0.2))})}), ({ const Value t151221 = P15_65249; ({ const Value t151222[] = {G.SLATE_1160}; invoke(t151221, NM(565), SITE(91509), t151222, uint32_t(1)); }); })}; invoke(t151219, NM(562), SITE(91510), t151220, uint32_t(2)); }); });
} else {
if ((t_65255 == 1.0)) {
(void)({ const Value t151223 = P15_65249; ({ const Value t151224[] = {listed({listed({Value((-0.4)), Value((h4_65253 - 0.2))}), listed({Value(0.5), Value((h4_65253 + 2.0))}), listed({Value((-0.1)), Value((h4_65253 + 4.0))}), listed({Value(1.6), Value((h4_65253 + 6.4))}), listed({Value((w_65254 / 2.0)), Value((h4_65253 + 10.0))}), listed({Value((w_65254 - 1.6)), Value((h4_65253 + 6.4))}), listed({Value((w_65254 + 0.1)), Value((h4_65253 + 4.0))}), listed({Value((w_65254 - 0.5)), Value((h4_65253 + 2.0))}), listed({Value((w_65254 + 0.4)), Value((h4_65253 - 0.2))})}), ({ const Value t151225 = P15_65249; ({ const Value t151226[] = {G.COPPER2_1376}; invoke(t151225, NM(565), SITE(91511), t151226, uint32_t(1)); }); })}; invoke(t151223, NM(562), SITE(91512), t151224, uint32_t(2)); }); });
} else {
if ((t_65255 == 2.0)) {
{
(void)({ const Value t151227 = P15_65249; ({ const Value t151228[] = {listed({listed({Value(0.0), Value((h4_65253 - 0.1))}), listed({Value((w_65254 / 2.0)), Value((h4_65253 + 5.0))}), listed({Value(w_65254), Value((h4_65253 - 0.1))})}), wall6_65251}; invoke(t151227, NM(562), SITE(91513), t151228, uint32_t(2)); }); });
(void)({ const Value t151229 = P15_65249; ({ const Value t151230[] = {listed({listed({Value((-0.5)), Value((h4_65253 - 0.6))}), listed({Value((w_65254 / 2.0)), Value((h4_65253 + 5.6))}), listed({Value((w_65254 + 0.5)), Value((h4_65253 - 0.6))}), listed({Value((w_65254 + 0.5)), Value(h4_65253)}), listed({Value((w_65254 / 2.0)), Value((h4_65253 + 6.4))}), listed({Value((-0.5)), Value(h4_65253)})}), ({ const Value t151231 = P15_65249; ({ const Value t151232[] = {roof6_65252}; invoke(t151231, NM(565), SITE(91514), t151232, uint32_t(1)); }); })}; invoke(t151229, NM(562), SITE(91515), t151230, uint32_t(2)); }); });
}
} else {
(void)({ const Value t151233 = P15_65249; ({ const Value t151234[] = {listed({listed({Value((-0.5)), Value((h4_65253 - 0.2))}), listed({Value(1.2), Value((h4_65253 + 4.0))}), listed({Value((w_65254 / 2.0)), Value((h4_65253 + 12.0))}), listed({Value((w_65254 - 1.2)), Value((h4_65253 + 4.0))}), listed({Value((w_65254 + 0.5)), Value((h4_65253 - 0.2))})}), ({ const Value t151235 = P15_65249; ({ const Value t151236[] = {roof6_65252}; invoke(t151235, NM(565), SITE(91516), t151236, uint32_t(1)); }); })}; invoke(t151233, NM(562), SITE(91517), t151234, uint32_t(2)); }); });
}
}
}
Value top3_65256 = add(Value(h4_65253), element(listed({Value(14.0), Value(10.0), Value(6.0), Value(12.0)}), t_65255));
(void)({ const Value t151237 = P15_65249; ({ const Value t151238[] = {listed({listed({listed({Value((w_65254 / 2.0)), top3_65256}), listed({Value((w_65254 / 2.0)), add(top3_65256, Value(1.8))})}), listed({listed({Value(((w_65254 / 2.0) - 0.5)), add(top3_65256, Value(1.2))}), listed({Value(((w_65254 / 2.0) + 0.5)), add(top3_65256, Value(1.2))})})}), get(P15_65249, NM(190), SITE(91518)), Value(0.9)}; invoke(t151237, NM(210), SITE(91519), t151238, uint32_t(3)); }); });
if (less(get(P15_65249, NM(302), SITE(91520)), Value(0.9), 1)) {
{
(void)({ const Value t151239 = P15_65249; ({ const Value t151240[] = {Value((w_65254 / 2.0)), Value((h4_65253 - 6.4)), Value(1.1), listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t151239, NM(349), SITE(91521), t151240, uint32_t(4)); }); });
}
}
(void)({ const Value t151241 = P15_65249; ({ const Value t151242[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_65253)}), listed({Value(w_65254), Value(h4_65253)}), listed({Value(w_65254), Value(0.0)})}), Value(0.45), Value(0.3)}; invoke(t151241, NM(567), SITE(91522), t151242, uint32_t(3)); }); });
return undefined;
}
// glazed 49710
Value w10285(const Call& c) { (void)c;     Value q2_66535 = c[0]; 
return ({ const Value t154130 = ({ const Value t154128 = get(q2_66535, NM(129), SITE(93251)); !truthy(t154128) ? t154128 : Value(!truthy(get(q2_66535, NM(294), SITE(93252)))); }); !truthy(t154130) ? t154130 : ({ const Value t154129 = get(q2_66535, NM(127), SITE(93253)); truthy(t154129) ? t154129 : get(q2_66535, NM(255), SITE(93254)); }); });
}
// crank6 49862
Value w10313(const Call& c) { Globals& G = *now_; (void)c;     Value c2_66592 = c[0]; Value R6_66593 = c[1]; Value turn8_66594 = c[2]; Value T6_66595 = c[3]; Value w_66596 = c[4]; 
const Value t154230 = listOf(get(R6_66593, NM(803), SITE(93305))); Value x_66597 = element(t154230, 0.0); Value y_66598 = element(t154230, 1.0); Value r4_66599 = element(t154230, 2.0); double t_66600 = ({ double t154233 = ({ double t154232 = Jround(({ double t154231 = (num(turn8_66594) / G.TAU13_1534); (t154231 * G.STEPS2_1572); })); (t154232 / G.STEPS2_1572); }); (t154233 * G.TAU13_1534); });
(void)({ const Value t154235 = ({ const Value t154234[] = {TX(11801)}; call(T6_66595, undefined, t154234, uint32_t(1)); }); set(c2_66592, NM(289), t154235, SITE(93306)); t154235; });
(void)({ const Value t154237 = ({ const Value t154236[] = {Value(3.0), Value((num(w_66596) * 100.0))}; call(G.max_1536, undefined, t154236, uint32_t(2)); }); set(c2_66592, NM(290), t154237, SITE(93307)); t154237; });
(void)({ const Value t154238 = c2_66592; invoke(t154238, NM(119), SITE(93308), nullptr, uint32_t(0)); });
(void)({ const Value t154239 = c2_66592; ({ const Value t154240[] = {Value((num(x_66597) - (num(({ const Value t154241[] = {Value(t_66600)}; call(G.cos_1540, undefined, t154241, uint32_t(1)); })) * num(r4_66599)))), Value((num(y_66598) - (num(({ const Value t154242[] = {Value(t_66600)}; call(G.sin_1539, undefined, t154242, uint32_t(1)); })) * num(r4_66599))))}; invoke(t154239, NM(326), SITE(93309), t154240, uint32_t(2)); }); });
(void)({ const Value t154243 = c2_66592; ({ const Value t154244[] = {add(x_66597, Value((num(({ const Value t154245[] = {Value(t_66600)}; call(G.cos_1540, undefined, t154245, uint32_t(1)); })) * num(r4_66599)))), add(y_66598, Value((num(({ const Value t154246[] = {Value(t_66600)}; call(G.sin_1539, undefined, t154246, uint32_t(1)); })) * num(r4_66599))))}; invoke(t154243, NM(276), SITE(93310), t154244, uint32_t(2)); }); });
(void)({ const Value t154247 = c2_66592; invoke(t154247, NM(291), SITE(93311), nullptr, uint32_t(0)); });
return undefined;
}
// function 50102
Value w10341(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_66673 = c.fn->held_()[0];  Value k2_66675 = c[0]; 
return Value(equal(element(G.CARS_1592, k2_66675), q2_66673));
}
// ask 50777
Value w10364(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value slow5_66754 = c[0]; 
Value T6_66755 = get(self, NM(790), SITE(93645)); Value s2_66756 = get(T6_66755, NM(103), SITE(93646)); Value me_66757 = ({ const Value t154664 = T6_66755; ({ const Value t154665[] = {Value(({ Value t154666 = get(T6_66755, NM(143), SITE(93647)); Jmax(Jmax(0.0, num(t154666)), num(get(T6_66755, NM(792), SITE(93648)))); }))}; invoke(t154664, NM(159), SITE(93649), t154665, uint32_t(1)); }); }); Value o_66758 = element(({ const Value t154669 = ({ const Value t154667 = get(T6_66755, NM(117), SITE(93650)); ({ const Value t154668[] = {Value(function(w10365, "", 1, {s2_66756, T6_66755, me_66757}, 2))}; invoke(t154667, NM(70), SITE(93651), t154668, uint32_t(1)); }); }); ({ const Value t154670[] = {Value(function(w10366, "", 2, {}, 2))}; invoke(t154669, NM(78), SITE(93652), t154670, uint32_t(1)); }); }), 0.0);
if (!truthy(o_66758)) {
return null;
}
(void)({ const Value t154672 = o_66758; Value t154671 = get(t154672, NM(2955), SITE(93653)); if (t154671.none()) { t154671 = ({ Value t154674 = row({1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 2.0, 2.0, 3.0, 9.0}); element(t154674, std::floor((num(({ const Value t154673 = self; invoke(t154673, NM(1383), SITE(93655), nullptr, uint32_t(0)); })) * 10.0))); }); set(t154672, NM(2955), t154671, SITE(93654)); } t154671; });
if ((({ Value t154676 = get(T6_66755, NM(502), SITE(93656)); (num(t154676) - num(({ const Value t154675 = get(o_66758, NM(2956), SITE(93657)); !t154675.none() ? t154675 : Value((-9.0)); }))); }) < 0.7)) {
return o_66758;
}
(void)({ const Value t154677 = get(T6_66755, NM(502), SITE(93658)); set(o_66758, NM(2956), t154677, SITE(93659)); t154677; });
(void)({ const Value t154679 = add(({ const Value t154678 = get(o_66758, NM(1427), SITE(93660)); truthy(t154678) ? t154678 : Value(0.0); }), Value(1.0)); set(o_66758, NM(1427), t154679, SITE(93661)); t154679; });
if (({ Value t154680 = get(o_66758, NM(1427), SITE(93662)); less(t154680, get(o_66758, NM(2955), SITE(93663)), 0); })) {
return o_66758;
}
double n3_66759 = (6.0 + (4.0 * num(({ const Value t154681 = self; invoke(t154681, NM(1383), SITE(93664), nullptr, uint32_t(0)); }))));
(void)({ const Value t154682 = get(self, NM(2162), SITE(93665)); ({ const Value t154683[] = {made(SHAPE(1612), {o_66758, Value((truthy(slow5_66754) ? (0.9 + (1.4 * num(({ const Value t154684 = self; invoke(t154684, NM(1383), SITE(93666), nullptr, uint32_t(0)); })))) : (0.4 + (0.8 * num(({ const Value t154685 = self; invoke(t154685, NM(1383), SITE(93667), nullptr, uint32_t(0)); })))))), Value(function(w10367, "do", 1, {Value(n3_66759), T6_66755}, 2))})}; invoke(t154682, NM(2), SITE(93668), t154683, uint32_t(1)); }); });
return o_66758;
}
// mine2 52186
Value w10483(const Call& c) { Globals& G = *now_; (void)c;     Value T6_67291 = c[0]; Value t156091 = c[1]; if (t156091.undef()) t156091 = get(T6_67291, NM(732), SITE(95179)); Value q2_67292 = t156091; 
return made(SHAPE(1639), {Value(true), get(T6_67291, NM(103), SITE(95180)), ({ double t156094 = (-num(({ const Value t156092[] = {q2_67292, get(T6_67291, NM(143), SITE(95181))}; call(G.oursAt_297, undefined, t156092, uint32_t(2)); }))); add(Value(t156094), ({ const Value t156093 = get(T6_67291, NM(224), SITE(95182)); truthy(t156093) ? t156093 : Value(0.0); })); }), (truthy(get(T6_67291, NM(665), SITE(95185))) ? get(get(T6_67291, NM(665), SITE(95183)), NM(847), SITE(95184)) : Value(0.0)), Value(((num(get(T6_67291, NM(85), SITE(95186))) / 2.0) - 0.1)), Value((num(({ const Value t156095[] = {T6_67291}; call(G.halfOf_1700, undefined, t156095, uint32_t(1)); })) - 0.02))});
}
// tailWay 52197
Value w10485(const Call& c) { Globals& G = *now_; (void)c;     Value o_67296 = c[0]; 
Value p_67297 = ({ const Value t156102[] = {o_67296}; call(G.partsOf_1688, undefined, t156102, uint32_t(1)); });
return Value((truthy(({ Value t156104; t156104 = ({ const Value t156105 = p_67297; if (t156105.none()) goto L156103; element(t156105, 1.0); }); L156103: t156104; })) ? (num(get(element(p_67297, 1.0), NM(85), SITE(95191))) * 0.6) : 0.0));
}
// meet 52473
Value w10512(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67440 = c[0]; Value q2_67441 = c[1]; Value W9_67442 = c[2]; Value t156434 = c[3]; if (t156434.undef()) t156434 = Value(1.2); Value pad3_67443 = t156434; 
double d_67444 = ({ Value t156435 = get(q2_67441, NM(103), SITE(95536)); (num(t156435) - num(get(o_67440, NM(103), SITE(95537)))); }); double u_67445 = ({ double t156438 = ({ Value t156436 = get(q2_67441, NM(296), SITE(95538)); (num(t156436) * num(get(q2_67441, NM(370), SITE(95539)))); }); (t156438 - ({ Value t156437 = get(o_67440, NM(296), SITE(95540)); (num(t156437) * num(get(o_67440, NM(370), SITE(95541)))); })); }); Value L5_67446 = add(Value((num(({ Value t156439 = get(q2_67441, NM(85), SITE(95542)); add(t156439, get(o_67440, NM(85), SITE(95543))); })) / 2.0)), pad3_67443);
if ((std::fabs(u_67445) < 0.05)) {
return (less(Value(std::fabs(d_67444)), L5_67446, 0) ? listed({Value(0.0), W9_67442}) : null);
}
Value a2_67447 = Value((((-num(L5_67446)) - d_67444) / u_67445)); Value b_67448 = Value(((num(L5_67446) - d_67444) / u_67445));
if (({ Value t156440 = a2_67447; less(t156440, b_67448, 1); })) {
(void)({ const Value t156441 = listed({b_67448, a2_67447}); const Value t156442 = listOf(t156441); a2_67447 = element(t156442, 0.0); b_67448 = element(t156442, 1.0); t156441; });
}
return ((less(b_67448, Value(0.0), 0) || less(a2_67447, W9_67442, 1)) ? null : listed({Value(Jmax(0.0, num(a2_67447))), Value(Jmin(num(W9_67442), num(b_67448)))}));
}
// home 53332
Value w10587(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67930 = c[0]; 
Value T6_67931 = get(self, NM(790), SITE(96709)); Value S44_67932 = get(self, NM(846), SITE(96710)); Value q2_67933 = get(o_67930, NM(806), SITE(96711)); bool wrong_67934 = (less(get(o_67930, NM(370), SITE(96715)), Value(0.0), 1) ? ({ Value t157635 = get(o_67930, NM(81), SITE(96712)); less(t157635, Value((num(get(q2_67933, NM(126), SITE(96713))) - 0.7)), 1); }) : less(get(o_67930, NM(81), SITE(96714)), Value((-0.3)), 1));
if (!wrong_67934) {
{
if (!less(get(o_67930, NM(2984), SITE(96716)), Value(0.0), 1)) {
(void)({ const Value t157636 = ({ 0.0; undefined; }); set(o_67930, NM(2987), t157636, SITE(96717)); t157636; });
}
return undefined;
}
}
double l_67935 = Jmax(0.0, ({ Value t157638 = get(o_67930, NM(776), SITE(96718)); Jmin(num(t157638), (num(({ const Value t157637[] = {q2_67933, get(o_67930, NM(370), SITE(96719))}; call(G.lanesOf_300, undefined, t157637, uint32_t(2)); })) - 1.0)); })); Value z_67936 = ({ const Value t157639 = get(T6_67931, NM(4), SITE(96720)); ({ const Value t157640[] = {get(o_67930, NM(103), SITE(96721)), Value((less(get(o_67930, NM(370), SITE(96723)), Value(0.0), 1) ? l_67935 : (l_67935 - num(get(q2_67933, NM(302), SITE(96722)))))), get(o_67930, NM(370), SITE(96724))}; invoke(t157639, NM(493), SITE(96725), t157640, uint32_t(3)); }); }); Value z0_67937 = ({ const Value t157641 = S44_67932; ({ const Value t157642[] = {o_67930}; invoke(t157641, NM(493), SITE(96726), t157642, uint32_t(1)); }); }); Value free4_67938 = ({ const Value t157643 = S44_67932; ({ const Value t157644[] = {o_67930, z0_67937, z_67936, ({ const Value t157645[] = {o_67930}; call(G.halfOf_1700, undefined, t157645, uint32_t(1)); }), ({ const Value t157646 = S44_67932; ({ const Value t157647[] = {o_67930, Value(1.2)}; invoke(t157646, NM(1186), SITE(96727), t157647, uint32_t(2)); }); }), Value(G.TINY_1716)}; invoke(t157643, NM(72), SITE(96728), t157644, uint32_t(6)); }); });
(void)({ const Value t157648 = add(get(T6_67931, NM(502), SITE(96729)), Value(0.3)); set(o_67930, NM(2988), t157648, SITE(96730)); t157648; });
if ((equal(({ Value t157650; t157650 = ({ const Value t157651 = get(get(T6_67931, NM(1049), SITE(96731)), NM(1849), SITE(96732)); if (t157651.none()) goto L157649; get(t157651, NM(1416), SITE(96733)); }); L157649: t157650; }), o_67930) && less(({ const Value t157652 = get(T6_67931, NM(1049), SITE(96734)); ({ const Value t157653[] = {o_67930}; invoke(t157652, NM(776), SITE(96735), t157653, uint32_t(1)); }); }), Value(1.15), 0))) {
return undefined;
}
if ((!equal(free4_67938, null) && !less(get(S44_67932, NM(177), SITE(96736)), Value(0.0), 1))) {
{
(void)({ const Value t157654 = ({ 0.0; undefined; }); set(o_67930, NM(2207), t157654, SITE(96737)); t157654; });
(void)({ const double t157655 = 0.0; set(o_67930, NM(2984), Value(t157655), SITE(96738)); t157655; });
(void)({ const double t157656 = l_67935; set(o_67930, NM(2987), Value(t157656), SITE(96739)); t157656; });
}
}
(void)({ const Value t157657 = get(T6_67931, NM(1049), SITE(96740)); ({ const Value t157658[] = {o_67930, get(o_67930, NM(2987), SITE(96741)), Value(0.3), Value(true)}; invoke(t157657, NM(2207), SITE(96742), t157658, uint32_t(4)); }); });
return undefined;
}
// talk 56557
Value w10871(const Call& c) { Globals& G = *now_; (void)c;     Value t_69470 = c[0]; 
return made(SHAPE(1697), {listed({Value((0.3 + (0.08 * num(({ const Value t161997[] = {Value((num(t_69470) * 2.3))}; call(G.sin3_1842, undefined, t161997, uint32_t(1)); }))))), Value(((-0.2) + (0.12 * num(({ const Value t161998[] = {Value((num(t_69470) * 3.1))}; call(G.sin3_1842, undefined, t161998, uint32_t(1)); })))))}), listed({Value((0.18 + (0.08 * num(({ const Value t161999[] = {Value((num(t_69470) * 1.7))}; call(G.sin3_1842, undefined, t161999, uint32_t(1)); }))))), Value(((-0.36) + (0.1 * num(({ const Value t162000[] = {Value(0.0), ({ const Value t162001[] = {Value((num(t_69470) * 1.9))}; call(G.sin3_1842, undefined, t162001, uint32_t(1)); })}; call(G.max3_1845, undefined, t162000, uint32_t(2)); })))))}), Value((0.06 * num(({ const Value t162002[] = {Value((num(t_69470) * 2.0))}; call(G.sin3_1842, undefined, t162002, uint32_t(1)); }))))});
}
// siteat 56606
Value w10893(const Call& c) { Globals& G = *now_; (void)c;     Value t_69502 = c[0]; 
Value u_69503 = ({ const Value t162054[] = {t_69502, Value(3.6), Value(0.5)}; call(G.tog_1853, undefined, t162054, uint32_t(3)); });
return made(SHAPE(1704), {Value(0.47), Value(0.06), ({ const Value t162055[] = {listed({Value(0.34), Value((-0.26))}), listed({Value(0.15), Value(0.1)}), u_69503}; call(G.mid2_1854, undefined, t162055, uint32_t(3)); }), listed({Value(0.3), Value((-0.28))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value(0.12)});
}
// steady 56764
Value w10986(const Call& c) { Globals& G = *now_; (void)c;     Value t_69611 = c[0]; 
return made(SHAPE(1735), {Value(0.1), listed({Value(0.46), Value(((-0.02) + (0.02 * num(({ const Value t162236[] = {Value((num(t_69611) * 3.0))}; call(G.sin3_1842, undefined, t162236, uint32_t(1)); })))))}), listed({Value(0.44), Value((-0.24))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.12)), Value(0.0)})}), Value((-0.05))});
}
// verge 61026
Value w11099(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_70107 = c[0]; Value side8_70108 = c[1]; 
return ({ const Value t163132[] = {({ const Value t163134 = self; Value t163133 = get(t163134, NM(789), SITE(101563)); if (!truthy(t163133)) { t163133 = construct(global(NM(679), SITE(101565)), nullptr, uint32_t(0)); set(t163134, NM(789), t163133, SITE(101564)); } t163133; }), Value(({ double t163135 = (std::floor((num(s2_70107) / 10.0)) * 2.0); (t163135 + (less(side8_70108, Value(0.0), 1) ? 1.0 : 0.0)); })), Value(function(w11100, "", 0, {s2_70107, side8_70108, self}, 2))}; call(G.keep_1990, undefined, t163132, uint32_t(3)); });
}
// inside13 61528
Value f11173(Value S44_70313, Value k_70316) { 
return lengthOf(({ const Value t163718 = get(S44_70313, NM(117), SITE(102067)); ({ const Value t163719[] = {Value(function(w11174, "", 1, {k_70316}, 2))}; invoke(t163718, NM(70), SITE(102068), t163719, uint32_t(1)); }); }), SITE(102069));
}
// diner 61987
Value w11191(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70407 = c[0]; Value i_70408 = c[1]; Value B14_70409 = c[2]; Value T6_70410 = c[3]; 
Value P15_70411 = get(T6_70410, NM(876), SITE(102277)); const Value t164048 = K2_70407; needObject(t164048); Value L5_70412 = get(t164048, NM(207), SITE(102278)); Value red_70413 = listed({Value(178.0), Value(58.0), Value(51.0)}); Value sky3_70414 = listed({Value(204.0), Value(214.0), Value(218.0)}); Value low9_70415 = listed({Value(158.0), Value(156.0), Value(150.0)});
(void)({ const Value t164049 = B14_70409; ({ const Value t164050[] = {Value(7.4), Value(0.0), Value(5.4), Value(3.1), ({ const Value t164051[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(P15_70411, undefined, t164051, uint32_t(1)); })}; invoke(t164049, NM(120), SITE(102279), t164050, uint32_t(5)); }); });
(void)({ const Value t164052 = B14_70409; ({ const Value t164053[] = {Value(7.4), Value(2.5), Value(5.4), Value(0.24), ({ const Value t164054[] = {red_70413}; call(P15_70411, undefined, t164054, uint32_t(1)); }), Value(false)}; invoke(t164052, NM(120), SITE(102280), t164053, uint32_t(6)); }); });
(void)({ const Value t164055 = B14_70409; ({ const Value t164056[] = {Value(9.2), Value(0.0), Value(1.1), Value(2.1), ({ const Value t164057[] = {listed({Value(96.0), Value(112.0), Value(116.0)})}; call(P15_70411, undefined, t164057, uint32_t(1)); })}; invoke(t164055, NM(120), SITE(102281), t164056, uint32_t(5)); }); });
(void)({ const Value t164058 = B14_70409; ({ const Value t164059[] = {Value((-7.6)), Value(0.0), Value(15.2), Value(3.7), ({ const Value t164060[] = {sky3_70414}; call(P15_70411, undefined, t164060, uint32_t(1)); })}; invoke(t164058, NM(120), SITE(102282), t164059, uint32_t(5)); }); });
(void)({ const Value t164061 = B14_70409; ({ const Value t164062[] = {Value((-7.6)), Value(0.0), Value(15.2), Value(0.62), ({ const Value t164063[] = {listed({Value(134.0), Value(78.0), Value(62.0)})}; call(P15_70411, undefined, t164063, uint32_t(1)); }), Value(false)}; invoke(t164061, NM(120), SITE(102283), t164062, uint32_t(6)); }); });
(void)({ const Value t164064 = B14_70409; ({ const Value t164065[] = {Value((-7.6)), Value(0.62), Value(15.2), Value(0.56), ({ const Value t164066[] = {low9_70415}; call(P15_70411, undefined, t164066, uint32_t(1)); }), Value(false)}; invoke(t164064, NM(120), SITE(102284), t164065, uint32_t(6)); }); });
(void)({ const Value t164067 = B14_70409; ({ const Value t164068[] = {Value((-7.6)), Value(0.8), Value(15.2), Value(0.22), ({ const Value t164069[] = {red_70413}; call(P15_70411, undefined, t164069, uint32_t(1)); }), Value(false)}; invoke(t164067, NM(120), SITE(102285), t164068, uint32_t(6)); }); });
(void)({ const Value t164070 = B14_70409; ({ const Value t164071[] = {Value((-7.6)), Value(2.75), Value(15.2), Value(0.24), ({ const Value t164072[] = {red_70413}; call(P15_70411, undefined, t164072, uint32_t(1)); }), Value(false)}; invoke(t164070, NM(120), SITE(102286), t164071, uint32_t(6)); }); });
for (Walk t164073(listed({listed({Value((-7.6)), Value(0.3), Value(0.62)}), listed({Value((-7.3)), Value(0.35), Value(0.8)}), listed({Value(7.3), Value(0.3), Value(0.62)}), listed({Value(6.95), Value(0.35), Value(0.8)})})); t164073.next();) { const Value t164074 = listOf(t164073.now()); Value x_70416 = element(t164074, 0.0); Value w_70417 = element(t164074, 1.0); Value k_70418 = element(t164074, 2.0);
(void)({ const Value t164075 = B14_70409; ({ const Value t164076[] = {x_70416, Value(0.62), w_70417, Value(3.05), ({ const Value t164077[] = {({ const Value t164078 = sky3_70414; ({ const Value t164079[] = {Value(function(w11192, "", 1, {k_70418}, 2))}; invoke(t164078, NM(16), SITE(102287), t164079, uint32_t(1)); }); })}; call(P15_70411, undefined, t164077, uint32_t(1)); }), Value(false)}; invoke(t164075, NM(120), SITE(102288), t164076, uint32_t(6)); }); });
}
if (less(get(B14_70409, NM(302), SITE(102289)), Value(6.0), 1)) {
(void)({ const Value t164080 = B14_70409; ({ const Value t164081[] = {({ Arr* t164082 = array(1); spread(t164082, ({ const Value t164083[] = {Value((-7.6)), Value(7.6), listed({Value(0.7), Value(1.1), Value(3.1), Value(3.22), Value(3.34), Value(3.46)})}; call(G.rows3_2067, undefined, t164083, uint32_t(3)); })); Value{t164082}; }), Value(0.6), Value(0.35)}; invoke(t164080, NM(210), SITE(102290), t164081, uint32_t(3)); }); });
}
(void)({ const Value t164084 = B14_70409; ({ const Value t164085[] = {listed({listed({Value((-7.8)), Value(3.6)}), listed({Value((-7.2)), Value(4.05)}), listed({Value((-5.4)), Value(4.3)}), listed({Value(5.4), Value(4.3)}), listed({Value(7.2), Value(4.05)}), listed({Value(7.8), Value(3.6)})}), ({ const Value t164086[] = {K2_70407, T6_70410, listed({Value(186.0), Value(194.0), Value(196.0)})}; call(G.top2_2069, undefined, t164086, uint32_t(3)); })}; invoke(t164084, NM(581), SITE(102291), t164085, uint32_t(2)); }); });
(void)({ const Value t164087 = T6_70410; ({ const Value t164088[] = {B14_70409}; invoke(t164087, NM(673), SITE(102292), t164088, uint32_t(1)); }); });
(void)({ const Value t164089 = B14_70409; ({ const Value t164090[] = {Value((-1.1)), Value(0.0), Value(2.4), Value(0.3), ({ const Value t164091[] = {listed({Value(176.0), Value(170.0), Value(160.0)})}; call(P15_70411, undefined, t164091, uint32_t(1)); })}; invoke(t164089, NM(120), SITE(102293), t164090, uint32_t(5)); }); });
(void)({ const Value t164092 = B14_70409; ({ const Value t164093[] = {Value((-0.8)), Value(0.3), Value(1.8), Value(0.3), ({ const Value t164094[] = {listed({Value(190.0), Value(184.0), Value(172.0)})}; call(P15_70411, undefined, t164094, uint32_t(1)); })}; invoke(t164092, NM(120), SITE(102294), t164093, uint32_t(5)); }); });
(void)({ const Value t164095 = B14_70409; ({ const Value t164096[] = {({ const Value t164097 = listed({Value((-3.2)), Value(0.0), Value(3.2)}); ({ const Value t164098[] = {Value(function(w11193, "", 1, {}, 2))}; invoke(t164097, NM(16), SITE(102295), t164098, uint32_t(1)); }); }), Value(Jmax(1.4, (0.12 * num(get(B14_70409, NM(302), SITE(102296)))))), Value(1.0), listed({Value(120.0), Value(116.0), Value(112.0)})}; invoke(t164095, NM(210), SITE(102297), t164096, uint32_t(4)); }); });
(void)({ const Value t164099 = B14_70409; ({ const Value t164100[] = {Value((-4.0)), Value(5.9), Value(8.0), Value(2.2), ({ const Value t164101[] = {listed({Value(72.0), Value(40.0), Value(42.0)})}; call(P15_70411, undefined, t164101, uint32_t(1)); })}; invoke(t164099, NM(120), SITE(102298), t164100, uint32_t(5)); }); });
(void)({ const Value t164102[] = {K2_70407, B14_70409, T6_70410, TX(11895), Value(0.0), Value(6.24), Value(1.8), listed({Value(246.0), Value(120.0), Value(96.0)}), listed({Value(255.0), Value(110.0), Value(84.0)})}; call(G.say2_2066, undefined, t164102, uint32_t(9)); });
(void)({ const Value t164103 = B14_70409; ({ const Value t164104[] = {listed({listed({listed({Value((-3.85)), Value(6.05)}), listed({Value(3.85), Value(6.05)}), listed({Value(3.85), Value(7.95)}), listed({Value((-3.85)), Value(7.95)}), listed({Value((-3.85)), Value(6.05)})})}), Value(Jmax(1.2, (0.07 * num(get(B14_70409, NM(302), SITE(102299)))))), Value(1.0), (less(get(L5_70412, NM(65), SITE(102300)), Value(0.2), 1) ? listed({Value(120.0), Value(230.0), Value(220.0)}) : listed({Value(150.0), Value(206.0), Value(200.0)}))}; invoke(t164103, NM(210), SITE(102301), t164104, uint32_t(4)); }); });
if (!truthy(get(T6_70410, NM(682), SITE(102302)))) {
{
double h4_70421 = Jmod(num(({ const Value t164105 = get(get(K2_70407, NM(268), SITE(102303)), NM(174), SITE(102304)); truthy(t164105) ? t164105 : Value(12.0); })), 24.0); double a2_70422 = (((h4_70421 / 12.0) * 2.0) * M_PI); double b_70423 = ((Jmod(h4_70421, 1.0) * 2.0) * M_PI);
(void)({ const Value t164106 = B14_70409; ({ const Value t164107[] = {Value(5.7), Value(5.1), Value(0.72), ({ const Value t164108[] = {red_70413}; call(P15_70411, undefined, t164108, uint32_t(1)); })}; invoke(t164106, NM(349), SITE(102305), t164107, uint32_t(4)); }); });
(void)({ const Value t164109 = B14_70409; ({ const Value t164110[] = {Value(5.7), Value(5.1), Value(0.58), ({ const Value t164111 = K2_70407; ({ const Value t164112[] = {({ const Value t164113 = K2_70407; ({ const Value t164114[] = {({ const Value t164115[] = {G.CREAM4_2062}; call(P15_70411, undefined, t164115, uint32_t(1)); }), listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.8 * num(get(L5_70412, NM(65), SITE(102306)))))}; invoke(t164113, NM(556), SITE(102307), t164114, uint32_t(3)); }); })}; invoke(t164111, NM(555), SITE(102308), t164112, uint32_t(1)); }); })}; invoke(t164109, NM(349), SITE(102309), t164110, uint32_t(4)); }); });
(void)({ const Value t164116 = B14_70409; ({ const Value t164117[] = {listed({listed({listed({Value(5.7), Value(5.1)}), listed({Value((5.7 + (0.24 * std::sin(a2_70422)))), Value((5.1 + (0.24 * std::cos(a2_70422))))})}), listed({listed({Value(5.7), Value(5.1)}), listed({Value((5.7 + (0.4 * std::sin(b_70423)))), Value((5.1 + (0.4 * std::cos(b_70423))))})})}), Value(1.3), Value(1.0), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t164116, NM(210), SITE(102310), t164117, uint32_t(4)); }); });
(void)({ const Value t164118[] = {B14_70409, T6_70410, Value((-14.0)), Value(5.0)}; call(G.bikeRow_2070, undefined, t164118, uint32_t(4)); });
(void)({ const Value t164119 = B14_70409; ({ const Value t164120[] = {Value(13.6), Value(0.0), Value(0.3), Value(2.6), ({ const Value t164121[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(P15_70411, undefined, t164121, uint32_t(1)); }), Value(false)}; invoke(t164119, NM(120), SITE(102311), t164120, uint32_t(6)); }); });
(void)({ const Value t164122 = B14_70409; ({ const Value t164123[] = {Value(12.9), Value(2.5), Value(1.7), Value(1.0), ({ const Value t164124[] = {listed({Value(84.0), Value(150.0), Value(148.0)})}; call(P15_70411, undefined, t164124, uint32_t(1)); })}; invoke(t164122, NM(120), SITE(102312), t164123, uint32_t(5)); }); });
(void)({ const Value t164125[] = {K2_70407, B14_70409, T6_70410, TX(11896), Value(13.75), Value(2.76), Value(0.62), G.CREAM4_2062}; call(G.say2_2066, undefined, t164125, uint32_t(8)); });
}
}
return undefined;
}
// laneZ 62437
Value w11226(const Call& c) { Globals& G = *now_; (void)c;     Value d_70632 = c[0]; Value off3_70633 = c[1]; 
return Value((30.0 - num(({ const Value t164743[] = {d_70632, off3_70633}; call(G.lat_2008, undefined, t164743, uint32_t(2)); }))));
}
// shop 62780
Value w11240(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70697 = c[0]; Value i_70698 = c[1]; Value B14_70699 = c[2]; Value T6_70700 = c[3]; 
(void)({ const Value t164941 = B14_70699; ({ const Value t164942[] = {Value((-5.0)), Value(0.0), Value(14.0), Value(3.1), ({ const Value t164943 = T6_70700; ({ const Value t164944[] = {listed({Value(206.0), Value(198.0), Value(178.0)})}; invoke(t164943, NM(876), SITE(102687), t164944, uint32_t(1)); }); })}; invoke(t164941, NM(120), SITE(102688), t164942, uint32_t(5)); }); });
(void)({ const Value t164945 = B14_70699; ({ const Value t164946[] = {listed({listed({Value((-5.6)), Value(3.0)}), listed({Value((-4.2)), Value(4.7)}), listed({Value(8.2), Value(4.7)}), listed({Value(9.6), Value(3.0)})}), ({ const Value t164947 = T6_70700; ({ const Value t164948[] = {listed({Value(150.0), Value(78.0), Value(60.0)})}; invoke(t164947, NM(876), SITE(102689), t164948, uint32_t(1)); }); })}; invoke(t164945, NM(581), SITE(102690), t164946, uint32_t(2)); }); });
(void)({ const Value t164949 = T6_70700; ({ const Value t164950[] = {B14_70699}; invoke(t164949, NM(673), SITE(102691), t164950, uint32_t(1)); }); });
(void)({ const Value t164951 = B14_70699; ({ const Value t164952[] = {Value(10.0), Value(0.0), Value(1.3), Value(1.2), ({ const Value t164953 = T6_70700; ({ const Value t164954[] = {listed({Value(90.0), Value(120.0), Value(96.0)})}; invoke(t164953, NM(876), SITE(102692), t164954, uint32_t(1)); }); })}; invoke(t164951, NM(120), SITE(102693), t164952, uint32_t(5)); }); });
(void)({ const Value t164955 = B14_70699; ({ const Value t164956[] = {TX(2174), Value(3.15), Value(3.5), Value(0.6), ({ const Value t164957 = K2_70697; ({ const Value t164958[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t164957, NM(555), SITE(102694), t164958, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t164955, NM(39), SITE(102695), t164956, uint32_t(7)); }); });
(void)({ const Value t164959[] = {B14_70699, T6_70700, listed({listed({TX(5115), Value((-7.0))}), listed({TX(11908), Value((-4.9))}), listed({TX(1734), Value(4.02)}), listed({TX(1090), Value(8.1)})})}; call(G.front2_2085, undefined, t164959, uint32_t(3)); });
return undefined;
}
// flight 66952
Value w11361(const Call& c) { (void)c;     Value u0_71114 = c[0]; Value up1_71115 = c[1]; Value high4_71116 = c[2]; 
return Value(({ double t166595 = std::sqrt(((2.0 * num(high4_71116)) / 1.62)); (t166595 + std::sqrt(((2.0 * (num(add(high4_71116, u0_71114)) - num(up1_71115))) / 1.62))); }));
}
// function 67386
static Sleeper g11366(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value q2_71128 = c.fn->held_()[0]; const Value a2_71126 = c.fn->held_()[1]; const Value b_71127 = c.fn->held_()[2];  
while (truthy(({ const Value t166614 = get(q2_71128, NM(220), SITE(104187)); !truthy(t166614) ? t166614 : Value(!truthy(get(a2_71126, NM(1135), SITE(104188)))); }))) {
{
(void)({ const bool t166616 = !!truthy(({ const Value t166615 = get(a2_71126, NM(1158), SITE(104189)); truthy(t166615) ? t166615 : get(a2_71126, NM(664), SITE(104190)); })); set(b_71127, NM(1158), Value(t166616), SITE(104191)); t166616; });
(void)({ const Value t166618 = ({ Value t166617 = get(a2_71126, NM(7), SITE(104192)); add(t166617, Value((num(get(a2_71126, NM(370), SITE(104193))) * 0.5))); }); set(b_71127, NM(7), t166618, SITE(104194)); t166618; });
(void)({ const double t166619 = (num(get(a2_71126, NM(493), SITE(104195))) - 0.05); set(b_71127, NM(493), Value(t166619), SITE(104196)); t166619; });
(void)(co_await Rest{undefined});
}
}
if (truthy(get(a2_71126, NM(1135), SITE(104197)))) {
(void)({ const bool t166620 = true; set(b_71127, NM(1135), Value(t166620), SITE(104198)); t166620; });
}
co_return undefined;
}
Value w11366(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11366(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67786
static Sleeper g11373(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71145 = c[0]; 
Value a2_71146 = ({ const Value t166730 = S44_71145; ({ const Value t166731[] = {TX(1363), TX(78)}; invoke(t166730, NM(1129), SITE(104272), t166731, uint32_t(2)); }); });
Value b_71147 = (co_await Each{({ const Value t166732[] = {S44_71145, a2_71146, add(get(S44_71145, NM(7), SITE(104273)), Value(0.5))}; call(G.bring_7499, undefined, t166732, uint32_t(3)); })});
(void)(co_await Each{({ const Value t166733 = a2_71146; ({ const Value t166734[] = {TX(117), Value(3.0)}; invoke(t166733, NM(1131), SITE(104274), t166734, uint32_t(2)); }); })});
(void)({ const double t166735 = 1.0; set(a2_71146, NM(508), Value(t166735), SITE(104275)); t166735; });
(void)({ const Value t166736 = TX(514); set(a2_71146, NM(509), t166736, SITE(104276)); t166736; });
(void)(co_await Each{({ const Value t166737 = a2_71146; ({ const Value t166738[] = {TX(499), Value(1.2)}; invoke(t166737, NM(1131), SITE(104277), t166738, uint32_t(2)); }); })});
if (truthy(({ const Value t166739 = S44_71145; ({ const Value t166740[] = {Value(0.25)}; invoke(t166739, NM(124), SITE(104278), t166740, uint32_t(1)); }); }))) {
{
(void)({ const Value t166741 = S44_71145; ({ const Value t166742[] = {TX(1421), Value((-14.0)), b_71147}; invoke(t166741, NM(1113), SITE(104279), t166742, uint32_t(3)); }); });
(void)({ const double t166743 = 1.0; set(b_71147, NM(1151), Value(t166743), SITE(104280)); t166743; });
(void)(co_await Each{({ const Value t166744 = a2_71146; ({ const Value t166745[] = {TX(1382), Value(2.0)}; invoke(t166744, NM(1131), SITE(104281), t166745, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166746 = a2_71146; ({ const Value t166747[] = {TX(1234), Value(3.0)}; invoke(t166746, NM(1131), SITE(104282), t166747, uint32_t(2)); }); })});
(void)({ const double t166748 = 0.0; set(b_71147, NM(1151), Value(t166748), SITE(104283)); t166748; });
}
}
(void)(co_await Each{({ const Value t166749[] = {S44_71145, a2_71146, b_71147}; call(G.takeIn_7500, undefined, t166749, uint32_t(3)); })});
co_return undefined;
}
Value w11373(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11373(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68520
static Sleeper g11440(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_71341 = c[0]; 
Value a2_71342 = ({ const Value t168208 = S44_71341; ({ const Value t168209[] = {TX(1399), TX(13)}; invoke(t168208, NM(1129), SITE(105324), t168209, uint32_t(2)); }); }); Value b_71343 = ({ const Value t168210 = S44_71341; ({ const Value t168211[] = {({ const Value t168212 = S44_71341; ({ const Value t168213[] = {TX(1168), TX(1119), TX(1165)}; invoke(t168212, NM(1128), SITE(105325), t168213, uint32_t(3)); }); }), TX(9)}; invoke(t168210, NM(1129), SITE(105326), t168211, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t168214 = S44_71341; ({ const Value t168215[] = {({ const Value t168216 = a2_71342; ({ const Value t168217[] = {Value((num(get(S44_71341, NM(7), SITE(105327))) - 2.0)), get(S44_71341, NM(493), SITE(105328))}; invoke(t168216, NM(1127), SITE(105329), t168217, uint32_t(2)); }); }), ({ const Value t168218 = b_71343; ({ const Value t168219[] = {add(get(S44_71341, NM(7), SITE(105330)), Value(2.0)), get(S44_71341, NM(493), SITE(105331))}; invoke(t168218, NM(1127), SITE(105332), t168219, uint32_t(2)); }); })}; invoke(t168214, NM(292), SITE(105333), t168215, uint32_t(2)); }); })});
{ double i_71344 = 0.0;
for (; (i_71344 < 5.0); (i_71344 = (i_71344 + 1.0))) {
{
const Value t168221 = listOf((truthy(double(i32(i_71344) & i32(1.0))) ? listed({b_71343, a2_71342}) : listed({a2_71342, b_71343}))); Value p_71345 = element(t168221, 0.0); Value q2_71346 = element(t168221, 1.0);
(void)(co_await Each{({ const Value t168222 = p_71345; ({ const Value t168223[] = {TX(1234), Value(1.0), made(SHAPE(272), {Value((equal(p_71345, a2_71342) ? 1.0 : (-1.0)))})}; invoke(t168222, NM(1131), SITE(105334), t168223, uint32_t(3)); }); })});
Value s2_71347 = ({ const Value t168224 = S44_71341; ({ const Value t168225[] = {TX(1400), get(p_71345, NM(7), SITE(105335)), get(S44_71341, NM(493), SITE(105336)), made(SHAPE(358), {Value(true)})}; invoke(t168224, NM(411), SITE(105337), t168225, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t168226 = p_71345; ({ const Value t168227[] = {TX(1390), Value(1.0)}; invoke(t168226, NM(1131), SITE(105338), t168227, uint32_t(2)); }); })});
(void)({ const bool t168228 = false; set(s2_71347, NM(1158), Value(t168228), SITE(105339)); t168228; });
double t_71348 = 0.0;
while ((t_71348 < 1.0)) {
{
(void)(t_71348 = ({ double t168229 = t_71348; (t168229 + (num((co_await Rest{undefined})) / 0.55)); }));
(void)({ const Value t168233 = ({ Value t168232 = get(p_71345, NM(7), SITE(105340)); add(t168232, Value(({ double t168231 = ({ Value t168230 = get(q2_71346, NM(7), SITE(105341)); (num(t168230) - num(get(p_71345, NM(7), SITE(105342)))); }); (t168231 * t_71348); }))); }); set(s2_71347, NM(7), t168233, SITE(105343)); t168233; });
(void)({ const double t168236 = ({ double t168235 = (1.2 + ({ double t168234 = (1.4 * t_71348); (t168234 * (1.0 - t_71348)); })); (t168235 - (0.3 * t_71348)); }); set(s2_71347, NM(145), Value(t168236), SITE(105344)); t168236; });
}
}
(void)({ const bool t168237 = true; set(s2_71347, NM(1135), Value(t168237), SITE(105345)); t168237; });
if (truthy(({ const Value t168238 = S44_71341; ({ const Value t168239[] = {Value(0.6)}; invoke(t168238, NM(124), SITE(105346), t168239, uint32_t(1)); }); }))) {
{
(void)({ const Value t168240 = S44_71341; ({ const Value t168241[] = {TX(1412), Value((-18.0)), p_71345}; invoke(t168240, NM(1113), SITE(105347), t168241, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168242 = q2_71346; ({ const Value t168243[] = {(truthy(({ const Value t168244 = S44_71341; ({ const Value t168245[] = {Value(0.3)}; invoke(t168244, NM(124), SITE(105348), t168245, uint32_t(1)); }); })) ? TX(1459) : TX(1133)), Value(1.8)}; invoke(t168242, NM(1131), SITE(105349), t168243, uint32_t(2)); }); })});
}
}
}
} }
(void)(co_await Each{({ const Value t168246 = S44_71341; ({ const Value t168247[] = {({ const Value t168248 = a2_71342; ({ const Value t168249[] = {Value((-1.0)), made(SHAPE(281), {Value(true)})}; invoke(t168248, NM(143), SITE(105350), t168249, uint32_t(2)); }); }), ({ const Value t168250 = b_71343; ({ const Value t168251[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t168250, NM(143), SITE(105351), t168251, uint32_t(2)); }); })}; invoke(t168246, NM(292), SITE(105352), t168247, uint32_t(2)); }); })});
co_return undefined;
}
Value w11440(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11440(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// place 69713
Value w11494(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1083), SITE(105996)), NM(1136), SITE(105997));
}
// foldtable 70682
Value w11660(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72143 = c[0]; Value a2_72144 = c[1]; Value x_72145 = c[2]; Value y_72146 = c[3]; Value m3_72147 = c[4]; Value t_72148 = c[5]; Value line10_72149 = c[6]; 
Value P15_72150 = ({ const Value t170638[] = {K2_72143, a2_72144, x_72145, y_72146, m3_72147, line10_72149}; call(G.pen2_2212, undefined, t170638, uint32_t(6)); });
(void)({ const Value t170639 = P15_72150; ({ const Value t170640[] = {Value((-0.45)), Value(0.66), Value(0.9), Value(0.04), ({ const Value t170641[] = {TX(11992)}; call(t_72148, undefined, t170641, uint32_t(1)); })}; invoke(t170639, NM(476), SITE(107359), t170640, uint32_t(5)); }); });
(void)({ const Value t170642 = P15_72150; ({ const Value t170643[] = {listed({listed({Value((-0.35)), Value(0.66)}), listed({Value(0.35), Value(0.0)})}), ({ const Value t170644[] = {TX(851)}; call(t_72148, undefined, t170644, uint32_t(1)); })}; invoke(t170642, NM(49), SITE(107360), t170643, uint32_t(2)); }); });
(void)({ const Value t170645 = P15_72150; ({ const Value t170646[] = {listed({listed({Value(0.35), Value(0.66)}), listed({Value((-0.35)), Value(0.0)})}), ({ const Value t170647[] = {TX(851)}; call(t_72148, undefined, t170647, uint32_t(1)); })}; invoke(t170645, NM(49), SITE(107361), t170646, uint32_t(2)); }); });
for (Walk t170648(listed({listed({Value((-0.3)), TX(11990), Value(0.07)}), listed({Value((-0.08)), TX(887), Value(0.12)}), listed({Value(0.16), TX(519), Value(0.16)})})); t170648.next();) { const Value t170649 = listOf(t170648.now()); Value u_72151 = element(t170649, 0.0); Value q2_72152 = element(t170649, 1.0); Value h4_72153 = element(t170649, 2.0);
(void)({ const Value t170650 = P15_72150; ({ const Value t170651[] = {u_72151, Value(0.7), Value(0.11), h4_72153, ({ const Value t170652[] = {q2_72152}; call(t_72148, undefined, t170652, uint32_t(1)); })}; invoke(t170650, NM(476), SITE(107362), t170651, uint32_t(5)); }); });
}
return undefined;
}
// function 72356
Value w11764(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_72829 = c.fn->held_()[0]; const double up6_72834 = num(c.fn->held_()[1]); const Value m3_72837 = c.fn->held_()[2];   
(void)({ const Value t172147 = get(K2_72829, NM(186), SITE(108481)); invoke(t172147, NM(35), SITE(108482), nullptr, uint32_t(0)); });
(void)({ const double t172148 = up6_72834; set(get(K2_72829, NM(186), SITE(108483)), NM(30), Value(t172148), SITE(108484)); t172148; });
(void)({ const Value t172149 = K2_72829; ({ const Value t172150[] = {get(m3_72837, NM(477), SITE(108485)), get(m3_72837, NM(493), SITE(108486)), ({ const Value t172151[] = {m3_72837, K2_72829}; call(G.herdsman_2247, undefined, t172151, uint32_t(2)); })}; invoke(t172149, NM(505), SITE(108487), t172150, uint32_t(3)); }); });
(void)({ const Value t172152 = get(K2_72829, NM(186), SITE(108488)); invoke(t172152, NM(40), SITE(108489), nullptr, uint32_t(0)); });
return undefined;
}
// engineSize 72592
Value w11805(const Call& c) { Globals& G = *now_; (void)c;      
return G.engineSize_2425;
}
// spanner 72617
Value w11830(const Call& c) { Globals& G = *now_; (void)c;      
return G.spanner_2439;
}
// cu 72942
Value w11861(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73000 = c[0]; Value seed2_73001 = c[1]; Value r4_73002 = c[2]; Value p_73003 = c[3]; 
Value l_73004 = Value(array()); Value look7_73005 = call(r4_73002, undefined, nullptr, uint32_t(0)); double n3_73006 = (1.0 + double(i32(({ Value t172392 = call(r4_73002, undefined, nullptr, uint32_t(0)); (num(t172392) * Jmax(2.4, (num(W9_73000) * 0.9))); })) | i32(0.0))); double foot8_73007 = 0.1;
if (truthy(({ Value t172394; t172394 = ({ const Value t172395 = p_73003; if (t172395.none()) goto L172393; get(t172395, NM(57), SITE(108515)); }); L172393: t172394; }))) {
{
double at19_73008 = (num(W9_73000) * 0.05);
while (({ double t172396 = at19_73008; (t172396 < (num(W9_73000) * 0.9)); })) {
{
double z_73009 = (0.16 / (1.0 - (num(call(r4_73002, undefined, nullptr, uint32_t(0))) * 0.8))); double wa_73010 = (z_73009 * num(({ const Value t172397[] = {Value(0.9), Value(1.5)}; call(r4_73002, undefined, t172397, uint32_t(2)); }))); double x_73011 = (at19_73008 + wa_73010);
if (((x_73011 + wa_73010) > (num(W9_73000) * 0.96))) {
break;
}
(void)({ double t172401 = (z_73009 * num(({ const Value t172398[] = {Value(0.55), Value(0.95)}; call(r4_73002, undefined, t172398, uint32_t(2)); }))); Value t172402 = ({ const Value t172399[] = {Value(1.6), Value(2.4)}; call(r4_73002, undefined, t172399, uint32_t(2)); }); f1962(l_73004, r4_73002, Value(x_73011), Value(foot8_73007), Value(t172401), Value(wa_73010), t172402, ({ const Value t172400[] = {Value((-0.2)), Value(0.04)}; call(r4_73002, undefined, t172400, uint32_t(2)); }), undefined); });
(void)({ const Value t172403[] = {l_73004, r4_73002, Value((x_73011 - (wa_73010 * 1.1))), Value((x_73011 + (wa_73010 * 1.1))), Value(foot8_73007), Value((z_73009 * 0.22)), Value(5.0)}; call(G.bank2_2274, undefined, t172403, uint32_t(7)); });
(void)(at19_73008 = ((x_73011 + wa_73010) + (Jpow(num(({ const Value t172404[] = {Value(0.05), Value(1.0)}; call(r4_73002, undefined, t172404, uint32_t(2)); })), 2.0) * 1.1)));
}
}
return listed({l_73004, made(SHAPE(1823), {Value(3.0), Value(6.0), Value(0.014), Value(foot8_73007), Value(1.1)}), made(SHAPE(1826), {Value(foot8_73007), Value(0.7), Value(0.45), Value(0.5), Value(0.5)})});
}
}
{ double i_73012 = 0.0;
for (; (i_73012 < n3_73006); (i_73012 = (i_73012 + 1.0))) {
{
double u_73013 = (num(({ double t172407 = i_73012; add(Value(t172407), ({ const Value t172406[] = {Value(0.0), Value(1.0)}; call(r4_73002, undefined, t172406, uint32_t(2)); })); })) / n3_73006); double k_73014 = ((i_73012 == double(i32(n3_73006) >> (u32(1.0) & 31))) ? 1.0 : (Jpow(num(({ const Value t172408[] = {Value(0.22), Value(0.8)}; call(r4_73002, undefined, t172408, uint32_t(2)); })), 1.3) + 0.1));
{
double at19_73015 = (num(W9_73000) * num(({ const Value t172409[] = {Value(0.18), Value(0.82), ((n3_73006 > 1.0) ? Value(u_73013) : ({ const Value t172410[] = {Value(0.42), Value(0.58)}; call(r4_73002, undefined, t172410, uint32_t(2)); }))}; call(G.mix3_265, undefined, t172409, uint32_t(3)); }))); double t_73016 = (num(({ const Value t172411[] = {Value(0.34), Value(0.62)}; call(r4_73002, undefined, t172411, uint32_t(2)); })) * k_73014); double wa_73017 = (({ double t172414 = ((num(W9_73000) * num(({ const Value t172412[] = {Value(0.2), Value(0.3)}; call(r4_73002, undefined, t172412, uint32_t(2)); }))) / std::sqrt(n3_73006)); Jmin(t172414, num(({ const Value t172413[] = {Value(0.42), Value(0.62)}; call(r4_73002, undefined, t172413, uint32_t(2)); }))); }) * (0.45 + (0.55 * k_73014)));
(void)({ Value t172418 = ({ const Value t172415[] = {W9_73000, Value(at19_73015), Value(wa_73017)}; call(G.within3_2273, undefined, t172415, uint32_t(3)); }); Value t172419 = ({ const Value t172416[] = {Value(1.6), Value(2.4)}; call(r4_73002, undefined, t172416, uint32_t(2)); }); f1962(l_73004, r4_73002, t172418, Value(foot8_73007), Value(t_73016), Value(wa_73017), t172419, ({ const Value t172417[] = {Value((-0.3)), Value(0.05)}; call(r4_73002, undefined, t172417, uint32_t(2)); }), undefined); });
}
}
} }
(void)({ const Value t172420[] = {l_73004, r4_73002, Value((num(W9_73000) * num(({ const Value t172421[] = {Value(0.1), Value(0.2)}; call(r4_73002, undefined, t172421, uint32_t(2)); })))), Value((num(W9_73000) * num(({ const Value t172422[] = {Value(0.8), Value(0.9)}; call(r4_73002, undefined, t172422, uint32_t(2)); })))), Value(foot8_73007), ({ const Value t172423[] = {Value(0.12), Value(0.21)}; call(r4_73002, undefined, t172423, uint32_t(2)); }), Value((std::ceil((num(W9_73000) * 7.0)) + 2.0))}; call(G.bank2_2274, undefined, t172420, uint32_t(7)); });
if (less(look7_73005, Value(0.5), 0)) {
{ double i_73018 = 0.0;
for (; (i_73018 < 3.0); (i_73018 = (i_73018 + 1.0))) {
(void)({ const Value t172425 = l_73004; ({ const Value t172426[] = {listed({Value((num(W9_73000) * num(({ const Value t172427[] = {Value(0.06), Value(0.94)}; call(r4_73002, undefined, t172427, uint32_t(2)); })))), add(Value(foot8_73007), ({ const Value t172428[] = {Value(0.02), Value(0.12)}; call(r4_73002, undefined, t172428, uint32_t(2)); })), Value(0.0), ({ const Value t172429[] = {Value(0.02), Value(0.045)}; call(r4_73002, undefined, t172429, uint32_t(2)); })})}; invoke(t172425, NM(2), SITE(108516), t172426, uint32_t(1)); }); });
} }
}
return listed({l_73004, made(SHAPE(1823), {Value(3.0), Value(6.0), Value(0.012), Value(foot8_73007), Value(1.35)}), made(SHAPE(1826), {Value(foot8_73007), Value(0.6), Value((0.6 + (0.5 * num(look7_73005)))), Value(0.5), Value(0.5)})});
}
// con 73181
Value w11881(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73270 = c[0]; Value seed2_73271 = c[1]; Value ph_73272 = c[2]; 
Value r4_73273 = ({ const Value t172784[] = {seed2_73271, Value(22.0)}; call(G.dice3_2270, undefined, t172784, uint32_t(2)); }); Value a2_73274 = ({ const Value t172785[] = {Value((-0.13)), Value(0.13)}; call(r4_73273, undefined, t172785, uint32_t(2)); }); Value w_73275 = ({ const Value t172786[] = {Value(0.05), Value(0.13)}; call(r4_73273, undefined, t172786, uint32_t(2)); }); Value s2_73276 = ({ const Value t172787[] = {Value(0.0), Value(9.0)}; call(r4_73273, undefined, t172787, uint32_t(2)); }); Value old3_73277 = ({ const Value t172788[] = {Value(0.3), Value(1.0)}; call(r4_73273, undefined, t172788, uint32_t(2)); });
return Value(function(w11882, "", 2, {W9_73270, a2_73274, s2_73276, w_73275, ph_73272, old3_73277}, 2));
}
// paper 74272
Value w11947(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_73668 = c[0]; 
Value id_73669 = ({ double t173609 = (num(get(q2_73668, NM(863), SITE(109183))) * 1000.0); add(Value(t173609), get(q2_73668, NM(1252), SITE(109184))); });
Value m3_73670 = ({ const Value t173610 = get(self, NM(1817), SITE(109185)); ({ const Value t173611[] = {id_73669}; invoke(t173610, NM(75), SITE(109186), t173611, uint32_t(1)); }); });
if (!truthy(get(q2_73668, NM(907), SITE(109187)))) {
{
Value e_73671 = ({ Value t173612 = get(q2_73668, NM(863), SITE(109188)); f1972(t173612, get(q2_73668, NM(1252), SITE(109189)), undefined, undefined); });
(void)({ const Value t173613 = get(e_73671, NM(907), SITE(109190)); set(q2_73668, NM(907), t173613, SITE(109191)); t173613; });
(void)({ const Value t173614 = get(e_73671, NM(127), SITE(109192)); set(q2_73668, NM(127), t173614, SITE(109193)); t173614; });
(void)({ const bool t173615 = true; set(q2_73668, NM(1390), Value(t173615), SITE(109194)); t173615; });
}
}
if (!truthy(m3_73670)) {
{
if (less(get(get(self, NM(1817), SITE(109195)), NM(111), SITE(109196)), Value(8.0), 1)) {
(void)({ const Value t173616 = get(self, NM(1817), SITE(109197)); invoke(t173616, NM(530), SITE(109198), nullptr, uint32_t(0)); });
}
(void)(m3_73670 = ({ Value t173618; t173618 = ({ const Value t173619 = get(q2_73668, NM(127), SITE(109199)); const Value t173620 = get(t173619, NM(871), SITE(109200)); if (t173620.none()) goto L173617; ({ const Value t173621[] = {get(q2_73668, NM(863), SITE(109201)), get(q2_73668, NM(1252), SITE(109202))}; call(t173620, t173619, t173621, uint32_t(2)); }); }); L173617: t173618; }));
if (!truthy(({ Value t173623; t173623 = ({ const Value t173624 = m3_73670; if (t173624.none()) goto L173622; get(t173624, NM(235), SITE(109203)); }); L173622: t173623; }))) {
return null;
}
(void)({ const Value t173625 = get(self, NM(1817), SITE(109204)); ({ const Value t173626[] = {id_73669, m3_73670}; invoke(t173625, NM(76), SITE(109205), t173626, uint32_t(2)); }); });
}
}
return m3_73670;
}
// film 74786
Value w11952(const Call& c) { (void)c;     Value i_73722 = c[0]; 
return Value((0.2257 * std::sqrt(num(i_73722))));
}
// at19 75981
Value w12050(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_74183 = c.fn->held_()[0]; const Value y_74184 = c.fn->held_()[1];  Value X_74208 = c[0]; 
return add(({ const Value t175455 = K2_74183; ({ const Value t175456[] = {({ const Value t175457 = self; ({ const Value t175458[] = {K2_74183, add(get(y_74184, NM(477), SITE(110789)), X_74208), get(y_74184, NM(493), SITE(110790))}; invoke(t175457, NM(640), SITE(110791), t175458, uint32_t(3)); }); }), get(y_74184, NM(493), SITE(110792))}; invoke(t175455, NM(593), SITE(110793), t175456, uint32_t(2)); }); }), Value(1.0));
}
// hitch 76394
Value w12079(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74341 = c[0]; Value out10_74342 = c[1]; 
const Value t176050 = K2_74341; needObject(t176050); Value here3_74343 = get(t176050, NM(501), SITE(111257));
if (truthy(({ const bool t176051 = !less(get(here3_74343, NM(2910), SITE(111258)), Value(1.4), 1); t176051 ? Value(t176051) : get(K2_74341, NM(366), SITE(111259)); }))) {
return undefined;
}
double G22_74344 = 5200.0; Value S44_74345 = get(get(self, NM(4), SITE(111260)), NM(492), SITE(111261));
{ Box* i_74346 = box(Value(std::floor(((num(get(K2_74341, NM(498), SITE(111262))) - 5.0) / G22_74344))));
for (bool t176052 = false;; t176052 = true) { if (t176052) { i_74346 = box(i_74346->v); (i_74346->v = Value((num(i_74346->v) + 1.0)));
 } if (!({ Value t176053 = i_74346->v; less(t176053, Value(std::floor((num(add(get(K2_74341, NM(499), SITE(111263)), Value(5.0))) / G22_74344))), 2); })) break;
{
double X_74347 = (num(({ Value t176055 = add(i_74346->v, Value(0.2)); add(t176055, Value((0.6 * num(({ const Value t176054[] = {S44_74345, Value(1340.0), i_74346->v}; call(G.hash_268, undefined, t176054, uint32_t(3)); }))))); })) * G22_74344);
if (((((X_74347 < (num(get(K2_74341, NM(498), SITE(111264))) - 3.0)) || less(Value(X_74347), add(get(K2_74341, NM(499), SITE(111265)), Value(3.0)), 1)) || less(({ const Value t176056[] = {S44_74345, Value(1341.0), i_74346->v}; call(G.hash_268, undefined, t176056, uint32_t(3)); }), Value(0.75), 1)) || !truthy(({ const Value t176057 = K2_74341; ({ const Value t176058[] = {Value(X_74347), Value(40.0)}; invoke(t176057, NM(598), SITE(111266), t176058, uint32_t(2)); }); })))) {
continue;
}
Value z_74348 = add(get(K2_74341, NM(1593), SITE(111267)), Value(1.6));
(void)({ const Value t176059 = out10_74342; ({ const Value t176060[] = {listed({z_74348, Value(function(w12080, "", 0, {K2_74341, z_74348, here3_74343, Value(X_74347), S44_74345, Value(reinterpret_cast<uint64_t>(i_74346), 0), self}, 2))})}; invoke(t176059, NM(2), SITE(111268), t176060, uint32_t(1)); }); });
}
} }
return undefined;
}
// dot4 77375
Value f12155(Value x_75215, Value y_75216, double r4_75217, Value c2_75177) { Globals& G = *now_; 
(void)({ const Value t177690 = c2_75177; ({ const Value t177691[] = {add(x_75215, Value(r4_75217)), y_75216}; invoke(t177690, NM(326), SITE(112663), t177691, uint32_t(2)); }); });
(void)({ const Value t177692 = c2_75177; ({ const Value t177693[] = {x_75215, y_75216, Value(r4_75217), Value(0.0), Value(G.TAU28_2389)}; invoke(t177692, NM(275), SITE(112664), t177693, uint32_t(5)); }); });
return undefined;
}
// dog 78235
Value w12242(const Call& c) { (void)c;     Value p_75663 = c[0]; Value t178714 = c[1]; if (t178714.undef()) t178714 = Value(object()); Value s2_75664 = t178714; 
Value f3_75665 = TX(12191); Value d_75666 = TX(12192); Value w_75667 = TX(12193); Value t_75668 = ({ const Value t178715 = get(s2_75664, NM(174), SITE(113276)); truthy(t178715) ? t178715 : Value(0.0); }); double br_75669 = (std::sin((num(t_75668) * 2.1)) * 0.008); double tail4_75670 = (truthy(get(s2_75664, NM(983), SITE(113278))) ? ({ double t178716 = (std::sin((num(t_75668) * 15.0)) * 0.12); (t178716 * num(get(s2_75664, NM(983), SITE(113277)))); }) : 0.0);
if ((equal(get(s2_75664, NM(1869), SITE(113279)), TX(501)) || equal(get(s2_75664, NM(1869), SITE(113280)), TX(1320)))) {
{
if (equal(get(s2_75664, NM(1869), SITE(113281)), TX(1320))) {
{
(void)({ const Value t178717 = p_75663; ({ const Value t178718[] = {glue({TX(12194), Value((0.04 + tail4_75670)), TX(12195), Value((0.1 + tail4_75670))}), Value(0.0), f3_75665, Value(0.035)}; invoke(t178717, NM(550), SITE(113282), t178718, uint32_t(4)); }); });
(void)({ const Value t178719 = p_75663; ({ const Value t178720[] = {TX(12196), f3_75665}; invoke(t178719, NM(550), SITE(113283), t178720, uint32_t(2)); }); });
(void)({ const Value t178721 = p_75663; ({ const Value t178722[] = {TX(12197), w_75667, Value(0.0)}; invoke(t178721, NM(550), SITE(113284), t178722, uint32_t(3)); }); });
(void)({ const Value t178723 = p_75663; ({ const Value t178724[] = {Value(0.12), Value(0.55), Value(function(w12243, "", 1, {s2_75664, f3_75665, d_75666, w_75667}, 2)), Value((truthy(get(s2_75664, NM(145), SITE(113285))) ? 0.35 : 0.0))}; invoke(t178723, NM(664), SITE(113286), t178724, uint32_t(4)); }); });
return undefined;
}
}
Value a2_75671 = ({ const Value t178725 = get(s2_75664, NM(496), SITE(113287)); truthy(t178725) ? t178725 : Value(0.0); });
for (Walk t178726(listed({listed({Value((-0.24)), Value(0.4), d_75666}), listed({Value(0.17), Value(1.9), d_75666}), listed({Value((-0.19)), Value(3.5), f3_75665}), listed({Value(0.22), Value(5.0), f3_75665})})); t178726.next();) { const Value t178727 = listOf(t178726.now()); Value x_75673 = element(t178727, 0.0); Value q2_75674 = element(t178727, 1.0); Value c2_75675 = element(t178727, 2.0);
{
double S44_75676 = (std::sin(num(add(a2_75671, q2_75674))) * 0.1);
(void)({ const Value t178728 = p_75663; ({ const Value t178729[] = {listed({listed({x_75673, Value(0.28)}), listed({Value((num(add(x_75673, Value((S44_75676 * 0.4)))) - 0.02)), Value(0.14)}), listed({add(x_75673, Value(S44_75676)), Value((0.02 + (Jmax(0.0, std::cos(num(add(a2_75671, q2_75674)))) * 0.04)))})}), c2_75675, Value(0.045)}; invoke(t178728, NM(570), SITE(113288), t178729, uint32_t(3)); }); });
}
}
(void)({ const Value t178730 = p_75663; ({ const Value t178731[] = {glue({TX(12198), Value((0.46 + tail4_75670)), TX(12199), Value((0.55 + tail4_75670))}), Value(0.0), f3_75665, Value(0.035)}; invoke(t178730, NM(550), SITE(113289), t178731, uint32_t(4)); }); });
(void)({ const Value t178732 = p_75663; ({ const Value t178733[] = {TX(12200), f3_75665}; invoke(t178732, NM(550), SITE(113290), t178733, uint32_t(2)); }); });
(void)({ const Value t178734 = p_75663; ({ const Value t178735[] = {TX(12201), w_75667, Value(0.0)}; invoke(t178734, NM(550), SITE(113291), t178735, uint32_t(3)); }); });
(void)({ const Value t178736 = p_75663; ({ const Value t178737[] = {Value(0.33), Value(0.47), Value(function(w12244, "", 1, {s2_75664, f3_75665, d_75666, w_75667}, 2)), Value((truthy(get(s2_75664, NM(433), SITE(113292))) ? (-0.6) : 0.0))}; invoke(t178736, NM(664), SITE(113293), t178737, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t178738 = p_75663; ({ const Value t178739[] = {glue({TX(12202), Value((0.04 + (tail4_75670 * 0.6))), TX(12203), Value((0.1 + tail4_75670))}), Value(0.0), f3_75665, Value(0.04)}; invoke(t178738, NM(550), SITE(113294), t178739, uint32_t(4)); }); });
(void)({ const Value t178740 = p_75663; ({ const Value t178741[] = {glue({TX(12204), Value((0.2 + br_75669)), TX(1850), Value((0.24 + br_75669)), TX(12205), Value((0.25 + br_75669)), TX(12206)}), f3_75665}; invoke(t178740, NM(550), SITE(113295), t178741, uint32_t(2)); }); });
(void)({ const Value t178742 = p_75663; ({ const Value t178743[] = {glue({TX(12207)}), f3_75665}; invoke(t178742, NM(550), SITE(113296), t178743, uint32_t(2)); }); });
(void)({ const Value t178744 = p_75663; ({ const Value t178745[] = {listed({listed({Value(0.46), Value(0.035)}), listed({Value(0.66), Value(0.03)})}), w_75667, Value(0.045)}; invoke(t178744, NM(570), SITE(113297), t178745, uint32_t(3)); }); });
if (equal(get(s2_75664, NM(1869), SITE(113298)), TX(286))) {
(void)({ const Value t178746 = p_75663; ({ const Value t178747[] = {Value(0.55), Value(0.25), Value(function(w12245, "", 1, {s2_75664, f3_75665, d_75666, w_75667}, 2))}; invoke(t178746, NM(664), SITE(113299), t178747, uint32_t(3)); }); });
} else {
(void)({ const Value t178748 = p_75663; ({ const Value t178749[] = {Value(0.56), Value(0.1), Value(function(w12246, "", 1, {s2_75664, f3_75665, d_75666, w_75667}, 2)), Value((-0.12))}; invoke(t178748, NM(664), SITE(113300), t178749, uint32_t(4)); }); });
}
return undefined;
}
// r4 78881
Value f12340(double e_75952, Value s2_75945) { Globals& G = *now_; 
return ({ const Value t179315[] = {s2_75945, Value(e_75952)}; call(G.hash_268, undefined, t179315, uint32_t(2)); });
}
// s8 80302
Value w12402(const Call& c) { Globals& G = *now_; (void)c;     Value v_76343 = c[0]; 
if (less(v_76343, Value(0.0), 2)) {
return Value(0.0);
}
if (less(v_76343, Value(1.0), 3)) {
return Value(255.0);
}
if (less(v_76343, Value(0.003), 0)) {
return Value(((255.0 * 12.92) * num(v_76343)));
}
double q2_76344 = (num(v_76343) * 4096.0); double i_76345 = double(i32(q2_76344) | i32(0.0));
return ({ Value t180019 = element(G.TO8_2563, i_76345); add(t180019, Value((({ Value t180018 = element(G.TO8_2563, (i_76345 + 1.0)); (num(t180018) - num(element(G.TO8_2563, i_76345))); }) * (q2_76344 - i_76345)))); });
}
// speck 80828
Value w12429(const Call& c) { Globals& G = *now_; (void)c;     Value c2_76453 = c[0]; 
Value p_76454 = ({ const Value t180203 = G.specks_2600; ({ const Value t180204[] = {c2_76453}; invoke(t180203, NM(75), SITE(114148), t180204, uint32_t(1)); }); });
if (({ Value t180205 = p_76454; equal(t180205, ({ 0.0; undefined; })); })) {
{
const Value t180206 = f1972(Value(128.0), Value(128.0), undefined, undefined); needObject(t180206); Value can5_76455 = get(t180206, NM(907), SITE(114149)); Value g_76456 = get(t180206, NM(127), SITE(114150)); Value d_76457 = ({ Value t180208; t180208 = ({ const Value t180209 = g_76456; const Value t180210 = get(t180209, NM(871), SITE(114151)); if (t180210.none()) goto L180207; ({ const Value t180211[] = {Value(128.0), Value(128.0)}; call(t180210, t180209, t180211, uint32_t(2)); }); }); L180207: t180208; });
if (truthy(d_76457)) {
{
{ double i_76458 = 0.0;
for (; (i_76458 < 16384.0); (i_76458 = (i_76458 + 1.0))) {
{
double v_76459 = ({ double t180216 = (num(({ Value t180213 = G.GRAIN_271; element(t180213, double(i32((i_76458 * 5.0)) & i32(8191.0))); })) * 128.0); (t180216 + (num(({ Value t180215 = G.GRAIN_271; element(t180215, double(i32(({ double t180214 = (i_76458 * 3.0); (t180214 + (double(i32(i_76458) >> (u32(7.0) & 31)) * 37.0)); })) & i32(8191.0))); })) * 127.0)); }); double o_76460 = (i_76458 * 4.0);
(void)({ const double t180217 = v_76459; put(get(d_76457, NM(235), SITE(114152)), Value(o_76460), Value(t180217)); t180217; });
(void)({ const double t180218 = v_76459; put(get(d_76457, NM(235), SITE(114153)), Value((o_76460 + 1.0)), Value(t180218)); t180218; });
(void)({ const double t180219 = v_76459; put(get(d_76457, NM(235), SITE(114154)), Value((o_76460 + 2.0)), Value(t180219)); t180219; });
(void)({ const double t180220 = 255.0; put(get(d_76457, NM(235), SITE(114155)), Value((o_76460 + 3.0)), Value(t180220)); t180220; });
}
} }
(void)({ const Value t180221 = g_76456; ({ const Value t180222[] = {d_76457, Value(0.0), Value(0.0)}; invoke(t180221, NM(243), SITE(114156), t180222, uint32_t(3)); }); });
}
}
(void)(p_76454 = ({ const Value t180229 = ({ const Value t180228 = d_76457; !truthy(t180228) ? t180228 : ({ Value t180224; t180224 = ({ const Value t180225 = c2_76453; const Value t180226 = get(t180225, NM(3245), SITE(114157)); if (t180226.none()) goto L180223; ({ const Value t180227[] = {can5_76455, TX(12328)}; call(t180226, t180225, t180227, uint32_t(2)); }); }); L180223: t180224; }); }); truthy(t180229) ? t180229 : null; }));
(void)({ const Value t180230 = G.specks_2600; ({ const Value t180231[] = {c2_76453, p_76454}; invoke(t180230, NM(76), SITE(114158), t180231, uint32_t(2)); }); });
}
}
return p_76454;
}
// function 87638
Value w12594(const Call& c) { (void)c;   const Value K2_77590 = c.fn->held_()[0]; const Value mat5_77596 = c.fn->held_()[1]; const Value css12_77592 = c.fn->held_()[2]; const Value mixc18_77593 = c.fn->held_()[3]; const Value z_77591 = c.fn->held_()[4]; const Value L5_77594 = c.fn->held_()[5]; const double dark5_77595 = num(c.fn->held_()[6]);  Value q2_77599 = c[0]; 
return (less(get(K2_77590, NM(613), SITE(115891)), Value(0.3), 1) ? f12593(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_77592, mixc18_77593, K2_77590, z_77591, L5_77594, dark5_77595) : ({ const Value t183007[] = {({ const Value t183008[] = {({ const Value t183009 = K2_77590; ({ const Value t183010[] = {z_77591, ({ const Value t183011 = L5_77594; ({ const Value t183012[] = {q2_77599}; invoke(t183011, NM(651), SITE(115888), t183012, uint32_t(1)); }); })}; invoke(t183009, NM(372), SITE(115889), t183010, uint32_t(2)); }); }), get(L5_77594, NM(104), SITE(115890)), Value(dark5_77595)}; call(mixc18_77593, undefined, t183008, uint32_t(3)); })}; call(css12_77592, undefined, t183007, uint32_t(1)); }));
}
// function 87661
Value w12603(const Call& c) { Globals& G = *now_; (void)c;   const Value X_77627 = c.fn->held_()[0]; const Value wide4_77628 = c.fn->held_()[1];  Value q2_77629 = c[0]; 
return ({ const Value t183057 = ({ const bool t183054 = equal(get(q2_77629, NM(83), SITE(115932)), TX(616)); !t183054 ? Value(t183054) : ({ Value t183053 = G.AIR6_2724; element(t183053, get(q2_77629, NM(478), SITE(115933))); }); }); !truthy(t183057) ? t183057 : Value(({ double t183056 = std::fabs((num(X_77627) - num(get(q2_77629, NM(103), SITE(115934))))); less(Value(t183056), add(({ Value t183055 = G.AIR6_2724; element(t183055, get(q2_77629, NM(478), SITE(115935))); }), wide4_77628), 0); })); });
}
// vineyards 88062
Value w12655(const Call& c) { Globals& G = *now_; (void)c;     Value X_77856 = c[0]; Value z_77857 = c[1]; Value base11_77858 = c[2]; Value k_77859 = c[3]; Value sd_77860 = c[4]; Value w_77861 = c[5]; 
Value V5_77862 = get(G.LEVEL4_2746, NM(3271), SITE(116285)); Value B14_77863 = ({ const Value t183669[] = {w_77861, X_77856}; call(G.far3_1205, undefined, t183669, uint32_t(2)); }); Value R6_77864 = ({ const Value t183670[] = {sd_77860, add(Value(1430.0), k_77859), Value((num(X_77856) / ((num(z_77857) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t183670, uint32_t(3)); }); Value q2_77865 = ({ const Value t183671[] = {sd_77860, add(Value(1440.0), k_77859), Value((num(X_77856) / ((num(z_77857) * 0.16) + 60.0)))}; call(G.noise_269, undefined, t183671, uint32_t(3)); });
if (less(z_77857, Value(62.0), 0)) {
return Value(({ double t183673 = ({ Value t183672 = add(V5_77862, Value(2.0)); Jmax(num(t183672), (num(base11_77858) - 3.0)); }); (t183673 + (0.4 * num(q2_77865))); }));
}
if (less(z_77857, Value(80.0), 0)) {
return Value(({ double t183675 = ({ Value t183674 = add(V5_77862, Value(1.6)); Jmax(num(t183674), (num(base11_77858) - 5.0)); }); (t183675 + (0.4 * num(q2_77865))); }));
}
if (less(z_77857, B14_77863, 0)) {
return Value((num(V5_77862) - 3.0));
}
double d_77866 = (num(z_77857) - Jmax(80.0, num(B14_77863)));
return ({ Value t183677 = ({ Value t183676 = add(V5_77862, Value(4.0)); add(t183676, Value(((1.0 - std::exp(((-d_77866) / 900.0))) * (205.0 + (60.0 * num(R6_77864)))))); }); add(t183677, Value(((1.4 + (num(z_77857) * 0.008)) * num(q2_77865)))); });
}
// over8 88124
Value w12667(const Call& c) { (void)c;     Value first4_77923 = c[0]; 
return Value(function(w12668, "", 9, {first4_77923}, 2));
}
// one6 88683
Value w12729(const Call& c) { (void)c;     Value K2_78119 = c[0]; Value q2_78120 = c[1]; Value d_78121 = c[2]; Value o_78122 = c[3]; Value t184093 = c[4]; if (t184093.undef()) t184093 = Value(0.0); Value i_78123 = t184093; 
return ({ const Value t184094 = K2_78119; ({ const Value t184095[] = {add(get(q2_78120, NM(103), SITE(116601)), d_78121), get(q2_78120, NM(493), SITE(116602)), ({ Obj* t184096 = object(2); copyInto(t184096, ({ const Value t184097 = K2_78119; ({ const Value t184098[] = {add(Value((num(get(q2_78120, NM(495), SITE(116603))) * 3.0)), i_78123)}; invoke(t184097, NM(631), SITE(116604), t184098, uint32_t(1)); }); })); copyInto(t184096, o_78122); Value{t184096}; })}; invoke(t184094, NM(505), SITE(116605), t184095, uint32_t(3)); }); });
}
// umbrella2 88684
Value w12730(const Call& c) { (void)c;     Value P15_78124 = c[0]; Value a2_78125 = c[1]; Value h4_78126 = c[2]; Value w_78127 = c[3]; Value q2_78128 = c[4]; 
(void)({ const Value t184099 = P15_78124; ({ const Value t184100[] = {listed({listed({listed({a2_78125, Value(0.0)}), listed({a2_78125, h4_78126})})}), get(P15_78124, NM(190), SITE(116606)), Value(1.0)}; invoke(t184099, NM(210), SITE(116607), t184100, uint32_t(3)); }); });
(void)({ const Value t184101 = P15_78124; ({ const Value t184102[] = {listed({listed({Value((num(a2_78125) - num(w_78127))), Value((num(h4_78126) - 0.5))}), listed({Value((num(a2_78125) - (num(w_78127) * 0.5))), Value((num(h4_78126) - 0.05))}), listed({a2_78125, add(h4_78126, Value(0.15))}), listed({add(a2_78125, Value((num(w_78127) * 0.5))), Value((num(h4_78126) - 0.05))}), listed({add(a2_78125, w_78127), Value((num(h4_78126) - 0.5))})}), q2_78128}; invoke(t184101, NM(562), SITE(116608), t184102, uint32_t(2)); }); });
return undefined;
}
// function 89345
Value w12792(const Call& c) { Globals& G = *now_; (void)c;     Value e_78442 = c[0]; 
return ({ const Value t184779 = ({ const Value t184778[] = {e_78442}; call(G.open4_2803, undefined, t184778, uint32_t(1)); }); !truthy(t184779) ? t184779 : Value(less(get(get(e_78442, NM(501), SITE(116997)), NM(42), SITE(116998)), Value(1450.0), 1)); });
}
// X 89599
Value f12819(Value a2_78525, Value x_78517, Value m3_78519, Value dir_78521) { 
return add(x_78517, Value(((num(a2_78525) * num(m3_78519)) * num(dir_78521))));
}
Value w12819(const Call& c) { (void)c; const Value x_78517 = c.fn->held_()[0]; const Value m3_78519 = c.fn->held_()[1]; const Value dir_78521 = c.fn->held_()[2]; return Value(f12819(c[0], x_78517, m3_78519, dir_78521)); }
// pinyon 89816
Value w12849(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78712 = c[0]; 
double lean6_78713 = ((num(({ const Value t185275[] = {s2_78712, Value(1.0)}; call(G.hash_268, undefined, t185275, uint32_t(2)); })) - 0.5) * 0.12); Value m3_78714 = listed({({ const Value t185276[] = {Value(0.0), Value(0.0), Value(lean6_78713), Value(0.5), Value(0.04), Value(0.022)}; call(G.stick_2833, undefined, t185276, uint32_t(6)); })}); double n3_78715 = 11.0;
{ double i_78717 = 0.0;
for (; (i_78717 < n3_78715); (i_78717 = (i_78717 + 1.0))) {
{
Value a2_78718 = add(Value((i_78717 * 2.4)), s2_78712); double q2_78719 = std::sqrt(((i_78717 + 0.4) / n3_78715)); double x_78720 = (lean6_78713 + ((std::cos(num(a2_78718)) * 0.34) * q2_78719)); double y_78721 = (0.56 + ((std::sin(num(a2_78718)) * 0.33) * q2_78719));
(void)({ const Value t185278 = m3_78714; ({ const Value t185279[] = {({ const Value t185280[] = {Value(({ double t185281 = (num(s2_78712) * 5.0); (t185281 + i_78717); })), Value(x_78720), Value(y_78721), Value((0.15 + (0.07 * num(({ const Value t185282[] = {s2_78712, Value(i_78717), Value(3.0)}; call(G.hash_268, undefined, t185282, uint32_t(3)); }))))), Value(13.0)}; call(G.head4_2840, undefined, t185280, uint32_t(5)); })}; invoke(t185278, NM(2), SITE(117255), t185279, uint32_t(1)); }); });
}
} }
(void)({ const Value t185283 = m3_78714; ({ const Value t185284[] = {({ const Value t185285[] = {s2_78712, Value(lean6_78713), Value(0.86), Value(0.13), Value(11.0)}; call(G.head4_2840, undefined, t185285, uint32_t(5)); })}; invoke(t185283, NM(2), SITE(117256), t185284, uint32_t(1)); }); });
Value g_78716 = ({ const Value t185286[] = {m3_78714}; call(G.many_2831, undefined, t185286, uint32_t(1)); });
(void)({ const Value t185288 = listed({({ const Value t185287[] = {Value(0.0), Value(0.0), Value((lean6_78713 * 0.6)), Value(0.27), Value(0.04), Value(0.03)}; call(G.stick_2833, undefined, t185287, uint32_t(6)); })}); set(g_78716, NM(53), t185288, SITE(117257)); t185288; });
return g_78716;
}
// function 90561
Value w12890(const Call& c) { (void)c;   const Value K2_78927 = c.fn->held_()[0]; const Value i_78928 = c.fn->held_()[1]; Box* e_78944 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value r4_78930 = c.fn->held_()[3];   
return ({ const Value t186056 = K2_78927; ({ const Value t186057[] = {TX(1431), ({ Value t186060 = ({ Value t186058 = add(get(i_78928, NM(103), SITE(117699)), Value(24.0)); add(t186058, Value((num(e_78944->v) * 6.0))); }); add(t186060, Value((2.0 * std::sin(num(({ double t186059 = (num(get(K2_78927, NM(502), SITE(117700))) * 0.05); add(Value(t186059), e_78944->v); })))))); }), Value((num(get(i_78928, NM(493), SITE(117701))) - 1.0)), made(SHAPE(1927), {Value((less(({ const Value t186061[] = {add(Value(70.0), e_78944->v)}; call(r4_78930, undefined, t186061, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t186062 = (num(get(K2_78927, NM(502), SITE(117702))) * 0.2); (t186062 + (num(e_78944->v) * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t186063 = listed({TX(12513), TX(12514), TX(12515)}); element(t186063, e_78944->v); }), TX(1022), ({ double t186064 = (num(get(K2_78927, NM(502), SITE(117703))) * 1.3); add(Value(t186064), e_78944->v); })})}; invoke(t186056, NM(1152), SITE(117704), t186057, uint32_t(4)); }); });
}
// reservoir 91436
Value w12983(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79459 = c[0]; Value X_79460 = c[1]; 
return Value(({ double t187718 = (520.0 + (300.0 * num(({ const Value t187716[] = {sd_79459, Value(1426.0), Value((num(X_79460) / 2600.0))}; call(G.noise_269, undefined, t187716, uint32_t(3)); })))); (t187718 + (60.0 * num(({ const Value t187717[] = {sd_79459, Value(1427.0), Value((num(X_79460) / 500.0))}; call(G.noise_269, undefined, t187717, uint32_t(3)); })))); }));
}
// shade5 93439
Value w13123(const Call& c) { (void)c;     Value K2_79968 = c[0]; Value P15_79969 = c[1]; Value l_79970 = c[2]; Value d_79971 = c[3]; Value al_79972 = c[4]; 
Value c2_79973 = get(K2_79968, NM(186), SITE(119203));
(void)({ const Value t188409 = c2_79973; invoke(t188409, NM(35), SITE(119204), nullptr, uint32_t(0)); });
(void)({ const Value t188410 = P15_79969; ({ const Value t188411[] = {l_79970}; invoke(t188410, NM(314), SITE(119205), t188411, uint32_t(1)); }); });
(void)({ const Value t188412 = c2_79973; invoke(t188412, NM(121), SITE(119206), nullptr, uint32_t(0)); });
(void)({ const Value t188413 = P15_79969; ({ const Value t188414[] = {d_79971, al_79972}; invoke(t188413, NM(215), SITE(119207), t188414, uint32_t(2)); }); });
(void)({ const Value t188415 = c2_79973; invoke(t188415, NM(40), SITE(119208), nullptr, uint32_t(0)); });
return undefined;
}
// logcabins 94182
Value w13193(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80425 = c[0]; Value i_80426 = c[1]; Value T6_80427 = c[2]; 
Value P15_80428 = ({ const Value t189715[] = {K2_80425, T6_80427, made(SHAPE(272), {Value((less(({ const Value t189716 = T6_80427; ({ const Value t189717[] = {Value(1.0)}; invoke(t189716, NM(61), SITE(119975), t189717, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t189715, uint32_t(3)); }); Value log_80429 = ({ Value t189718 = listed({listed({Value(134.0), Value(92.0), Value(62.0)}), listed({Value(118.0), Value(82.0), Value(58.0)})}); element(t189718, double(i32(num(get(i_80426, NM(492), SITE(119976)))) & i32(1.0))); });
for (Walk t189719(listed({listed({Value((-17.0)), Value(1.4), Value(8.0)}), listed({Value(7.0), Value(0.0), Value(10.0)}), listed({Value((-5.0)), Value((-0.4)), Value(9.0)})})); t189719.next();) { const Value t189720 = listOf(t189719.now()); Value a2_80430 = element(t189720, 0.0); Value b_80431 = element(t189720, 1.0); Value w_80432 = element(t189720, 2.0);
{
(void)({ const Value t189721 = P15_80428; ({ const Value t189722[] = {a2_80430, b_80431, w_80432, Value(3.0), Value((num(w_80432) * 0.42)), log_80429, listed({Value(92.0), Value(104.0), Value(90.0)}), Value(1.0)}; invoke(t189721, NM(568), SITE(119977), t189722, uint32_t(8)); }); });
if (less(get(P15_80428, NM(302), SITE(119978)), Value(1.8), 1)) {
(void)({ const Value t189723 = P15_80428; ({ const Value t189724[] = {({ const Value t189725 = global(NM(122), SITE(119979)); ({ const Value t189726[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w13194, "", 2, {a2_80430, b_80431, w_80432}, 2))}; invoke(t189725, NM(123), SITE(119980), t189726, uint32_t(2)); }); }), ({ const Value t189727 = log_80429; ({ const Value t189728[] = {Value(function(w13195, "", 1, {}, 2))}; invoke(t189727, NM(16), SITE(119981), t189728, uint32_t(1)); }); }), Value(0.8)}; invoke(t189723, NM(210), SITE(119982), t189724, uint32_t(3)); }); });
}
(void)({ const Value t189729 = P15_80428; ({ const Value t189730[] = {add(a2_80430, Value(1.2)), add(b_80431, Value(1.0)), Value(2.0), Value(1.0), Value((num(w_80432) - 3.8)), Value(0.0), Value(1.4), Value(1.2), add(get(i_80426, NM(492), SITE(119983)), a2_80430), made(SHAPE(81), {listed({Value(206.0), Value(196.0), Value(176.0)})})}; invoke(t189729, NM(569), SITE(119984), t189730, uint32_t(10)); }); });
(void)({ const Value t189731 = P15_80428; ({ const Value t189732[] = {Value((num(add(a2_80430, Value((num(w_80432) / 2.0)))) - 0.6)), b_80431, Value(1.2), Value(2.1), listed({Value(150.0), Value(62.0), Value(50.0)})}; invoke(t189731, NM(476), SITE(119985), t189732, uint32_t(5)); }); });
(void)({ const Value t189733 = P15_80428; ({ const Value t189734[] = {add(a2_80430, Value((num(w_80432) * 0.74))), ({ Value t189735 = add(b_80431, Value(3.0)); add(t189735, Value((num(w_80432) * 0.14))); }), Value(1.1), Value((num(w_80432) * 0.34)), listed({Value(140.0), Value(132.0), Value(122.0)})}; invoke(t189733, NM(476), SITE(119986), t189734, uint32_t(5)); }); });
if (less(get(get(K2_80425, NM(501), SITE(119987)), NM(490), SITE(119988)), Value(10.0), 0)) {
(void)({ const Value t189736 = P15_80428; ({ const Value t189737[] = {add(add(a2_80430, Value((num(w_80432) * 0.74))), Value(0.5)), ({ Value t189738 = add(b_80431, Value(3.4)); add(t189738, Value((num(w_80432) * 0.48))); }), Value(0.3), Value(1.3), Value(8.0), Value(0.4), Value(9.0)}; invoke(t189736, NM(573), SITE(119989), t189737, uint32_t(7)); }); });
}
}
}
(void)({ const Value t189739 = P15_80428; ({ const Value t189740[] = {Value(19.0), Value(0.0), Value(4.0), Value(1.4), listed({Value(156.0), Value(116.0), Value(80.0)})}; invoke(t189739, NM(476), SITE(119990), t189740, uint32_t(5)); }); });
for (Walk t189741(listed({listed({Value((-24.0)), Value(13.0)}), listed({Value((-21.0)), Value(10.0)}), listed({Value(22.0), Value(14.0)}), listed({Value(27.0), Value(11.0)}), listed({Value(1.6), Value(9.0)})})); t189741.next();) { const Value t189742 = listOf(t189741.now()); Value a2_80436 = element(t189742, 0.0); Value h4_80437 = element(t189742, 1.0);
(void)({ const Value t189743 = P15_80428; ({ const Value t189744[] = {a2_80436, Value(0.0), h4_80437, TX(537), Value(double(i32(num(a2_80436)) & i32(7.0)))}; invoke(t189743, NM(574), SITE(119991), t189744, uint32_t(5)); }); });
}
(void)({ const Value t189745[] = {K2_80425, i_80426, Value((num(get(i_80426, NM(493), SITE(119992))) - 1.0)), listed({listed({Value((-9.0)), TX(1735), ({ Value t189746 = G.PAINT_2988; element(t189746, Jmod(num(get(i_80426, NM(492), SITE(119993))), 7.0)); })})})}; call(G.cars2_2985, undefined, t189745, uint32_t(4)); });
(void)({ const Value t189747[] = {K2_80425, i_80426, Value((num(get(i_80426, NM(493), SITE(119994))) - 1.0)), listed({listed({Value(18.0), made(SHAPE(56), {TX(1076), Value(1.0)})})})}; call(G.people3_2984, undefined, t189747, uint32_t(4)); });
return undefined;
}
// y 94531
double f13225(double u_80639) { 
return ((-40.0) + (250.0 * u_80639));
}
// one7 94892
Value w13266(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80860 = c[0]; Value q2_80861 = c[1]; Value d_80862 = c[2]; Value o_80863 = c[3]; Value t190976 = c[4]; if (t190976.undef()) t190976 = Value(0.0); Value i_80864 = t190976; 
if (equal(get(o_80863, NM(361), SITE(120727)), TX(1320))) {
(void)({ const Value t190977[] = {K2_80860, add(get(q2_80861, NM(103), SITE(120728)), d_80862), get(q2_80861, NM(493), SITE(120729)), ({ const Value t190978 = get(o_80863, NM(370), SITE(120730)); truthy(t190978) ? t190978 : Value(1.0); }), add(get(q2_80861, NM(495), SITE(120731)), i_80864)}; call(G.chair_2998, undefined, t190977, uint32_t(5)); });
}
(void)({ const Value t190979 = K2_80860; ({ const Value t190980[] = {add(get(q2_80861, NM(103), SITE(120732)), d_80862), get(q2_80861, NM(493), SITE(120733)), ({ Obj* t190981 = object(2); copyInto(t190981, ({ const Value t190982 = K2_80860; ({ const Value t190983[] = {add(Value((num(get(q2_80861, NM(495), SITE(120734))) * 3.0)), i_80864)}; invoke(t190982, NM(631), SITE(120735), t190983, uint32_t(1)); }); })); copyInto(t190981, o_80863); Value{t190981}; })}; invoke(t190979, NM(505), SITE(120736), t190980, uint32_t(3)); }); });
return undefined;
}
// r 94977
Value w13284(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_80966 = c.fn->held_()[0]; Box* e_80970 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value k_80971 = c[0]; 
return ({ const Value t191160[] = {get(q2_80966, NM(495), SITE(120866)), e_80970->v, add(k_80971, Value(40.0))}; call(G.hash_268, undefined, t191160, uint32_t(3)); });
}
// aspencarving 95560
Value w13347(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81304 = c[0]; Value q2_81305 = c[1]; Value T6_81306 = c[2]; 
Value P15_81307 = f477(K2_81304, T6_81306, undefined); double q0_81308 = std::fabs(num(get(q2_81305, NM(495), SITE(121391)))); Value S44_81309 = get(get(K2_81304, NM(580), SITE(121392)), NM(1639), SITE(121393)); Value leafy_81310 = ({ const Value t192000 = K2_81304; ({ const Value t192001[] = {({ const Value t192002 = K2_81304; ({ const Value t192003[] = {({ const Value t192004 = K2_81304; ({ const Value t192005[] = {get(q2_81305, NM(493), SITE(121394)), ({ const Value t192006 = K2_81304; ({ const Value t192007[] = {({ const Value t192008 = get(K2_81304, NM(207), SITE(121395)); ({ const Value t192009[] = {get(({ Value t192011 = G.leaf2_2903; f2820(t192011, ({ const Value t192010[] = {K2_81304}; call(G.doyOf_1165, undefined, t192010, uint32_t(1)); })); }), NM(1639), SITE(121396))}; invoke(t192008, NM(193), SITE(121397), t192009, uint32_t(1)); }); }), Value(0.45)}; invoke(t192006, NM(584), SITE(121398), t192007, uint32_t(2)); }); })}; invoke(t192004, NM(372), SITE(121399), t192005, uint32_t(2)); }); }), get(get(K2_81304, NM(207), SITE(121400)), NM(104), SITE(121401)), Value((0.5 * (1.0 - num(get(get(K2_81304, NM(207), SITE(121402)), NM(576), SITE(121403))))))}; invoke(t192002, NM(556), SITE(121404), t192003, uint32_t(3)); }); })}; invoke(t192000, NM(555), SITE(121405), t192001, uint32_t(1)); }); });
for (Walk t192012(listed({listed({Value((-1.8)), Value(0.3), Value(12.0), Value(1.0)}), listed({Value(2.6), Value(0.28), Value(11.0), Value(2.0)}), listed({Value(0.4), Value(0.42), Value(14.0), Value(3.0)})})); t192012.next();) { const Value t192013 = listOf(t192012.now()); Value a2_81311 = element(t192013, 0.0); Value w_81312 = element(t192013, 1.0); Value h4_81313 = element(t192013, 2.0); Value j_81314 = element(t192013, 3.0);
{
(void)({ const Value t192014 = get(K2_81304, NM(186), SITE(121406)); invoke(t192014, NM(119), SITE(121407), nullptr, uint32_t(0)); });
(void)({ const Value t192015 = K2_81304; ({ const Value t192016[] = {get(K2_81304, NM(186), SITE(121408)), element(S44_81309, ({ Value t192017 = add(Value(q0_81308), j_81314); Jmod(num(t192017), num(lengthOf(S44_81309, SITE(121409)))); })), ({ const Value t192018 = P15_81307; ({ const Value t192019[] = {a2_81311}; invoke(t192018, NM(477), SITE(121410), t192019, uint32_t(1)); }); }), ({ const Value t192020 = P15_81307; ({ const Value t192021[] = {Value(0.0)}; invoke(t192020, NM(560), SITE(121411), t192021, uint32_t(1)); }); }), Value((num(h4_81313) * num(get(T6_81306, NM(302), SITE(121412)))))}; invoke(t192015, NM(581), SITE(121413), t192016, uint32_t(5)); }); });
(void)({ const Value t192022 = leafy_81310; set(get(K2_81304, NM(186), SITE(121414)), NM(27), t192022, SITE(121415)); t192022; });
(void)({ const Value t192023 = get(K2_81304, NM(186), SITE(121416)); invoke(t192023, NM(204), SITE(121417), nullptr, uint32_t(0)); });
(void)({ Value t192025 = get(K2_81304, NM(186), SITE(121419)); ({ const Value t192024 = get(P15_81307, NM(190), SITE(121418)); set(t192025, NM(289), t192024, SITE(121420)); t192024; }); });
(void)({ const double t192026 = 0.7; set(get(K2_81304, NM(186), SITE(121421)), NM(290), Value(t192026), SITE(121422)); t192026; });
(void)({ const Value t192027 = get(K2_81304, NM(186), SITE(121423)); invoke(t192027, NM(35), SITE(121424), nullptr, uint32_t(0)); });
(void)({ const Value t192028 = get(K2_81304, NM(186), SITE(121425)); const Value t192030 = get(t192028, NM(30), SITE(121426)); const double t192031 = (num(t192030) * 0.5); set(t192028, NM(30), Value(t192031), SITE(121427)); t192031; });
(void)({ const Value t192032 = get(K2_81304, NM(186), SITE(121428)); invoke(t192032, NM(291), SITE(121429), nullptr, uint32_t(0)); });
(void)({ const Value t192033 = get(K2_81304, NM(186), SITE(121430)); invoke(t192033, NM(40), SITE(121431), nullptr, uint32_t(0)); });
(void)({ const Value t192034 = P15_81307; ({ const Value t192035[] = {listed({listed({Value((num(a2_81311) - (num(w_81312) / 2.0))), Value(0.0)}), listed({Value((num(a2_81311) - (num(w_81312) * 0.34))), Value((num(h4_81313) * 0.46))}), listed({add(a2_81311, Value((num(w_81312) * 0.34))), Value((num(h4_81313) * 0.46))}), listed({add(a2_81311, Value((num(w_81312) / 2.0))), Value(0.0)})}), listed({Value(224.0), Value(220.0), Value(206.0)})}; invoke(t192034, NM(562), SITE(121432), t192035, uint32_t(2)); }); });
{ double e_81315 = 0.0;
for (; (e_81315 < 7.0); (e_81315 = (e_81315 + 1.0))) {
(void)({ const Value t192037 = P15_81307; ({ const Value t192038[] = {listed({listed({listed({Value((num(a2_81311) - (num(w_81312) * 0.36))), Value((0.7 + ((e_81315 * num(h4_81313)) * 0.06)))}), listed({Value(({ double t192039 = (num(a2_81311) - (num(w_81312) * 0.36)); (t192039 + (num(w_81312) * 0.4)); })), Value((0.74 + ((e_81315 * num(h4_81313)) * 0.06)))})})}), listed({Value(74.0), Value(68.0), Value(62.0)}), Value(1.2)}; invoke(t192037, NM(210), SITE(121433), t192038, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t192040 = P15_81307; ({ const Value t192041[] = {listed({listed({listed({Value(0.26), Value(1.5)}), listed({Value(0.26), Value(1.8)}), listed({Value(0.4), Value(1.65)}), listed({Value(0.5), Value(1.8)}), listed({Value(0.5), Value(1.5)})}), listed({listed({Value(0.26), Value(1.2)}), listed({Value(0.54), Value(1.2)})})}), listed({Value(60.0), Value(54.0), Value(50.0)}), Value(1.0)}; invoke(t192040, NM(210), SITE(121434), t192041, uint32_t(3)); }); });
if (truthy(({ const Value t192042[] = {K2_81304}; call(G.out5_3001, undefined, t192042, uint32_t(1)); }))) {
{
(void)({ const Value t192043[] = {K2_81304, q2_81305, Value((-3.0)), made(SHAPE(276), {Value(1.0), TX(1075)})}; call(G.one7_3004, undefined, t192043, uint32_t(4)); });
(void)({ const Value t192044[] = {K2_81304, q2_81305, Value(1.2), made(SHAPE(1579), {Value((-1.0)), TX(1413)}), Value(1.0)}; call(G.one7_3004, undefined, t192044, uint32_t(5)); });
}
}
return undefined;
}
// sleddogs 95586
Value w13349(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81319 = c[0]; Value q2_81320 = c[1]; Value T6_81321 = c[2]; 
Value g_81322 = ({ const Value t192046[] = {K2_81319, Value(160.0), Value(4.6), Value((num(({ const Value t192047 = T6_81321; ({ const Value t192048[] = {Value(1.0)}; invoke(t192047, NM(61), SITE(121435), t192048, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t192046, uint32_t(4)); }); Value d_81323 = ({ const Value t192049 = get(g_81322, NM(370), SITE(121436)); truthy(t192049) ? t192049 : Value(1.0); }); Value X_81324 = ({ Value t192050 = get(q2_81320, NM(103), SITE(121437)); add(t192050, get(g_81322, NM(7), SITE(121438))); }); const Value t192053 = listOf(({ const Value t192051 = T6_81321; ({ const Value t192052[] = {X_81324}; invoke(t192051, NM(81), SITE(121439), t192052, uint32_t(1)); }); })); Value x_81325 = element(t192053, 0.0); Value y_81326 = element(t192053, 1.0); Value P15_81327 = ({ Value t192055 = ({ Obj* t192054 = object(3); copyInto(t192054, T6_81321); t192054->put(NM(7), x_81325); t192054->put(NM(8), y_81326); Value{t192054}; }); f477(K2_81319, t192055, made(SHAPE(272), {d_81323})); });
{ double e_81328 = 0.0;
for (; (e_81328 < 8.0); (e_81328 = (e_81328 + 1.0))) {
(void)({ const Value t192057 = K2_81319; ({ const Value t192058[] = {TX(966), add(X_81324, Value((num(d_81323) * ({ double t192059 = (3.4 + (double(i32(e_81328) >> (u32(1.0) & 31)) * 1.6)); (t192059 + (double(i32(e_81328) & i32(1.0)) * 0.3)); })))), ({ Value t192060 = get(q2_81320, NM(493), SITE(121440)); add(t192060, Value((double(i32(e_81328) & i32(1.0)) * 0.5))); }), made(SHAPE(514), {d_81323, Value(({ double t192061 = (num(get(K2_81319, NM(502), SITE(121441))) * 9.0); (t192061 + e_81328); })), ({ Value t192062 = listed({TX(12918), TX(12919), TX(12920), TX(1220)}); element(t192062, Jmod(e_81328, 4.0)); }), TX(12921)})}; invoke(t192057, NM(1152), SITE(121442), t192058, uint32_t(4)); }); });
} }
(void)({ const Value t192063 = P15_81327; ({ const Value t192064[] = {listed({listed({listed({Value(1.2), Value(0.5)}), listed({Value(9.4), Value(0.45)})})}), get(P15_81327, NM(190), SITE(121443)), Value(0.8)}; invoke(t192063, NM(210), SITE(121444), t192064, uint32_t(3)); }); });
(void)({ const Value t192065 = P15_81327; ({ const Value t192066[] = {listed({listed({listed({Value((-1.4)), Value(0.12)}), listed({Value(1.3), Value(0.12)}), listed({Value(1.6), Value(0.4)})}), listed({listed({Value((-1.2)), Value(0.12)}), listed({Value((-1.3)), Value(1.0)})}), listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(0.4)})})}), listed({Value(150.0), Value(110.0), Value(74.0)}), Value(1.6)}; invoke(t192065, NM(210), SITE(121445), t192066, uint32_t(3)); }); });
(void)({ const Value t192067 = P15_81327; ({ const Value t192068[] = {Value((-0.6)), Value(0.4), Value(1.6), Value(0.4), listed({Value(60.0), Value(100.0), Value(130.0)})}; invoke(t192067, NM(476), SITE(121446), t192068, uint32_t(5)); }); });
(void)({ const Value t192069 = K2_81319; ({ const Value t192070[] = {Value((num(X_81324) - (1.5 * num(d_81323)))), get(q2_81320, NM(493), SITE(121447)), ({ Obj* t192071 = object(4); copyInto(t192071, ({ const Value t192072 = K2_81319; ({ const Value t192073[] = {get(q2_81320, NM(495), SITE(121448))}; invoke(t192072, NM(631), SITE(121449), t192073, uint32_t(1)); }); })); t192071->put(NM(370), d_81323); t192071->put(NM(297), Value(3.0)); t192071->put(NM(460), TX(12922)); Value{t192071}; })}; invoke(t192069, NM(505), SITE(121450), t192070, uint32_t(3)); }); });
return undefined;
}
// cropduster 96016
Value w13401(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81607 = c[0]; Value q2_81608 = c[1]; Value T6_81609 = c[2]; 
Value D11_81610 = ({ const Value t192723[] = {({ Value t192726 = get(K2_81607, NM(502), SITE(121827)); add(t192726, Value((num(({ const Value t192724 = T6_81609; ({ const Value t192725[] = {Value(1.0)}; invoke(t192724, NM(61), SITE(121828), t192725, uint32_t(1)); }); })) * 60.0))); })}; call(G.duster_2975, undefined, t192723, uint32_t(1)); }); Value z_81611 = ({ Value t192727 = get(q2_81608, NM(493), SITE(121829)); add(t192727, get(D11_81610, NM(442), SITE(121830))); }); Value x_81612 = ({ const Value t192728 = K2_81607; ({ const Value t192729[] = {({ Value t192730 = get(q2_81608, NM(103), SITE(121831)); add(t192730, get(D11_81610, NM(7), SITE(121832))); }), z_81611}; invoke(t192728, NM(592), SITE(121833), t192729, uint32_t(2)); }); }); Value y_81613 = ({ const Value t192731 = K2_81607; ({ const Value t192732[] = {({ Value t192734 = ({ const Value t192733[] = {K2_81607, get(q2_81608, NM(103), SITE(121834)), z_81611}; call(G.floorOf2_2976, undefined, t192733, uint32_t(3)); }); add(t192734, get(D11_81610, NM(145), SITE(121835))); }), z_81611}; invoke(t192731, NM(593), SITE(121836), t192732, uint32_t(2)); }); }); Value k_81614 = ({ const Value t192735[] = {get(D11_81610, NM(140), SITE(121837)), Value(0.3)}; call(G.broad_2974, undefined, t192735, uint32_t(2)); }); Value P15_81615 = ({ Value t192737 = ({ Obj* t192736 = object(3); copyInto(t192736, T6_81609); t192736->put(NM(7), Value(0.0)); t192736->put(NM(8), Value(0.0)); Value{t192736}; }); f477(K2_81607, t192737, made(SHAPE(272), {k_81614})); });
if ((less(x_81612, Value(({ Value t192738 = get(get(K2_81607, NM(476), SITE(121838)), NM(7), SITE(121839)); (num(t192738) - (60.0 * num(get(T6_81609, NM(302), SITE(121840))))); })), 0) || less(x_81612, ({ Value t192739 = get(K2_81607, NM(595), SITE(121841)); add(t192739, Value((60.0 * num(get(T6_81609, NM(302), SITE(121842)))))); }), 1))) {
return undefined;
}
(void)({ const Value t192740 = get(K2_81607, NM(186), SITE(121843)); invoke(t192740, NM(35), SITE(121844), nullptr, uint32_t(0)); });
(void)({ const Value t192741 = get(K2_81607, NM(186), SITE(121845)); ({ const Value t192742[] = {x_81612, y_81613}; invoke(t192741, NM(187), SITE(121846), t192742, uint32_t(2)); }); });
(void)({ const Value t192743 = get(K2_81607, NM(186), SITE(121847)); ({ const Value t192744[] = {Value(({ double t192745 = (less(k_81614, Value(0.0), 0) ? 1.0 : (-1.0)); (t192745 * num(get(D11_81610, NM(1228), SITE(121848)))); }))}; invoke(t192743, NM(279), SITE(121849), t192744, uint32_t(1)); }); });
if (less(get(D11_81610, NM(1288), SITE(121850)), Value(0.02), 1)) {
{ double e_81616 = 12.0;
for (; (e_81616 > 0.0); (e_81616 = (e_81616 - 1.0))) {
(void)({ Value t192755 = get(K2_81607, NM(186), SITE(121851)); Value t192756 = ({ const Value t192747 = P15_81615; ({ const Value t192748[] = {Value(((-4.0) - (e_81616 * 3.4)))}; invoke(t192747, NM(477), SITE(121852), t192748, uint32_t(1)); }); }); Value t192757 = ({ const Value t192749 = P15_81615; ({ const Value t192750[] = {Value(((-0.6) - (e_81616 * 0.06)))}; invoke(t192749, NM(560), SITE(121853), t192750, uint32_t(1)); }); }); double t192758 = ({ double t192751 = (1.0 + (e_81616 * 0.22)); (t192751 * num(get(P15_81615, NM(302), SITE(121854)))); }); Value t192759 = ({ const Value t192752 = K2_81607; ({ const Value t192753[] = {get(get(K2_81607, NM(207), SITE(121855)), NM(579), SITE(121856)), G.WHITE3_1156, Value((0.3 * num(get(get(K2_81607, NM(207), SITE(121857)), NM(576), SITE(121858)))))}; invoke(t192752, NM(556), SITE(121859), t192753, uint32_t(3)); }); }); double t192760 = ({ double t192754 = (0.3 * num(get(D11_81610, NM(1288), SITE(121860)))); (t192754 * (1.0 - (e_81616 / 13.0))); }); f425(t192755, t192756, t192757, t192758, t192759, Value(t192760), Value(e_81616)); });
} }
}
(void)({ const Value t192761 = P15_81615; ({ const Value t192762[] = {listed({listed({Value((-5.0)), Value(0.4)}), listed({Value((-4.8)), Value(1.1)}), listed({Value((-1.0)), Value(1.5)}), listed({Value(2.6), Value(1.5)}), listed({Value(4.0), Value(0.9)}), listed({Value(3.8), Value(0.2)}), listed({Value((-1.0)), Value((-0.1))})}), listed({Value(226.0), Value(186.0), Value(60.0)})}; invoke(t192761, NM(562), SITE(121861), t192762, uint32_t(2)); }); });
(void)({ const Value t192763 = P15_81615; ({ const Value t192764[] = {listed({listed({Value((-5.0)), Value(0.8)}), listed({Value((-5.6)), Value(2.4)}), listed({Value((-4.5)), Value(2.4)}), listed({Value((-3.6)), Value(1.1)})}), listed({Value(226.0), Value(186.0), Value(60.0)})}; invoke(t192763, NM(562), SITE(121862), t192764, uint32_t(2)); }); });
(void)({ const Value t192765 = P15_81615; ({ const Value t192766[] = {listed({listed({Value((-0.8)), Value(1.4)}), listed({Value((-0.5)), Value(2.2)}), listed({Value(0.5), Value(2.2)}), listed({Value(1.0), Value(1.45)})}), listed({Value(80.0), Value(98.0), Value(108.0)})}; invoke(t192765, NM(562), SITE(121863), t192766, uint32_t(2)); }); });
(void)({ const Value t192767 = P15_81615; ({ const Value t192768[] = {Value((-1.6)), Value(0.1), Value(3.6), Value(0.24), listed({Value(206.0), Value(90.0), Value(50.0)})}; invoke(t192767, NM(476), SITE(121864), t192768, uint32_t(5)); }); });
(void)({ const Value t192769 = P15_81615; ({ const Value t192770[] = {Value(1.4), Value((-0.5)), Value(0.36), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t192769, NM(349), SITE(121865), t192770, uint32_t(4)); }); });
(void)({ const Value t192771 = P15_81615; ({ const Value t192772[] = {Value(4.15), Value(0.6), Value(0.08), Value(1.3), ({ const Value t192773 = K2_81607; ({ const Value t192774[] = {get(get(K2_81607, NM(207), SITE(121866)), NM(104), SITE(121867)), Value(0.35)}; invoke(t192773, NM(555), SITE(121868), t192774, uint32_t(2)); }); }), Value(false)}; invoke(t192771, NM(564), SITE(121869), t192772, uint32_t(6)); }); });
(void)({ const Value t192775 = get(K2_81607, NM(186), SITE(121870)); invoke(t192775, NM(40), SITE(121871), nullptr, uint32_t(0)); });
return undefined;
}
// oldtractors 96038
Value w13403(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81623 = c[0]; Value q2_81624 = c[1]; Value T6_81625 = c[2]; 
Value g_81626 = ({ const Value t192798[] = {K2_81623, Value(110.0), Value(3.4), Value((num(({ const Value t192799 = T6_81625; ({ const Value t192800[] = {Value(1.0)}; invoke(t192799, NM(61), SITE(121889), t192800, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t192798, uint32_t(4)); }); Value d_81627 = ({ const Value t192801 = get(g_81626, NM(370), SITE(121890)); truthy(t192801) ? t192801 : Value(1.0); });
{ double e_81628 = 0.0;
for (; (e_81628 < 4.0); (e_81628 = (e_81628 + 1.0))) {
{
double X_81629 = ({ Value t192804 = ({ Value t192803 = get(q2_81624, NM(103), SITE(121891)); add(t192803, get(g_81626, NM(7), SITE(121892))); }); (num(t192804) - ((num(d_81627) * e_81628) * 5.4)); }); const Value t192807 = listOf(({ const Value t192805 = T6_81625; ({ const Value t192806[] = {Value(X_81629)}; invoke(t192805, NM(81), SITE(121893), t192806, uint32_t(1)); }); })); Value x_81630 = element(t192807, 0.0); Value y_81631 = element(t192807, 1.0);
(void)({ const Value t192808 = G.small4_3019; ({ const Value t192809[] = {K2_81623, ({ Obj* t192810 = object(2); copyInto(t192810, q2_81624); t192810->put(NM(495), ({ Value t192811 = get(q2_81624, NM(495), SITE(121894)); add(t192811, Value(e_81628)); })); Value{t192810}; }), ({ Obj* t192812 = object(4); copyInto(t192812, T6_81625); t192812->put(NM(7), x_81630); t192812->put(NM(8), y_81631); t192812->put(NM(61), Value(function(w13404, "r", 0, {d_81627}, 2))); Value{t192812}; })}; invoke(t192808, NM(3306), SITE(121895), t192809, uint32_t(3)); }); });
(void)({ const Value t192813 = get(K2_81623, NM(186), SITE(121896)); invoke(t192813, NM(35), SITE(121897), nullptr, uint32_t(0)); });
(void)({ const Value t192814 = get(K2_81623, NM(186), SITE(121898)); ({ const Value t192815[] = {Value(0.0), Value(((-0.72) * num(get(T6_81625, NM(302), SITE(121899)))))}; invoke(t192814, NM(187), SITE(121900), t192815, uint32_t(2)); }); });
(void)({ const Value t192816 = K2_81623; ({ const Value t192817[] = {Value((X_81629 - (0.72 * num(d_81627)))), get(q2_81624, NM(493), SITE(121901)), ({ Obj* t192818 = object(5); copyInto(t192818, ({ const Value t192819 = K2_81623; ({ const Value t192820[] = {({ Value t192821 = get(q2_81624, NM(495), SITE(121902)); add(t192821, Value(e_81628)); })}; invoke(t192819, NM(631), SITE(121903), t192820, uint32_t(1)); }); })); t192818->put(NM(361), TX(1320)); t192818->put(NM(370), d_81627); t192818->put(NM(297), Value(2.0)); t192818->put(NM(152), Value(0.96)); Value{t192818}; })}; invoke(t192816, NM(505), SITE(121904), t192817, uint32_t(3)); }); });
(void)({ const Value t192822 = get(K2_81623, NM(186), SITE(121905)); invoke(t192822, NM(40), SITE(121906), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 98966
Value w13732(const Call& c) { Globals& G = *now_; (void)c;   const Value i_83283 = c.fn->held_()[0]; const Value K2_83282 = c.fn->held_()[1]; const Value y_83285 = c.fn->held_()[2]; const Value T6_83284 = c.fn->held_()[3]; const Value P15_83286 = c.fn->held_()[4];   
{ double j_83289 = 0.0;
for (; (j_83289 < 4.0); (j_83289 = (j_83289 + 1.0))) {
{
Value X_83290 = ({ Value t196749 = get(i_83283, NM(103), SITE(124264)); add(t196749, ({ Value t196748 = listed({Value((-10.0)), Value((-4.6)), Value(1.6), Value(9.0)}); element(t196748, j_83289); })); }); Value k_83291 = ((j_83289 == 1.0) ? TX(1605) : TX(1604));
(void)({ const Value t196750 = K2_83282; ({ const Value t196751[] = {k_83291, X_83290, get(i_83283, NM(493), SITE(124265)), made(SHAPE(2061), {Value((truthy(double(i32(j_83289) & i32(1.0))) ? (-1.0) : 1.0)), add(y_83285, Value(({ double t196752 = (equal(k_83291, TX(1604)) ? 0.7 : 0.3); (t196752 * num(get(T6_83284, NM(302), SITE(124266)))); }))), ({ Value t196753 = get(K2_83282, NM(502), SITE(124267)); add(t196753, Value(j_83289)); }), Value(((j_83289 == 3.0) ? 0.8 : 0.0)), Value(0.5)})}; invoke(t196750, NM(1152), SITE(124268), t196751, uint32_t(4)); }); });
(void)({ const Value t196754[] = {K2_83282, ({ const Value t196755 = K2_83282; ({ const Value t196756[] = {X_83290, get(i_83283, NM(493), SITE(124269))}; invoke(t196755, NM(592), SITE(124270), t196756, uint32_t(2)); }); }), add(y_83285, Value(2.0)), Value((3.0 * num(get(T6_83284, NM(302), SITE(124271))))), Value(2.0)}; call(G.ripple_3124, undefined, t196754, uint32_t(5)); });
}
} }
double s2_83288 = Jmod((num(get(K2_83282, NM(502), SITE(124272))) * 0.3), 3.0);
if ((s2_83288 < 1.0)) {
{
(void)({ Value t196760 = get(K2_83282, NM(186), SITE(124274)); ({ const Value t196759 = ({ const Value t196757 = K2_83282; ({ const Value t196758[] = {G.WHITE12_3085, Value((0.5 * (1.0 - s2_83288)))}; invoke(t196757, NM(555), SITE(124273), t196758, uint32_t(2)); }); }); set(t196760, NM(27), t196759, SITE(124275)); t196759; }); });
{ double e_83292 = 0.0;
for (; (e_83292 < 12.0); (e_83292 = (e_83292 + 1.0))) {
{
(void)({ const Value t196762 = get(K2_83282, NM(186), SITE(124276)); invoke(t196762, NM(119), SITE(124277), nullptr, uint32_t(0)); });
(void)({ const Value t196763 = get(K2_83282, NM(186), SITE(124278)); ({ const Value t196764[] = {({ const Value t196765 = P15_83286; ({ const Value t196766[] = {Value(((-7.5) + ((1.0 + (5.0 * num(({ const Value t196767[] = {get(i_83283, NM(492), SITE(124279)), Value((40.0 + e_83292))}; call(G.hash_268, undefined, t196767, uint32_t(2)); })))) * s2_83288)))}; invoke(t196765, NM(477), SITE(124280), t196766, uint32_t(1)); }); }), ({ const Value t196768 = P15_83286; ({ const Value t196769[] = {Value((((0.9 + (5.0 * s2_83288)) - ((4.6 * s2_83288) * s2_83288)) + (0.9 * num(({ const Value t196770[] = {get(i_83283, NM(492), SITE(124281)), Value((60.0 + e_83292))}; call(G.hash_268, undefined, t196770, uint32_t(2)); })))))}; invoke(t196768, NM(560), SITE(124282), t196769, uint32_t(1)); }); }), Value(((0.1 * num(get(T6_83284, NM(302), SITE(124283)))) + 0.4)), Value(0.0), Value(G.TAU39_3084)}; invoke(t196763, NM(275), SITE(124284), t196764, uint32_t(5)); }); });
(void)({ const Value t196771 = get(K2_83282, NM(186), SITE(124285)); invoke(t196771, NM(204), SITE(124286), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ Value t196781 = get(K2_83282, NM(186), SITE(124296)); ({ const Value t196780 = ({ const Value t196772 = K2_83282; ({ const Value t196773[] = {({ const Value t196774 = K2_83282; ({ const Value t196775[] = {({ const Value t196776 = K2_83282; ({ const Value t196777[] = {get(get(K2_83282, NM(207), SITE(124287)), NM(13), SITE(124288)), get(get(K2_83282, NM(207), SITE(124289)), NM(579), SITE(124290)), Value(0.6)}; invoke(t196776, NM(556), SITE(124291), t196777, uint32_t(3)); }); }), ({ const Value t196778 = get(K2_83282, NM(207), SITE(124292)); ({ const Value t196779[] = {listed({Value(104.0), Value(102.0), Value(76.0)})}; invoke(t196778, NM(193), SITE(124293), t196779, uint32_t(1)); }); }), Value(0.5)}; invoke(t196774, NM(556), SITE(124294), t196775, uint32_t(3)); }); })}; invoke(t196772, NM(555), SITE(124295), t196773, uint32_t(1)); }); }); set(t196781, NM(27), t196780, SITE(124297)); t196780; }); });
(void)({ const Value t196782 = get(K2_83282, NM(186), SITE(124298)); invoke(t196782, NM(119), SITE(124299), nullptr, uint32_t(0)); });
(void)({ const Value t196783 = get(K2_83282, NM(186), SITE(124300)); ({ const Value t196784[] = {({ const Value t196785 = P15_83286; ({ const Value t196786[] = {Value(0.0)}; invoke(t196785, NM(477), SITE(124301), t196786, uint32_t(1)); }); }), add(y_83285, Value((0.5 * num(get(T6_83284, NM(302), SITE(124302)))))), Value((17.0 * num(get(T6_83284, NM(302), SITE(124303))))), Value((0.75 * num(get(T6_83284, NM(302), SITE(124304))))), Value(0.0), Value(0.0), Value(G.TAU39_3084)}; invoke(t196783, NM(324), SITE(124305), t196784, uint32_t(7)); }); });
(void)({ const Value t196787 = get(K2_83282, NM(186), SITE(124306)); invoke(t196787, NM(204), SITE(124307), nullptr, uint32_t(0)); });
return undefined;
}
// goats 100140
Value w13833(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83762 = c[0]; 
const Value t198180 = S44_83762; needObject(t198180); Value P15_83763 = get(t198180, NM(876), SITE(125183)); Value mat5_83764 = get(t198180, NM(559), SITE(125184)); Value K2_83765 = get(t198180, NM(1195), SITE(125185));
if (less(({ const Value t198181 = S44_83762; ({ const Value t198182[] = {Value(1.0)}; invoke(t198181, NM(61), SITE(125186), t198182, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ double t198183 = (num(get(S44_83762, NM(477), SITE(125187))) - 0.4); Value t198184 = add(get(S44_83762, NM(493), SITE(125188)), Value(1.6)); f2980(K2_83765, TX(2228), Value(t198183), t198184, Value(4.6), Value(double(i32(num(get(S44_83762, NM(495), SITE(125189)))) & i32(15.0))), mat5_83764, undefined, undefined); });
} else {
(void)({ const Value t198185[] = {S44_83762, Value(0.0), Value(4.6), Value(2.3), listed({Value(198.0), Value(172.0), Value(118.0)})}; call(G.tarp_7676, undefined, t198185, uint32_t(5)); });
}
(void)({ const Value t198186 = S44_83762; ({ const Value t198187[] = {Value(function(w13834, "", 0, {K2_83765, S44_83762, P15_83763, mat5_83764}, 2))}; invoke(t198186, NM(233), SITE(125190), t198187, uint32_t(1)); }); });
(void)({ const Value t198188[] = {S44_83762, listed({Value((-2.8))})}; call(G.buyers_3153, undefined, t198188, uint32_t(2)); });
return undefined;
}
// goatmarket 100447
Value w13870(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83872 = c[0]; Value i_83873 = c[1]; Value T6_83874 = c[2]; 
Value r4_83875 = get(T6_83874, NM(61), SITE(125416)); Value z_83876 = get(i_83873, NM(493), SITE(125417)); Value mat5_83877 = get(T6_83874, NM(559), SITE(125418)); Value P15_83878 = ({ const Value t198581[] = {K2_83872, ({ const Value t198582 = K2_83872; ({ const Value t198583[] = {get(i_83873, NM(103), SITE(125419)), z_83876}; invoke(t198582, NM(592), SITE(125420), t198583, uint32_t(2)); }); }), add(({ const Value t198584 = K2_83872; ({ const Value t198585[] = {({ const Value t198586 = get(K2_83872, NM(104), SITE(125421)); ({ const Value t198587[] = {get(i_83873, NM(103), SITE(125422)), z_83876}; invoke(t198586, NM(81), SITE(125423), t198587, uint32_t(2)); }); }), z_83876}; invoke(t198584, NM(593), SITE(125424), t198585, uint32_t(2)); }); }), Value(1.0)), get(T6_83874, NM(302), SITE(125425)), get(T6_83874, NM(49), SITE(125426))}; call(G.pen4_2825, undefined, t198581, uint32_t(5)); }); Value wood5_83879 = ({ const Value t198588[] = {listed({Value(132.0), Value(106.0), Value(84.0)})}; call(mat5_83877, undefined, t198588, uint32_t(1)); });
if ((({ Value t198591 = ({ const Value t198589 = P15_83878; ({ const Value t198590[] = {Value((-34.0))}; invoke(t198589, NM(477), SITE(125427), t198590, uint32_t(1)); }); }); less(t198591, get(K2_83872, NM(595), SITE(125428)), 1); }) || ({ Value t198594 = ({ const Value t198592 = P15_83878; ({ const Value t198593[] = {Value(34.0)}; invoke(t198592, NM(477), SITE(125429), t198593, uint32_t(1)); }); }); less(t198594, get(get(K2_83872, NM(476), SITE(125430)), NM(7), SITE(125431)), 0); }))) {
return undefined;
}
for (Walk t198595(listed({Value((-21.0)), Value(2.0), Value(23.0)})); t198595.next();) { Value a2_83882 = t198595.now();
(void)({ Value t198597 = add(get(i_83873, NM(103), SITE(125432)), a2_83882); Value t198598 = add(z_83876, Value(2.5)); Value t198599 = add(Value(6.0), ({ const Value t198596[] = {Value(1.0)}; call(r4_83875, undefined, t198596, uint32_t(1)); })); f2980(K2_83872, TX(2228), t198597, t198598, t198599, Value(double(i32(num(add(get(i_83873, NM(492), SITE(125433)), a2_83882))) & i32(15.0))), mat5_83877, undefined, undefined); });
}
Value back6_83880 = Value(array()); Value front7_83881 = Value(array());
{ double e_83883 = 0.0;
for (; (e_83883 <= 12.0); (e_83883 = (e_83883 + 1.0))) {
(void)({ const Value t198601 = back6_83880; ({ const Value t198602[] = {listed({listed({Value(((-24.0) + (e_83883 * 4.0))), Value(0.0)}), listed({Value(((-24.0) + (e_83883 * 4.0))), Value(1.5)})})}; invoke(t198601, NM(2), SITE(125434), t198602, uint32_t(1)); }); });
} }
(void)({ const Value t198603 = back6_83880; ({ const Value t198604[] = {listed({listed({Value((-24.0)), Value(0.7)}), listed({Value(24.0), Value(0.7)})}), listed({listed({Value((-24.0)), Value(1.35)}), listed({Value(24.0), Value(1.35)})})}; invoke(t198603, NM(2), SITE(125435), t198604, uint32_t(2)); }); });
(void)({ const Value t198605 = P15_83878; ({ const Value t198606[] = {back6_83880, wood5_83879, Value(1.2)}; invoke(t198605, NM(210), SITE(125436), t198606, uint32_t(3)); }); });
(void)({ const Value t198607[] = {K2_83872, ({ const Value t198608[] = {K2_83872, get(i_83873, NM(492), SITE(125437)), Value((-1.0))}; call(G.day10_3080, undefined, t198608, uint32_t(3)); }), Value(function(w13871, "", 0, {K2_83872, i_83873, z_83876, P15_83878, mat5_83877}, 2))}; call(G.show_3082, undefined, t198607, uint32_t(3)); });
(void)({ const Value t198609 = K2_83872; ({ const Value t198610[] = {made(SHAPE(2055), {TX(1737), add(get(i_83873, NM(103), SITE(125438)), Value(28.0)), Value((-1.0)), Value(0.0), Value(5.0), TX(13061), Value(0.0), Value(1.0), Value(true), TX(12445)}), Value((num(z_83876) - 1.4)), Value(function(w13873, "", 1, {K2_83872, z_83876}, 2))}; invoke(t198609, NM(1596), SITE(125439), t198610, uint32_t(3)); }); });
(void)({ front7_83881; undefined; });
return undefined;
}
// loading 100468
Value w13874(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83890 = c[0]; Value i_83891 = c[1]; Value T6_83892 = c[2]; 
Value z_83893 = get(i_83891, NM(493), SITE(125453)); Value mat5_83894 = get(T6_83892, NM(559), SITE(125454)); Value P15_83895 = ({ const Value t198637[] = {K2_83890, ({ const Value t198638 = K2_83890; ({ const Value t198639[] = {get(i_83891, NM(103), SITE(125455)), z_83893}; invoke(t198638, NM(592), SITE(125456), t198639, uint32_t(2)); }); }), add(({ const Value t198640 = K2_83890; ({ const Value t198641[] = {({ const Value t198642 = get(K2_83890, NM(104), SITE(125457)); ({ const Value t198643[] = {get(i_83891, NM(103), SITE(125458)), z_83893}; invoke(t198642, NM(81), SITE(125459), t198643, uint32_t(2)); }); }), z_83893}; invoke(t198640, NM(593), SITE(125460), t198641, uint32_t(2)); }); }), Value(1.0)), get(T6_83892, NM(302), SITE(125461)), get(T6_83892, NM(49), SITE(125462))}; call(G.pen4_2825, undefined, t198637, uint32_t(5)); });
if ((({ Value t198646 = ({ const Value t198644 = P15_83895; ({ const Value t198645[] = {Value((-26.0))}; invoke(t198644, NM(477), SITE(125463), t198645, uint32_t(1)); }); }); less(t198646, get(K2_83890, NM(595), SITE(125464)), 1); }) || ({ Value t198649 = ({ const Value t198647 = P15_83895; ({ const Value t198648[] = {Value(26.0)}; invoke(t198647, NM(477), SITE(125465), t198648, uint32_t(1)); }); }); less(t198649, get(get(K2_83890, NM(476), SITE(125466)), NM(7), SITE(125467)), 0); }))) {
return undefined;
}
(void)({ const Value t198650 = P15_83895; ({ const Value t198651[] = {Value((-22.0)), Value(0.0), Value(17.0), Value(4.4), ({ const Value t198652[] = {listed({Value(196.0), Value(178.0), Value(148.0)})}; call(mat5_83894, undefined, t198652, uint32_t(1)); })}; invoke(t198650, NM(476), SITE(125468), t198651, uint32_t(5)); }); });
(void)({ const Value t198653 = P15_83895; ({ const Value t198654[] = {listed({listed({Value((-23.0)), Value(4.2)}), listed({Value((-21.6)), Value(5.6)}), listed({Value((-5.4)), Value(5.6)}), listed({Value((-4.0)), Value(4.2)})}), ({ const Value t198655[] = {listed({Value(150.0), Value(90.0), Value(70.0)})}; call(mat5_83894, undefined, t198655, uint32_t(1)); })}; invoke(t198653, NM(562), SITE(125469), t198654, uint32_t(2)); }); });
{ double e_83896 = 0.0;
for (; (e_83896 < 3.0); (e_83896 = (e_83896 + 1.0))) {
(void)({ const Value t198657 = P15_83895; ({ const Value t198658[] = {Value(((-20.4) + (e_83896 * 5.4))), Value(0.0), Value(3.6), Value(3.2), ({ const Value t198659[] = {listed({Value(72.0), Value(62.0), Value(58.0)})}; call(mat5_83894, undefined, t198659, uint32_t(1)); })}; invoke(t198657, NM(476), SITE(125470), t198658, uint32_t(5)); }); });
} }
(void)({ const Value t198660 = P15_83895; ({ const Value t198661[] = {TX(13113), Value((-13.5)), Value(3.5), Value(0.72), ({ const Value t198662 = K2_83890; ({ const Value t198663[] = {listed({Value(80.0), Value(60.0), Value(52.0)}), Value(0.9)}; invoke(t198662, NM(555), SITE(125471), t198663, uint32_t(2)); }); })}; invoke(t198660, NM(39), SITE(125472), t198661, uint32_t(5)); }); });
(void)({ Value t198664 = add(get(i_83891, NM(103), SITE(125473)), Value(19.0)); Value t198665 = add(z_83893, Value(2.0)); f2980(K2_83890, TX(2176), t198664, t198665, Value(9.0), Value(double(i32(num(get(i_83891, NM(492), SITE(125474)))) & i32(15.0))), mat5_83894, undefined, undefined); });
(void)({ const Value t198666 = K2_83890; ({ const Value t198667[] = {made(SHAPE(520), {TX(176), add(get(i_83891, NM(103), SITE(125475)), Value(5.0)), Value(1.0), Value(0.0), Value(9.0), TX(1415), Value(0.0), Value(1.0), Value(true)}), Value((num(z_83893) - 0.8)), Value(function(w13875, "", 1, {K2_83890, z_83893}, 2))}; invoke(t198666, NM(1596), SITE(125476), t198667, uint32_t(3)); }); });
(void)({ const Value t198668[] = {K2_83890, ({ const Value t198669[] = {K2_83890, get(i_83891, NM(492), SITE(125477)), Value((-1.0))}; call(G.day10_3080, undefined, t198669, uint32_t(3)); }), Value(function(w13876, "", 0, {P15_83895, mat5_83894, K2_83890, i_83891, z_83893}, 2))}; call(G.show_3082, undefined, t198668, uint32_t(3)); });
return undefined;
}
// disc 100569
Value w13889(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_83917 = c.fn->held_()[0]; const Value X_83918 = c.fn->held_()[1]; const Value Y_83919 = c.fn->held_()[2]; const Value m3_83914 = c.fn->held_()[3]; const Value ink2_83915 = c.fn->held_()[4]; const Value x_83912 = c.fn->held_()[5]; const Value dir_83916 = c.fn->held_()[6]; const Value y_83913 = c.fn->held_()[7];  Value a2_83943 = c[0]; Value b_83944 = c[1]; Value r4_83945 = c[2]; Value f3_83946 = c[3]; Value s2_83947 = c[4]; 
(void)({ const Value t198754 = c2_83917; invoke(t198754, NM(119), SITE(125536), nullptr, uint32_t(0)); });
(void)({ const Value t198755 = c2_83917; ({ const Value t198756[] = {f13883(a2_83943, x_83912, m3_83914, dir_83916), Value(f13884(b_83944, y_83913, m3_83914)), Value(std::fabs((num(r4_83945) * num(m3_83914)))), Value(0.0), Value(G.TAU41_3163)}; invoke(t198755, NM(275), SITE(125537), t198756, uint32_t(5)); }); });
if (truthy(f3_83946)) {
{
(void)({ const Value t198757 = f3_83946; set(c2_83917, NM(27), t198757, SITE(125538)); t198757; });
(void)({ const Value t198758 = c2_83917; invoke(t198758, NM(204), SITE(125539), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_83947)) {
{
(void)({ const Value t198759 = ink2_83915; set(c2_83917, NM(289), t198759, SITE(125540)); t198759; });
(void)({ const Value t198760 = c2_83917; invoke(t198760, NM(291), SITE(125541), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// junk 102087
Value w13998(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84670 = c[0]; Value i_84671 = c[1]; Value T6_84672 = c[2]; 
const Value t200468 = T6_84672; needObject(t200468); Value r4_84673 = get(t200468, NM(61), SITE(126505)); const Value t200469 = K2_84670; needObject(t200469); Value c2_84674 = get(t200469, NM(186), SITE(126506)); Value css12_84675 = get(t200469, NM(555), SITE(126507)); Value L5_84676 = get(t200469, NM(207), SITE(126508)); const Value t200473 = listOf(({ const Value t200470[] = {({ Value t200472 = get(K2_84670, NM(502), SITE(126509)); add(t200472, Value((400.0 * num(({ const Value t200471[] = {Value(1.0)}; call(r4_84673, undefined, t200471, uint32_t(1)); }))))); }), Value(1.2), Value(115.0), Value(14.0)}; call(G.lap_2972, undefined, t200470, uint32_t(4)); })); Value u_84677 = element(t200473, 0.0); Value off3_84678 = element(t200473, 1.0); Value turned3_84679 = element(t200473, 2.0); Value y_84680 = ({ const Value t200474 = K2_84670; ({ const Value t200475[] = {Value(0.0), add(get(i_84671, NM(493), SITE(126510)), off3_84678)}; invoke(t200474, NM(593), SITE(126511), t200475, uint32_t(2)); }); }); Value x_84681 = ({ const Value t200476 = K2_84670; ({ const Value t200477[] = {add(get(i_84671, NM(103), SITE(126512)), u_84677), add(get(i_84671, NM(493), SITE(126513)), off3_84678)}; invoke(t200476, NM(592), SITE(126514), t200477, uint32_t(2)); }); }); double m3_84682 = Jmax((({ Value t200479 = get(K2_84670, NM(116), SITE(126515)); (num(t200479) / num(({ Value t200478 = add(get(i_84671, NM(493), SITE(126516)), off3_84678); add(t200478, get(K2_84670, NM(587), SITE(126517))); }))); }) * 1.25), 0.5); Value P15_84683 = ({ const Value t200480[] = {K2_84670, x_84681, y_84680, Value(m3_84682), get(T6_84672, NM(49), SITE(126518)), ({ const Value t200481[] = {turned3_84679, Value(0.3)}; call(G.broad_2974, undefined, t200481, uint32_t(2)); })}; call(G.pen5_3174, undefined, t200480, uint32_t(6)); });
(void)({ const double t200482 = 0.9; set(c2_84674, NM(290), Value(t200482), SITE(126519)); t200482; });
(void)({ const Value t200483[] = {K2_84670, x_84681, y_84680, Value((27.0 * m3_84682)), Value((3.0 * m3_84682)), Value(0.3)}; call(G.mirrorOf_3231, undefined, t200483, uint32_t(6)); });
(void)({ const Value t200484 = P15_84683; ({ const Value t200485[] = {listed({listed({Value((-15.0)), Value(5.6)}), listed({Value((-14.0)), Value(0.4), Value((-11.0)), Value((-0.2))}), listed({Value(9.0), Value((-0.2))}), listed({Value(13.0), Value(0.6), Value(16.0), Value(5.0)}), listed({Value(11.0), Value(3.4)}), listed({Value((-9.0)), Value(3.2)}), listed({Value((-10.0)), Value(5.0)})}), ({ const Value t200486 = T6_84672; ({ const Value t200487[] = {listed({Value(106.0), Value(72.0), Value(52.0)})}; invoke(t200486, NM(559), SITE(126520), t200487, uint32_t(1)); }); })}; invoke(t200484, NM(747), SITE(126521), t200485, uint32_t(2)); }); });
(void)({ const Value t200488 = P15_84683; ({ const Value t200489[] = {Value((-9.4)), Value(3.2), Value(17.0), Value(2.3), ({ const Value t200490 = T6_84672; ({ const Value t200491[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; invoke(t200490, NM(559), SITE(126522), t200491, uint32_t(1)); }); })}; invoke(t200488, NM(476), SITE(126523), t200489, uint32_t(5)); }); });
if ((m3_84682 > 0.8)) {
{ double e_84689 = 0.0;
for (; (e_84689 < 7.0); (e_84689 = (e_84689 + 1.0))) {
(void)({ const Value t200493 = P15_84683; ({ const Value t200494[] = {Value(((-8.4) + (e_84689 * 2.3))), Value(3.9), Value(1.1), Value(0.9), ({ const Value t200495[] = {K2_84670, ({ const Value t200496[] = {Value((10.0 + e_84689))}; call(r4_84673, undefined, t200496, uint32_t(1)); })}; call(G.pane7_3173, undefined, t200495, uint32_t(2)); }), Value(false)}; invoke(t200493, NM(476), SITE(126524), t200494, uint32_t(6)); }); });
} }
}
(void)f13999((-7.0), 14.0, 6.5, P15_84683, T6_84672, m3_84682, css12_84675);
(void)f13999(0.6, 19.0, 8.6, P15_84683, T6_84672, m3_84682, css12_84675);
(void)f13999(8.8, 13.0, 6.0, P15_84683, T6_84672, m3_84682, css12_84675);
if (less(get(L5_84676, NM(65), SITE(126525)), Value(0.01), 1)) {
{
(void)({ const Value t200497[] = {K2_84670, P15_84683, ({ const Value t200498 = listed({Value((-10.0)), Value((-6.0)), Value((-2.0)), Value(2.0), Value(6.0), Value(10.0)}); ({ const Value t200499[] = {Value(function(w14001, "", 1, {}, 2))}; invoke(t200498, NM(16), SITE(126526), t200499, uint32_t(1)); }); }), G.WARM15_3165, Value(1.0), Value(1.4)}; call(G.lampRow_3234, undefined, t200497, uint32_t(6)); });
(void)({ const Value t200501 = ({ const Value t200500[] = {G.WARM15_3165, Value((0.2 * num(get(L5_84676, NM(65), SITE(126527)))))}; call(css12_84675, undefined, t200500, uint32_t(2)); }); set(c2_84674, NM(27), t200501, SITE(126528)); t200501; });
for (Walk t200502(listed({Value((-8.0)), Value((-3.0)), Value(2.0), Value(7.0)})); t200502.next();) { Value a2_84691 = t200502.now();
(void)({ const Value t200503 = c2_84674; ({ const Value t200504[] = {({ const Value t200505 = P15_84683; ({ const Value t200506[] = {a2_84691}; invoke(t200505, NM(477), SITE(126529), t200506, uint32_t(1)); }); }), add(y_84680, Value(1.0)), Value(1.3), Value(7.0)}; invoke(t200503, NM(46), SITE(126530), t200504, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 102274
Value w14013(const Call& c) { (void)c;   const double a2_84810 = num(c.fn->held_()[0]); const double h4_84811 = num(c.fn->held_()[1]);  Value __84813 = c[0]; Value e_84814 = c[1]; 
return listed({listed({Value((a2_84810 - 12.0)), Value(((h4_84811 * num(e_84814)) / 7.0))}), listed({Value((a2_84810 + 12.0)), Value(((h4_84811 * num(e_84814)) / 7.0))})});
}
// mat5 103173
Value f14076(Value q2_85335, Value K2_85322, Value T6_85325) { 
return ({ const Value t202463 = K2_85322; ({ const Value t202464[] = {({ const Value t202465 = T6_85325; ({ const Value t202466[] = {q2_85335}; invoke(t202465, NM(876), SITE(127893), t202466, uint32_t(1)); }); })}; invoke(t202463, NM(555), SITE(127894), t202464, uint32_t(1)); }); });
}
// bay 105073
Value w14205(const Call& c) { (void)c;     Value high4_86285 = c[0]; Value far8_86286 = c[1]; 
return Value(function(w14206, "", 5, {far8_86286, high4_86285}, 2));
}
// function 105539
Value w14220(const Call& c) { (void)c;   const Value r4_86366 = c.fn->held_()[0];  Value a2_86375 = c[0]; 
return ({ const Value t205241[] = {add(a2_86375, Value(20.0))}; call(r4_86366, undefined, t205241, uint32_t(1)); });
}
// boma 105776
Value w14242(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86537 = c[0]; Value i_86538 = c[1]; Value T6_86539 = c[2]; 
const Value t205791 = T6_86539; needObject(t205791); Value r4_86540 = get(t205791, NM(61), SITE(129842)); Value P15_86541 = ({ const Value t205792[] = {K2_86537, T6_86539}; call(G.P02_3290, undefined, t205792, uint32_t(2)); }); Value mud_86542 = ({ const Value t205793 = T6_86539; ({ const Value t205794[] = {listed({Value(150.0), Value(124.0), Value(100.0)})}; invoke(t205793, NM(559), SITE(129843), t205794, uint32_t(1)); }); });
{ double e_86545 = 0.0;
for (; (e_86545 < 5.0); (e_86545 = (e_86545 + 1.0))) {
{
double a2_86546 = ({ double t205797 = ((-24.0) + (e_86545 * 11.0)); (t205797 + (2.0 * num(({ const Value t205796[] = {Value(e_86545)}; call(r4_86540, undefined, t205796, uint32_t(1)); })))); });
(void)({ const Value t205798 = P15_86541; ({ const Value t205799[] = {listed({listed({Value(a2_86546), Value(0.0)}), listed({Value(a2_86546), Value(1.2), Value((a2_86546 + 0.8)), Value(1.5)}), listed({Value((a2_86546 + 3.0)), Value(1.9), Value((a2_86546 + 5.6)), Value(1.5)}), listed({Value((a2_86546 + 6.4)), Value(1.2), Value((a2_86546 + 6.4)), Value(0.0)})}), mud_86542}; invoke(t205798, NM(747), SITE(129844), t205799, uint32_t(2)); }); });
(void)({ const Value t205800 = P15_86541; ({ const Value t205801[] = {listed({listed({Value((a2_86546 + 2.4)), Value(0.0)}), listed({Value((a2_86546 + 2.4)), Value(1.1)}), listed({Value((a2_86546 + 3.2)), Value(1.1)}), listed({Value((a2_86546 + 3.2)), Value(0.0)})}), ({ const Value t205802[] = {K2_86537, Value(0.6)}; call(G.shade8_3292, undefined, t205802, uint32_t(2)); })}; invoke(t205800, NM(562), SITE(129845), t205801, uint32_t(2)); }); });
if (less(get(T6_86539, NM(302), SITE(129846)), Value(3.0), 1)) {
(void)({ const Value t205803 = P15_86541; ({ const Value t205804[] = {listed({listed({listed({Value((a2_86546 + 0.4)), Value(0.7)}), listed({Value((a2_86546 + 6.0)), Value(0.8)})}), listed({listed({Value((a2_86546 + 1.0)), Value(1.2)}), listed({Value((a2_86546 + 5.6)), Value(1.2)})})}), ({ const Value t205805[] = {K2_86537, Value(0.12)}; call(G.shade8_3292, undefined, t205805, uint32_t(2)); }), Value(0.7)}; invoke(t205803, NM(210), SITE(129847), t205804, uint32_t(3)); }); });
}
}
} }
Value d_86543 = ({ const Value t205806[] = {K2_86537, get(i_86538, NM(492), SITE(129848))}; call(G.day10_3080, undefined, t205806, uint32_t(2)); }); Value l_86544 = Value(array());
{ double e_86547 = 0.0;
for (; (e_86547 < 5.0); (e_86547 = (e_86547 + 1.0))) {
(void)({ const Value t205808 = K2_86537; ({ const Value t205809[] = {((e_86547 == 3.0) ? TX(1142) : TX(1610)), Value(({ double t205810 = (num(get(i_86538, NM(103), SITE(129849))) - 14.0); (t205810 + (e_86547 * 6.4)); })), Value((num(get(i_86538, NM(493), SITE(129850))) - 1.0)), made(SHAPE(2097), {Value((truthy(double(i32(e_86547) & i32(1.0))) ? 1.0 : (-1.0))), Value((truthy(double(i32(e_86547) & i32(1.0))) ? 0.8 : 0.0)), ({ Value t205811 = get(K2_86537, NM(502), SITE(129851)); add(t205811, Value(e_86547)); }), TX(12520), Value(double(i32(e_86547) & i32(3.0)))})}; invoke(t205808, NM(1152), SITE(129852), t205809, uint32_t(4)); }); });
} }
{ double e_86548 = 0.0;
for (; (e_86548 < 40.0); (e_86548 = (e_86548 + 1.0))) {
{
double a2_86549 = ((-31.0) + (e_86548 * 1.6));
(void)({ const Value t205813 = l_86544; ({ const Value t205814[] = {listed({listed({Value(a2_86549), Value(0.0)}), listed({Value((a2_86549 + (1.3 * (num(({ const Value t205815[] = {get(i_86538, NM(492), SITE(129853)), Value(e_86548)}; call(G.hash_268, undefined, t205815, uint32_t(2)); })) - 0.3)))), Value((1.1 + (0.5 * num(({ const Value t205816[] = {Value(e_86548), get(i_86538, NM(492), SITE(129854))}; call(G.hash_268, undefined, t205816, uint32_t(2)); })))))})}), listed({listed({Value((a2_86549 + 0.6)), Value(0.0)}), listed({Value((a2_86549 - 0.5)), Value(0.9)})})}; invoke(t205813, NM(2), SITE(129855), t205814, uint32_t(2)); }); });
}
} }
(void)({ const Value t205817 = P15_86541; ({ const Value t205818[] = {l_86544, ({ const Value t205819 = T6_86539; ({ const Value t205820[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; invoke(t205819, NM(559), SITE(129856), t205820, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T6_86539, NM(302), SITE(129857))))))}; invoke(t205817, NM(210), SITE(129858), t205818, uint32_t(3)); }); });
(void)({ const Value t205821[] = {K2_86537, d_86543, Value(function(w14243, "", 0, {K2_86537, i_86538}, 2))}; call(G.show_3082, undefined, t205821, uint32_t(3)); });
if (less(get(get(K2_86537, NM(207), SITE(129859)), NM(65), SITE(129860)), Value(0.01), 1)) {
(void)({ const Value t205822[] = {K2_86537, Value((1.0 - num(d_86543))), Value(function(w14244, "", 0, {K2_86537, P15_86541}, 2))}; call(G.show_3082, undefined, t205822, uint32_t(3)); });
}
return undefined;
}
// dry 106757
Value w14351(const Call& c) { Globals& G = *now_; (void)c;     Value d_87199 = c[0]; 
return Value(((0.16 * num(({ const Value t207545[] = {d_87199}; call(G.green3_3324, undefined, t207545, uint32_t(1)); }))) - 0.42));
}
// sawgrass 109308
Value w14529(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87734 = c[0]; 
Value m3_87735 = Value(array());
{ double i_87736 = 0.0;
for (; (i_87736 < 12.0); (i_87736 = (i_87736 + 1.0))) {
{
double a2_87737 = ({ double t208669 = ((-0.5) + (i_87736 / 11.0)); (t208669 + (0.12 * (num(({ const Value t208668[] = {s2_87734, Value(i_87736)}; call(G.hash_268, undefined, t208668, uint32_t(2)); })) - 0.5))); }); double L5_87738 = (0.66 + (0.34 * num(({ const Value t208670[] = {s2_87734, Value(i_87736), Value(2.0)}; call(G.hash_268, undefined, t208670, uint32_t(3)); })))); double x_87739 = (std::sin(a2_87737) * L5_87738); double y_87740 = (std::cos(a2_87737) * L5_87738);
(void)({ const Value t208671 = m3_87735; ({ const Value t208672[] = {listed({listed({Value(((a2_87737 * 0.12) - 0.011)), Value(0.0)}), listed({Value(((x_87739 * 0.5) - 0.008)), Value((y_87740 * 0.62))}), listed({Value((x_87739 * 1.05)), Value(y_87740)}), listed({Value(((x_87739 * 0.5) + 0.012)), Value((y_87740 * 0.6))}), listed({Value(((a2_87737 * 0.12) + 0.012)), Value(0.0)})})}; invoke(t208671, NM(2), SITE(131497), t208672, uint32_t(1)); }); });
}
} }
return ({ const Value t208673[] = {m3_87735}; call(G.many3_3183, undefined, t208673, uint32_t(1)); });
}
// soft4 109328
Value w14531(const Call& c) { Globals& G = *now_; (void)c;     Value f3_87750 = c[0]; 
return ({ const Value t208687 = global(NM(50), SITE(131500)); ({ const Value t208688[] = {({ const Value t208689[] = {Value(5.0), f3_87750}; call(G.set7_3181, undefined, t208689, uint32_t(2)); }), made(SHAPE(1016), {Value(true)})}; invoke(t208687, NM(55), SITE(131501), t208688, uint32_t(2)); }); });
}
// guardtower 110610
Value w14624(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88401 = c[0]; Value q2_88402 = c[1]; Value T6_88403 = c[2]; 
const Value t210857 = T6_88403; needObject(t210857); Value r4_88404 = get(t210857, NM(61), SITE(132765)); Value m3_88405 = get(t210857, NM(302), SITE(132766)); Value P15_88406 = ({ const Value t210858[] = {K2_88401, T6_88403}; call(G.small6_3422, undefined, t210858, uint32_t(2)); }); Value f3_88407 = get(T6_88403, NM(204), SITE(132767)); Value a2_88408 = ({ Value t210860 = G.SHADE_3417; element(t210860, double(i32((num(({ const Value t210859[] = {Value(1.0)}; call(r4_88404, undefined, t210859, uint32_t(1)); })) * 6.0)) | i32(0.0))); }); Value b_88409 = ({ Value t210862 = G.PASTEL_3414; element(t210862, double(i32((num(({ const Value t210861[] = {Value(2.0)}; call(r4_88404, undefined, t210861, uint32_t(1)); })) * 8.0)) | i32(0.0))); }); bool day_2_88410 = (less(get(get(K2_88401, NM(207), SITE(132768)), NM(65), SITE(132769)), Value(0.4), 0) && less(get(get(K2_88401, NM(501), SITE(132770)), NM(489), SITE(132771)), Value(0.4), 0));
(void)({ const Value t210863 = T6_88403; ({ const Value t210864[] = {get(T6_88403, NM(7), SITE(132772)), get(T6_88403, NM(8), SITE(132773)), Value(2.4)}; invoke(t210863, NM(239), SITE(132774), t210864, uint32_t(3)); }); });
(void)({ const Value t210865 = P15_88406; ({ const Value t210866[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.3)), Value(1.7)})}), listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.3), Value(1.7)})}), listed({listed({Value((-1.5)), Value(0.1)}), listed({Value(1.3), Value(1.6)})}), listed({listed({Value(1.5), Value(0.1)}), listed({Value((-1.3)), Value(1.6)})}), listed({listed({Value(1.6), Value(1.7)}), listed({Value(3.4), Value(0.0)})}), listed({listed({Value(2.0), Value(1.7)}), listed({Value(3.8), Value(0.0)})})}), ({ const Value t210867[] = {listed({Value(226.0), Value(220.0), Value(204.0)})}; call(f3_88407, undefined, t210867, uint32_t(1)); }), Value(Jmax(1.1, (0.13 * num(m3_88405))))}; invoke(t210865, NM(210), SITE(132775), t210866, uint32_t(3)); }); });
(void)({ const Value t210868 = P15_88406; ({ const Value t210869[] = {Value((-2.0)), Value(1.6), Value(4.1), Value(0.2), ({ const Value t210870[] = {listed({Value(238.0), Value(232.0), Value(216.0)})}; call(f3_88407, undefined, t210870, uint32_t(1)); })}; invoke(t210868, NM(476), SITE(132776), t210869, uint32_t(5)); }); });
(void)({ const Value t210871 = P15_88406; ({ const Value t210872[] = {Value((-1.3)), Value(1.8), Value(2.6), Value(2.1), ({ const Value t210873[] = {b_88409}; call(f3_88407, undefined, t210873, uint32_t(1)); })}; invoke(t210871, NM(476), SITE(132777), t210872, uint32_t(5)); }); });
{ double e_88411 = 0.0;
for (; (e_88411 < 3.0); (e_88411 = (e_88411 + 1.0))) {
(void)({ const Value t210875 = P15_88406; ({ const Value t210876[] = {Value(((-1.3) + (e_88411 * 0.96))), Value(1.8), Value(0.42), Value(2.1), ({ const Value t210877[] = {a2_88408}; call(f3_88407, undefined, t210877, uint32_t(1)); }), Value(false)}; invoke(t210875, NM(476), SITE(132778), t210876, uint32_t(6)); }); });
} }
(void)({ const Value t210878 = P15_88406; ({ const Value t210879[] = {Value((-0.8)), Value(2.6), Value(1.6), Value(0.85), ({ const Value t210880 = K2_88401; ({ const Value t210881[] = {({ const Value t210882 = K2_88401; ({ const Value t210883[] = {({ const Value t210884 = get(K2_88401, NM(207), SITE(132779)); ({ const Value t210885[] = {listed({Value(64.0), Value(84.0), Value(92.0)})}; invoke(t210884, NM(193), SITE(132780), t210885, uint32_t(1)); }); }), get(get(K2_88401, NM(207), SITE(132781)), NM(104), SITE(132782)), Value(0.3)}; invoke(t210882, NM(556), SITE(132783), t210883, uint32_t(3)); }); })}; invoke(t210880, NM(555), SITE(132784), t210881, uint32_t(1)); }); }), Value(true)}; invoke(t210878, NM(476), SITE(132785), t210879, uint32_t(6)); }); });
if (less(({ const Value t210886[] = {Value(3.0)}; call(r4_88404, undefined, t210886, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t210887 = P15_88406; ({ const Value t210888[] = {listed({listed({Value((-1.9)), Value(3.7)}), listed({Value((-1.7)), Value(4.3)}), listed({Value(2.0), Value(4.6)}), listed({Value(2.2), Value(4.0)})}), ({ const Value t210889[] = {a2_88408}; call(f3_88407, undefined, t210889, uint32_t(1)); })}; invoke(t210887, NM(562), SITE(132786), t210888, uint32_t(2)); }); });
 } else { (void)({ const Value t210890 = P15_88406; ({ const Value t210891[] = {listed({listed({Value((-1.9)), Value(3.8)}), listed({Value(0.0), Value(4.9)}), listed({Value(1.9), Value(3.8)})}), ({ const Value t210892[] = {a2_88408}; call(f3_88407, undefined, t210892, uint32_t(1)); })}; invoke(t210890, NM(562), SITE(132787), t210891, uint32_t(2)); }); });
 }
(void)({ const Value t210893 = P15_88406; ({ const Value t210894[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-1.3)), Value(2.6)})}), listed({listed({Value(1.3), Value(2.6)}), listed({Value(2.1), Value(2.6)})}), listed({listed({Value(2.1), Value(1.8)}), listed({Value(2.1), Value(2.6)})}), listed({listed({Value(1.6), Value(4.3)}), listed({Value(1.6), Value(6.0)})})}), get(T6_88403, NM(190), SITE(132788))}; invoke(t210893, NM(210), SITE(132789), t210894, uint32_t(2)); }); });
(void)({ const Value t210895 = P15_88406; ({ const Value t210896[] = {listed({listed({Value(1.6), Value(6.0)}), listed({Value((2.6 + (0.1 * std::sin((num(get(K2_88401, NM(502), SITE(132790))) * 5.0))))), Value(5.75)}), listed({Value(1.6), Value(5.4)})}), ({ const Value t210897[] = {(less(({ const Value t210898[] = {Value(4.0)}; call(r4_88404, undefined, t210898, uint32_t(1)); }), Value(0.7), 0) ? listed({Value(117.0), Value(144.0), Value(95.0)}) : listed({Value(220.0), Value(186.0), Value(80.0)}))}; call(f3_88407, undefined, t210897, uint32_t(1)); }), Value(false)}; invoke(t210895, NM(562), SITE(132791), t210896, uint32_t(3)); }); });
if (day_2_88410) {
{
const Value t210903 = listOf(listed({({ const Value t210899 = P15_88406; ({ const Value t210900[] = {Value(1.7)}; invoke(t210899, NM(477), SITE(132792), t210900, uint32_t(1)); }); }), ({ const Value t210901 = P15_88406; ({ const Value t210902[] = {Value(1.8)}; invoke(t210901, NM(560), SITE(132793), t210902, uint32_t(1)); }); })})); Value x_88412 = element(t210903, 0.0); Value y_88413 = element(t210903, 1.0);
(void)({ x_88412; undefined; });
(void)({ y_88413; undefined; });
(void)({ const Value t210904 = P15_88406; ({ const Value t210905[] = {Value(1.5), Value(1.8), Value(0.3), Value(0.7), ({ const Value t210906[] = {listed({Value(200.0), Value(60.0), Value(52.0)})}; call(f3_88407, undefined, t210906, uint32_t(1)); }), Value(false)}; invoke(t210904, NM(476), SITE(132794), t210905, uint32_t(6)); }); });
(void)({ const Value t210907 = P15_88406; ({ const Value t210908[] = {Value(1.65), Value(2.66), Value(0.15), ({ const Value t210909[] = {listed({Value(186.0), Value(140.0), Value(108.0)})}; call(f3_88407, undefined, t210909, uint32_t(1)); }), Value(false)}; invoke(t210907, NM(349), SITE(132795), t210908, uint32_t(5)); }); });
}
}
(void)({ const Value t210910 = P15_88406; ({ const Value t210911[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.5)), Value(1.9)}), listed({Value((-2.2)), Value(2.1)}), listed({Value((-1.95)), Value(1.9)}), listed({Value((-2.0)), Value(0.0)})}), ({ const Value t210912[] = {listed({Value(232.0), Value(204.0), Value(96.0)})}; call(f3_88407, undefined, t210912, uint32_t(1)); })}; invoke(t210910, NM(562), SITE(132796), t210911, uint32_t(2)); }); });
return undefined;
}
// surfers 110681
Value w14631(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88461 = c[0]; Value q2_88462 = c[1]; Value T6_88463 = c[2]; 
const Value t211017 = K2_88461; needObject(t211017); Value c2_88464 = get(t211017, NM(186), SITE(132854)); Value css12_88465 = get(t211017, NM(555), SITE(132855)); Value L5_88466 = get(t211017, NM(207), SITE(132856));
{ double j_88467 = 0.0;
for (; (j_88467 < 4.0); (j_88467 = (j_88467 + 1.0))) {
{
double z_88468 = ({ Value t211019 = get(q2_88462, NM(493), SITE(132857)); (num(t211019) * (1.0 + (0.09 * j_88467))); }); double m3_88469 = ({ Value t211020 = get(K2_88461, NM(116), SITE(132858)); (num(t211020) / num(add(Value(z_88468), get(K2_88461, NM(587), SITE(132859))))); }); double t_88470 = Jmod(num(({ double t211023 = (num(get(K2_88461, NM(502), SITE(132860))) * 0.06); add(Value(t211023), ({ const Value t211021 = T6_88463; ({ const Value t211022[] = {Value(j_88467)}; invoke(t211021, NM(61), SITE(132861), t211022, uint32_t(1)); }); })); })), 1.0); bool go4_88471 = (t_88470 > 0.6); double u_88472 = ((t_88470 - 0.6) / 0.4); double X_88473 = (({ double t211024 = (num(get(q2_88462, NM(103), SITE(132862))) - 12.0); (t211024 + (j_88467 * 7.0)); }) + (go4_88471 ? (u_88472 * 26.0) : 0.0)); Value x_88474 = ({ const Value t211025 = K2_88461; ({ const Value t211026[] = {Value(X_88473), Value(z_88468)}; invoke(t211025, NM(592), SITE(132863), t211026, uint32_t(2)); }); }); double y_88475 = ({ Value t211030 = ({ const Value t211027 = K2_88461; ({ const Value t211028[] = {Value(0.0), Value(z_88468)}; invoke(t211027, NM(593), SITE(132864), t211028, uint32_t(2)); }); }); (num(t211030) - (go4_88471 ? ((0.5 * std::sin((M_PI * u_88472))) * m3_88469) : ((0.1 * m3_88469) * std::sin(num(({ Value t211029 = get(K2_88461, NM(502), SITE(132865)); add(t211029, Value(j_88467)); })))))); }); Value P15_88476 = ({ const Value t211031[] = {K2_88461, x_88474, Value(y_88475), Value(m3_88469), get(T6_88463, NM(190), SITE(132866))}; call(G.pen5_3174, undefined, t211031, uint32_t(5)); });
if (go4_88471) {
{
double a2_88478 = std::sin((M_PI * Jmin(1.0, (u_88472 * 1.1))));
(void)({ const Value t211032 = P15_88476; ({ const Value t211033[] = {listed({listed({Value((-7.0)), Value((-0.1))}), listed({Value((-2.0)), Value((1.5 * a2_88478)), Value(1.4), Value((1.1 * a2_88478))}), listed({Value(5.0), Value((0.9 * a2_88478)), Value(9.0), Value((-0.1))})}), ({ const Value t211034[] = {({ const Value t211035 = K2_88461; ({ const Value t211036[] = {({ const Value t211037 = K2_88461; ({ const Value t211038[] = {get(L5_88466, NM(579), SITE(132867)), listed({Value(90.0), Value(190.0), Value(190.0)}), Value((0.4 * num(get(L5_88466, NM(576), SITE(132868)))))}; invoke(t211037, NM(556), SITE(132869), t211038, uint32_t(3)); }); }), G.WHITE17_3410, Value((0.3 * num(get(L5_88466, NM(576), SITE(132870)))))}; invoke(t211035, NM(556), SITE(132871), t211036, uint32_t(3)); }); }), Value((0.8 * a2_88478))}; call(css12_88465, undefined, t211034, uint32_t(2)); }), Value(false)}; invoke(t211032, NM(747), SITE(132872), t211033, uint32_t(3)); }); });
(void)({ const Value t211039 = P15_88476; ({ const Value t211040[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-2.0)), Value((0.9 * a2_88478))}), listed({Value(2.0), Value((0.7 * a2_88478))})})}), ({ const Value t211041[] = {G.WHITE17_3410, Value(((0.7 * a2_88478) * (0.3 + (0.7 * num(get(L5_88466, NM(576), SITE(132873)))))))}; call(css12_88465, undefined, t211041, uint32_t(2)); }), Value(1.6)}; invoke(t211039, NM(210), SITE(132874), t211040, uint32_t(3)); }); });
}
}
(void)({ const Value t211042 = P15_88476; ({ const Value t211043[] = {listed({listed({listed({Value((-1.0)), Value(0.1)}), listed({Value(1.1), Value((go4_88471 ? 0.32 : 0.16))})})}), ({ const Value t211044 = T6_88463; ({ const Value t211045[] = {({ Value t211046 = G.SHADE_3417; element(t211046, Jmod(j_88467, 6.0)); })}; invoke(t211044, NM(204), SITE(132875), t211045, uint32_t(1)); }); }), Value(Jmax(1.3, (0.16 * m3_88469)))}; invoke(t211042, NM(210), SITE(132876), t211043, uint32_t(3)); }); });
Value skin4_88477 = ({ const Value t211047 = T6_88463; ({ const Value t211048[] = {listed({Value(184.0), Value(136.0), Value(104.0)})}; invoke(t211047, NM(204), SITE(132877), t211048, uint32_t(1)); }); });
if ((go4_88471 && (u_88472 < 0.94))) {
{
(void)({ const Value t211049 = P15_88476; ({ const Value t211050[] = {listed({listed({listed({Value((-0.35)), Value(0.3)}), listed({Value((-0.1)), Value(0.8)}), listed({Value(0.3), Value(0.35)})}), listed({listed({Value((-0.1)), Value(0.8)}), listed({Value(0.05), Value(1.35)})}), listed({listed({Value((-0.5)), Value(1.25)}), listed({Value(0.05), Value(1.25)}), listed({Value(0.55), Value(1.1)})})}), skin4_88477, Value(Jmax(1.2, (0.16 * m3_88469)))}; invoke(t211049, NM(210), SITE(132878), t211050, uint32_t(3)); }); });
(void)({ const Value t211051 = P15_88476; ({ const Value t211052[] = {Value(0.1), Value(1.55), Value(0.15), skin4_88477, Value(false)}; invoke(t211051, NM(349), SITE(132879), t211052, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t211053 = P15_88476; ({ const Value t211054[] = {listed({listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.02), Value(0.75)})})}), ({ const Value t211055 = T6_88463; ({ const Value t211056[] = {listed({Value(54.0), Value(66.0), Value(76.0)})}; invoke(t211055, NM(204), SITE(132880), t211056, uint32_t(1)); }); }), Value(Jmax(1.4, (0.26 * m3_88469)))}; invoke(t211053, NM(210), SITE(132881), t211054, uint32_t(3)); }); });
(void)({ const Value t211057 = P15_88476; ({ const Value t211058[] = {Value(0.03), Value(0.95), Value(0.15), skin4_88477, Value(false)}; invoke(t211057, NM(349), SITE(132882), t211058, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// function 112371
Value w14751(const Call& c) { (void)c;   const double X_89205 = num(c.fn->held_()[0]);  Value __89215 = c[0]; Value e_89216 = c[1]; 
return listed({listed({Value((X_89205 - 0.9)), Value((num(e_89216) * 3.0))}), listed({Value((X_89205 + 0.9)), Value(((num(e_89216) * 3.0) + 3.0))})});
}
// function 112703
Value w14778(const Call& c) { (void)c;     Value x_89416 = c[0]; 
return listed({x_89416, Value(3.2)});
}
// afloat3 113367
Value w14849(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89903 = c[0]; Value T6_89904 = c[1]; Value X_89905 = c[2]; Value z_89906 = c[3]; Value t215380 = c[4]; if (t215380.undef()) t215380 = Value(1.0); Value dir_89907 = t215380; 
(void)({ const double t215381 = 0.9; set(get(K2_89903, NM(186), SITE(135389)), NM(290), Value(t215381), SITE(135390)); t215381; });
return ({ const Value t215382[] = {K2_89903, ({ const Value t215383 = K2_89903; ({ const Value t215384[] = {X_89905, z_89906}; invoke(t215383, NM(592), SITE(135391), t215384, uint32_t(2)); }); }), ({ const Value t215385 = K2_89903; ({ const Value t215386[] = {({ const Value t215387[] = {K2_89903, X_89905}; call(G.levOf_3513, undefined, t215387, uint32_t(2)); }), z_89906}; invoke(t215385, NM(593), SITE(135392), t215386, uint32_t(2)); }); }), Value(({ Value t215388 = get(K2_89903, NM(116), SITE(135393)); (num(t215388) / num(add(z_89906, get(K2_89903, NM(587), SITE(135394))))); })), get(T6_89904, NM(190), SITE(135395)), dir_89907}; call(G.pen5_3174, undefined, t215382, uint32_t(6)); });
}
// small7 113851
Value w14899(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90200 = c[0]; Value name_90201 = c[1]; Value X_90202 = c[2]; Value z_90203 = c[3]; Value seed2_90204 = c[4]; 
double m3_90205 = ({ Value t216159 = get(K2_90200, NM(116), SITE(135830)); (num(t216159) / num(add(z_90203, get(K2_90200, NM(587), SITE(135831))))); }); Value y_90206 = ({ const Value t216160 = K2_90200; ({ const Value t216161[] = {({ const Value t216162 = get(K2_90200, NM(104), SITE(135832)); ({ const Value t216163[] = {X_90202, z_90203}; invoke(t216162, NM(81), SITE(135833), t216163, uint32_t(2)); }); }), z_90203}; invoke(t216160, NM(593), SITE(135834), t216161, uint32_t(2)); }); }); Value x_90207 = ({ const Value t216164 = K2_90200; ({ const Value t216165[] = {X_90202, z_90203}; invoke(t216164, NM(592), SITE(135835), t216165, uint32_t(2)); }); }); Value mat5_90208 = ({ const Value t216166[] = {K2_90200}; call(G.near6_3171, undefined, t216166, uint32_t(1)); });
if ((less(x_90207, Value((num(get(get(K2_90200, NM(476), SITE(135836)), NM(7), SITE(135837))) - 90.0)), 0) || less(x_90207, add(get(K2_90200, NM(595), SITE(135838)), Value(90.0)), 1))) {
return undefined;
}
(void)({ Value t216168; t216168 = ({ const Value t216169 = get(G.view6_3470, NM(1557), SITE(135839)); const Value t216170 = element(t216169, name_90201); if (t216170.none()) goto L216167; ({ const Value t216171[] = {K2_90200, made(SHAPE(2133), {X_90202, z_90203, seed2_90204, name_90201, Value(function(w14900, "r", 1, {seed2_90204}, 2))}), made(SHAPE(2134), {Value(function(w14901, "r", 1, {seed2_90204}, 2)), Value(m3_90205), x_90207, y_90206, mat5_90208, ({ const Value t216172 = K2_90200; ({ const Value t216173[] = {get(K2_90200, NM(49), SITE(135840)), Value(0.7)}; invoke(t216172, NM(555), SITE(135841), t216173, uint32_t(2)); }); }), ({ const Value t216174 = K2_90200; ({ const Value t216175[] = {get(K2_90200, NM(49), SITE(135842)), Value(0.7)}; invoke(t216174, NM(555), SITE(135843), t216175, uint32_t(2)); }); }), Value(function(w14902, "shade", 0, {}, 0)), Value(function(w14903, "at", 1, {K2_90200, z_90203}, 2)), Value(function(w14904, "field", 1, {K2_90200, z_90203}, 2))})}; call(t216170, t216169, t216171, uint32_t(3)); }); }); L216167: t216168; });
return undefined;
}
// day15 114052
Value w14921(const Call& c) { (void)c;     Value e_90278 = c[0]; 
return Value(less(get(e_90278, NM(65), SITE(135970)), Value(0.6), 0));
}
// function 114669
Value w14968(const Call& c) { Globals& G = *now_; (void)c;     Value e_90360 = c[0]; 
return ({ const Value t216462 = ({ const Value t216461 = ({ const Value t216460[] = {e_90360}; call(G.night6_3560, undefined, t216460, uint32_t(1)); }); !truthy(t216461) ? t216461 : Value(less(get(e_90360, NM(614), SITE(136019)), Value(80.0), 1)); }); !truthy(t216462) ? t216462 : Value(less(get(e_90360, NM(614), SITE(136020)), Value(170.0), 0)); });
}
// function 114928
Value w14981(const Call& c) { Globals& G = *now_; (void)c;   const Value k_90382 = c.fn->held_()[0]; const Value f3_90383 = c.fn->held_()[1]; const Value memo2_90371 = c.fn->held_()[2];  Value K2_90384 = c[0]; Value q2_90385 = c[1]; Value T6_90386 = c[2]; 
if (truthy(({ const Value t216489 = ({ const bool t216488 = (less(get(q2_90385, NM(493), SITE(136047)), Value(58.0), 1) && !truthy(({ const Value t216483 = get(G.florida_3574, NM(1552), SITE(136048)); ({ const Value t216484[] = {k_90382}; invoke(t216483, NM(84), SITE(136049), t216484, uint32_t(1)); }); }))); !t216488 ? Value(t216488) : ({ const Value t216487 = get(({ Value t216485 = get(K2_90384, NM(646), SITE(136050)); element(t216485, get(K2_90384, NM(647), SITE(136051))); }), NM(3331), SITE(136052)); truthy(t216487) ? t216487 : get(({ Value t216486 = get(K2_90384, NM(646), SITE(136053)); element(t216486, get(K2_90384, NM(649), SITE(136054))); }), NM(3331), SITE(136055)); }); }); !truthy(t216489) ? t216489 : Value(!truthy(f14979(K2_90384, q2_90385, memo2_90371))); }))) {
return undefined;
}
(void)({ const Value t216490[] = {K2_90384, q2_90385, T6_90386}; call(f3_90383, undefined, t216490, uint32_t(3)); });
return undefined;
}
// hall 115787
Value w15072(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90790 = c[0]; Value w_90791 = c[1]; Value h4_90792 = c[2]; Value sd_90793 = c[3]; 
double n3_90794 = 4.0; double W9_90795 = (num(w_90791) / n3_90794);
(void)({ const Value t217178 = B14_90790; ({ const Value t217179[] = {Value(((-num(w_90791)) / 2.0)), Value(0.0), w_90791, Value((num(h4_90792) * 0.72)), ({ Value t217180 = G.STONE3_3631; element(t217180, Jmod(num(add(sd_90793, Value(3.0))), 5.0)); })}; invoke(t217178, NM(476), SITE(136476), t217179, uint32_t(5)); }); });
{ double i_90796 = 0.0;
for (; (i_90796 < n3_90794); (i_90796 = (i_90796 + 1.0))) {
{
double x_90797 = ({ double t217182 = ((-num(w_90791)) / 2.0); (t217182 + (i_90796 * W9_90795)); });
(void)({ const Value t217183 = B14_90790; ({ const Value t217184[] = {listed({listed({Value(x_90797), Value((num(h4_90792) * 0.72))}), listed({Value((x_90797 + (W9_90795 * 0.2))), h4_90792}), listed({Value((x_90797 + W9_90795)), Value((num(h4_90792) * 0.72))})}), listed({Value(118.0), Value(126.0), Value(132.0)})}; invoke(t217183, NM(562), SITE(136477), t217184, uint32_t(2)); }); });
(void)({ const Value t217185 = B14_90790; ({ const Value t217186[] = {listed({listed({Value((x_90797 + 0.4)), Value((num(h4_90792) * 0.74))}), listed({Value((x_90797 + (W9_90795 * 0.2))), Value((num(h4_90792) * 0.97))}), listed({Value((x_90797 + (W9_90795 * 0.26))), Value((num(h4_90792) * 0.92))}), listed({Value((x_90797 + (W9_90795 * 0.1))), Value((num(h4_90792) * 0.74))})}), ({ const Value t217187 = B14_90790; ({ const Value t217188[] = {G.WARM21_3624, Value(0.9), Value(0.3)}; invoke(t217187, NM(220), SITE(136478), t217188, uint32_t(3)); }); }), Value(0.0)}; invoke(t217185, NM(562), SITE(136479), t217186, uint32_t(3)); }); });
}
} }
(void)({ const Value t217189 = B14_90790; ({ const Value t217190[] = {Value((((-num(w_90791)) / 2.0) + 1.0)), Value(((num(w_90791) / 2.0) - 1.0)), Value((num(h4_90792) * 0.4)), Value((num(h4_90792) * 0.66)), Value(4.0), Value((num(h4_90792) * 0.13)), Value(0.8), Value(0.6), sd_90793, Value(0.86)}; invoke(t217189, NM(1730), SITE(136480), t217190, uint32_t(10)); }); });
{ double i_90798 = 0.0;
for (; (i_90798 < 3.0); (i_90798 = (i_90798 + 1.0))) {
{
double x_90799 = ({ double t217192 = ((-num(w_90791)) * 0.36); (t217192 + ((i_90798 * num(w_90791)) * 0.3)); });
(void)({ const Value t217193 = B14_90790; ({ const Value t217194[] = {Value(x_90799), Value(0.0), Value((num(w_90791) * 0.16)), Value((num(h4_90792) * 0.3)), ({ const Value t217195 = B14_90790; ({ const Value t217196[] = {G.AMBER_3628, Value(0.8), Value(0.25)}; invoke(t217195, NM(220), SITE(136481), t217196, uint32_t(3)); }); }), Value(0.5)}; invoke(t217193, NM(476), SITE(136482), t217194, uint32_t(6)); }); });
}
} }
(void)({ const Value t217197 = B14_90790; ({ const Value t217198[] = {add(TX(13567), Value((1.0 + Jmod(num(sd_90793), 9.0)))), Value((num(w_90791) * 0.22)), Value((num(h4_90792) * 0.52)), Value((num(h4_90792) * 0.12)), G.WARM21_3624}; invoke(t217197, NM(39), SITE(136483), t217198, uint32_t(5)); }); });
return undefined;
}
// tea 116328
Value w15141(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91153 = c[0]; 
(void)({ const Value t217994 = get(E2_91153, NM(876), SITE(136820)); ({ const Value t217995[] = {Value((-1.0)), Value(0.7), Value(2.0), Value(0.07), ({ const Value t217996 = E2_91153; ({ const Value t217997[] = {listed({Value(190.0), Value(150.0), Value(110.0)})}; invoke(t217996, NM(178), SITE(136821), t217997, uint32_t(1)); }); }), Value(true)}; invoke(t217994, NM(476), SITE(136822), t217995, uint32_t(6)); }); });
for (Walk t217998(listed({Value((-0.8)), Value(0.75)})); t217998.next();) { Value x_91154 = t217998.now();
(void)({ const Value t217999 = get(E2_91153, NM(876), SITE(136823)); ({ const Value t218000[] = {listed({listed({listed({x_91154, Value(0.0)}), listed({x_91154, Value(0.7)})})}), ({ const Value t218001 = E2_91153; ({ const Value t218002[] = {G.POST2_3664}; invoke(t218001, NM(178), SITE(136824), t218002, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * num(get(E2_91153, NM(302), SITE(136825))))))}; invoke(t217999, NM(210), SITE(136826), t218000, uint32_t(3)); }); });
}
if (less(get(E2_91153, NM(1132), SITE(136827)), Value(0.25), 1)) {
for (Walk t218003(listed({listed({Value(1.0), Value((-1.5)), Value(1.0), TX(1463)}), listed({Value(2.0), Value(1.5), Value((-1.0)), TX(1464)})})); t218003.next();) { const Value t218004 = listOf(t218003.now()); Value k_91155 = element(t218004, 0.0); Value x_91156 = element(t218004, 1.0); Value d_91157 = element(t218004, 2.0); Value p_91158 = element(t218004, 3.0);
{
(void)({ const Value t218005 = get(E2_91153, NM(876), SITE(136828)); ({ const Value t218006[] = {Value((num(x_91156) - 0.25)), Value(0.0), Value(0.5), Value(0.45), ({ const Value t218007 = E2_91153; ({ const Value t218008[] = {listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t218007, NM(178), SITE(136829), t218008, uint32_t(1)); }); }), Value(true)}; invoke(t218005, NM(476), SITE(136830), t218006, uint32_t(6)); }); });
(void)({ const Value t218009 = E2_91153; ({ const Value t218010[] = {k_91155, x_91156, ({ Obj* t218011 = object(4); t218011->put(NM(361), p_91158); t218011->put(NM(370), d_91157); t218011->put(NM(508), Value(0.0)); copyInto(t218011, (equal(k_91155, Value(1.0)) ? made(SHAPE(2149), {TX(12919)}) : Value(0.0))); Value{t218011}; })}; invoke(t218009, NM(425), SITE(136831), t218010, uint32_t(3)); }); });
}
}
}
return undefined;
}
// crates 116445
Value w15155(const Call& c) { (void)c;     Value E2_91209 = c[0]; 
(void)({ const Value t218169 = E2_91209; ({ const Value t218170[] = {TX(2326), Value(0.0), Value(0.0), Value(3.4), Value(1.5), Value(double(i32(num(get(E2_91209, NM(495), SITE(136954)))) & i32(3.0)))}; invoke(t218169, NM(716), SITE(136955), t218170, uint32_t(6)); }); });
if (less(get(E2_91209, NM(1132), SITE(136956)), Value(0.3), 1)) {
(void)({ const Value t218171 = E2_91209; ({ const Value t218172[] = {Value(1.0), Value(1.9), made(SHAPE(2158), {TX(1375), TX(1384), Value((-1.0)), TX(11723), Value(0.0)})}; invoke(t218171, NM(425), SITE(136957), t218172, uint32_t(3)); }); });
}
return undefined;
}
// footprints 121218
Value w15429(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92475 = c[0]; Value q2_92476 = c[1]; Value T6_92477 = c[2]; 
const Value t221367 = K2_92475; needObject(t221367); Value c2_92478 = get(t221367, NM(186), SITE(138883)); Value ink2_92479 = ({ const Value t221368 = K2_92475; ({ const Value t221369[] = {G.BLACK20_3829, Value((0.34 + (0.2 * num(get(get(K2_92475, NM(207), SITE(138884)), NM(576), SITE(138885))))))}; invoke(t221368, NM(555), SITE(138886), t221369, uint32_t(2)); }); }); Value rim4_92480 = ({ const Value t221370 = K2_92475; ({ const Value t221371[] = {G.WHITE24_3828, Value((0.1 + (0.1 * num(get(get(K2_92475, NM(207), SITE(138887)), NM(576), SITE(138888))))))}; invoke(t221370, NM(555), SITE(138889), t221371, uint32_t(2)); }); });
{ double e_92481 = 0.0;
for (; (e_92481 < 17.0); (e_92481 = (e_92481 + 1.0))) {
{
double X_92482 = ({ double t221374 = ({ double t221373 = (num(get(q2_92476, NM(103), SITE(138890))) - 8.0); (t221373 + (e_92481 * 1.12)); }); (t221374 + (truthy(double(i32(e_92481) & i32(1.0))) ? 0.05 : (-0.04))); }); Value z_92483 = ({ Value t221376 = ({ Value t221375 = get(q2_92476, NM(493), SITE(138891)); add(t221375, Value((truthy(double(i32(e_92481) & i32(1.0))) ? 0.15 : (-0.15)))); }); add(t221376, Value((0.12 * std::sin((e_92481 * 0.7))))); }); Value y_92484 = ({ const Value t221377 = K2_92475; ({ const Value t221378[] = {({ const Value t221379 = get(K2_92475, NM(500), SITE(138892)); ({ const Value t221380[] = {Value(X_92482)}; invoke(t221379, NM(42), SITE(138893), t221380, uint32_t(1)); }); }), z_92483}; invoke(t221377, NM(593), SITE(138894), t221378, uint32_t(2)); }); }); double m3_92485 = ({ Value t221381 = get(K2_92475, NM(116), SITE(138895)); (num(t221381) / num(add(z_92483, get(K2_92475, NM(587), SITE(138896))))); }); Value x_92486 = ({ const Value t221382 = K2_92475; ({ const Value t221383[] = {Value(X_92482), z_92483}; invoke(t221382, NM(592), SITE(138897), t221383, uint32_t(2)); }); }); double L5_92487 = (0.36 * m3_92485); double h4_92488 = Jmax(1.0, ((0.15 * m3_92485) * 0.42));
(void)({ const Value t221384 = rim4_92480; set(c2_92478, NM(27), t221384, SITE(138898)); t221384; });
(void)({ const Value t221385 = c2_92478; invoke(t221385, NM(119), SITE(138899), nullptr, uint32_t(0)); });
(void)({ const Value t221386 = c2_92478; ({ const Value t221387[] = {x_92486, add(y_92484, Value((h4_92488 * 0.28))), Value((L5_92487 * 0.54)), Value((h4_92488 * 0.62)), Value(0.0), Value(0.0), Value(G.TAU53_3826)}; invoke(t221386, NM(324), SITE(138900), t221387, uint32_t(7)); }); });
(void)({ const Value t221388 = c2_92478; invoke(t221388, NM(204), SITE(138901), nullptr, uint32_t(0)); });
(void)({ const Value t221389 = ink2_92479; set(c2_92478, NM(27), t221389, SITE(138902)); t221389; });
(void)({ const Value t221390 = c2_92478; invoke(t221390, NM(119), SITE(138903), nullptr, uint32_t(0)); });
(void)({ const Value t221391 = c2_92478; ({ const Value t221392[] = {add(x_92486, Value((L5_92487 * 0.14))), y_92484, Value((L5_92487 * 0.36)), Value((h4_92488 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU53_3826)}; invoke(t221391, NM(324), SITE(138904), t221392, uint32_t(7)); }); });
(void)({ const Value t221393 = c2_92478; invoke(t221393, NM(204), SITE(138905), nullptr, uint32_t(0)); });
(void)({ const Value t221394 = c2_92478; invoke(t221394, NM(119), SITE(138906), nullptr, uint32_t(0)); });
(void)({ const Value t221395 = c2_92478; ({ const Value t221396[] = {Value((num(x_92486) - (L5_92487 * 0.32))), y_92484, Value((L5_92487 * 0.18)), Value((h4_92488 * 0.42)), Value(0.0), Value(0.0), Value(G.TAU53_3826)}; invoke(t221395, NM(324), SITE(138907), t221396, uint32_t(7)); }); });
(void)({ const Value t221397 = c2_92478; invoke(t221397, NM(204), SITE(138908), nullptr, uint32_t(0)); });
if ((L5_92487 > 13.0)) {
{
(void)({ const Value t221398 = rim4_92480; set(c2_92478, NM(289), t221398, SITE(138909)); t221398; });
(void)({ const double t221399 = Jmax(0.6, (L5_92487 * 0.03)); set(c2_92478, NM(290), Value(t221399), SITE(138910)); t221399; });
(void)({ const Value t221400 = c2_92478; invoke(t221400, NM(119), SITE(138911), nullptr, uint32_t(0)); });
{ double r4_92489 = (-1.0);
for (; (r4_92489 < 4.0); (r4_92489 = (r4_92489 + 1.0))) {
{
Value u_92490 = add(x_92486, Value((L5_92487 * (0.02 + (r4_92489 * 0.1)))));
(void)({ const Value t221402 = c2_92478; ({ const Value t221403[] = {u_92490, Value((num(y_92484) - (h4_92488 * 0.34)))}; invoke(t221402, NM(326), SITE(138912), t221403, uint32_t(2)); }); });
(void)({ const Value t221404 = c2_92478; ({ const Value t221405[] = {u_92490, add(y_92484, Value((h4_92488 * 0.34)))}; invoke(t221404, NM(276), SITE(138913), t221405, uint32_t(2)); }); });
}
} }
(void)({ const Value t221406 = c2_92478; invoke(t221406, NM(291), SITE(138914), nullptr, uint32_t(0)); });
}
}
}
} }
if (less(({ const Value t221407 = q2_92476; ({ const Value t221408[] = {Value(1.0)}; invoke(t221407, NM(61), SITE(138915), t221408, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t221409[] = {K2_92475, add(get(q2_92476, NM(103), SITE(138916)), Value(12.0)), get(q2_92476, NM(493), SITE(138917)), made(SHAPE(1579), {Value(1.0), (less(({ const Value t221410 = q2_92476; ({ const Value t221411[] = {Value(2.0)}; invoke(t221410, NM(61), SITE(138918), t221411, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1413) : ({ 0.0; undefined; }))})}; call(G.who_3848, undefined, t221409, uint32_t(4)); });
}
(void)({ T6_92477; undefined; });
return undefined;
}
// post2 121929
Value f15508(double d_92842, Value P211_92840, Value x_92829, double s2_92836, double w_92837, double y_92839, Value col_92834) { 
return ({ const Value t222081 = P211_92840; ({ const Value t222082[] = {listed({listed({Value((num(add(x_92829, Value((d_92842 * s2_92836)))) - w_92837)), Value(0.0)}), listed({Value((num(add(x_92829, Value(((d_92842 * s2_92836) * 0.95)))) - (w_92837 * 0.84))), Value(y_92839)}), listed({add(add(x_92829, Value(((d_92842 * s2_92836) * 0.95))), Value((w_92837 * 0.84))), Value(y_92839)}), listed({add(add(x_92829, Value((d_92842 * s2_92836))), Value(w_92837)), Value(0.0)})}), col_92834}; invoke(t222081, NM(562), SITE(139283), t222082, uint32_t(2)); }); });
}
// function 122665
Value w15562(const Call& c) { Globals& G = *now_; (void)c;   const Value o_93141 = c.fn->held_()[0];  Value K3_93142 = c[0]; Value P16_93143 = c[1]; 
return ({ Arr* t222596 = array(3); t222596->push(K3_93142); t222596->push(P16_93143); spread(t222596, o_93141); const Value t222596r = call(G.side5_3966, undefined, t222596->a, uint32_t(t222596->n)); keep(t222596); t222596r; });
}
// neon 123300
Value w15582(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93270 = c[0]; Value P15_93271 = c[1]; Value r4_93272 = c[2]; Value i_93273 = c[3]; Value G22_93274 = c[4]; Value X_93275 = c[5]; 
Value u_93276 = ({ const Value t222771[] = {Value(1.0)}; call(r4_93272, undefined, t222771, uint32_t(1)); }); double n3_93277 = (std::fabs(num(i_93273)) * 4.0);
if (less(u_93276, Value(0.1), 0)) {
{
(void)({ const Value t222772[] = {K2_93270, P15_93271, r4_93272, i_93273, G22_93274, X_93275}; call(G.cornershrineOr_3988, undefined, t222772, uint32_t(6)); });
return undefined;
}
}
if (less(u_93276, Value(0.24), 0)) {
{
(void)({ const Value t222773[] = {K2_93270, P15_93271, Value(0.2), Value((num(G22_93274) - 0.4)), i_93273, X_93275, Value((5.0 + double(i32((num(({ const Value t222774[] = {Value(2.0)}; call(r4_93272, undefined, t222774, uint32_t(1)); })) * 5.0)) | i32(0.0))))}; call(G.office_3984, undefined, t222773, uint32_t(7)); });
(void)f3851(K2_93270, P15_93271, 2.0, 9.0, (num(G22_93274) - 4.0), 8.5, i_93273);
return undefined;
}
}

if (less(u_93276, Value(0.8), 0)) {
{
double w_93280 = (less(u_93276, Value(0.5), 0) ? 0.42 : 0.5);
(void)({ const Value t222775[] = {K2_93270, X_93275, G22_93274, Value(function(w15584, "", 0, {K2_93270, P15_93271, G22_93274, Value(w_93280), Value(n3_93277), X_93275}, 2)), Value(function(w15585, "", 0, {K2_93270, P15_93271, G22_93274, Value(w_93280), Value(n3_93277), X_93275}, 2))}; call(G.pair2_3986, undefined, t222775, uint32_t(5)); });
}
} else {
(void)({ const Value t222776[] = {K2_93270, P15_93271, Value(0.0), G22_93274, Value((n3_93277 + 1.0)), X_93275, made(SHAPE(2206), {Value((7.0 + double(i32((num(({ const Value t222777[] = {Value(3.0)}; call(r4_93272, undefined, t222777, uint32_t(1)); })) * 6.0)) | i32(0.0))))})}; call(G.pencil_3982, undefined, t222776, uint32_t(7)); });
}
return undefined;
}
// function 124171
Value w15624(const Call& c) { (void)c;   const Value K2_93443 = c.fn->held_()[0]; const Value z_93445 = c.fn->held_()[1];  Value x_93451 = c[0]; 
return ({ const Value t223046 = get(K2_93443, NM(104), SITE(139702)); ({ const Value t223047[] = {x_93451, z_93445}; invoke(t223046, NM(81), SITE(139703), t223047, uint32_t(2)); }); });
}
// H7 124948
Value f15643(Value X_93606, Value K2_93592, Value z_93597) { 
return ({ const Value t223460 = K2_93592; ({ const Value t223461[] = {add(({ const Value t223462 = get(K2_93592, NM(104), SITE(139938)); ({ const Value t223463[] = {X_93606, z_93597}; invoke(t223462, NM(81), SITE(139939), t223463, uint32_t(2)); }); }), Value(1.3)), z_93597}; invoke(t223460, NM(593), SITE(139940), t223461, uint32_t(2)); }); });
}
// function 125040
Value w15649(const Call& c) { (void)c;     Value a2_93664 = c[0]; 
return listed({listed({a2_93664, Value(2.0)}), listed({a2_93664, Value(17.0)})});
}
// kiln 125208
Value w15669(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93795 = c[0]; Value i_93796 = c[1]; Value T6_93797 = c[2]; 
Value P15_93798 = ({ const Value t223958[] = {K2_93795, T6_93797}; call(G.at10_4012, undefined, t223958, uint32_t(2)); }); Value f3_93799 = ({ const Value t223959[] = {K2_93795}; call(G.near6_3171, undefined, t223959, uint32_t(1)); }); Value s2_93800 = get(i_93796, NM(492), SITE(140177)); double n3_93801 = 6.0;
(void)({ const Value t223960 = P15_93798; ({ const Value t223961[] = {listed({listed({Value((-15.0)), Value((-1.5))}), listed({Value((-10.0)), Value((-0.4)), Value((-4.0)), Value(1.6)}), listed({Value(6.0), Value(5.4), Value(13.0), Value(5.6)}), listed({Value(18.0), Value(5.6), Value(26.0), Value((-1.5))})}), ({ const Value t223962[] = {listed({Value(92.0), Value(106.0), Value(69.0)})}; call(f3_93799, undefined, t223962, uint32_t(1)); })}; invoke(t223960, NM(747), SITE(140178), t223961, uint32_t(2)); }); });
(void)({ const Value t223963 = P15_93798; ({ const Value t223964[] = {listed({listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-24.0)), Value(3.0)})}), listed({listed({Value((-19.5)), Value(0.0)}), listed({Value((-19.5)), Value(3.0)})}), listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.0)})})}), ({ const Value t223965[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_93799, undefined, t223965, uint32_t(1)); }), Value(1.2)}; invoke(t223963, NM(210), SITE(140179), t223964, uint32_t(3)); }); });
{ double e_93802 = (n3_93801 - 1.0);
for (; (e_93802 >= 0.0); (e_93802 = (e_93802 - 1.0))) {
{
double a2_93803 = ((-9.0) + (e_93802 * 3.6)); double y_93804 = (e_93802 * 1.1);
(void)({ const Value t223967 = P15_93798; ({ const Value t223968[] = {listed({listed({Value((a2_93803 - 2.0)), Value((y_93804 - 1.0))}), listed({Value((a2_93803 - 2.0)), Value((y_93804 + 1.6)), Value((a2_93803 - 1.0)), Value((y_93804 + 2.4))}), listed({Value((a2_93803 + 0.4)), Value((y_93804 + 3.2)), Value((a2_93803 + 1.7)), Value((y_93804 + 2.2))}), listed({Value((a2_93803 + 2.6)), Value((y_93804 + 1.2)), Value((a2_93803 + 2.6)), Value((y_93804 - 1.0))})}), ({ const Value t223969[] = {listed({Value(172.0), Value(120.0), Value(92.0)})}; call(f3_93799, undefined, t223969, uint32_t(1)); })}; invoke(t223967, NM(747), SITE(140180), t223968, uint32_t(2)); }); });
(void)({ const Value t223970 = P15_93798; ({ const Value t223971[] = {listed({listed({Value((a2_93803 - 0.5)), Value((y_93804 - 0.4))}), listed({Value((a2_93803 - 0.5)), Value((y_93804 + 0.8)), Value((a2_93803 + 0.2)), Value((y_93804 + 0.9))}), listed({Value((a2_93803 + 0.9)), Value((y_93804 + 0.8)), Value((a2_93803 + 0.9)), Value((y_93804 - 0.4))})}), ({ const Value t223972 = K2_93795; ({ const Value t223973[] = {({ const Value t223974 = K2_93795; ({ const Value t223975[] = {({ const Value t223976 = get(K2_93795, NM(207), SITE(140181)); ({ const Value t223977[] = {listed({Value(60.0), Value(44.0), Value(38.0)})}; invoke(t223976, NM(193), SITE(140182), t223977, uint32_t(1)); }); }), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((less(({ const Value t223978 = T6_93797; ({ const Value t223979[] = {Value(1.0)}; invoke(t223978, NM(61), SITE(140183), t223979, uint32_t(1)); }); }), Value(0.5), 0) ? 0.75 : 0.1))}; invoke(t223974, NM(556), SITE(140184), t223975, uint32_t(3)); }); })}; invoke(t223972, NM(555), SITE(140185), t223973, uint32_t(1)); }); })}; invoke(t223970, NM(747), SITE(140186), t223971, uint32_t(2)); }); });
}
} }
(void)({ const Value t223980 = P15_93798; ({ const Value t223981[] = {listed({listed({Value((-13.0)), Value(5.4)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(13.0), Value(11.8)}), listed({Value(14.0), Value(10.8)})}), ({ const Value t223982[] = {listed({Value(98.0), Value(94.0), Value(92.0)})}; call(f3_93799, undefined, t223982, uint32_t(1)); })}; invoke(t223980, NM(562), SITE(140187), t223981, uint32_t(2)); }); });
(void)({ const Value t223983 = P15_93798; ({ const Value t223984[] = {listed({listed({listed({Value((-12.0)), Value(0.0)}), listed({Value((-12.0)), Value(5.6)})}), listed({listed({Value((-4.0)), Value(1.0)}), listed({Value((-4.0)), Value(7.0)})}), listed({listed({Value(4.0), Value(3.0)}), listed({Value(4.0), Value(9.0)})}), listed({listed({Value(12.0), Value(5.0)}), listed({Value(12.0), Value(11.0)})})}), ({ const Value t223985[] = {element(G.WOOD5_4001, 0.0)}; call(f3_93799, undefined, t223985, uint32_t(1)); }), Value(1.4)}; invoke(t223983, NM(210), SITE(140188), t223984, uint32_t(3)); }); });
(void)({ const Value t223986 = P15_93798; ({ const Value t223987[] = {Value(13.0), Value(4.0), Value(2.6), Value(13.0), ({ const Value t223988[] = {listed({Value(164.0), Value(104.0), Value(82.0)})}; call(f3_93799, undefined, t223988, uint32_t(1)); })}; invoke(t223986, NM(476), SITE(140189), t223987, uint32_t(5)); }); });
(void)({ const Value t223989[] = {K2_93795, P15_93798, Value(14.3), Value(17.0), Value(1.3), Value(12.0), Value(0.8), s2_93800, listed({Value(120.0), Value(116.0), Value(112.0)})}; call(G.steam_3953, undefined, t223989, uint32_t(9)); });
{ double y_93805 = 0.0;
for (; (y_93805 < 3.0); (y_93805 = (y_93805 + 1.0))) {
{
(void)({ const Value t223991 = P15_93798; ({ const Value t223992[] = {Value((-24.0)), Value((0.5 + (y_93805 * 0.9))), Value(9.0), Value(0.1), ({ const Value t223993[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_93799, undefined, t223993, uint32_t(1)); }), Value(false)}; invoke(t223991, NM(476), SITE(140190), t223992, uint32_t(6)); }); });
{ double e_93806 = 0.0;
for (; (e_93806 < 10.0); (e_93806 = (e_93806 + 1.0))) {
(void)({ const Value t223995 = P15_93798; ({ const Value t223996[] = {listed({listed({Value(((-23.7) + (e_93806 * 0.9))), Value((0.6 + (y_93805 * 0.9)))}), listed({Value(((-23.9) + (e_93806 * 0.9))), Value((1.0 + (y_93805 * 0.9))), Value(((-23.5) + (e_93806 * 0.9))), Value((1.15 + (y_93805 * 0.9)))}), listed({Value(((-23.2) + (e_93806 * 0.9))), Value((1.15 + (y_93805 * 0.9)))}), listed({Value(((-22.9) + (e_93806 * 0.9))), Value((1.0 + (y_93805 * 0.9))), Value(((-23.1) + (e_93806 * 0.9))), Value((0.6 + (y_93805 * 0.9)))})}), ({ const Value t223997[] = {({ Value t224000 = listed({listed({Value(120.0), Value(146.0), Value(140.0)}), listed({Value(146.0), Value(96.0), Value(66.0)}), listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(70.0), Value(88.0), Value(120.0)})}); element(t224000, ({ const Value t223998[] = {add(Value(({ double t223999 = (e_93806 * 3.0); (t223999 + y_93805); })), s2_93800), Value(4.0)}; call(G.mod2_3958, undefined, t223998, uint32_t(2)); })); })}; call(f3_93799, undefined, t223997, uint32_t(1)); }), Value(false)}; invoke(t223995, NM(747), SITE(140191), t223996, uint32_t(3)); }); });
} }
}
} }
return undefined;
}
// flowerfield 125315
Value w15676(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93872 = c[0]; Value i_93873 = c[1]; Value T6_93874 = c[2]; 
Value P15_93875 = ({ const Value t224206[] = {K2_93872, T6_93874}; call(G.at10_4012, undefined, t224206, uint32_t(2)); }); const Value t224207 = K2_93872; needObject(t224207); Value c2_93876 = get(t224207, NM(186), SITE(140292)); Value L5_93877 = get(t224207, NM(207), SITE(140293)); Value d_93878 = ({ const Value t224208[] = {K2_93872}; call(G.dayOf2_3892, undefined, t224208, uint32_t(1)); }); Value s2_93879 = get(i_93873, NM(492), SITE(140294)); Value now4_93880 = ({ const Value t224209 = listed({listed({Value(62.0), Value(108.0), listed({Value(236.0), Value(208.0), Value(60.0)}), TX(13699)}), listed({Value(104.0), Value(156.0), listed({Value(226.0), Value(110.0), Value(170.0)}), TX(13700)}), listed({Value(166.0), Value(206.0), listed({Value(142.0), Value(112.0), Value(196.0)}), TX(13701)}), listed({Value(204.0), Value(240.0), listed({Value(240.0), Value(186.0), Value(44.0)}), TX(13702)}), listed({Value(262.0), Value(306.0), listed({Value(232.0), Value(150.0), Value(190.0)}), TX(13703)})}); ({ const Value t224210[] = {Value(function(w15677, "", 1, {d_93878}, 2))}; invoke(t224209, NM(208), SITE(140295), t224210, uint32_t(1)); }); }); double W9_93881 = 27.0;
(void)({ const Value t224211 = P15_93875; ({ const Value t224212[] = {listed({listed({Value((-W9_93881)), Value(0.0)}), listed({Value(((-W9_93881) + 4.0)), Value(3.0)}), listed({Value((W9_93881 - 4.0)), Value(3.0)}), listed({Value(W9_93881), Value(0.0)}), listed({Value((W9_93881 + 2.0)), Value((-1.0))}), listed({Value(((-W9_93881) - 2.0)), Value((-1.0))})}), ({ const Value t224213 = K2_93872; ({ const Value t224214[] = {({ const Value t224215 = K2_93872; ({ const Value t224216[] = {({ const Value t224217 = K2_93872; ({ const Value t224218[] = {({ const Value t224219 = L5_93877; ({ const Value t224220[] = {(truthy(now4_93880) ? listed({Value(102.0), Value(120.0), Value(74.0)}) : listed({Value(126.0), Value(112.0), Value(84.0)}))}; invoke(t224219, NM(193), SITE(140296), t224220, uint32_t(1)); }); })}; invoke(t224217, NM(584), SITE(140297), t224218, uint32_t(1)); }); }), get(L5_93877, NM(104), SITE(140298)), Value(0.1)}; invoke(t224215, NM(556), SITE(140299), t224216, uint32_t(3)); }); })}; invoke(t224213, NM(555), SITE(140300), t224214, uint32_t(1)); }); }), Value(false)}; invoke(t224211, NM(562), SITE(140301), t224212, uint32_t(3)); }); });
if (truthy(now4_93880)) {
{
Value q2_93883 = element(now4_93880, 2.0); double a2_93884 = ({ Value t224223 = ({ const Value t224221[] = {d_93878, element(now4_93880, 0.0), add(element(now4_93880, 0.0), Value(9.0))}; call(G.ease_267, undefined, t224221, uint32_t(3)); }); Jmin(Jmin(1.0, num(t224223)), (1.0 - num(({ const Value t224222[] = {d_93878, Value((num(element(now4_93880, 1.0)) - 8.0)), element(now4_93880, 1.0)}; call(G.ease_267, undefined, t224222, uint32_t(3)); })))); });
{ double y_93885 = 0.0;
for (; (y_93885 < 7.0); (y_93885 = (y_93885 + 1.0))) {
{
(void)({ const Value t224225 = c2_93876; invoke(t224225, NM(119), SITE(140302), nullptr, uint32_t(0)); });
{ double e_93886 = 0.0;
for (; (e_93886 < 90.0); (e_93886 = (e_93886 + 1.0))) {
{
double x_93887 = ({ double t224230 = ((-W9_93881) + (({ double t224229 = ((W9_93881 * 2.0) - (y_93885 * 1.1)); (t224229 * num(({ double t224228 = e_93886; add(Value(t224228), ({ const Value t224227[] = {s2_93879, Value(e_93886), Value(y_93885)}; call(G.hash_268, undefined, t224227, uint32_t(3)); })); }))); }) / 90.0)); (t224230 + (y_93885 * 0.55)); }); double yy_93888 = ({ double t224232 = ((-0.9) + (y_93885 * 0.62)); (t224232 + (0.2 * num(({ const Value t224231[] = {s2_93879, Value(e_93886), Value((y_93885 + 9.0))}; call(G.hash_268, undefined, t224231, uint32_t(3)); })))); }); double R6_93889 = Jmax(1.0, ({ double t224233 = (0.26 - (0.018 * y_93885)); (t224233 * num(get(P15_93875, NM(302), SITE(140303)))); }));
(void)({ const Value t224234 = c2_93876; ({ const Value t224235[] = {add(({ const Value t224236 = P15_93875; ({ const Value t224237[] = {Value(x_93887)}; invoke(t224236, NM(477), SITE(140304), t224237, uint32_t(1)); }); }), Value(R6_93889)), ({ const Value t224238 = P15_93875; ({ const Value t224239[] = {Value(yy_93888)}; invoke(t224238, NM(560), SITE(140305), t224239, uint32_t(1)); }); })}; invoke(t224234, NM(326), SITE(140306), t224235, uint32_t(2)); }); });
(void)({ const Value t224240 = c2_93876; ({ const Value t224241[] = {({ const Value t224242 = P15_93875; ({ const Value t224243[] = {Value(x_93887)}; invoke(t224242, NM(477), SITE(140307), t224243, uint32_t(1)); }); }), ({ const Value t224244 = P15_93875; ({ const Value t224245[] = {Value(yy_93888)}; invoke(t224244, NM(560), SITE(140308), t224245, uint32_t(1)); }); }), Value(R6_93889), Value(0.0), Value(G.TAU54_3883)}; invoke(t224240, NM(275), SITE(140309), t224241, uint32_t(5)); }); });
}
} }
(void)({ const Value t224254 = ({ const Value t224246 = K2_93872; ({ const Value t224247[] = {({ const Value t224248 = K2_93872; ({ const Value t224249[] = {({ const Value t224250 = L5_93877; ({ const Value t224251[] = {({ const Value t224252 = K2_93872; ({ const Value t224253[] = {q2_93883, (truthy(double(i32(y_93885) & i32(1.0))) ? G.BLACK21_3887 : G.WHITE25_3884), Value(0.08)}; invoke(t224252, NM(556), SITE(140310), t224253, uint32_t(3)); }); })}; invoke(t224250, NM(193), SITE(140311), t224251, uint32_t(1)); }); }), get(L5_93877, NM(104), SITE(140312)), Value(0.12)}; invoke(t224248, NM(556), SITE(140313), t224249, uint32_t(3)); }); }), Value(a2_93884)}; invoke(t224246, NM(555), SITE(140314), t224247, uint32_t(2)); }); }); set(c2_93876, NM(27), t224254, SITE(140315)); t224254; });
(void)({ const Value t224255 = c2_93876; invoke(t224255, NM(204), SITE(140316), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t224256 = listed({Value(250.0), Value(246.0), Value(236.0)}); f3966(K2_93872, P15_93875, (W9_93881 - 1.0), 2.8, t224256, element(now4_93880, 3.0), undefined); });
}
}
if (truthy(({ const Value t224257 = now4_93880; !truthy(t224257) ? t224257 : Value(less(get(L5_93877, NM(576), SITE(140317)), Value(0.4), 1)); }))) {
(void)({ const Value t224258[] = {K2_93872, get(i_93873, NM(103), SITE(140318)), Value((num(get(i_93873, NM(493), SITE(140319))) - 1.0)), Value(4.0), s2_93879, Value(30.0), made(SHAPE(181), {TX(1075)})}; call(G.crowd3_4014, undefined, t224258, uint32_t(7)); });
}
return undefined;
}
// plain8 125789
Value w15720(const Call& c) { (void)c;     Value q2_94216 = c[0]; 
return Value((((less(get(q2_94216, NM(58), SITE(140835)), Value(0.5), 1) && less(get(q2_94216, NM(126), SITE(140836)), Value(1.02), 0)) && less(get(q2_94216, NM(302), SITE(140837)), Value(1.02), 0)) && equal(get(q2_94216, NM(4), SITE(140838)), Value(0.0))));
}
// P28 125997
Value w15727(const Call& c) { (void)c;     Value o_94262 = c[0]; 
for (Keys t225342(o_94262); t225342.next();) { Value k_94263 = t225342.now();
if ((((((((equal(k_94263, TX(74)) || equal(k_94263, TX(975))) || equal(k_94263, TX(249))) || equal(k_94263, TX(774))) || equal(k_94263, TX(11864))) || equal(k_94263, TX(295))) && equal(Value(kindOf(element(o_94262, k_94263))), TX(523))) && !equal(Value(kindOf(globalOr(NM(274)))), TX(0)))) {
{
(void)({ const Value t225344 = o_94262; Value t225343 = get(t225344, NM(1061), SITE(140884)); if (!truthy(t225343)) { t225343 = get(o_94262, NM(140), SITE(140886)); set(t225344, NM(1061), t225343, SITE(140885)); } t225343; });
(void)({ const Value t225346 = ({ const Value t225345[] = {element(o_94262, k_94263)}; construct(global(NM(274), SITE(140887)), t225345, uint32_t(1)); }); put(o_94262, k_94263, t225346); t225346; });
}
}
}
return o_94262;
}
// netpile 126832
Value w15825(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94872 = c[0]; Value q2_94873 = c[1]; Value T6_94874 = c[2]; 
Value P15_94875 = ({ const Value t227143[] = {K2_94872, T6_94874}; call(G.at11_4051, undefined, t227143, uint32_t(2)); }); Value f3_94876 = ({ const Value t227144[] = {K2_94872}; call(G.near6_3171, undefined, t227144, uint32_t(1)); });
(void)({ const Value t227145 = T6_94874; ({ const Value t227146[] = {get(T6_94874, NM(7), SITE(141951)), get(T6_94874, NM(8), SITE(141952)), Value(1.6)}; invoke(t227145, NM(239), SITE(141953), t227146, uint32_t(3)); }); });
(void)({ const Value t227147 = P15_94875; ({ const Value t227148[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.3)), Value(0.8), Value((-0.2)), Value(0.9)}), listed({Value(0.8), Value(0.95), Value(1.5), Value(0.0)})}), ({ const Value t227149[] = {listed({Value(70.0), Value(130.0), Value(150.0)})}; call(f3_94876, undefined, t227149, uint32_t(1)); })}; invoke(t227147, NM(747), SITE(141954), t227148, uint32_t(2)); }); });
(void)({ const Value t227150 = P15_94875; ({ const Value t227151[] = {listed({listed({listed({Value((-1.2)), Value(0.3)}), listed({Value(0.9), Value(0.4)})}), listed({listed({Value((-0.8)), Value(0.6)}), listed({Value(0.6), Value(0.7)})})}), ({ const Value t227152[] = {listed({Value(50.0), Value(100.0), Value(120.0)})}; call(f3_94876, undefined, t227152, uint32_t(1)); }), Value(0.8)}; invoke(t227150, NM(210), SITE(141955), t227151, uint32_t(3)); }); });
{ double e_94877 = 0.0;
for (; (e_94877 < 5.0); (e_94877 = (e_94877 + 1.0))) {
(void)({ const Value t227154 = P15_94875; ({ const Value t227155[] = {Value(((-1.0) + (e_94877 * 0.5))), Value((0.5 + (0.2 * double(i32(e_94877) & i32(1.0))))), Value(0.13), ({ const Value t227156[] = {listed({Value(236.0), Value(120.0), Value(50.0)})}; call(f3_94876, undefined, t227156, uint32_t(1)); }), Value(false)}; invoke(t227154, NM(349), SITE(141956), t227155, uint32_t(5)); }); });
} }
{ double e_94878 = 0.0;
for (; (e_94878 < 3.0); (e_94878 = (e_94878 + 1.0))) {
(void)({ const Value t227158 = P15_94875; ({ const Value t227159[] = {Value((1.8 + (e_94878 * 0.1))), Value((e_94878 * 0.3)), Value(0.8), Value(0.28), ({ const Value t227160[] = {({ Value t227161 = listed({listed({Value(70.0), Value(120.0), Value(180.0)}), listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(230.0), Value(190.0), Value(60.0)})}); element(t227161, e_94878); })}; call(f3_94876, undefined, t227160, uint32_t(1)); })}; invoke(t227158, NM(476), SITE(141957), t227159, uint32_t(5)); }); });
} }
(void)({ const Value t227162 = P15_94875; ({ const Value t227163[] = {Value((-2.2)), Value(0.26), Value(0.26), ({ const Value t227164[] = {listed({Value(120.0), Value(180.0), Value(170.0)})}; call(f3_94876, undefined, t227164, uint32_t(1)); })}; invoke(t227162, NM(349), SITE(141958), t227163, uint32_t(4)); }); });
return undefined;
}
// species 127702
Value w15918(const Call& c) { (void)c;     Value r4_95320 = c[0]; 
return (less(r4_95320, Value(0.55), 0) ? listed({TX(2439), Value(5.0), Value(9.0)}) : (less(r4_95320, Value(0.8), 0) ? listed({TX(2445), Value(6.0), Value(10.0)}) : listed({TX(1820), Value(5.0), Value(7.0)})));
}
// back 128347
Value w15944(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_95387 = c[0]; 
while (less(get(self, NM(302), SITE(142501)), m3_95387, 1)) {
{
double N8_95388 = 1000.0; double m0_95389 = (num(get(self, NM(302), SITE(142502))) - N8_95388);
if (less(add(get(self, NM(171), SITE(142503)), Value(m0_95389)), Value(1.0), 0)) {
(void)({ const Value t228260 = self; ({ const Value t228261[] = {Value((N8_95388 + (G.BLOCK2_4131 * 4.0))), Value(0.0)}; invoke(t228260, NM(673), SITE(142504), t228261, uint32_t(2)); }); });
}
Value i0_95390 = add(get(self, NM(171), SITE(142505)), Value(m0_95389)); Value s2_95391 = ({ Value t228262 = get(self, NM(486), SITE(142506)); add(t228262, Value((m0_95389 * G.STEP9_4130))); });
(void)({ const Value t228263 = ({ const Value t228267 = self; ({ const Value t228268[] = {s2_95391}; invoke(t228267, NM(1134), SITE(142509), t228268, uint32_t(1)); }); }); const Value t228264 = listOf(t228263); ({ const Value t228265 = element(t228264, 0.0); put(get(self, NM(1502), SITE(142507)), i0_95390, t228265); t228265; }); ({ const Value t228266 = element(t228264, 1.0); put(get(self, NM(1195), SITE(142508)), i0_95390, t228266); t228266; }); t228263; });
{ double n3_95392 = 1.0;
for (; (n3_95392 < N8_95388); (n3_95392 = (n3_95392 + 1.0))) {
{
Value i_95393 = add(i0_95390, Value(n3_95392));
Value a0_95394 = ({ Value t228270 = get(self, NM(1502), SITE(142510)); element(t228270, (num(i_95393) - 1.0)); }); Value want_95395 = ({ const Value t228271 = self; ({ const Value t228272[] = {add(s2_95391, Value(({ double t228273 = n3_95392; (t228273 * G.STEP9_4130); })))}; invoke(t228271, NM(3374), SITE(142511), t228272, uint32_t(1)); }); }); Value was_95396 = ({ const Value t228274 = self; ({ const Value t228275[] = {Value(({ Value t228277 = add(s2_95391, Value(({ double t228276 = n3_95392; (t228276 * G.STEP9_4130); }))); (num(t228277) - G.STEP9_4130); }))}; invoke(t228274, NM(3374), SITE(142512), t228275, uint32_t(1)); }); });
(void)({ Value t228282 = get(self, NM(1195), SITE(142515)); ({ const Value t228281 = (truthy(get(self, NM(1746), SITE(142514))) ? ({ const Value t228278[] = {a0_95394, want_95395, was_95396}; call(G.steer2_4142, undefined, t228278, uint32_t(3)); }) : ({ const Value t228279[] = {({ Value t228280 = get(self, NM(1195), SITE(142513)); element(t228280, (num(i_95393) - 1.0)); }), a0_95394, want_95395, was_95396}; call(G.turn3_4136, undefined, t228279, uint32_t(4)); })); put(t228282, i_95393, t228281); t228281; }); });
(void)({ Value t228287 = get(self, NM(1502), SITE(142518)); ({ const Value t228286 = ({ Value t228285 = ({ Value t228283 = get(self, NM(1502), SITE(142516)); element(t228283, (num(i_95393) - 1.0)); }); add(t228285, Value(({ Value t228284 = element(get(self, NM(1195), SITE(142517)), i_95393); (num(t228284) * G.STEP9_4130); }))); }); put(t228287, i_95393, t228286); t228286; }); });
}
} }
{ Value i_95397 = add(i0_95390, Value(N8_95388));
for (; less(i_95397, i0_95390, 1); (i_95397 = Value((num(i_95397) - 1.0)))) {
{
double a2_95398 = (num(({ Value t228291 = ({ Value t228289 = get(self, NM(1502), SITE(142519)); element(t228289, i_95397); }); add(t228291, ({ Value t228290 = get(self, NM(1502), SITE(142520)); element(t228290, (num(i_95397) - 1.0)); })); })) / 2.0);
(void)({ Value t228295 = get(self, NM(477), SITE(142522)); double t228296 = (num(i_95397) - 1.0); ({ const double t228294 = ({ Value t228293 = ({ Value t228292 = get(self, NM(477), SITE(142521)); element(t228292, i_95397); }); (num(t228293) - (std::sin(a2_95398) * G.STEP9_4130)); }); put(t228295, Value(t228296), Value(t228294)); t228294; }); });
(void)({ Value t228300 = get(self, NM(867), SITE(142524)); double t228301 = (num(i_95397) - 1.0); ({ const Value t228299 = ({ Value t228298 = ({ Value t228297 = get(self, NM(867), SITE(142523)); element(t228297, i_95397); }); add(t228298, Value((std::cos(a2_95398) * G.STEP9_4130))); }); put(t228300, Value(t228301), t228299); t228299; }); });
if (truthy(get(self, NM(1746), SITE(142525)))) {
{
(void)({ Value t228305 = get(self, NM(876), SITE(142527)); double t228306 = (num(i_95397) - 1.0); ({ const double t228304 = ({ Value t228303 = ({ Value t228302 = get(self, NM(876), SITE(142526)); element(t228302, i_95397); }); (num(t228303) - (a2_95398 * G.STEP9_4130)); }); put(t228305, Value(t228306), Value(t228304)); t228304; }); });
(void)({ Value t228318 = get(self, NM(1253), SITE(142532)); double t228319 = (num(i_95397) - 1.0); ({ const double t228317 = ({ double t228316 = ({ Value t228310 = ({ Value t228307 = get(self, NM(1253), SITE(142528)); element(t228307, i_95397); }); (num(t228310) - ({ Value t228309 = ({ Value t228308 = get(self, NM(876), SITE(142529)); element(t228308, (num(i_95397) - 1.0)); }); (num(t228309) * G.STEP9_4130); })); }); (t228316 - (({ double t228315 = ({ Value t228314 = ({ double t228313 = (2.0 * num(({ Value t228311 = get(self, NM(1502), SITE(142530)); element(t228311, (num(i_95397) - 1.0)); }))); add(Value(t228313), ({ Value t228312 = get(self, NM(1502), SITE(142531)); element(t228312, i_95397); })); }); (num(t228314) * G.STEP9_4130); }); (t228315 * G.STEP9_4130); }) / 6.0)); }); put(t228318, Value(t228319), Value(t228317)); t228317; }); });
(void)({ Value t228327 = get(self, NM(1071), SITE(142536)); double t228328 = (num(i_95397) - 1.0); ({ const double t228326 = ({ Value t228325 = ({ Value t228320 = get(self, NM(1071), SITE(142533)); element(t228320, i_95397); }); (num(t228325) - ({ double t228324 = (num(({ Value t228323 = ({ Value t228321 = get(self, NM(477), SITE(142534)); element(t228321, i_95397); }); add(t228323, ({ Value t228322 = get(self, NM(477), SITE(142535)); element(t228322, (num(i_95397) - 1.0)); })); })) / 2.0); (t228324 * G.STEP9_4130); })); }); put(t228327, Value(t228328), Value(t228326)); t228326; }); });
(void)({ Value t228336 = get(self, NM(789), SITE(142540)); double t228337 = (num(i_95397) - 1.0); ({ const double t228335 = ({ Value t228334 = ({ Value t228329 = get(self, NM(789), SITE(142537)); element(t228329, i_95397); }); (num(t228334) - ({ double t228333 = (num(({ Value t228332 = ({ Value t228330 = get(self, NM(867), SITE(142538)); element(t228330, i_95397); }); add(t228332, ({ Value t228331 = get(self, NM(867), SITE(142539)); element(t228331, (num(i_95397) - 1.0)); })); })) / 2.0); (t228333 * G.STEP9_4130); })); }); put(t228336, Value(t228337), Value(t228335)); t228335; }); });
}
}
}
} }
(void)({ const double t228338 = m0_95389; set(self, NM(302), Value(t228338), SITE(142541)); t228338; });
}
}
return undefined;
}
// beside 128490
Value w15958(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_95465 = c[0]; Value z_95466 = c[1]; Value s2_95467 = c[2]; 
if (truthy(get(self, NM(1746), SITE(142667)))) {
return ({ const Value t228503 = self; ({ const Value t228504[] = {x_95465, z_95466, s2_95467}; invoke(t228503, NM(3377), SITE(142668), t228504, uint32_t(3)); }); });
}
double l_95468 = 0.0;
{ double e_95469 = 0.0;
for (; (e_95469 < 7.0); (e_95469 = (e_95469 + 1.0))) {
{
Value p_95470 = ({ const Value t228506 = self; ({ const Value t228507[] = {s2_95467, G.P11_4144}; invoke(t228506, NM(81), SITE(142669), t228507, uint32_t(2)); }); }); double c2_95471 = std::cos(num(get(p_95470, NM(60), SITE(142670)))); double n3_95472 = std::sin(num(get(p_95470, NM(60), SITE(142671)))); double dx_95473 = (num(x_95465) - num(get(p_95470, NM(7), SITE(142672)))); double dz_95474 = (num(z_95466) - num(get(p_95470, NM(493), SITE(142673)))); double d_95475 = ((dx_95473 * n3_95472) - (dz_95474 * c2_95471));
(void)(l_95468 = ((dx_95473 * c2_95471) + (dz_95474 * n3_95472)));
if ((std::fabs(d_95475) < 0.01)) {
break;
}
(void)(s2_95467 = ({ Value t228510 = s2_95467; add(t228510, ({ const Value t228508[] = {Value((d_95475 / Jmax(0.12, (1.0 - ({ Value t228509 = get(p_95470, NM(152), SITE(142674)); (num(t228509) * l_95468); }))))), Value((-60.0)), Value(60.0)}; call(G.clamp4_264, undefined, t228508, uint32_t(3)); })); }));
}
} }
return listed({s2_95467, Value(l_95468)});
}
// function 128607
Value w15974(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_95550 = c[0]; 
if (less(get(self, NM(1063), SITE(142750)), Value(0.02), 1)) {
(void)({ const double t228614 = ({ Value t228613 = ({ const Value t228612 = get(o_95550, NM(1063), SITE(142751)); truthy(t228612) ? t228612 : Value(0.0); }); Jmax(num(t228613), num(get(self, NM(1063), SITE(142752)))); }); set(o_95550, NM(1063), Value(t228614), SITE(142753)); t228614; });
}
return undefined;
}
// function 128903
Value w16019(const Call& c) { (void)c;   const Value S44_95742 = c.fn->held_()[0]; const Value W9_95743 = c.fn->held_()[1];  Value o_95753 = c[0]; 
return f16015(({ const Value t228972[] = {o_95753}; call(S44_95742, undefined, t228972, uint32_t(1)); }), W9_95743);
}
// function 129016
Value w16023(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value Z7_95765 = c.fn->held_()[0];  Value K2_95767 = c[0]; 
(void)({ const Value t228981 = get(K2_95767, NM(104), SITE(143086)); set(self, NM(104), t228981, SITE(143087)); t228981; });
{ double i_95768 = 6.0;
for (; (i_95768 < 12.0); (i_95768 = (i_95768 + 1.0))) {
(void)({ Value t228986 = get(self, NM(3388), SITE(143089)); double t228987 = i_95768; ({ const Value t228985 = ({ const Value t228983 = K2_95767; ({ const Value t228984[] = {Value(i_95768), element(Z7_95765, i_95768)}; invoke(t228983, NM(552), SITE(143088), t228984, uint32_t(2)); }); }); put(t228986, Value(t228987), t228985); t228985; }); });
} }
return Value(1.0);
}
// p 131046
Value f16136(double e_96361, double r4_96362, double y_96363, Value a2_96348, double m3_96350, double N8_96354, double O2_96351) { 
return ({ const Value t229819[] = {Value((m3_96350 + (r4_96362 * std::cos((((e_96361 / N8_96354) * 2.0) * M_PI))))), Value((O2_96351 + (r4_96362 * std::sin((((e_96361 / N8_96354) * 2.0) * M_PI))))), Value(y_96363)}; call(a2_96348, undefined, t229819, uint32_t(3)); });
}
// function 136102
Value w16524(const Call& c) { (void)c;     Value f3_98513 = c[0]; 
return add(get(f3_98513, NM(1788), SITE(146056)), Value(0.8));
}
// function 136177
Value w16538(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_98597 = c.fn->held_()[0];  Value i_98598 = c[0]; 
return Value(({ double t234472 = std::fabs((num(get(i_98598, NM(103), SITE(146148))) - num(s2_98597))); less(Value(t234472), add(get(G.STOP_1480, NM(123), SITE(146149)), Value(30.0)), 0); }));
}
// half6 136373
double f16579(Value s2_98884, Value d_98844) { 
return std::sqrt(Jmax(0.0, ({ double t234784 = Jpow((num(get(d_98844, NM(329), SITE(146298))) - 3.0), 2.0); (t234784 - Jpow((num(s2_98884) - num(get(d_98844, NM(331), SITE(146299)))), 2.0)); })));
}
// U2 136429
Value f16597(Value v_98974) { 
return listed({element(v_98974, 0.0), add(element(v_98974, 1.0), Value(1.4)), element(v_98974, 2.0)});
}
// o 136545
Value w16632(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_99128 = c.fn->held_()[0]; const Value z_99130 = c.fn->held_()[1];  Value f3_99141 = c[0]; 
return ({ const Value t235084 = self; ({ const Value t235085[] = {get(Q6_99128, NM(271), SITE(146509)), f3_99141, z_99130}; invoke(t235084, NM(677), SITE(146510), t235085, uint32_t(3)); }); });
}
// repaint 136844
Value w16703(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t235502 = self; ({ const Value t235503[] = {({ const Value t235504 = get(self, NM(1756), SITE(146905)); invoke(t235504, NM(79), SITE(146906), nullptr, uint32_t(0)); })}; invoke(t235502, NM(716), SITE(146907), t235503, uint32_t(1)); }); });
if (!truthy(lengthOf(get(self, NM(1756), SITE(146908)), SITE(146909)))) {
(void)({ const Value t235505 = get(get(self, NM(1416), SITE(146910)), NM(522), SITE(146911)); ({ const Value t235506[] = {get(self, NM(174), SITE(146912))}; invoke(t235505, NM(3386), SITE(146913), t235506, uint32_t(1)); }); });
}
return undefined;
}
// without3 137551
Value w16760(const Call& c) { Globals& G = *now_; (void)c;     Value l_99744 = c[0]; Value q2_99745 = c[1]; 
Value left_99746 = Value(array()); Value gone2_99747 = Value(array());
for (Walk t235933(l_99744); t235933.next();) { Value p_99748 = t235933.now();
{
{ double i_99749 = 0.0;
for (; truthy(({ const bool t235936 = ({ double t235935 = i_99749; less(Value(t235935), lengthOf(q2_99745, SITE(147272)), 0); }); !t235936 ? Value(t235936) : p_99748; })); (i_99749 = (i_99749 + 1.0))) {
{
Value a2_99750 = element(q2_99745, i_99749); Value b_99751 = element(q2_99745, ({ double t235937 = (i_99749 + 1.0); Jmod(t235937, num(lengthOf(q2_99745, SITE(147273)))); })); Value o_99752 = ({ const Value t235938[] = {p_99748, a2_99750, b_99751, Value((-1.0))}; call(G.half2_4514, undefined, t235938, uint32_t(4)); });
if (truthy(o_99752)) {
(void)({ const Value t235939 = left_99746; ({ const Value t235940[] = {o_99752}; invoke(t235939, NM(2), SITE(147274), t235940, uint32_t(1)); }); });
}
(void)(p_99748 = ({ const Value t235941[] = {p_99748, a2_99750, b_99751, Value(1.0)}; call(G.half2_4514, undefined, t235941, uint32_t(4)); }));
}
} }
if (truthy(p_99748)) {
(void)({ const Value t235942 = gone2_99747; ({ const Value t235943[] = {p_99748}; invoke(t235942, NM(2), SITE(147275), t235943, uint32_t(1)); }); });
}
}
}
return listed({left_99746, gone2_99747});
}
// blow 138835
Value w16830(const Call& c) { Globals& G = *now_; (void)c;     Value kmh_99886 = c[0]; Value kind3_99887 = c[1]; 
double v_99888 = (num(kmh_99886) / 3.6); Value hard_99889 = ({ const Value t236173[] = {Value((num(kmh_99886) / 130.0)), Value(0.08), Value(1.6)}; call(G.clamp13_4560, undefined, t236173, uint32_t(3)); }); Value fold2_99890 = ({ const Value t236174[] = {Value((((num(kmh_99886) - 8.0) / 48.0) * 0.6)), Value(0.0), ({ const Value t236175 = element(G.MOST13_4576, kind3_99887); !t236175.none() ? t236175 : Value(1.0); })}; call(G.clamp13_4560, undefined, t236174, uint32_t(3)); }); double mean_99891 = ({ double t236177 = G.G14_4559; (t236177 * num(({ const Value t236176[] = {Value((16.0 + ((num(kmh_99886) - 56.0) * 0.075))), Value(8.0), Value(32.0)}; call(G.clamp13_4560, undefined, t236176, uint32_t(3)); }))); }); double all6_99892 = Jmax(num(add(fold2_99890, Value(0.06))), ((v_99888 * v_99888) / (2.0 * mean_99891))); double give2_99893 = (all6_99892 - num(fold2_99890)); Value e_99894 = ({ const Value t236178[] = {Value((0.33 - (num(fold2_99890) * 0.9))), Value(0.12), Value(0.33)}; call(G.clamp13_4560, undefined, t236178, uint32_t(3)); });
return made(SHAPE(2300), {Value(0.0), Value(v_99888), kmh_99886, hard_99889, fold2_99890, Value(give2_99893), Value(all6_99892), Value(((M_PI * all6_99892) / (2.0 * v_99888))), Value(Jmin(1.6, ({ double t236179 = Jpow((v_99888 * num(e_99894)), 2.0); (t236179 / ((2.0 * 0.55) * G.G14_4559)); }))), e_99894, Value(0.0), Value(0.0), Value(0.0), Value((give2_99893 * ((give2_99893 > 0.9) ? 0.8 : 0.35))), Value((less(kmh_99886, Value(25.0), 0) ? 0.0 : (less(kmh_99886, Value(70.0), 0) ? 1.0 : 2.0))), Value((0.55 + (0.2 * num(hard_99889))))});
}
// dip 141258
Value w16955(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100458 = c[0]; Value side8_100459 = c[1]; Value j_100460 = c[2]; Value X_100461 = c[3]; Value z_100462 = c[4]; Value d_100463 = c[5]; 
Value l_100464 = get(self, NM(104), SITE(148518));
if (!truthy(q2_100458)) {
return f16956(l_100464, X_100461, z_100462, side8_100459, d_100463);
}
double n3_100466 = (less(side8_100459, Value(0.0), 0) ? 0.0 : 1.0);
return ({ const Value t237590 = element(get(q2_100458, NM(296), SITE(148519)), n3_100466); const Value t237591 = j_100460; Value t237589 = element(t237590, t237591); if (!truthy(t237589)) { t237589 = f16956(l_100464, X_100461, z_100462, side8_100459, d_100463); put(t237590, t237591, t237589); } t237589; });
}
// function 141410
Value w16972(const Call& c) { (void)c;     Value q2_100611 = c[0]; 
return Value((!truthy(get(q2_100611, NM(137), SITE(148728))) && less(get(q2_100611, NM(718), SITE(148729)), Value(14.0), 1)));
}
// function 141815
Value w17049(const Call& c) { (void)c;   const Value X2_100989 = c.fn->held_()[0]; const Value r4_100990 = c.fn->held_()[1];  Value q2_100993 = c[0]; 
return Value((less(X2_100989, Value((num(get(q2_100993, NM(103), SITE(149494))) - num(r4_100990))), 1) && less(X2_100989, add(get(q2_100993, NM(101), SITE(149495)), r4_100990), 0)));
}
// rills 141969
Value w17078(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_101082 = c[0]; Value at19_101083 = c[1]; Value P15_101084 = c[2]; Value S03_101085 = c[3]; Value len3_101086 = c[4]; 
Value W9_101087 = get(get(self, NM(104), SITE(149685)), NM(615), SITE(149686));
for (Walk t238884(({ const Value t238885 = W9_101087; ({ const Value t238886[] = {S03_101085, add(S03_101085, len3_101086)}; invoke(t238885, NM(100), SITE(149687), t238886, uint32_t(2)); }); })); t238884.next();) { Value b_101088 = t238884.now();
{
if ((!truthy(get(get(b_101088, NM(152), SITE(149688)), NM(617), SITE(149689))) || less(get(b_101088, NM(207), SITE(149690)), Value(1.0), 0))) {
continue;
}
Value was_101089 = null;
{ double i_101090 = 0.0;
for (; ({ double t238888 = i_101090; less(Value(t238888), lengthOf(P15_101084, SITE(149691)), 2); }); (i_101090 = (i_101090 + 1.0))) {
{
Value p_101091 = element(P15_101084, i_101090); Value S44_101092 = ({ const Value t238891 = p_101091; !truthy(t238891) ? t238891 : ({ const Value t238889 = W9_101087; ({ const Value t238890[] = {b_101088, get(p_101091, NM(103), SITE(149692))}; invoke(t238889, NM(625), SITE(149693), t238890, uint32_t(2)); }); }); });
Value now4_101093 = null;
if (truthy(({ const Value t238895 = ({ const Value t238894 = ({ const Value t238892 = S44_101092; !truthy(t238892) ? t238892 : Value(less(element(S44_101092, 0.0), Value(45.0), 1)); }); !truthy(t238894) ? t238894 : Value((({ Value t238893 = element(S44_101092, 1.0); (num(t238893) - num(element(S44_101092, 0.0))); }) < 110.0)); }); !truthy(t238895) ? t238895 : Value(less(element(S44_101092, 1.0), Value(700.0), 0)); }))) {
{
(void)(now4_101093 = ({ const Value t238896 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t238897[] = {Value(function(w17079, "", 1, {S44_101092, p_101091, at19_101083, b_101088, S03_101085, self}, 2))}; invoke(t238896, NM(16), SITE(149694), t238897, uint32_t(1)); }); }));
if (truthy(({ const Value t238898 = now4_101093; ({ const Value t238899[] = {Value(function(w17080, "", 1, {b_101088}, 2))}; invoke(t238898, NM(73), SITE(149695), t238899, uint32_t(1)); }); }))) {
(void)(now4_101093 = null);
}
}
}
if (truthy(({ const Value t238900 = was_101089; !truthy(t238900) ? t238900 : now4_101093; }))) {
{ double e_101098 = 0.0;
for (; (e_101098 < 2.0); (e_101098 = (e_101098 + 1.0))) {
{
const Value t238906 = listOf(listed({({ Value t238902 = was_101089; element(t238902, (e_101098 + 1.0)); }), ({ Value t238903 = was_101089; element(t238903, e_101098); }), ({ Value t238904 = now4_101093; element(t238904, e_101098); }), ({ Value t238905 = now4_101093; element(t238905, (e_101098 + 1.0)); })})); Value q2_101099 = element(t238906, 0.0); Value r4_101100 = element(t238906, 1.0); Value t_101101 = element(t238906, 2.0); Value v_101102 = element(t238906, 3.0);
(void)({ const Value t238907 = L5_101082; ({ const Value t238908[] = {get(q2_101099, NM(124), SITE(149696)), get(r4_101100, NM(124), SITE(149697)), get(t_101101, NM(124), SITE(149698)), get(v_101102, NM(124), SITE(149699)), ({ const Value t238909 = self; ({ const Value t238910[] = {get(p_101091, NM(103), SITE(149700))}; invoke(t238909, NM(3485), SITE(149701), t238910, uint32_t(1)); }); }), Value(1.0), listed({get(q2_101099, NM(103), SITE(149702)), Value((-num(get(q2_101099, NM(493), SITE(149703)))))}), listed({get(r4_101100, NM(103), SITE(149704)), Value((-num(get(r4_101100, NM(493), SITE(149705)))))}), listed({get(t_101101, NM(103), SITE(149706)), Value((-num(get(t_101101, NM(493), SITE(149707)))))}), listed({get(v_101102, NM(103), SITE(149708)), Value((-num(get(v_101102, NM(493), SITE(149709)))))})}; invoke(t238907, NM(1749), SITE(149710), t238908, uint32_t(10)); }); });
}
} }
}
(void)(was_101089 = now4_101093);
}
} }
}
}
return undefined;
}
// m3 142037
Value f17093(Value q2_101176, Value e_101174) { Globals& G = *now_; 
return add(add(Value((((-({ double t239193 = ({ double t239192 = G.LANE_288; (t239192 * num(get(get(q2_101176, NM(806), SITE(149883)), NM(126), SITE(149884)))); }); (t239193 + (num(get(get(q2_101176, NM(806), SITE(149885)), NM(1422), SITE(149886))) / 2.0)); })) + 1.85) - 0.0)), e_101174), Value(0.0));
}
// pt 143035
Value f17238(Value v_102211, double y_102212, Value P15_102207, Value O2_102208, Value i_102149, Value out10_102150) { Globals& G = *now_; 
Value o3_102213 = ({ const Value t241055[] = {P15_102207, add(O2_102208, Value((num(get(i_102149, NM(271), SITE(151859))) * num(v_102211))))}; call(G.lay3_4147, undefined, t241055, uint32_t(2)); });
return listed({({ Value t241056 = get(P15_102207, NM(7), SITE(151860)); add(t241056, element(o3_102213, 0.0)); }), Value((({ Value t241057 = get(P15_102207, NM(542), SITE(151861)); (num(t241057) - num(get(out10_102150, NM(8), SITE(151862)))); }) + y_102212)), ({ Value t241058 = get(P15_102207, NM(493), SITE(151863)); add(t241058, element(o3_102213, 1.0)); })});
}
// function 143561
Value w17277(const Call& c) { (void)c;   const Value gl_102398 = c.fn->held_()[0];   
Value l_102423 = Value(array()); double n3_102424 = 14.0;
{ double i_102425 = 0.0;
for (; (i_102425 < n3_102424); (i_102425 = (i_102425 + 1.0))) {
(void)({ const Value t241888 = l_102423; ({ const Value t241889[] = {Value((i_102425 / n3_102424)), Value(0.0), Value(((i_102425 + 1.0) / n3_102424)), Value(0.0), Value(((i_102425 + 1.0) / n3_102424)), Value(1.0), Value((i_102425 / n3_102424)), Value(0.0), Value(((i_102425 + 1.0) / n3_102424)), Value(1.0), Value((i_102425 / n3_102424)), Value(1.0)}; invoke(t241888, NM(2), SITE(152776), t241889, uint32_t(12)); }); });
} }
return ({ const Value t241890 = gl_102398; ({ const Value t241891[] = {TX(12056), ({ const Value t241892[] = {l_102423}; construct(global(NM(205), SITE(152777)), t241892, uint32_t(1)); })}; invoke(t241890, NM(1889), SITE(152778), t241891, uint32_t(2)); }); });
}
// l 143665
Value w17296(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102488 = c[0]; Value t241986 = c[1]; if (t241986.undef()) t241986 = Value(0.5); Value w_102489 = t241986; Value t241987 = c[2]; if (t241987.undef()) t241987 = TX(123); Value col_102490 = t241987; Value t241988 = c[3]; if (t241988.undef()) t241988 = Value(0.8); Value a2_102491 = t241988; 
if (truthy(({ const Value t241990 = ({ const Value t241989 = get(self, NM(1264), SITE(152850)); !truthy(t241989) ? t241989 : get(self, NM(284), SITE(152851)); }); !truthy(t241990) ? t241990 : element(G.FOLD_4742, col_102490); }))) {
{
Value c2_102492 = get(self, NM(186), SITE(152852));
(void)({ const Value t241991 = c2_102492; invoke(t241991, NM(35), SITE(152853), nullptr, uint32_t(0)); });
(void)({ const Value t241992 = c2_102492; ({ const Value t241993[] = {get(self, NM(284), SITE(152854))}; invoke(t241992, NM(121), SITE(152855), t241993, uint32_t(1)); }); });
(void)({ const Value t241994 = self; ({ const Value t241995[] = {element(({ const Value t241996[] = {d_102488}; call(G.path3_4737, undefined, t241996, uint32_t(1)); }), 0.0), w_102489, col_102490, a2_102491}; invoke(t241994, NM(49), SITE(152856), t241995, uint32_t(4)); }); });
(void)({ const Value t241997 = c2_102492; invoke(t241997, NM(40), SITE(152857), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t241998 = self; ({ const Value t241999[] = {element(({ const Value t242000[] = {d_102488}; call(G.path3_4737, undefined, t242000, uint32_t(1)); }), 0.0), w_102489, col_102490, a2_102491}; invoke(t241998, NM(49), SITE(152858), t241999, uint32_t(4)); }); });
}
return undefined;
}
// function 145064
Value w17337(const Call& c) { (void)c;   const Value b_102649 = c.fn->held_()[0]; const Value k_102650 = c.fn->held_()[1];  Value v_102651 = c[0]; Value i_102652 = c[1]; 
return add(v_102651, Value((num(element(b_102649, i_102652)) * num(k_102650))));
}
// one 145739
Value w17448(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t243089 = listOf(c[0]); Value what_103026 = element(t243089, 0.0); Value a2_103027 = element(t243089, 1.0); Value b_103028 = element(t243089, 2.0); Value c2_103029 = element(t243089, 3.0); Value d_103030 = element(t243089, 4.0); Value e_103031 = element(t243089, 5.0); Value f3_103032 = element(t243089, 6.0); 
const Value t243090 = self; needObject(t243090); Value gl_103033 = get(t243090, NM(522), SITE(153783)); Value o_103034 = get(t243090, NM(171), SITE(153784));
{ const Value t243091 = what_103026; int t243092 = -1; if (t243092 < 0 && equal(t243091, TX(266))) t243092 = 0; if (t243092 < 0 && equal(t243091, TX(13936))) t243092 = 1; if (t243092 < 0 && equal(t243091, TX(530))) t243092 = 2; if (t243092 < 0 && equal(t243091, TX(13937))) t243092 = 3; if (t243092 < 0 && equal(t243091, TX(5044))) t243092 = 4; if (t243092 < 0 && equal(t243091, TX(4126))) t243092 = 5; if (t243092 < 0 && equal(t243091, TX(13938))) t243092 = 6; if (t243092 < 0 && equal(t243091, TX(1718))) t243092 = 7; if (t243092 < 0 && equal(t243091, TX(13939))) t243092 = 8; if (t243092 < 0 && equal(t243091, TX(2743))) t243092 = 9; if (t243092 < 0 && equal(t243091, TX(13940))) t243092 = 10; if (t243092 < 0 && equal(t243091, TX(13942))) t243092 = 11; if (t243092 < 0 && equal(t243091, TX(13944))) t243092 = 12; if (t243092 < 0 && equal(t243091, TX(5330))) t243092 = 13; if (t243092 < 0 && equal(t243091, TX(27))) t243092 = 14; if (t243092 < 0 && equal(t243091, TX(13945))) t243092 = 15; if (t243092 < 0 && equal(t243091, TX(13943))) t243092 = 16; switch (t243092) {
case 0: {
(void)({ const Value t243093 = o_103034; ({ const Value t243094[] = {a2_103027, ({ const Value t243095 = gl_103033; ({ const Value t243096[] = {b_103028, c2_103029}; invoke(t243095, NM(1889), SITE(153785), t243096, uint32_t(2)); }); })}; invoke(t243093, NM(76), SITE(153786), t243094, uint32_t(2)); }); });
return get(c2_103029, NM(3419), SITE(153787));
}
case 1: {
(void)({ const Value t243097 = o_103034; ({ const Value t243098[] = {a2_103027, ({ const Value t243099 = gl_103033; ({ const Value t243100[] = {b_103028, c2_103029, d_103030}; invoke(t243099, NM(1434), SITE(153788), t243100, uint32_t(3)); }); })}; invoke(t243097, NM(76), SITE(153789), t243098, uint32_t(2)); }); });
return Value(0.0);
}
case 2: {
(void)({ const Value t243101 = gl_103033; ({ const Value t243102[] = {({ const Value t243103 = o_103034; ({ const Value t243104[] = {a2_103027}; invoke(t243103, NM(75), SITE(153790), t243104, uint32_t(1)); }); }), b_103028, c2_103029, d_103030, e_103031, f3_103032}; invoke(t243101, NM(3246), SITE(153791), t243102, uint32_t(6)); }); });
return get(b_103028, NM(3419), SITE(153792));
}
case 3: {
(void)({ const Value t243105 = gl_103033; ({ const Value t243106[] = {({ const Value t243107 = o_103034; ({ const Value t243108[] = {a2_103027}; invoke(t243107, NM(75), SITE(153793), t243108, uint32_t(1)); }); })}; invoke(t243105, NM(3386), SITE(153794), t243106, uint32_t(1)); }); });
return Value(0.0);
}
case 4: {
}
case 5: {
(void)({ const Value t243109 = get(self, NM(1764), SITE(153795)); ({ const Value t243110[] = {listed({({ const Value t243111 = global(NM(218), SITE(153796)); invoke(t243111, NM(219), SITE(153797), nullptr, uint32_t(0)); }), what_103026, ({ const Value t243112 = o_103034; ({ const Value t243113[] = {a2_103027}; invoke(t243112, NM(75), SITE(153798), t243113, uint32_t(1)); }); })})}; invoke(t243109, NM(2), SITE(153799), t243110, uint32_t(1)); }); });
(void)({ const Value t243114 = o_103034; ({ const Value t243115[] = {a2_103027}; invoke(t243114, NM(115), SITE(153800), t243115, uint32_t(1)); }); });
return Value(0.0);
}
case 6: {
(void)({ const Value t243116 = a2_103027; set(self, NM(2852), t243116, SITE(153801)); t243116; });
return Value(0.0);
}
case 7: {
(void)({ Value t243118; t243118 = ({ const Value t243119 = get(self, NM(602), SITE(153802)); if (t243119.none()) goto L243117; ({ const Value t243120[] = {a2_103027, b_103028}; invoke(t243119, NM(2254), SITE(153803), t243120, uint32_t(2)); }); }); L243117: t243118; });
return Value(0.0);
}
case 8: {
if (truthy(({ const Value t243121 = get(self, NM(602), SITE(153804)); !truthy(t243121) ? t243121 : Value(equal(a2_103027, get(get(self, NM(602), SITE(153805)), NM(2967), SITE(153806)))); }))) {
(void)({ Value t243124 = get(self, NM(602), SITE(153809)); ({ const double t243123 = Jmax(num(({ const Value t243122 = get(get(self, NM(602), SITE(153807)), NM(2853), SITE(153808)); truthy(t243122) ? t243122 : Value(0.0); })), num(b_103028)); set(t243124, NM(2853), Value(t243123), SITE(153810)); t243123; }); });
}
return Value(0.0);
}
case 9: {
{
Value q2_103035 = ({ const Value t243125 = get(self, NM(1508), SITE(153811)); ({ const Value t243126[] = {a2_103027}; invoke(t243125, NM(75), SITE(153812), t243126, uint32_t(1)); }); });
if (truthy(q2_103035)) {
(void)({ const Value t243130 = ({ const Value t243128 = ({ const Value t243127 = b_103028; truthy(t243127) ? t243127 : Value(array()); }); ({ const Value t243129[] = {Value(function(w17449, "", 1, {o_103034}, 2))}; invoke(t243128, NM(16), SITE(153813), t243129, uint32_t(1)); }); }); set(q2_103035, NM(798), t243130, SITE(153814)); t243130; });
}
return Value(0.0);
}
}
case 10: {
(void)({ const Value t243131 = global(NM(2498), SITE(153815)); ({ const Value t243132[] = {TX(13924), a2_103027}; invoke(t243131, NM(32), SITE(153816), t243132, uint32_t(2)); }); });
return Value(0.0);
}
case 11: {
if (equal(a2_103027, get(self, NM(1973), SITE(153817)))) {
(void)({ const Value t243133 = element(self, b_103028); ({ const Value t243134[] = {c2_103029, ({ Obj* t243135 = object(8); copyInto(t243135, d_103030); t243135->put(NM(152), c2_103029); t243135->put(NM(104), ({ const Value t243136 = o_103034; ({ const Value t243137[] = {get(d_103030, NM(104), SITE(153818))}; invoke(t243136, NM(75), SITE(153819), t243137, uint32_t(1)); }); })); t243135->put(NM(695), ({ const Value t243138 = o_103034; ({ const Value t243139[] = {get(d_103030, NM(695), SITE(153820))}; invoke(t243138, NM(75), SITE(153821), t243139, uint32_t(1)); }); })); t243135->put(NM(2621), ({ const Value t243140 = o_103034; ({ const Value t243141[] = {get(d_103030, NM(2621), SITE(153822))}; invoke(t243140, NM(75), SITE(153823), t243141, uint32_t(1)); }); })); t243135->put(NM(552), ({ const Value t243142 = o_103034; ({ const Value t243143[] = {get(d_103030, NM(552), SITE(153824))}; invoke(t243142, NM(75), SITE(153825), t243143, uint32_t(1)); }); })); t243135->put(NM(1813), ({ const Value t243144 = o_103034; ({ const Value t243145[] = {get(d_103030, NM(1813), SITE(153826))}; invoke(t243144, NM(75), SITE(153827), t243145, uint32_t(1)); }); })); t243135->put(NM(663), ({ const Value t243151 = ({ Value t243147; t243147 = ({ const Value t243150 = ({ const Value t243148 = element(self, b_103028); ({ const Value t243149[] = {c2_103029}; invoke(t243148, NM(75), SITE(153828), t243149, uint32_t(1)); }); }); if (t243150.none()) goto L243146; get(t243150, NM(1390), SITE(153829)); }); L243146: t243147; }); truthy(t243151) ? t243151 : Value(array()); })); Value{t243135}; })}; invoke(t243133, NM(76), SITE(153830), t243134, uint32_t(2)); }); });
}
return Value(0.0);
}
case 12: {
{
Value q2_103039 = ({ const bool t243154 = equal(a2_103027, get(self, NM(1973), SITE(153831))); !t243154 ? Value(t243154) : ({ const Value t243152 = element(self, b_103028); ({ const Value t243153[] = {c2_103029}; invoke(t243152, NM(75), SITE(153832), t243153, uint32_t(1)); }); }); });
if (truthy(({ const Value t243161 = ({ const Value t243155 = q2_103039; !truthy(t243155) ? t243155 : Value(equal(b_103028, TX(4835))); }); !truthy(t243161) ? t243161 : Value(({ Value t243160 = get(q2_103039, NM(103), SITE(153833)); less(t243160, add(({ const Value t243159 = ({ Value t243157; t243157 = ({ const Value t243158 = get(self, NM(1286), SITE(153834)); if (t243158.none()) goto L243156; get(t243158, NM(103), SITE(153835)); }); L243156: t243157; }); truthy(t243159) ? t243159 : Value(0.0); }), Value(5000.0)), 0); })); }))) {
(void)({ const bool t243162 = true; set(q2_103039, NM(456), Value(t243162), SITE(153836)); t243162; });
} else {
if (truthy(q2_103039)) {
(void)({ const Value t243163 = element(self, b_103028); ({ const Value t243164[] = {c2_103029}; invoke(t243163, NM(115), SITE(153837), t243164, uint32_t(1)); }); });
}
}
return Value(0.0);
}
}
case 13: {
{
Value q2_103040 = ({ const bool t243167 = equal(a2_103027, get(self, NM(1973), SITE(153838))); !t243167 ? Value(t243167) : ({ const Value t243165 = get(self, NM(450), SITE(153839)); ({ const Value t243166[] = {b_103028}; invoke(t243165, NM(75), SITE(153840), t243166, uint32_t(1)); }); }); });
if (truthy(q2_103040)) {
{
(void)({ const Value t243170 = ({ const Value t243168 = o_103034; ({ const Value t243169[] = {c2_103029}; invoke(t243168, NM(75), SITE(153841), t243169, uint32_t(1)); }); }); set(q2_103040, NM(1049), t243170, SITE(153842)); t243170; });
(void)({ const Value t243173 = ({ const Value t243171 = o_103034; ({ const Value t243172[] = {d_103030}; invoke(t243171, NM(75), SITE(153843), t243172, uint32_t(1)); }); }); set(q2_103040, NM(3568), t243173, SITE(153844)); t243173; });
}
}
return Value(0.0);
}
}
case 14: {
{
Value q2_103041 = ({ const bool t243176 = equal(a2_103027, get(self, NM(1973), SITE(153845))); !t243176 ? Value(t243176) : ({ const Value t243174 = get(self, NM(450), SITE(153846)); ({ const Value t243175[] = {b_103028}; invoke(t243174, NM(75), SITE(153847), t243175, uint32_t(1)); }); }); });
if (truthy(q2_103041)) {
{
(void)({ const Value t243179 = ({ const Value t243177 = o_103034; ({ const Value t243178[] = {c2_103029}; invoke(t243177, NM(75), SITE(153848), t243178, uint32_t(1)); }); }); set(q2_103041, NM(54), t243179, SITE(153849)); t243179; });
(void)({ const Value t243182 = ({ const Value t243180 = o_103034; ({ const Value t243181[] = {d_103030}; invoke(t243180, NM(75), SITE(153850), t243181, uint32_t(1)); }); }); set(q2_103041, NM(3569), t243182, SITE(153851)); t243182; });
}
}
return Value(0.0);
}
}
case 15: {
{
Value q2_103042 = ({ const bool t243185 = equal(a2_103027, get(self, NM(1973), SITE(153852))); !t243185 ? Value(t243185) : ({ const Value t243183 = element(self, b_103028); ({ const Value t243184[] = {c2_103029}; invoke(t243183, NM(75), SITE(153853), t243184, uint32_t(1)); }); }); });
if (truthy(q2_103042)) {
(void)({ Value t243203 = get(q2_103042, NM(663), SITE(153871)); ({ const Value t243202 = (truthy(({ Value t243200; t243200 = ({ const Value t243201 = e_103031; if (t243201.none()) goto L243199; get(t243201, NM(1015), SITE(153870)); }); L243199: t243200; })) ? e_103031 : ({ const Value t243198 = e_103031; !truthy(t243198) ? t243198 : ({ Obj* t243186 = object(10); t243186->put(NM(302), ({ const Value t243187 = o_103034; ({ const Value t243188[] = {get(e_103031, NM(302), SITE(153854))}; invoke(t243187, NM(75), SITE(153855), t243188, uint32_t(1)); }); })); t243186->put(NM(713), ({ const Value t243189 = o_103034; ({ const Value t243190[] = {get(e_103031, NM(713), SITE(153856))}; invoke(t243189, NM(75), SITE(153857), t243190, uint32_t(1)); }); })); t243186->put(NM(234), ({ const Value t243191 = o_103034; ({ const Value t243192[] = {get(e_103031, NM(234), SITE(153858))}; invoke(t243191, NM(75), SITE(153859), t243192, uint32_t(1)); }); })); t243186->put(NM(174), ({ const Value t243193 = o_103034; ({ const Value t243194[] = {get(e_103031, NM(174), SITE(153860))}; invoke(t243193, NM(75), SITE(153861), t243194, uint32_t(1)); }); })); t243186->put(NM(226), ({ const Value t243195 = get(e_103031, NM(226), SITE(153862)); truthy(t243195) ? t243195 : Value(0.0); })); { const Name k_ = nameOf((truthy(get(e_103031, NM(3513), SITE(153863))) ? TX(13950) : TX(603))); t243186->put(k_, ({ const Value t243196 = o_103034; ({ const Value t243197[] = {get(e_103031, NM(568), SITE(153864))}; invoke(t243196, NM(75), SITE(153865), t243197, uint32_t(1)); }); })); } t243186->put(NM(477), get(e_103031, NM(477), SITE(153866))); t243186->put(NM(66), get(e_103031, NM(66), SITE(153867))); t243186->put(NM(1821), get(e_103031, NM(1821), SITE(153868))); t243186->put(NM(1887), get(e_103031, NM(1887), SITE(153869))); Value{t243186}; }); })); put(t243203, d_103030, t243202); t243202; }); });
}
return Value(0.0);
}
}
case 16: {
if (equal(a2_103027, get(self, NM(1973), SITE(153872)))) {
{
Value q2_103043 = c2_103029; Value m3_103044 = (truthy(get(q2_103043, NM(1185), SITE(153889))) ? ({ const Value t243204 = o_103034; ({ const Value t243205[] = {get(q2_103043, NM(302), SITE(153873))}; invoke(t243204, NM(75), SITE(153874), t243205, uint32_t(1)); }); }) : ({ const Value t243206 = gl_103033; ({ const Value t243207[] = {TX(2617), ({ const Value t243208[] = {listed({get(q2_103043, NM(321), SITE(153875)), get(q2_103043, NM(368), SITE(153876)), Value(0.0), Value(0.0), Value(1.0), get(q2_103043, NM(322), SITE(153877)), get(q2_103043, NM(368), SITE(153878)), Value(0.0), Value(1.0), Value(1.0), get(q2_103043, NM(322), SITE(153879)), get(q2_103043, NM(369), SITE(153880)), Value(0.0), Value(1.0), Value(0.0), get(q2_103043, NM(321), SITE(153881)), get(q2_103043, NM(368), SITE(153882)), Value(0.0), Value(0.0), Value(1.0), get(q2_103043, NM(322), SITE(153883)), get(q2_103043, NM(369), SITE(153884)), Value(0.0), Value(1.0), Value(0.0), get(q2_103043, NM(321), SITE(153885)), get(q2_103043, NM(369), SITE(153886)), Value(0.0), Value(0.0), Value(0.0)})}; construct(global(NM(205), SITE(153887)), t243208, uint32_t(1)); })}; invoke(t243206, NM(1889), SITE(153888), t243207, uint32_t(2)); }); }));
Value was_103045 = ({ const Value t243209 = get(self, NM(57), SITE(153890)); ({ const Value t243210[] = {b_103028}; invoke(t243209, NM(75), SITE(153891), t243210, uint32_t(1)); }); });
if (truthy(({ const Value t243211 = was_103045; !truthy(t243211) ? t243211 : Value(!truthy(get(was_103045, NM(1185), SITE(153892)))); }))) {
(void)({ const Value t243212 = gl_103033; ({ const Value t243213[] = {get(was_103045, NM(302), SITE(153893))}; invoke(t243212, NM(735), SITE(153894), t243213, uint32_t(1)); }); });
}
(void)({ const Value t243214 = get(self, NM(57), SITE(153895)); ({ const Value t243215[] = {b_103028, ({ Obj* t243216 = object(4); copyInto(t243216, q2_103043); t243216->put(NM(174), ({ const Value t243217 = o_103034; ({ const Value t243218[] = {get(q2_103043, NM(174), SITE(153896))}; invoke(t243217, NM(75), SITE(153897), t243218, uint32_t(1)); }); })); t243216->put(NM(713), ({ const Value t243219 = o_103034; ({ const Value t243220[] = {get(q2_103043, NM(713), SITE(153898))}; invoke(t243219, NM(75), SITE(153899), t243220, uint32_t(1)); }); })); t243216->put(NM(302), m3_103044); Value{t243216}; })}; invoke(t243214, NM(76), SITE(153900), t243215, uint32_t(2)); }); });
}
}
return Value(0.0);
}
} }
return Value(0.0);
}
// stamp 146250
Value w17508(const Call& c) { (void)c;   Box* L5_103317 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K2_103321 = c[0]; 
(void)(L5_103317->v = get(K2_103321, NM(207), SITE(154353)));
return K2_103321;
}
// function 147821
Value w17602(const Call& c) { (void)c;     Value q2_103978 = c[0]; 
return Value((equal(get(q2_103978, NM(83), SITE(155967)), TX(54)) || equal(get(q2_103978, NM(83), SITE(155968)), TX(55))));
}
// snowy 148681
Value w17672(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_104360 = c[0]; Value L5_104361 = c[1]; Value here3_104362 = c[2]; 
Value W9_104363 = (equal(get(get(get(self, NM(4), SITE(156658)), NM(104), SITE(156659)), NM(80), SITE(156660)), TX(191)) ? Value(0.0) : ({ const Value t246463 = get(K2_104360, NM(613), SITE(156657)); truthy(t246463) ? t246463 : Value(0.0); }));
if (less(W9_104363, Value(0.01), 0)) {
return listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
}
Value S44_104364 = ({ const Value t246464 = listed({Value(208.0), Value(214.0), Value(219.0)}); ({ const Value t246465[] = {Value(function(w17673, "", 2, {here3_104362}, 2))}; invoke(t246464, NM(16), SITE(156661), t246465, uint32_t(1)); }); }); Value a2_104365 = ({ const Value t246466 = K2_104360; ({ const Value t246467[] = {get(L5_104361, NM(104), SITE(156662)), S44_104364, Value(({ double t246469 = (0.22 + (0.16 * num(({ const Value t246468 = get(L5_104361, NM(606), SITE(156663)); truthy(t246468) ? t246468 : Value(0.0); })))); (t246469 + (0.62 * num(get(L5_104361, NM(576), SITE(156664))))); }))}; invoke(t246466, NM(556), SITE(156665), t246467, uint32_t(3)); }); }); Value b_104366 = ({ const Value t246470 = K2_104360; ({ const Value t246471[] = {get(L5_104361, NM(13), SITE(156666)), get(L5_104361, NM(579), SITE(156667)), Value(0.6)}; invoke(t246470, NM(556), SITE(156668), t246471, uint32_t(3)); }); });
return ({ Arr* t246472 = array(2); spread(t246472, ({ const Value t246475 = ({ const Value t246473 = K2_104360; ({ const Value t246474[] = {a2_104365, b_104366, Value((0.34 * (1.0 - num(get(L5_104361, NM(576), SITE(156669))))))}; invoke(t246473, NM(556), SITE(156670), t246474, uint32_t(3)); }); }); ({ const Value t246476[] = {Value(function(w17674, "", 1, {}, 2))}; invoke(t246475, NM(16), SITE(156671), t246476, uint32_t(1)); }); })); t246472->push(Value(Jmin(1.0, num(W9_104363)))); Value{t246472}; });
}
// one11 149208
Value f17733(Value i_104662, Value gl_104654, Value lit8_104650) { 
(void)({ const Value t247622 = gl_104654; ({ const Value t247623[] = {get(i_104662, NM(174), SITE(157694))}; invoke(t247622, NM(1128), SITE(157695), t247623, uint32_t(1)); }); });
(void)({ const Value t247624 = gl_104654; ({ const Value t247625[] = {TX(3275), (truthy(({ const Value t247628 = get(i_104662, NM(66), SITE(157697)); !truthy(t247628) ? t247628 : Value(less(element(get(i_104662, NM(66), SITE(157698)), 0.0), Value(0.0), 3)); })) ? ({ const Value t247626 = lit8_104650; ({ const Value t247627[] = {Value(function(w17734, "", 2, {i_104662}, 2))}; invoke(t247626, NM(16), SITE(157696), t247627, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}))}; invoke(t247624, NM(76), SITE(157699), t247625, uint32_t(2)); }); });
(void)({ const Value t247629 = gl_104654; ({ const Value t247630[] = {get(i_104662, NM(713), SITE(157700))}; invoke(t247629, NM(451), SITE(157701), t247630, uint32_t(1)); }); });
return undefined;
}
// roofed_ 149471
Value w17754(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_104861 = c[0]; Value z_104862 = c[1]; 
Value l_104863 = get(self, NM(2085), SITE(158127)); Value e_104864 = get(self, NM(287), SITE(158128));
double k_104865 = 1000000.0;
if (!truthy(l_104863)) {
return Value((-1.0));
}
for (Walk t248083(l_104863); t248083.next();) { Value q2_104866 = t248083.now();
{ double n3_104867 = 0.0;
for (; (n3_104867 < 3.0); (n3_104867 = (n3_104867 + 1.0))) {
(void)(k_104865 = ({ double t248089 = k_104865; Jmin(t248089, num(({ double t248088 = ({ double t248087 = ({ Value t248085 = element(q2_104866, (n3_104867 * 4.0)); (num(t248085) * (num(x_104861) - num(element(e_104864, 0.0)))); }); (t248087 + ({ Value t248086 = element(q2_104866, ((n3_104867 * 4.0) + 1.0)); (num(t248086) * (num(z_104862) - num(element(e_104864, 2.0)))); })); }); add(Value(t248088), element(q2_104866, ((n3_104867 * 4.0) + 2.0))); }))); }));
} }
}
return Value(k_104865);
}
// function 150121
Value w17824(const Call& c) { (void)c;   const Value cx_105288 = c.fn->held_()[0]; Box* q2_105252 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double cy_105289 = num(c.fn->held_()[2]);  Value X_105306 = c[0]; 
return listed({add(cx_105288, Value((num(X_105306) * num(get(q2_105252->v, NM(152), SITE(159201)))))), Value(cy_105289), Value((10.0 * num(get(q2_105252->v, NM(152), SITE(159202)))))});
}
// function 150123
Value w17827(const Call& c) { (void)c;   const Value box11_105251 = c.fn->held_()[0]; const double mid6_105256 = num(c.fn->held_()[1]); Box* q2_105252 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  const Value t249228 = listOf(c[0]); Value a2_105313 = element(t249228, 0.0); Value b_105314 = element(t249228, 1.0); Value top3_105315 = element(t249228, 3.0); 
return listed({({ Value t249229 = add(get(box11_105251, NM(7), SITE(159213)), Value(mid6_105256)); add(t249229, Value((num(a2_105313) * num(get(q2_105252->v, NM(152), SITE(159214)))))); }), ({ Value t249230 = add(get(box11_105251, NM(7), SITE(159215)), Value(mid6_105256)); add(t249230, Value((num(b_105314) * num(get(q2_105252->v, NM(152), SITE(159216)))))); }), Value(({ Value t249232 = ({ Value t249231 = get(box11_105251, NM(8), SITE(159217)); add(t249231, get(q2_105252->v, NM(852), SITE(159218))); }); (num(t249232) - (num(top3_105315) * num(get(q2_105252->v, NM(152), SITE(159219))))); }))});
}
// css7 150180
Value w17833(const Call& c) { (void)c;     Value q2_105339 = c[0]; Value a2_105340 = c[1]; 
return glue({TX(218), ({ const Value t249239 = q2_105339; ({ const Value t249240[] = {Value(function(w17834, "", 1, {}, 2))}; invoke(t249239, NM(16), SITE(159223), t249240, uint32_t(1)); }); }), TX(1), a2_105340, TX(22)});
}
// function 150447
Value w17849(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  Box* _Glass_105342 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D11_105477 = c.fn->held_()[1]; const Value turned3_105475 = c.fn->held_()[2]; const Value rain2_105476 = c.fn->held_()[3];  Value A3_105479 = c[0]; Value k_105480 = c[1]; 
Value a2_105481 = ({ Value t249597 = get(A3_105479, NM(2730), SITE(159463)); add(t249597, Value(({ double t249596 = ({ Value t249595 = get(A3_105479, NM(2731), SITE(159464)); (num(t249595) - num(get(A3_105479, NM(2730), SITE(159465)))); }); (t249596 * num(get(self, NM(1305), SITE(159466)))); }))); }); Value b_105482 = ({ Value t249600 = get(A3_105479, NM(2730), SITE(159467)); add(t249600, Value(({ double t249599 = ({ Value t249598 = get(A3_105479, NM(2731), SITE(159468)); (num(t249598) - num(get(A3_105479, NM(2730), SITE(159469)))); }); (t249599 * num(get(self, NM(81), SITE(159470)))); }))); }); double ca_105483 = std::cos(num(a2_105481)); double sa_105484 = std::sin(num(a2_105481)); double cb_105485 = std::cos(num(b_105482)); double sb_105486 = std::sin(num(b_105482)); Value f3_105487 = ({ const Value t249601 = _Glass_105342->v; ({ const Value t249602[] = {A3_105479, b_105482}; invoke(t249601, NM(57), SITE(159471), t249602, uint32_t(2)); }); }); double r0_105488 = (num(get(A3_105479, NM(1675), SITE(159472))) * num(f3_105487)); double r12_105489 = (num(get(A3_105479, NM(1676), SITE(159473))) * num(f3_105487)); double way4_105490 = ({ double t249605 = Jsign(({ Value t249603 = get(A3_105479, NM(2731), SITE(159474)); (num(t249603) - num(get(A3_105479, NM(2730), SITE(159475)))); })); (t249605 * (({ Value t249604 = get(self, NM(81), SITE(159476)); less(t249604, get(self, NM(1305), SITE(159477)), 1); }) ? 1.0 : (-1.0))); });
double took_105491 = 0.0; double mush_105492 = 0.0;
{ double i_105495 = (num(get(self, NM(126), SITE(159478))) - 1.0);
for (; (i_105495 >= 0.0); (i_105495 = (i_105495 - 1.0))) {
{
double o_105496 = ({ double t249607 = i_105495; (t249607 * G.S21_4988); }); Value r4_105497 = element(D11_105477, (o_105496 + 2.0));
if (less(r4_105497, Value(0.0), 2)) {
continue;
}
double x_105498 = ({ Value t249608 = element(D11_105477, o_105496); (num(t249608) - num(get(A3_105479, NM(125), SITE(159479)))); }); double y_105499 = ({ Value t249609 = element(D11_105477, (o_105496 + 1.0)); (num(t249609) - num(get(A3_105479, NM(4), SITE(159480)))); }); double d2_105500 = ((x_105498 * x_105498) + (y_105499 * y_105499));
if (((d2_105500 < (r0_105488 * r0_105488)) || (d2_105500 > (r12_105489 * r12_105489)))) {
continue;
}
double s0_105501 = (((ca_105483 * y_105499) - (sa_105484 * x_105498)) * way4_105490); double s1_105502 = (((cb_105485 * y_105499) - (sb_105486 * x_105498)) * way4_105490);
if ((((s0_105501 < (-0.5)) || less(Value(s1_105502), r4_105497, 1)) || (((cb_105485 * x_105498) + (sb_105486 * y_105499)) <= 0.0))) {
continue;
}
if ((equal(element(D11_105477, (o_105496 + 7.0)), Value(2.0)) && less(({ const Value t249610 = self; invoke(t249610, NM(1125), SITE(159481), nullptr, uint32_t(0)); }), Value(0.22), 1))) {
continue;
}
(void)({ const double t249611 = 0.0; put(D11_105477, Value((o_105496 + 2.0)), Value(t249611)); t249611; });
if (equal(element(D11_105477, (o_105496 + 7.0)), Value(1.0))) {
(void)(mush_105492 = ({ double t249612 = mush_105492; (t249612 + (num(r4_105497) * num(r4_105497))); }));
} else {
if (!truthy(element(D11_105477, (o_105496 + 7.0)))) {
(void)(took_105491 = ({ double t249613 = took_105491; (t249613 + ((num(r4_105497) * num(r4_105497)) * num(r4_105497))); }));
}
}
}
} }
(void)({ Value t249616 = get(self, NM(818), SITE(159483)); ({ const double t249615 = Jmin(1.5, num(({ Value t249614 = element(get(self, NM(818), SITE(159482)), k_105480); add(t249614, Value(took_105491)); }))); put(t249616, k_105480, Value(t249615)); t249615; }); });
(void)({ Value t249619 = get(self, NM(3715), SITE(159485)); ({ const double t249618 = Jmin(9.0, num(({ Value t249617 = element(get(self, NM(3715), SITE(159484)), k_105480); add(t249617, Value(mush_105492)); }))); put(t249619, k_105480, Value(t249618)); t249618; }); });
double step5_105493 = std::fabs((num(b_105482) - num(a2_105481)));
if ((less(element(get(self, NM(818), SITE(159486)), k_105480), Value(0.003), 1) && less(({ const Value t249620 = self; invoke(t249620, NM(1125), SITE(159487), nullptr, uint32_t(0)); }), Value(((step5_105493 * r12_105489) * 0.9)), 0))) {
{
double m3_105504 = (0.17 + (0.15 * num(({ const Value t249621 = self; invoke(t249621, NM(1125), SITE(159488), nullptr, uint32_t(0)); })))); const Value t249623 = listOf(f17850(((r12_105489 + 0.25) + (0.45 * num(({ const Value t249622 = self; invoke(t249622, NM(1125), SITE(159489), nullptr, uint32_t(0)); })))), A3_105479, cb_105485, sb_105486)); Value u_105505 = element(t249623, 0.0); Value w_105506 = element(t249623, 1.0);
if ((less(({ const Value t249624 = get(self, NM(124), SITE(159490)); ({ const Value t249625[] = {u_105505, w_105506}; invoke(t249624, NM(673), SITE(159491), t249625, uint32_t(2)); }); }), Value(0.0), 1) && less(w_105506, get(get(self, NM(124), SITE(159492)), NM(703), SITE(159493)), 0))) {
{
(void)({ const Value t249626 = self; ({ const Value t249627[] = {u_105505, w_105506, Value(m3_105504)}; invoke(t249626, NM(104), SITE(159494), t249627, uint32_t(3)); }); });
(void)({ Value t249629 = get(self, NM(818), SITE(159496)); ({ const double t249628 = Jmax(0.0, (num(element(get(self, NM(818), SITE(159495)), k_105480)) - ((m3_105504 * m3_105504) * m3_105504))); put(t249629, k_105480, Value(t249628)); t249628; }); });
}
}
}
}
if (less(element(get(self, NM(3715), SITE(159497)), k_105480), Value(0.02), 1)) {
{
Value S03_105507 = element(get(self, NM(3715), SITE(159498)), k_105480); Value lump2_105508 = Value(function(w17851, "lump2", 2, {A3_105479, Value(cb_105485), Value(sb_105486), self}, 2)); double d_105509 = Jsign(({ Value t249630 = get(A3_105479, NM(2731), SITE(159499)); (num(t249630) - num(get(A3_105479, NM(2730), SITE(159500)))); }));
if (less(({ const Value t249631 = self; invoke(t249631, NM(1125), SITE(159501), nullptr, uint32_t(0)); }), Value(((step5_105493 * r12_105489) * 0.8)), 0)) {
{
(void)({ const Value t249632[] = {Value(((r12_105489 + 0.5) + (0.8 * num(({ const Value t249633 = self; invoke(t249633, NM(1125), SITE(159502), nullptr, uint32_t(0)); }))))), Value(0.0)}; call(lump2_105508, undefined, t249632, uint32_t(2)); });
(void)({ const Value t249634 = get(self, NM(3715), SITE(159503)); const Value t249635 = k_105480; const Value t249636 = element(t249634, t249635); const double t249637 = (num(t249636) * 0.97); put(t249634, t249635, Value(t249637)); t249637; });
}
}
if (truthy(({ const Value t249638 = turned3_105475; truthy(t249638) ? t249638 : Value((less(get(self, NM(81), SITE(159504)), Value(0.02), 0) && less(get(self, NM(1305), SITE(159505)), Value(0.02), 3))); }))) {
{
double n3_105514 = Jmin(26.0, Jround((num(S03_105507) * 5.0)));
{ double j_105515 = 0.0;
for (; (j_105515 < n3_105514); (j_105515 = (j_105515 + 1.0))) {
(void)({ const Value t249640[] = {Value((r0_105488 + (((r12_105489 - r0_105488) * num(({ double t249642 = j_105515; add(Value(t249642), ({ const Value t249641 = self; invoke(t249641, NM(1125), SITE(159506), nullptr, uint32_t(0)); })); }))) / n3_105514))), Value(({ double t249644 = ((truthy(turned3_105475) ? 1.0 : (-1.0)) * d_105509); (t249644 * (0.9 + (1.1 * num(({ const Value t249643 = self; invoke(t249643, NM(1125), SITE(159507), nullptr, uint32_t(0)); }))))); }))}; call(lump2_105508, undefined, t249640, uint32_t(2)); });
} }
(void)({ const double t249645 = 0.0; put(get(self, NM(3715), SITE(159508)), k_105480, Value(t249645)); t249645; });
}
}
}
}
if (less(rain2_105476, Value(0.03), 1)) {
{ double j_105516 = 0.0;
for (; (j_105516 < 4.0); (j_105516 = (j_105516 + 1.0))) {
{
Value at19_105517 = ((j_105516 == 3.0) ? Value((0.2 + (0.7 * num(({ const Value t249647 = self; invoke(t249647, NM(1125), SITE(159509), nullptr, uint32_t(0)); }))))) : ({ Value t249650 = ({ Value t249648 = listed({Value(0.28), Value(0.57), Value(0.83)}); element(t249648, j_105516); }); add(t249650, Value((0.1 * std::sin(({ Value t249649 = get(A3_105479, NM(492), SITE(159510)); (num(t249649) * (j_105516 + 1.3)); }))))); })); double r4_105518 = (r0_105488 + ((r12_105489 - r0_105488) * num(at19_105517))); const Value t249651 = listOf(f17850(r4_105518, A3_105479, cb_105485, sb_105486)); Value u_105519 = element(t249651, 0.0); Value w_105520 = element(t249651, 1.0); double half6_105521 = ((step5_105493 * r4_105518) * 0.55);
if (((half6_105521 > 0.05) && less(({ const Value t249652 = get(self, NM(124), SITE(159511)); ({ const Value t249653[] = {u_105519, w_105520}; invoke(t249652, NM(673), SITE(159512), t249653, uint32_t(2)); }); }), Value(0.0), 1))) {
(void)({ const Value t249654 = self; ({ const Value t249655[] = {u_105519, w_105520, Value(((j_105516 == 3.0) ? 0.7 : 0.045)), Value(3.0), Value(((j_105516 == 3.0) ? 0.16 : (0.35 + (0.5 * num(({ const Value t249656 = self; invoke(t249656, NM(1125), SITE(159513), nullptr, uint32_t(0)); })))))), Value(((-sb_105486) * half6_105521)), Value((cb_105485 * half6_105521))}; invoke(t249654, NM(307), SITE(159514), t249655, uint32_t(7)); }); });
}
}
} }
}
if (truthy(turned3_105475)) {
{
Value m3_105522 = element(get(self, NM(818), SITE(159515)), k_105480); double n3_105523 = Jround(num(({ const Value t249657[] = {Value((num(m3_105522) / 0.005)), Value(0.0), Value(22.0)}; call(G.clamp16_4984, undefined, t249657, uint32_t(3)); })));
{ double j_105524 = 0.0;
for (; (j_105524 < n3_105523); (j_105524 = (j_105524 + 1.0))) {
{
double r4_105525 = (r0_105488 + (((r12_105489 - r0_105488) * num(({ double t249660 = j_105524; add(Value(t249660), ({ const Value t249659 = self; invoke(t249659, NM(1125), SITE(159516), nullptr, uint32_t(0)); })); }))) / n3_105523)); double off3_105526 = ({ double t249663 = (0.5 + (0.7 * num(({ const Value t249661 = self; invoke(t249661, NM(1125), SITE(159517), nullptr, uint32_t(0)); })))); (t249663 * Jsign(({ Value t249662 = get(A3_105479, NM(2731), SITE(159518)); (num(t249662) - num(get(A3_105479, NM(2730), SITE(159519)))); }))); }); double u_105527 = (num(add(get(A3_105479, NM(125), SITE(159520)), Value((cb_105485 * r4_105525)))) - (sb_105486 * off3_105526)); Value w_105528 = add(add(get(A3_105479, NM(4), SITE(159521)), Value((sb_105486 * r4_105525))), Value((cb_105485 * off3_105526)));
if (less(({ const Value t249664 = get(self, NM(124), SITE(159522)); ({ const Value t249665[] = {Value(u_105527), w_105528}; invoke(t249664, NM(673), SITE(159523), t249665, uint32_t(2)); }); }), Value(0.0), 1)) {
(void)({ const Value t249666 = self; ({ const Value t249667[] = {Value(u_105527), w_105528, Value(({ Value t249670 = ({ const Value t249668[] = {Value(Jcbrt((num(m3_105522) / n3_105523))), Value(0.15), Value(0.32)}; call(G.clamp16_4984, undefined, t249668, uint32_t(3)); }); (num(t249670) * (0.7 + (0.5 * num(({ const Value t249669 = self; invoke(t249669, NM(1125), SITE(159524), nullptr, uint32_t(0)); }))))); }))}; invoke(t249666, NM(104), SITE(159525), t249667, uint32_t(3)); }); });
}
}
} }
(void)({ const double t249671 = 0.0; put(get(self, NM(818), SITE(159526)), k_105480, Value(t249671)); t249671; });
}
} else {
if (less(get(self, NM(81), SITE(159527)), Value(0.02), 0)) {
(void)({ const double t249672 = 0.0; put(get(self, NM(818), SITE(159528)), k_105480, Value(t249672)); t249672; });
}
}
return undefined;
}
// pat 151433
Value w17928(const Call& c) { Globals& G = *now_; (void)c;     Value o_105946 = c[0]; Value u_105947 = c[1]; 
(void)({ const Value t250419[] = {o_105946, Value(G.STAND2_5034), Value(3.0), Value(14.0), TX(2299), TX(3020)}; call(G.pose3_5050, undefined, t250419, uint32_t(6)); });
(void)({ const double t250420 = 0.36; put(o_105946, Value(11.0), Value(t250420)); t250420; });
(void)({ const double t250422 = ((-0.12) + ({ double t250421 = (0.06 * std::fabs(std::sin(((num(u_105947) * G.TAU63_5010) * 1.3)))); (t250421 * (less(u_105947, Value(1.8), 0) ? 1.0 : 0.0)); })); put(o_105946, Value(12.0), Value(t250422)); t250422; });
return undefined;
}
// function 152396
Value w17991(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s2_106256 = c[0]; 
return ({ const Value t251551 = self; ({ const Value t251552[] = {s2_106256}; invoke(t251551, NM(3784), SITE(160861), t251552, uint32_t(1)); }); });
}
// function 154672
Value w18142(const Call& c) { (void)c;   const Value r4_107452 = c.fn->held_()[0]; const Value l_107451 = c.fn->held_()[1];  Value v_107453 = c[0]; const Value t254867 = listOf(c[1]); Value a2_107454 = element(t254867, 0.0); Value b_107455 = element(t254867, 1.0); Value top3_107456 = element(t254867, 2.0); 
return ((less(a2_107454, r4_107452, 0) && less(b_107455, l_107451, 1)) ? Value(Jmin(num(v_107453), num(top3_107456))) : v_107453);
}
// constructor 154837
Value w18159(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_107553 = c[0]; 
(void)({ const Value t255224 = ({ const Value t255223[] = {el2_107553}; construct(G.Surface_53, t255223, uint32_t(1)); }); set(self, NM(103), t255224, SITE(164274)); t255224; });
(void)({ const bool t255225 = true; set(get(self, NM(103), SITE(164275)), NM(64), Value(t255225), SITE(164276)); t255225; });
(void)({ Value t255228 = get(self, NM(103), SITE(164277)); ({ const Value t255227 = ({ const Value t255226[] = {Value(3.0), Value(1.4), Value(2.2)}; construct(G.Pace_38, t255226, uint32_t(3)); }); set(t255228, NM(746), t255227, SITE(164278)); t255227; }); });
(void)({ const Value t255229 = construct(G.Scene3_5087, nullptr, uint32_t(0)); set(self, NM(2202), t255229, SITE(164279)); t255229; });
(void)({ const Value t255230 = construct(G.Motion_342, nullptr, uint32_t(0)); set(self, NM(1452), t255230, SITE(164280)); t255230; });
(void)({ const double t255231 = 0.0; set(self, NM(2437), Value(t255231), SITE(164281)); t255231; });
(void)({ const double t255232 = 0.0; set(self, NM(150), Value(t255232), SITE(164282)); t255232; });
(void)({ const Value t255233 = construct(G.Helper_4551, nullptr, uint32_t(0)); set(self, NM(1923), t255233, SITE(164283)); t255233; });
(void)({ const Value t255234 = made(SHAPE(2496), {Value(function(w18160, "X", 1, {self}, 2)), Value(0.0), Value(14.0), Value(0.0), Value(0.0)}); set(self, NM(603), t255234, SITE(164284)); t255234; });
(void)({ const double t255235 = 0.0; set(self, NM(287), Value(t255235), SITE(164285)); t255235; });
return self;
}
// setCar 154849
Value w18161(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_107555 = c[0]; Value car3_107556 = c[1]; Value track3_107557 = c[2]; 
if (truthy(get(self, NM(3844), SITE(164289)))) {
(void)({ const double t255237 = 0.0; set(get(self, NM(3844), SITE(164290)), NM(126), Value(t255237), SITE(164291)); t255237; });
}
(void)({ const Value t255238 = i_107555; set(self, NM(495), t255238, SITE(164292)); t255238; });
(void)({ const Value t255239 = car3_107556; set(self, NM(1137), t255239, SITE(164293)); t255239; });
(void)({ const Value t255240 = track3_107557; set(self, NM(1556), t255240, SITE(164294)); t255240; });
(void)({ const Value t255242 = ({ const Value t255241[] = {i_107555}; call(G.shape11_5114, undefined, t255241, uint32_t(1)); }); set(self, NM(83), t255242, SITE(164295)); t255242; });
(void)({ const double t255243 = 0.0; set(self, NM(2437), Value(t255243), SITE(164296)); t255243; });
(void)({ const Value t255244 = get(self, NM(2202), SITE(164297)); ({ const Value t255245[] = {i_107555, ({ Obj* t255246 = object(2); copyInto(t255246, car3_107556); t255246->put(NM(1556), track3_107557); Value{t255246}; })}; invoke(t255244, NM(2527), SITE(164298), t255245, uint32_t(2)); }); });
return undefined;
}
// along2 156260
Value w18315(const Call& c) { (void)c;     Value a2_108123 = c[0]; Value k_108124 = c[1]; 
double n3_108125 = (num(lengthOf(a2_108123, SITE(166345))) - 1.0);
if (less(k_108124, Value(0.0), 2)) {
return element(a2_108123, 0.0);
}
if (less(k_108124, Value(n3_108125), 3)) {
return element(a2_108123, n3_108125);
}
double i_108126 = double(i32(num(k_108124)) | i32(0.0)); double f3_108127 = (num(k_108124) - i_108126); double d_108128 = ({ Value t257253 = element(a2_108123, (i_108126 + 1.0)); (num(t257253) - num(element(a2_108123, i_108126))); });
if ((d_108128 <= 0.0)) {
return add(element(a2_108123, i_108126), Value((d_108128 * f3_108127)));
}
double u_108130 = f18316(((i_108126 > 0.0) ? ({ Value t257254 = element(a2_108123, i_108126); (num(t257254) - num(element(a2_108123, (i_108126 - 1.0)))); }) : 0.0), d_108128); double v_108131 = f18316(d_108128, (((i_108126 + 2.0) <= n3_108125) ? ({ Value t257255 = element(a2_108123, (i_108126 + 2.0)); (num(t257255) - num(element(a2_108123, (i_108126 + 1.0)))); }) : d_108128));
return add(element(a2_108123, i_108126), Value((f3_108127 * (u_108130 + (f3_108127 * ((((3.0 * d_108128) - (2.0 * u_108130)) - v_108131) + (f3_108127 * ((u_108130 + v_108131) - (2.0 * d_108128)))))))));
}
// myCar 156380
Value w18325(const Call& c) { Globals& G = *now_; (void)c;     Value net5_108151 = c[0]; Value i_108152 = c[1]; Value coat3_108153 = c[2]; Value t257294 = c[3]; if (t257294.undef()) t257294 = Value(object()); Value more8_108154 = t257294; 
return ({ const Value t257295 = net5_108151; ({ const Value t257296[] = {i_108152, ({ const Value t257303 = ({ Arr* t257297 = array(2); t257297->push(add(TX(14276), ({ const Value t257298[] = {coat3_108153}; call(G.coatText_5179, undefined, t257298, uint32_t(1)); }))); spread(t257297, ({ const Value t257301 = ({ const Value t257299 = global(NM(50), SITE(166384)); ({ const Value t257300[] = {more8_108154}; invoke(t257299, NM(71), SITE(166385), t257300, uint32_t(1)); }); }); ({ const Value t257302[] = {Value(function(w18326, "", 1, {}, 2))}; invoke(t257301, NM(16), SITE(166386), t257302, uint32_t(1)); }); })); Value{t257297}; }); ({ const Value t257304[] = {TX(243)}; invoke(t257303, NM(17), SITE(166387), t257304, uint32_t(1)); }); })}; invoke(t257295, NM(1137), SITE(166388), t257296, uint32_t(2)); }); });
}
// ponder 157785
Value w18422(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108669 = c[0]; Value x_108670 = c[1]; Value v_108671 = c[2]; 
Value X_108672 = get(self, NM(1556), SITE(167721)); Value S44_108673 = get(self, NM(846), SITE(167722)); Value D11_108674 = get(self, NM(425), SITE(167723)); Value r4_108675 = get(self, NM(61), SITE(167724));
if ((!truthy(get(self, NM(2207), SITE(167725))) && ({ Value t258724 = call(r4_108675, undefined, nullptr, uint32_t(0)); less(t258724, Value(({ double t258723 = (({ Value t258722 = get(S44_108673, NM(3932), SITE(167726)); (num(t258722) * (1.4 - (0.9 * num(get(D11_108674, NM(989), SITE(167727)))))); }) / 60.0); (t258723 / num(get(S44_108673, NM(2690), SITE(167728)))); })), 0); }))) {
{
Value q2_108687 = call(r4_108675, undefined, nullptr, uint32_t(0));
(void)({ const Value t258725 = (less(q2_108687, Value(0.34), 0) ? TX(3556) : (less(q2_108687, Value(0.7), 0) ? TX(566) : TX(5200))); set(self, NM(2207), t258725, SITE(167729)); t258725; });
(void)({ const double t258726 = (0.5 + (0.9 * num(call(r4_108675, undefined, nullptr, uint32_t(0))))); set(self, NM(3918), Value(t258726), SITE(167730)); t258726; });
}
}
Value N8_108676 = ({ const Value t258727 = X_108672; ({ const Value t258728[] = {x_108670, Value(Jmax(30.0, (num(v_108671) * 3.0)))}; invoke(t258727, NM(673), SITE(167731), t258728, uint32_t(2)); }); }); Value T6_108677 = get(S44_108673, NM(57), SITE(167732));
double pace5_108678 = 0.0;
{ double j_108688 = 1.0;
for (; (j_108688 <= 4.0); (j_108688 = (j_108688 + 1.0))) {
(void)(pace5_108678 = ({ double t258735 = pace5_108678; (t258735 + (({ Value t258733 = ({ const Value t258730 = X_108672; ({ const Value t258731[] = {get(self, NM(142), SITE(167733)), add(x_108670, Value((({ double t258732 = (num(v_108671) * num(T6_108677)); (t258732 * j_108688); }) / 4.0)))}; invoke(t258730, NM(267), SITE(167734), t258731, uint32_t(2)); }); }); Value t258734 = add(v_108671, Value((1.2 * j_108688))); Jmin(Jmin(num(t258733), num(t258734)), num(get(get(self, NM(806), SITE(167735)), NM(13), SITE(167736)))); }) / 4.0)); }));
} }
Value best2_108679 = Value((-1000000000.0)); Value lane3_108680 = get(self, NM(776), SITE(167737)); Value mine7_108681 = Value((-1000000000.0)); bool hurry_108682 = false;
Value c2_108683 = ({ const Value t258736 = X_108672; ({ const Value t258737[] = {get(X_108672, NM(747), SITE(167738)), add(x_108670, Value((num(v_108671) * 1.6)))}; invoke(t258736, NM(267), SITE(167739), t258737, uint32_t(2)); }); }); double bend4_108684 = ((std::fabs(num(c2_108683)) > (1.0 / 420.0)) ? Jsign(num(c2_108683)) : 0.0);
double door5_108685 = (-1.0);
if ((less(get(self, NM(3919), SITE(167740)), Value(0.0), 2) && less(get(D11_108674, NM(706), SITE(167741)), Value(0.35), 1))) {
{ double i_108689 = 0.0;
for (; ({ double t258739 = i_108689; less(Value(t258739), get(H7_108669, NM(126), SITE(167742)), 0); }); (i_108689 = (i_108689 + 1.0))) {
{
Value b_108690 = ({ Value t258740 = get(H7_108669, NM(292), SITE(167743)); element(t258740, i_108689); });
if (truthy(({ const bool t258741 = (!truthy(get(b_108690, NM(3911), SITE(167744))) || equal(b_108690, self)); t258741 ? Value(t258741) : get(b_108690, NM(143), SITE(167745)); }))) {
continue;
}
double g_108691 = ({ double t258744 = ({ Value t258742 = get(self, NM(103), SITE(167746)); (num(t258742) - num(get(b_108690, NM(103), SITE(167747)))); }); (t258744 - (num(({ Value t258743 = get(b_108690, NM(85), SITE(167748)); add(t258743, get(self, NM(85), SITE(167749))); })) / 2.0)); }); double u_108692 = (num(get(b_108690, NM(296), SITE(167750))) - num(v_108671));
if (((((g_108691 > (7.0 + (u_108692 * 1.5))) && (g_108691 < 26.0)) && (u_108692 > 0.4)) && (std::fabs(({ Value t258745 = get(b_108690, NM(8), SITE(167751)); (num(t258745) - num(get(self, NM(8), SITE(167752)))); })) > 1.5))) {
(void)(door5_108685 = Jround((num(get(b_108690, NM(8), SITE(167753))) / 3.7)));
}
}
} }
}
{ double l_108693 = 0.0;
for (; less(Value(l_108693), N8_108676, 0); (l_108693 = (l_108693 + 1.0))) {
{
Value y2_108694 = ({ const Value t258747 = X_108672; ({ const Value t258748[] = {Value(l_108693), add(x_108670, v_108671)}; invoke(t258747, NM(8), SITE(167754), t258748, uint32_t(2)); }); });
Value val_108695 = ({ const Value t258749 = self; ({ const Value t258750[] = {H7_108669, Value(l_108693), y2_108694, x_108670, Value(0.0), Value(0.0), Value(pace5_108678), T6_108677, N8_108676, Value(2.0)}; invoke(t258749, NM(214), SITE(167755), t258750, uint32_t(10)); }); });
{ double i_108696 = 0.0;
for (; ({ double t258752 = i_108696; less(Value(t258752), get(H7_108669, NM(126), SITE(167756)), 0); }); (i_108696 = (i_108696 + 1.0))) {
{
Value b_108697 = ({ Value t258753 = get(H7_108669, NM(292), SITE(167757)); element(t258753, i_108696); }); double ds_108698 = ({ Value t258754 = get(b_108697, NM(103), SITE(167758)); (num(t258754) - num(get(self, NM(103), SITE(167759)))); });
if (truthy(({ const Value t258762 = ({ const Value t258761 = ({ const Value t258759 = ({ const Value t258758 = ({ const Value t258757 = ({ const Value t258755 = get(b_108697, NM(3911), SITE(167760)); !truthy(t258755) ? t258755 : Value(!truthy(get(b_108697, NM(143), SITE(167761)))); }); !truthy(t258757) ? t258757 : Value(!({ Value t258756 = get(b_108697, NM(2024), SITE(167762)); less(t258756, Value(G.IDLE3_5274), 1); })); }); !truthy(t258758) ? t258758 : Value((ds_108698 > 6.0)); }); !truthy(t258759) ? t258759 : Value((ds_108698 < 55.0)); }); !truthy(t258761) ? t258761 : Value(({ Value t258760 = get(b_108697, NM(296), SITE(167763)); less(t258760, Value((num(v_108671) - 3.0)), 1); })); }); !truthy(t258762) ? t258762 : Value((std::fabs((num(get(b_108697, NM(8), SITE(167764))) - num(y2_108694))) < 1.2)); }))) {
(void)(val_108695 = add(val_108695, Value(2.5)));
}
}
} }
(void)(val_108695 = Value(({ Value t258763 = val_108695; (num(t258763) - (0.5 * std::fabs((num(y2_108694) - num(get(self, NM(8), SITE(167765))))))); })));
if (({ double t258764 = l_108693; !equal(Value(t258764), get(self, NM(776), SITE(167766))); })) {
(void)(val_108695 = Value(({ Value t258765 = val_108695; (num(t258765) - (2.0 + (5.0 * (1.0 - num(get(D11_108674, NM(2976), SITE(167767))))))); })));
}
if (truthy(({ const double t258766 = bend4_108684; !truthy(t258766) ? Value(t258766) : Value(less(N8_108676, Value(1.0), 1)); }))) {
(void)(val_108695 = ({ Value t258768 = val_108695; add(t258768, Value((({ double t258767 = l_108693; (t258767 == ((bend4_108684 > 0.0) ? 0.0 : (num(N8_108676) - 1.0))); }) ? 2.5 : 0.0))); }));
}
if (({ double t258769 = l_108693; (t258769 == door5_108685); })) {
(void)(val_108695 = ({ Value t258770 = val_108695; add(t258770, Value((9.0 * num(get(D11_108674, NM(706), SITE(167768)))))); }));
}
if (({ double t258774 = l_108693; less(Value(t258774), ({ Value t258773 = get(X_108672, NM(484), SITE(167769)); element(t258773, ({ const Value t258771 = X_108672; ({ const Value t258772[] = {x_108670}; invoke(t258771, NM(152), SITE(167770), t258772, uint32_t(1)); }); })); }), 3); })) {
(void)(val_108695 = Value((num(val_108695) - 1.5)));
}
if (({ double t258775 = l_108693; equal(Value(t258775), get(self, NM(776), SITE(167771))); })) {
{
(void)(mine7_108681 = val_108695);
(void)(hurry_108682 = ({ Value t258776 = get(self, NM(1142), SITE(167772)); less(t258776, Value(G.SOON4_5277), 0); }));
}
} else {
if ((({ Value t258777 = val_108695; less(t258777, best2_108679, 2); }) || !truthy(({ const Value t258778 = self; ({ const Value t258779[] = {H7_108669, y2_108694, v_108671}; invoke(t258778, NM(530), SITE(167773), t258779, uint32_t(3)); }); })))) {
continue;
}
}
if (({ Value t258780 = val_108695; less(t258780, best2_108679, 1); })) {
{
(void)(best2_108679 = val_108695);
(void)(lane3_108680 = Value(l_108693));
}
}
}
} }
if (less(get(self, NM(776), SITE(167774)), N8_108676, 3)) {
{
if (less(lane3_108680, N8_108676, 3)) {
(void)(lane3_108680 = Value((num(N8_108676) - 1.0)));
}
}
} else {
if ((({ Value t258781 = lane3_108680; !equal(t258781, get(self, NM(776), SITE(167775))); }) && ({ Value t258783 = best2_108679; less(t258783, ({ Value t258782 = mine7_108681; add(t258782, Value((hurry_108682 ? 0.0 : 2.0))); }), 0); }))) {
(void)(lane3_108680 = get(self, NM(776), SITE(167776)));
}
}
if ((({ Value t258784 = lane3_108680; equal(t258784, Value(door5_108685)); }) && ({ Value t258785 = lane3_108680; !equal(t258785, get(self, NM(776), SITE(167777))); }))) {
(void)({ const double t258786 = 9.0; set(self, NM(3919), Value(t258786), SITE(167778)); t258786; });
}
(void)({ const Value t258787 = lane3_108680; set(self, NM(776), t258787, SITE(167779)); t258787; });
Value y_108686 = add(({ Value t258790 = ({ const Value t258788 = X_108672; ({ const Value t258789[] = {lane3_108680, add(x_108670, Value((num(v_108671) * 0.5)))}; invoke(t258788, NM(8), SITE(167780), t258789, uint32_t(2)); }); }); add(t258790, get(self, NM(245), SITE(167781))); }), Value((truthy(bend4_108684) ? ((-bend4_108684) * 0.35) : 0.0)));
if (equal(get(self, NM(502), SITE(167782)), null)) {
{
Value z_108699 = ({ const Value t258791 = self; ({ const Value t258792[] = {H7_108669, x_108670, v_108671, y_108686}; invoke(t258791, NM(2454), SITE(167783), t258792, uint32_t(4)); }); });
if (!equal(z_108699, null)) {
(void)(y_108686 = z_108699);
}
}
}
(void)(y_108686 = ({ const Value t258793 = self; ({ const Value t258794[] = {H7_108669, x_108670, v_108671, y_108686}; invoke(t258793, NM(15), SITE(167784), t258794, uint32_t(4)); }); }));
{ double i_108700 = 0.0;
for (; ({ double t258796 = i_108700; less(Value(t258796), get(H7_108669, NM(126), SITE(167785)), 0); }); (i_108700 = (i_108700 + 1.0))) {
{
Value b_108701 = ({ Value t258797 = get(H7_108669, NM(292), SITE(167786)); element(t258797, i_108700); });
if ((equal(b_108701, self) || ({ double t258800 = std::fabs(({ Value t258798 = get(b_108701, NM(103), SITE(167787)); (num(t258798) - num(get(self, NM(103), SITE(167788)))); })); (t258800 > ((num(({ Value t258799 = get(b_108701, NM(85), SITE(167789)); add(t258799, get(self, NM(85), SITE(167790))); })) / 2.0) + 1.5)); }))) {
continue;
}
double d_108702 = ({ Value t258801 = get(self, NM(8), SITE(167791)); (num(t258801) - num(get(b_108701, NM(8), SITE(167792)))); }); double a2_108703 = (std::fabs(d_108702) - (num(({ Value t258802 = get(b_108701, NM(4), SITE(167793)); add(t258802, get(self, NM(4), SITE(167794))); })) / 2.0));
if (((a2_108703 < 0.7) && (a2_108703 > (-0.5)))) {
{
Value to2_108704 = ({ Value t258804 = get(b_108701, NM(8), SITE(167795)); add(t258804, Value((Jsign(d_108702) * ((num(({ Value t258803 = get(b_108701, NM(4), SITE(167796)); add(t258803, get(self, NM(4), SITE(167797))); })) / 2.0) + 0.75)))); });
if ((((num(to2_108704) - num(y_108686)) * d_108702) > 0.0)) {
(void)(y_108686 = to2_108704);
}
}
}
}
} }
(void)({ const Value t258805 = y_108686; set(self, NM(792), t258805, SITE(167798)); t258805; });
return undefined;
}
// alarm 158861
Value w18523(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_108996 = get(self, NM(219), SITE(169078));
if (truthy(({ const Value t259954 = get(n3_108996, NM(2059), SITE(169079)); !truthy(t259954) ? t259954 : Value(({ double t259953 = ({ Value t259952 = get(self, NM(174), SITE(169080)); (num(t259952) - num(get(n3_108996, NM(1070), SITE(169081)))); }); (t259953 < (G.CALM5_5314 + 1.0)); })); }))) {
{
(void)({ const bool t259955 = false; set(n3_108996, NM(2059), Value(t259955), SITE(169082)); t259955; });
(void)({ const Value t259956 = get(self, NM(174), SITE(169083)); set(n3_108996, NM(4011), t259956, SITE(169084)); t259956; });
(void)({ const Value t259957 = Value(array()); set(self, NM(142), t259957, SITE(169085)); t259957; });
}
}
if (truthy(get(n3_108996, NM(2059), SITE(169086)))) {
{
(void)({ const Value t259958 = self; ({ const Value t259959[] = {Value(3.0), listed({TX(1440), TX(14409)}), made(SHAPE(2562), {Value(0.5), Value(true)})}; invoke(t259958, NM(3034), SITE(169087), t259959, uint32_t(3)); }); });
return undefined;
}
}
if (truthy(get(n3_108996, NM(4011), SITE(169088)))) {
(void)({ const double t259961 = ({ Value t259960 = get(n3_108996, NM(4011), SITE(169089)); Jmax(num(t259960), num(add(get(self, NM(174), SITE(169090)), Value(2.4)))); }); set(n3_108996, NM(4011), Value(t259961), SITE(169091)); t259961; });
}
(void)({ const Value t259962 = self; ({ const Value t259963[] = {Value(3.0), Value(0.4)}; invoke(t259962, NM(2335), SITE(169092), t259963, uint32_t(2)); }); });
(void)({ const double t259964 = Jmax(num(get(self, NM(2366), SITE(169093))), 0.9); set(self, NM(2366), Value(t259964), SITE(169094)); t259964; });
(void)({ const double t259966 = Jmax(num(({ const Value t259965 = get(self, NM(1567), SITE(169095)); truthy(t259965) ? t259965 : Value(0.0); })), 9.0); set(self, NM(1567), Value(t259966), SITE(169096)); t259966; });
(void)({ const Value t259967 = self; ({ const Value t259968[] = {Value(3.0), listed({TX(1440), TX(14409), TX(1440)}), made(SHAPE(2562), {Value(0.8), Value(true)})}; invoke(t259967, NM(3034), SITE(169097), t259968, uint32_t(3)); }); });
(void)({ const Value t259969 = self; invoke(t259969, NM(4002), SITE(169098), nullptr, uint32_t(0)); });
return undefined;
}
// unhurt 158937
Value w18531(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t260052 = c[0]; if (t260052.undef()) t260052 = Value(object()); const Value t260053 = t260052; needObject(t260053); Value t260054 = get(t260053, NM(3788), SITE(169184)); if (t260054.undef()) t260054 = Value(false); Value hurt_109007 = t260054; Value t260055 = get(t260053, NM(446), SITE(169185)); if (t260055.undef()) t260055 = Value(false); Value seen4_109008 = t260055; 
Value n3_109009 = get(self, NM(219), SITE(169186));
if (truthy(({ const Value t260056 = hurt_109007; truthy(t260056) ? t260056 : get(n3_109009, NM(2059), SITE(169187)); }))) {
return undefined;
}
if (truthy(({ const Value t260059 = get(n3_109009, NM(1070), SITE(169188)); !truthy(t260059) ? t260059 : Value(({ double t260058 = ({ Value t260057 = get(self, NM(174), SITE(169189)); (num(t260057) - num(get(n3_109009, NM(1070), SITE(169190)))); }); (t260058 < G.CALM5_5314); })); }))) {
{
(void)({ const Value t260061 = n3_109009; Value t260060 = get(t260061, NM(4011), SITE(169191)); if (t260060.none()) { t260060 = ({ Value t260064 = add(({ Value t260062 = get(n3_109009, NM(1070), SITE(169193)); add(t260062, Value(G.CALM5_5314)); }), Value(0.1)); add(t260064, Value((0.6 * num(({ const Value t260063 = self; invoke(t260063, NM(1383), SITE(169194), nullptr, uint32_t(0)); }))))); }); set(t260061, NM(4011), t260060, SITE(169192)); } t260060; });
return undefined;
}
}
(void)({ const Value t260065 = null; set(n3_109009, NM(4011), t260065, SITE(169195)); t260065; });
Value bad_109010 = ({ const Value t260067 = ({ const bool t260066 = less(get(self, NM(2366), SITE(169196)), Value(0.0), 1); t260066 ? Value(t260066) : get(n3_109009, NM(1160), SITE(169197)); }); truthy(t260067) ? t260067 : get(n3_109009, NM(1318), SITE(169198)); });
(void)({ const bool t260068 = true; set(n3_109009, NM(2059), Value(t260068), SITE(169199)); t260068; });
(void)({ const Value t260069 = null; set(n3_109009, NM(4012), t260069, SITE(169200)); t260069; });
Value was_109011 = get(self, NM(2366), SITE(169201));
(void)({ const double t260070 = 0.0; set(self, NM(2366), Value(t260070), SITE(169202)); t260070; });
(void)({ const Value t260071 = self; ({ const Value t260072[] = {Value(0.35)}; invoke(t260071, NM(3657), SITE(169203), t260072, uint32_t(1)); }); });
if (!truthy(bad_109010)) {
return ({ const Value t260073 = self; ({ const Value t260074[] = {Value(0.4), Value(1.0), TX(1428), made(SHAPE(2561), {Value(0.2)})}; invoke(t260073, NM(3997), SITE(169204), t260074, uint32_t(4)); }); });
}
(void)({ const Value t260075 = self; ({ const Value t260076[] = {Value((truthy(({ const Value t260077 = was_109011; truthy(t260077) ? t260077 : get(n3_109009, NM(1070), SITE(169205)); })) ? 3.0 : 2.0)), listed({TX(14421), TX(1428), TX(14421)}), made(SHAPE(2566), {Value(0.8), Value(0.3)})}; invoke(t260075, NM(3034), SITE(169206), t260076, uint32_t(3)); }); });
if (truthy(({ const Value t260078 = get(n3_109009, NM(1070), SITE(169207)); truthy(t260078) ? t260078 : get(n3_109009, NM(1318), SITE(169208)); }))) {
(void)({ const Value t260079 = self; ({ const Value t260080[] = {Value(0.8), Value(3.0), TX(14422), made(SHAPE(2563), {add(Value(0.8), ({ const Value t260081 = self; invoke(t260081, NM(1383), SITE(169209), nullptr, uint32_t(0)); }))})}; invoke(t260079, NM(3997), SITE(169210), t260080, uint32_t(4)); }); });
}
(void)({ const Value t260082 = self; ({ const Value t260083[] = {Value(0.7), Value(2.0), listed({TX(1236), TX(1428)}), made(SHAPE(2566), {Value(0.7), Value(2.2)})}; invoke(t260082, NM(3997), SITE(169211), t260083, uint32_t(4)); }); });
(void)({ const Value t260084 = self; ({ const Value t260085[] = {Value((0.25 + (num(get(self, NM(110), SITE(169212))) * 0.5))), Value(2.0), listed({TX(1672), TX(14408)}), made(SHAPE(2563), {Value(3.4)})}; invoke(t260084, NM(3997), SITE(169213), t260085, uint32_t(4)); }); });
return undefined;
}
// drop 159226
Value w18570(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_109147 = c[0]; Value t260621 = c[1]; if (t260621.undef()) t260621 = Value(0.4); Value s2_109148 = t260621; 
(void)({ const double t260623 = ({ Value t260622 = get(v_109147, NM(428), SITE(169734)); Jmin(num(t260622), num(add(get(self, NM(174), SITE(169735)), s2_109148))); }); set(v_109147, NM(428), Value(t260623), SITE(169736)); t260623; });
(void)({ const Value t260628 = ({ Arr* t260624 = array(2); spread(t260624, ({ const Value t260626 = ({ const Value t260625 = get(self, NM(1167), SITE(169737)); truthy(t260625) ? t260625 : Value(array()); }); ({ const Value t260627[] = {Value(function(w18571, "", 1, {v_109147, self}, 2))}; invoke(t260626, NM(70), SITE(169738), t260627, uint32_t(1)); }); })); t260624->push(v_109147); Value{t260624}; }); set(self, NM(1167), t260628, SITE(169739)); t260628; });
(void)({ Value t260630; t260630 = ({ const Value t260631 = self; const Value t260632 = get(t260631, NM(2089), SITE(169740)); if (t260632.none()) goto L260629; ({ const Value t260633[] = {made(SHAPE(2578), {get(self, NM(174), SITE(169741)), get(v_109147, NM(80), SITE(169742)), s2_109148})}; call(t260632, t260631, t260633, uint32_t(1)); }); }); L260629: t260630; });
Value g_109149 = get(v_109147, NM(870), SITE(169743));
if (truthy(g_109149)) {
{
Value c2_109152 = get(self, NM(2205), SITE(169744)); Value a2_109153 = get(c2_109152, NM(4025), SITE(169745));
{ try {
(void)({ const Value t260635 = get(g_109149, NM(870), SITE(169746)); ({ const Value t260636[] = {a2_109153}; invoke(t260635, NM(4026), SITE(169747), t260636, uint32_t(1)); }); });
(void)({ const Value t260637 = get(g_109149, NM(870), SITE(169748)); ({ const Value t260638[] = {Value(0.0), a2_109153, Value((num(s2_109148) / 4.0))}; invoke(t260637, NM(4027), SITE(169749), t260638, uint32_t(3)); }); });
(void)({ const Value t260639 = get(v_109147, NM(1061), SITE(169750)); ({ const Value t260640[] = {add(a2_109153, Value((num(s2_109148) * 1.2)))}; invoke(t260639, NM(1150), SITE(169751), t260640, uint32_t(1)); }); });
}
 catch (Thrown& t260634) { (void)t260634; 
} }
}
} else {
(void)({ const bool t260641 = true; set(v_109147, NM(2360), Value(t260641), SITE(169752)); t260641; });
}
Value i_109150 = ({ const Value t260642 = get(self, NM(1474), SITE(169753)); ({ const Value t260643[] = {v_109147}; invoke(t260642, NM(229), SITE(169754), t260643, uint32_t(1)); }); });
if (less(i_109150, Value(0.0), 3)) {
(void)({ const Value t260644 = get(self, NM(1474), SITE(169755)); ({ const Value t260645[] = {i_109150, Value(1.0)}; invoke(t260644, NM(526), SITE(169756), t260645, uint32_t(2)); }); });
}
return undefined;
}
// function 159555
Value w18615(const Call& c) { (void)c;     Value e_109284 = c[0]; 
return Value(({ double t261124 = (({ double t261123 = ({ Value t261120 = ({ const Value t261116 = e_109284; ({ const Value t261117[] = {TX(2054), TX(179), TX(496)}; invoke(t261116, NM(81), SITE(170222), t261117, uint32_t(3)); }); }); (num(t261120) * num(({ const Value t261118 = e_109284; ({ const Value t261119[] = {Value((-4.0)), Value(2.0)}; invoke(t261118, NM(651), SITE(170223), t261119, uint32_t(2)); }); }))); }); (t261123 * num(add(({ const Value t261121 = e_109284; ({ const Value t261122[] = {Value(60.0), Value(200.0)}; invoke(t261121, NM(678), SITE(170224), t261122, uint32_t(2)); }); }), Value(0.15)))); }) * 0.8); (t261124 * double(less(get(e_109284, NM(140), SITE(170225)), Value(2000.0), 0))); }));
}
// function 159700
Value w18750(const Call& c) { Globals& G = *now_; (void)c;     Value e_109419 = c[0]; 
return Value((({ Value t262133 = ({ double t262127 = (0.6 * num(({ const Value t262111 = e_109419; ({ const Value t262112[] = {TX(492)}; invoke(t262111, NM(81), SITE(170695), t262112, uint32_t(1)); }); }))); add(Value(t262127), ({ const Value t262126 = ({ const Value t262123 = ({ const Value t262120 = ({ const Value t262117 = ({ const Value t262113 = e_109419; ({ const Value t262114[] = {TX(14474), Value(1400.0)}; invoke(t262113, NM(2416), SITE(170696), t262114, uint32_t(2)); }); }); truthy(t262117) ? t262117 : ({ const Value t262115 = e_109419; ({ const Value t262116[] = {TX(14475), Value(1400.0)}; invoke(t262115, NM(2416), SITE(170697), t262116, uint32_t(2)); }); }); }); truthy(t262120) ? t262120 : ({ const Value t262118 = e_109419; ({ const Value t262119[] = {TX(14476), Value(900.0)}; invoke(t262118, NM(2416), SITE(170698), t262119, uint32_t(2)); }); }); }); truthy(t262123) ? t262123 : ({ const Value t262121 = e_109419; ({ const Value t262122[] = {TX(14473), Value(1500.0)}; invoke(t262121, NM(2416), SITE(170699), t262122, uint32_t(2)); }); }); }); truthy(t262126) ? t262126 : ({ const Value t262124 = e_109419; ({ const Value t262125[] = {TX(12818), Value(900.0)}; invoke(t262124, NM(2416), SITE(170700), t262125, uint32_t(2)); }); }); })); }); (num(t262133) * ({ Value t262132 = ({ const Value t262128[] = {e_109419}; call(G.work_5329, undefined, t262128, uint32_t(1)); }); Jmax(num(t262132), ({ double t262131 = (0.5 * num(({ const Value t262129[] = {e_109419}; call(G.week_5328, undefined, t262129, uint32_t(1)); }))); (t262131 * num(({ const Value t262130[] = {e_109419, Value(5.5), Value(7.2)}; call(G.hours_5327, undefined, t262130, uint32_t(3)); }))); })); })); }) * 0.4));
}
// function 159747
Value w18796(const Call& c) { Globals& G = *now_; (void)c;     Value e_109465 = c[0]; 
return Value(({ double t262470 = ({ double t262467 = ({ double t262466 = ({ double t262463 = ({ Value t262461 = ({ const Value t262457 = e_109465; ({ const Value t262458[] = {Value(195.0), Value(272.0)}; invoke(t262457, NM(678), SITE(170858), t262458, uint32_t(2)); }); }); (num(t262461) * num(({ const Value t262459 = e_109465; ({ const Value t262460[] = {Value(16.0), Value(30.0)}; invoke(t262459, NM(651), SITE(170859), t262460, uint32_t(2)); }); }))); }); (t262463 * num(({ const Value t262462[] = {get(e_109465, NM(490), SITE(170860)), Value(14.0), Value(19.0)}; call(G.up3_5324, undefined, t262462, uint32_t(3)); }))); }); (t262466 * num(({ const Value t262464 = e_109465; ({ const Value t262465[] = {TX(179), TX(14439)}; invoke(t262464, NM(81), SITE(170861), t262465, uint32_t(2)); }); }))); }); (t262467 * double(less(get(e_109465, NM(140), SITE(170862)), Value(2200.0), 0))); }); (t262470 * (0.4 + (0.6 * num(({ const Value t262468 = e_109465; ({ const Value t262469[] = {Value(37.0)}; invoke(t262468, NM(96), SITE(170863), t262469, uint32_t(1)); }); }))))); }));
}
// function 159759
Value w18809(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_109479 = c.fn->held_()[0]; const Value b_109480 = c.fn->held_()[1];  Value e_109481 = c[0]; 
return ({ const Value t262521[] = {e_109481, a2_109479, b_109480, Value(0.3)}; call(G.hours_5327, undefined, t262521, uint32_t(4)); });
}
// function 159873
Value w18863(const Call& c) { (void)c;     Value e_109540 = c[0]; 
return Value((({ double t262785 = ({ double t262782 = ({ Value t262779 = ({ const Value t262777 = e_109540; ({ const Value t262778[] = {TX(2054), TX(14439)}; invoke(t262777, NM(81), SITE(171009), t262778, uint32_t(2)); }); }); (num(t262779) * (equal(get(e_109540, NM(104), SITE(171010)), TX(56)) ? 1.0 : 0.5)); }); (t262782 * num(({ Value t262781 = ({ Value t262780 = get(e_109540, NM(607), SITE(171011)); add(t262780, get(e_109540, NM(426), SITE(171012))); }); add(t262781, get(e_109540, NM(4063), SITE(171013))); }))); }); (t262785 * num(({ const Value t262783 = e_109540; ({ const Value t262784[] = {Value(255.0), Value(287.0), Value(7.0)}; invoke(t262783, NM(678), SITE(171014), t262784, uint32_t(3)); }); }))); }) * 2.0));
}
// function 159958
Value w18941(const Call& c) { (void)c;     Value e_109618 = c[0]; 
return Value((({ Value t263308 = ({ const Value t263304 = e_109618; ({ const Value t263305[] = {TX(646), TX(14446)}; invoke(t263304, NM(81), SITE(171310), t263305, uint32_t(2)); }); }); (num(t263308) * num(({ const Value t263306 = e_109618; ({ const Value t263307[] = {Value(1.0), Value(6.0)}; invoke(t263306, NM(651), SITE(171311), t263307, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160355
Value w19028(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value v2_109836 = c[0]; 
return ({ const Value t264326 = element(element(G.VOX_5352, v2_109836), 0.0); ({ const Value t264327[] = {get(get(self, NM(549), SITE(172148)), NM(104), SITE(172149))}; invoke(t264326, NM(443), SITE(172150), t264327, uint32_t(1)); }); });
}
// sing 161097
static Sleeper g19112(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value m3_110164 = c[0]; 
if (!truthy(({ const Value t265517 = self; invoke(t265517, NM(1015), SITE(173261), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t265518 = self; invoke(t265518, NM(3769), SITE(173262), nullptr, uint32_t(0)); });
Value c2_110165 = get(self, NM(2205), SITE(173263)); Value t0_110166 = get(self, NM(174), SITE(173264)); Value buf2_110167 = (co_await Wait{({ const Value t265519 = self; ({ const Value t265520[] = {add(TX(14536), get(m3_110164, NM(152), SITE(173265)))}; invoke(t265519, NM(4047), SITE(173266), t265520, uint32_t(1)); }); })});
if (truthy(({ const Value t265521 = get(m3_110164, NM(2360), SITE(173267)); truthy(t265521) ? t265521 : Value(!equal(get(self, NM(219), SITE(173268)), m3_110164)); }))) {
co_return undefined;
}
if ((!truthy(buf2_110167) || !equal(c2_110165, get(self, NM(2205), SITE(173269))))) {
{
(void)({ const Value t265522 = null; set(self, NM(219), t265522, SITE(173270)); t265522; });
(void)({ const Value t265523 = add(get(self, NM(174), SITE(173271)), Value(15.0)); set(self, NM(4116), t265523, SITE(173272)); t265523; });
co_return undefined;
}
}
Value s2_110168 = ({ const Value t265524 = c2_110165; invoke(t265524, NM(4048), SITE(173273), nullptr, uint32_t(0)); }); Value g_110169 = ({ const Value t265525 = c2_110165; invoke(t265525, NM(4043), SITE(173274), nullptr, uint32_t(0)); }); Value a2_110170 = add(get(c2_110165, NM(4025), SITE(173275)), Value(0.02));
(void)({ const double t265528 = ({ double t265527 = (num(({ Value t265526 = get(m3_110164, NM(81), SITE(173276)); add(t265526, get(self, NM(174), SITE(173277))); })) - num(t0_110166)); Jmin(t265527, (num(get(buf2_110167, NM(4052), SITE(173278))) - 5.0)); }); set(m3_110164, NM(81), Value(t265528), SITE(173279)); t265528; });
(void)({ const double t265531 = ({ Value t265530 = ({ Value t265529 = get(self, NM(174), SITE(173280)); add(t265529, get(buf2_110167, NM(4052), SITE(173281))); }); (num(t265530) - num(get(m3_110164, NM(81), SITE(173282)))); }); set(m3_110164, NM(428), Value(t265531), SITE(173283)); t265531; });
(void)({ const Value t265532 = buf2_110167; set(s2_110168, NM(1781), t265532, SITE(173284)); t265532; });
(void)({ const Value t265533 = get(g_110169, NM(870), SITE(173285)); ({ const Value t265534[] = {Value(0.0), a2_110170}; invoke(t265533, NM(4050), SITE(173286), t265534, uint32_t(2)); }); });
(void)({ const Value t265535 = get(g_110169, NM(870), SITE(173287)); ({ const Value t265536[] = {Value(1.0), add(a2_110170, Value(0.25))}; invoke(t265535, NM(4051), SITE(173288), t265536, uint32_t(2)); }); });
(void)({ const Value t265537 = get(get(self, NM(328), SITE(173289)), NM(870), SITE(173290)); ({ const Value t265538[] = {({ const Value t265539[] = {({ const Value t265541 = get(({ Value t265540 = get(self, NM(4102), SITE(173291)); element(t265540, get(m3_110164, NM(152), SITE(173292))); }), NM(1114), SITE(173293)); truthy(t265541) ? t265541 : Value(0.0); })}; call(G.db2_5359, undefined, t265539, uint32_t(1)); }), a2_110170}; invoke(t265537, NM(4050), SITE(173294), t265538, uint32_t(2)); }); });
(void)({ const Value t265542 = s2_110168; ({ const Value t265543[] = {g_110169}; invoke(t265542, NM(4035), SITE(173295), t265543, uint32_t(1)); }); });
(void)({ const Value t265544 = g_110169; ({ const Value t265545[] = {get(self, NM(1012), SITE(173296))}; invoke(t265544, NM(4035), SITE(173297), t265545, uint32_t(1)); }); });
(void)({ const Value t265546 = Value(function(w19113, "", 0, {g_110169, s2_110168}, 2)); set(s2_110168, NM(4055), t265546, SITE(173298)); t265546; });
(void)({ const Value t265547 = s2_110168; ({ const Value t265548[] = {a2_110170, get(m3_110164, NM(81), SITE(173299))}; invoke(t265547, NM(1139), SITE(173300), t265548, uint32_t(2)); }); });
(void)({ const Value t265549 = get(self, NM(174), SITE(173301)); set(m3_110164, NM(4118), t265549, SITE(173302)); t265549; });
(void)({ const Value t265550 = s2_110168; set(m3_110164, NM(1061), t265550, SITE(173303)); t265550; });
(void)({ const Value t265551 = g_110169; set(m3_110164, NM(870), t265551, SITE(173304)); t265551; });
co_return undefined;
}
Value w19112(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19112(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// sound 161368
static Sleeper g19144(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value v_110264 = c[0]; 
if (!truthy(({ const Value t265909 = self; invoke(t265909, NM(1015), SITE(173712), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t265910 = self; invoke(t265910, NM(3769), SITE(173713), nullptr, uint32_t(0)); });
Value c2_110265 = get(self, NM(2205), SITE(173714)); Value p_110266 = get(v_110264, NM(124), SITE(173715)); Value t0_110267 = get(self, NM(174), SITE(173716)); Value buf2_110268 = (co_await Wait{({ const Value t265911 = self; ({ const Value t265912[] = {get(v_110264, NM(152), SITE(173717))}; invoke(t265911, NM(4047), SITE(173718), t265912, uint32_t(1)); }); })});
if (truthy(({ const Value t265916 = ({ const Value t265914 = ({ const bool t265913 = (!truthy(buf2_110268) || !equal(c2_110265, get(self, NM(2205), SITE(173719)))); t265913 ? Value(t265913) : get(v_110264, NM(2360), SITE(173720)); }); truthy(t265914) ? t265914 : Value(((num(get(self, NM(174), SITE(173721))) - num(t0_110267)) > 0.8)); }); truthy(t265916) ? t265916 : Value(!truthy(({ const Value t265915 = self; invoke(t265915, NM(1015), SITE(173722), nullptr, uint32_t(0)); }))); }))) {
co_return undefined;
}
Value s2_110269 = ({ const Value t265917 = c2_110265; invoke(t265917, NM(4048), SITE(173723), nullptr, uint32_t(0)); }); Value f3_110270 = ({ const Value t265918 = c2_110265; invoke(t265918, NM(4044), SITE(173724), nullptr, uint32_t(0)); }); Value g_110271 = ({ const Value t265919 = c2_110265; invoke(t265919, NM(4043), SITE(173725), nullptr, uint32_t(0)); }); Value a2_110272 = add(get(c2_110265, NM(4025), SITE(173726)), Value(0.005));
(void)({ const Value t265920 = buf2_110268; set(s2_110269, NM(1781), t265920, SITE(173727)); t265920; });
(void)({ const Value t265921 = TX(14430); set(f3_110270, NM(199), t265921, SITE(173728)); t265921; });
(void)({ const Value t265922 = s2_110269; ({ const Value t265923[] = {f3_110270}; invoke(t265922, NM(4035), SITE(173729), t265923, uint32_t(1)); }); });
(void)({ const Value t265924 = s2_110269; set(v_110264, NM(1061), t265924, SITE(173730)); t265924; });
(void)({ const Value t265925 = g_110271; set(v_110264, NM(870), t265925, SITE(173731)); t265925; });
Value last4_110273 = f3_110270; Box* extra2_110274 = box(Value(array()));
if (truthy(get(p_110266, NM(81), SITE(173732)))) {
{
Value w_110275 = ({ const Value t265926 = self; ({ const Value t265927[] = {v_110264}; invoke(t265926, NM(4135), SITE(173733), t265927, uint32_t(1)); }); }); Value f22_110276 = ({ const Value t265928 = c2_110265; invoke(t265928, NM(4044), SITE(173734), nullptr, uint32_t(0)); }); Value n3_110277 = ({ Value t265930; t265930 = ({ const Value t265931 = c2_110265; const Value t265932 = get(t265931, NM(4053), SITE(173735)); if (t265932.none()) goto L265929; call(t265932, t265931, nullptr, uint32_t(0)); }); L265929: t265930; }); Value e_110278 = ({ const Value t265933 = c2_110265; invoke(t265933, NM(4043), SITE(173736), nullptr, uint32_t(0)); }); Value i_110279 = ({ const Value t265934 = get(p_110266, NM(732), SITE(173737)); truthy(t265934) ? t265934 : Value(0.004); }); Value gr_110280 = ({ const Value t265935 = c2_110265; invoke(t265935, NM(4044), SITE(173738), nullptr, uint32_t(0)); });
(void)({ const Value t265936 = TX(14430); set(f22_110276, NM(199), t265936, SITE(173739)); t265936; });
(void)({ const Value t265937 = TX(14538); set(gr_110280, NM(199), t265937, SITE(173740)); t265937; });
(void)({ Value t265942 = get(gr_110280, NM(4045), SITE(173744)); ({ const double t265941 = (truthy(({ Value t265939; t265939 = ({ const Value t265940 = get(get(self, NM(4105), SITE(173741)), NM(549), SITE(173742)); if (t265940.none()) goto L265938; get(t265940, NM(4074), SITE(173743)); }); L265938: t265939; })) ? 260.0 : 420.0); set(t265942, NM(114), Value(t265941), SITE(173745)); t265941; }); });
(void)({ const double t265943 = 0.8; set(get(gr_110280, NM(1253), SITE(173746)), NM(114), Value(t265943), SITE(173747)); t265943; });
(void)({ Value t265945 = get(gr_110280, NM(870), SITE(173749)); ({ const Value t265944 = get(w_110275, NM(4132), SITE(173748)); set(t265945, NM(114), t265944, SITE(173750)); t265944; }); });
(void)({ Value t265948 = get(f3_110270, NM(1253), SITE(173753)); ({ const double t265947 = ({ const double t265946 = (-6.02); set(get(f22_110276, NM(1253), SITE(173751)), NM(114), Value(t265946), SITE(173752)); t265946; }); set(t265948, NM(114), Value(t265947), SITE(173754)); t265947; }); });
(void)({ Value t265952 = get(f3_110270, NM(4045), SITE(173758)); ({ const Value t265951 = ({ Value t265950 = get(f22_110276, NM(4045), SITE(173756)); ({ const Value t265949 = get(w_110275, NM(116), SITE(173755)); set(t265950, NM(114), t265949, SITE(173757)); t265949; }); }); set(t265952, NM(114), t265951, SITE(173759)); t265951; }); });
(void)({ const Value t265953 = f3_110270; ({ const Value t265954[] = {f22_110276}; invoke(t265953, NM(4035), SITE(173760), t265954, uint32_t(1)); }); });
(void)({ const Value t265955 = f22_110276; ({ const Value t265956[] = {gr_110280}; invoke(t265955, NM(4035), SITE(173761), t265956, uint32_t(1)); }); });
(void)({ const Value t265957 = gr_110280; ({ const Value t265958[] = {g_110271}; invoke(t265957, NM(4035), SITE(173762), t265958, uint32_t(1)); }); });
(void)({ Value t265960 = get(s2_110269, NM(4049), SITE(173764)); ({ const Value t265959 = get(w_110275, NM(1715), SITE(173763)); set(t265960, NM(114), t265959, SITE(173765)); t265959; }); });
(void)({ const Value t265961 = get(g_110271, NM(870), SITE(173766)); ({ const Value t265962[] = {Value(0.0), a2_110272}; invoke(t265961, NM(4050), SITE(173767), t265962, uint32_t(2)); }); });
(void)({ const Value t265963 = get(g_110271, NM(870), SITE(173768)); ({ const Value t265964[] = {({ const Value t265965[] = {get(w_110275, NM(1114), SITE(173769))}; call(G.db2_5359, undefined, t265965, uint32_t(1)); }), add(a2_110272, i_110279)}; invoke(t265963, NM(4051), SITE(173770), t265964, uint32_t(2)); }); });
if (truthy(get(p_110266, NM(732), SITE(173771)))) {
{
Value end2_110281 = add(a2_110272, Value(({ Value t265966 = get(buf2_110268, NM(4052), SITE(173772)); (num(t265966) / num(get(w_110275, NM(1715), SITE(173773)))); })));
(void)({ const Value t265967 = get(g_110271, NM(870), SITE(173774)); ({ const Value t265968[] = {Value(0.0), Value((num(end2_110281) - num(i_110279))), Value((num(i_110279) / 3.0))}; invoke(t265967, NM(4027), SITE(173775), t265968, uint32_t(3)); }); });
(void)({ const double t265969 = (num(end2_110281) - num(i_110279)); set(v_110264, NM(4136), Value(t265969), SITE(173776)); t265969; });
}
}
if (truthy(n3_110277)) {
(void)({ Value t265971 = get(n3_110277, NM(971), SITE(173778)); ({ const Value t265970 = get(w_110275, NM(971), SITE(173777)); set(t265971, NM(114), t265970, SITE(173779)); t265970; }); });
}
(void)({ Value t265974 = get(e_110278, NM(870), SITE(173781)); ({ const Value t265973 = ({ const Value t265972[] = {get(w_110275, NM(754), SITE(173780))}; call(G.db2_5359, undefined, t265972, uint32_t(1)); }); set(t265974, NM(114), t265973, SITE(173782)); t265973; }); });
if (truthy(n3_110277)) {
(void)({ const Value t265975 = g_110271; ({ const Value t265976[] = {n3_110277}; invoke(t265975, NM(4035), SITE(173783), t265976, uint32_t(1)); }); });
}
(void)({ const Value t265978 = ({ const Value t265977 = n3_110277; truthy(t265977) ? t265977 : g_110271; }); ({ const Value t265979[] = {get(self, NM(2380), SITE(173784))}; invoke(t265978, NM(4035), SITE(173785), t265979, uint32_t(1)); }); });
(void)({ const Value t265980 = g_110271; ({ const Value t265981[] = {e_110278}; invoke(t265980, NM(4035), SITE(173786), t265981, uint32_t(1)); }); });
(void)({ const Value t265982 = e_110278; ({ const Value t265983[] = {({ const Value t265984 = self; invoke(t265984, NM(1709), SITE(173787), nullptr, uint32_t(0)); })}; invoke(t265982, NM(4035), SITE(173788), t265983, uint32_t(1)); }); });
(void)({ const Value t265985 = made(SHAPE(2638), {f3_110270, f22_110276, n3_110277, e_110278}); set(v_110264, NM(4138), t265985, SITE(173789)); t265985; });
(void)({ const Value t265986 = add(add(get(self, NM(174), SITE(173790)), i_110279), Value(0.05)); set(v_110264, NM(2098), t265986, SITE(173791)); t265986; });
(void)(extra2_110274->v = listed({f22_110276, gr_110280, n3_110277, e_110278}));
}
} else {
{
(void)({ Value t265988 = get(s2_110269, NM(4049), SITE(173793)); ({ const Value t265987 = get(p_110266, NM(1715), SITE(173792)); set(t265988, NM(114), t265987, SITE(173794)); t265987; }); });
if (truthy(get(p_110266, NM(708), SITE(173795)))) {
{
(void)({ const Value t265989 = get(s2_110269, NM(4049), SITE(173796)); ({ const Value t265990[] = {Value((num(get(p_110266, NM(1715), SITE(173797))) * 1.12)), a2_110272}; invoke(t265989, NM(4050), SITE(173798), t265990, uint32_t(2)); }); });
(void)({ const Value t265991 = get(s2_110269, NM(4049), SITE(173799)); ({ const Value t265992[] = {Value((num(get(p_110266, NM(1715), SITE(173800))) * 0.84)), add(a2_110272, Value((num(get(buf2_110268, NM(4052), SITE(173801))) * 0.8)))}; invoke(t265991, NM(4051), SITE(173802), t265992, uint32_t(2)); }); });
}
}
(void)({ Value t265995 = get(f3_110270, NM(4045), SITE(173809)); ({ const double t265994 = (truthy(get(self, NM(1126), SITE(173808))) ? (truthy(({ const Value t265993 = get(p_110266, NM(2542), SITE(173803)); truthy(t265993) ? t265993 : Value(equal(get(p_110266, NM(152), SITE(173804)), TX(1583))); })) ? 2700.0 : 420.0) : (truthy(get(p_110266, NM(550), SITE(173807))) ? f5453(get(p_110266, NM(550), SITE(173805)), Value(15.0), Value(65.0)) : ((15000.0 * Jpow((1.0 - num(get(p_110266, NM(57), SITE(173806)))), 1.7)) + 900.0))); set(t265995, NM(114), Value(t265994), SITE(173810)); t265994; }); });
(void)({ const Value t265996 = get(g_110271, NM(870), SITE(173811)); ({ const Value t265997[] = {Value(0.0), a2_110272}; invoke(t265996, NM(4050), SITE(173812), t265997, uint32_t(2)); }); });
(void)({ const Value t265998 = get(g_110271, NM(870), SITE(173813)); ({ const Value t265999[] = {({ const Value t266000[] = {get(p_110266, NM(1114), SITE(173814))}; call(G.db2_5359, undefined, t266000, uint32_t(1)); }), add(a2_110272, Value(0.004))}; invoke(t265998, NM(4051), SITE(173815), t265999, uint32_t(2)); }); });
(void)({ const Value t266001 = f3_110270; ({ const Value t266002[] = {g_110271}; invoke(t266001, NM(4035), SITE(173816), t266002, uint32_t(1)); }); });
Value end2_110282 = g_110271;
if (truthy(({ const Value t266003 = get(c2_110265, NM(4053), SITE(173817)); !truthy(t266003) ? t266003 : Value((std::fabs(num(get(p_110266, NM(971), SITE(173818)))) > 0.04)); }))) {
{
(void)(end2_110282 = ({ const Value t266004 = c2_110265; invoke(t266004, NM(4053), SITE(173819), nullptr, uint32_t(0)); }));
(void)({ Value t266006 = get(end2_110282, NM(971), SITE(173821)); ({ const Value t266005 = get(p_110266, NM(971), SITE(173820)); set(t266006, NM(114), t266005, SITE(173822)); t266005; }); });
(void)({ const Value t266007 = g_110271; ({ const Value t266008[] = {end2_110282}; invoke(t266007, NM(4035), SITE(173823), t266008, uint32_t(1)); }); });
(void)(extra2_110274->v = listed({end2_110282}));
}
}
(void)({ const Value t266009 = end2_110282; ({ const Value t266010[] = {get(self, NM(2380), SITE(173824))}; invoke(t266009, NM(4035), SITE(173825), t266010, uint32_t(1)); }); });
Value hall5_110283 = ({ const Value t266011 = regex(TX(14540), ""); ({ const Value t266012[] = {({ Value t266014; t266014 = ({ const Value t266015 = get(get(self, NM(4105), SITE(173826)), NM(549), SITE(173827)); if (t266015.none()) goto L266013; get(t266015, NM(4075), SITE(173828)); }); L266013: t266014; })}; invoke(t266011, NM(72), SITE(173829), t266012, uint32_t(1)); }); });
if (truthy(({ const Value t266017 = ({ const bool t266016 = less(get(p_110266, NM(550), SITE(173830)), Value(40.0), 1); t266016 ? Value(t266016) : hall5_110283; }); !truthy(t266017) ? t266017 : Value(!truthy(get(self, NM(1126), SITE(173831)))); }))) {
{
Value e_110284 = ({ const Value t266018 = c2_110265; invoke(t266018, NM(4043), SITE(173832), nullptr, uint32_t(0)); });
(void)({ Value t266028 = get(e_110284, NM(870), SITE(173838)); ({ const Value t266027 = ({ const Value t266019[] = {({ Value t266026 = get(({ Value t266024 = G.ECHO_5350; element(t266024, ({ const Value t266023 = ({ Value t266021; t266021 = ({ const Value t266022 = get(get(self, NM(4105), SITE(173833)), NM(549), SITE(173834)); if (t266022.none()) goto L266020; get(t266022, NM(4075), SITE(173835)); }); L266020: t266021; }); truthy(t266023) ? t266023 : TX(265); })); }), NM(754), SITE(173836)); add(t266026, Value((7.0 * std::log10((({ double t266025 = (truthy(hall5_110283) ? 14.0 : 1.0); Jmax(t266025, num(get(p_110266, NM(550), SITE(173837)))); }) / 300.0))))); })}; call(G.db2_5359, undefined, t266019, uint32_t(1)); }); set(t266028, NM(114), t266027, SITE(173839)); t266027; }); });
(void)({ const Value t266029 = g_110271; ({ const Value t266030[] = {e_110284}; invoke(t266029, NM(4035), SITE(173840), t266030, uint32_t(1)); }); });
(void)({ const Value t266031 = e_110284; ({ const Value t266032[] = {({ const Value t266033 = self; invoke(t266033, NM(1709), SITE(173841), nullptr, uint32_t(0)); })}; invoke(t266031, NM(4035), SITE(173842), t266032, uint32_t(1)); }); });
(void)({ const Value t266034 = extra2_110274->v; ({ const Value t266035[] = {e_110284}; invoke(t266034, NM(2), SITE(173843), t266035, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t266036 = Value(function(w19145, "", 0, {s2_110269, f3_110270, g_110271, Value(reinterpret_cast<uint64_t>(extra2_110274), 0)}, 2)); set(s2_110269, NM(4055), t266036, SITE(173844)); t266036; });
(void)({ const Value t266037 = s2_110269; ({ const Value t266038[] = {a2_110272}; invoke(t266037, NM(1139), SITE(173845), t266038, uint32_t(1)); }); });
co_return undefined;
}
Value w19144(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19144(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// F6 161928
Value f19196(Value type_110529, Value f3_110530, double q2_110531, double dB_110532, Value c2_110519) { if (missing(q2_110531)) q2_110531 = 0.7; if (missing(dB_110532)) dB_110532 = 0.0; 
Value b_110533 = ({ const Value t266752 = c2_110519; invoke(t266752, NM(4044), SITE(174489), nullptr, uint32_t(0)); });
(void)({ const Value t266753 = type_110529; set(b_110533, NM(199), t266753, SITE(174490)); t266753; });
(void)({ const Value t266754 = f3_110530; set(get(b_110533, NM(4045), SITE(174491)), NM(114), t266754, SITE(174492)); t266754; });
(void)({ const double t266755 = q2_110531; set(get(b_110533, NM(1253), SITE(174493)), NM(114), Value(t266755), SITE(174494)); t266755; });
(void)({ const double t266756 = dB_110532; set(get(b_110533, NM(870), SITE(174495)), NM(114), Value(t266756), SITE(174496)); t266756; });
return b_110533;
}
// at 163770
Value w19413(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value w_111377 = c.fn->held_()[0]; const Value height_111381 = c.fn->held_()[1]; const Value a2_111380 = c.fn->held_()[2]; const Value s2_111378 = c.fn->held_()[3]; const Value H7_111379 = c.fn->held_()[4];  Value X_111387 = c[0]; Value t_111388 = c[1]; 
Value o_111389 = ({ Obj* t269434 = object(9); copyInto(t269434, ({ const Value t269435 = w_111377; ({ const Value t269436[] = {X_111387, t_111388}; invoke(t269435, NM(81), SITE(176687), t269436, uint32_t(2)); }); })); t269434->put(NM(42), f19407(X_111387, s2_111378, H7_111379, w_111377)); t269434->put(NM(674), Value(0.0)); t269434->put(NM(708), Value(0.0)); t269434->put(NM(747), Value(0.0)); t269434->put(NM(694), a2_111380); t269434->put(NM(720), null); t269434->put(NM(751), null); t269434->put(NM(487), null); Value{t269434}; }); Value h4_111390 = get(self, NM(501), SITE(176688));
if (truthy(h4_111390)) {
{
for (Keys t269437(h4_111390); t269437.next();) { Value k_111391 = t269437.now();
if (!truthy(({ const Value t269438 = G.PLACE4_5422; ({ const Value t269439[] = {k_111391}; invoke(t269438, NM(84), SITE(176689), t269439, uint32_t(1)); }); }))) {
(void)({ const Value t269440 = element(h4_111390, k_111391); put(o_111389, k_111391, t269440); t269440; });
}
}
}
}
return o_111389;
}
// X 163943
Value f19434(Value q2_111551, Value box11_111526, Value s2_111530, double m3_111533) { 
return ({ Value t269939 = ({ Value t269938 = get(box11_111526, NM(7), SITE(177143)); add(t269938, Value((num(get(box11_111526, NM(4), SITE(177144))) * 0.36))); }); add(t269939, Value(((num(q2_111551) - num(s2_111530)) * m3_111533))); });
}
Value w19434(const Call& c) { (void)c; const Value box11_111526 = c.fn->held_()[0]; const Value s2_111530 = c.fn->held_()[1]; const double m3_111533 = num(c.fn->held_()[2]); return Value(f19434(c[0], box11_111526, s2_111530, m3_111533)); }
// function 164127
Value w19467(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_111650 = c.fn->held_()[0]; const double warm16_111665 = num(c.fn->held_()[1]); const double li_111680 = num(c.fn->held_()[2]); const Value hz_111662 = c.fn->held_()[3]; const Value here3_111651 = c.fn->held_()[4];  Value q2_111713 = c[0]; 
return ({ const Value t270215[] = {({ const Value t270216[] = {({ const Value t270217 = L5_111650; ({ const Value t270218[] = {q2_111713}; invoke(t270217, NM(193), SITE(177358), t270218, uint32_t(1)); }); }), q2_111713, Value(((warm16_111665 + 0.05) * li_111680))}; call(G.mixc3_2555, undefined, t270216, uint32_t(3)); }), get(L5_111650, NM(579), SITE(177359)), Value((Jround((num(f19456(Value(3.0), here3_111651)) * 20.0)) / 20.0))}; call(G.mixc3_2555, undefined, t270215, uint32_t(3)); });
}
// function 164583
Value w19523(const Call& c) { (void)c;     Value q2_112049 = c[0]; 
return element(q2_112049, 1.0);
}
// settle 167070
Value w19725(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_112878 = c[0]; Value dt_112879 = c[1]; 
(void)({ const Value t273691 = ({ const bool t273690 = (!!truthy(({ Value t273688; t273688 = ({ const Value t273689 = get(self, NM(1098), SITE(180809)); if (t273689.none()) goto L273687; get(t273689, NM(664), SITE(180810)); }); L273687: t273688; })) && (std::fabs(num(v_112878)) < 0.3)); !t273690 ? Value(t273690) : get(get(self, NM(1098), SITE(180811)), NM(1525), SITE(180812)); }); set(self, NM(1585), t273691, SITE(180813)); t273691; });
if (!truthy(get(self, NM(1585), SITE(180814)))) {
{
(void)({ const double t273692 = 0.0; set(self, NM(4199), Value(t273692), SITE(180815)); t273692; });
(void)({ const double t273693 = 0.0; set(self, NM(395), Value(t273693), SITE(180816)); t273693; });
}
}
{
Value o_112881 = get(self, NM(143), SITE(180817)); Value a2_112882 = ({ Value t273695; t273695 = ({ const Value t273696 = o_112881; if (t273696.none()) goto L273694; get(t273696, NM(60), SITE(180818)); }); L273694: t273695; }); Value V5_112883 = ({ Value t273698; t273698 = ({ const Value t273699 = get(self, NM(1083), SITE(180819)); if (t273699.none()) goto L273697; get(t273699, NM(603), SITE(180820)); }); L273697: t273698; });
if (truthy(({ const Value t273703 = ({ const Value t273700 = a2_112882; !truthy(t273700) ? t273700 : V5_112883; }); !truthy(t273703) ? t273703 : ({ const bool t273702 = ({ Value t273701 = get(a2_112882, NM(496), SITE(180821)); !equal(t273701, ({ 0.0; undefined; })); }); t273702 ? Value(t273702) : get(a2_112882, NM(1158), SITE(180822)); }); }))) {
{
Value lo_112884 = add(element(V5_112883, 0.0), Value(4.5)); double hi_112885 = (num(element(V5_112883, 1.0)) - 4.5); double d_112886 = (less(get(a2_112882, NM(7), SITE(180826)), lo_112884, 0) ? (num(get(a2_112882, NM(7), SITE(180823))) - num(lo_112884)) : (less(get(a2_112882, NM(7), SITE(180825)), Value(hi_112885), 1) ? (num(get(a2_112882, NM(7), SITE(180824))) - hi_112885) : 0.0));
(void)({ const Value t273707 = ({ const Value t273704[] = {({ Value t273706 = get(self, NM(4199), SITE(180827)); add(t273706, Value(((num(({ const Value t273705[] = {Value(d_112886), Value((-3.0)), Value(3.0)}; call(G.clamp35_5555, undefined, t273705, uint32_t(3)); })) * num(dt_112879)) * 1.4))); }), Value((-34.0)), Value(34.0)}; call(G.clamp35_5555, undefined, t273704, uint32_t(3)); }); set(self, NM(4199), t273707, SITE(180828)); t273707; });
(void)({ const bool t273708 = true; set(self, NM(4204), Value(t273708), SITE(180829)); t273708; });
}
} else {
if (truthy(({ const bool t273709 = !truthy(o_112881); !t273709 ? Value(t273709) : get(self, NM(4204), SITE(180830)); }))) {
{
(void)({ const bool t273710 = false; set(self, NM(4204), Value(t273710), SITE(180831)); t273710; });
(void)({ const double t273711 = 0.0; set(self, NM(4199), Value(t273711), SITE(180832)); t273711; });
}
}
}
}

(void)({ const Value t273713 = (truthy(get(self, NM(1585), SITE(180834))) ? add(({ const Value t273712 = get(self, NM(780), SITE(180833)); truthy(t273712) ? t273712 : Value(0.0); }), dt_112879) : Value(0.0)); set(self, NM(780), t273713, SITE(180835)); t273713; });
(void)({ const Value t273721 = ({ Value t273719 = get(self, NM(1049), SITE(180836)); double t273720 = (less(get(self, NM(780), SITE(180841)), Value(0.8), 1) ? (truthy(({ const Value t273718 = ({ const Value t273717 = ({ Value t273715; t273715 = ({ const Value t273716 = get(self, NM(1083), SITE(180837)); if (t273716.none()) goto L273714; get(t273716, NM(62), SITE(180838)); }); L273714: t273715; }); !truthy(t273717) ? t273717 : Value(!truthy(get(self, NM(395), SITE(180839)))); }); !truthy(t273718) ? t273718 : Value((std::fabs(num(get(self, NM(256), SITE(180840)))) < 4.0)); })) ? 0.12 : 1.0) : 0.0); f19726(t273719, Value(t273720), (truthy(get(self, NM(1585), SITE(180842))) ? 1.3 : 0.9), dt_112879); }); set(self, NM(1049), t273721, SITE(180843)); t273721; });
(void)({ const Value t273724 = ({ Value t273722 = get(self, NM(256), SITE(180844)); Value t273723 = get(self, NM(4199), SITE(180845)); f19726(t273722, t273723, (truthy(get(self, NM(1585), SITE(180846))) ? 0.12 : 0.6), dt_112879); }); set(self, NM(256), t273724, SITE(180847)); t273724; });
return undefined;
}
// Y 168761
double f19895(Value z_113713, double hy2_113690, double high4_113695, double K2_113699) { 
return (hy2_113690 + ((high4_113695 * K2_113699) / num(z_113713)));
}
// on14 169337
Value f19956(double a2_113943, double b_113944, Box* s2_113937, Box* w_113938) { 
(void)(s2_113937->v = Value(Jmax(num(s2_113937->v), a2_113943)));
(void)(w_113938->v = Value(Jmax(num(w_113938->v), b_113944)));
return undefined;
}
// round 169765
Value w19977(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_114078 = c[0]; Value H7_114079 = c[1]; Value x_114080 = c[2]; Value k_114081 = c[3]; 
Value X_114082 = get(self, NM(1556), SITE(184792)); Value home2_114083 = ({ const Value t277527 = X_114082; ({ const Value t277528[] = {get(o_114078, NM(776), SITE(184793)), x_114080}; invoke(t277527, NM(8), SITE(184794), t277528, uint32_t(2)); }); });
Value b_114084 = null; double gap3_114085 = ({ double t277530 = (25.0 + (2.5 * num(get(o_114078, NM(296), SITE(184795))))); (t277530 + (({ Value t277529 = get(o_114078, NM(296), SITE(184796)); (num(t277529) * num(get(o_114078, NM(296), SITE(184797)))); }) / 4.0)); });
{ double j_114090 = 0.0;
for (; ({ double t277532 = j_114090; less(Value(t277532), get(H7_114079, NM(126), SITE(184798)), 0); }); (j_114090 = (j_114090 + 1.0))) {
{
Value q2_114091 = ({ Value t277533 = get(H7_114079, NM(292), SITE(184799)); element(t277533, j_114090); });
if (((!truthy(get(q2_114091, NM(3911), SITE(184800))) || less(get(q2_114091, NM(296), SITE(184801)), Value(4.0), 1)) || (!truthy(get(q2_114091, NM(143), SITE(184802))) && !less(get(q2_114091, NM(2024), SITE(184803)), Value(1.0), 1)))) {
continue;
}
double g_114092 = ({ double t277536 = ({ Value t277534 = get(q2_114091, NM(103), SITE(184804)); (num(t277534) - num(get(o_114078, NM(103), SITE(184805)))); }); (t277536 - (num(({ Value t277535 = get(q2_114091, NM(85), SITE(184806)); add(t277535, get(o_114078, NM(85), SITE(184807))); })) / 2.0)); });
if ((((g_114092 > gap3_114085) || (g_114092 < (({ double t277537 = (-num(get(q2_114091, NM(85), SITE(184808)))); (t277537 - num(get(o_114078, NM(85), SITE(184809)))); }) - 3.0))) || ({ double t277539 = std::fabs((num(get(q2_114091, NM(8), SITE(184810))) - num(home2_114083))); (t277539 > ((num(({ Value t277538 = get(q2_114091, NM(4), SITE(184811)); add(t277538, get(o_114078, NM(4), SITE(184812))); })) / 2.0) + 0.35)); }))) {
continue;
}
(void)(b_114084 = q2_114091);
(void)(gap3_114085 = g_114092);
}
} }
if (truthy(({ const bool t277540 = !truthy(b_114084); t277540 ? Value(t277540) : get(o_114078, NM(3788), SITE(184813)); }))) {
{
(void)({ const Value t277542 = ({ const Value t277541 = null; set(o_114078, NM(474), t277541, SITE(184814)); t277541; }); set(o_114078, NM(1290), t277542, SITE(184815)); t277542; });
return undefined;
}
}
(void)({ const Value t277543 = b_114084; set(o_114078, NM(1290), t277543, SITE(184816)); t277543; });
double h4_114086 = (num(({ Value t277544 = get(b_114084, NM(4), SITE(184817)); add(t277544, get(o_114078, NM(4), SITE(184818))); })) / 2.0);
if (((!equal(get(o_114078, NM(474), SITE(184819)), null) && (std::fabs(({ Value t277545 = get(o_114078, NM(474), SITE(184820)); (num(t277545) - num(get(b_114084, NM(8), SITE(184821)))); })) > (h4_114086 + 0.3))) && ({ double t277547 = gap3_114085; (t277547 < (7.0 + (({ Value t277546 = get(o_114078, NM(296), SITE(184822)); (num(t277546) * num(get(o_114078, NM(296), SITE(184823)))); }) / 6.0))); }))) {
return undefined;
}
(void)({ const Value t277548 = null; set(o_114078, NM(474), t277548, SITE(184824)); t277548; });
Value lo_114087 = add(({ Value t277549 = element(get(X_114082, NM(595), SITE(184825)), k_114081); add(t277549, Value((num(get(o_114078, NM(4), SITE(184826))) / 2.0))); }), Value(0.1)); double hi_114088 = (({ double t277554 = ({ Value t277553 = element(get(X_114082, NM(12), SITE(184827)), k_114081); Jmin(num(t277553), num(({ Value t277552 = get(X_114082, NM(12), SITE(184828)); element(t277552, ({ const Value t277550 = X_114082; ({ const Value t277551[] = {add(add(x_114080, Value(gap3_114085)), Value(12.0))}; invoke(t277550, NM(152), SITE(184829), t277551, uint32_t(1)); }); })); }))); }); (t277554 - (num(get(o_114078, NM(4), SITE(184830))) / 2.0)); }) - 0.1); double one11_114089 = (({ double t277555 = (hi_114088 - num(get(b_114084, NM(8), SITE(184831)))); (t277555 > (num(get(b_114084, NM(8), SITE(184832))) - num(lo_114087))); }) ? 1.0 : (-1.0));
for (Walk t277556(listed({Value(one11_114089), Value((-one11_114089))})); t277556.next();) { Value d_114093 = t277556.now();
{
Value z_114094 = ({ const Value t277557[] = {({ Value t277558 = get(b_114084, NM(8), SITE(184833)); add(t277558, Value((num(d_114093) * (h4_114086 + 0.85)))); }), lo_114087, Value(hi_114088)}; call(G.clamp4_264, undefined, t277557, uint32_t(3)); });
if ((std::fabs((num(z_114094) - num(get(b_114084, NM(8), SITE(184834))))) < (h4_114086 + 0.35))) {
continue;
}
bool free4_114095 = ({ double t277559 = gap3_114085; (t277559 < (16.0 + (1.6 * num(get(o_114078, NM(296), SITE(184835)))))); });
{ double j_114096 = 0.0;
for (; (({ double t277561 = j_114096; less(Value(t277561), get(H7_114079, NM(126), SITE(184836)), 0); }) && free4_114095); (j_114096 = (j_114096 + 1.0))) {
{
Value q2_114097 = ({ Value t277562 = get(H7_114079, NM(292), SITE(184837)); element(t277562, j_114096); });
if (((equal(q2_114097, o_114078) || equal(q2_114097, b_114084)) || (((!truthy(get(q2_114097, NM(3911), SITE(184838))) && ({ Value t277563 = get(q2_114097, NM(103), SITE(184839)); less(t277563, get(o_114078, NM(103), SITE(184840)), 0); })) && ({ Value t277564 = get(q2_114097, NM(776), SITE(184841)); equal(t277564, get(o_114078, NM(776), SITE(184842))); })) && equal(get(q2_114097, NM(474), SITE(184843)), null)))) {
continue;
}
double w_114098 = ((num(({ Value t277565 = get(q2_114097, NM(4), SITE(184844)); add(t277565, get(o_114078, NM(4), SITE(184845))); })) / 2.0) + 0.3);
if (((std::fabs((num(get(q2_114097, NM(8), SITE(184846))) - num(z_114094))) > w_114098) && (std::fabs((num((truthy(get(q2_114097, NM(3911), SITE(184849))) ? get(q2_114097, NM(792), SITE(184847)) : get(q2_114097, NM(428), SITE(184848)))) - num(z_114094))) > w_114098))) {
continue;
}
double e_114099 = ({ Value t277566 = get(q2_114097, NM(103), SITE(184850)); (num(t277566) - num(get(o_114078, NM(103), SITE(184851)))); }); double L5_114100 = (num(({ Value t277567 = get(q2_114097, NM(85), SITE(184852)); add(t277567, get(o_114078, NM(85), SITE(184853))); })) / 2.0);
if (((e_114099 > 0.0) ? ((less(Value((e_114099 - L5_114100)), add(({ double t277568 = gap3_114085; add(Value(t277568), get(b_114084, NM(85), SITE(184854))); }), Value(8.0)), 0) && less(get(q2_114097, NM(296), SITE(184855)), Value(6.0), 0)) || (e_114099 < L5_114100)) : (((-e_114099) - L5_114100) < Jmax(5.0, (({ Value t277569 = add(get(q2_114097, NM(296), SITE(184856)), Value(2.0)); (num(t277569) - Jmin(num(get(o_114078, NM(296), SITE(184857))), 4.0)); }) * 4.0))))) {
(void)(free4_114095 = false);
}
}
} }
if (free4_114095) {
{
(void)({ const Value t277570 = z_114094; set(o_114078, NM(474), t277570, SITE(184858)); t277570; });
(void)({ const double t277571 = (less(d_114093, Value(0.0), 1) ? (-1.0) : 1.0); set(o_114078, NM(653), Value(t277571), SITE(184859)); t277571; });
(void)({ const double t277572 = 0.0; set(o_114078, NM(4214), Value(t277572), SITE(184860)); t277572; });
return undefined;
}
}
}
}
return undefined;
}
// function 170000
Value w19989(const Call& c) { Globals& G = *now_; (void)c;   const Value rear2_114159 = c.fn->held_()[0]; const Value k_114158 = c.fn->held_()[1]; const Value q2_114156 = c.fn->held_()[2];  Value o2_114162 = c[0]; 
(void)({ const Value t277784 = rear2_114159; set(o2_114162, NM(148), t277784, SITE(185128)); t277784; });
(void)({ const Value t277785 = get(f852(k_114158, rear2_114159), NM(85), SITE(185129)); set(o2_114162, NM(85), t277785, SITE(185130)); t277785; });
if (truthy(({ const Value t277786 = G.COLOUR2_5632; ({ const Value t277787[] = {get(q2_114156, NM(193), SITE(185131))}; invoke(t277786, NM(72), SITE(185132), t277787, uint32_t(1)); }); }))) {
(void)({ const Value t277788 = get(q2_114156, NM(193), SITE(185133)); set(o2_114162, NM(193), t277788, SITE(185134)); t277788; });
}
if (truthy(({ const Value t277789 = G.COLOUR2_5632; ({ const Value t277790[] = {get(q2_114156, NM(1141), SITE(185135))}; invoke(t277789, NM(72), SITE(185136), t277790, uint32_t(1)); }); }))) {
(void)({ const Value t277791 = get(q2_114156, NM(1141), SITE(185137)); set(o2_114162, NM(1141), t277791, SITE(185138)); t277791; });
}
(void)({ const Value t277794 = (truthy(({ const Value t277792 = G.COLOUR2_5632; ({ const Value t277793[] = {get(q2_114156, NM(136), SITE(185140))}; invoke(t277792, NM(72), SITE(185141), t277793, uint32_t(1)); }); })) ? get(q2_114156, NM(136), SITE(185139)) : null); set(o2_114162, NM(136), t277794, SITE(185142)); t277794; });
return undefined;
}
// step 170287
Value w20019(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_114258 = c[0]; Value me_114259 = c[1]; 
Value h4_114260 = get(self, NM(1070), SITE(185568)); Value m3_114261 = get(self, NM(1062), SITE(185569)); Value W9_114262 = get(self, NM(219), SITE(185570));
(void)({ const double t278148 = ({ const double t278147 = ({ const double t278146 = ({ const double t278145 = 0.0; set(h4_114260, NM(2983), Value(t278145), SITE(185571)); t278145; }); set(h4_114260, NM(2047), Value(t278146), SITE(185572)); t278146; }); set(h4_114260, NM(3901), Value(t278147), SITE(185573)); t278147; }); set(h4_114260, NM(2995), Value(t278148), SITE(185574)); t278148; });
(void)({ const double t278149 = 0.0; set(h4_114260, NM(271), Value(t278149), SITE(185575)); t278149; });
(void)({ const Value t278150 = G.NONE10_5646; set(h4_114260, NM(425), t278150, SITE(185576)); t278150; });
if (!less(dt_114258, Value(0.0), 1)) {
return h4_114260;
}
(void)(dt_114258 = Value(({ Value t278151 = dt_114258; Jmin(num(t278151), (truthy(get(self, NM(1127), SITE(185577))) ? G.HITCH_5635 : 0.25)); })));
if (truthy(get(me_114259, NM(85), SITE(185578)))) {
(void)({ const Value t278152 = get(me_114259, NM(85), SITE(185579)); set(m3_114261, NM(85), t278152, SITE(185580)); t278152; });
}
if (truthy(get(me_114259, NM(4), SITE(185581)))) {
(void)({ const Value t278153 = get(me_114259, NM(4), SITE(185582)); set(m3_114261, NM(4), t278153, SITE(185583)); t278153; });
}
if (truthy(get(me_114259, NM(2010), SITE(185584)))) {
(void)({ const Value t278154 = get(me_114259, NM(2010), SITE(185585)); set(m3_114261, NM(2010), t278154, SITE(185586)); t278154; });
}
if (!truthy(get(self, NM(446), SITE(185587)))) {
{
(void)({ const bool t278155 = true; set(self, NM(446), Value(t278155), SITE(185588)); t278155; });
(void)({ const Value t278156 = get(me_114259, NM(103), SITE(185589)); set(m3_114261, NM(103), t278156, SITE(185590)); t278156; });
(void)({ const Value t278157 = get(me_114259, NM(8), SITE(185591)); set(m3_114261, NM(8), t278157, SITE(185592)); t278157; });
}
}
double k_114263 = Jmax(1.0, std::ceil((({ Value t278158 = dt_114258; (num(t278158) / G.SUB_5644); }) - 0.000001))); double q2_114264 = (num(dt_114258) / k_114263); Value s0_114265 = get(m3_114261, NM(103), SITE(185593)); Value y02_114266 = get(m3_114261, NM(8), SITE(185594)); bool jump_114267 = ({ double t278160 = std::fabs((num(get(me_114259, NM(103), SITE(185595))) - num(s0_114265))); (t278160 > (60.0 + (({ double t278159 = std::fabs(num(get(me_114259, NM(296), SITE(185596)))); (t278159 * num(dt_114258)); }) * 2.0))); });
(void)({ const Value t278162 = ({ const Value t278161 = get(me_114259, NM(847), SITE(185597)); truthy(t278161) ? t278161 : Value(0.0); }); set(m3_114261, NM(847), t278162, SITE(185598)); t278162; });
Value L5_114268 = get(self, NM(2597), SITE(185599));
if (truthy(L5_114268)) {
{
(void)({ const Value t278163 = L5_114268; ({ const Value t278164[] = {self, dt_114258}; invoke(t278163, NM(1291), SITE(185600), t278164, uint32_t(2)); }); });
(void)({ const double t278166 = ({ Value t278165 = get(get(L5_114268, NM(153), SITE(185601)), NM(2212), SITE(185602)); (num(t278165) - (num(dt_114258) * 1000.0)); }); set(L5_114268, NM(518), Value(t278166), SITE(185603)); t278166; });
if ((equal(get(W9_114262, NM(1912), SITE(185604)), TX(2896)) || equal(get(W9_114262, NM(1912), SITE(185605)), TX(2895)))) {
(void)({ const double t278169 = Jmax(0.0, ({ Value t278168 = ({ const Value t278167 = L5_114268; invoke(t278167, NM(174), SITE(185606), nullptr, uint32_t(0)); }); (num(t278168) - num(dt_114258)); })); set(W9_114262, NM(174), Value(t278169), SITE(185607)); t278169; });
}
(void)({ const Value t278170 = h4_114260; const Value t278172 = get(t278170, NM(2995), SITE(185608)); const Value t278173 = add(t278172, get(L5_114268, NM(2995), SITE(185609))); set(t278170, NM(2995), t278173, SITE(185610)); t278173; });
(void)({ const Value t278174 = h4_114260; const Value t278176 = get(t278174, NM(3901), SITE(185611)); const Value t278177 = add(t278176, get(L5_114268, NM(3901), SITE(185612))); set(t278174, NM(3901), t278177, SITE(185613)); t278177; });
}
}
Value v_114269 = get(me_114259, NM(296), SITE(185614)); Value vy_114270 = ({ const Value t278178 = get(me_114259, NM(850), SITE(185615)); truthy(t278178) ? t278178 : Value(0.0); });
if (less(get(self, NM(4294), SITE(185616)), Value(0.0), 1)) {
{
(void)({ const Value t278179 = self; const Value t278181 = get(t278179, NM(4294), SITE(185617)); const double t278182 = (num(t278181) - num(dt_114258)); set(t278179, NM(4294), Value(t278182), SITE(185618)); t278182; });
if ((less(get(self, NM(4298), SITE(185621)), Value(0.0), 1) ? ({ Value t278183 = v_114269; less(t278183, get(self, NM(440), SITE(185619)), 1); }) : ({ Value t278184 = v_114269; less(t278184, get(self, NM(440), SITE(185620)), 0); }))) {
(void)(v_114269 = get(self, NM(440), SITE(185622)));
} else {
(void)({ const double t278185 = 0.0; set(self, NM(4294), Value(t278185), SITE(185623)); t278185; });
}
}
}
{ double i_114271 = 1.0;
for (; (i_114271 <= k_114263); (i_114271 = (i_114271 + 1.0))) {
{
(void)({ const Value t278187 = get(m3_114261, NM(103), SITE(185624)); set(m3_114261, NM(2039), t278187, SITE(185625)); t278187; });
(void)({ const Value t278188 = get(m3_114261, NM(8), SITE(185626)); set(m3_114261, NM(865), t278188, SITE(185627)); t278188; });
(void)({ const Value t278190 = (jump_114267 ? get(me_114259, NM(103), SITE(185628)) : add(s0_114265, Value((({ double t278189 = (num(get(me_114259, NM(103), SITE(185629))) - num(s0_114265)); (t278189 * i_114271); }) / k_114263)))); set(m3_114261, NM(103), t278190, SITE(185630)); t278190; });
(void)({ const Value t278192 = add(y02_114266, Value((({ double t278191 = (num(get(me_114259, NM(8), SITE(185631))) - num(y02_114266)); (t278191 * i_114271); }) / k_114263))); set(m3_114261, NM(8), t278192, SITE(185632)); t278192; });
(void)({ const Value t278193 = v_114269; set(m3_114261, NM(296), t278193, SITE(185633)); t278193; });
(void)({ const Value t278194 = vy_114270; set(m3_114261, NM(850), t278194, SITE(185634)); t278194; });
(void)({ const double t278195 = 0.0; set(m3_114261, NM(2047), Value(t278195), SITE(185635)); t278195; });
(void)({ const Value t278196 = self; ({ const Value t278197[] = {Value(q2_114264), me_114259}; invoke(t278196, NM(1307), SITE(185636), t278197, uint32_t(2)); }); });
double a2_114272 = ({ Value t278198 = get(m3_114261, NM(296), SITE(185637)); (num(t278198) - num(v_114269)); }); double c2_114273 = ({ Value t278199 = get(m3_114261, NM(850), SITE(185638)); (num(t278199) - num(vy_114270)); });
if (truthy(({ const double t278200 = a2_114272; truthy(t278200) ? t278200 : c2_114273; }))) {
{
(void)({ const Value t278201 = h4_114260; const Value t278203 = get(t278201, NM(2995), SITE(185639)); const Value t278204 = add(t278203, Value(a2_114272)); set(t278201, NM(2995), t278204, SITE(185640)); t278204; });
(void)({ const Value t278205 = h4_114260; const Value t278207 = get(t278205, NM(3901), SITE(185641)); const Value t278208 = add(t278207, Value(c2_114273)); set(t278205, NM(3901), t278208, SITE(185642)); t278208; });
(void)(v_114269 = get(m3_114261, NM(296), SITE(185643)));
(void)(vy_114270 = get(m3_114261, NM(850), SITE(185644)));
if ((std::fabs(a2_114272) > 0.3)) {
{
(void)({ const Value t278209 = v_114269; set(self, NM(440), t278209, SITE(185645)); t278209; });
(void)({ const double t278210 = Jsign((-a2_114272)); set(self, NM(4298), Value(t278210), SITE(185646)); t278210; });
(void)({ const double t278211 = G.LAG_5645; set(self, NM(4294), Value(t278211), SITE(185647)); t278211; });
}
}
}
}
if (truthy(get(m3_114261, NM(2047), SITE(185648)))) {
{
(void)({ const Value t278212 = h4_114260; const Value t278214 = get(t278212, NM(2047), SITE(185649)); const Value t278215 = add(t278214, get(m3_114261, NM(2047), SITE(185650))); set(t278212, NM(2047), t278215, SITE(185651)); t278215; });
}
}
}
} }
(void)({ const Value t278217 = ({ Value t278216 = get(me_114259, NM(8), SITE(185652)); add(t278216, get(h4_114260, NM(2047), SITE(185653))); }); set(m3_114261, NM(8), t278217, SITE(185654)); t278217; });
(void)({ const Value t278218 = self; ({ const Value t278219[] = {me_114259}; invoke(t278218, NM(4299), SITE(185655), t278219, uint32_t(1)); }); });
if (truthy(L5_114268)) {
(void)({ const Value t278220 = L5_114268; ({ const Value t278221[] = {self, me_114259, dt_114258}; invoke(t278220, NM(1441), SITE(185656), t278221, uint32_t(3)); }); });
}
return h4_114260;
}
// pull 170442
Value w20021(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_114304 = c[0]; 
double t_114305 = 0.0;
{ double i_114306 = 0.0;
for (; ({ double t278355 = i_114306; less(Value(t278355), get(self, NM(126), SITE(185803)), 0); }); (i_114306 = (i_114306 + 1.0))) {
{
Value b_114307 = ({ Value t278356 = get(self, NM(292), SITE(185804)); element(t278356, i_114306); });
if (equal(b_114307, m3_114304)) {
continue;
}
double g_114308 = ({ double t278359 = ({ Value t278357 = get(b_114307, NM(103), SITE(185805)); (num(t278357) - num(get(m3_114304, NM(103), SITE(185806)))); }); (t278359 - (num(({ Value t278358 = get(b_114307, NM(85), SITE(185807)); add(t278358, get(m3_114304, NM(85), SITE(185808))); })) / 2.0)); }); double d_114309 = std::fabs(({ Value t278360 = get(b_114307, NM(8), SITE(185809)); (num(t278360) - num(get(m3_114304, NM(8), SITE(185810)))); }));
if ((((g_114308 > 0.0) && (g_114308 < 60.0)) && (d_114309 < 1.6))) {
(void)(t_114305 = ({ double t278367 = t_114305; Jmax(t278367, (({ double t278366 = ({ double t278364 = ({ double t278362 = (less(get(b_114307, NM(2010), SITE(185811)), Value(6000.0), 1) ? 0.42 : 0.3); (t278362 * num(({ const Value t278361[] = {Value((1.6 - d_114309))}; call(G.clamp4_264, undefined, t278361, uint32_t(1)); }))); }); (t278364 * Jmin(1.0, (({ Value t278363 = get(b_114307, NM(4), SITE(185812)); (num(t278363) * num(get(b_114307, NM(85), SITE(185813)))); }) / 7.5))); }); (t278366 * num(({ const Value t278365[] = {Value((num(get(b_114307, NM(296), SITE(185814))) / 30.0))}; call(G.clamp4_264, undefined, t278365, uint32_t(1)); }))); }) * (1.0 - (g_114308 / 62.0)))); }));
}
}
} }
(void)({ const Value t278368 = m3_114304; const Value t278370 = get(t278368, NM(2255), SITE(185815)); const Value t278371 = add(t278370, Value((({ double t278372 = t_114305; (t278372 - num(get(m3_114304, NM(2255), SITE(185816)))); }) * 0.08))); set(t278368, NM(2255), t278371, SITE(185817)); t278371; });
return undefined;
}
// function 170537
Value w20029(const Call& c) { (void)c;     Value a2_114349 = c[0]; Value b_114350 = c[1]; 
return Value(((!equal(get(a2_114349, NM(502), SITE(185993)), null) && !equal(get(b_114350, NM(502), SITE(185994)), null)) ? ({ Value t278479 = get(a2_114349, NM(502), SITE(185987)); (num(t278479) - num(get(b_114350, NM(502), SITE(185988)))); }) : (!equal(get(a2_114349, NM(502), SITE(185992)), null) ? (-1.0) : (!equal(get(b_114350, NM(502), SITE(185991)), null) ? 1.0 : ({ Value t278480 = get(b_114350, NM(7), SITE(185989)); (num(t278480) - num(get(a2_114349, NM(7), SITE(185990)))); })))));
}
// then 171238
Value w20080(const Call& c) { (void)c;     Value x_114404 = c[0]; Value k_114405 = c[1]; 
return (equal(k_114405, TX(3555)) ? listed({listed({TX(3495), TX(15056), TX(14960)})}) : listed({listed({TX(3495), TX(15057), TX(15058)})}));
}
// lines 171355
Value w20117(const Call& c) { (void)c;     Value x_114438 = c[0]; 
return listed({listed({TX(2), TX(15188)}), listed({TX(248), TX(3249)}), listed({TX(2), TX(15189)}), listed({TX(2), TX(15190)}), listed({TX(2), TX(15191)}), listed({TX(2), TX(15192)}), listed({TX(2), (truthy(get(get(x_114438, NM(116), SITE(186084)), NM(150), SITE(186085))) ? TX(15193) : TX(15194))})});
}
// ask 171721
Value w20225(const Call& c) { (void)c;     Value x_114536 = c[0]; 
return listed({TX(15628), listed({listed({TX(14302), TX(15629), TX(15630)}), listed({TX(3556), TX(15631), TX(15632)})})});
}
// log 171828
Value w20252(const Call& c) { (void)c;     Value x_114570 = c[0]; Value k_114571 = c[1]; Value was_114572 = c[2]; 
return (truthy(was_114572) ? TX(15736) : TX(15737));
}
// with 171915
Value w20280(const Call& c) { (void)c;      
return made(SHAPE(2804), {TX(15854)});
}
// log 171946
Value w20292(const Call& c) { Globals& G = *now_; (void)c;     Value x_114605 = c[0]; 
return glue({TX(15891), (truthy(({ const Value t278670[] = {x_114605}; call(G.comes_5670, undefined, t278670, uint32_t(1)); })) ? TX(3959) : TX(15892)), TX(15893)});
}
// function 172009
Value w20313(const Call& c) { (void)c;     Value x_114626 = c[0]; 
return Value(less(get(x_114626, NM(617), SITE(186380)), Value((-1.0)), 0));
}
// fuelPrice 173047
Value w20475(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114918 = c[0]; Value land2_114919 = c[1]; 
Value d_114920 = ({ Value t279165 = ({ const Value t279159[] = {s2_114918}; call(G.stamp2_5823, undefined, t279159, uint32_t(1)); }); add(t279165, Value((num(({ const Value t279162 = ({ const Value t279160 = global(NM(50), SITE(186699)); ({ const Value t279161[] = {G.LAND2_5854}; invoke(t279160, NM(112), SITE(186700), t279161, uint32_t(1)); }); }); ({ const Value t279163[] = {({ const Value t279164[] = {land2_114919}; call(G.landOf3_5856, undefined, t279164, uint32_t(1)); })}; invoke(t279162, NM(229), SITE(186701), t279163, uint32_t(1)); }); })) * 7.0))); });
return ({ const Value t279166[] = {Value(({ Value t279170 = get(({ Value t279168 = G.LAND2_5854; element(t279168, ({ const Value t279167[] = {land2_114919}; call(G.landOf3_5856, undefined, t279167, uint32_t(1)); })); }), NM(710), SITE(186702)); (num(t279170) * ({ double t279169 = (1.0 + (0.05 * std::sin((num(d_114920) * 0.9)))); (t279169 + (0.03 * std::sin((num(d_114920) * 2.7)))); })); }))}; call(G.r2_5706, undefined, t279166, uint32_t(1)); });
}
// function 173267
Value w20498(const Call& c) { (void)c;     Value q2_114947 = c[0]; 
return Value(equal(get(q2_114947, NM(152), SITE(186742)), TX(766)));
}
// title 173455
Value w20576(const Call& c) { (void)c;      
return TX(15993);
}
// scenelater 174029
Value w20666(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115241 = c[0]; Value id_115242 = c[1]; 
(void)({ const Value t280140[] = {s2_115241}; call(G.free2_5897, undefined, t280140, uint32_t(1)); });
if (truthy(get(s2_115241, NM(2197), SITE(187408)))) {
(void)({ const Value t280141 = id_115242; set(get(s2_115241, NM(2197), SITE(187409)), NM(2162), t280141, SITE(187410)); t280141; });
}
return undefined;
}
// loanSizes 174400
Value w20717(const Call& c) { (void)c;     Value s2_115359 = c[0]; 
return ({ const Value t280630 = listed({Value(1000.0), Value(2500.0), Value(5000.0)}); ({ const Value t280631[] = {Value(function(w20718, "", 1, {s2_115359}, 2))}; invoke(t280630, NM(70), SITE(187829), t280631, uint32_t(1)); }); });
}
// f3 175074
Value f20750(Value v_115432, Value s2_115428, Value e_115429) { Globals& G = *now_; 
return ({ const Value t280767[] = {Value(Jround(({ double t280772 = ({ Value t280771 = ({ const Value t280768[] = {s2_115428, ({ const Value t280769 = v_115432; truthy(t280769) ? t280769 : Value(0.0); })}; call(G.pays_5956, undefined, t280768, uint32_t(2)); }); (num(t280771) * num(({ const Value t280770 = get(e_115429, NM(87), SITE(187948)); truthy(t280770) ? t280770 : Value(1.0); }))); }); (t280772 * (truthy(get(e_115429, NM(2137), SITE(187949))) ? G.CLUTCHPAY_5762 : 1.0)); })))}; call(G.money_5709, undefined, t280767, uint32_t(1)); });
}
// pits 175592
Value w20809(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115557 = c[0]; 
Value e_115558 = get(s2_115557, NM(2240), SITE(188464)); Value c2_115559 = ({ const Value t281194[] = {s2_115557}; call(G.carOf2_5920, undefined, t281194, uint32_t(1)); }); Value g_115560 = Value(array()); Value l_115561 = ({ const Value t281195[] = {({ const Value t281196 = c2_115559; truthy(t281196) ? t281196 : made(SHAPE(983), {Value(array())}); }), get(e_115558, NM(1450), SITE(188465)), ({ const Value t281197[] = {e_115558}; call(G.groundOf_5810, undefined, t281197, uint32_t(1)); })}; call(G.lastRuns_5816, undefined, t281195, uint32_t(3)); }); Value facts_115562 = listed({listed({(truthy(get(e_115558, NM(1168), SITE(188466))) ? TX(16364) : TX(16365)), (truthy(get(e_115558, NM(1168), SITE(188472))) ? glue({Value(Jmax(1.0, num(get(e_115558, NM(15), SITE(188467))))), TX(2937), get(e_115558, NM(1168), SITE(188468))}) : (equal(get(e_115558, NM(83), SITE(188471)), TX(3551)) ? glue({get(e_115558, NM(293), SITE(188469)), TX(16366)}) : glue({get(e_115558, NM(2326), SITE(188470)), TX(16366)})))}), listed({TX(3964), ({ const Value t281198[] = {get(s2_115557, NM(2106), SITE(188473))}; call(G.money_5709, undefined, t281198, uint32_t(1)); })})});
if (truthy(c2_115559)) {
(void)({ const Value t281199 = facts_115562; ({ const Value t281200[] = {listed({TX(2813), ({ const Value t281201[] = {get(c2_115559, NM(2000), SITE(188474))}; call(G.cond_5965, undefined, t281201, uint32_t(1)); })}), listed({TX(2846), add(Value(Jround(num(get(get(c2_115559, NM(1844), SITE(188475)), NM(12), SITE(188476))))), TX(5113))})}; invoke(t281199, NM(2), SITE(188477), t281200, uint32_t(2)); }); });
}
if (equal(get(e_115558, NM(1912), SITE(188478)), TX(3306))) {
return made(SHAPE(2857), {TX(3637), TX(16367), ({ const Value t281205 = glue({get(e_115558, NM(2361), SITE(188479)), TX(67), ({ const Value t281203 = ({ const Value t281202 = get(e_115558, NM(1883), SITE(188480)); truthy(t281202) ? t281202 : Value(array()); }); ({ const Value t281204[] = {TX(67)}; invoke(t281203, NM(17), SITE(188481), t281204, uint32_t(1)); }); })}); invoke(t281205, NM(328), SITE(188482), nullptr, uint32_t(0)); }), ({ Arr* t281206 = array(2); spread(t281206, ({ const Value t281207[] = {e_115558}; call(G.ran2_5963, undefined, t281207, uint32_t(1)); })); spread(t281206, facts_115562); Value{t281206}; }), listed({made(SHAPE(845), {TX(2), listed({({ const Value t281208[] = {TX(16368), listed({TX(5220)}), made(SHAPE(2858), {Value(true), ({ const Value t281209[] = {s2_115557, e_115558}; call(G.roundPay_5944, undefined, t281209, uint32_t(2)); })})}; call(G.ch_5966, undefined, t281208, uint32_t(3)); }), ({ const Value t281210[] = {TX(16369), listed({TX(3335)}), ({ Obj* t281211 = object(2); copyInto(t281211, ({ const Value t281212[] = {s2_115557}; call(G.homeSum_5943, undefined, t281212, uint32_t(1)); })); t281211->put(NM(742), TX(16370)); Value{t281211}; })}; call(G.ch_5966, undefined, t281210, uint32_t(3)); })})})})});
}
if ((equal(get(e_115558, NM(1912), SITE(188483)), TX(3305)) || equal(get(e_115558, NM(1912), SITE(188484)), TX(2895)))) {
return made(SHAPE(2857), {TX(3637), (truthy(get(e_115558, NM(2251), SITE(188490))) ? (equal(get(e_115558, NM(83), SITE(188485)), TX(3551)) ? TX(16371) : TX(16372)) : (equal(get(e_115558, NM(83), SITE(188489)), TX(3551)) ? TX(16373) : (equal(get(e_115558, NM(1912), SITE(188488)), TX(2895)) ? TX(16374) : (truthy(({ const Value t281213 = listed({TX(3554), TX(767)}); ({ const Value t281214[] = {get(e_115558, NM(83), SITE(188486))}; invoke(t281213, NM(443), SITE(188487), t281214, uint32_t(1)); }); })) ? TX(16375) : TX(2919))))), ({ const Value t281219 = glue({({ const Value t281215 = get(e_115558, NM(2361), SITE(188491)); truthy(t281215) ? t281215 : TX(2); }), TX(67), ({ const Value t281217 = ({ const Value t281216 = get(e_115558, NM(1883), SITE(188492)); truthy(t281216) ? t281216 : Value(array()); }); ({ const Value t281218[] = {TX(67)}; invoke(t281217, NM(17), SITE(188493), t281218, uint32_t(1)); }); })}); invoke(t281219, NM(328), SITE(188494), nullptr, uint32_t(0)); }), ({ Arr* t281220 = array(2); spread(t281220, ({ const Value t281221[] = {e_115558}; call(G.ran2_5963, undefined, t281221, uint32_t(1)); })); spread(t281220, facts_115562); Value{t281220}; }), listed({made(SHAPE(845), {TX(2), ({ Arr* t281222 = array(2); spread(t281222, (truthy(get(e_115558, NM(2362), SITE(188498))) ? listed({({ const Value t281223[] = {TX(16376), listed({TX(16377)}), made(SHAPE(2859), {get(e_115558, NM(2327), SITE(188495)), Value(({ Value t281224 = get(s2_115557, NM(2106), SITE(188496)); less(t281224, get(e_115558, NM(2327), SITE(188497)), 3); })), TX(16378)})}; call(G.ch_5966, undefined, t281223, uint32_t(3)); })}) : Value(array()))); t281222->push(({ const Value t281225[] = {TX(16379), listed({TX(3335)}), ({ Obj* t281226 = object(2); copyInto(t281226, ({ const Value t281227[] = {s2_115557}; call(G.homeSum_5943, undefined, t281227, uint32_t(1)); })); t281226->put(NM(2176), Value((!truthy(get(e_115558, NM(2362), SITE(188499))) || ({ Value t281228 = get(s2_115557, NM(2106), SITE(188500)); less(t281228, get(e_115558, NM(2327), SITE(188501)), 0); })))); Value{t281226}; })}; call(G.ch_5966, undefined, t281225, uint32_t(3)); })); Value{t281222}; })})})});
}
if (truthy(({ const Value t281229 = get(e_115558, NM(2333), SITE(188502)); !truthy(t281229) ? t281229 : get(e_115558, NM(2196), SITE(188503)); }))) {
{
Value p_115565 = (truthy(get(e_115558, NM(2034), SITE(188505))) ? null : ({ const Value t281230[] = {s2_115557, get(e_115558, NM(2333), SITE(188504))}; call(G.person5_5828, undefined, t281230, uint32_t(2)); })); Value r4_115566 = ({ Value t281231 = G.RIVALS_5773; element(t281231, get(e_115558, NM(2333), SITE(188506))); }); Value m3_115567 = ({ Value t281232 = get(s2_115557, NM(2166), SITE(188507)); element(t281232, get(e_115558, NM(2333), SITE(188508))); });
(void)({ const Value t281233 = g_115560; ({ const Value t281234[] = {made(SHAPE(2860), {get(get(e_115558, NM(2196), SITE(188509)), NM(495), SITE(188510)), (truthy(get(e_115558, NM(2034), SITE(188513))) ? ({ const Value t281235[] = {get(e_115558, NM(2034), SITE(188511))}; call(G.carName_5726, undefined, t281235, uint32_t(1)); }) : ({ const Value t281236[] = {s2_115557, get(e_115558, NM(2333), SITE(188512))}; call(G.nameOf2_5829, undefined, t281236, uint32_t(2)); })), (truthy(get(e_115558, NM(2034), SITE(188518))) ? ({ const Value t281237[] = {get(e_115558, NM(2034), SITE(188514))}; call(G.carName_5726, undefined, t281237, uint32_t(1)); }) : glue({({ const Value t281238[] = {s2_115557, get(e_115558, NM(2333), SITE(188515))}; call(G.nameOf2_5829, undefined, t281238, uint32_t(2)); }), TX(2834), ({ const Value t281239[] = {get(get(e_115558, NM(2196), SITE(188516)), NM(495), SITE(188517))}; call(G.carName_5726, undefined, t281239, uint32_t(1)); })})), ({ const Value t281252 = glue({(truthy(r4_115566) ? add(get(r4_115566, NM(49), SITE(188519)), TX(67)) : TX(2)), (truthy(get(e_115558, NM(2290), SITE(188523))) ? glue({(truthy(get(e_115558, NM(211), SITE(188520))) ? TX(16380) : TX(16381)), TX(67), ({ const Value t281240[] = {get(get(e_115558, NM(2196), SITE(188521)), NM(2291), SITE(188522))}; call(G.sec5_5711, undefined, t281240, uint32_t(1)); }), TX(3038)}) : glue({TX(16382), ({ const Value t281241[] = {f5895(s2_115557, e_115558)}; call(G.sec5_5711, undefined, t281241, uint32_t(1)); }), TX(3038)})), (truthy(({ const Value t281243 = m3_115567; !truthy(t281243) ? t281243 : ({ Value t281242 = get(m3_115567, NM(4), SITE(188527)); add(t281242, get(m3_115567, NM(117), SITE(188528))); }); })) ? glue({TX(14364), get(m3_115567, NM(117), SITE(188524)), TX(2834), (equal(get(r4_115566, NM(4313), SITE(188525)), TX(250)) ? TX(15920) : TX(15921)), TX(67), get(m3_115567, NM(4), SITE(188526)), TX(3038)}) : TX(2)), (truthy(({ const Value t281250 = ({ Value t281248; t281248 = ({ const Value t281249 = m3_115567; if (t281249.none()) goto L281247; get(t281249, NM(2285), SITE(188530)); }); L281247: t281248; }); !truthy(t281250) ? t281250 : get(e_115558, NM(2290), SITE(188531)); })) ? glue({({ const Value t281244[] = {({ const Value t281245[] = {r4_115566}; call(G.he_5781, undefined, t281245, uint32_t(1)); })}; call(G.cap3_5783, undefined, t281244, uint32_t(1)); }), TX(16383), ({ const Value t281246[] = {r4_115566}; call(G.he_5781, undefined, t281246, uint32_t(1)); }), TX(16384), (less(get(r4_115566, NM(211), SITE(188529)), Value(0.04), 1) ? TX(2575) : TX(16385)), TX(2883)}) : TX(2)), ({ const Value t281251 = get(e_115558, NM(2343), SITE(188532)); truthy(t281251) ? t281251 : TX(2); })}); invoke(t281252, NM(328), SITE(188533), nullptr, uint32_t(0)); }), Value(array())})}; invoke(t281233, NM(2), SITE(188534), t281234, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t281256 = ({ const Value t281254 = ({ const Value t281253 = c2_115559; !truthy(t281253) ? t281253 : Value(!truthy(get(c2_115559, NM(2167), SITE(188535)))); }); !truthy(t281254) ? t281254 : Value(!truthy(get(e_115558, NM(233), SITE(188536)))); }); !truthy(t281256) ? t281256 : ({ const Value t281255 = get(get(c2_115559, NM(798), SITE(188537)), NM(2289), SITE(188538)); truthy(t281255) ? t281255 : get(get(c2_115559, NM(798), SITE(188539)), NM(2054), SITE(188540)); }); }))) {
(void)({ const Value t281257 = g_115560; ({ const Value t281258[] = {made(SHAPE(2861), {TX(16386), TX(2), ({ const Value t281259[] = {c2_115559}; call(G.tuneLimits_5935, undefined, t281259, uint32_t(1)); }), ({ const Value t281260[] = {s2_115557, c2_115559}; call(G.dials_5949, undefined, t281260, uint32_t(2)); })})}; invoke(t281257, NM(2), SITE(188541), t281258, uint32_t(1)); }); });
}
if (less(get(e_115558, NM(2326), SITE(188542)), Value(0.0), 1)) {
(void)({ const Value t281261 = g_115560; ({ const Value t281262[] = {made(SHAPE(848), {(equal(get(e_115558, NM(83), SITE(188543)), TX(3553)) ? TX(16387) : TX(16388)), ({ const Value t281275 = ({ const bool t281268 = equal(({ Value t281264; t281264 = ({ const Value t281267 = ({ const Value t281265 = get(e_115558, NM(2089), SITE(188544)); ({ const Value t281266[] = {Value((-1.0))}; invoke(t281265, NM(81), SITE(188545), t281266, uint32_t(1)); }); }); if (t281267.none()) goto L281263; get(t281267, NM(1221), SITE(188546)); }); L281263: t281264; }), TX(3656)); !t281268 ? Value(t281268) : get(e_115558, NM(2361), SITE(188547)); }); truthy(t281275) ? t281275 : (truthy(lengthOf(l_115561, SITE(188551))) ? glue({TX(16389), ({ const Value t281271 = ({ const Value t281269 = l_115561; ({ const Value t281270[] = {Value(function(w20810, "", 1, {}, 2))}; invoke(t281269, NM(16), SITE(188548), t281270, uint32_t(1)); }); }); ({ const Value t281272[] = {TX(2834)}; invoke(t281271, NM(17), SITE(188549), t281272, uint32_t(1)); }); }), TX(2883)}) : ({ const Value t281273[] = {c2_115559, get(e_115558, NM(1450), SITE(188550)), ({ const Value t281274[] = {e_115558}; call(G.groundOf_5810, undefined, t281274, uint32_t(1)); })}; call(G.noRuns_5820, undefined, t281273, uint32_t(3)); })); }), listed({({ const Value t281276[] = {(equal(get(e_115558, NM(83), SITE(188552)), TX(3553)) ? TX(16390) : TX(16391)), listed({TX(3656)}), made(SHAPE(2848), {glue({get(e_115558, NM(2326), SITE(188553)), TX(16392)}), Value((equal(get(e_115558, NM(83), SITE(188554)), TX(3553)) || !truthy(lengthOf(l_115561, SITE(188555)))))})}; call(G.ch_5966, undefined, t281276, uint32_t(3)); })})})}; invoke(t281261, NM(2), SITE(188556), t281262, uint32_t(1)); }); });
}
Value byEar_115563 = ({ const Value t281281 = get(e_115558, NM(1437), SITE(188557)); !truthy(t281281) ? t281281 : Value(less(({ const Value t281280 = ({ Value t281278; t281278 = ({ const Value t281279 = c2_115559; if (t281279.none()) goto L281277; get(t281279, NM(2186), SITE(188558)); }); L281277: t281278; }); truthy(t281280) ? t281280 : Value(0.0); }), Value(45.0), 3)); }); Value look7_115564 = ({ const Value t281282[] = {TX(16393), listed({TX(16394), TX(2582)}), made(SHAPE(850), {glue({(less(({ const Value t281286 = ({ Value t281284; t281284 = ({ const Value t281285 = c2_115559; if (t281285.none()) goto L281283; get(t281285, NM(2186), SITE(188559)); }); L281283: t281284; }); truthy(t281286) ? t281286 : Value(0.0); }), Value(70.0), 3) ? TX(16395) : TX(16396)), TX(16397)})})}; call(G.ch_5966, undefined, t281282, uint32_t(3)); });
if (truthy(({ const Value t281287 = byEar_115563; !truthy(t281287) ? t281287 : Value(!truthy(get(e_115558, NM(2059), SITE(188560)))); }))) {
(void)({ const Value t281288 = g_115560; ({ const Value t281289[] = {made(SHAPE(848), {TX(16398), TX(16399), listed({look7_115564})})}; invoke(t281288, NM(2), SITE(188561), t281289, uint32_t(1)); }); });
}
if (truthy(({ const Value t281290 = get(e_115558, NM(1437), SITE(188562)); !truthy(t281290) ? t281290 : Value(!truthy(get(e_115558, NM(2123), SITE(188563)))); }))) {
(void)({ const Value t281291 = g_115560; ({ const Value t281292[] = {made(SHAPE(848), {TX(16400), TX(16401), ({ Arr* t281293 = array(4); t281293->push(({ const Value t281294[] = {TX(16402), listed({TX(16394), TX(16202)}), made(SHAPE(850), {TX(16403)})}; call(G.ch_5966, undefined, t281294, uint32_t(3)); })); spread(t281293, (truthy(byEar_115563) ? Value(array()) : listed({look7_115564}))); t281293->push(({ const Value t281295[] = {TX(16404), listed({TX(16394), TX(5390)}), made(SHAPE(850), {TX(16405)})}; call(G.ch_5966, undefined, t281295, uint32_t(3)); })); t281293->push(({ const Value t281296[] = {glue({TX(16406), ({ const Value t281297[] = {({ const Value t281298[] = {s2_115557, get(e_115558, NM(2333), SITE(188564))}; call(G.nameOf2_5829, undefined, t281298, uint32_t(2)); })}; call(G.short_5869, undefined, t281297, uint32_t(1)); })}), listed({TX(16394), TX(14039)}), made(SHAPE(850), {TX(16407)})}; call(G.ch_5966, undefined, t281296, uint32_t(3)); })); Value{t281293}; })})}; invoke(t281291, NM(2), SITE(188565), t281292, uint32_t(1)); }); });
}
if (equal(get(e_115558, NM(83), SITE(188566)), TX(3551))) {
(void)({ const Value t281299 = g_115560; ({ const Value t281300[] = {made(SHAPE(848), {TX(16408), (truthy(({ const Value t281303 = regex(TX(16410), ""); ({ const Value t281304[] = {get(e_115558, NM(2361), SITE(188570))}; invoke(t281303, NM(72), SITE(188571), t281304, uint32_t(1)); }); })) ? get(e_115558, NM(2361), SITE(188567)) : glue({({ const Value t281301[] = {get(e_115558, NM(986), SITE(188568)), Value(3.0)}; call(G.sec5_5711, undefined, t281301, uint32_t(2)); }), TX(3038), ({ const Value t281302 = get(e_115558, NM(2361), SITE(188569)); truthy(t281302) ? t281302 : TX(16409); })})), listed({({ const Value t281305[] = {TX(14640), listed({TX(2355)}), made(SHAPE(901), {Value(true)})}; call(G.ch_5966, undefined, t281305, uint32_t(3)); })})})}; invoke(t281299, NM(2), SITE(188572), t281300, uint32_t(1)); }); });
} else {
if (!equal(get(e_115558, NM(83), SITE(188573)), TX(3553))) {
{
if (truthy(get(e_115558, NM(211), SITE(188574)))) {
(void)({ const Value t281306 = g_115560; ({ const Value t281307[] = {made(SHAPE(848), {TX(14360), (truthy(({ const Value t281315 = lengthOf(l_115561, SITE(188589)); truthy(t281315) ? t281315 : Value(!truthy(get(e_115558, NM(2326), SITE(188590)))); })) ? glue({(truthy(lengthOf(l_115561, SITE(188577))) ? glue({TX(16411), ({ const Value t281308[] = {get(e_115558, NM(2291), SITE(188575))}; call(G.sec5_5711, undefined, t281308, uint32_t(1)); }), TX(16412)}) : glue({TX(16413), ({ const Value t281309[] = {get(e_115558, NM(2291), SITE(188576))}; call(G.sec5_5711, undefined, t281309, uint32_t(1)); }), TX(16412)})), TX(67), ({ const Value t281310[] = {get(get(e_115558, NM(2196), SITE(188578)), NM(2291), SITE(188579))}; call(G.sec5_5711, undefined, t281310, uint32_t(1)); }), TX(3038), (({ Value t281314 = get(e_115558, NM(2291), SITE(188586)); equal(t281314, get(get(e_115558, NM(2196), SITE(188587)), NM(2291), SITE(188588))); }) ? TX(16414) : glue({(({ Value t281311 = get(e_115558, NM(2291), SITE(188580)); less(t281311, get(get(e_115558, NM(2196), SITE(188581)), NM(2291), SITE(188582)), 1); }) ? TX(16415) : TX(16416)), TX(67), ({ const Value t281312[] = {Value(std::fabs(({ Value t281313 = get(e_115558, NM(2291), SITE(188583)); (num(t281313) - num(get(get(e_115558, NM(2196), SITE(188584)), NM(2291), SITE(188585)))); })))}; call(G.sec5_5711, undefined, t281312, uint32_t(1)); }), TX(16417)}))}) : TX(16418)), listed({({ const Value t281316[] = {TX(16419), listed({TX(2355)}), made(SHAPE(901), {Value((!!truthy(lengthOf(l_115561, SITE(188591))) || !truthy(get(e_115558, NM(2326), SITE(188592)))))})}; call(G.ch_5966, undefined, t281316, uint32_t(3)); })})})}; invoke(t281306, NM(2), SITE(188593), t281307, uint32_t(1)); }); });
} else {
if (truthy(get(e_115558, NM(2290), SITE(188594)))) {
{
Value x_115569 = ({ const Value t281317[] = {c2_115559, get(e_115558, NM(1450), SITE(188595)), ({ const Value t281318[] = {e_115558}; call(G.groundOf_5810, undefined, t281318, uint32_t(1)); })}; call(G.expected_5817, undefined, t281317, uint32_t(3)); }); double sp_115570 = (less(lengthOf(l_115561, SITE(188598)), Value(2.0), 1) ? std::sqrt(({ Value t281322 = ({ const Value t281319[] = {({ const Value t281320 = l_115561; ({ const Value t281321[] = {Value(function(w20811, "", 1, {l_115561}, 2))}; invoke(t281320, NM(16), SITE(188596), t281321, uint32_t(1)); }); })}; call(G.sum3_5708, undefined, t281319, uint32_t(1)); }); (num(t281322) / num(lengthOf(l_115561, SITE(188597)))); })) : 0.06);
(void)({ const Value t281323 = g_115560; ({ const Value t281324[] = {made(SHAPE(2862), {glue({TX(16420), ({ const Value t281325[] = {({ Value t281327; t281327 = ({ const Value t281328 = c2_115559; if (t281328.none()) goto L281326; get(t281328, NM(495), SITE(188599)); }); L281326: t281327; })}; call(G.marked_5736, undefined, t281325, uint32_t(1)); })}), ({ const Value t281329[] = {({ Value t281331; t281331 = ({ const Value t281332 = c2_115559; if (t281332.none()) goto L281330; get(t281332, NM(495), SITE(188600)); }); L281330: t281331; })}; call(G.marked_5736, undefined, t281329, uint32_t(1)); }), ({ const Value t281345 = glue({(truthy(lengthOf(l_115561, SITE(188610))) ? glue({TX(16421), (less(lengthOf(l_115561, SITE(188601)), Value(1.0), 1) ? TX(295) : TX(2)), TX(2953), ({ const Value t281335 = ({ const Value t281333 = l_115561; ({ const Value t281334[] = {Value(function(w20813, "", 1, {}, 2))}; invoke(t281333, NM(16), SITE(188602), t281334, uint32_t(1)); }); }); ({ const Value t281336[] = {TX(2834)}; invoke(t281335, NM(17), SITE(188603), t281336, uint32_t(1)); }); }), TX(2883)}) : ((less(get(e_115558, NM(2326), SITE(188605)), Value(0.0), 1) && !truthy(({ const bool t281344 = equal(({ Value t281340; t281340 = ({ const Value t281343 = ({ const Value t281341 = get(e_115558, NM(2089), SITE(188606)); ({ const Value t281342[] = {Value((-1.0))}; invoke(t281341, NM(81), SITE(188607), t281342, uint32_t(1)); }); }); if (t281343.none()) goto L281339; get(t281343, NM(1221), SITE(188608)); }); L281339: t281340; }), TX(3656)); !t281344 ? Value(t281344) : get(e_115558, NM(2361), SITE(188609)); }))) ? TX(2) : ({ const Value t281337[] = {c2_115559, get(e_115558, NM(1450), SITE(188604)), ({ const Value t281338[] = {e_115558}; call(G.groundOf_5810, undefined, t281338, uint32_t(1)); })}; call(G.noRuns_5820, undefined, t281337, uint32_t(3)); }))), TX(16422)}); invoke(t281345, NM(328), SITE(188611), nullptr, uint32_t(0)); }), made(SHAPE(2863), {get(e_115558, NM(2291), SITE(188612)), Value(0.01)}), listed({f20812(Value((num(x_115569) - (sp_115570 * 0.8))), TX(16423), TX(16424), e_115558), ({ Obj* t281346 = object(2); copyInto(t281346, f20812(x_115569, TX(16425), ({ Value t281349 = made(SHAPE(2850), {TX(16426), TX(16427), TX(16428), TX(16429)}); element(t281349, ({ const Value t281347[] = {c2_115559, get(e_115558, NM(1450), SITE(188613)), ({ const Value t281348[] = {e_115558}; call(G.groundOf_5810, undefined, t281348, uint32_t(1)); })}; call(G.basis_5819, undefined, t281347, uint32_t(3)); })); }), e_115558)); t281346->put(NM(2176), Value(true)); Value{t281346}; }), f20812(add(x_115569, Value((sp_115570 * 1.2))), TX(16430), TX(16431), e_115558)})})}; invoke(t281323, NM(2), SITE(188614), t281324, uint32_t(1)); }); });
}
} else {
(void)({ const Value t281350 = g_115560; ({ const Value t281351[] = {made(SHAPE(848), {TX(16432), (truthy(get(e_115558, NM(1134), SITE(188618))) ? glue({(less(get(e_115558, NM(1134), SITE(188616)), Value(0.0), 1) ? TX(16415) : glue({({ const Value t281352[] = {s2_115557, get(e_115558, NM(2333), SITE(188615))}; call(G.nameOf2_5829, undefined, t281352, uint32_t(2)); }), TX(16433)})), TX(67), ({ const Value t281353[] = {Value(std::fabs(num(get(e_115558, NM(1134), SITE(188617)))))}; call(G.sec5_5711, undefined, t281353, uint32_t(1)); }), TX(16417)}) : TX(16434)), ({ Arr* t281354 = array(2); t281354->push(({ const Value t281355[] = {(equal(({ Value t281357; t281357 = ({ const Value t281358 = get(e_115558, NM(602), SITE(188619)); if (t281358.none()) goto L281356; get(t281358, NM(489), SITE(188620)); }); L281356: t281357; }), TX(3555)) ? TX(16435) : TX(16419)), listed({TX(2355)}), ({ Obj* t281359 = object(2); t281359->put(NM(2176), Value(true)); copyInto(t281359, (equal(({ Value t281361; t281361 = ({ const Value t281362 = get(e_115558, NM(602), SITE(188621)); if (t281362.none()) goto L281360; get(t281362, NM(489), SITE(188622)); }); L281360: t281361; }), TX(3555)) ? made(SHAPE(850), {TX(16436)}) : Value(object()))); Value{t281359}; })}; call(G.ch_5966, undefined, t281355, uint32_t(3)); })); spread(t281354, (truthy(({ const bool t281368 = equal(({ Value t281365; t281365 = ({ const Value t281366 = get(e_115558, NM(602), SITE(188623)); if (t281366.none()) goto L281364; get(t281366, NM(489), SITE(188624)); }); L281364: t281365; }), TX(3555)); !t281368 ? Value(t281368) : ({ const Value t281367[] = {s2_115557, e_115558}; call(G.roadRubber_5919, undefined, t281367, uint32_t(2)); }); })) ? listed({({ const Value t281363[] = {TX(16437), listed({TX(14618)}), made(SHAPE(850), {TX(16438)})}; call(G.ch_5966, undefined, t281363, uint32_t(3)); })}) : Value(array()))); Value{t281354}; })})}; invoke(t281350, NM(2), SITE(188625), t281351, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t281369 = g_115560; ({ const Value t281370[] = {made(SHAPE(845), {TX(2), listed({({ const Value t281371[] = {(equal(get(e_115558, NM(83), SITE(188626)), TX(3553)) ? TX(16379) : TX(3334)), listed({TX(3335)}), ({ Obj* t281372 = object(2); copyInto(t281372, ({ const Value t281373[] = {s2_115557}; call(G.homeSum_5943, undefined, t281373, uint32_t(1)); })); t281372->put(NM(742), ((equal(get(e_115558, NM(83), SITE(188630)), TX(3553)) || !truthy(get(e_115558, NM(1168), SITE(188631)))) ? TX(2) : (less(get(e_115558, NM(15), SITE(188629)), Value(1.0), 1) ? (less(get(({ const Value t281374[] = {s2_115557}; call(G.homeSum_5943, undefined, t281374, uint32_t(1)); }), NM(2194), SITE(188627)), Value(0.0), 1) ? TX(16439) : TX(16440)) : (equal(get(e_115558, NM(83), SITE(188628)), TX(3554)) ? TX(16441) : TX(3336))))); Value{t281372}; })}; call(G.ch_5966, undefined, t281371, uint32_t(3)); })})})}; invoke(t281369, NM(2), SITE(188632), t281370, uint32_t(1)); }); });
return made(SHAPE(2857), {TX(3637), get(e_115558, NM(91), SITE(188633)), ({ const Value t281380 = ({ Value t281376; t281376 = ({ const Value t281377 = get(e_115558, NM(1883), SITE(188634)); if (t281377.none()) goto L281375; ({ const Value t281378[] = {TX(67)}; invoke(t281377, NM(17), SITE(188635), t281378, uint32_t(1)); }); }); L281375: t281376; }); truthy(t281380) ? t281380 : ({ const Value t281379[] = {e_115558}; call(G.skyText_5918, undefined, t281379, uint32_t(1)); }); }), facts_115562, g_115560});
}
// count 176062
Value w20986(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_115918 = c[0]; Value t_115919 = c[1]; 
if (truthy(({ const bool t282734 = (({ Value t282727 = ({ const Value t282726 = global(NM(218), SITE(190067)); invoke(t282726, NM(219), SITE(190068), nullptr, uint32_t(0)); }); (num(t282727) - num(get(get(get(self, NM(3851), SITE(190069)), NM(846), SITE(190070)), NM(2535), SITE(190071)))); }) < 1200.0); t282734 ? Value(t282734) : ({ const Value t282733 = ({ const Value t282729 = get(r4_115918, NM(695), SITE(190072)); !truthy(t282729) ? t282729 : Value(({ Value t282728 = get(r4_115918, NM(4342), SITE(190073)); equal(t282728, ({ 0.0; undefined; })); })); }); !truthy(t282733) ? t282733 : Value((std::fabs(({ Value t282732 = get(t_115919, NM(2585), SITE(190074)); (num(t282732) - num(({ const Value t282730 = self; ({ const Value t282731[] = {r4_115918}; invoke(t282730, NM(710), SITE(190075), t282731, uint32_t(1)); }); }))); })) > 0.3)); }); }))) {
return undefined;
}
double d_115920 = (({ Value t282736 = get(r4_115918, NM(4342), SITE(190078)); equal(t282736, ({ 0.0; undefined; })); }) ? 0.0 : ({ Value t282735 = get(t_115919, NM(2585), SITE(190076)); (num(t282735) - num(get(r4_115918, NM(4342), SITE(190077)))); }));
if ((d_115920 < 0.0)) {
(void)({ const Value t282737 = r4_115918; const Value t282739 = get(t282737, NM(2248), SITE(190079)); const double t282740 = (num(t282739) - d_115920); set(t282737, NM(2248), Value(t282740), SITE(190080)); t282740; });
} else {
(void)({ const Value t282741 = r4_115918; const Value t282743 = get(t282741, NM(2306), SITE(190081)); const Value t282744 = add(t282743, Value(d_115920)); set(t282741, NM(2306), t282744, SITE(190082)); t282744; });
}
(void)({ const Value t282745 = get(t_115919, NM(2585), SITE(190083)); set(r4_115918, NM(4342), t282745, SITE(190084)); t282745; });
return undefined;
}
// still 176850
Value w21074(const Call& c) { Globals& G = *now_; (void)c;      
return G.still8_8327;
}
// function 176898
Value w21078(const Call& c) { (void)c;   const Value q2_116106 = c.fn->held_()[0]; const Value x_116098 = c.fn->held_()[1]; const Value v_116102 = c.fn->held_()[2]; const Value sc_116101 = c.fn->held_()[3]; const Value k_116103 = c.fn->held_()[4];  Value p_116107 = c[0]; Value n3_116108 = c[1]; 
return ({ const Value t283232 = ({ const Value t283225 = n3_116108; !truthy(t283225) ? t283225 : Value(less(n3_116108, Value((num(lengthOf(q2_116106, SITE(190722))) - 1.0)), 0)); }); !truthy(t283232) ? t283232 : ({ const Value t283226 = x_116098; ({ const Value t283227[] = {({ const Value t283228 = v_116102; ({ const Value t283229[] = {({ Value t283230 = element(p_116107, 0.0); add(t283230, get(sc_116101, NM(321), SITE(190723))); })}; invoke(t283228, NM(477), SITE(190724), t283229, uint32_t(1)); }); }), Value(({ Value t283231 = get(v_116102, NM(8), SITE(190725)); (num(t283231) - ((num(element(p_116107, 1.0)) - 0.035) * num(k_116103))); }))}; invoke(t283226, NM(276), SITE(190726), t283227, uint32_t(2)); }); }); });
}
// idle 177439
Value w21163(const Call& c) { Globals& G = *now_; (void)c;      
return G.idle2_8341;
}
// function 178221
Value w21247(const Call& c) { (void)c;     Value c2_116531 = c[0]; 
return ({ const Value t284293 = c2_116531; ({ const Value t284294[] = {TX(4257), Value(function(w21248, "", 1, {c2_116531}, 2))}; invoke(t284293, NM(2432), SITE(191513), t284294, uint32_t(2)); }); });
}
// function 178255
Value w21260(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116556 = c.fn->held_()[0];  Value p2_116558 = c[0]; 
return ({ const Value t284338[] = {p2_116558, get(c2_116556, NM(174), SITE(191563)), made(SHAPE(1019), {get(get(c2_116556, NM(103), SITE(191564)), NM(2410), SITE(191565)), get(get(c2_116556, NM(103), SITE(191566)), NM(2410), SITE(191567))})}; call(G.cat2_6084, undefined, t284338, uint32_t(3)); });
}
// function 178633
Value w21342(const Call& c) { (void)c;      
return Value(1.0);
}
// extras2 179201
Value w21423(const Call& c) { (void)c;      
return undefined;
}
// function 179822
Value w21479(const Call& c) { (void)c;   const double o_117020 = num(c.fn->held_()[0]);  Value p2_117024 = c[0]; 
(void)({ const Value t285623 = p2_117024; ({ const Value t285624[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.3))})}), TX(17067), Value(0.012)}; invoke(t285623, NM(117), SITE(192513), t285624, uint32_t(3)); }); });
(void)({ const Value t285625 = p2_117024; ({ const Value t285626[] = {Value((-0.02)), Value((-0.36)), Value(0.04), Value(0.07), TX(4445)}; invoke(t285625, NM(61), SITE(192514), t285626, uint32_t(5)); }); });
(void)({ const Value t285627 = p2_117024; ({ const Value t285628[] = {Value(0.0), Value((-0.4)), Value(0.045), ((o_117020 > 0.3) ? TX(16908) : TX(16763))}; invoke(t285627, NM(171), SITE(192515), t285628, uint32_t(4)); }); });
(void)({ const Value t285629 = p2_117024; ({ const Value t285630[] = {listed({listed({Value(0.09), Value(0.0)}), listed({Value(0.09), Value((-0.55))})}), TX(17068), Value(0.005)}; invoke(t285629, NM(117), SITE(192516), t285630, uint32_t(3)); }); });
(void)({ const Value t285631 = p2_117024; ({ const Value t285632[] = {Value(0.09), Value((-0.56)), Value(0.012), TX(4205)}; invoke(t285631, NM(171), SITE(192517), t285632, uint32_t(4)); }); });
if ((o_117020 > 0.3)) {
{
(void)({ const Value t285633 = p2_117024; ({ const Value t285634[] = {Value(0.0), Value((-0.4)), Value(0.6), listed({Value(255.0), Value(224.0), Value(150.0)}), Value((0.8 * o_117020))}; invoke(t285633, NM(524), SITE(192518), t285634, uint32_t(5)); }); });
(void)({ const Value t285635 = p2_117024; ({ const Value t285636[] = {Value(0.0), Value((-0.8)), Value(2.4), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.24 * o_117020)), Value(1.6)}; invoke(t285635, NM(524), SITE(192519), t285636, uint32_t(6)); }); });
}
}
return undefined;
}
// function 180162
Value w21557(const Call& c) { (void)c;     Value c2_117212 = c[0]; 
return Value((less(get(c2_117212, NM(488), SITE(192949)), Value(21.0), 1) || less(get(c2_117212, NM(488), SITE(192950)), Value(5.0), 0)));
}
// function 180484
Value w21603(const Call& c) { (void)c;     Value p2_117314 = c[0]; 
return ({ const Value t286521 = p2_117314; ({ const Value t286522[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.03), Value(0.0)}), listed({Value(0.012), Value(0.02)})}), TX(4760), Value(0.0)}; invoke(t286521, NM(124), SITE(193138), t286522, uint32_t(3)); }); });
}
// wiper 180697
Value w21642(const Call& c) { Globals& G = *now_; (void)c;     Value p_117455 = c[0]; Value G22_117456 = c[1]; 
Value w_117457 = ({ const Value t286873[] = {G22_117456}; call(G.screen4_6213, undefined, t286873, uint32_t(1)); });
(void)({ const Value t286874 = p_117455; ({ const Value t286875[] = {element(w_117457, 0.0), element(w_117457, 1.0), Value(function(w21643, "", 1, {}, 2)), Value((-num(element(w_117457, 2.0))))}; invoke(t286874, NM(664), SITE(193341), t286875, uint32_t(4)); }); });
return undefined;
}
// low7 180805
Value w21665(const Call& c) { (void)c;     Value d_117494 = c[0]; 
return (equal(get(d_117494, NM(152), SITE(193388)), TX(766)) ? made(SHAPE(2965), {Value((-0.05)), Value(true)}) : (equal(get(d_117494, NM(152), SITE(193387)), TX(2747)) ? made(SHAPE(2965), {Value((-0.025)), Value(true)}) : (equal(get(d_117494, NM(152), SITE(193386)), TX(4699)) ? made(SHAPE(2966), {Value(0.035)}) : Value(object()))));
}
// where 182219
Value f21737(Value t_117696, double hole5_117693, Value a2_117692) { Globals& G = *now_; 
return ({ const Value t287235[] = {Value(hole5_117693), a2_117692, (less(t_117696, Value(4.0), 0) ? ({ const Value t287236[] = {Value((num(t_117696) / 4.0))}; call(G.clamp52_6276, undefined, t287236, uint32_t(1)); }) : Value((less(t_117696, Value(7.0), 0) ? 1.0 : (1.0 - num(({ const Value t287237[] = {Value(((num(t_117696) - 7.0) / 5.0))}; call(G.clamp52_6276, undefined, t287237, uint32_t(1)); }))))))}; call(G.mix27_6277, undefined, t287235, uint32_t(3)); });
}
// function 182454
Value w21812(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117901 = c[0]; 
const Value t287759 = c2_117901; needObject(t287759); Value P15_117902 = get(t287759, NM(876), SITE(193988)); Value k_117903 = ({ const Value t287760[] = {TX(1399), Value((num(get(P15_117902, NM(12), SITE(193989))) - 0.5))}; construct(G.Way2_6036, t287760, uint32_t(2)); }); Value h4_117904 = ({ const Value t287761[] = {TX(3160), get(P15_117902, NM(715), SITE(193990))}; construct(G.Way2_6036, t287761, uint32_t(2)); }); Value x_117905 = add(get(P15_117902, NM(254), SITE(193991)), Value(0.45));
(void)({ const Value t287770 = ({ const Value t287768 = ({ const Value t287766 = ({ const Value t287764 = ({ const Value t287762 = k_117903; ({ const Value t287763[] = {add(x_117905, Value(0.25)), Value(1.1)}; invoke(t287762, NM(1127), SITE(193992), t287763, uint32_t(2)); }); }); ({ const Value t287765[] = {Value((-1.0))}; invoke(t287764, NM(169), SITE(193993), t287765, uint32_t(1)); }); }); ({ const Value t287767[] = {TX(4391), Value(1.4), made(SHAPE(1039), {made(SHAPE(1088), {listed({Value(0.34), Value(0.18)})})})}; invoke(t287766, NM(1131), SITE(193994), t287767, uint32_t(3)); }); }); ({ const Value t287769[] = {get(P15_117902, NM(4390), SITE(193995)), Value(1.1), made(SHAPE(184), {TX(1074), TX(4218)})}; invoke(t287768, NM(1127), SITE(193996), t287769, uint32_t(3)); }); }); ({ const Value t287771[] = {Value(1.0)}; invoke(t287770, NM(169), SITE(193997), t287771, uint32_t(1)); }); });
Value t0_117906 = get(k_117903, NM(174), SITE(193998));
(void)({ const Value t287778 = ({ const Value t287776 = ({ const Value t287774 = ({ const Value t287772 = k_117903; ({ const Value t287773[] = {TX(4243), Value(3.2), made(SHAPE(2957), {TX(1074), TX(4218), made(SHAPE(2995), {Value(0.9), listed({Value(0.42), Value((-0.12))}), listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}), Value(0.04)})})}; invoke(t287772, NM(1131), SITE(193999), t287773, uint32_t(3)); }); }); ({ const Value t287775[] = {add(x_117905, Value(0.25)), Value(1.2), made(SHAPE(184), {TX(1074), TX(4218)})}; invoke(t287774, NM(1127), SITE(194000), t287775, uint32_t(3)); }); }); ({ const Value t287777[] = {Value((num(get(P15_117902, NM(12), SITE(194001))) - 0.5)), Value(1.2)}; invoke(t287776, NM(1127), SITE(194002), t287777, uint32_t(2)); }); }); ({ const Value t287779[] = {Value(1.0)}; invoke(t287778, NM(101), SITE(194003), t287779, uint32_t(1)); }); });
(void)({ const Value t287786 = ({ const Value t287784 = ({ const Value t287782 = ({ const Value t287780 = h4_117904; ({ const Value t287781[] = {Value((num(t0_117906) - 0.4))}; invoke(t287780, NM(1142), SITE(194004), t287781, uint32_t(1)); }); }); ({ const Value t287783[] = {Value((-1.0))}; invoke(t287782, NM(169), SITE(194005), t287783, uint32_t(1)); }); }); ({ const Value t287785[] = {TX(1209), Value(3.8)}; invoke(t287784, NM(1131), SITE(194006), t287785, uint32_t(2)); }); }); invoke(t287786, NM(101), SITE(194007), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(k_117903, NM(174), SITE(194008)), listed({listed({Value((num(t0_117906) - 0.2)), TX(1399), TX(17263)}), listed({add(t0_117906, Value(2.0)), TX(3160), TX(17264)})}), Value(array()), Value(function(w21813, "at", 1, {h4_117904, k_117903}, 2))});
}
// gain 183017
Value w21900(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(268), SITE(194510))) ? ({ double t288354 = (num(get(get(self, NM(268), SITE(194506)), NM(500), SITE(194507))) / 0.8); (t288354 * num(get(get(self, NM(268), SITE(194508)), NM(2539), SITE(194509)))); }) : 0.0));
}
// answer 183608
Value w21988(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_118347 = c[0]; 
Value t_118348 = get(self, NM(1439), SITE(195487)); Value S44_118349 = Value(function(w21989, "S44", 1, {self}, 2));
(void)({ const Value t289338 = made(SHAPE(3019), {get(self, NM(174), SITE(195488)), add(({ const Value t289337 = ({ Value t289335; t289335 = ({ const Value t289336 = element(t_118348, id_118347); if (t289336.none()) goto L289334; get(t289336, NM(126), SITE(195489)); }); L289334: t289335; }); truthy(t289337) ? t289337 : Value(0.0); }), Value(1.0))}); put(t_118348, id_118347, t289338); t289338; });
if (truthy(({ Value t289340; t289340 = ({ const Value t289342 = ({ Value t289341 = G.PLACE5_6236; element(t289341, get(self, NM(673), SITE(195490))); }); if (t289342.none()) goto L289339; const Value t289343 = get(t289342, NM(2122), SITE(195491)); if (t289343.none()) goto L289339; ({ const Value t289344[] = {self, id_118347, get(element(t_118348, id_118347), NM(126), SITE(195492)), S44_118349}; call(t289343, t289342, t289344, uint32_t(4)); }); }); L289339: t289340; }))) {
return undefined;
}
if ((equal(id_118347, TX(4106)) || equal(id_118347, TX(966)))) {
{
(void)({ const Value t289345[] = {TX(11917)}; call(S44_118349, undefined, t289345, uint32_t(1)); });
if ((equal(get(element(t_118348, id_118347), NM(126), SITE(195493)), Value(3.0)) && !truthy(get(self, NM(2238), SITE(195494))))) {
(void)({ const Value t289346 = self; ({ const Value t289347[] = {TX(3158), TX(17290), Value(0.6)}; invoke(t289346, NM(4373), SITE(195495), t289347, uint32_t(3)); }); });
}
}
}
if (equal(id_118347, TX(1366))) {
(void)({ const Value t289348[] = {TX(11931)}; call(S44_118349, undefined, t289348, uint32_t(1)); });
}
if (equal(id_118347, TX(4091))) {
(void)({ const Value t289349[] = {TX(1520)}; call(S44_118349, undefined, t289349, uint32_t(1)); });
}
if (equal(id_118347, TX(4102))) {
{
(void)({ const Value t289350[] = {TX(4246), Value((-6.0))}; call(S44_118349, undefined, t289350, uint32_t(2)); });
(void)({ const Value t289351[] = {TX(17239), Value(0.0), Value(function(w21991, "", 0, {}, 2))}; call(S44_118349, undefined, t289351, uint32_t(3)); });
}
}
if (truthy(({ const Value t289354 = ({ const Value t289352 = id_118347; ({ const Value t289353[] = {TX(2302)}; invoke(t289352, NM(201), SITE(195496), t289353, uint32_t(1)); }); }); truthy(t289354) ? t289354 : Value(equal(id_118347, TX(17288))); }))) {
(void)({ const Value t289355[] = {TX(742)}; call(S44_118349, undefined, t289355, uint32_t(1)); });
}
return undefined;
}
// sky 184900
Value w22218(const Call& c) { Globals& G = *now_; (void)c;     Value p_118979 = c[0]; Value b_118980 = c[1]; 
return ({ const Value t291053 = p_118979; ({ const Value t291054[] = {element(b_118980, 0.0), Value(G.DEEP6_6399), Value(({ Value t291055 = element(b_118980, 1.0); (num(t291055) - num(element(b_118980, 0.0))); })), Value(({ double t291056 = G.HIGH11_6398; (t291056 - G.DEEP6_6399); })), ({ const Value t291057 = p_118979; ({ const Value t291058[] = {Value(0.0), Value(0.0), Value(0.0), Value(G.HIGH11_6398), listed({Value(0.0), TX(17408)}), listed({Value(0.5), TX(17409)}), listed({Value(1.0), TX(17410)})}; invoke(t291057, NM(127), SITE(197051), t291058, uint32_t(7)); }); }), Value(0.0)}; invoke(t291053, NM(61), SITE(197052), t291054, uint32_t(6)); }); });
}
// box 184956
Value w22226(const Call& c) { (void)c;     Value v_119024 = c[0]; 
return listed({Value((((-num(v_119024)) / 2.0) - 0.4)), Value(((num(v_119024) / 2.0) + 0.4))});
}
// tap 185703
Value w22324(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_119444 = c[0]; 
if (!truthy(element(get(self, NM(4422), SITE(197713)), id_119444))) {
return undefined;
}
if (!looseEqual(get(self, NM(1427), SITE(197714)), null)) {
return undefined;
}
if (equal(get(self, NM(220), SITE(197715)), id_119444)) {
{
if ((equal(id_119444, TX(3344)) && !truthy(get(self, NM(780), SITE(197716))))) {
{
(void)({ const double t292228 = 0.0; set(self, NM(1427), Value(t292228), SITE(197717)); t292228; });
(void)({ Value t292230; t292230 = ({ const Value t292231 = get(get(self, NM(3851), SITE(197718)), NM(1113), SITE(197719)); if (t292231.none()) goto L292229; invoke(t292231, NM(4400), SITE(197720), nullptr, uint32_t(0)); }); L292229: t292230; });
(void)({ const double t292232 = 99.0; set(self, NM(4022), Value(t292232), SITE(197721)); t292232; });
(void)({ Value t292234; t292234 = ({ const Value t292235 = get(get(self, NM(3851), SITE(197722)), NM(1113), SITE(197723)); if (t292235.none()) goto L292233; ({ const Value t292236[] = {TX(4824), Value((-7.0)), Value(0.8), Value(function(w22325, "", 0, {}, 2)), null, Value(object())}; invoke(t292235, NM(1103), SITE(197724), t292236, uint32_t(6)); }); }); L292233: t292234; });
return undefined;
}
}
(void)({ const Value t292237 = self; ({ const Value t292238[] = {id_119444}; invoke(t292237, NM(2037), SITE(197725), t292238, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t292239 = self; ({ const Value t292240[] = {id_119444}; invoke(t292239, NM(1582), SITE(197726), t292240, uint32_t(1)); }); });
return undefined;
}
// settle 185870
Value w22339(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t292460 = ({ const Value t292459 = self; invoke(t292459, NM(792), SITE(197940), nullptr, uint32_t(0)); }); set(self, NM(1456), t292460, SITE(197941)); t292460; });
(void)({ const double t292461 = 1.0; set(get(self, NM(446), SITE(197942)), NM(829), Value(t292461), SITE(197943)); t292461; });
for (Walk t292462(listed({TX(3345), TX(3343), TX(3344)})); t292462.next();) { Value k_119476 = t292462.now();
(void)({ Value t292464 = get(self, NM(3993), SITE(197945)); ({ const double t292463 = (equal(k_119476, get(self, NM(220), SITE(197944))) ? 1.0 : 0.0); put(t292464, k_119476, Value(t292463)); t292463; }); });
}
(void)({ const Value t292465 = self; ({ const Value t292466[] = {Value(true)}; invoke(t292465, NM(4435), SITE(197946), t292466, uint32_t(1)); }); });
return undefined;
}
// wob 186228
Value f22365(double v_119693, Value V5_119663, Value r4_119688, Box* j_119686, double s2_119666) { 
return ({ Value t293049 = ({ Value t293045 = get(V5_119663, NM(7), SITE(198563)); add(t293045, Value(({ Value t293044 = ({ const Value t293043[] = {Value(1.0)}; call(r4_119688, undefined, t293043, uint32_t(1)); }); (num(t293044) * num(get(V5_119663, NM(4), SITE(198564)))); }))); }); add(t293049, Value((({ double t293048 = (2.6 * std::sin(({ double t293046 = ((v_119693 * num(get(V5_119663, NM(140), SITE(198565)))) * 0.021); (t293046 + (num(j_119686->v) * 2.0)); }))); (t293048 + (1.1 * std::sin(num(({ double t293047 = ((v_119693 * num(get(V5_119663, NM(140), SITE(198566)))) * 0.057); add(Value(t293047), j_119686->v); }))))); }) * s2_119666))); });
}
// function 186954
Value w22485(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W9_120128 = num(c.fn->held_()[0]); const double H7_120129 = num(c.fn->held_()[1]); const double r4_120130 = num(c.fn->held_()[2]); const Value q2_120120 = c.fn->held_()[3]; const Value tip2_120127 = c.fn->held_()[4]; const Value arm3_120121 = c.fn->held_()[5];  Value p4_120135 = c[0]; 
return ({ const Value t294068 = p4_120135; ({ const Value t294069[] = {Value((-W9_120128)), Value(0.0), Value(function(w22486, "", 1, {Value(H7_120129), Value(W9_120128), Value(r4_120130), q2_120120, tip2_120127, arm3_120121, self}, 2))}; invoke(t294068, NM(664), SITE(199270), t294069, uint32_t(3)); }); });
}
// function 187397
Value w22534(const Call& c) { (void)c;   const Value q2_120366 = c.fn->held_()[0];  Value x_120367 = c[0]; Value k_120368 = c[1]; 
return f931(x_120367, Value(0.0), Value(0.0), k_120368, q2_120366);
}
// back 187936
Value w22620(const Call& c) { Globals& G = *now_; (void)c;   const Value la_120677 = c.fn->held_()[0]; const Value lb_120678 = c.fn->held_()[1];  Value p_120684 = c[0]; Value w2_120685 = c[1]; Value h4_120686 = c[2]; 
return ({ const Value t295365[] = {p_120684, w2_120685, h4_120686, made(SHAPE(3098), {Value((num(w2_120685) * 0.62)), listed({listed({Value(1.0), Value((num(la_120677) * 0.45))}), listed({Value(2.0), add(add(la_120677, Value(3.6)), Value((Jmin(num(lb_120678), 4.0) * 0.5)))})}), listed({add(la_120677, Value(1.05))})})}; call(G.fore_6546, undefined, t295365, uint32_t(4)); });
}
// function 188466
Value w22707(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120912 = c[0]; 
(void)({ const Value t296060 = p2_120912; ({ const Value t296061[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.56), TX(17617), G.INK21_6520}; invoke(t296060, NM(61), SITE(200202), t296061, uint32_t(6)); }); });
(void)({ const Value t296062 = p2_120912; ({ const Value t296063[] = {Value(0.0), Value(0.4), Value(0.42), Value(0.16), TX(4377), Value(0.0)}; invoke(t296062, NM(61), SITE(200203), t296063, uint32_t(6)); }); });
(void)({ const Value t296064[] = {p2_120912, Value(0.04), Value(0.34), Value(0.34), Value(1.0)}; call(G.lines6_6554, undefined, t296064, uint32_t(5)); });
{ double i_120913 = 0.0;
for (; (i_120913 < 12.0); (i_120913 = (i_120913 + 1.0))) {
(void)({ const Value t296066 = p2_120912; ({ const Value t296067[] = {Value((0.05 + (Jmod(i_120913, 4.0) * 0.085))), Value((0.06 + (double(i32((i_120913 / 4.0)) | i32(0.0)) * 0.085))), Value(0.055), Value(0.05), TX(18024), Value(0.0)}; invoke(t296066, NM(61), SITE(200204), t296067, uint32_t(6)); }); });
} }
return undefined;
}
// constructor 188714
Value w22748(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_121010 = c[0]; 
(void)({ const Value t296373[] = {app_121010, TX(18072), Value(array())}; superCall(self, c.fn, t296373, uint32_t(3), fresh); });
(void)({ const Value t296374 = get(self, NM(476), SITE(200324)); ({ const Value t296375[] = {TX(17595), TX(17792)}; invoke(t296374, NM(106), SITE(200325), t296375, uint32_t(2)); }); });
(void)({ const Value t296376 = self; invoke(t296376, NM(1972), SITE(200326), nullptr, uint32_t(0)); });
return self;
}
// function 189555
Value w22859(const Call& c) { (void)c;   const Value q2_121400 = c.fn->held_()[0];  Value p3_121411 = c[0]; 
return ({ const Value t297276 = p3_121411; ({ const Value t297277[] = {({ const Value t297281 = ({ Value t297279; t297279 = ({ const Value t297280 = get(q2_121400, NM(1062), SITE(200847)); if (t297280.none()) goto L297278; get(t297280, NM(495), SITE(200848)); }); L297278: t297279; }); !t297281.none() ? t297281 : Value(9.0); }), Value((-0.055)), Value(0.0), Value(0.045), made(SHAPE(984), {({ const Value t297285 = ({ Value t297283; t297283 = ({ const Value t297284 = get(q2_121400, NM(1062), SITE(200849)); if (t297284.none()) goto L297282; get(t297284, NM(1223), SITE(200850)); }); L297282: t297283; }); !t297285.none() ? t297285 : Value(0.0); }), Value(2.0)})}; invoke(t297276, NM(1137), SITE(200851), t297277, uint32_t(5)); }); });
}
// back 189592
Value w22867(const Call& c) { Globals& G = *now_; (void)c;     Value p_121429 = c[0]; Value w_121430 = c[1]; Value h4_121431 = c[2]; 
(void)({ const Value t297349[] = {p_121429, w_121430, h4_121431, made(SHAPE(3133), {listed({TX(5033), TX(18228)}), listed({TX(18229), TX(18230)}), TX(18231), TX(18232), Value(0.7), Value(0.2)})}; call(G.strip3_6612, undefined, t297349, uint32_t(4)); });
(void)({ const Value t297350[] = {p_121429, Value(4.5), Value(0.42)}; call(G.eye4_6589, undefined, t297350, uint32_t(3)); });
(void)({ const Value t297351[] = {p_121429, Value(4.42), Value((-0.45)), Value(0.4)}; call(G.flagline_6590, undefined, t297351, uint32_t(4)); });
(void)({ const Value t297352[] = {p_121429, w_121430, Value((-0.42)), TX(18180), TX(18181), Value(30.0)}; call(G.grass2_6583, undefined, t297352, uint32_t(6)); });
return undefined;
}
// outside 189925
Value w22927(const Call& c) { (void)c;     Value q2_121557 = c[0]; 
return made(SHAPE(3143), {listed({Value(4.9), Value(0.55), Value(0.34)}), Value(6.0), Value(0.5), listed({Value(224.0), Value(214.0), Value(200.0)}), listed({listed({Value(0.8), TX(4897), Value((-20.0)), Value(0.5), Value(0.9)}), listed({Value(2.0), TX(1580), Value((-14.0)), Value(0.5)}), listed({Value(3.4), TX(18319), Value((-17.0)), Value(0.2), Value(0.6)})}), Value(function(w22928, "back", 3, {}, 2)), Value(function(w22929, "live", 3, {}, 2))});
}
// function 190776
Value w23082(const Call& c) { Globals& G = *now_; (void)c;     Value p_122029 = c[0]; Value w_122030 = c[1]; Value h4_122031 = c[2]; 
(void)({ const Value t299018[] = {p_122029, w_122030, h4_122031, TX(5595)}; call(G.speck2_6630, undefined, t299018, uint32_t(4)); });
(void)({ const Value t299019 = p_122029; ({ const Value t299020[] = {Value((-0.1)), Value((num(h4_122031) * 0.7)), add(w_122030, Value(0.2)), Value((num(h4_122031) * 0.1)), TX(18520), Value(0.0)}; invoke(t299019, NM(61), SITE(201611), t299020, uint32_t(6)); }); });
return undefined;
}
// naninear 190856
Value w23100(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122082 = c[0]; 
return ({ const Value t299152[] = {Value(1.7), Value(0.0), Value(function(w23101, "", 3, {}, 2)), made(SHAPE(3176), {listed({Value(250.0), Value(240.0), Value(214.0)}), listed({listed({Value(1.4), Value(0.9), Value(0.9), Value(0.8), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(18322), Value((-18.0)), Value(0.7), Value(0.8)}), listed({Value(2.6), TX(18324), Value((-16.0)), Value(0.9), Value(0.6)})}), Value(function(w23102, "live", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t299152, uint32_t(4)); });
}
// function 191106
Value w23152(const Call& c) { Globals& G = *now_; (void)c;     Value p_122237 = c[0]; Value w_122238 = c[1]; Value h4_122239 = c[2]; 
(void)({ const Value t299526[] = {p_122237, w_122238, h4_122239, TX(18603)}; call(G.speck2_6630, undefined, t299526, uint32_t(4)); });
return undefined;
}
// who 191442
Value w23203(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_122402 = c[0]; Value t300004 = c[1]; if (t300004.undef()) t300004 = get(S44_122402, NM(76), SITE(202241)); Value name_122403 = t300004; Value t300005 = c[2]; if (t300005.undef()) t300005 = Value(array()); Value more8_122404 = t300005; Value t300006 = c[3]; if (t300006.undef()) t300006 = TX(2); Value set8_122405 = t300006; 
Value l_122406 = ({ const Value t300007[] = {({ const Value t300014 = ({ const Value t300012 = ({ const Value t300011 = ({ Value t300009; t300009 = ({ const Value t300010 = get(S44_122402, NM(2040), SITE(202242)); if (t300010.none()) goto L300008; element(t300010, name_122403); }); L300008: t300009; }); truthy(t300011) ? t300011 : TX(2); }); ({ const Value t300013[] = {TX(67)}; invoke(t300012, NM(20), SITE(202243), t300013, uint32_t(1)); }); }); ({ const Value t300015[] = {global(NM(332), SITE(202244))}; invoke(t300014, NM(70), SITE(202245), t300015, uint32_t(1)); }); })}; construct(global(NM(306), SITE(202246)), t300007, uint32_t(1)); });
(void)({ Value t300016 = get(S44_122402, NM(210), SITE(202247)); f23204(t300016, get(S44_122402, NM(76), SITE(202248)), name_122403, l_122406); });
(void)f23204(more8_122404, set8_122405, name_122403, l_122406);
return l_122406;
}
// function 191719
Value w23265(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_122559 = c[0]; Value k_122560 = c[1]; 
return ({ const Value t300519 = self; ({ const Value t300520[] = {p_122559, k_122560}; invoke(t300519, NM(425), SITE(202792), t300520, uint32_t(2)); }); });
}
// spruce 191796
Value w23278(const Call& c) { (void)c;     Value p_122622 = c[0]; Value a2_122623 = c[1]; Value y_122624 = c[2]; Value s2_122625 = c[3]; Value t300656 = c[4]; if (t300656.undef()) t300656 = TX(18729); Value c2_122626 = t300656; 
(void)({ const Value t300657 = p_122622; ({ const Value t300658[] = {Value((num(a2_122623) - (0.035 * num(s2_122625)))), y_122624, Value((0.07 * num(s2_122625))), Value((0.2 * num(s2_122625))), TX(18576), Value(0.0)}; invoke(t300657, NM(61), SITE(202922), t300658, uint32_t(6)); }); });
{ double i_122627 = 0.0;
for (; (i_122627 < 4.0); (i_122627 = (i_122627 + 1.0))) {
{
Value b_122628 = add(y_122624, Value(((0.16 + (i_122627 * 0.3)) * num(s2_122625)))); double r4_122629 = ((0.42 - (i_122627 * 0.09)) * num(s2_122625));
(void)({ const Value t300660 = p_122622; ({ const Value t300661[] = {listed({listed({Value((num(a2_122623) - r4_122629)), b_122628}), listed({add(a2_122623, Value(r4_122629)), b_122628}), listed({a2_122623, add(b_122628, Value((0.52 * num(s2_122625))))})}), c2_122626, Value(0.0)}; invoke(t300660, NM(124), SITE(202923), t300661, uint32_t(3)); }); });
(void)({ const Value t300662 = p_122622; ({ const Value t300663[] = {listed({listed({a2_122623, b_122628}), listed({add(a2_122623, Value(r4_122629)), b_122628}), listed({a2_122623, add(b_122628, Value((0.52 * num(s2_122625))))})}), TX(18730), Value(0.0)}; invoke(t300662, NM(124), SITE(202924), t300663, uint32_t(3)); }); });
}
} }
return undefined;
}
// back 191864
Value w23286(const Call& c) { Globals& G = *now_; (void)c;     Value p_122678 = c[0]; Value w_122679 = c[1]; Value h4_122680 = c[2]; Value o_122681 = c[3]; 
(void)({ const Value t300749[] = {p_122678, w_122679, Value(0.9), Value(1.0), TX(18757), Value(21.0), Value(5.0), Value(1.0)}; call(G.ridge8_6688, undefined, t300749, uint32_t(8)); });
(void)({ const Value t300750[] = {p_122678, w_122679, Value(0.6), Value(0.95), TX(18758), Value(22.0), Value(4.0), Value(1.0)}; call(G.ridge8_6688, undefined, t300750, uint32_t(8)); });
(void)({ const Value t300751 = p_122678; ({ const Value t300752[] = {Value((-0.1)), Value(0.4), add(w_122679, Value(0.2)), Value(0.5), TX(18759), Value(0.0)}; invoke(t300751, NM(61), SITE(202956), t300752, uint32_t(6)); }); });
{ double i_122682 = 0.0;
for (; (i_122682 < 22.0); (i_122682 = (i_122682 + 1.0))) {
(void)({ const Value t300754 = p_122678; ({ const Value t300755[] = {Value((num(({ const Value t300756[] = {Value(23.0), Value(i_122682)}; call(G.hash_268, undefined, t300756, uint32_t(2)); })) * num(w_122679))), Value((0.46 + (0.34 * num(({ const Value t300757[] = {Value(24.0), Value(i_122682)}; call(G.hash_268, undefined, t300757, uint32_t(2)); }))))), Value(0.09), Value(0.05), (truthy(Jmod(i_122682, 3.0)) ? TX(18760) : TX(18761)), Value(0.0)}; invoke(t300754, NM(549), SITE(202957), t300755, uint32_t(6)); }); });
} }
{ double i_122683 = 0.0;
for (; (i_122683 < 4.0); (i_122683 = (i_122683 + 1.0))) {
{
double a2_122684 = (num(w_122679) * (0.34 + (i_122683 * 0.2))); double s2_122685 = (1.0 - (i_122683 * 0.16));
(void)({ const Value t300759 = p_122678; ({ const Value t300760[] = {Value(a2_122684), Value(0.6), Value((0.05 * s2_122685)), Value((1.5 * s2_122685)), TX(16871), Value(0.0)}; invoke(t300759, NM(61), SITE(202958), t300760, uint32_t(6)); }); });
(void)({ const Value t300761 = p_122678; ({ const Value t300762[] = {Value((a2_122684 - (0.2 * s2_122685))), Value((0.6 + (1.28 * s2_122685))), Value((0.45 * s2_122685)), Value((0.05 * s2_122685)), TX(16871), Value(0.0)}; invoke(t300761, NM(61), SITE(202959), t300762, uint32_t(6)); }); });
}
} }
(void)({ const Value t300763 = p_122678; ({ const Value t300764[] = {Value(0.35), Value(0.45), Value(1.7), Value(0.95), TX(18736), TX(18762), Value(0.012)}; invoke(t300763, NM(61), SITE(202960), t300764, uint32_t(7)); }); });
(void)({ const Value t300765 = p_122678; ({ const Value t300766[] = {Value(0.25), Value(1.4), Value(1.9), Value(0.12), TX(17834), TX(18763), Value(0.012)}; invoke(t300765, NM(61), SITE(202961), t300766, uint32_t(7)); }); });
(void)({ const Value t300767 = p_122678; ({ const Value t300768[] = {Value(0.55), Value(0.72), Value(0.5), Value(0.38), TX(18120), TX(18762), Value(0.01)}; invoke(t300767, NM(61), SITE(202962), t300768, uint32_t(7)); }); });
(void)({ const Value t300769 = p_122678; ({ const Value t300770[] = {Value(1.35), Value(0.45), Value(0.4), Value(0.75), TX(1873), TX(18762), Value(0.01)}; invoke(t300769, NM(61), SITE(202963), t300770, uint32_t(7)); }); });
(void)({ const Value t300771 = p_122678; ({ const Value t300772[] = {Value(0.72), Value(1.52), Value(1.0), Value(0.3), TX(18122), TX(18763), Value(0.012)}; invoke(t300771, NM(61), SITE(202964), t300772, uint32_t(7)); }); });
(void)({ const Value t300773 = p_122678; ({ const Value t300774[] = {TX(18764), Value(1.22), Value(1.6), Value(0.18), TX(4447)}; invoke(t300773, NM(174), SITE(202965), t300774, uint32_t(5)); }); });
(void)({ const Value t300775 = p_122678; ({ const Value t300776[] = {Value(2.5), Value(0.45), Value(0.3), Value(0.8), TX(18765), TX(18766), Value(0.012)}; invoke(t300775, NM(61), SITE(202966), t300776, uint32_t(7)); }); });
(void)({ const Value t300777 = p_122678; ({ const Value t300778[] = {Value(2.55), Value(0.95), Value(0.2), Value(0.2), TX(17615), Value(0.0)}; invoke(t300777, NM(61), SITE(202967), t300778, uint32_t(6)); }); });
(void)({ const Value t300779 = p_122678; ({ const Value t300780[] = {Value(2.65), Value(1.38), Value(0.12), TX(17829), TX(18766), Value(0.012)}; invoke(t300779, NM(171), SITE(202968), t300780, uint32_t(6)); }); });
return undefined;
}
// function 192853
Value w23462(const Call& c) { (void)c;   const Value e_123109 = c.fn->held_()[0];  Value c3_123111 = c[0]; 
return Value(({ Value t302062 = get(c3_123111, NM(80), SITE(203880)); equal(t302062, get(e_123109, NM(2237), SITE(203881))); }));
}
// function 193314
Value w23636(const Call& c) { (void)c;     Value r4_123492 = c[0]; 
return ({ const Value t303380 = r4_123492; invoke(t303380, NM(1329), SITE(205243), nullptr, uint32_t(0)); });
}
// function 194246
Value w23713(const Call& c) { (void)c;   const Value el2_123599 = c.fn->held_()[0]; Box* id_123604 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* gone2_123606 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* r4_123605 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value down5_123600 = c.fn->held_()[4];  Value e_123609 = c[0]; 
(void)({ const Value t303987 = e_123609; invoke(t303987, NM(2563), SITE(205811), nullptr, uint32_t(0)); });
if (truthy(get(el2_123599, NM(2601), SITE(205812)))) {
return undefined;
}
(void)(id_123604->v = get(e_123609, NM(2564), SITE(205813)));
(void)(gone2_123606->v = Value(false));
(void)(r4_123605->v = ({ const Value t303988 = el2_123599; invoke(t303988, NM(11), SITE(205814), nullptr, uint32_t(0)); }));
(void)({ const Value t303989 = get(el2_123599, NM(18), SITE(205815)); ({ const Value t303990[] = {TX(3232)}; invoke(t303989, NM(307), SITE(205816), t303990, uint32_t(1)); }); });
{ try {
(void)({ const Value t303992 = el2_123599; ({ const Value t303993[] = {id_123604->v}; invoke(t303992, NM(2565), SITE(205817), t303993, uint32_t(1)); }); });
}
 catch (Thrown& t303991) { (void)t303991; 
} }
(void)call(down5_123600, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 194871
Value w23817(const Call& c) { Globals& G = *now_; (void)c;   Box* x02_123703 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y02_123704 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* t0_123705 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_123706 = c[0]; 
(void)(x02_123703->v = get(e_123706, NM(2559), SITE(206345)));
(void)(y02_123704->v = get(e_123706, NM(2560), SITE(206346)));
(void)(t0_123705->v = ({ const Value t304526[] = {e_123706}; call(G.fingerTime_51, undefined, t304526, uint32_t(1)); }));
return undefined;
}
// nextTab 195971
Value w24046(const Call& c) { Globals& G = *now_; (void)c;      
Value k_124021 = ({ const Value t305993 = G.TABS_7075; ({ const Value t305994[] = {Value(function(w24047, "", 1, {}, 2))}; invoke(t305993, NM(16), SITE(207590), t305994, uint32_t(1)); }); });
(void)({ const Value t305995[] = {element(k_124021, ({ Value t305998 = add(({ const Value t305996 = k_124021; ({ const Value t305997[] = {get(G.S43_6763, NM(2578), SITE(207591))}; invoke(t305996, NM(229), SITE(207592), t305997, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t305998), num(lengthOf(k_124021, SITE(207593)))); }))}; call(G.toTab_7076, undefined, t305995, uint32_t(1)); });
return undefined;
}
// newDriver 196207
Value w24099(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6822();
(void)({ const Value t306099 = G.drivers_5148; ({ const Value t306100[] = {TX(2)}; invoke(t306099, NM(307), SITE(207702), t306100, uint32_t(1)); }); });
(void)({ const Value t306101 = G.store4_5146; ({ const Value t306102[] = {TX(19735), Value(1.0)}; invoke(t306101, NM(76), SITE(207703), t306102, uint32_t(2)); }); });
(void)({ const Value t306103 = global(NM(2801), SITE(207704)); invoke(t306103, NM(4481), SITE(207705), nullptr, uint32_t(0)); });
return undefined;
}
// across3 196662
Value w24170(const Call& c) { Globals& G = *now_; (void)c;     Value d_124159 = c[0]; 
return ({ const Value t306540 = ({ const Value t306534 = G.tour_7081; ({ const Value t306535[] = {TX(1396), d_124159}; invoke(t306534, NM(761), SITE(208039), t306535, uint32_t(2)); }); }); truthy(t306540) ? t306540 : ({ const Value t306539 = ({ const bool t306536 = equal(get(G.S43_6763, NM(603), SITE(208040)), TX(3062)); !t306536 ? Value(t306536) : call(G.still12_7147, undefined, nullptr, uint32_t(0)); }); !truthy(t306539) ? t306539 : Value(({ ({ const Value t306537 = G.tour_7081; ({ const Value t306538[] = {d_124159}; invoke(t306537, NM(2613), SITE(208041), t306538, uint32_t(1)); }); }); (true); })); }); });
}
void endOf34() {}
extern const Place PLACES34[] = {{(const void*)w54, "roadshape.js:67 function"},
{(const void*)w56, "roadshape.js:68 function"},
{(const void*)f128, "traffic.js:380 rack"},
{(const void*)f183, "bodylight.js:60 tube"},
{(const void*)w215, "bones.js:90 function"},
{(const void*)f274, "carart.js:1403 f3"},
{(const void*)f446, "mould.js:22 over25"},
{(const void*)w504, "germanykit.js:33 smoke"},
{(const void*)w507, "germanykit.js:35 function"},
{(const void*)f862, "roadcars.js:96 ink2"},
{(const void*)w888, "roadkit.js:58 function"},
{(const void*)f907, "massif.js:22 y"},
{(const void*)w1034, "figure.js:213 trumpet"},
{(const void*)w1058, "figure.js:215 jerry"},
{(const void*)w1082, "fauna.js:189 function"},
{(const void*)w1161, "roadyard.js:28 function"},
{(const void*)w1289, "restplace.js:43 function"},
{(const void*)w1321, "restplace.js:89 function"},
{(const void*)w1350, "stationlocal.js:62 function"},
{(const void*)w1378, "stationlocal.js:81 function"},
{(const void*)w1458, "stationlocal.js:128 function"},
{(const void*)w1459, "stationlocal.js:128 function"},
{(const void*)g1527, "stationwild.js:12 function"}, {(const void*)w1527, "stationwild.js:12 function"},
{(const void*)w1640, "stationwild.js:59 function"},
{(const void*)w1696, "stationrest.js:54 function"},
{(const void*)g1714, "stationrest.js:62 function"}, {(const void*)w1714, "stationrest.js:62 function"},
{(const void*)g1776, "stationmoonrest.js:35 function"}, {(const void*)w1776, "stationmoonrest.js:35 function"},
{(const void*)g1779, "stationmoonrest.js:36 function"}, {(const void*)w1779, "stationmoonrest.js:36 function"},
{(const void*)w1852, "stationmoon.js:25 function"},
{(const void*)w1862, "stationmoon.js:30 function"},
{(const void*)f1906, "stationway.js:44 hit3"},
{(const void*)f1974, "skylight.js:15 rays"},
{(const void*)f2160, "roadpaint.js:68 loose3"}, {(const void*)w2160, "roadpaint.js:68 loose3"},
{(const void*)w2187, "roadpaint.js:79 function"},
{(const void*)f2234, "light.js:125 mul3"},
{(const void*)w2328, "roadview.js:432 function"},
{(const void*)f2378, "roadview.js:527 r4"},
{(const void*)w2400, "roadview.js:570 function"},
{(const void*)w2410, "roadview.js:577 function"},
{(const void*)f2431, "roadview.js:624 rested"}, {(const void*)w2431, "roadview.js:624 rested"},
{(const void*)w2489, "roadview.js:747 function"},
{(const void*)f2514, "roadview.js:789 on14"},
{(const void*)f2565, "roadview.js:893 top3"},
{(const void*)f2787, "nevadaview.js:121 path4"},
{(const void*)f2945, "nevadacity.js:152 skyrow"},
{(const void*)f3001, "africaview.js:87 counter2"},
{(const void*)w3015, "africaview.js:107 function"},
{(const void*)w3042, "stalls.js:32 function"},
{(const void*)f3069, "africamarket.js:89 mat5"}, {(const void*)w3069, "africamarket.js:89 mat5"},
{(const void*)w3112, "asiaview.js:172 function"},
{(const void*)f3189, "asiaplaces.js:108 block4"},
{(const void*)f3224, "africaplaces.js:61 over14"}, {(const void*)w3224, "africaplaces.js:61 over14"},
{(const void*)w3241, "africaplaces.js:99 function"},
{(const void*)f3258, "asiabazaar.js:44 q2"},
{(const void*)f3283, "floridaview.js:119 over15"}, {(const void*)w3283, "floridaview.js:119 over15"},
{(const void*)w3339, "floridaplaces.js:96 function"},
{(const void*)w3629, "moonsky.js:67 function"},
{(const void*)f3656, "moonlockview.js:93 sill2"},
{(const void*)f3764, "japankit.js:156 till2"},
{(const void*)f3814, "japantokyo.js:81 baybridge"},
{(const void*)w3818, "japantokyo.js:95 function"},
{(const void*)f3825, "japantokyo.js:113 vend"},
{(const void*)w3924, "japantowns.js:24 function"},
{(const void*)f3977, "japansights.js:87 warehouses"}, {(const void*)w3977, "japansights.js:87 warehouses"},
{(const void*)w4051, "coarse.js:59 function"},
{(const void*)w4224, "gorge.js:62 function"},
{(const void*)f4430, "fans.js:32 poly2"},
{(const void*)f4490, "sites.js:361 free4"},
{(const void*)f4491, "mend.js:11 mend"},
{(const void*)f4556, "stop.js:55 H7"},
{(const void*)w4581, "form3.js:39 function"},
{(const void*)w4652, "form3.js:116 function"},
{(const void*)w4671, "form3.js:134 function"},
{(const void*)w4702, "form3.js:178 function"},
{(const void*)w4718, "form3.js:203 function"},
{(const void*)f5087, "solid.js:39 X"},
{(const void*)w5134, "solid.js:71 function"},
{(const void*)f5204, "solid.js:114 at20"},
{(const void*)w5345, "fork.js:16 function"},
{(const void*)f5352, "fork.js:28 soft9"},
{(const void*)w5367, "crash.js:129 P15"},
{(const void*)w5401, "order.js:13 function"},
{(const void*)w5414, "ground.js:29 function"},
{(const void*)f5590, "builder.js:134 wonder"}, {(const void*)w5590, "builder.js:134 wonder"},
{(const void*)w5616, "builder.js:34 function"},
{(const void*)w5664, "builder.js:136 stepOf"},
{(const void*)f5695, "story.js:549 text2"}, {(const void*)w5695, "story.js:549 text2"},
{(const void*)f5736, "careerroad.js:48 drop4"},
{(const void*)w5791, "career.js:352 function"},
{(const void*)f5862, "career.js:662 skyFor"},
{(const void*)f5898, "career.js:746 pairOff"},
{(const void*)f5909, "career.js:766 nextRun"},
{(const void*)w5930, "career.js:849 function"},
{(const void*)w6004, "career.js:1066 function"},
{(const void*)w6070, "shoprudy.js:41 function"},
{(const void*)w6104, "shopmarta.js:23 function"},
{(const void*)w6216, "shopollie.js:154 at"},
{(const void*)w6348, "shopshed.js:26 function"},
{(const void*)w6464, "shopshed.js:254 function"},
{(const void*)f6482, "shopshed.js:268 push"},
{(const void*)w6498, "shopshed.js:280 function"},
{(const void*)w6531, "shoppaint.js:35 function"},
{(const void*)f6550, "shopacts.js:20 on52"},
{(const void*)f6689, "shopdeal.js:86 buy"},
{(const void*)w6754, "shopbig.js:72 function"},
{(const void*)f6832, "main.js:111 newRun"},
{(const void*)w6939, "clocks.js:1 core"},
{(const void*)w7015, "draw.js:178 lens"},
{(const void*)w7046, "draw.js:221 function"},
{(const void*)w7068, "draw.js:253 function"},
{(const void*)w7072, "draw.js:254 function"},
{(const void*)w7126, "draw.js:340 function"},
{(const void*)w7163, "dials2.js:16 function"},
{(const void*)w7189, "dials2.js:72 function"},
{(const void*)w7209, "dials2.js:145 live"},
{(const void*)w7255, "dials2.js:264 live"},
{(const void*)f7273, "dials2.js:310 tape2"},
{(const void*)w7289, "dials2.js:345 back"},
{(const void*)w7429, "dials.js:145 lin"},
{(const void*)w7541, "dials.js:386 back"},
{(const void*)w7577, "dials.js:424 back"},
{(const void*)w7597, "dials.js:445 pos"},
{(const void*)w7645, "dials.js:578 worn"},
{(const void*)w7706, "clocks.js:121 on"},
{(const void*)w7740, "clocks.js:227 function"},
{(const void*)w7770, "clocks.js:275 function"},
{(const void*)w7881, "leafwork.js:73 massOf"},
{(const void*)w7907, "motion.js:35 rnd"},
{(const void*)w7937, "shelter.js:16 within"},
{(const void*)w8007, "loads.js:29 rod"},
{(const void*)w8062, "threewheel.js:62 built"},
{(const void*)w8099, "traffic.js:79 nose"},
{(const void*)w8120, "traffic.js:125 back"},
{(const void*)w8187, "traffic.js:258 face"},
{(const void*)w8297, "traffic.js:460 rigbox"},
{(const void*)w8305, "traffic.js:467 back"},
{(const void*)w8381, "traffic.js:601 first"},
{(const void*)w8558, "bones.js:19 st"},
{(const void*)f8566, "bones.js:23 q2"},
{(const void*)w8735, "young.js:171 dash"},
{(const void*)w8875, "street.js:246 bonnet"},
{(const void*)w9050, "cars3.js:440 bonnet"},
{(const void*)w9066, "cars2.js:147 rear"},
{(const void*)w9068, "cars2.js:162 function"},
{(const void*)w9116, "groupc.js:98 front"},
{(const void*)w9185, "hoods.js:87 function"},
{(const void*)w9191, "hoods.js:96 draw"},
{(const void*)w9311, "icons.js:3 crank3"},
{(const void*)w9442, "townside.js:17 formsOf2"},
{(const void*)w9451, "townside.js:28 function"},
{(const void*)w9503, "townside.js:87 function"},
{(const void*)w9540, "mould.js:11 hush"},
{(const void*)w9558, "water.js:46 cell"},
{(const void*)w9638, "germanchurches.js:6 tri"},
{(const void*)w9750, "pumproofs.js:36 capColour"},
{(const void*)w9765, "pumproofs.js:40 function"},
{(const void*)w9813, "germanystation.js:71 function"},
{(const void*)w9814, "germanystation.js:71 function"},
{(const void*)f9840, "alpsview.js:33 X"},
{(const void*)f9841, "alpsview.js:33 Y"},
{(const void*)w9954, "germanysights.js:6 cooling"},
{(const void*)w10025, "germanysights.js:143 kirk"},
{(const void*)w10285, "roadfine.js:27 glazed"},
{(const void*)w10313, "roadfine.js:78 crank6"},
{(const void*)w10341, "roadcars.js:91 function"},
{(const void*)w10364, "roadhorn.js:55 ask"},
{(const void*)w10483, "roadsolid.js:24 mine2"},
{(const void*)w10485, "roadsolid.js:29 tailWay"},
{(const void*)w10512, "roadroom.js:27 meet"},
{(const void*)w10587, "roadhand.js:132 home"},
{(const void*)w10871, "figure.js:18 talk"},
{(const void*)w10893, "figure.js:40 siteat"},
{(const void*)w10986, "figure.js:135 steady"},
{(const void*)w11099, "roadside.js:98 verge"},
{(const void*)f11173, "stationroom.js:47 inside13"},
{(const void*)w11191, "stationkinds.js:42 diner"},
{(const void*)w11226, "roadstop.js:11 laneZ"},
{(const void*)w11240, "roadstop.js:97 shop"},
{(const void*)w11361, "stationmoonrest.js:10 flight"},
{(const void*)g11366, "stationplays.js:20 function"}, {(const void*)w11366, "stationplays.js:20 function"},
{(const void*)g11373, "stationplays.js:79 function"}, {(const void*)w11373, "stationplays.js:79 function"},
{(const void*)g11440, "stationplays.js:118 function"}, {(const void*)w11440, "stationplays.js:118 function"},
{(const void*)w11494, "stationlife.js:72 place"},
{(const void*)w11660, "stationlife.js:261 foldtable"},
{(const void*)w11764, "roadherd.js:65 function"},
{(const void*)w11805, "shopthings.js:1 engineSize"},
{(const void*)w11830, "shopthings.js:1 spanner"},
{(const void*)w11861, "cloudpaint.js:103 cu"},
{(const void*)w11881, "cloudpaint.js:172 con"},
{(const void*)w11947, "clouds.js:191 paper"},
{(const void*)w11952, "weather.js:50 film"},
{(const void*)w12050, "wild.js:83 at19"},
{(const void*)w12079, "wild.js:139 hitch"},
{(const void*)f12155, "weatherview.js:180 dot4"},
{(const void*)w12242, "shopthings.js:124 dog"},
{(const void*)f12340, "cropforms.js:11 r4"},
{(const void*)w12402, "light.js:16 s8"},
{(const void*)w12429, "light.js:183 speck"},
{(const void*)w12594, "alpsvillage.js:5 function"},
{(const void*)w12603, "alpsvillage.js:13 function"},
{(const void*)w12655, "alpsland.js:18 vineyards"},
{(const void*)w12667, "alpsland.js:27 over8"},
{(const void*)w12729, "alpslittles.js:4 one6"},
{(const void*)w12730, "alpslittles.js:5 umbrella2"},
{(const void*)w12792, "alps.js:45 function"},
{(const void*)f12819, "nevadaview.js:12 X"}, {(const void*)w12819, "nevadaview.js:12 X"},
{(const void*)w12849, "nevadaview.js:45 pinyon"},
{(const void*)w12890, "nevadaview.js:212 function"},
{(const void*)w12983, "nevadaland.js:4 reservoir"},
{(const void*)w13123, "nevadasights.js:19 shade5"},
{(const void*)w13193, "nevadasights.js:96 logcabins"},
{(const void*)f13225, "nevadasights.js:133 y"},
{(const void*)w13266, "nevadalittles.js:12 one7"},
{(const void*)w13284, "nevadalittles.js:27 r"},
{(const void*)w13347, "nevadalittles.js:116 aspencarving"},
{(const void*)w13349, "nevadalittles.js:119 sleddogs"},
{(const void*)w13401, "nevadalittles.js:178 cropduster"},
{(const void*)w13403, "nevadalittles.js:181 oldtractors"},
{(const void*)w13732, "africaview.js:55 function"},
{(const void*)w13833, "africamarket.js:25 goats"},
{(const void*)w13870, "africamarket.js:75 goatmarket"},
{(const void*)w13874, "africamarket.js:81 loading"},
{(const void*)w13889, "asiaview.js:16 disc"},
{(const void*)w13998, "asiaview.js:313 junk"},
{(const void*)w14013, "asiaview.js:332 function"},
{(const void*)f14076, "asiaview.js:463 mat5"},
{(const void*)w14205, "africaplaces.js:22 bay"},
{(const void*)w14220, "africaplaces.js:120 function"},
{(const void*)w14242, "africaplaces.js:146 boma"},
{(const void*)w14351, "africa.js:62 dry"},
{(const void*)w14529, "floridaview.js:27 sawgrass"},
{(const void*)w14531, "floridaview.js:29 soft4"},
{(const void*)w14624, "floridaview.js:226 guardtower"},
{(const void*)w14631, "floridaview.js:232 surfers"},
{(const void*)w14751, "floridaplaces.js:158 function"},
{(const void*)w14778, "floridaplaces.js:188 function"},
{(const void*)w14849, "floridaplaces.js:251 afloat3"},
{(const void*)w14899, "floridacity.js:25 small7"},
{(const void*)w14921, "florida.js:5 day15"},
{(const void*)w14968, "florida.js:89 function"},
{(const void*)w14981, "florida.js:153 function"},
{(const void*)w15072, "moonstamp.js:74 hall"},
{(const void*)w15141, "moontown.js:83 tea"},
{(const void*)w15155, "moontown.js:101 crates"},
{(const void*)w15429, "dreamview.js:147 footprints"},
{(const void*)f15508, "japankit.js:74 post2"},
{(const void*)w15562, "japantokyo.js:21 function"},
{(const void*)w15582, "japantokyo.js:153 neon"},
{(const void*)w15624, "japansights.js:9 function"},
{(const void*)f15643, "japanplaces.js:25 H7"},
{(const void*)w15649, "japanplaces.js:33 function"},
{(const void*)w15669, "japanplaces.js:45 kiln"},
{(const void*)w15676, "japanplaces.js:55 flowerfield"},
{(const void*)w15720, "japanroad.js:3 plain8"},
{(const void*)w15727, "japanlittles.js:4 P28"},
{(const void*)w15825, "japanlittles.js:121 netpile"},
{(const void*)w15918, "japan.js:55 species"},
{(const void*)w15944, "track.js:26 back"},
{(const void*)w15958, "track.js:54 beside"},
{(const void*)w15974, "stamps.js:11 function"},
{(const void*)w16019, "stamps.js:59 function"},
{(const void*)w16023, "stamps.js:77 function"},
{(const void*)f16136, "roofs.js:112 p"},
{(const void*)w16524, "moon.js:74 function"},
{(const void*)w16538, "moon.js:89 function"},
{(const void*)f16579, "moon.js:127 half6"},
{(const void*)f16597, "moon.js:135 U2"},
{(const void*)w16632, "moon.js:157 o"},
{(const void*)w16703, "moon.js:204 repaint"},
{(const void*)w16760, "form3.js:92 without3"},
{(const void*)w16830, "loose.js:26 blow"},
{(const void*)w16955, "scene.js:131 dip"},
{(const void*)w16972, "scene.js:162 function"},
{(const void*)w17049, "scene.js:231 function"},
{(const void*)w17078, "scene.js:258 rills"},
{(const void*)f17093, "scene.js:274 m3"},
{(const void*)f17238, "scene.js:455 pt"},
{(const void*)w17277, "sky.js:73 function"},
{(const void*)w17296, "pen.js:28 l"},
{(const void*)w17337, "out.js:6 function"},
{(const void*)w17448, "mirror.js:29 one"},
{(const void*)w17508, "moonview.js:47 stamp"},
{(const void*)w17602, "others.js:47 function"},
{(const void*)w17672, "view.js:18 snowy"},
{(const void*)f17733, "view.js:94 one11"},
{(const void*)w17754, "view.js:144 roofed_"},
{(const void*)w17824, "cab.js:77 function"},
{(const void*)w17827, "cab.js:77 function"},
{(const void*)w17833, "glass.js:7 css7"},
{(const void*)w17849, "glass.js:54 function"},
{(const void*)w17928, "scene.js:148 pat"},
{(const void*)w17991, "scene.js:392 function"},
{(const void*)w18142, "ride.js:53 function"},
{(const void*)w18159, "strip.js:13 constructor"},
{(const void*)w18161, "strip.js:14 setCar"},
{(const void*)w18315, "rival.js:5 along2"},
{(const void*)w18325, "together.js:10 myCar"},
{(const void*)w18422, "rivals.js:137 ponder"},
{(const void*)w18523, "crowd.js:130 alarm"},
{(const void*)w18531, "crowd.js:148 unhurt"},
{(const void*)w18570, "crowd.js:249 drop"},
{(const void*)w18615, "surroundlife.js:13 function"},
{(const void*)w18750, "surroundlife.js:155 function"},
{(const void*)w18796, "surroundlife.js:200 function"},
{(const void*)w18809, "surroundlife.js:206 function"},
{(const void*)w18863, "surround.js:62 function"},
{(const void*)w18941, "surround.js:145 function"},
{(const void*)w19028, "surround.js:246 function"},
{(const void*)g19112, "station.js:131 sing"}, {(const void*)w19112, "station.js:131 sing"},
{(const void*)g19144, "station.js:182 sound"}, {(const void*)w19144, "station.js:182 sound"},
{(const void*)f19196, "radio.js:53 F6"},
{(const void*)w19413, "venue.js:54 at"},
{(const void*)f19434, "venue.js:103 X"}, {(const void*)w19434, "venue.js:103 X"},
{(const void*)w19467, "venue.js:128 function"},
{(const void*)w19523, "board.js:39 function"},
{(const void*)w19725, "tour.js:96 settle"},
{(const void*)f19895, "hello.js:73 Y"},
{(const void*)f19956, "rumble.js:17 on14"},
{(const void*)w19977, "others.js:39 round"},
{(const void*)w19989, "fed.js:37 function"},
{(const void*)w20019, "heat.js:61 step"},
{(const void*)w20021, "heat.js:83 pull"},
{(const void*)w20029, "heat.js:98 function"},
{(const void*)w20080, "story.js:93 then"},
{(const void*)w20117, "story.js:156 lines"},
{(const void*)w20225, "story.js:346 ask"},
{(const void*)w20252, "story.js:386 log"},
{(const void*)w20280, "story.js:435 with"},
{(const void*)w20292, "story.js:448 log"},
{(const void*)w20313, "story.js:507 function"},
{(const void*)w20475, "career.js:342 fuelPrice"},
{(const void*)w20498, "career.js:410 function"},
{(const void*)w20576, "career.js:502 title"},
{(const void*)w20666, "career.js:598 scenelater"},
{(const void*)w20717, "career.js:654 loanSizes"},
{(const void*)f20750, "career.js:829 f3"},
{(const void*)w20809, "career.js:991 pits"},
{(const void*)w20986, "careerrun.js:90 count"},
{(const void*)w21074, "shopmarta.js:1 still"},
{(const void*)w21078, "shopcar.js:11 function"},
{(const void*)w21163, "shopollie.js:1 idle"},
{(const void*)w21247, "shopollie.js:105 function"},
{(const void*)w21260, "shopollie.js:109 function"},
{(const void*)w21342, "shopollie.js:192 function"},
{(const void*)w21423, "shopdrive.js:70 extras2"},
{(const void*)w21479, "shophome.js:89 function"},
{(const void*)w21557, "shophome.js:146 function"},
{(const void*)w21603, "shopshed.js:58 function"},
{(const void*)w21642, "shopshed.js:102 wiper"},
{(const void*)w21665, "shopshed.js:149 low7"},
{(const void*)f21737, "shoplife.js:20 where"},
{(const void*)w21812, "shoplife.js:40 function"},
{(const void*)w21900, "shopsound.js:22 gain"},
{(const void*)w21988, "shop.js:63 answer"},
{(const void*)w22218, "firstplaces.js:15 sky"},
{(const void*)w22226, "firstplaces.js:29 box"},
{(const void*)w22324, "firstevening.js:45 tap"},
{(const void*)w22339, "firstevening.js:74 settle"},
{(const void*)f22365, "firstevening.js:140 wob"},
{(const void*)w22485, "tin.js:110 function"},
{(const void*)w22534, "weekcard.js:24 function"},
{(const void*)w22620, "weekcard.js:113 back"},
{(const void*)w22707, "weekcard.js:173 function"},
{(const void*)w22748, "weekcard.js:199 constructor"},
{(const void*)w22859, "storyart.js:94 function"},
{(const void*)w22867, "storyart.js:96 back"},
{(const void*)w22927, "storyart.js:126 outside"},
{(const void*)w23082, "storyart.js:201 function"},
{(const void*)w23100, "storyart.js:208 naninear"},
{(const void*)w23152, "storyart.js:226 function"},
{(const void*)w23203, "storyview.js:32 who"},
{(const void*)w23265, "roadpages.js:48 function"},
{(const void*)w23278, "roadcards.js:26 spruce"},
{(const void*)w23286, "roadcards.js:35 back"},
{(const void*)w23462, "careerview.js:129 function"},
{(const void*)w23636, "main.js:20 function"},
{(const void*)w23713, "main.js:234 function"},
{(const void*)w23817, "main.js:315 function"},
{(const void*)w24046, "main.js:526 nextTab"},
{(const void*)w24099, "main.js:557 newDriver"},
{(const void*)w24170, "main.js:634 across3"},
{(const void*)endOf34, nullptr}};
extern const size_t PLACED34 = sizeof PLACES34 / sizeof(Place);
