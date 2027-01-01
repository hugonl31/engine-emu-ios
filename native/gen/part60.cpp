#include "game.hpp"
// function 9312
Value w32(const Call& c) { (void)c;     Value p_8812 = c[0]; 
return listed({element(p_8812, 0.0), Value((num(element(p_8812, 1.0)) - 0.003))});
}
// tube 19603
Value f183(Value q2_9909, Value d_9910, double s2_9911, Value slab4_9912, double dim15_9913) { Globals& G = *now_; if (missing(slab4_9912)) slab4_9912 = Value(1.0); if (missing(dim15_9913)) dim15_9913 = 1.0; 
Value m3_9914 = ({ const Value t2573 = G.kept3_617; ({ const Value t2574[] = {q2_9909}; invoke(t2573, NM(75), SITE(1161), t2574, uint32_t(1)); }); });
if (({ Value t2575 = m3_9914; !equal(t2575, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t2576 = G.kept3_617; ({ const Value t2577[] = {q2_9909}; invoke(t2576, NM(115), SITE(1162), t2577, uint32_t(1)); }); });
(void)({ const Value t2578 = G.kept3_617; ({ const Value t2579[] = {q2_9909, m3_9914}; invoke(t2578, NM(76), SITE(1163), t2579, uint32_t(2)); }); });
return m3_9914;
}
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
double x02_9915 = (num(element(get(d_9910, NM(225), SITE(1164)), 0.0)) - 45.0); double high4_9916 = ({ double t2582 = ({ Value t2581 = ({ const Value t2580 = get(d_9910, NM(226), SITE(1165)); truthy(t2580) ? t2580 : Value(0.0); }); Jmax(num(t2581), num(get(d_9910, NM(227), SITE(1166)))); }); (t2582 + (truthy(get(d_9910, NM(244), SITE(1167))) ? 160.0 : 25.0)); }); double W9_9917 = std::ceil((((num(element(get(d_9910, NM(225), SITE(1168)), 1.0)) - x02_9915) + 45.0) * s2_9911)); double H7_9918 = std::ceil(((high4_9916 + 25.0) * s2_9911)); Value c2_9919 = ({ const Value t2583 = global(NM(5), SITE(1169)); ({ const Value t2584[] = {TX(19)}; invoke(t2583, NM(41), SITE(1170), t2584, uint32_t(1)); }); });
(void)({ const double t2585 = W9_9917; set(c2_9919, NM(29), Value(t2585), SITE(1171)); t2585; });
(void)({ const double t2586 = H7_9918; set(c2_9919, NM(42), Value(t2586), SITE(1172)); t2586; });
Value x_9920 = ({ const Value t2587 = c2_9919; ({ const Value t2588[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t2587, NM(43), SITE(1173), t2588, uint32_t(2)); }); });
(void)({ const Value t2589 = x_9920; ({ const Value t2590[] = {Value(s2_9911), Value(0.0), Value(0.0), Value((-s2_9911)), Value(((-x02_9915) * s2_9911)), Value((high4_9916 * s2_9911))}; invoke(t2589, NM(118), SITE(1174), t2590, uint32_t(6)); }); });
(void)({ const Value t2591 = TX(200); set(x_9920, NM(27), t2591, SITE(1175)); t2591; });
(void)({ const Value t2592 = x_9920; ({ const Value t2593[] = {q2_9909}; invoke(t2592, NM(204), SITE(1176), t2593, uint32_t(1)); }); });
Value M7_9921 = get(({ const Value t2594 = x_9920; ({ const Value t2595[] = {Value(0.0), Value(0.0), Value(W9_9917), Value(H7_9918)}; invoke(t2594, NM(242), SITE(1177), t2595, uint32_t(4)); }); }), NM(235), SITE(1178));
double a2_9922 = W9_9917; double b_9923 = 0.0; double t_9924 = H7_9918; double e_9925 = 0.0;
{ double y_9937 = 0.0;
for (; (y_9937 < H7_9918); (y_9937 = (y_9937 + 1.0))) {
{ double z_9938 = 0.0;
for (; (z_9938 < W9_9917); (z_9938 = (z_9938 + 1.0))) {
if (less(element(M7_9921, ((({ double t2598 = (y_9937 * W9_9917); (t2598 + z_9938); }) * 4.0) + 3.0)), Value(20.0), 1)) {
{
if (({ double t2599 = z_9938; (t2599 < a2_9922); })) {
(void)(a2_9922 = z_9938);
}
if (({ double t2600 = z_9938; (t2600 > b_9923); })) {
(void)(b_9923 = z_9938);
}
if (({ double t2601 = y_9937; (t2601 < t_9924); })) {
(void)(t_9924 = y_9937);
}
(void)(e_9925 = y_9937);
}
}
} }
} }
if ((({ double t2602 = b_9923; (t2602 <= a2_9922); }) || ({ double t2603 = e_9925; (t2603 <= t_9924); }))) {
{
(void)({ const Value t2604 = G.kept3_617; ({ const Value t2605[] = {q2_9909, null}; invoke(t2604, NM(76), SITE(1179), t2605, uint32_t(2)); }); });
return null;
}
}
double w_9926 = (({ double t2606 = b_9923; (t2606 - a2_9922); }) + 1.0); double h4_9927 = (({ double t2607 = e_9925; (t2607 - t_9924); }) + 1.0); Value F6_9928 = ({ const Value t2608[] = {Value((w_9926 * h4_9927))}; construct(global(NM(205), SITE(1180)), t2608, uint32_t(1)); }); Value G22_9929 = ({ const Value t2609[] = {Value((w_9926 * h4_9927))}; construct(global(NM(205), SITE(1181)), t2609, uint32_t(1)); }); Value row9_9930 = ({ const Value t2610[] = {Value(w_9926)}; construct(global(NM(205), SITE(1182)), t2610, uint32_t(1)); }); double n3_9931 = Jmax(1.0, Jround((1.2 * s2_9911)));
{ double z_9939 = 0.0;
for (; (z_9939 < w_9926); (z_9939 = (z_9939 + 1.0))) {
{ double y_9940 = 0.0;
for (; (y_9940 < h4_9927); (y_9940 = (y_9940 + 1.0))) {
{
if (less(element(M7_9921, ((({ double t2615 = ({ double t2614 = (({ double t2613 = y_9940; (t2613 + t_9924); }) * W9_9917); (t2614 + z_9939); }); (t2615 + a2_9922); }) * 4.0) + 3.0)), Value(100.0), 2)) {
continue;
}
double k_9941 = y_9940;
while (((k_9941 < h4_9927) && less(element(M7_9921, ((({ double t2618 = ({ double t2617 = (({ double t2616 = k_9941; (t2616 + t_9924); }) * W9_9917); (t2617 + z_9939); }); (t2618 + a2_9922); }) * 4.0) + 3.0)), Value(100.0), 1))) {
(k_9941 = (k_9941 + 1.0));
}
double l_9942 = ({ double t2619 = k_9941; (t2619 - y_9940); }); Value one11_9943 = ({ const Value t2620[] = {Value(((l_9942 / s2_9911) / 7.0)), Value(0.25), Value(1.0)}; call(G.clamp5_610, undefined, t2620, uint32_t(3)); });
{ double j_9944 = y_9940;
for (; ({ double t2622 = j_9944; (t2622 < k_9941); }); (j_9944 = (j_9944 + 1.0))) {
{
double u_9945 = (1.0 - ((2.0 * (({ double t2623 = j_9944; (t2623 - y_9940); }) + 0.5)) / l_9942));
(void)({ double t2627 = ({ double t2625 = (j_9944 * w_9926); (t2625 + z_9939); }); ({ const double t2626 = ({ double t2624 = ((num(one11_9943) * ((u_9945 > 0.0) ? 82.0 : 74.0)) * Jsign(u_9945)); (t2624 * Jpow(std::fabs(u_9945), (1.15 * num(slab4_9912)))); }); put(F6_9928, Value(t2627), Value(t2626)); t2626; }); });
(void)({ const double t2629 = 1.0; put(G22_9929, Value(({ double t2628 = (j_9944 * w_9926); (t2628 + z_9939); })), Value(t2629)); t2629; });
}
} }
(void)(y_9940 = k_9941);
}
} }
} }
{ double y_9946 = 0.0;
for (; (y_9946 < h4_9927); (y_9946 = (y_9946 + 1.0))) {
{
Value f3_9947 = ({ const Value t2631 = F6_9928; ({ const Value t2632[] = {Value((y_9946 * w_9926)), Value(((y_9946 * w_9926) + w_9926))}; invoke(t2631, NM(237), SITE(1183), t2632, uint32_t(2)); }); }); Value g_9948 = ({ const Value t2633 = G22_9929; ({ const Value t2634[] = {Value((y_9946 * w_9926)), Value(((y_9946 * w_9926) + w_9926))}; invoke(t2633, NM(237), SITE(1184), t2634, uint32_t(2)); }); });
(void)({ const Value t2635 = row9_9930; ({ const Value t2636[] = {f3_9947}; invoke(t2635, NM(76), SITE(1185), t2636, uint32_t(1)); }); });
(void)({ const Value t2637[] = {row9_9930, Value(w_9926), Value((2.0 * n3_9931))}; call(G.blur_616, undefined, t2637, uint32_t(3)); });
(void)({ const Value t2638 = f3_9947; ({ const Value t2639[] = {row9_9930}; invoke(t2638, NM(76), SITE(1186), t2639, uint32_t(1)); }); });
(void)({ const Value t2640 = row9_9930; ({ const Value t2641[] = {g_9948}; invoke(t2640, NM(76), SITE(1187), t2641, uint32_t(1)); }); });
(void)({ const Value t2642[] = {row9_9930, Value(w_9926), Value((2.0 * n3_9931))}; call(G.blur_616, undefined, t2642, uint32_t(3)); });
{ double z_9949 = 0.0;
for (; (z_9949 < w_9926); (z_9949 = (z_9949 + 1.0))) {
(void)({ double t2646 = z_9949; ({ const double t2645 = (less(element(row9_9930, z_9949), Value(0.02), 1) ? ({ Value t2644 = element(f3_9947, z_9949); (num(t2644) / num(element(row9_9930, z_9949))); }) : 0.0); put(f3_9947, Value(t2646), Value(t2645)); t2645; }); });
} }
}
} }
Value light5_9932 = ({ const Value t2647[] = {Value(w_9926), Value(h4_9927)}; construct(global(NM(232), SITE(1188)), t2647, uint32_t(2)); }); Value shade10_9933 = ({ const Value t2648[] = {Value(w_9926), Value(h4_9927)}; construct(global(NM(232), SITE(1189)), t2648, uint32_t(2)); }); Value L5_9934 = get(light5_9932, NM(235), SITE(1190)); Value D11_9935 = get(shade10_9933, NM(235), SITE(1191));
{ double y_9950 = 0.0;
for (; (y_9950 < h4_9927); (y_9950 = (y_9950 + 1.0))) {
{ double z_9951 = 0.0;
for (; (z_9951 < w_9926); (z_9951 = (z_9951 + 1.0))) {
{
Value A3_9952 = element(M7_9921, ((({ double t2653 = ({ double t2652 = (({ double t2651 = y_9950; (t2651 + t_9924); }) * W9_9917); (t2652 + z_9951); }); (t2653 + a2_9922); }) * 4.0) + 3.0)); double k_9953 = (({ double t2654 = (y_9950 * w_9926); (t2654 + z_9951); }) * 4.0);
if (!truthy(A3_9952)) {
continue;
}
const Value t2657 = listOf(({ const Value t2655[] = {element(F6_9928, ({ double t2656 = (y_9950 * w_9926); (t2656 + z_9951); })), Value(dim15_9913)}; call(G.lamp_623, undefined, t2655, uint32_t(2)); })); Value p_9954 = element(t2657, 0.0); Value q3_9955 = element(t2657, 1.0);
(void)({ const double t2660 = ({ const double t2659 = ({ const double t2658 = 255.0; put(L5_9934, Value((k_9953 + 2.0)), Value(t2658)); t2658; }); put(L5_9934, Value((k_9953 + 1.0)), Value(t2659)); t2659; }); put(L5_9934, Value(k_9953), Value(t2660)); t2660; });
(void)({ const double t2661 = (num(A3_9952) * num(p_9954)); put(L5_9934, Value((k_9953 + 3.0)), Value(t2661)); t2661; });
(void)({ const double t2662 = 3.0; put(D11_9935, Value(k_9953), Value(t2662)); t2662; });
(void)({ const double t2663 = 5.0; put(D11_9935, Value((k_9953 + 1.0)), Value(t2663)); t2663; });
(void)({ const double t2664 = 8.0; put(D11_9935, Value((k_9953 + 2.0)), Value(t2664)); t2664; });
(void)({ const double t2665 = (num(A3_9952) * num(q3_9955)); put(D11_9935, Value((k_9953 + 3.0)), Value(t2665)); t2665; });
}
} }
} }

(void)(m3_9914 = made(SHAPE(17), {f184(light5_9932, w_9926, h4_9927), f184(shade10_9933, w_9926, h4_9927), Value((x02_9915 + (a2_9922 / s2_9911))), Value((high4_9916 - (t_9924 / s2_9911))), Value((w_9926 / s2_9911)), Value((h4_9927 / s2_9911)), Value(1.0)}));
(void)({ const Value t2666 = G.kept3_617; ({ const Value t2667[] = {q2_9909, m3_9914}; invoke(t2666, NM(76), SITE(1192), t2667, uint32_t(2)); }); });
(void)call(G.room_620, undefined, nullptr, uint32_t(0));
return m3_9914;
}
// m3 23894
Value f283(Value s2_10674, Value ax2_10666) { Globals& G = *now_; 
return ({ const Value t3945[] = {s2_10674, ax2_10666}; call(G.make2_690, undefined, t3945, uint32_t(2)); });
}
// function 24921
Value w348(const Call& c) { (void)c;   const Value g_11051 = c.fn->held_()[0]; const Value S44_11050 = c.fn->held_()[1]; const Value tone3_10739 = c.fn->held_()[2];  Value h4_11052 = c[0]; Value n3_11053 = c[1]; 
return ({ const Value t5400 = g_11051; ({ const Value t5401[] = {Value((num(n3_11053) / (num(lengthOf(S44_11050, SITE(3228))) - 1.0))), ({ const Value t5402[] = {h4_11052}; call(tone3_10739, undefined, t5402, uint32_t(1)); })}; invoke(t5400, NM(45), SITE(3229), t5401, uint32_t(2)); }); });
}
// done 38442
Value f415() { Globals& G = *now_; 
if (!truthy(G.c_1055)) {
return Value(0.0);
}
if (equal(get(G.c_1055, NM(522), SITE(3902)), Value(true))) {
{
(void)(G.n_1062 = ({ const Value t6253 = global(NM(525), SITE(3903)); ({ const Value t6254[] = {G.c_1055}; invoke(t6253, NM(101), SITE(3904), t6254, uint32_t(1)); }); }));
(void)(G.c_1055 = null);
return G.n_1062;
}
}
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
for (Walk t6255(G.NAMES2_1054); t6255.next();) { Value k_11515 = t6255.now();
(void)eraseAt(G.c_1055, k_11515);
}
(void)(G.c_1055 = null);
return G.n_1062;
}
// function 38907
Value w421(const Call& c) { Globals& G = *now_; (void)c;   const double seed2_11542 = num(c.fn->held_()[0]); Box* j_11544 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double k_11547 = num(c.fn->held_()[2]);  Value e_11548 = c[0]; 
return ({ const Value t6287[] = {add(Value(seed2_11542), e_11548), j_11544->v, Value(k_11547)}; call(G.hash_268, undefined, t6287, uint32_t(3)); });
}
// path 39629
Value w482(const Call& c) { (void)c;   const Value c2_11884 = c.fn->held_()[0]; const Value X_11895 = c.fn->held_()[1]; const Value Y_11896 = c.fn->held_()[2]; const Value x_11891 = c.fn->held_()[3]; Box* ox_11901 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double m3_11889 = num(c.fn->held_()[5]); const Value dir_11890 = c.fn->held_()[6]; const double y_11892 = num(c.fn->held_()[7]);  Value l_11908 = c[0]; 
(void)({ const Value t6727 = c2_11884; invoke(t6727, NM(119), SITE(4214), nullptr, uint32_t(0)); });
{ double i_11909 = 0.0;
for (; ({ double t6729 = i_11909; less(Value(t6729), lengthOf(l_11908, SITE(4215)), 0); }); (i_11909 = (i_11909 + 1.0))) {
(void)({ const Value t6730 = c2_11884; const Value t6731 = element(t6730, (truthy(i_11909) ? TX(257) : TX(258))); ({ const Value t6732[] = {f478(element(element(l_11908, i_11909), 0.0), x_11891, ox_11901, m3_11889, dir_11890), Value(f479(element(element(l_11908, i_11909), 1.0), y_11892, m3_11889))}; call(t6731, t6730, t6732, uint32_t(2)); }); });
} }
(void)({ const Value t6733 = c2_11884; invoke(t6733, NM(277), SITE(4216), nullptr, uint32_t(0)); });
return undefined;
}
// at19 40965
Value f551(double e_12569, double d_12570, bool cut3_12565, Box* a2_12557, bool on14_12566, Box* i_12562, Value x02_12546, Value SP_12548, Value Y_12549, Value N8_12545, Value world_12552, Value i0_12544) { Globals& G = *now_; 
double w_12571 = Jpow(({ double t7965 = (cut3_12565 ? 1.0 : ((e_12569 - num(a2_12557->v)) / 8.0)); Jmin(Jmin(1.0, t7965), (on14_12566 ? 1.0 : ((num(i_12562->v) - e_12569) / 8.0))); }), 0.6);
return listed({add(x02_12546, Value((e_12569 * num(SP_12548)))), ({ Value t7967 = element(Y_12549, Jmin(e_12569, (num(N8_12545) - 1.0))); add(t7967, Value(((d_12570 * w_12571) * (1.0 + (0.3 * num(({ const Value t7966[] = {get(world_12552, NM(492), SITE(4992)), Value(1510.0), Value((num(add(i0_12544, Value(e_12569))) / 9.0))}; call(G.noise_269, undefined, t7966, uint32_t(3)); }))))))); })});
}
// X 46323
Value f627(Value a2_13181, Value x_13153, Value m3_13155) { 
return add(x_13153, Value((num(a2_13181) * num(m3_13155))));
}
Value w627(const Call& c) { (void)c; const Value x_13153 = c.fn->held_()[0]; const Value m3_13155 = c.fn->held_()[1]; return Value(f627(c[0], x_13153, m3_13155)); }
// function 48904
Value w717(const Call& c) { (void)c;   const Value high4_13532 = c.fn->held_()[0]; const double y_13762 = num(c.fn->held_()[1]); const Value humps_13530 = c.fn->held_()[2]; const double m3_13521 = num(c.fn->held_()[3]); const Value X_13519 = c.fn->held_()[4]; const Value E2_13527 = c.fn->held_()[5]; const Value H7_13525 = c.fn->held_()[6]; const Value G22_13526 = c.fn->held_()[7];  Value u_13764 = c[0]; 
return Value(std::fabs(num(element(f684(add(Value(y_13762), u_13764), humps_13530, m3_13521, X_13519, E2_13527, H7_13525, G22_13526), 1.0))));
}
// fuelStop 49242
Value w830(const Call& c) { Globals& G = *now_; (void)c;     Value world_14157 = c[0]; Value a2_14158 = c[1]; Value b_14159 = c[2]; Value dt_14160 = c[3]; Value t11066 = c[4]; if (t11066.undef()) t11066 = Value(object()); const Value t11067 = t11066; needObject(t11067); Value t11068 = get(t11067, NM(774), SITE(6955)); if (t11068.undef()) t11068 = Value(false); Value ask2_14161 = t11068; Value t11069 = get(t11067, NM(673), SITE(6956)); if (t11069.undef()) t11069 = Value(1000000000.0); Value room9_14162 = t11069; Value t11070 = get(t11067, NM(775), SITE(6957)); if (t11070.undef()) t11070 = Value(60.0); Value tank3_14163 = t11070; 
double v_14164 = (less(dt_14160, Value(0.0), 1) ? ((num(b_14159) - num(a2_14158)) / num(dt_14160)) : 0.0); Value hit3_14165 = ({ const Value t11073 = ({ const Value t11071 = world_14157; ({ const Value t11072[] = {Value((num(a2_14158) - num(get(G.FUEL_1487, NM(776), SITE(6958))))), add(b_14159, get(G.FUEL_1487, NM(653), SITE(6959))), TX(54)}; invoke(t11071, NM(100), SITE(6960), t11072, uint32_t(3)); }); }); ({ const Value t11074[] = {Value(function(w831, "", 1, {a2_14158}, 2))}; invoke(t11073, NM(208), SITE(6961), t11074, uint32_t(1)); }); });
if (!truthy(hit3_14165)) {
return made(SHAPE(127), {TX(305), Value(0.0), null, Value(0.0)});
}
double from4_14166 = ({ Value t11075 = get(hit3_14165, NM(103), SITE(6962)); (num(t11075) - num(get(G.FUEL_1487, NM(776), SITE(6963)))); }); Value to2_14167 = ({ Value t11076 = get(hit3_14165, NM(103), SITE(6964)); add(t11076, get(G.FUEL_1487, NM(776), SITE(6965))); }); double left_14168 = (num(get(hit3_14165, NM(103), SITE(6966))) - num(b_14159)); bool still13_14169 = ((less(Value(std::fabs(v_14164)), get(G.FUEL_1487, NM(780), SITE(6967)), 0) && less(b_14159, Value(from4_14166), 3)) && less(b_14159, to2_14167, 2));
Value state4_14170 = (still13_14169 ? TX(650) : (less(b_14159, to2_14167, 1) ? TX(305) : (less(b_14159, Value(from4_14166), 3) ? TX(40) : (less(Value(left_14168), get(G.FUEL_1487, NM(137), SITE(6968)), 2) ? TX(265) : TX(63)))));
double litres2_14171 = 0.0;
if (still13_14169) {
(void)(litres2_14171 = (truthy(ask2_14161) ? ((num(tank3_14163) / num(get(G.FUEL_1487, NM(280), SITE(6969)))) * num(dt_14160)) : 0.0));
}
(void)(litres2_14171 = Jmin(Jmax(0.0, num(room9_14162)), litres2_14171));
return made(SHAPE(128), {state4_14170, Value(litres2_14171), hit3_14165, Value(left_14168), Value(({ double t11077 = litres2_14171; (t11077 * num(get(hit3_14165, NM(743), SITE(6970)))); })), Value(((v_14164 > 0.0) ? (Jmax(0.0, (num(to2_14167) - num(b_14159))) / v_14164) : INFINITY))});
}
// function 49827
Value w848(const Call& c) { (void)c;     Value a2_14390 = c[0]; Value b_14391 = c[1]; 
return Value(({ Value t11598 = get(a2_14390, NM(493), SITE(7346)); (num(t11598) - num(get(b_14391, NM(493), SITE(7347)))); }));
}
// arm3 56927
Value f950(Value q2_15268, Value far8_15269, Value S44_15181, Value P15_15173, Value bone2_15191, Value o_15165, Value skin4_15185, Value sleeve2_15202, Value tp_15184, bool big4_15174, Value tint4_15170, double M7_15167, Value disc2_15194, Box* few2_15187, Value got_15188, Value c2_15161, Value line10_15171, double w_15168) { Globals& G = *now_; 
Value a2_15270 = listed({Value(({ Value t13516 = element(S44_15181, 0.0); (num(t13516) - (truthy(far8_15269) ? 0.03 : 0.0)); })), element(S44_15181, 1.0)}); const Value t13520 = listOf(({ const Value t13517[] = {a2_15270, q2_15268, Value(0.28), Value(0.27), Value((truthy(get(P15_15173, NM(158), SITE(8813))) ? 1.0 : ((2.0 * num(({ const Value t13518[] = {Value(({ Value t13519 = element(q2_15268, 1.0); (num(t13519) - num(element(S44_15181, 1.0))); })), Value(0.12), Value(0.48)}; call(G.ease3_1852, undefined, t13518, uint32_t(3)); }))) - 1.0)))}; call(G.joint_1858, undefined, t13517, uint32_t(5)); })); Value e_15271 = element(t13520, 0.0); Value b_15272 = element(t13520, 1.0);
(void)({ Value t13521 = listed({a2_15270, e_15271, b_15272}); f942(t13521, Value(0.075), (truthy(get(o_15165, NM(466), SITE(8814))) ? skin4_15185 : sleeve2_15202), few2_15187, got_15188, c2_15161, big4_15174, line10_15171, w_15168); });
if (truthy(get(o_15165, NM(466), SITE(8815)))) {
(void)f942(listed({a2_15270, ({ const Value t13522[] = {a2_15270, e_15271, Value(0.55)}; call(G.mid2_1854, undefined, t13522, uint32_t(3)); })}), Value(0.095), tp_15184, few2_15187, got_15188, c2_15161, big4_15174, line10_15171, w_15168);
}
if (truthy(({ const Value t13527 = ({ const Value t13526 = ({ Value t13524; t13524 = ({ const Value t13525 = get(o_15165, NM(880), SITE(8816)); if (t13525.none()) goto L13523; get(t13525, NM(348), SITE(8817)); }); L13523: t13524; }); !truthy(t13526) ? t13526 : Value(!truthy(far8_15269)); }); !truthy(t13527) ? t13527 : Value(big4_15174); }))) {
(void)({ Value t13529 = listed({a2_15270, e_15271, b_15272}); f944(t13529, 0.026, ({ const Value t13528[] = {get(get(o_15165, NM(880), SITE(8818)), NM(348), SITE(8819))}; call(tint4_15170, undefined, t13528, uint32_t(1)); }), c2_15161, w_15168); });
}
if (((((M7_15167 > G.NEAR4_1860) && !truthy(get(o_15165, NM(880), SITE(8820)))) && !truthy(get(o_15165, NM(466), SITE(8821)))) && !truthy(get(o_15165, NM(294), SITE(8822))))) {
(void)f944(listed({listed({Value((num(({ const Value t13530[] = {element(e_15271, 0.0), element(b_15272, 0.0), Value(0.86)}; call(G.mix6_1851, undefined, t13530, uint32_t(3)); })) - 0.001)), ({ const Value t13531[] = {element(e_15271, 1.0), element(b_15272, 1.0), Value(0.86)}; call(G.mix6_1851, undefined, t13531, uint32_t(3)); })}), listed({({ const Value t13532[] = {element(e_15271, 0.0), element(b_15272, 0.0), Value(0.9)}; call(G.mix6_1851, undefined, t13532, uint32_t(3)); }), ({ const Value t13533[] = {element(e_15271, 1.0), element(b_15272, 1.0), Value(0.9)}; call(G.mix6_1851, undefined, t13533, uint32_t(3)); })})}), 0.082, tp_15184, c2_15161, w_15168);
}
if (!truthy(get(P15_15173, NM(894), SITE(8823)))) {
(void)({ Value t13536 = element(b_15272, 0.0); Value t13537 = element(b_15272, 1.0); double t13538 = (truthy(get(o_15165, NM(880), SITE(8824))) ? 0.042 : 0.036); f948(t13536, t13537, Value(t13538), (truthy(get(o_15165, NM(880), SITE(8829))) ? ({ const Value t13534[] = {get(get(o_15165, NM(880), SITE(8825)), NM(405), SITE(8826))}; call(tint4_15170, undefined, t13534, uint32_t(1)); }) : (truthy(get(o_15165, NM(405), SITE(8828))) ? ({ const Value t13535[] = {get(o_15165, NM(405), SITE(8827))}; call(tint4_15170, undefined, t13535, uint32_t(1)); }) : skin4_15185)), Value(false), few2_15187, got_15188, c2_15161, big4_15174, line10_15171, w_15168); });
}
if (truthy(({ const Value t13540 = ({ const Value t13539 = get(o_15165, NM(895), SITE(8830)); !truthy(t13539) ? t13539 : Value(!truthy(far8_15269)); }); !truthy(t13540) ? t13540 : Value((M7_15167 > 40.0)); }))) {
{
Value q3_15273 = ({ const Value t13541[] = {a2_15270, e_15271, Value(0.42)}; call(G.mid2_1854, undefined, t13541, uint32_t(3)); });
(void)({ Value t13543 = element(q3_15273, 0.0); Value t13544 = element(q3_15273, 1.0); f948(t13543, t13544, Value(0.044), ({ const Value t13542[] = {TX(779)}; call(tint4_15170, undefined, t13542, uint32_t(1)); }), undefined, few2_15187, got_15188, c2_15161, big4_15174, line10_15171, w_15168); });
(void)({ Value t13546 = element(q3_15273, 0.0); Value t13547 = element(q3_15273, 1.0); f948(t13546, t13547, Value(0.029), ({ const Value t13545[] = {get(o_15165, NM(895), SITE(8831))}; call(tint4_15170, undefined, t13545, uint32_t(1)); }), Value(false), few2_15187, got_15188, c2_15161, big4_15174, line10_15171, w_15168); });
}
}
return b_15272;
}
// bubble 57040
Value w960(const Call& c) { Globals& G = *now_; (void)c;     Value K2_15290 = c[0]; const Value t13559 = listOf(c[1]); Value X_15291 = element(t13559, 0.0); Value Y_15292 = element(t13559, 1.0); Value R6_15293 = c[2]; Value col_15294 = c[3]; Value n3_15295 = c[4]; Value dark5_15296 = c[5]; 
const Value t13560 = K2_15290; needObject(t13560); Value c2_15297 = get(t13560, NM(186), SITE(8840)); Value w_15298 = get(t13560, NM(4), SITE(8841)); bool big4_15299 = less(w_15298, Value(0.11), 0);
(void)({ const Value t13561 = c2_15297; invoke(t13561, NM(119), SITE(8842), nullptr, uint32_t(0)); });
(void)({ const Value t13562 = c2_15297; ({ const Value t13563[] = {Value((num(X_15291) - (num(R6_15293) * 0.62))), Value((num(Y_15292) - (num(R6_15293) * 0.86)))}; invoke(t13562, NM(326), SITE(8843), t13563, uint32_t(2)); }); });
(void)({ const Value t13564 = c2_15297; ({ const Value t13565[] = {add(X_15291, Value((num(R6_15293) * 0.56))), Value((num(Y_15292) - (num(R6_15293) * 0.9)))}; invoke(t13564, NM(276), SITE(8844), t13565, uint32_t(2)); }); });
(void)({ const Value t13566 = col_15294; set(c2_15297, NM(289), t13566, SITE(8845)); t13566; });
(void)({ const Value t13568 = ({ const Value t13567[] = {Value(0.05), Value((1.1 * num(w_15298)))}; call(G.max3_1845, undefined, t13567, uint32_t(2)); }); set(c2_15297, NM(290), t13568, SITE(8846)); t13568; });
(void)({ const Value t13569 = c2_15297; invoke(t13569, NM(291), SITE(8847), nullptr, uint32_t(0)); });
(void)({ const Value t13570 = c2_15297; invoke(t13570, NM(119), SITE(8848), nullptr, uint32_t(0)); });
(void)({ const Value t13571 = c2_15297; ({ const Value t13572[] = {X_15291, Y_15292, R6_15293, Value(0.0), Value(G.TAU16_1841)}; invoke(t13571, NM(275), SITE(8849), t13572, uint32_t(5)); }); });
(void)({ const Value t13575 = (truthy(dark5_15296) ? TX(781) : glue({TX(218), Value(double(i32((178.0 + (77.0 * num(n3_15295)))) | i32(0.0))), TX(1), Value(double(i32((214.0 + (14.0 * num(n3_15295)))) | i32(0.0))), TX(1), Value(double(i32((232.0 - (42.0 * num(n3_15295)))) | i32(0.0))), TX(1), ({ const Value t13573 = Value((0.15 + (0.16 * num(n3_15295)))); ({ const Value t13574[] = {Value(3.0)}; invoke(t13573, NM(437), SITE(8850), t13574, uint32_t(1)); }); }), TX(22)})); set(c2_15297, NM(27), t13575, SITE(8851)); t13575; });
(void)({ const Value t13576 = c2_15297; invoke(t13576, NM(204), SITE(8852), nullptr, uint32_t(0)); });
(void)({ const Value t13577 = TX(782); set(c2_15297, NM(289), t13577, SITE(8853)); t13577; });
(void)({ const Value t13579 = ({ const Value t13578[] = {Value(0.011), Value((0.8 * num(w_15298)))}; call(G.max3_1845, undefined, t13578, uint32_t(2)); }); set(c2_15297, NM(290), t13579, SITE(8854)); t13579; });
(void)({ const Value t13580 = c2_15297; invoke(t13580, NM(291), SITE(8855), nullptr, uint32_t(0)); });
if (big4_15299) {
{
(void)({ const Value t13581 = c2_15297; invoke(t13581, NM(119), SITE(8856), nullptr, uint32_t(0)); });
(void)({ const Value t13582 = c2_15297; ({ const Value t13583[] = {X_15291, Y_15292, Value((num(R6_15293) * 0.8)), Value(1.75), Value(2.65)}; invoke(t13582, NM(275), SITE(8857), t13583, uint32_t(5)); }); });
(void)({ const Value t13584 = TX(783); set(c2_15297, NM(289), t13584, SITE(8858)); t13584; });
(void)({ const Value t13586 = ({ const Value t13585[] = {Value(0.018), Value((0.9 * num(w_15298)))}; call(G.max3_1845, undefined, t13585, uint32_t(2)); }); set(c2_15297, NM(290), t13586, SITE(8859)); t13586; });
(void)({ const Value t13587 = c2_15297; invoke(t13587, NM(291), SITE(8860), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// rod 57510
Value w1016(const Call& c) { (void)c;   const Value x_15337 = c.fn->held_()[0]; const Value y_15338 = c.fn->held_()[1]; const Value tint4_15329 = c.fn->held_()[2]; const Value line10_15330 = c.fn->held_()[3]; const Value c2_15326 = c.fn->held_()[4]; const Value w_15327 = c.fn->held_()[5];   
(void)({ Value t14091 = listed({listed({Value((num(x_15337) - 0.3)), Value((num(y_15338) - 0.3))}), listed({add(x_15337, Value(0.5)), add(y_15338, Value(1.2))})}); f964(t14091, 0.018, ({ const Value t14090[] = {TX(849)}; call(tint4_15329, undefined, t14090, uint32_t(1)); }), line10_15330, c2_15326, w_15327); });
return undefined;
}
// hump2 58408
Value f1085(Value q2_15424, Box* c2_15418) { 
if ((!truthy(get(q2_15424, NM(89), SITE(9688))) && !truthy(get(q2_15424, NM(1020), SITE(9689))))) {
return undefined;
}
(void)({ const Value t15231 = c2_15418->v; invoke(t15231, NM(119), SITE(9690), nullptr, uint32_t(0)); });
if (truthy(get(q2_15424, NM(89), SITE(9691)))) {
{
(void)({ const Value t15232 = c2_15418->v; ({ const Value t15233[] = {Value(0.16), Value(0.94)}; invoke(t15232, NM(326), SITE(9692), t15233, uint32_t(2)); }); });
(void)({ const Value t15234 = c2_15418->v; ({ const Value t15235[] = {Value(0.24), Value(1.2), Value(0.4), Value(1.2)}; invoke(t15234, NM(327), SITE(9693), t15235, uint32_t(4)); }); });
(void)({ const Value t15236 = c2_15418->v; ({ const Value t15237[] = {Value(0.54), Value(1.18), Value(0.56), Value(0.96)}; invoke(t15236, NM(327), SITE(9694), t15237, uint32_t(4)); }); });
(void)({ const Value t15238 = c2_15418->v; invoke(t15238, NM(277), SITE(9695), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_15424, NM(1020), SITE(9696)))) {
{
(void)({ const Value t15239 = c2_15418->v; ({ const Value t15240[] = {Value(0.4), Value(0.62)}; invoke(t15239, NM(326), SITE(9697), t15240, uint32_t(2)); }); });
(void)({ const Value t15241 = c2_15418->v; ({ const Value t15242[] = {Value(0.62), Value(0.36), Value(0.78), Value(0.7)}; invoke(t15241, NM(327), SITE(9698), t15242, uint32_t(4)); }); });
(void)({ const Value t15243 = c2_15418->v; invoke(t15243, NM(277), SITE(9699), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// eyeAt 58684
Value w1098(const Call& c) { Globals& G = *now_; (void)c;   const bool near15_15434 = truthy(c.fn->held_()[0]); const double px3_15428 = num(c.fn->held_()[1]); const bool blink2_15451 = truthy(c.fn->held_()[2]); Box* c2_15418 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value ink2_15445 = c.fn->held_()[4]; const Value hcol_15444 = c.fn->held_()[5]; const Value iris_15731 = c.fn->held_()[6]; const Value q2_15424 = c.fn->held_()[7];  Value X_15735 = c[0]; Value Y_15736 = c[1]; Value r4_15737 = c[2]; 
if ((!near15_15434 && (px3_15428 < 20.0))) {
return undefined;
}
if (blink2_15451) {
{
(void)({ const Value t15687 = c2_15418->v; invoke(t15687, NM(119), SITE(10037), nullptr, uint32_t(0)); });
(void)({ const Value t15688 = c2_15418->v; ({ const Value t15689[] = {Value((num(X_15735) - num(r4_15737))), Y_15736}; invoke(t15688, NM(326), SITE(10038), t15689, uint32_t(2)); }); });
(void)({ const Value t15690 = c2_15418->v; ({ const Value t15691[] = {add(X_15735, r4_15737), Value((num(Y_15736) - (num(r4_15737) * 0.2)))}; invoke(t15690, NM(276), SITE(10039), t15691, uint32_t(2)); }); });
(void)({ const Value t15692 = ink2_15445; set(c2_15418->v, NM(289), t15692, SITE(10040)); t15692; });
(void)({ Value t15694 = c2_15418->v; ({ const double t15693 = (num(r4_15737) * 0.5); set(t15694, NM(290), Value(t15693), SITE(10041)); t15693; }); });
(void)({ const Value t15695 = c2_15418->v; invoke(t15695, NM(291), SITE(10042), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t15696 = c2_15418->v; invoke(t15696, NM(119), SITE(10043), nullptr, uint32_t(0)); });
(void)({ const Value t15697 = c2_15418->v; ({ const Value t15698[] = {X_15735, Y_15736, Value((num(r4_15737) * 1.18)), Value(0.0), Value(G.TAU17_1863)}; invoke(t15697, NM(275), SITE(10044), t15698, uint32_t(5)); }); });
(void)({ Value t15701 = c2_15418->v; ({ const Value t15700 = ({ const Value t15699[] = {hcol_15444, TX(926), Value(0.5)}; call(G.blend3_1878, undefined, t15699, uint32_t(3)); }); set(t15701, NM(27), t15700, SITE(10045)); t15700; }); });
(void)({ const Value t15702 = c2_15418->v; invoke(t15702, NM(204), SITE(10046), nullptr, uint32_t(0)); });
(void)({ const Value t15703 = c2_15418->v; invoke(t15703, NM(119), SITE(10047), nullptr, uint32_t(0)); });
(void)({ const Value t15704 = c2_15418->v; ({ const Value t15705[] = {X_15735, Y_15736, r4_15737, Value(0.0), Value(G.TAU17_1863)}; invoke(t15704, NM(275), SITE(10048), t15705, uint32_t(5)); }); });
(void)({ const Value t15706 = iris_15731; set(c2_15418->v, NM(27), t15706, SITE(10049)); t15706; });
(void)({ const Value t15707 = c2_15418->v; invoke(t15707, NM(204), SITE(10050), nullptr, uint32_t(0)); });
(void)({ const Value t15708 = c2_15418->v; invoke(t15708, NM(119), SITE(10051), nullptr, uint32_t(0)); });
if (truthy(({ const Value t15710 = ({ const Value t15709 = get(q2_15424, NM(506), SITE(10052)); !truthy(t15709) ? t15709 : Value(!truthy(get(q2_15424, NM(1013), SITE(10053)))); }); truthy(t15710) ? t15710 : get(q2_15424, NM(1024), SITE(10054)); }))) {
(void)({ const Value t15711 = c2_15418->v; ({ const Value t15712[] = {X_15735, Y_15736, Value((truthy(get(q2_15424, NM(1024), SITE(10055))) ? (num(r4_15737) * 0.34) : (num(r4_15737) * 0.75))), Value((truthy(get(q2_15424, NM(1024), SITE(10056))) ? (num(r4_15737) * 0.85) : (num(r4_15737) * 0.34))), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15711, NM(324), SITE(10057), t15712, uint32_t(7)); }); });
} else {
(void)({ const Value t15713 = c2_15418->v; ({ const Value t15714[] = {X_15735, Y_15736, Value((num(r4_15737) * 0.74)), Value(0.0), Value(G.TAU17_1863)}; invoke(t15713, NM(275), SITE(10058), t15714, uint32_t(5)); }); });
}
(void)({ const Value t15715 = TX(926); set(c2_15418->v, NM(27), t15715, SITE(10059)); t15715; });
(void)({ const Value t15716 = c2_15418->v; invoke(t15716, NM(204), SITE(10060), nullptr, uint32_t(0)); });
if ((px3_15428 > 34.0)) {
{
(void)({ const Value t15717 = c2_15418->v; invoke(t15717, NM(119), SITE(10061), nullptr, uint32_t(0)); });
(void)({ const Value t15718 = c2_15418->v; ({ const Value t15719[] = {add(X_15735, Value((num(r4_15737) * 0.3))), add(Y_15736, Value((num(r4_15737) * 0.4))), Value((num(r4_15737) * 0.28)), Value(0.0), Value(G.TAU17_1863)}; invoke(t15718, NM(275), SITE(10062), t15719, uint32_t(5)); }); });
(void)({ const Value t15720 = TX(980); set(c2_15418->v, NM(27), t15720, SITE(10063)); t15720; });
(void)({ const Value t15721 = c2_15418->v; invoke(t15721, NM(204), SITE(10064), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// wear4 61315
Value f1168(Value id_16458, Value o_16459) { Globals& G = *now_; if (missing(o_16459)) o_16459 = Value(object()); 
bool kid3_16460 = less(({ const Value t18140 = get(o_16459, NM(152), SITE(11513)); truthy(t18140) ? t18140 : Value(1.0); }), Value(0.8), 0); double cut3_16461 = std::floor((num(({ const Value t18141[] = {id_16458, Value(8101.0)}; call(G.hash_268, undefined, t18141, uint32_t(2)); })) * 6.0)); Value top3_16462 = (equal(get(o_16459, NM(83), SITE(11515)), TX(1083)) ? TX(1082) : ({ const Value t18143 = get(o_16459, NM(13), SITE(11514)); truthy(t18143) ? t18143 : ({ const Value t18142[] = {(kid3_16460 ? G.KIDS_2037 : G.TOPS_2035), id_16458, Value(8102.0)}; call(G.q_2040, undefined, t18142, uint32_t(3)); }); })); Value legs_16463 = ((kid3_16460 && less(({ const Value t18145[] = {id_16458, Value(8103.0)}; call(G.hash_268, undefined, t18145, uint32_t(2)); }), Value(0.5), 0)) ? top3_16462 : ((cut3_16461 == 0.0) ? top3_16462 : ({ const Value t18144[] = {G.LEGS4_2036, id_16458, Value(8104.0)}; call(G.q_2040, undefined, t18144, uint32_t(3)); })));
return made(SHAPE(168), {top3_16462, legs_16463, ({ const Value t18146[] = {G.BOOTS_2038, id_16458, Value(8105.0)}; call(G.q_2040, undefined, t18146, uint32_t(3)); }), ({ const Value t18147[] = {G.PACKS_2039, id_16458, Value(8106.0)}; call(G.q_2040, undefined, t18147, uint32_t(3)); }), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ const Value t18148 = get(o_16459, NM(138), SITE(11516)); truthy(t18148) ? t18148 : ((cut3_16461 == 1.0) ? TX(1084) : Value(0.0)); }), ({ const Value t18149 = get(o_16459, NM(893), SITE(11517)); truthy(t18149) ? t18149 : Value(0.0); }), get(o_16459, NM(509), SITE(11518)), Value((truthy(({ const Value t18152 = get(o_16459, NM(454), SITE(11519)); !truthy(t18152) ? t18152 : Value(less(({ const Value t18151[] = {id_16458, Value(8107.0)}; call(G.hash_268, undefined, t18151, uint32_t(2)); }), Value(0.38), 0)); })) ? (0.5 + (0.22 * num(({ const Value t18150[] = {id_16458, Value(8108.0)}; call(G.hash_268, undefined, t18150, uint32_t(2)); })))) : 0.0)), ({ const Value t18153[] = {(kid3_16460 ? G.KIDS_2037 : G.TOPS_2035), id_16458, Value(8109.0)}; call(G.q_2040, undefined, t18153, uint32_t(3)); }), Value(0.0), Value(0.0), ({ const Value t18155 = ({ const Value t18154 = get(o_16459, NM(515), SITE(11520)); truthy(t18154) ? t18154 : get(o_16459, NM(394), SITE(11521)); }); truthy(t18155) ? t18155 : Value(0.0); }), ({ const Value t18156 = get(o_16459, NM(282), SITE(11522)); truthy(t18156) ? t18156 : Value(0.0); }), made(SHAPE(169), {(less(({ const Value t18158[] = {id_16458, Value(8110.0)}; call(G.hash_268, undefined, t18158, uint32_t(2)); }), Value(0.5), 0) ? legs_16463 : ({ const Value t18157[] = {G.BOOTS_2038, id_16458, Value(8111.0)}; call(G.q_2040, undefined, t18157, uint32_t(3)); })), (((cut3_16461 == 2.0) || kid3_16460) ? ({ const Value t18159[] = {listed({TX(1085), TX(1086), TX(820), TX(1087)}), id_16458, Value(8112.0)}; call(G.q_2040, undefined, t18159, uint32_t(3)); }) : Value(0.0)), ((cut3_16461 == 3.0) ? ({ const Value t18160[] = {G.TOPS_2035, id_16458, Value(8113.0)}; call(G.q_2040, undefined, t18160, uint32_t(3)); }) : Value(0.0)), Value((((cut3_16461 == 1.0) || (cut3_16461 == 4.0)) || (cut3_16461 == 5.0))), Value((cut3_16461 == 4.0))})});
}
// near15 61379
bool f1171(Value v_16488, double r4_16489, Value p_16477) { Globals& G = *now_; 
return less(({ const Value t18216[] = {Value((num(v_16488) - num(get(p_16477, NM(1076), SITE(11560)))))}; call(G.abs6_2049, undefined, t18216, uint32_t(1)); }), Value(r4_16489), 0);
}
// function 62426
Value w1221(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_16788 = c.fn->held_()[0]; const Value filling_16787 = c.fn->held_()[1]; const Value K2_16782 = c.fn->held_()[2]; const double n3_16786 = num(c.fn->held_()[3]); const Value B14_16783 = c.fn->held_()[4]; const double x_16785 = num(c.fn->held_()[5]);  Value u_16789 = c[0]; Value e_16790 = c[1]; 
Value c2_16791 = ({ const Value t18986[] = {element(G.DRUMS_1270, e_16790)}; call(P15_16788, undefined, t18986, uint32_t(1)); }); double lv_16792 = (truthy(filling_16787) ? (0.5 + (0.45 * std::sin(({ double t18987 = (num(get(K2_16782, NM(502), SITE(12037))) * 0.8); (t18987 + (num(e_16790) * 2.0)); })))) : (0.35 + (0.5 * num(({ const Value t18988[] = {Value(n3_16786), e_16790, Value(7.0)}; call(G.hash_268, undefined, t18988, uint32_t(3)); })))));
(void)({ const Value t18989 = B14_16783; ({ const Value t18990[] = {Value((num(add(Value(x_16785), u_16789)) - 0.32)), Value(0.14), Value(0.64), Value(0.92), c2_16791}; invoke(t18989, NM(120), SITE(12038), t18990, uint32_t(5)); }); });
(void)({ const Value t18991 = B14_16783; ({ const Value t18992[] = {({ const Value t18993[] = {Value((num(add(Value(x_16785), u_16789)) - 0.32)), add(add(Value(x_16785), u_16789), Value(0.32)), listed({Value(0.44), Value(0.74)})}; call(G.rows3_2067, undefined, t18993, uint32_t(3)); }), Value(0.9), Value(0.7)}; invoke(t18991, NM(210), SITE(12039), t18992, uint32_t(3)); }); });
(void)({ const Value t18994 = B14_16783; ({ const Value t18995[] = {Value((num(add(Value(x_16785), u_16789)) - 0.15)), Value(1.06), Value(0.3), Value(1.15), ({ const Value t18996 = K2_16782; ({ const Value t18997[] = {({ const Value t18998[] = {listed({Value(206.0), Value(216.0), Value(210.0)})}; call(P15_16788, undefined, t18998, uint32_t(1)); }), Value(0.8)}; invoke(t18996, NM(555), SITE(12040), t18997, uint32_t(2)); }); })}; invoke(t18994, NM(120), SITE(12041), t18995, uint32_t(5)); }); });
(void)({ const Value t18999 = B14_16783; ({ const Value t19000[] = {Value((num(add(Value(x_16785), u_16789)) - 0.13)), Value(1.1), Value(0.26), Value((1.05 * Jmax(0.0, lv_16792))), ({ const Value t19001 = K2_16782; ({ const Value t19002[] = {({ const Value t19003 = K2_16782; ({ const Value t19004[] = {({ const Value t19005[] = {(truthy(e_16790) ? listed({Value(214.0), Value(200.0), Value(120.0)}) : listed({Value(214.0), Value(120.0), Value(84.0)}))}; call(P15_16788, undefined, t19005, uint32_t(1)); }), listed({Value(255.0), Value(210.0), Value(130.0)}), Value((0.4 * num(get(get(K2_16782, NM(207), SITE(12042)), NM(65), SITE(12043)))))}; invoke(t19003, NM(556), SITE(12044), t19004, uint32_t(3)); }); })}; invoke(t19001, NM(555), SITE(12045), t19002, uint32_t(1)); }); }), Value(false)}; invoke(t18999, NM(120), SITE(12046), t19000, uint32_t(6)); }); });
(void)({ const Value t19006 = B14_16783; ({ const Value t19007[] = {Value((num(add(Value(x_16785), u_16789)) - 0.19)), Value(2.2), Value(0.38), Value(0.08), ({ const Value t19008[] = {listed({Value(96.0), Value(90.0), Value(84.0)})}; call(P15_16788, undefined, t19008, uint32_t(1)); })}; invoke(t19006, NM(120), SITE(12047), t19007, uint32_t(5)); }); });
return undefined;
}
// warm16 63337
Value f1284(Value a2_17136, Value css12_17101, Value n3_17112) { if (missing(a2_17136)) a2_17136 = Value(1.0); 
return ({ const Value t19699[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.16 + (0.74 * num(n3_17112))) * num(a2_17136)))}; call(css12_17101, undefined, t19699, uint32_t(2)); });
}
Value w1284(const Call& c) { (void)c; const Value css12_17101 = c.fn->held_()[0]; const Value n3_17112 = c.fn->held_()[1]; return Value(f1284(c[0], css12_17101, n3_17112)); }
// function 63467
Value w1310(const Call& c) { (void)c;   const Value w_17216 = c.fn->held_()[0]; const Value light5_17220 = c.fn->held_()[1]; const double day17_17217 = num(c.fn->held_()[2]); const Value sun_17218 = c.fn->held_()[3]; const Value c2_17199 = c.fn->held_()[4]; const Value K2_17193 = c.fn->held_()[5]; const Value X_17207 = c.fn->held_()[6]; const Value Y_17208 = c.fn->held_()[7]; const double T6_17204 = num(c.fn->held_()[8]); const Value css12_17200 = c.fn->held_()[9];  Value d_17247 = c[0]; Value share9_17248 = c[1]; 
double k_17249 = (less(d_17247, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ Value t19936 = element(get(w_17216, NM(66), SITE(12688)), k_17249); f1309(t19936, light5_17220, (((0.72 * day17_17217) * num(sun_17218)) * num(share9_17248)), c2_17199, K2_17193, X_17207, Y_17208, T6_17204, css12_17200); });
(void)({ Value t19937 = element(get(w_17216, NM(67), SITE(12689)), k_17249); f1309(t19937, light5_17220, (((0.8 * day17_17217) * num(sun_17218)) * num(share9_17248)), c2_17199, K2_17193, X_17207, Y_17208, T6_17204, css12_17200); });
return undefined;
}
// function 64032
Value w1356(const Call& c) { (void)c;   const Value S44_17403 = c.fn->held_()[0];   
return ({ const Value t20791 = get(S44_17403, NM(117), SITE(13129)); ({ const Value t20792[] = {Value(function(w1357, "", 1, {}, 2))}; invoke(t20791, NM(597), SITE(13130), t20792, uint32_t(1)); }); });
}
// function 64209
static Sleeper g1394(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17479 = c[0]; 
Value a2_17480 = ({ const Value t21163 = S44_17479; ({ const Value t21164[] = {({ Obj* t21165 = object(9); copyInto(t21165, ({ const Value t21166 = S44_17479; ({ const Value t21167[] = {TX(1119)}; invoke(t21166, NM(425), SITE(13377), t21167, uint32_t(1)); }); })); t21165->put(NM(460), TX(1443)); t21165->put(NM(258), TX(1443)); t21165->put(NM(284), TX(1444)); t21165->put(NM(900), Value(1.0)); t21165->put(NM(297), Value(0.0)); t21165->put(NM(466), Value(0.0)); t21165->put(NM(462), Value(0.0)); t21165->put(NM(506), Value(0.0)); Value{t21165}; }), TX(13)}; invoke(t21163, NM(1129), SITE(13378), t21164, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21168 = a2_17480; ({ const Value t21169[] = {get(S44_17479, NM(7), SITE(13379)), get(S44_17479, NM(493), SITE(13380))}; invoke(t21168, NM(1127), SITE(13381), t21169, uint32_t(2)); }); })});
Value k_17481 = ({ const Value t21170[] = {S44_17479, listed({TX(1342), TX(1399), TX(1165)}), Value(2.0), TX(9), Value(0.7)}; call(G.group2_2133, undefined, t21170, uint32_t(5)); });
(void)(co_await Each{({ const Value t21171 = S44_17479; ({ Arr* t21172 = array(1); spread(t21172, ({ const Value t21173 = k_17481; ({ const Value t21174[] = {Value(function(w1395, "", 2, {S44_17479}, 2))}; invoke(t21173, NM(16), SITE(13382), t21174, uint32_t(1)); }); })); const Value t21172r = invoke(t21171, NM(292), SITE(13383), t21172->a, uint32_t(t21172->n)); keep(t21172); t21172r; }); })});
(void)({ const Value t21175 = k_17481; ({ const Value t21176[] = {Value(function(w1396, "", 1, {}, 2))}; invoke(t21175, NM(21), SITE(13384), t21176, uint32_t(1)); }); });
(void)({ const double t21177 = 1.0; set(a2_17480, NM(370), Value(t21177), SITE(13385)); t21177; });
(void)(co_await Each{({ const Value t21178 = S44_17479; ({ const Value t21179[] = {({ const Value t21180 = a2_17480; ({ const Value t21181[] = {TX(286), Value(2.5)}; invoke(t21180, NM(1131), SITE(13386), t21181, uint32_t(2)); }); }), ({ const Value t21182 = element(k_17481, 0.0); ({ const Value t21183[] = {TX(1071), Value(2.5), made(SHAPE(181), {TX(498)})}; invoke(t21182, NM(1131), SITE(13387), t21183, uint32_t(3)); }); }), ({ const Value t21184 = element(k_17481, 1.0); ({ const Value t21185[] = {TX(1179), Value(2.5)}; invoke(t21184, NM(1131), SITE(13388), t21185, uint32_t(2)); }); })}; invoke(t21178, NM(292), SITE(13389), t21179, uint32_t(3)); }); })});
(void)({ const Value t21186 = S44_17479; ({ const Value t21187[] = {TX(1412), Value((-20.0)), element(k_17481, 1.0)}; invoke(t21186, NM(1113), SITE(13390), t21187, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21188 = S44_17479; ({ const Value t21189[] = {({ const Value t21190 = a2_17480; ({ const Value t21191[] = {TX(1445), Value(3.0)}; invoke(t21190, NM(1131), SITE(13391), t21191, uint32_t(2)); }); }), ({ const Value t21192 = element(k_17481, 0.0); ({ const Value t21193[] = {TX(1445), Value(3.0), made(SHAPE(181), {TX(498)})}; invoke(t21192, NM(1131), SITE(13392), t21193, uint32_t(3)); }); }), ({ const Value t21194 = element(k_17481, 1.0); ({ const Value t21195[] = {TX(1261), Value(3.0)}; invoke(t21194, NM(1131), SITE(13393), t21195, uint32_t(2)); }); })}; invoke(t21188, NM(292), SITE(13394), t21189, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21196 = a2_17480; ({ const Value t21197[] = {TX(1121), Value(5.0), made(SHAPE(181), {TX(1140)})}; invoke(t21196, NM(1131), SITE(13395), t21197, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21198 = S44_17479; ({ Arr* t21199 = array(2); t21199->push(({ const Value t21200 = a2_17480; ({ const Value t21201[] = {Value((-1.0))}; invoke(t21200, NM(143), SITE(13396), t21201, uint32_t(1)); }); })); spread(t21199, ({ const Value t21202 = k_17481; ({ const Value t21203[] = {Value(function(w1397, "", 1, {}, 2))}; invoke(t21202, NM(16), SITE(13397), t21203, uint32_t(1)); }); })); const Value t21199r = invoke(t21198, NM(292), SITE(13398), t21199->a, uint32_t(t21199->n)); keep(t21199); t21199r; }); })});
co_return undefined;
}
Value w1394(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1394(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65682
static Sleeper g1606(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17942 = c[0]; 
Value a2_17943 = ({ const Value t24347 = S44_17942; ({ const Value t24348[] = {TX(1165), TX(13)}; invoke(t24347, NM(1129), SITE(15545), t24348, uint32_t(2)); }); }); Value D11_17944 = ({ const Value t24349[] = {S44_17942}; call(G.door_2135, undefined, t24349, uint32_t(1)); });
(void)(co_await Each{({ const Value t24350 = a2_17943; ({ const Value t24351[] = {Value(16.0), made(SHAPE(328), {Value(false)})}; invoke(t24350, NM(636), SITE(15546), t24351, uint32_t(2)); }); })});
(void)({ const double t24352 = 1.0; set(a2_17943, NM(508), Value(t24352), SITE(15547)); t24352; });
(void)(co_await Each{({ const Value t24353 = a2_17943; ({ const Value t24354[] = {D11_17944, get(G.Z_2151, NM(496), SITE(15548)), made(SHAPE(281), {Value(true)})}; invoke(t24353, NM(1127), SITE(15549), t24354, uint32_t(3)); }); })});
(void)({ const Value t24355 = S44_17942; ({ const Value t24356[] = {TX(1592), Value((-20.0)), a2_17943}; invoke(t24355, NM(1113), SITE(15550), t24356, uint32_t(3)); }); });
Value b_17945 = ({ const Value t24357 = S44_17942; ({ const Value t24358[] = {TX(1363), TX(78)}; invoke(t24357, NM(1129), SITE(15551), t24358, uint32_t(2)); }); });
(void)({ const Value t24359 = TX(1077); set(b_17945, NM(84), t24359, SITE(15552)); t24359; });
(void)({ const Value t24360 = S44_17942; ({ const Value t24361[] = {TX(1506), Value((-8.0)), b_17945}; invoke(t24360, NM(1113), SITE(15553), t24361, uint32_t(3)); }); });
{ Box* i_17946 = box(Value(0.0));
for (bool t24362 = false;; t24362 = true) { if (t24362) { i_17946 = box(i_17946->v); (i_17946->v = Value((num(i_17946->v) + 1.0)));
 } if (!less(i_17946->v, Value(3.0), 0)) break;
{
Value x_17947 = add(D11_17944, Value((truthy(double(i32(num(i_17946->v)) & i32(1.0))) ? (-5.0) : 5.0)));
(void)(co_await Each{({ const Value t24363 = S44_17942; ({ const Value t24364[] = {({ const Value t24365 = a2_17943; ({ const Value t24366[] = {x_17947, get(G.Z_2151, NM(496), SITE(15554)), made(SHAPE(281), {Value(true)})}; invoke(t24365, NM(1127), SITE(15555), t24366, uint32_t(3)); }); }), ({ const Value t24367 = Value(function(w1607, "", 0, {S44_17942, b_17945, x_17947, Value(reinterpret_cast<uint64_t>(i_17946), 0)}, 0)); call(t24367, undefined, nullptr, uint32_t(0)); })}; invoke(t24363, NM(292), SITE(15556), t24364, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t24368 = S44_17942; ({ const Value t24369[] = {Value(0.5)}; invoke(t24368, NM(124), SITE(15557), t24369, uint32_t(1)); }); }))) {
{
(void)({ const Value t24370 = S44_17942; ({ const Value t24371[] = {TX(1421), Value((-12.0)), a2_17943}; invoke(t24370, NM(1113), SITE(15558), t24371, uint32_t(3)); }); });
(void)({ const double t24372 = 0.0; set(a2_17943, NM(508), Value(t24372), SITE(15559)); t24372; });
(void)({ const Value t24373 = S44_17942; ({ const Value t24374[] = {TX(1140), add(get(a2_17943, NM(7), SITE(15560)), Value(0.4)), get(G.Z_2151, NM(496), SITE(15561)), Value(60.0)}; invoke(t24373, NM(1140), SITE(15562), t24374, uint32_t(4)); }); });
(void)({ const Value t24375 = S44_17942; ({ const Value t24376[] = {TX(1140), add(get(a2_17943, NM(7), SITE(15563)), Value(0.7)), get(G.Z_2151, NM(496), SITE(15564)), Value(60.0)}; invoke(t24375, NM(1140), SITE(15565), t24376, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t24377 = a2_17943; ({ const Value t24378[] = {TX(1459), Value(1.6)}; invoke(t24377, NM(1131), SITE(15566), t24378, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24379 = S44_17942; ({ const Value t24380[] = {({ const Value t24381 = a2_17943; ({ const Value t24382[] = {TX(286), Value(3.0)}; invoke(t24381, NM(1131), SITE(15567), t24382, uint32_t(2)); }); }), ({ const Value t24383 = b_17945; ({ const Value t24384[] = {TX(1209), Value(3.0)}; invoke(t24383, NM(1131), SITE(15568), t24384, uint32_t(2)); }); })}; invoke(t24379, NM(292), SITE(15569), t24380, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24385 = a2_17943; ({ const Value t24386[] = {TX(1512), Value(3.0)}; invoke(t24385, NM(1131), SITE(15570), t24386, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24387 = b_17945; ({ const Value t24388[] = {TX(925), Value(1.6)}; invoke(t24387, NM(1131), SITE(15571), t24388, uint32_t(2)); }); })});
(void)({ const Value t24389 = S44_17942; ({ const Value t24390[] = {({ const Value t24391 = a2_17943; invoke(t24391, NM(715), SITE(15572), nullptr, uint32_t(0)); })}; invoke(t24389, NM(453), SITE(15573), t24390, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24392 = b_17945; invoke(t24392, NM(715), SITE(15574), nullptr, uint32_t(0)); })});
}
} else {
{
(void)(co_await Each{({ const Value t24393 = a2_17943; ({ const Value t24394[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t24393, NM(143), SITE(15575), t24394, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24395 = b_17945; ({ const Value t24396[] = {TX(1494), Value(3.0)}; invoke(t24395, NM(1131), SITE(15576), t24396, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24397 = b_17945; ({ const Value t24398[] = {TX(1379), Value(2.4)}; invoke(t24397, NM(1131), SITE(15577), t24398, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24399 = b_17945; invoke(t24399, NM(715), SITE(15578), nullptr, uint32_t(0)); })});
}
}
co_return undefined;
}
Value w1606(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1606(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65784
Value w1611(const Call& c) { (void)c;     Value a2_17963 = c[0]; 
(void)({ const Value t24662 = TX(597); set(a2_17963, NM(84), t24662, SITE(15750)); t24662; });
(void)({ const Value t24663 = TX(840); set(a2_17963, NM(512), t24663, SITE(15751)); t24663; });
return undefined;
}
// function 65829
Value w1614(const Call& c) { (void)c;   const Value S44_17965 = c.fn->held_()[0]; const Value s2_17966 = c.fn->held_()[1];  Value a2_17974 = c[0]; 
return (({ Value t24749 = get(get(S44_17965, NM(1136), SITE(15810)), NM(1073), SITE(15811)); !equal(t24749, ({ 0.0; undefined; })); }) ? ({ const Value t24745 = a2_17974; ({ const Value t24746[] = {made(SHAPE(281), {Value(true)})}; invoke(t24745, NM(715), SITE(15808), t24746, uint32_t(1)); }); }) : ({ const Value t24747 = a2_17974; ({ const Value t24748[] = {s2_17966, made(SHAPE(281), {Value(true)})}; invoke(t24747, NM(143), SITE(15809), t24748, uint32_t(2)); }); }));
}
// function 65867
Value w1619(const Call& c) { (void)c;   const Value f3_17978 = c.fn->held_()[0]; const Value S44_17975 = c.fn->held_()[1];  Value b_17984 = c[0]; 
return ({ const Value t24840 = Value(function(w1620, "", 0, {b_17984, f3_17978, S44_17975}, 0)); call(t24840, undefined, nullptr, uint32_t(0)); });
}
// function 66547
Value w1706(const Call& c) { (void)c;   const Value p_18178 = c.fn->held_()[0];  Value a2_18179 = c[0]; Value i_18180 = c[1]; 
return ({ const Value t26130 = a2_18179; ({ const Value t26131[] = {p_18178, Value((3.6 + (num(i_18180) * 0.15))), made(SHAPE(272), {Value(1.0)})}; invoke(t26130, NM(1131), SITE(16724), t26131, uint32_t(3)); }); });
}
// wc2 66974
Value f1755(Value S44_18336) { Globals& G = *now_; 
return made(SHAPE(287), {get(G.WC_2107, NM(1073), SITE(17301)), Value(24.2)});
}
// function 68954
Value w1850(const Call& c) { (void)c;     Value a2_18649 = c[0]; 
return ({ const Value t29073 = ({ 0.0; undefined; }); set(a2_18649, NM(84), t29073, SITE(18639)); t29073; });
}
// function 74497
Value w1992(const Call& c) { (void)c;   const Value X_19973 = c.fn->held_()[0]; const Value gap3_19940 = c.fn->held_()[1]; const double m3_19939 = num(c.fn->held_()[2]);  Value q2_19975 = c[0]; 
return Value(({ double t32189 = (num(X_19973) - num(get(q2_19975, NM(477), SITE(20791)))); (t32189 < ((num(gap3_19940) * m3_19939) * 0.55)); }));
}
// function 75467
Value w2017(const Call& c) { (void)c;     Value q2_20266 = c[0]; 
return listed({get(q2_20266, NM(199), SITE(21086)), get(q2_20266, NM(114), SITE(21087))});
}
// function 78462
Value w2051(const Call& c) { (void)c;     Value p2_20448 = c[0]; 
return ({ const Value t32993 = p2_20448; ({ const Value t32994[] = {TX(1886), Value(0.0), TX(1887), Value(0.012)}; invoke(t32993, NM(550), SITE(21295), t32994, uint32_t(4)); }); });
}
// stones 79255
Value f2104(Value p_20875, Value x_20876, Value y_20877, Value k_20878, double top3_20879, Value c2_20772) { Globals& G = *now_; 
double N8_20880 = (1.0 + double(i32((num(get(p_20875, NM(632), SITE(21686))) * 3.0)) | i32(0.0)));
{ double e_20881 = 0.0;
for (; (e_20881 < N8_20880); (e_20881 = (e_20881 + 1.0))) {
{
double r4_20882 = ((0.14 + (0.34 * Jpow(num(({ const Value t33781[] = {get(p_20875, NM(495), SITE(21687)), Value((41.0 + e_20881))}; call(G.hash_268, undefined, t33781, uint32_t(2)); })), 2.0))) * num(k_20878)); Value X_20883 = add(x_20876, Value((((num(({ const Value t33782[] = {get(p_20875, NM(495), SITE(21688)), Value((44.0 + e_20881))}; call(G.hash_268, undefined, t33782, uint32_t(2)); })) - 0.5) * 2.4) * num(k_20878)))); Value Y_20884 = add(y_20877, Value((((num(({ const Value t33783[] = {get(p_20875, NM(495), SITE(21689)), Value((47.0 + e_20881))}; call(G.hash_268, undefined, t33783, uint32_t(2)); })) - 0.5) * 0.5) * num(k_20878))));
if ((r4_20882 < 0.7)) {
continue;
}
if (truthy(top3_20879)) {
{
(void)({ const Value t33784 = c2_20772; ({ const Value t33785[] = {Value((num(X_20883) - (r4_20882 * 0.8))), Value((num(Y_20884) - (r4_20882 * 0.5)))}; invoke(t33784, NM(326), SITE(21690), t33785, uint32_t(2)); }); });
(void)({ const Value t33786 = c2_20772; ({ const Value t33787[] = {Value((num(X_20883) - (r4_20882 * 0.25))), Value((num(Y_20884) - (r4_20882 * 1.02)))}; invoke(t33786, NM(276), SITE(21691), t33787, uint32_t(2)); }); });
(void)({ const Value t33788 = c2_20772; ({ const Value t33789[] = {add(X_20883, Value((r4_20882 * 0.55))), Value((num(Y_20884) - (r4_20882 * 0.86)))}; invoke(t33788, NM(276), SITE(21692), t33789, uint32_t(2)); }); });
(void)({ const Value t33790 = c2_20772; ({ const Value t33791[] = {add(X_20883, Value((r4_20882 * 0.75))), Value((num(Y_20884) - (r4_20882 * 0.5)))}; invoke(t33790, NM(276), SITE(21693), t33791, uint32_t(2)); }); });
(void)({ const Value t33792 = c2_20772; invoke(t33792, NM(277), SITE(21694), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t33793 = c2_20772; ({ const Value t33794[] = {Value((num(X_20883) - r4_20882)), Y_20884}; invoke(t33793, NM(326), SITE(21695), t33794, uint32_t(2)); }); });
(void)({ const Value t33795 = c2_20772; ({ const Value t33796[] = {Value((num(X_20883) - (r4_20882 * 0.85))), Value((num(Y_20884) - (r4_20882 * 0.6)))}; invoke(t33795, NM(276), SITE(21696), t33796, uint32_t(2)); }); });
(void)({ const Value t33797 = c2_20772; ({ const Value t33798[] = {Value((num(X_20883) - (r4_20882 * 0.25))), Value((num(Y_20884) - (r4_20882 * 1.05)))}; invoke(t33797, NM(276), SITE(21697), t33798, uint32_t(2)); }); });
(void)({ const Value t33799 = c2_20772; ({ const Value t33800[] = {add(X_20883, Value((r4_20882 * 0.6))), Value((num(Y_20884) - (r4_20882 * 0.9)))}; invoke(t33799, NM(276), SITE(21698), t33800, uint32_t(2)); }); });
(void)({ const Value t33801 = c2_20772; ({ const Value t33802[] = {add(X_20883, Value((r4_20882 * 1.05))), Value((num(Y_20884) - (r4_20882 * 0.3)))}; invoke(t33801, NM(276), SITE(21699), t33802, uint32_t(2)); }); });
(void)({ const Value t33803 = c2_20772; ({ const Value t33804[] = {add(X_20883, Value((r4_20882 * 0.95))), add(Y_20884, Value((r4_20882 * 0.05)))}; invoke(t33803, NM(276), SITE(21700), t33804, uint32_t(2)); }); });
(void)({ const Value t33805 = c2_20772; invoke(t33805, NM(277), SITE(21701), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 80050
Value w2196(const Call& c) { (void)c;     Value q2_21319 = c[0]; 
return Value(less(get(q2_21319, NM(763), SITE(22219)), Value(0.3), 1));
}
// litAt 82434
Value f2278(Value t_22482, double N8_22483, Box* doy_22068, Value world_22023, Box* now4_22104, Box* RG_22035, Box* near15_22173) { Globals& G = *now_; 
double day17_22484 = std::floor(num(doy_22068->v)); Value m3_22485 = (((equal(({ Value t37600; t37600 = ({ const Value t37601 = get(G.drawRoad_7602, NM(1524), SITE(24084)); if (t37601.none()) goto L37599; get(t37601, NM(500), SITE(24085)); }); L37599: t37600; }), world_22023) && equal(get(get(G.drawRoad_7602, NM(1524), SITE(24086)), NM(576), SITE(24087)), Value(day17_22484))) && less(get(get(get(G.drawRoad_7602, NM(1524), SITE(24088)), NM(292), SITE(24089)), NM(111), SITE(24090)), Value(300.0), 0)) ? get(G.drawRoad_7602, NM(1524), SITE(24081)) : ({ const Value t37598 = made(SHAPE(460), {world_22023, Value(day17_22484), construct(global(NM(679), SITE(24082)), nullptr, uint32_t(0))}); set(G.drawRoad_7602, NM(1524), t37598, SITE(24083)); t37598; }));
Value l_22486 = ({ const Value t37602 = get(m3_22485, NM(292), SITE(24091)); ({ const Value t37603[] = {Value(N8_22483)}; invoke(t37602, NM(75), SITE(24092), t37603, uint32_t(1)); }); });
if (truthy(l_22486)) {
return l_22486;
}
double X_22487 = (N8_22483 * 35.0); Value own__22488 = f2584(({ const Value t37606 = get(element(RG_22035->v, get(({ const Value t37604 = world_22023; ({ const Value t37605[] = {Value(X_22487), Value(12.0)}; invoke(t37604, NM(81), SITE(24093), t37605, uint32_t(2)); }); }), NM(650), SITE(24094))), NM(1525), SITE(24095)); !t37606.none() ? t37606 : get(get(world_22023, NM(104), SITE(24096)), NM(1525), SITE(24097)); }), doy_22068);
(void)(l_22486 = made(SHAPE(461), {Value(X_22487), ({ const Value t37607[] = {get(world_22023, NM(492), SITE(24098)), Value(1400.0), Value(N8_22483)}; call(G.hash_268, undefined, t37607, uint32_t(3)); }), ({ const Value t37608 = near15_22173->v; ({ const Value t37609[] = {Value(function(w2281, "", 1, {Value(X_22487)}, 2))}; invoke(t37608, NM(73), SITE(24099), t37609, uint32_t(1)); }); }), f2616(Value(X_22487), world_22023), f2615(Value(X_22487), world_22023), ({ const Value t37610 = world_22023; ({ const Value t37611[] = {Value(X_22487)}; invoke(t37610, NM(42), SITE(24100), t37611, uint32_t(1)); }); }), Value((({ Value t37616 = ({ const Value t37612 = world_22023; ({ const Value t37613[] = {Value((X_22487 - 12.0))}; invoke(t37612, NM(42), SITE(24101), t37613, uint32_t(1)); }); }); (num(t37616) - num(({ const Value t37614 = world_22023; ({ const Value t37615[] = {Value((X_22487 + 12.0))}; invoke(t37614, NM(42), SITE(24102), t37615, uint32_t(1)); }); }))); }) / 24.0)), ({ const Value t37624 = ({ Value t37618; t37618 = ({ const Value t37619 = get(get(world_22023, NM(104), SITE(24103)), NM(1527), SITE(24104)); if (t37619.none()) goto L37617; ({ const Value t37620[] = {({ const Value t37621 = world_22023; ({ const Value t37622[] = {Value((num(({ Value t37623 = get(t_22482, NM(103), SITE(24105)); add(t37623, get(t_22482, NM(101), SITE(24106))); })) / 2.0))}; invoke(t37621, NM(480), SITE(24107), t37622, uint32_t(1)); }); })}; invoke(t37619, NM(493), SITE(24108), t37620, uint32_t(1)); }); }); L37617: t37618; }); !t37624.none() ? t37624 : Value(60.0); }), Value(({ Value t37627 = ({ const Value t37625[] = {Value(X_22487), add(get(t_22482, NM(103), SITE(24109)), Value(50.0)), add(get(t_22482, NM(103), SITE(24110)), Value(95.0))}; call(G.ease_267, undefined, t37625, uint32_t(3)); }); (num(t37627) * num(({ const Value t37626[] = {Value((num(get(t_22482, NM(101), SITE(24111))) - X_22487)), Value(70.0), Value(115.0)}; call(G.ease_267, undefined, t37626, uint32_t(3)); }))); })), f2279(get(({ const Value t37629 = ({ const Value t37628[] = {world_22023}; call(G.ageOf_1840, undefined, t37628, uint32_t(1)); }); ({ const Value t37630[] = {Value(X_22487)}; invoke(t37629, NM(256), SITE(24112), t37630, uint32_t(1)); }); }), NM(168), SITE(24113))), f2279((truthy(({ const Value t37631 = global(NM(122), SITE(24114)); ({ const Value t37632[] = {own__22488}; invoke(t37631, NM(785), SITE(24115), t37632, uint32_t(1)); }); })) ? own__22488 : listed({Value(138.0), Value(134.0), Value(126.0)}))), Value(NAN), null, null, null}));
(void)({ Value t37637 = l_22486; ({ const Value t37636 = (less(get(l_22486, NM(1494), SITE(24119)), Value(0.01), 1) ? ({ Value t37633 = get(l_22486, NM(60), SITE(24116)); Value t37634 = get(l_22486, NM(129), SITE(24117)); Value t37635 = get(l_22486, NM(1526), SITE(24118)); f925(t37633, t37634, t37635, listed({Value(104.0), Value(100.0), Value(96.0)})); }) : null); set(t37637, NM(621), t37636, SITE(24120)); t37636; }); });
(void)({ const Value t37638 = get(m3_22485, NM(292), SITE(24121)); ({ const Value t37639[] = {Value(N8_22483), l_22486}; invoke(t37638, NM(76), SITE(24122), t37639, uint32_t(2)); }); });
return l_22486;
}
// ok2 85331
bool f2468(double X_23952, Box* near15_22173, Box* blocked_22179, Value bridges_22174, Box* stop2_22177, Box* tunnels_22175, Box* stations_22176) { Globals& G = *now_; 
return ((((!truthy(({ const Value t41291 = near15_22173->v; ({ const Value t41292[] = {Value(function(w2469, "", 1, {Value(X_23952)}, 2))}; invoke(t41291, NM(73), SITE(26154), t41292, uint32_t(1)); }); })) && !f2628(Value(X_23952), tunnels_22175, stations_22176)) && !truthy(({ const Value t41293 = bridges_22174; ({ const Value t41294[] = {Value(function(w2470, "", 1, {Value(X_23952)}, 2))}; invoke(t41293, NM(73), SITE(26155), t41294, uint32_t(1)); }); }))) && !truthy(({ const Value t41296 = stop2_22177->v; !truthy(t41296) ? t41296 : Value(({ double t41295 = std::fabs((X_23952 - num(get(stop2_22177->v, NM(103), SITE(26156))))); less(Value(t41295), add(get(G.STOP_1480, NM(123), SITE(26157)), Value(10.0)), 0); })); }))) && !truthy(({ const Value t41297 = near15_22173->v; ({ const Value t41298[] = {Value(function(w2471, "", 1, {Value(X_23952)}, 2))}; invoke(t41297, NM(73), SITE(26158), t41298, uint32_t(1)); }); })));
}
// mountain 85521
Value f2496(Value t_24072, Value world_22023, Box* X0_22157, Box* X1_22158, Box* L5_22079, Box* c2_22021, Box* PX_22057, Box* bot_22055, Box* ground8_22115, Box* PY_22058, Box* s2_22044, Box* pale2_22117, Box* v_22031, Box* smear_22123, Box* k_22041, Box* carX_22052, Box* f3_22042, Box* dz_22034, Box* yh_22054, Box* H0_22051, Box* now4_22104, Box* RG_22035, Box* ra_22074, Box* rb_22075, Box* rt_22076, Box* doy_22068) { Globals& G = *now_; 
double TZ2_24073 = 29.0;
Value a2_24074 = get(t_24072, NM(103), SITE(26313)); Value b_24075 = get(t_24072, NM(101), SITE(26314)); double xa_24077 = Jmax(num(X0_22157->v), (num(a2_24074) - 8.0)); double xb_24078 = Jmin(num(X1_22158->v), num(add(b_24075, Value(8.0))));
if ((xb_24078 <= xa_24077)) {
return undefined;
}
double n3_24079 = Jmax(2.0, std::ceil(((xb_24078 - xa_24077) / 2.5)));
Value top3_24080 = f2495(t_24072, X0_22157, X1_22158, PX_22057, PY_22058, world_22023, carX_22052, s2_22044, f3_22042, dz_22034, yh_22054, H0_22051); Value stone3_24081 = ({ const Value t41588[] = {({ const Value t41589 = L5_22079->v; ({ const Value t41590[] = {f2585(TX(1966), now4_22104, RG_22035, ra_22074, rb_22075, rt_22076, doy_22068)}; invoke(t41589, NM(193), SITE(26315), t41590, uint32_t(1)); }); }), G.BLACK8_2634, Value(0.62)}; call(G.mixc3_2555, undefined, t41588, uint32_t(3)); }); Value rock4_24082 = ({ const Value t41591[] = {stone3_24081}; call(G.css2_2554, undefined, t41591, uint32_t(1)); });
(void)({ const Value t41592 = c2_22021->v; invoke(t41592, NM(119), SITE(26316), nullptr, uint32_t(0)); });
(void)({ const Value t41593 = top3_24080; ({ const Value t41594[] = {Value(function(w2498, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22021), 0)}, 2))}; invoke(t41593, NM(21), SITE(26317), t41594, uint32_t(1)); }); });
(void)({ const Value t41595 = c2_22021->v; ({ const Value t41596[] = {f2571(Value(xb_24078), Value(TZ2_24073), carX_22052, s2_22044, f3_22042, dz_22034), add(bot_22055->v, Value(2.0))}; invoke(t41595, NM(276), SITE(26318), t41596, uint32_t(2)); }); });
(void)({ const Value t41597 = c2_22021->v; ({ const Value t41598[] = {f2571(Value(xa_24077), Value(TZ2_24073), carX_22052, s2_22044, f3_22042, dz_22034), add(bot_22055->v, Value(2.0))}; invoke(t41597, NM(276), SITE(26319), t41598, uint32_t(2)); }); });
(void)({ const Value t41599 = c2_22021->v; invoke(t41599, NM(277), SITE(26320), nullptr, uint32_t(0)); });
(void)({ const Value t41600 = rock4_24082; set(c2_22021->v, NM(27), t41600, SITE(26321)); t41600; });
(void)({ const Value t41601[] = {Value(function(w2499, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22021), 0)}, 2))}; call(G.row_1084, undefined, t41601, uint32_t(1)); });
(void)({ Value t41605 = c2_22021->v; ({ const Value t41604 = ({ const Value t41602[] = {({ const Value t41603[] = {stone3_24081, ground8_22115->v, Value(0.35)}; call(G.mixc3_2555, undefined, t41603, uint32_t(3)); }), Value(0.5)}; call(G.css2_2554, undefined, t41602, uint32_t(2)); }); set(t41605, NM(289), t41604, SITE(26322)); t41604; }); });
(void)({ const double t41606 = 1.2; set(c2_22021->v, NM(290), Value(t41606), SITE(26323)); t41606; });
(void)({ const Value t41607 = c2_22021->v; invoke(t41607, NM(119), SITE(26324), nullptr, uint32_t(0)); });
(void)({ const Value t41608 = top3_24080; ({ const Value t41609[] = {Value(function(w2500, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22021), 0)}, 2))}; invoke(t41608, NM(21), SITE(26325), t41609, uint32_t(1)); }); });
(void)({ const Value t41610 = c2_22021->v; invoke(t41610, NM(291), SITE(26326), nullptr, uint32_t(0)); });
(void)({ const Value t41611 = c2_22021->v; invoke(t41611, NM(35), SITE(26327), nullptr, uint32_t(0)); });
(void)({ const Value t41612 = c2_22021->v; invoke(t41612, NM(119), SITE(26328), nullptr, uint32_t(0)); });
(void)({ const Value t41613 = top3_24080; ({ const Value t41614[] = {Value(function(w2501, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22021), 0)}, 2))}; invoke(t41613, NM(21), SITE(26329), t41614, uint32_t(1)); }); });
(void)({ const Value t41615 = c2_22021->v; ({ const Value t41616[] = {f2571(Value(xb_24078), Value(TZ2_24073), carX_22052, s2_22044, f3_22042, dz_22034), add(bot_22055->v, Value(2.0))}; invoke(t41615, NM(276), SITE(26330), t41616, uint32_t(2)); }); });
(void)({ const Value t41617 = c2_22021->v; ({ const Value t41618[] = {f2571(Value(xa_24077), Value(TZ2_24073), carX_22052, s2_22044, f3_22042, dz_22034), add(bot_22055->v, Value(2.0))}; invoke(t41617, NM(276), SITE(26331), t41618, uint32_t(2)); }); });
(void)({ const Value t41619 = c2_22021->v; invoke(t41619, NM(277), SITE(26332), nullptr, uint32_t(0)); });
(void)({ const Value t41620 = c2_22021->v; invoke(t41620, NM(121), SITE(26333), nullptr, uint32_t(0)); });

double y02_24085 = (std::floor(((({ double t41621 = (num(f2497(s2_22044->v, world_22023)) - 4.0); (t41621 - f2503(s2_22044->v, world_22023, a2_24074)); }) + 7.0) / 1.15)) - 1.0);
(void)({ const Value t41622 = c2_22021->v; invoke(t41622, NM(119), SITE(26334), nullptr, uint32_t(0)); });
{ double y_24103 = (y02_24085 - 1.0);
for (; (y_24103 < (y02_24085 + 22.0)); (y_24103 = (y_24103 + 1.0))) {
{
if (less(({ const Value t41624[] = {get(world_22023, NM(492), SITE(26335)), Value(688.0), Value(y_24103)}; call(G.hash_268, undefined, t41624, uint32_t(3)); }), Value(0.4), 0)) {
continue;
}
{ double i_24104 = 0.0;
for (; (i_24104 <= n3_24079); (i_24104 = (i_24104 + 1.0))) {
{
double X_24105 = (xa_24077 + (((xb_24078 - xa_24077) * i_24104) / n3_24079));
(void)({ const Value t41626 = c2_22021->v; const Value t41627 = element(t41626, (truthy(i_24104) ? TX(257) : TX(258))); ({ const Value t41628[] = {f2571(Value(X_24105), Value(TZ2_24073), carX_22052, s2_22044, f3_22042, dz_22034), Value(f2502(y_24103, X_24105, PY_22058, world_22023, TZ2_24073, a2_24074, yh_22054, H0_22051, f3_22042, dz_22034))}; call(t41627, t41626, t41628, uint32_t(2)); }); });
}
} }
{ double i_24106 = n3_24079;
for (; (i_24106 >= 0.0); (i_24106 = (i_24106 - 1.0))) {
{
double X_24107 = (xa_24077 + (((xb_24078 - xa_24077) * i_24106) / n3_24079));
(void)({ const Value t41630 = c2_22021->v; ({ const Value t41631[] = {f2571(Value(X_24107), Value(TZ2_24073), carX_22052, s2_22044, f3_22042, dz_22034), Value(f2502(({ double t41633 = (y_24103 + 0.35); (t41633 + (0.6 * num(({ const Value t41632[] = {get(world_22023, NM(492), SITE(26336)), Value(689.0), Value(y_24103)}; call(G.hash_268, undefined, t41632, uint32_t(3)); })))); }), X_24107, PY_22058, world_22023, TZ2_24073, a2_24074, yh_22054, H0_22051, f3_22042, dz_22034))}; invoke(t41630, NM(276), SITE(26337), t41631, uint32_t(2)); }); });
}
} }
(void)({ const Value t41634 = c2_22021->v; invoke(t41634, NM(277), SITE(26338), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t41638 = c2_22021->v; ({ const Value t41637 = ({ const Value t41635[] = {({ const Value t41636[] = {stone3_24081, pale2_22117->v, Value(0.17)}; call(G.mixc3_2555, undefined, t41636, uint32_t(3)); }), Value(0.8)}; call(G.css2_2554, undefined, t41635, uint32_t(2)); }); set(t41638, NM(27), t41637, SITE(26339)); t41637; }); });
(void)({ const Value t41639 = c2_22021->v; invoke(t41639, NM(204), SITE(26340), nullptr, uint32_t(0)); });
(void)({ Value t41644 = c2_22021->v; ({ const Value t41643 = ({ const Value t41640[] = {({ const Value t41641[] = {get(L5_22079->v, NM(49), SITE(26341)), listed({Value(60.0), Value(72.0), Value(80.0)}), Value(0.5)}; call(G.mixc3_2555, undefined, t41641, uint32_t(3)); }), Value((0.28 * (1.0 - (0.5 * num(({ const Value t41642[] = {Value((num(v_22031->v) / 90.0))}; call(G.clamp4_264, undefined, t41642, uint32_t(1)); }))))))}; call(G.css2_2554, undefined, t41640, uint32_t(2)); }); set(t41644, NM(289), t41643, SITE(26342)); t41643; }); });
(void)({ const double t41645 = 0.7; set(c2_22021->v, NM(290), Value(t41645), SITE(26343)); t41645; });
(void)({ const Value t41646 = c2_22021->v; invoke(t41646, NM(119), SITE(26344), nullptr, uint32_t(0)); });
{ double y_24108 = (-3.0);
for (; (y_24108 < 8.0); (y_24108 = (y_24108 + 1.0))) {
{
bool pen7_24109 = false;
{ double i_24110 = 0.0;
for (; (i_24110 <= n3_24079); (i_24110 = (i_24110 + 1.0))) {
{
double X_24111 = (xa_24077 + (((xb_24078 - xa_24077) * i_24110) / n3_24079)); Value H7_24112 = ({ Value t41652 = ({ Value t41651 = ({ Value t41649 = add(f2497(s2_22044->v, world_22023), Value(9.0)); add(t41649, Value((y_24108 * 4.6))); }); add(t41651, Value((3.4 * num(({ const Value t41650[] = {get(world_22023, NM(492), SITE(26345)), Value((680.0 + y_24108)), Value((X_24111 / 46.0))}; call(G.noise_269, undefined, t41650, uint32_t(3)); }))))); }); add(t41652, Value((0.06 * (X_24111 - num(s2_22044->v))))); });
if (less(({ const Value t41653[] = {get(world_22023, NM(492), SITE(26346)), Value((690.0 + y_24108)), Value((X_24111 / 26.0))}; call(G.noise_269, undefined, t41653, uint32_t(3)); }), Value((-0.25)), 0)) {
{
(void)(pen7_24109 = false);
continue;
}
}
Value p_24113 = listed({f2571(Value(X_24111), Value(TZ2_24073), carX_22052, s2_22044, f3_22042, dz_22034), Value(f2572(H7_24112, Value(TZ2_24073), yh_22054, H0_22051, f3_22042, dz_22034))});
if (pen7_24109) { (void)({ const Value t41654 = c2_22021->v; ({ Arr* t41655 = array(1); spread(t41655, p_24113); const Value t41655r = invoke(t41654, NM(276), SITE(26347), t41655->a, uint32_t(t41655->n)); keep(t41655); t41655r; }); });
 } else { (void)({ const Value t41656 = c2_22021->v; ({ Arr* t41657 = array(1); spread(t41657, p_24113); const Value t41657r = invoke(t41656, NM(326), SITE(26348), t41657->a, uint32_t(t41657->n)); keep(t41657); t41657r; }); });
 }
(void)(pen7_24109 = true);
}
} }
}
} }
(void)({ const Value t41658 = c2_22021->v; invoke(t41658, NM(291), SITE(26349), nullptr, uint32_t(0)); });
(void)({ const Value t41659 = c2_22021->v; invoke(t41659, NM(40), SITE(26350), nullptr, uint32_t(0)); });
double ia_24086 = Jmax(num(a2_24074), num(X0_22157->v)); double ib_24087 = Jmin(num(b_24075), num(X1_22158->v));
if ((ib_24087 <= ia_24086)) {
return undefined;
}
double q2_24088 = Jmax(2.0, std::ceil(((ib_24087 - ia_24086) / 4.0))); double roof6_24089 = 6.2;
(void)({ const Value t41660 = c2_22021->v; invoke(t41660, NM(119), SITE(26351), nullptr, uint32_t(0)); });
{ double i_24114 = 0.0;
for (; (i_24114 <= q2_24088); (i_24114 = (i_24114 + 1.0))) {
{
double X_24115 = (ia_24086 + (((ib_24087 - ia_24086) * i_24114) / q2_24088));
(void)({ const Value t41662 = c2_22021->v; ({ const Value t41663[] = {f2571(Value(X_24115), Value(TZ2_24073), carX_22052, s2_22044, f3_22042, dz_22034), Value(f2572(add(({ const Value t41664 = world_22023; ({ const Value t41665[] = {Value(X_24115)}; invoke(t41664, NM(42), SITE(26352), t41665, uint32_t(1)); }); }), Value(roof6_24089)), Value(TZ2_24073), yh_22054, H0_22051, f3_22042, dz_22034))}; invoke(t41662, NM(276), SITE(26353), t41663, uint32_t(2)); }); });
}
} }
{ double i_24116 = q2_24088;
for (; (i_24116 >= 0.0); (i_24116 = (i_24116 - 1.0))) {
{
double X_24117 = (ia_24086 + (((ib_24087 - ia_24086) * i_24116) / q2_24088));
(void)({ const Value t41667 = c2_22021->v; ({ const Value t41668[] = {f2571(Value(X_24117), Value(TZ2_24073), carX_22052, s2_22044, f3_22042, dz_22034), Value(f2572(Value((num(({ const Value t41669 = world_22023; ({ const Value t41670[] = {Value(X_24117)}; invoke(t41669, NM(42), SITE(26354), t41670, uint32_t(1)); }); })) - 0.4)), Value(TZ2_24073), yh_22054, H0_22051, f3_22042, dz_22034))}; invoke(t41667, NM(276), SITE(26355), t41668, uint32_t(2)); }); });
}
} }
(void)({ const Value t41671 = c2_22021->v; invoke(t41671, NM(277), SITE(26356), nullptr, uint32_t(0)); });
Value warm16_24090 = ((Jmod(num(get(t_24072, NM(85), SITE(26357))), 2.0) < 1.0) ? listed({Value(240.0), Value(178.0), Value(84.0)}) : listed({Value(206.0), Value(220.0), Value(224.0)}));
(void)({ Value t41675 = c2_22021->v; ({ const Value t41674 = ({ const Value t41672[] = {({ const Value t41673[] = {listed({Value(14.0), Value(17.0), Value(19.0)}), warm16_24090, Value(0.13)}; call(G.mixc3_2555, undefined, t41673, uint32_t(3)); })}; call(G.css2_2554, undefined, t41672, uint32_t(1)); }); set(t41675, NM(27), t41674, SITE(26358)); t41674; }); });
(void)({ const Value t41676 = c2_22021->v; invoke(t41676, NM(204), SITE(26359), nullptr, uint32_t(0)); });
(void)({ Value t41680 = c2_22021->v; ({ const Value t41679 = ({ const Value t41677[] = {({ const Value t41678[] = {get(L5_22079->v, NM(49), SITE(26360)), warm16_24090, Value(0.3)}; call(G.mixc3_2555, undefined, t41678, uint32_t(3)); }), Value(0.9)}; call(G.css2_2554, undefined, t41677, uint32_t(2)); }); set(t41680, NM(289), t41679, SITE(26361)); t41679; }); });
(void)({ const double t41681 = 1.0; set(c2_22021->v, NM(290), Value(t41681), SITE(26362)); t41681; });
(void)({ const Value t41682 = c2_22021->v; invoke(t41682, NM(291), SITE(26363), nullptr, uint32_t(0)); });
{
Value K2_24118 = ({ const Value t41683[] = {world_22023, t_24072}; call(G.kitOf3_1017, undefined, t41683, uint32_t(2)); }); double still13_24119 = (1.0 / (1.0 + Jpow((num(v_22031->v) / 22.0), 2.0)));
if (truthy(get(K2_24118, NM(1223), SITE(26364)))) {
(void)f2505(0.95, 2.6, ({ const Value t41684[] = {get(K2_24118, NM(1223), SITE(26365)), warm16_24090, Value(0.35)}; call(G.mixc3_2555, undefined, t41684, uint32_t(3)); }), 0.17, c2_22021, q2_24088, ia_24086, ib_24087, PX_22057, TZ2_24073, PY_22058, carX_22052, s2_22044, f3_22042, dz_22034, world_22023, yh_22054, H0_22051);
}
(void)f2505(0.0, 0.95, G.BLACK8_2634, 0.22, c2_22021, q2_24088, ia_24086, ib_24087, PX_22057, TZ2_24073, PY_22058, carX_22052, s2_22044, f3_22042, dz_22034, world_22023, yh_22054, H0_22051);
if (truthy(get(K2_24118, NM(49), SITE(26366)))) {
(void)f2505(0.95, 1.12, get(K2_24118, NM(49), SITE(26367)), 0.3, c2_22021, q2_24088, ia_24086, ib_24087, PX_22057, TZ2_24073, PY_22058, carX_22052, s2_22044, f3_22042, dz_22034, world_22023, yh_22054, H0_22051);
}
(void)f2505(2.58, 2.7, listed({Value(150.0), Value(154.0), Value(154.0)}), 0.16, c2_22021, q2_24088, ia_24086, ib_24087, PX_22057, TZ2_24073, PY_22058, carX_22052, s2_22044, f3_22042, dz_22034, world_22023, yh_22054, H0_22051);
{ double n4_24141 = Jmax(1.0, std::ceil(({ double t41686 = (ia_24086 - num(a2_24074)); (t41686 / num(get(K2_24118, NM(590), SITE(26368)))); })));
for (; less(add(a2_24074, Value(({ double t41687 = n4_24141; (t41687 * num(get(K2_24118, NM(590), SITE(26369)))); }))), Value(ib_24087), 0); (n4_24141 = (n4_24141 + 1.0))) {
{
Value X_24142 = add(a2_24074, Value(({ double t41688 = n4_24141; (t41688 * num(get(K2_24118, NM(590), SITE(26370)))); })));
(void)({ Value t41689 = add(X_24142, Value(0.16)); f2506(X_24142, t41689, 0.0, Value(roof6_24089), G.BLACK8_2634, (0.55 * (0.35 + (0.65 * still13_24119))), PX_22057, TZ2_24073, smear_22123, k_22041, PY_22058, c2_22021, carX_22052, s2_22044, f3_22042, dz_22034, world_22023, yh_22054, H0_22051); });
if (truthy(double(i32(n4_24141) & i32(1.0)))) {
(void)({ double t41690 = Jmin(ib_24087, num(add(X_24142, get(K2_24118, NM(590), SITE(26371))))); f2506(X_24142, Value(t41690), 0.95, Value(2.6), G.BLACK8_2634, 0.07, PX_22057, TZ2_24073, smear_22123, k_22041, PY_22058, c2_22021, carX_22052, s2_22044, f3_22042, dz_22034, world_22023, yh_22054, H0_22051); });
}
}
} }
for (Walk t41691(f379(world_22023, t_24072, (ia_24086 - 3.0), (ib_24087 + 3.0), K2_24118)); t41691.next();) { Value g_24143 = t41691.now();
{
if (less(get(g_24143, NM(271), SITE(26372)), Value(0.0), 1)) {
continue;
}
Value N8_24144 = ({ const Value t41692[] = {g_24143}; call(G.niche_1019, undefined, t41692, uint32_t(1)); });
if (truthy(N8_24144)) {
{
bool green5_24145 = equal(get(g_24143, NM(478), SITE(26373)), TX(490));
(void)({ double t41695 = ({ Value t41693 = get(g_24143, NM(477), SITE(26374)); (num(t41693) - num(get(N8_24144, NM(295), SITE(26375)))); }); Value t41696 = ({ Value t41694 = get(g_24143, NM(477), SITE(26376)); add(t41694, get(N8_24144, NM(295), SITE(26377))); }); Value t41697 = get(N8_24144, NM(227), SITE(26378)); f2506(Value(t41695), t41696, 0.15, t41697, (green5_24145 ? listed({Value(58.0), Value(146.0), Value(96.0)}) : listed({Value(226.0), Value(218.0), Value(194.0)})), 0.92, PX_22057, TZ2_24073, smear_22123, k_22041, PY_22058, c2_22021, carX_22052, s2_22044, f3_22042, dz_22034, world_22023, yh_22054, H0_22051); });
(void)({ double t41698 = (num(get(g_24143, NM(477), SITE(26379))) - (green5_24145 ? 0.6 : 0.9)); Value t41699 = add(get(g_24143, NM(477), SITE(26380)), Value((green5_24145 ? 0.6 : 0.0))); f2506(Value(t41698), t41699, (green5_24145 ? 0.15 : 0.9), Value((green5_24145 ? 2.15 : 1.95)), (green5_24145 ? listed({Value(30.0), Value(108.0), Value(66.0)}) : get(K2_24118, NM(1573), SITE(26381))), 0.95, PX_22057, TZ2_24073, smear_22123, k_22041, PY_22058, c2_22021, carX_22052, s2_22044, f3_22042, dz_22034, world_22023, yh_22054, H0_22051); });
(void)({ double t41700 = (num(get(g_24143, NM(477), SITE(26382))) - 0.8); Value t41701 = add(get(g_24143, NM(477), SITE(26383)), Value(0.8)); f2506(Value(t41700), t41701, 2.7, Value(3.3), (green5_24145 ? listed({Value(40.0), Value(160.0), Value(94.0)}) : listed({Value(236.0), Value(122.0), Value(36.0)})), 1.0, PX_22057, TZ2_24073, smear_22123, k_22041, PY_22058, c2_22021, carX_22052, s2_22044, f3_22042, dz_22034, world_22023, yh_22054, H0_22051); });
if (((still13_24119 > 0.3) && less(k_22041->v, Value(6.0), 1))) {
{
Value G22_24146 = ({ const Value t41702[] = {(green5_24145 ? get(K2_24118, NM(653), SITE(26384)) : get(K2_24118, NM(1574), SITE(26385)))}; call(G.strokes_1022, undefined, t41702, uint32_t(1)); }); double z_24147 = (0.38 * num(k_22041->v)); double x02_24148 = ({ Value t41703 = f2571(get(g_24143, NM(477), SITE(26386)), Value(TZ2_24073), carX_22052, s2_22044, f3_22042, dz_22034); (num(t41703) - ((num(get(G22_24146, NM(4), SITE(26387))) * z_24147) / 2.0)); }); double y03_24149 = ({ double t41704 = f2572(f2504(get(g_24143, NM(477), SITE(26388)), world_22023), Value(TZ2_24073), yh_22054, H0_22051, f3_22042, dz_22034); (t41704 - (2.81 * num(k_22041->v))); });
(void)({ Value t41707 = c2_22021->v; ({ const Value t41706 = ({ const Value t41705[] = {listed({Value(240.0), Value(246.0), Value(240.0)}), Value(((still13_24119 - 0.3) / 0.7))}; call(G.css2_2554, undefined, t41705, uint32_t(2)); }); set(t41707, NM(289), t41706, SITE(26389)); t41706; }); });
(void)({ const Value t41708 = TX(241); set(c2_22021->v, NM(325), t41708, SITE(26390)); t41708; });
for (Walk t41709(get(G22_24146, NM(117), SITE(26391))); t41709.next();) { const Value t41710 = listOf(t41709.now()); Value ax2_24150 = element(t41710, 0.0); Value ay2_24151 = element(t41710, 1.0); Value bx4_24152 = element(t41710, 2.0); Value by3_24153 = element(t41710, 3.0); Value th2_24154 = element(t41710, 4.0);
{
(void)({ Value t41712 = c2_22021->v; ({ const double t41711 = Jmax(0.6, (num(th2_24154) * z_24147)); set(t41712, NM(290), Value(t41711), SITE(26392)); t41711; }); });
(void)({ const Value t41713 = c2_22021->v; invoke(t41713, NM(119), SITE(26393), nullptr, uint32_t(0)); });
(void)({ const Value t41714 = c2_22021->v; ({ const Value t41715[] = {Value((x02_24148 + (num(ax2_24150) * z_24147))), Value((y03_24149 - (num(ay2_24151) * z_24147)))}; invoke(t41714, NM(326), SITE(26394), t41715, uint32_t(2)); }); });
(void)({ const Value t41716 = c2_22021->v; ({ const Value t41717[] = {Value((x02_24148 + (num(bx4_24152) * z_24147))), Value((y03_24149 - (num(by3_24153) * z_24147)))}; invoke(t41716, NM(276), SITE(26395), t41717, uint32_t(2)); }); });
(void)({ const Value t41718 = c2_22021->v; invoke(t41718, NM(291), SITE(26396), nullptr, uint32_t(0)); });
}
}
}
}
}
} else {
{
(void)({ double t41719 = (num(get(g_24143, NM(477), SITE(26397))) - 0.5); Value t41720 = add(get(g_24143, NM(477), SITE(26398)), Value(0.5)); f2506(Value(t41719), t41720, 0.75, Value(1.75), listed({Value(186.0), Value(46.0), Value(34.0)}), 0.95, PX_22057, TZ2_24073, smear_22123, k_22041, PY_22058, c2_22021, carX_22052, s2_22044, f3_22042, dz_22034, world_22023, yh_22054, H0_22051); });
if (truthy(get(K2_24118, NM(133), SITE(26399)))) {
(void)({ double t41721 = (num(get(g_24143, NM(477), SITE(26400))) - 0.12); Value t41722 = add(get(g_24143, NM(477), SITE(26401)), Value(0.12)); f2506(Value(t41721), t41722, 1.86, Value(2.06), listed({Value(255.0), Value(84.0), Value(64.0)}), 1.0, PX_22057, TZ2_24073, smear_22123, k_22041, PY_22058, c2_22021, carX_22052, s2_22044, f3_22042, dz_22034, world_22023, yh_22054, H0_22051); });
}
}
}
}
}
if (truthy(get(K2_24118, NM(1575), SITE(26402)))) {
{ double n4_24155 = Jmax(1.0, std::ceil(({ double t41724 = (ia_24086 - num(a2_24074)); (t41724 / num(get(K2_24118, NM(1575), SITE(26403)))); })));
for (; less(add(a2_24074, Value(({ double t41725 = n4_24155; (t41725 * num(get(K2_24118, NM(1575), SITE(26404)))); }))), Value(ib_24087), 0); (n4_24155 = (n4_24155 + 1.0))) {
(void)({ Value t41728 = add(a2_24074, Value(({ double t41726 = n4_24155; (t41726 * num(get(K2_24118, NM(1575), SITE(26405)))); }))); Value t41729 = add(add(a2_24074, Value(({ double t41727 = n4_24155; (t41727 * num(get(K2_24118, NM(1575), SITE(26406)))); }))), Value(0.22)); f2506(t41728, t41729, 0.16, Value(0.34), listed({Value(255.0), Value(232.0), Value(180.0)}), 0.95, PX_22057, TZ2_24073, smear_22123, k_22041, PY_22058, c2_22021, carX_22052, s2_22044, f3_22042, dz_22034, world_22023, yh_22054, H0_22051); });
} }
}
if (truthy(get(K2_24118, NM(54), SITE(26407)))) {
{ double n4_24156 = Jmax(0.0, std::ceil((({ double t41731 = (ia_24086 - num(a2_24074)); (t41731 / num(get(K2_24118, NM(54), SITE(26408)))); }) - 0.5)));
for (; less(add(add(a2_24074, Value(({ double t41732 = (n4_24156 + 0.5); (t41732 * num(get(K2_24118, NM(54), SITE(26409)))); }))), Value(4.0)), Value(ib_24087), 0); (n4_24156 = (n4_24156 + 1.0))) {
{
Value X_24157 = add(a2_24074, Value(({ double t41733 = (n4_24156 + 0.5); (t41733 * num(get(K2_24118, NM(54), SITE(26410)))); })));
if (less(add(X_24157, Value(40.0)), b_24075, 1)) {
continue;
}
(void)({ Value t41734 = add(X_24157, Value(3.8)); f2506(X_24157, t41734, 4.4, Value(5.3), listed({Value(70.0), Value(74.0), Value(74.0)}), 0.9, PX_22057, TZ2_24073, smear_22123, k_22041, PY_22058, c2_22021, carX_22052, s2_22044, f3_22042, dz_22034, world_22023, yh_22054, H0_22051); });
(void)({ Value t41735 = add(X_24157, Value(0.3)); Value t41736 = add(X_24157, Value(3.5)); f2506(t41735, t41736, 5.05, Value(5.2), listed({Value(120.0), Value(124.0), Value(124.0)}), 0.5, PX_22057, TZ2_24073, smear_22123, k_22041, PY_22058, c2_22021, carX_22052, s2_22044, f3_22042, dz_22034, world_22023, yh_22054, H0_22051); });
}
} }
}
}
double calm2_24091 = (1.0 / (1.0 + Jpow((num(v_22031->v) / 14.0), 2.0))); double gap3_24092 = 12.0;
(void)({ Value t41739 = c2_22021->v; ({ const Value t41738 = ({ const Value t41737[] = {warm16_24090, Value((0.9 - (0.35 * (1.0 - calm2_24091))))}; call(G.css2_2554, undefined, t41737, uint32_t(2)); }); set(t41739, NM(27), t41738, SITE(26411)); t41738; }); });
(void)({ Value t41742 = c2_22021->v; ({ const Value t41741 = ({ const Value t41740[] = {warm16_24090, Value(((0.16 * calm2_24091) + 0.02))}; call(G.css2_2554, undefined, t41740, uint32_t(2)); }); set(t41742, NM(289), t41741, SITE(26412)); t41741; }); });
{ double X_24158 = (std::ceil((ia_24086 / gap3_24092)) * gap3_24092);
for (; (X_24158 < ib_24087); (void)(X_24158 = (X_24158 + gap3_24092))) {
{
Value x_24159 = f2571(Value(X_24158), Value(TZ2_24073), carX_22052, s2_22044, f3_22042, dz_22034); double y_24160 = f2572(Value((num(add(({ const Value t41744 = world_22023; ({ const Value t41745[] = {Value(X_24158)}; invoke(t41744, NM(42), SITE(26413), t41745, uint32_t(1)); }); }), Value(roof6_24089))) - 0.7)), Value(TZ2_24073), yh_22054, H0_22051, f3_22042, dz_22034); double W9_24161 = ({ double t41747 = (gap3_24092 * num(k_22041->v)); Jmin(t41747, ({ double t41746 = ((2.2 * num(k_22041->v)) * 0.5); (t41746 + ((num(smear_22123->v) * num(k_22041->v)) * 2.2)); })); });
(void)({ Value t41749 = c2_22021->v; ({ const double t41748 = (1.0 / (1.0 + ((W9_24161 / ((9.0 * num(k_22041->v)) / 6.0)) * 0.35))); set(t41749, NM(30), Value(t41748), SITE(26414)); t41748; }); });
(void)({ const Value t41750 = c2_22021->v; ({ const Value t41751[] = {Value((num(x_24159) - (W9_24161 / 2.0))), Value(y_24160), Value(W9_24161), Value(1.4)}; invoke(t41750, NM(46), SITE(26415), t41751, uint32_t(4)); }); });
(void)({ const double t41752 = calm2_24091; set(c2_22021->v, NM(30), Value(t41752), SITE(26416)); t41752; });
Value g_24162 = ({ const Value t41753 = c2_22021->v; ({ const Value t41754[] = {x_24159, Value(y_24160), Value(0.0), x_24159, Value(y_24160), Value((5.6 * num(k_22041->v)))}; invoke(t41753, NM(44), SITE(26417), t41754, uint32_t(6)); }); });
(void)({ const Value t41755 = g_24162; ({ const Value t41756[] = {Value(0.0), ({ const Value t41757[] = {warm16_24090, Value(0.2)}; call(G.css2_2554, undefined, t41757, uint32_t(2)); })}; invoke(t41755, NM(45), SITE(26418), t41756, uint32_t(2)); }); });
(void)({ const Value t41758 = g_24162; ({ const Value t41759[] = {Value(1.0), ({ const Value t41760[] = {warm16_24090, Value(0.0)}; call(G.css2_2554, undefined, t41760, uint32_t(2)); })}; invoke(t41758, NM(45), SITE(26419), t41759, uint32_t(2)); }); });
Value old3_24163 = get(c2_22021->v, NM(27), SITE(26420));
(void)({ const Value t41761 = g_24162; set(c2_22021->v, NM(27), t41761, SITE(26421)); t41761; });
(void)({ const Value t41762 = c2_22021->v; ({ const Value t41763[] = {Value((num(x_24159) - (5.6 * num(k_22041->v)))), Value(y_24160), Value((11.2 * num(k_22041->v))), Value(((roof6_24089 - 0.7) * num(k_22041->v)))}; invoke(t41762, NM(46), SITE(26422), t41763, uint32_t(4)); }); });
(void)({ const Value t41764 = old3_24163; set(c2_22021->v, NM(27), t41764, SITE(26423)); t41764; });
}
} }
(void)({ const double t41765 = 1.0; set(c2_22021->v, NM(30), Value(t41765), SITE(26424)); t41765; });
for (Walk t41766(listed({listed({a2_24074, Value(1.0)}), listed({b_24075, Value((-1.0))})})); t41766.next();) { const Value t41767 = listOf(t41766.now()); Value X_24164 = element(t41767, 0.0); Value d_24165 = element(t41767, 1.0);
if ((less(X_24164, X0_22157->v, 1) && less(X_24164, X1_22158->v, 0))) {
{
Value x_24166 = f2571(X_24164, Value(TZ2_24073), carX_22052, s2_22044, f3_22042, dz_22034); double y_24167 = f2572(({ const Value t41768 = world_22023; ({ const Value t41769[] = {X_24164}; invoke(t41768, NM(42), SITE(26425), t41769, uint32_t(1)); }); }), Value(TZ2_24073), yh_22054, H0_22051, f3_22042, dz_22034);
(void)({ Value t41773 = c2_22021->v; ({ const Value t41772 = ({ const Value t41770[] = {({ const Value t41771[] = {get(L5_22079->v, NM(104), SITE(26426)), get(L5_22079->v, NM(49), SITE(26427)), Value(0.45)}; call(G.mixc3_2555, undefined, t41771, uint32_t(3)); })}; call(G.css2_2554, undefined, t41770, uint32_t(1)); }); set(t41773, NM(27), t41772, SITE(26428)); t41772; }); });
(void)({ const Value t41774 = c2_22021->v; ({ const Value t41775[] = {(less(d_24165, Value(0.0), 1) ? Value((num(x_24166) - (0.9 * num(k_22041->v)))) : x_24166), Value((y_24167 - ((roof6_24089 + 1.6) * num(k_22041->v)))), Value((0.9 * num(k_22041->v))), Value(((roof6_24089 + 1.6) * num(k_22041->v)))}; invoke(t41774, NM(46), SITE(26429), t41775, uint32_t(4)); }); });
}
}
}
return undefined;
}
// slab4 85614
Value f2506(Value X0__24132, Value X1__24133, double h0_24134, Value h1_24135, Value col_24136, double al_24137, Box* PX_22057, double TZ2_24073, Box* smear_22123, Box* k_22041, Box* PY_22058, Box* c2_22021, Box* carX_22052, Box* s2_22044, Box* f3_22042, Box* dz_22034, Value world_22023, Box* yh_22054, Box* H0_22051) { Globals& G = *now_; 
double x02_24138 = ({ Value t41809 = f2571(X0__24132, Value(TZ2_24073), carX_22052, s2_22044, f3_22042, dz_22034); (num(t41809) - ((num(smear_22123->v) * num(k_22041->v)) * 0.35)); }); Value x12_24139 = ({ Value t41810 = f2571(X1__24133, Value(TZ2_24073), carX_22052, s2_22044, f3_22042, dz_22034); add(t41810, Value(((num(smear_22123->v) * num(k_22041->v)) * 0.35))); }); double y_24140 = f2572(f2504(Value((num(add(X0__24132, X1__24133)) / 2.0)), world_22023), Value(TZ2_24073), yh_22054, H0_22051, f3_22042, dz_22034);
(void)({ Value t41815 = c2_22021->v; ({ const Value t41814 = ({ const Value t41811[] = {col_24136, Value(({ double t41813 = (al_24137 * ({ Value t41812 = f2571(X1__24133, Value(TZ2_24073), carX_22052, s2_22044, f3_22042, dz_22034); (num(t41812) - num(f2571(X0__24132, Value(TZ2_24073), carX_22052, s2_22044, f3_22042, dz_22034))); })); (t41813 / Jpow(Jmax(0.01, (num(x12_24139) - x02_24138)), 1.0)); }))}; call(G.css2_2554, undefined, t41811, uint32_t(2)); }); set(t41815, NM(27), t41814, SITE(26442)); t41814; }); });
(void)({ const Value t41816 = c2_22021->v; ({ const Value t41817[] = {Value(x02_24138), Value((y_24140 - (num(h1_24135) * num(k_22041->v)))), Value((num(x12_24139) - x02_24138)), Value(((num(h1_24135) - h0_24134) * num(k_22041->v)))}; invoke(t41816, NM(46), SITE(26443), t41817, uint32_t(4)); }); });
return undefined;
}
// laneTxt 85740
Value f2512(Value t_24202, Value x_24203, Value y_24204, Value col_24205, Value size2_24206, Value w2_24207, Box* c2_22021) { Globals& G = *now_; 
(void)({ Value t41922 = c2_22021->v; ({ const Value t41921 = ({ const Value t41920[] = {size2_24206, w2_24207}; call(G.F_31, undefined, t41920, uint32_t(2)); }); set(t41922, NM(26), t41921, SITE(26495)); t41921; }); });
(void)({ const Value t41923 = TX(11); set(c2_22021->v, NM(31), t41923, SITE(26496)); t41923; });
(void)({ const Value t41924 = col_24205; set(c2_22021->v, NM(27), t41924, SITE(26497)); t41924; });
(void)({ const Value t41925 = c2_22021->v; ({ const Value t41926[] = {t_24202, x_24203, y_24204}; invoke(t41925, NM(33), SITE(26498), t41926, uint32_t(3)); }); });
(void)({ const Value t41927 = TX(13); set(c2_22021->v, NM(31), t41927, SITE(26499)); t41927; });
return undefined;
}
Value w2512(const Call& c) { (void)c; Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2512(c[0], c[1], c[2], c[3], c[4], c[5], c2_22021)); }
// low9 86384
Value f2564(Value X_24601, Value A4_24586, Value B15_24587, Value world_22023) { Globals& G = *now_; 
return ({ const Value t43039[] = {Value(({ double t43042 = ({ double t43040 = (num(X_24601) - num(A4_24586)); Jmin(t43040, (num(B15_24587) - num(X_24601))); }); (t43042 + (1.6 * num(({ const Value t43041[] = {get(world_22023, NM(492), SITE(27197)), Value(745.0), Value((num(X_24601) * 0.9))}; call(G.noise_269, undefined, t43041, uint32_t(3)); })))); })), Value(0.4), Value(9.0)}; call(G.ease_267, undefined, t43039, uint32_t(3)); });
}
// seaAt 82003
bool f2610(Value X_24728, Box* land2_22039, Value world_22023, Box* RG_22035) { 
if (f2609(X_24728, world_22023, RG_22035)) {
return true;
}
for (Walk t43174(({ const Value t43179 = ({ Value t43177; t43177 = ({ const Value t43178 = get(land2_22039->v, NM(1465), SITE(27256)); if (t43178.none()) goto L43176; get(t43178, NM(1421), SITE(27257)); }); L43176: t43177; }); truthy(t43179) ? t43179 : Value(array()); })); t43174.next();) { const Value t43175 = listOf(t43174.now()); Value a2_24729 = element(t43175, 0.0); Value b_24730 = element(t43175, 1.0);
if ((less(X_24728, a2_24729, 3) && less(X_24728, b_24730, 2))) {
return true;
}
}
return false;
}
Value w2610(const Call& c) { (void)c; Box* land2_22039 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_22023 = c.fn->held_()[1]; Box* RG_22035 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2610(c[0], land2_22039, world_22023, RG_22035)); }
// function 86474
Value w2690(const Call& c) { Globals& G = *now_; (void)c;   const Value mid6_25136 = c.fn->held_()[0]; const Value reach9_25129 = c.fn->held_()[1];  Value q2_25159 = c[0]; const Value t43658 = listOf(c[1]); Value p2_25160 = element(t43658, 0.0); Value r4_25161 = element(t43658, 1.0); Value e_25162 = element(t43658, 2.0); 
return add(q2_25159, Value((num(e_25162) * num(({ const Value t43659[] = {Value((1.15 - ({ double t43660 = std::fabs((num(p2_25160) - num(mid6_25136))); (t43660 / (0.45 * num(add(r4_25161, reach9_25129)))); })))}; call(G.clamp4_264, undefined, t43659, uint32_t(1)); })))));
}
// function 91201
Value w2806(const Call& c) { (void)c;   const Value l_25830 = c.fn->held_()[0]; Box* i_25833 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_25836 = c[0]; 
return Value((((!equal(q2_25836, element(l_25830, (num(i_25833->v) - 1.0))) && !equal(q2_25836, element(l_25830, (num(i_25833->v) - 2.0)))) && !equal(q2_25836, element(l_25830, add(i_25833->v, Value(1.0))))) && !equal(q2_25836, element(l_25830, add(i_25833->v, Value(2.0))))));
}
// r4 91709
Value f2841(double q2_26126, Value sd_26108, Box* g_26117, Value n3_26098) { Globals& G = *now_; 
return ({ const Value t45701[] = {sd_26108, Value((1800.0 + q2_26126)), g_26117->v, n3_26098}; call(G.hash_268, undefined, t45701, uint32_t(4)); });
}
// suburbWall 92300
Value f2903(Value K2_26484) { Globals& G = *now_; 
double z_26485 = 92.0; double m3_26486 = ({ Value t46489 = get(K2_26484, NM(116), SITE(29403)); (num(t46489) / num(add(Value(z_26485), get(K2_26484, NM(587), SITE(29404))))); }); Value sd_26487 = get(get(K2_26484, NM(500), SITE(29405)), NM(492), SITE(29406)); double G22_26488 = 23.0; Value xl_26489 = ({ const Value t46490 = K2_26484; ({ const Value t46491[] = {get(K2_26484, NM(103), SITE(29407)), Value(z_26485)}; invoke(t46490, NM(592), SITE(29408), t46491, uint32_t(2)); }); }); double a2_26490 = (std::floor((({ Value t46492 = get(K2_26484, NM(103), SITE(29409)); (num(t46492) - ((num(xl_26489) - num(get(get(K2_26484, NM(476), SITE(29410)), NM(7), SITE(29411)))) / m3_26486)); }) / G22_26488)) - 1.0); double b_26491 = std::ceil((num(({ Value t46493 = get(K2_26484, NM(103), SITE(29412)); add(t46493, Value(((num(get(K2_26484, NM(595), SITE(29413))) - num(xl_26489)) / m3_26486))); })) / G22_26488)); Value on14_26492 = ({ const Value t46494[] = {K2_26484, TX(2136)}; call(G.share3_2893, undefined, t46494, uint32_t(2)); });
{ Box* i_26493 = box(Value(a2_26490));
for (bool t46495 = false;; t46495 = true) { if (t46495) { i_26493 = box(i_26493->v); (i_26493->v = Value((num(i_26493->v) + 1.0)));
 } if (!less(i_26493->v, Value(b_26491), 2)) break;
{
double X_26494 = (num(i_26493->v) * G22_26488);
if (truthy(({ const bool t46503 = ((less(({ const Value t46496[] = {Value(X_26494)}; call(on14_26492, undefined, t46496, uint32_t(1)); }), Value(0.5), 0) || !truthy(({ const Value t46497 = get(K2_26484, NM(450), SITE(29414)); ({ const Value t46498[] = {Value(function(w2904, "", 1, {Value(X_26494), Value(G22_26488)}, 2))}; invoke(t46497, NM(73), SITE(29415), t46498, uint32_t(1)); }); }))) || !truthy(({ const Value t46499 = K2_26484; ({ const Value t46500[] = {Value(X_26494), Value(40.0)}; invoke(t46499, NM(598), SITE(29416), t46500, uint32_t(2)); }); }))); t46503 ? Value(t46503) : ({ const Value t46501 = get(K2_26484, NM(450), SITE(29417)); ({ const Value t46502[] = {Value(function(w2905, "", 1, {Value(X_26494), Value(G22_26488)}, 2))}; invoke(t46501, NM(73), SITE(29418), t46502, uint32_t(1)); }); }); }))) {
continue;
}
Value r4_26495 = Value(function(w2906, "r4", 1, {sd_26487, Value(reinterpret_cast<uint64_t>(i_26493), 0)}, 2)); Value P15_26496 = ({ const Value t46504 = global(NM(50), SITE(29419)); ({ const Value t46505[] = {f477(K2_26484, made(SHAPE(88), {({ const Value t46506 = K2_26484; ({ const Value t46507[] = {Value(X_26494), Value(z_26485)}; invoke(t46506, NM(592), SITE(29420), t46507, uint32_t(2)); }); }), add(({ const Value t46508 = K2_26484; ({ const Value t46509[] = {({ const Value t46510 = get(K2_26484, NM(104), SITE(29421)); ({ const Value t46511[] = {Value((X_26494 + (G22_26488 / 2.0))), Value(z_26485)}; invoke(t46510, NM(81), SITE(29422), t46511, uint32_t(2)); }); }), Value(z_26485)}; invoke(t46508, NM(593), SITE(29423), t46509, uint32_t(2)); }); }), Value(2.0)), Value(m3_26486), ({ const Value t46512[] = {K2_26484, Value(z_26485)}; call(G.near23_2756, undefined, t46512, uint32_t(2)); }), ({ const Value t46513 = K2_26484; ({ const Value t46514[] = {get(K2_26484, NM(49), SITE(29424)), Value(0.5)}; invoke(t46513, NM(555), SITE(29425), t46514, uint32_t(2)); }); }), r4_26495}), undefined), made(SHAPE(507), {K2_26484})}; invoke(t46504, NM(55), SITE(29426), t46505, uint32_t(2)); }); });
if (less(f2906(Value(0.0), sd_26487, i_26493), Value(0.84), 0)) {
(void)({ double t46515 = double(i32(num(i_26493->v)) & i32(1023.0)); f2894(P15_26496, 19.0, t46515, less(f2906(Value(2.0), sd_26487, i_26493), Value(0.5), 0)); });
} else {
(void)({ const Value t46516[] = {P15_26496, Value(10.0), Value(0.0), Value(9.0), Value(double(i32(num(i_26493->v)) & i32(15.0)))}; call(G.palm2_2703, undefined, t46516, uint32_t(5)); });
}
(void)({ const Value t46517 = P15_26496; ({ const Value t46518[] = {Value((-0.5)), Value((-0.6)), Value((G22_26488 + 1.0)), Value(1.9), listed({Value(194.0), Value(166.0), Value(136.0)})}; invoke(t46517, NM(476), SITE(29427), t46518, uint32_t(5)); }); });
}
} }
return undefined;
}
// g 96989
double f2961(Value X_26921, Value K2_26897) { 
return ({ Value t47450 = ({ const Value t47446 = get(K2_26897, NM(500), SITE(30004)); ({ const Value t47447[] = {X_26921}; invoke(t47446, NM(42), SITE(30005), t47447, uint32_t(1)); }); }); (num(t47450) - num(({ const Value t47448 = get(K2_26897, NM(500), SITE(30006)); ({ const Value t47449[] = {get(K2_26897, NM(103), SITE(30007))}; invoke(t47448, NM(42), SITE(30008), t47449, uint32_t(1)); }); }))); });
}
// function 99426
Value w3016(const Call& c) { (void)c;     Value q2_27280 = c[0]; 
return element(q2_27280, 1.0);
}
// grav 99607
bool f3031(Value X_27438, Value world_27428, Value K2_27415) { 
Value q2_27439 = ({ const Value t48602 = world_27428; ({ const Value t48603[] = {X_27438, get(get(K2_27415, NM(268), SITE(30697)), NM(174), SITE(30698))}; invoke(t48602, NM(81), SITE(30699), t48603, uint32_t(2)); }); });
return equal(get(q2_27439, NM(749), SITE(30700)), TX(641));
}
// function 103706
Value w3188(const Call& c) { (void)c;   const double X_28753 = num(c.fn->held_()[0]); const Value wide4_28748 = c.fn->held_()[1];  Value q2_28757 = c[0]; 
return Value(((equal(get(q2_28757, NM(83), SITE(32271)), TX(616)) && less(get(q2_28757, NM(493), SITE(32272)), Value(90.0), 0)) && ({ double t51372 = std::fabs(((X_28753 + 3.2) - num(get(q2_28757, NM(103), SITE(32273))))); less(Value(t51372), ({ const Value t51371 = element(wide4_28748, get(q2_28757, NM(478), SITE(32274))); truthy(t51371) ? t51371 : Value(11.0); }), 0); })));
}
// sodalakes 105108
Value f3209(Value K2_28953) { Globals& G = *now_; 
const Value t51789 = K2_28953; needObject(t51789); Value c2_28954 = get(t51789, NM(186), SITE(32498)); Value css12_28955 = get(t51789, NM(555), SITE(32499)); Value mixc18_28956 = get(t51789, NM(556), SITE(32500)); Value L5_28957 = get(t51789, NM(207), SITE(32501)); Value PX_28958 = get(t51789, NM(592), SITE(32502)); Value PY_28959 = get(t51789, NM(593), SITE(32503)); Value world_28960 = get(t51789, NM(500), SITE(32504)); Value on14_28961 = ({ const Value t51790 = world_28960; ({ const Value t51791[] = {get(K2_28953, NM(103), SITE(32505)), Value(function(w3210, "", 1, {}, 2))}; invoke(t51790, NM(267), SITE(32506), t51791, uint32_t(2)); }); });
if (less(on14_28961, Value(0.1), 0)) {
return undefined;
}
Value H7_28962 = ({ const Value t51792 = get(K2_28953, NM(104), SITE(32507)); ({ const Value t51793[] = {get(K2_28953, NM(103), SITE(32508)), Value(1300.0)}; invoke(t51792, NM(81), SITE(32509), t51793, uint32_t(2)); }); });
(void)({ const Value t51794 = c2_28954; invoke(t51794, NM(35), SITE(32510), nullptr, uint32_t(0)); });
(void)({ const Value t51795 = c2_28954; const Value t51797 = get(t51795, NM(30), SITE(32511)); const double t51798 = (num(t51797) * num(on14_28961)); set(t51795, NM(30), Value(t51798), SITE(32512)); t51798; });
for (Walk t51799(({ const Value t51801[] = {get(world_28960, NM(492), SITE(32513)), get(K2_28953, NM(103), SITE(32514))}; call(G.lakes_3302, undefined, t51801, uint32_t(2)); })); t51799.next();) { const Value t51800 = listOf(t51799.now()); Value cx_28967 = element(t51800, 0.0); Value a2_28968 = element(t51800, 1.0); Value b_28969 = element(t51800, 2.0);
{
Value zc_28970 = add(Value(1000.0), b_28969);
if ((({ Value t51802 = element(f3211(add(cx_28967, Value((num(a2_28968) * 1.2))), zc_28970, PX_28958, PY_28959, H7_28962), 0.0); less(t51802, get(get(K2_28953, NM(476), SITE(32515)), NM(7), SITE(32516)), 0); }) || ({ Value t51803 = element(f3211(Value((num(cx_28967) - (num(a2_28968) * 1.2))), zc_28970, PX_28958, PY_28959, H7_28962), 0.0); less(t51803, get(K2_28953, NM(595), SITE(32517)), 1); }))) {
continue;
}
(void)f3212(1.07, c2_28954, world_28960, cx_28967, a2_28968, zc_28970, b_28969, PX_28958, PY_28959, H7_28962);
(void)({ const Value t51808 = ({ const Value t51804[] = {({ const Value t51805[] = {({ const Value t51806 = L5_28957; ({ const Value t51807[] = {listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t51806, NM(193), SITE(32518), t51807, uint32_t(1)); }); }), get(L5_28957, NM(104), SITE(32519)), Value((0.3 * (1.0 - num(get(L5_28957, NM(576), SITE(32520))))))}; call(mixc18_28956, undefined, t51805, uint32_t(3)); })}; call(css12_28955, undefined, t51804, uint32_t(1)); }); set(c2_28954, NM(27), t51808, SITE(32521)); t51808; });
(void)({ const Value t51809 = c2_28954; invoke(t51809, NM(204), SITE(32522), nullptr, uint32_t(0)); });
(void)f3212(1.0, c2_28954, world_28960, cx_28967, a2_28968, zc_28970, b_28969, PX_28958, PY_28959, H7_28962);
Value y02_28972 = element(f3211(cx_28967, add(zc_28970, b_28969), PX_28958, PY_28959, H7_28962), 1.0); Value y12_28973 = element(f3211(cx_28967, Value((num(zc_28970) - num(b_28969))), PX_28958, PY_28959, H7_28962), 1.0); Value g_28974 = ({ const Value t51810 = c2_28954; ({ const Value t51811[] = {Value(0.0), y02_28972, Value(0.0), y12_28973}; invoke(t51810, NM(301), SITE(32523), t51811, uint32_t(4)); }); });
(void)({ const Value t51812 = g_28974; ({ const Value t51813[] = {Value(0.0), ({ const Value t51814[] = {({ const Value t51815[] = {get(L5_28957, NM(579), SITE(32524)), get(L5_28957, NM(13), SITE(32525)), Value(0.3)}; call(mixc18_28956, undefined, t51815, uint32_t(3)); })}; call(css12_28955, undefined, t51814, uint32_t(1)); })}; invoke(t51812, NM(45), SITE(32526), t51813, uint32_t(2)); }); });
(void)({ const Value t51816 = g_28974; ({ const Value t51817[] = {Value(1.0), ({ const Value t51818[] = {({ const Value t51819[] = {({ const Value t51820[] = {get(L5_28957, NM(579), SITE(32527)), get(L5_28957, NM(13), SITE(32528)), Value(0.5)}; call(mixc18_28956, undefined, t51820, uint32_t(3)); }), ({ const Value t51821 = L5_28957; ({ const Value t51822[] = {listed({Value(120.0), Value(150.0), Value(150.0)})}; invoke(t51821, NM(193), SITE(32529), t51822, uint32_t(1)); }); }), Value(0.4)}; call(mixc18_28956, undefined, t51819, uint32_t(3)); })}; call(css12_28955, undefined, t51818, uint32_t(1)); })}; invoke(t51816, NM(45), SITE(32530), t51817, uint32_t(2)); }); });
(void)({ const Value t51823 = g_28974; set(c2_28954, NM(27), t51823, SITE(32531)); t51823; });
(void)({ const Value t51824 = c2_28954; invoke(t51824, NM(204), SITE(32532), nullptr, uint32_t(0)); });
Value pink_28975 = ({ const Value t51825[] = {({ const Value t51826 = L5_28957; ({ const Value t51827[] = {listed({Value(236.0), Value(140.0), Value(150.0)})}; invoke(t51826, NM(193), SITE(32533), t51827, uint32_t(1)); }); }), get(L5_28957, NM(104), SITE(32534)), Value((0.1 + (0.5 * (1.0 - num(get(L5_28957, NM(576), SITE(32535)))))))}; call(mixc18_28956, undefined, t51825, uint32_t(3)); });
{ double j_28982 = 0.0;
for (; (j_28982 < 3.0); (j_28982 = (j_28982 + 1.0))) {
{
(void)({ const Value t51829 = c2_28954; invoke(t51829, NM(119), SITE(32536), nullptr, uint32_t(0)); });
{ double e_28983 = 0.0;
for (; (e_28983 < 190.0); (e_28983 = (e_28983 + 1.0))) {
{
Value u_28984 = ({ const Value t51831[] = {Value(double(i32(num(cx_28967)) | i32(0.0))), Value(j_28982), Value(e_28983)}; call(G.hash_268, undefined, t51831, uint32_t(3)); }); double gz_28985 = ({ double t51833 = (M_PI * ((j_28982 == 2.0) ? (1.12 + (0.76 * num(u_28984))) : (0.1 + (0.8 * num(u_28984))))); (t51833 + (0.004 * std::sin(({ double t51832 = (num(get(K2_28953, NM(502), SITE(32537))) * 0.13); (t51832 + e_28983); })))); }); double q2_28986 = ({ Value t51836 = ({ Value t51834 = listed({Value(0.97), Value(0.62), Value(0.97)}); element(t51834, j_28982); }); (num(t51836) - (0.06 * num(({ const Value t51835[] = {Value(e_28983), Value(j_28982), Value(3.0)}; call(G.hash_268, undefined, t51835, uint32_t(3)); })))); }); Value dens_28987 = ({ const Value t51837[] = {get(world_28960, NM(492), SITE(32538)), Value(2515.0), Value(({ double t51838 = (num(u_28984) * 9.0); (t51838 + j_28982); }))}; call(G.noise_269, undefined, t51837, uint32_t(3)); });
if (less(dens_28987, Value((-0.25)), 0)) {
continue;
}
const Value t51840 = listOf(({ Value t51839 = add(cx_28967, Value(((num(a2_28968) * q2_28986) * std::cos(gz_28985)))); f3211(t51839, add(zc_28970, Value(((num(b_28969) * q2_28986) * std::sin(gz_28985)))), PX_28958, PY_28959, H7_28962); })); Value x_28988 = element(t51840, 0.0); Value y_28989 = element(t51840, 1.0);
if ((less(x_28988, Value((num(get(get(K2_28953, NM(476), SITE(32539)), NM(7), SITE(32540))) - 4.0)), 0) || less(x_28988, add(get(K2_28953, NM(595), SITE(32541)), Value(4.0)), 1))) {
continue;
}
(void)({ const Value t51841 = c2_28954; ({ const Value t51842[] = {Value((num(x_28988) - 1.7)), Value((num(y_28989) - 1.6)), Value(3.4), Value(1.7)}; invoke(t51841, NM(120), SITE(32542), t51842, uint32_t(4)); }); });
}
} }
(void)({ const Value t51844 = ({ const Value t51843[] = {pink_28975, Value((0.9 - (0.2 * j_28982)))}; call(css12_28955, undefined, t51843, uint32_t(2)); }); set(c2_28954, NM(27), t51844, SITE(32543)); t51844; });
(void)({ const Value t51845 = c2_28954; invoke(t51845, NM(204), SITE(32544), nullptr, uint32_t(0)); });
}
} }
if (less(get(L5_28957, NM(606), SITE(32545)), Value(0.05), 1)) {
{
(void)f3212(0.98, c2_28954, world_28960, cx_28967, a2_28968, zc_28970, b_28969, PX_28958, PY_28959, H7_28962);
(void)({ const Value t51847 = ({ const Value t51846[] = {get(L5_28957, NM(49), SITE(32546)), Value((0.06 * num(get(L5_28957, NM(606), SITE(32547)))))}; call(css12_28955, undefined, t51846, uint32_t(2)); }); set(c2_28954, NM(27), t51847, SITE(32548)); t51847; });
(void)({ const Value t51848 = c2_28954; invoke(t51848, NM(204), SITE(32549), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t51849 = c2_28954; invoke(t51849, NM(40), SITE(32550), nullptr, uint32_t(0)); });
return undefined;
}
// function 111372
Value w3316(const Call& c) { (void)c;   const double y_29940 = num(c.fn->held_()[0]); const double w_29921 = num(c.fn->held_()[1]);  Value x_29944 = c[0]; 
return listed({listed({listed({x_29944, Value((y_29940 + 2.3))}), listed({add(x_29944, Value(0.5)), Value((y_29940 + 2.8))})}), listed({listed({add(x_29944, Value(((w_29921 + 1.0) / 4.0))), Value((y_29940 + 2.3))}), listed({Value((num(add(x_29944, Value(((w_29921 + 1.0) / 4.0)))) - 0.5)), Value((y_29940 + 2.8))})})});
}
// function 111831
Value w3331(const Call& c) { (void)c;   const Value c2_30075 = c.fn->held_()[0];   
return ({ const Value t54131 = c2_30075; invoke(t54131, NM(204), SITE(33837), nullptr, uint32_t(0)); });
}
// lobby 113893
Value f3364(Value K2_30454, Value i_30455, Value X_30456, Value m3_30457) { Globals& G = *now_; 
Value mat5_30459 = ({ const Value t55046[] = {K2_30454}; call(G.near6_3171, undefined, t55046, uint32_t(1)); }); Value P15_30460 = ({ const Value t55047[] = {K2_30454, ({ const Value t55048 = K2_30454; ({ const Value t55049[] = {X_30456, Value(60.0)}; invoke(t55048, NM(592), SITE(34242), t55049, uint32_t(2)); }); }), add(({ const Value t55050 = K2_30454; ({ const Value t55051[] = {({ const Value t55052 = get(K2_30454, NM(500), SITE(34243)); ({ const Value t55053[] = {add(X_30456, Value(24.0))}; invoke(t55052, NM(42), SITE(34244), t55053, uint32_t(1)); }); }), Value(60.0)}; invoke(t55050, NM(593), SITE(34245), t55051, uint32_t(2)); }); }), Value(1.0)), m3_30457, ({ const Value t55054 = K2_30454; ({ const Value t55055[] = {get(K2_30454, NM(49), SITE(34246)), Value(0.7)}; invoke(t55054, NM(555), SITE(34247), t55055, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t55047, uint32_t(5)); }); const Value t55056 = K2_30454; needObject(t55056); Value L5_30461 = get(t55056, NM(207), SITE(34248));
(void)({ const double t55057 = 0.9; set(get(K2_30454, NM(186), SITE(34249)), NM(290), Value(t55057), SITE(34250)); t55057; });
double w_30462 = 34.0; Value lit8_30463 = ({ const Value t55058 = L5_30461; ({ const Value t55059[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t55058, NM(220), SITE(34251), t55059, uint32_t(4)); }); });
(void)({ const Value t55060 = P15_30460; ({ const Value t55061[] = {Value(4.0), Value(0.0), Value(w_30462), Value(6.4), ({ const Value t55062[] = {listed({Value(232.0), Value(226.0), Value(214.0)})}; call(mat5_30459, undefined, t55062, uint32_t(1)); })}; invoke(t55060, NM(476), SITE(34252), t55061, uint32_t(5)); }); });
(void)({ const Value t55063 = P15_30460; ({ const Value t55064[] = {Value(5.4), Value(0.3), Value((w_30462 - 2.8)), Value(4.8), ({ const Value t55065 = K2_30454; ({ const Value t55066[] = {({ const Value t55067 = K2_30454; ({ const Value t55068[] = {({ const Value t55069 = L5_30461; ({ const Value t55070[] = {listed({Value(92.0), Value(128.0), Value(138.0)})}; invoke(t55069, NM(193), SITE(34253), t55070, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(168.0)}), Value((0.8 * num(lit8_30463)))}; invoke(t55067, NM(556), SITE(34254), t55068, uint32_t(3)); }); })}; invoke(t55065, NM(555), SITE(34255), t55066, uint32_t(1)); }); })}; invoke(t55063, NM(476), SITE(34256), t55064, uint32_t(5)); }); });
(void)f615(K2_30454, P15_30460, Value(5.4), 0.3, (w_30462 - 2.8), 4.8, i_30455, lit8_30463);
(void)({ const Value t55071 = P15_30460; ({ const Value t55072[] = {({ const Value t55073 = global(NM(122), SITE(34257)); ({ const Value t55074[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w3366, "", 2, {}, 2))}; invoke(t55073, NM(123), SITE(34258), t55074, uint32_t(2)); }); }), ({ const Value t55075[] = {G.CREAM6_3537}; call(mat5_30459, undefined, t55075, uint32_t(1)); }), Value(1.1)}; invoke(t55071, NM(210), SITE(34259), t55072, uint32_t(3)); }); });
(void)({ const Value t55076 = P15_30460; ({ const Value t55077[] = {Value(2.6), Value(6.2), Value((w_30462 + 2.8)), Value(0.8), ({ const Value t55078[] = {listed({Value(242.0), Value(240.0), Value(234.0)})}; call(mat5_30459, undefined, t55078, uint32_t(1)); })}; invoke(t55076, NM(476), SITE(34260), t55077, uint32_t(5)); }); });
(void)({ const Value t55079 = P15_30460; ({ const Value t55080[] = {listed({listed({Value(14.0), Value(4.0)}), listed({Value(12.6), Value(4.8)}), listed({Value(29.4), Value(4.8)}), listed({Value(28.0), Value(4.0)})}), ({ const Value t55081[] = {({ Value t55082 = G.SHADE_3417; element(t55082, double(i32((num(f3365(1.0, K2_30454, i_30455)) * 6.0)) | i32(0.0))); })}; call(mat5_30459, undefined, t55081, uint32_t(1)); })}; invoke(t55079, NM(562), SITE(34261), t55080, uint32_t(2)); }); });
(void)({ const Value t55083 = P15_30460; ({ const Value t55084[] = {listed({listed({listed({Value(13.6), Value(0.0)}), listed({Value(13.6), Value(4.2)})}), listed({listed({Value(28.4), Value(0.0)}), listed({Value(28.4), Value(4.2)})})}), ({ const Value t55085[] = {G.CREAM6_3537}; call(mat5_30459, undefined, t55085, uint32_t(1)); }), Value(2.0)}; invoke(t55083, NM(210), SITE(34262), t55084, uint32_t(3)); }); });
Value t_30464 = ({ Value t55086 = G.RESORTS_3550; element(t55086, Jmod((double(i32(num(i_30455)) & i32(1023.0)) * 5.0), 8.0)); });
{
Value col_30468 = ({ Value t55088 = G.NEON3_3169; element(t55088, ({ Value t55087 = listed({TX(2253), TX(2255), TX(2180), TX(2254)}); element(t55087, double(i32((num(f3365(2.0, K2_30454, i_30455)) * 4.0)) | i32(0.0))); })); });
(void)({ const Value t55089[] = {K2_30454, P15_30460, t_30464, Value(21.0), Value(7.4), Value(1.5), ({ const Value t55090 = K2_30454; ({ const Value t55091[] = {listed({Value(232.0), Value(228.0), Value(218.0)}), col_30468, ({ const Value t55092[] = {get(L5_30461, NM(65), SITE(34263)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t55092, uint32_t(3)); })}; invoke(t55090, NM(556), SITE(34264), t55091, uint32_t(3)); }); }), Value(1.0)}; call(G.neonText2_3177, undefined, t55089, uint32_t(8)); });
}
for (Walk t55093(listed({Value(2.0), Value(40.0), Value(43.4)})); t55093.next();) { Value a2_30469 = t55093.now();
(void)({ double t55096 = (9.0 + (4.0 * num(({ const Value t55094[] = {i_30455, Value(double(i32(num(a2_30469)) | i32(0.0)))}; call(G.hash_268, undefined, t55094, uint32_t(2)); })))); double t55097 = double(i32(num(add(Value((num(i_30455) * 3.0)), a2_30469))) & i32(1023.0)); f3284(K2_30454, P15_30460, a2_30469, Value(t55096), Value(t55097), ({ const Value t55095[] = {G.LEAF3_3536}; call(mat5_30459, undefined, t55095, uint32_t(1)); }), TX(2240)); });
}
{ double e_30470 = 0.0;
for (; (e_30470 < 5.0); (e_30470 = (e_30470 + 1.0))) {
(void)({ const Value t55099 = P15_30460; ({ const Value t55100[] = {Value((39.6 + (e_30470 * 1.5))), Value(0.5), Value(0.85), ({ const Value t55101[] = {(truthy(double(i32(e_30470) & i32(1.0))) ? listed({Value(102.0), Value(120.0), Value(75.0)}) : listed({Value(206.0), Value(84.0), Value(118.0)}))}; call(mat5_30459, undefined, t55101, uint32_t(1)); }), Value(false)}; invoke(t55099, NM(349), SITE(34265), t55100, uint32_t(5)); }); });
} }
for (Walk t55102(listed({listed({Value(7.0), ({ Value t55104 = listed({TX(265), TX(139), TX(265), TX(186)}); element(t55104, double(i32((num(f3365(3.0, K2_30454, i_30455)) * 4.0)) | i32(0.0))); })}), listed({Value(31.0), ({ Value t55105 = listed({TX(186), TX(265), TX(139)}); element(t55105, double(i32((num(f3365(4.0, K2_30454, i_30455)) * 3.0)) | i32(0.0))); })})})); t55102.next();) { const Value t55103 = listOf(t55102.now()); Value a2_30471 = element(t55103, 0.0); Value k_30472 = element(t55103, 1.0);
(void)({ const Value t55106 = K2_30454; ({ const Value t55107[] = {made(SHAPE(520), {k_30472, add(X_30456, a2_30471), Value(1.0), Value(0.0), Value(4.6), ({ Value t55109 = G.COATS5_3426; element(t55109, ({ double t55108 = double(i32(num(add(Value((num(f3365(5.0, K2_30454, i_30455)) * 8.0)), a2_30471))) | i32(0.0)); Jmod(t55108, num(lengthOf(G.COATS5_3426, SITE(34266)))); })); }), Value(0.0), Value(1.0), Value(true)}), Value(58.0), get(get(K2_30454, NM(500), SITE(34267)), NM(42), SITE(34268))}; invoke(t55106, NM(1596), SITE(34269), t55107, uint32_t(3)); }); });
}
if (less(get(L5_30461, NM(630), SITE(34270)), Value((-20.0)), 1)) {
{ double e_30473 = 0.0;
for (; (e_30473 < 4.0); (e_30473 = (e_30473 + 1.0))) {
(void)({ const Value t55111 = K2_30454; ({ const Value t55112[] = {({ Value t55113 = add(X_30456, Value(15.0)); add(t55113, Value((e_30473 * 4.0))); }), Value(59.0), ({ Obj* t55114 = object(4); copyInto(t55114, ({ const Value t55115 = K2_30454; ({ const Value t55116[] = {Value(double(i32(({ double t55117 = (num(i_30455) * 5.0); (t55117 + e_30473); })) & i32(4095.0)))}; invoke(t55115, NM(631), SITE(34271), t55116, uint32_t(1)); }); })); t55114->put(NM(460), (truthy(e_30473) ? ({ 0.0; undefined; }) : TX(2285))); t55114->put(NM(370), Value((truthy(double(i32(e_30473) & i32(1.0))) ? 1.0 : (-1.0)))); t55114->put(NM(84), ((e_30473 == 2.0) ? TX(2286) : ({ 0.0; undefined; }))); Value{t55114}; })}; invoke(t55111, NM(505), SITE(34272), t55112, uint32_t(3)); }); });
} }
}
if (less(get(L5_30461, NM(65), SITE(34273)), Value(0.01), 1)) {
(void)({ const Value t55118[] = {K2_30454, ({ const Value t55119 = P15_30460; ({ const Value t55120[] = {Value(21.0)}; invoke(t55119, NM(477), SITE(34274), t55120, uint32_t(1)); }); }), ({ const Value t55121 = P15_30460; ({ const Value t55122[] = {Value(3.0)}; invoke(t55121, NM(560), SITE(34275), t55122, uint32_t(1)); }); }), Value((16.0 * num(get(P15_30460, NM(302), SITE(34276))))), G.WARM20_3535, Value((0.2 * num(lit8_30463)))}; call(G.glow3_3175, undefined, t55118, uint32_t(6)); });
}
return undefined;
}
// stamp 115546
Value f3396(Value key7_30680, Value w_30681, Value lo_30682, Value hi_30683, Value m3_30684, Value paint4_30685) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value q2_30686 = ({ const Value t55630[] = {Value((num(m3_30684) * num(call(G.dpr_3638, undefined, nullptr, uint32_t(0)))))}; call(G.step2_3639, undefined, t55630, uint32_t(1)); }); Value id_30687 = ({ Value t55633 = add(key7_30680, TX(254)); add(t55633, ({ const Value t55631 = q2_30686; ({ const Value t55632[] = {Value(2.0)}; invoke(t55631, NM(437), SITE(34682), t55632, uint32_t(1)); }); })); });
Value S44_30688 = ({ const Value t55634 = G.kept9_3635; ({ const Value t55635[] = {id_30687}; invoke(t55634, NM(75), SITE(34683), t55635, uint32_t(1)); }); });
if (truthy(S44_30688)) {
{
(void)({ const Value t55636 = G.kept9_3635; ({ const Value t55637[] = {id_30687}; invoke(t55636, NM(115), SITE(34684), t55637, uint32_t(1)); }); });
(void)({ const Value t55638 = G.kept9_3635; ({ const Value t55639[] = {id_30687, S44_30688}; invoke(t55638, NM(76), SITE(34685), t55639, uint32_t(2)); }); });
return S44_30688;
}
}
double W9_30689 = Jmax(2.0, (std::ceil((num(w_30681) * num(q2_30686))) + 2.0)); double H7_30690 = Jmax(2.0, (std::ceil(((num(hi_30683) - num(lo_30682)) * num(q2_30686))) + 2.0));
(void)(S44_30688 = made(SHAPE(546), {f3397(0.0, W9_30689, H7_30690, q2_30686, lo_30682, paint4_30685), f3397(1.0, W9_30689, H7_30690, q2_30686, lo_30682, paint4_30685), Value((W9_30689 / num(q2_30686))), add(Value(((H7_30690 - 1.0) / num(q2_30686))), lo_30682), Value((H7_30690 / num(q2_30686))), Value(((2.0 * W9_30689) * H7_30690))}));
({ const Value t55640 = G.stats_3637; const Value t55642 = get(t55640, NM(93), SITE(34686)); const double t55643 = (num(t55642) + 1.0); set(t55640, NM(93), Value(t55643), SITE(34687)); t55643; });
(void)({ const Value t55644 = G.kept9_3635; ({ const Value t55645[] = {id_30687, S44_30688}; invoke(t55644, NM(76), SITE(34688), t55645, uint32_t(2)); }); });
(void)(G.sum_3636 = ({ Value t55646 = G.sum_3636; add(t55646, get(S44_30688, NM(111), SITE(34689))); }));
for (Walk t55647(G.kept9_3635); t55647.next();) { const Value t55648 = listOf(t55647.now()); Value k_30695 = element(t55648, 0.0); Value o_30696 = element(t55648, 1.0);
{
if (({ Value t55649 = G.sum_3636; less(t55649, Value(G.LIM_3621), 0); })) {
break;
}
if (equal(o_30696, S44_30688)) {
break;
}
(void)({ const Value t55650 = G.kept9_3635; ({ const Value t55651[] = {k_30695}; invoke(t55650, NM(115), SITE(34690), t55651, uint32_t(1)); }); });
(void)(G.sum_3636 = Value(({ Value t55652 = G.sum_3636; (num(t55652) - num(get(o_30696, NM(111), SITE(34691)))); })));
}
}
return S44_30688;
}
// function 117385
Value w3491(const Call& c) { (void)c;   const Value Q6_31257 = c.fn->held_()[0];  Value q2_31272 = c[0]; 
return add(({ const Value t56929 = Q6_31257; ({ const Value t56930[] = {q2_31272}; invoke(t56929, NM(640), SITE(35532), t56930, uint32_t(1)); }); }), Value(0.3));
}
// side8 118064
Value f3559(Value X_31743, double d_31744, double u_31745, Value l_31738, Value h4_31735, Value world_31728) { Globals& G = *now_; 
(void)({ const Value t58206 = l_31738; ({ const Value t58207[] = {listed({X_31743, Value((num(f3558(X_31743, world_31728)) - 2.0))})}; invoke(t58206, NM(2), SITE(36254), t58207, uint32_t(1)); }); });
(void)({ const Value t58208 = l_31738; ({ const Value t58209[] = {listed({X_31743, add(f3558(X_31743, world_31728), Value(6.2))})}; invoke(t58208, NM(2), SITE(36255), t58209, uint32_t(1)); }); });
{ double e_31746 = 0.0;
for (; (e_31746 <= 12.0); (e_31746 = (e_31746 + 1.0))) {
{
double H7_31747 = (6.2 + (e_31746 * 2.4));
(void)({ const Value t58211 = l_31738; ({ const Value t58212[] = {listed({add(X_31743, Value((d_31744 * ({ double t58214 = ((0.4 + (H7_31747 * 0.16)) + (1.3 * num(({ const Value t58213[] = {get(h4_31735, NM(492), SITE(36256)), Value((7700.0 + u_31745)), Value((H7_31747 / 5.0))}; call(G.noise_269, undefined, t58213, uint32_t(3)); })))); (t58214 - (truthy(e_31746) ? 0.0 : 0.4)); })))), add(f3558(X_31743, world_31728), Value(H7_31747))})}; invoke(t58211, NM(2), SITE(36257), t58212, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 118783
Value w3633(const Call& c) { Globals& G = *now_; (void)c;   const double q2_32249 = num(c.fn->held_()[0]); const double d_32236 = num(c.fn->held_()[1]); const Value m3_32247 = c.fn->held_()[2]; const double R6_32248 = num(c.fn->held_()[3]);  Value i_32251 = c[0]; 
double a2_32252 = ((q2_32249 + ((d_32236 > 0.0) ? 0.0 : M_PI)) + ((num(i_32251) * G.TAU50_3726) / 3.0));
return listed({add(element(m3_32247, 0.0), Value(((std::cos(a2_32252) * R6_32248) * 1.25))), add(element(m3_32247, 1.0), Value(((std::sin(a2_32252) * R6_32248) * 0.52)))});
}
// folk2 119464
Value f3664(Value q2_32542, double i_32543) { 
(void)({ const Value t59884 = q2_32542; Value t59883 = get(t59884, NM(505), SITE(37293)); if (!truthy(t59883)) { t59883 = Value(array()); set(t59884, NM(505), t59883, SITE(37294)); } t59883; });
return ({ const Value t59886 = get(q2_32542, NM(505), SITE(37295)); const Value t59887 = Value(i_32543); Value t59885 = element(t59886, t59887); if (!truthy(t59885)) { t59885 = ({ const Value t59888 = Value(function(w3665, "", 0, {q2_32542, Value(i_32543)}, 2)); call(t59888, undefined, nullptr, uint32_t(0)); }); put(t59886, t59887, t59885); } t59885; });
}
// at19 120536
Value f3697(double X_32786, Value dx_32759, Value i0_32756, Value N8_32757) { Globals& G = *now_; 
return ({ const Value t60559[] = {Value(((X_32786 / num(dx_32759)) - num(i0_32756))), Value(0.0), Value((num(N8_32757) - 1.0))}; call(G.clamp4_264, undefined, t60559, uint32_t(3)); });
}
// span7 120579
Value f3701(double G22_32816, Value K2_32753, Value PX_32767, Value z_32755, Value box11_32772, Value dz_32766, Value f3_32765, Value right2_32771) { 
return listed({Value((std::floor((({ Value t60565 = get(K2_32753, NM(103), SITE(37712)); (num(t60565) - (({ double t60564 = ({ Value t60563 = ({ const Value t60562[] = {get(K2_32753, NM(103), SITE(37713)), z_32755}; call(PX_32767, undefined, t60562, uint32_t(2)); }); (num(t60563) - num(get(box11_32772, NM(7), SITE(37714)))); }); (t60564 * num(add(z_32755, dz_32766))); }) / num(f3_32765))); }) / G22_32816)) - 2.0)), Value((std::ceil((num(({ Value t60568 = get(K2_32753, NM(103), SITE(37715)); add(t60568, Value((({ double t60567 = (num(right2_32771) - num(({ const Value t60566[] = {get(K2_32753, NM(103), SITE(37716)), z_32755}; call(PX_32767, undefined, t60566, uint32_t(2)); }))); (t60567 * num(add(z_32755, dz_32766))); }) / num(f3_32765)))); })) / G22_32816)) + 2.0))});
}
// function 122420
Value w3767(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_33277 = c.fn->held_()[0]; const Value o_33302 = c.fn->held_()[1]; const Value H22_33268 = c.fn->held_()[2]; const Value Y_33255 = c.fn->held_()[3]; const Value c2_33256 = c.fn->held_()[4]; const Value x02_33252 = c.fn->held_()[5]; const Value SP_33254 = c.fn->held_()[6]; const Value sd_33265 = c.fn->held_()[7]; const Value n3_33248 = c.fn->held_()[8]; const Value i0_33250 = c.fn->held_()[9]; const Value dx_33253 = c.fn->held_()[10]; const Value z_33249 = c.fn->held_()[11]; const Value here3_33270 = c.fn->held_()[12];  Value l_33305 = c[0]; 
{ double r4_33306 = 1.0;
for (; less(Value(r4_33306), G22_33277, 0); (r4_33306 = (r4_33306 + 1.0))) {
{
bool pen__33307 = false;
{ double e_33308 = 0.0;
for (; ({ double t61484 = e_33308; less(Value(t61484), lengthOf(l_33305, SITE(38297)), 0); }); (e_33308 = (e_33308 + 1.0))) {
{
Value i_33309 = element(l_33305, e_33308); double v_33310 = (num(({ Value t61485 = add(Value(r4_33306), o_33302); add(t61485, Value(f3766(i_33309, sd_33265, n3_33248, i0_33250, dx_33253, z_33249))); })) / num(G22_33277)); double k_33311 = (((v_33310 * v_33310) * 0.45) + (v_33310 * 0.55)); double g_33312 = (({ Value t61486 = element(H22_33268, i_33309); (num(t61486) - num(element(Y_33255, i_33309))); }) / num(G22_33277));
if (((v_33310 < 0.0) || (v_33310 > 1.0))) {
{
(void)(pen__33307 = false);
continue;
}
}
if ((g_33312 < 1.3)) {
{
if (pen__33307) {
{
Value q2_33313 = ({ double t61487 = (num(i_33309) - 1.0); f3764(Value(t61487), i_33309, (1.3 * num(G22_33277)), here3_33270, H22_33268, Y_33255, x02_33252, SP_33254); });
if (truthy(q2_33313)) {
(void)({ const Value t61488 = c2_33256; ({ const Value t61489[] = {element(q2_33313, 0.0), ({ const Value t61490[] = {element(q2_33313, 1.0), element(q2_33313, 2.0), Value(k_33311)}; call(G.mix3_265, undefined, t61490, uint32_t(3)); })}; invoke(t61488, NM(276), SITE(38298), t61489, uint32_t(2)); }); });
}
}
}
(void)(pen__33307 = false);
continue;
}
}
if (truthy(({ const bool t61491 = !pen__33307; !t61491 ? Value(t61491) : Value(e_33308); }))) {
{
Value q2_33314 = ({ double t61492 = (num(i_33309) - 1.0); f3764(i_33309, Value(t61492), (1.3 * num(G22_33277)), here3_33270, H22_33268, Y_33255, x02_33252, SP_33254); });
if (truthy(q2_33314)) {
{
(void)({ const Value t61493 = c2_33256; ({ const Value t61494[] = {element(q2_33314, 0.0), ({ const Value t61495[] = {element(q2_33314, 1.0), element(q2_33314, 2.0), Value(k_33311)}; call(G.mix3_265, undefined, t61495, uint32_t(3)); })}; invoke(t61493, NM(326), SITE(38299), t61494, uint32_t(2)); }); });
(void)(pen__33307 = true);
}
}
}
}
(void)({ const Value t61496 = c2_33256; const Value t61497 = element(t61496, (pen__33307 ? TX(257) : TX(258))); ({ const Value t61498[] = {add(x02_33252, Value((num(i_33309) * num(SP_33254)))), ({ const Value t61499[] = {element(Y_33255, i_33309), element(H22_33268, i_33309), Value(k_33311)}; call(G.mix3_265, undefined, t61499, uint32_t(3)); })}; call(t61497, t61496, t61498, uint32_t(2)); }); });
(void)(pen__33307 = true);
}
} }
}
} }
return undefined;
}
// wood5 122475
Value f3771(double e_33377, Value W_2_33354, Value world_33344) { 
Value v_33378 = ({ const Value t61707 = W_2_33354; ({ const Value t61708[] = {Value(e_33377)}; invoke(t61707, NM(75), SITE(38412), t61708, uint32_t(1)); }); });
if (({ Value t61709 = v_33378; equal(t61709, ({ 0.0; undefined; })); })) {
(void)({ const Value t61710 = W_2_33354; ({ const Value t61711[] = {Value(e_33377), (v_33378 = ({ const Value t61712 = world_33344; ({ const Value t61713[] = {Value((e_33377 * 160.0)), Value(function(w3772, "", 1, {}, 2))}; invoke(t61712, NM(267), SITE(38413), t61713, uint32_t(2)); }); }))}; invoke(t61710, NM(76), SITE(38414), t61711, uint32_t(2)); }); });
}
return v_33378;
}
// hides2 122496
Value f3780(double X_33400, Value PY_33346, Value R22_33370, Value land2_33345, Value n22_33369, Value K2_33331, double dx2_33368, Value z2_33367, Value z_33333, Value p0_33371) { 
return add(({ const Value t61732[] = {({ Value t61735 = get(R22_33370, NM(140), SITE(38436)); element(t61735, ({ const Value t61733 = land2_33345; ({ const Value t61734[] = {n22_33369, get(K2_33331, NM(116), SITE(38437)), Value(Jround((num(f3779(X_33400, K2_33331, z_33333, p0_33371, z2_33367)) / dx2_33368)))}; invoke(t61733, NM(1494), SITE(38438), t61734, uint32_t(3)); }); })); }), z2_33367}; call(PY_33346, undefined, t61732, uint32_t(2)); }), Value(2.0));
}
// function 123718
Value w3898(const Call& c) { (void)c;   const Value c2_34238 = c.fn->held_()[0];  Value v_34273 = c[0]; Value e_34274 = c[1]; 
return ({ const Value t63830 = c2_34238; const Value t63831 = element(t63830, (truthy(e_34274) ? TX(257) : TX(258))); ({ const Value t63832[] = {element(v_34273, 0.0), element(v_34273, 1.0)}; call(t63831, t63830, t63832, uint32_t(2)); }); });
}
// function 123947
Value w3920(const Call& c) { (void)c;   const double x_34383 = num(c.fn->held_()[0]); const double w_34399 = num(c.fn->held_()[1]); Box* y_34393 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double h4_34400 = num(c.fn->held_()[3]);  Value u_34402 = c[0]; 
return listed({listed({Value((x_34383 + (num(u_34402) * w_34399))), y_34393->v}), listed({Value((x_34383 + (num(u_34402) * w_34399))), add(y_34393->v, Value(h4_34400))})});
}
// function 128964
Value w4023(const Call& c) { (void)c;   const double n3_35301 = num(c.fn->held_()[0]); const Value top3_35298 = c.fn->held_()[1];  Value __35310 = c[0]; Value i_35311 = c[1]; 
double v_35312 = 1000000000.0;
{ Value e_35313 = i_35311;
for (; ({ Value t66643 = e_35313; less(t66643, add(i_35311, Value(n3_35301)), 0); }); (e_35313 = Value((num(e_35313) + 1.0)))) {
(void)(v_35312 = ({ double t66645 = v_35312; Jmin(t66645, num(element(top3_35298, ({ Value t66644 = e_35313; Jmin(num(t66644), (num(lengthOf(top3_35298, SITE(40900))) - 1.0)); })))); }));
} }
return Value(v_35312);
}
// h4 129156
Value f4050(double q2_35505, Value w_35496, double k_35501, Value n3_35497) { Globals& G = *now_; 
return ({ const Value t66872[] = {get(w_35496, NM(492), SITE(40981)), Value((1400.0 + q2_35505)), Value(k_35501), n3_35497}; call(G.hash_268, undefined, t66872, uint32_t(4)); });
}
// function 129218
Value w4059(const Call& c) { (void)c;     Value v_35576 = c[0]; 
return Value((num(v_35576) * 0.93));
}
// function 129728
Value w4127(const Call& c) { (void)c;   const Value o_36102 = c.fn->held_()[0];   
return get(o_36102, NM(724), SITE(41676));
}
// function 129773
Value w4142(const Call& c) { Globals& G = *now_; (void)c;     Value e_36144 = c[0]; 
return ({ const Value t68010[] = {get(get(e_36144, NM(1195), SITE(41838)), NM(334), SITE(41839)), Value(0.12), Value(0.78)}; call(G.ease_267, undefined, t68010, uint32_t(3)); });
}
// want 130527
bool f4299(Value X_37188, Value w_37181) { 
return less(({ const Value t69766 = w_37181; ({ const Value t69767[] = {X_37188, Value(function(w4300, "", 1, {}, 2))}; invoke(t69766, NM(267), SITE(43130), t69767, uint32_t(2)); }); }), Value(0.75), 1);
}
// function 132032
Value w4394(const Call& c) { (void)c;     Value p_37961 = c[0]; Value q2_37962 = c[1]; 
return Value((num(p_37961) - num(q2_37962)));
}
// function 137645
Value w4618(const Call& c) { (void)c;     Value q2_39671 = c[0]; 
return element(q2_39671, 0.0);
}
// function 137797
Value w4660(const Call& c) { (void)c;   Box* B14_39689 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D11_39690 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_39913 = c[0]; 
return listed({element(q2_39913, 0.0), element(q2_39913, 1.0), add(B14_39689->v, D11_39690->v)});
}
// sheet 138285
Value w4736(const Call& c) { (void)c;   const Value f3_40269 = c.fn->held_()[0]; const Value lots_40297 = c.fn->held_()[1]; const Value out10_40265 = c.fn->held_()[2]; const Value X_40288 = c.fn->held_()[3]; const Value ex_40294 = c.fn->held_()[4]; const Value eb_40295 = c.fn->held_()[5]; const Value Z7_40289 = c.fn->held_()[6]; const Value swim2_40268 = c.fn->held_()[7]; const Value sc_40263 = c.fn->held_()[8]; const Value i_40264 = c.fn->held_()[9]; const Value sg_40271 = c.fn->held_()[10]; const double cs2_40280 = num(c.fn->held_()[11]); const double sn_40281 = num(c.fn->held_()[12]);  Value x_40341 = c[0]; Value b_40342 = c[1]; Value low9_40343 = c[2]; 
Value q3_40344 = f4732(x_40341, b_40342, X_40288, ex_40294, eb_40295, Z7_40289);
Value y_40345 = Value(0.0);
if (truthy(low9_40343)) {
(void)(y_40345 = f4731(x_40341, b_40342, swim2_40268, sc_40263, out10_40265, X_40288, ex_40294, eb_40295, Z7_40289, i_40264, sg_40271, cs2_40280, sn_40281));
} else {
{
Value s2_40346 = null;
for (Walk t74835(get(f3_40269, NM(117), SITE(46397))); t74835.next();) { Value e_40347 = t74835.now();
if (((less(x_40341, Value((num(get(e_40347, NM(321), SITE(46398))) - 1.0)), 1) && less(x_40341, add(get(e_40347, NM(322), SITE(46399)), Value(1.0)), 0)) && !truthy(({ const Value t74837 = s2_40346; !truthy(t74837) ? t74837 : Value(({ Value t74836 = get(s2_40346, NM(369), SITE(46400)); less(t74836, get(e_40347, NM(369), SITE(46401)), 1); })); })))) {
(void)(s2_40346 = e_40347);
}
}
(void)(y_40345 = ({ const Value t74844 = ({ const Value t74843 = s2_40346; !truthy(t74843) ? t74843 : ({ Value t74839; t74839 = ({ const Value t74842 = ({ const Value t74840 = lots_40297; ({ const Value t74841[] = {get(s2_40346, NM(1310), SITE(46402))}; invoke(t74840, NM(75), SITE(46403), t74841, uint32_t(1)); }); }); if (t74842.none()) goto L74838; element(t74842, 2.0); }); L74838: t74839; }); }); truthy(t74844) ? t74844 : f4731(x_40341, b_40342, swim2_40268, sc_40263, out10_40265, X_40288, ex_40294, eb_40295, Z7_40289, i_40264, sg_40271, cs2_40280, sn_40281); }));
}
}
return listed({element(q3_40344, 0.0), Value(({ Value t74845 = y_40345; (num(t74845) - num(get(out10_40265, NM(8), SITE(46404)))); })), element(q3_40344, 1.0)});
}
// sheet 138396
Value w4758(const Call& c) { (void)c;   const Value at19_40436 = c.fn->held_()[0]; const Value f3_40433 = c.fn->held_()[1]; const Value lots_40438 = c.fn->held_()[2]; const Value out10_40427 = c.fn->held_()[3]; const Value off3_40429 = c.fn->held_()[4]; const Value cols3_40434 = c.fn->held_()[5]; const Value sc_40425 = c.fn->held_()[6]; const Value mid6_40428 = c.fn->held_()[7]; const double sg_40430 = num(c.fn->held_()[8]); const Value walk6_40432 = c.fn->held_()[9];  Value x_40469 = c[0]; Value b_40470 = c[1]; Value low9_40471 = c[2]; 
Value q2_40472 = f4753(x_40469, b_40470, off3_40429, cols3_40434, sc_40425, mid6_40428, sg_40430, out10_40427);
Value y_40473 = Value(0.0);
if (truthy(low9_40471)) {
(void)(y_40473 = f4754(x_40469, b_40470, walk6_40432, sc_40425, off3_40429, mid6_40428, sg_40430, cols3_40434, out10_40427));
} else {
{
Value s2_40474 = null;
for (Walk t74954(get(f3_40433, NM(117), SITE(46517))); t74954.next();) { Value e_40475 = t74954.now();
if (((less(x_40469, Value((num(get(e_40475, NM(321), SITE(46518))) - 1.0)), 1) && less(x_40469, add(get(e_40475, NM(322), SITE(46519)), Value(1.0)), 0)) && !truthy(({ const Value t74956 = s2_40474; !truthy(t74956) ? t74956 : Value(({ Value t74955 = get(s2_40474, NM(369), SITE(46520)); less(t74955, get(e_40475, NM(369), SITE(46521)), 1); })); })))) {
(void)(s2_40474 = e_40475);
}
}
(void)(y_40473 = ({ const Value t74963 = ({ const Value t74962 = s2_40474; !truthy(t74962) ? t74962 : ({ Value t74958; t74958 = ({ const Value t74961 = ({ const Value t74959 = lots_40438; ({ const Value t74960[] = {get(s2_40474, NM(1310), SITE(46522))}; invoke(t74959, NM(75), SITE(46523), t74960, uint32_t(1)); }); }); if (t74961.none()) goto L74957; element(t74961, 3.0); }); L74957: t74958; }); }); truthy(t74963) ? t74963 : f4754(x_40469, b_40470, walk6_40432, sc_40425, off3_40429, mid6_40428, sg_40430, cols3_40434, out10_40427); }));
}
}
return listed({element(q2_40472, 0.0), Value(({ Value t74964 = y_40473; (num(t74964) - num(get(out10_40427, NM(8), SITE(46524)))); })), element(q2_40472, 1.0)});
}
// floodOf 140278
Value f4915(Value w_41532, Value s2_41533, Value dark5_41534) { Globals& G = *now_; 
Value g_41535 = get(w_41532, NM(1932), SITE(47875)); Value e_41536 = (({ double t77032 = std::fabs((num(s2_41533) - num(get(g_41535, NM(103), SITE(47878))))); (t77032 < std::fabs((num(s2_41533) - num(get(g_41535, NM(101), SITE(47879)))))); }) ? get(g_41535, NM(103), SITE(47876)) : get(g_41535, NM(101), SITE(47877))); Value far8_41537 = ({ const Value t77033[] = {w_41532, e_41536}; call(G.lonely_4644, undefined, t77033, uint32_t(2)); }); double a2_41538 = ((num(e_41536) - (truthy(far8_41537) ? 12.0 : 50.0)) - num(s2_41533)); double b_41539 = (num(add(e_41536, Value((truthy(far8_41537) ? 20.0 : 36.0)))) - num(s2_41533));
return (((b_41539 < (-60.0)) || (a2_41538 > 700.0)) ? listed({Value(0.0), Value(0.0), Value(0.0)}) : listed({Value((0.5 * num(dark5_41534))), Value(a2_41538), Value(b_41539)}));
}
// function 140593
Value w4961(const Call& c) { (void)c;   const Value name_41817 = c.fn->held_()[0];  Value R6_41821 = c[0]; 
return Value((truthy(element(R6_41821, name_41817)) ? 1.0 : 0.0));
}
// function 140670
Value w4991(const Call& c) { Globals& G = *now_; (void)c;   const Value k_41993 = c.fn->held_()[0]; const Value mid6_41984 = c.fn->held_()[1]; const double at0_41986 = num(c.fn->held_()[2]); const Value side8_41976 = c.fn->held_()[3]; const double z_41975 = num(c.fn->held_()[4]);  const Value t77634 = listOf(c[0]); Value p_41997 = element(t77634, 0.0); Value u_41998 = element(t77634, 1.0); Value v_41999 = element(t77634, 2.0); 
return listed({(equal(k_41993, Value(1.0)) ? p_41997 : ({ const Value t77635 = p_41997; ({ const Value t77636[] = {Value(function(w4992, "", 2, {mid6_41984, k_41993}, 2))}; invoke(t77635, NM(16), SITE(48254), t77636, uint32_t(1)); }); })), listed({({ const Value t77637[] = {Value(at0_41986), u_41998, k_41993}; call(G.mix3_265, undefined, t77637, uint32_t(3)); }), ({ const Value t77638[] = {Value((num(side8_41976) * z_41975)), v_41999, k_41993}; call(G.mix3_265, undefined, t77638, uint32_t(3)); })})});
}
// dice6 140712
double f4995(double X_42034, Value side8_42029, Value sd_41905, Value n3_42031, Value free4_41903, Value sc_41897, Value z_42030, Value w_41904) { Globals& G = *now_; 
double j_42035 = (std::floor((X_42034 / 260.0)) + (less(side8_42029, Value(0.0), 1) ? G.OTHER4_4676 : 0.0));
return ((((less(({ const Value t77644[] = {sd_41905, add(Value(1773.0), n3_42031), Value(j_42035)}; call(G.hash_268, undefined, t77644, uint32_t(3)); }), Value(0.9), 1) || less(f4980(Value(X_42034), TX(2251), w_41904), Value(0.6), 0)) || !truthy(({ const Value t77645[] = {Value(X_42034), Value(24.0)}; call(free4_41903, undefined, t77645, uint32_t(2)); }))) || less(({ const Value t77646 = get(sc_41897, NM(104), SITE(48255)); ({ const Value t77647[] = {Value(X_42034), z_42030}; invoke(t77646, NM(599), SITE(48256), t77647, uint32_t(2)); }); }), Value(0.6), 1)) ? 0.0 : (less(({ const Value t77643[] = {sd_41905, add(Value(1770.0), n3_42031), Value(j_42035)}; call(G.hash_268, undefined, t77643, uint32_t(3)); }), Value(0.62), 0) ? 1.0 : 2.0));
}
// find2 143825
Value f5004(Value y_42085, double dir_42086, Value from4_42064, Value len3_42063, Value corner5_42068, Value turn8_42072, Value W9_42060, double reach9_42071, Value X_42061) { Globals& G = *now_; 
Value z0_42087 = ((dir_42086 > 0.0) ? from4_42064 : len3_42063);
double q2_42088 = 0.0;
if (((!truthy(corner5_42068) || (dir_42086 < 0.0)) || !truthy(({ const Value t77692[] = {corner5_42068, y_42085}; call(G.round12_4748, undefined, t77692, uint32_t(2)); })))) {
{
Value l_42089 = element(turn8_42072, ((dir_42086 > 0.0) ? 0.0 : 1.0)); Value w_42090 = ({ const Value t77693[] = {y_42085}; call(W9_42060, undefined, t77693, uint32_t(1)); });
{ double i_42091 = (num(lengthOf(l_42089, SITE(48275))) - 1.0);
for (; (i_42091 >= 0.0); (i_42091 = (i_42091 - 1.0))) {
if (((num(w_42090) * num(element(l_42089, i_42091))) > 0.43)) {
return add(z0_42087, Value(((dir_42086 * (i_42091 + 1.0)) / 2.0)));
}
} }
return z0_42087;
}
}
{ double d_42092 = 0.0;
for (; (d_42092 < reach9_42071); (void)(d_42092 = (d_42092 + 0.5))) {
if ((std::fabs(({ Value t77698 = ({ const Value t77696[] = {y_42085, add(z0_42087, Value((dir_42086 * (d_42092 + 0.5))))}; call(X_42061, undefined, t77696, uint32_t(2)); }); (num(t77698) - num(({ const Value t77697[] = {y_42085, add(z0_42087, Value((dir_42086 * d_42092)))}; call(X_42061, undefined, t77697, uint32_t(2)); }))); })) > 0.43)) {
(void)(q2_42088 = (d_42092 + 0.5));
}
} }
return add(z0_42087, Value((dir_42086 * q2_42088)));
}
// function 144688
Value w5184(const Call& c) { (void)c;   const Value q2_42988 = c.fn->held_()[0]; const Value nor_42734 = c.fn->held_()[1];  const Value t79628 = listOf(c[0]); Value a2_42997 = element(t79628, 0.0); Value b_42998 = element(t79628, 1.0); 
return ({ const Value t79629[] = {element(element(nor_42734, a2_42997), b_42998)}; call(q2_42988, undefined, t79629, uint32_t(1)); });
}
// function 144720
Value w5191(const Call& c) { (void)c;     Value p_43045 = c[0]; Value q2_43046 = c[1]; 
return ((!truthy(p_43045) || ({ Value t79668 = element(q2_43046, 0.0); less(t79668, element(p_43045, 0.0), 1); })) ? q2_43046 : p_43045);
}
// nt 144924
Value f5225(Value t2_43351, Value i_43352, Value s2_43343, double N8_43328) { Globals& G = *now_; 
return ({ const Value t79754[] = {listed({Value((num(s2_43343) * std::cos((((num(t2_43351) / N8_43328) * 2.0) * M_PI)))), Value(std::sin((((num(t2_43351) / N8_43328) * 2.0) * M_PI))), element(listed({Value((-0.8)), Value(0.0), Value(0.7), Value(1.4)}), i_43352)})}; call(G.norm2_4753, undefined, t79754, uint32_t(1)); });
}
// out10 145858
Value f5278(Value l_43606, Value all6_43607, Value span7_43608) { 
return made(SHAPE(782), {l_43606, glue({TX(2760), all6_43607, TX(2761)}), Value(function(w5279, "of", 1, {span7_43608}, 2))});
}
// function 148221
Value w5319(const Call& c) { (void)c;     Value a2_43962 = c[0]; Value b2_43963 = c[1]; 
return Value(({ Value t80724 = get(b2_43963, NM(550), SITE(50093)); (num(t80724) - num(get(a2_43962, NM(550), SITE(50094)))); }));
}
// field4 157411
Value f5447(Value me_44927, Value track3_44928, Value cars6_44929, double n3_44930, Value level2_44931, Value r4_44932) { Globals& G = *now_; 
Value T6_44933 = ({ const Value t82672[] = {get(me_44927, NM(495), SITE(51423)), track3_44928, get(me_44927, NM(2010), SITE(51424)), ({ const Value t82673 = get(me_44927, NM(449), SITE(51425)); truthy(t82673) ? t82673 : Value(1.0); })}; call(G.taken_5268, undefined, t82672, uint32_t(4)); }); double want_44934 = (num(T6_44933) * ({ Value t82676 = add(Value(1.0), element(G.BIAS_5259, level2_44931)); (num(t82676) - ({ Value t82675 = ({ const Value t82674[] = {get(track3_44928, NM(85), SITE(51426)), get(me_44927, NM(495), SITE(51427))}; call(G.longer2_5256, undefined, t82674, uint32_t(2)); }); (num(t82675) * num(get(element(G.LONG10_5255, level2_44931), NM(1137), SITE(51428)))); })); })); Value two11_44935 = ({ const Value t82677[] = {get(me_44927, NM(495), SITE(51429))}; call(G.bike_5264, undefined, t82677, uint32_t(1)); }); Value l_44936 = Value(array()); Value out10_44937 = Value(array()); Value far8_44938 = Value(array());
if (({ Value t82678 = get(me_44927, NM(495), SITE(51430)); !equal(t82678, Value(G.LORRY_5261)); })) {
{
for (Walk t82679(cars6_44929); t82679.next();) { Value i_44941 = t82679.now();
if (truthy(({ const Value t82684 = ({ const bool t82682 = (!equal(i_44941, get(me_44927, NM(495), SITE(51431))) && !truthy(({ const Value t82680 = G.LAW2_5263; ({ const Value t82681[] = {i_44941}; invoke(t82680, NM(84), SITE(51432), t82681, uint32_t(1)); }); }))); !t82682 ? Value(t82682) : f5444(i_44941); }); !truthy(t82684) ? t82684 : Value(equal(({ const Value t82683[] = {i_44941}; call(G.bike_5264, undefined, t82683, uint32_t(1)); }), two11_44935)); }))) {
(void)({ const Value t82685 = l_44936; ({ const Value t82686[] = {made(SHAPE(804), {i_44941, get(f5444(i_44941), NM(2010), SITE(51433)), ({ const Value t82687[] = {i_44941, track3_44928}; call(G.taken_5268, undefined, t82687, uint32_t(2)); }), TX(2), Value(1.0)})}; invoke(t82685, NM(2), SITE(51434), t82686, uint32_t(1)); }); });
}
}
}
}
Value near15_44939 = ({ const Value t82688 = l_44936; ({ const Value t82689[] = {Value(function(w5448, "", 1, {Value(want_44934)}, 2))}; invoke(t82688, NM(70), SITE(51435), t82689, uint32_t(1)); }); });
while (truthy(({ const bool t82690 = less(lengthOf(out10_44937, SITE(51436)), Value(n3_44930), 0); !t82690 ? Value(t82690) : lengthOf(near15_44939, SITE(51437)); }))) {
(void)({ const Value t82691 = out10_44937; ({ const Value t82692[] = {element(({ const Value t82693 = near15_44939; ({ const Value t82694[] = {Value(({ double t82696 = (num(lengthOf(near15_44939, SITE(51438))) - 1.0); Jmin(t82696, double(i32(({ Value t82695 = call(r4_44932, undefined, nullptr, uint32_t(0)); (num(t82695) * num(lengthOf(near15_44939, SITE(51439)))); })) | i32(0.0))); })), Value(1.0)}; invoke(t82693, NM(526), SITE(51440), t82694, uint32_t(2)); }); }), 0.0)}; invoke(t82691, NM(2), SITE(51441), t82692, uint32_t(1)); }); });
}
if (less(lengthOf(out10_44937, SITE(51442)), Value(n3_44930), 0)) {
{
for (Walk t82697(l_44936); t82697.next();) { Value q2_44943 = t82697.now();
if ((!truthy(({ const Value t82698 = out10_44937; ({ const Value t82699[] = {q2_44943}; invoke(t82698, NM(443), SITE(51443), t82699, uint32_t(1)); }); })) && (std::fabs(((num(get(q2_44943, NM(174), SITE(51444))) / want_44934) - 1.0)) < 0.2))) {
{
Value w_44944 = f5450(q2_44943, track3_44928, want_44934);
if (({ double t82700 = std::fabs(num(get(w_44944, NM(442), SITE(51445)))); (t82700 <= G.NEAR7_5260); })) {
(void)({ const Value t82701 = far8_44938; ({ const Value t82702[] = {w_44944}; invoke(t82701, NM(2), SITE(51446), t82702, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t82703 = far8_44938; ({ const Value t82704[] = {Value(function(w5449, "", 2, {}, 2))}; invoke(t82703, NM(78), SITE(51447), t82704, uint32_t(1)); }); });
while (truthy(({ const bool t82705 = less(lengthOf(out10_44937, SITE(51448)), Value(n3_44930), 0); !t82705 ? Value(t82705) : lengthOf(far8_44938, SITE(51449)); }))) {
(void)({ const Value t82706 = out10_44937; ({ const Value t82707[] = {({ const Value t82708 = far8_44938; invoke(t82708, NM(224), SITE(51450), nullptr, uint32_t(0)); })}; invoke(t82706, NM(2), SITE(51451), t82707, uint32_t(1)); }); });
}
}
}
while (less(lengthOf(out10_44937, SITE(51452)), Value(n3_44930), 0)) {
{
Value q2_44947 = made(SHAPE(804), {get(me_44927, NM(495), SITE(51453)), get(f5444(get(me_44927, NM(495), SITE(51454))), NM(2010), SITE(51455)), T6_44933, TX(2876), ({ const Value t82709 = get(me_44927, NM(449), SITE(51456)); truthy(t82709) ? t82709 : Value(1.0); })});
(void)({ const Value t82711 = ({ const Value t82710[] = {get(q2_44947, NM(495), SITE(51457)), track3_44928, get(q2_44947, NM(2010), SITE(51458)), get(q2_44947, NM(449), SITE(51459))}; call(G.taken_5268, undefined, t82710, uint32_t(4)); }); set(q2_44947, NM(174), t82711, SITE(51460)); t82711; });
(void)({ const Value t82712 = out10_44937; ({ const Value t82713[] = {q2_44947}; invoke(t82712, NM(2), SITE(51461), t82713, uint32_t(1)); }); });
}
}
{ double k_44948 = 0.0;
for (; ({ double t82715 = k_44948; less(Value(t82715), lengthOf(out10_44937, SITE(51462)), 0); }); (k_44948 = (k_44948 + 1.0))) {
{
Value q2_44949 = element(out10_44937, k_44948); double to2_44950 = (want_44934 * (1.0 + (0.012 * (num(call(r4_44932, undefined, nullptr, uint32_t(0))) - 0.5))));
if (((std::fabs(((num(get(q2_44949, NM(174), SITE(51463))) / to2_44950) - 1.0)) > 0.003) && ({ Value t82716 = get(q2_44949, NM(495), SITE(51464)); !equal(t82716, get(me_44927, NM(495), SITE(51465))); }))) {
{
Value w_44951 = f5450(made(SHAPE(805), {get(q2_44949, NM(495), SITE(51466)), get(f5444(get(q2_44949, NM(495), SITE(51467))), NM(2010), SITE(51468))}), track3_44928, to2_44950);
if (({ double t82717 = std::fabs(num(get(w_44951, NM(442), SITE(51469)))); (t82717 < std::fabs(((num(get(q2_44949, NM(174), SITE(51470))) / to2_44950) - 1.0))); })) {
(void)({ const Value t82718 = w_44951; put(out10_44937, Value(k_44948), t82718); t82718; });
}
}
}
}
} }
Value who3_44940 = ({ const Value t82719 = G.DRIVERS_5258; invoke(t82719, NM(74), SITE(51471), nullptr, uint32_t(0)); });
for (Walk t82720(out10_44937); t82720.next();) { Value q2_44952 = t82720.now();
{
(void)({ const Value t82724 = element(({ const Value t82721 = who3_44940; ({ const Value t82722[] = {Value(double(i32(({ Value t82723 = call(r4_44932, undefined, nullptr, uint32_t(0)); (num(t82723) * num(lengthOf(who3_44940, SITE(51472)))); })) | i32(0.0))), Value(1.0)}; invoke(t82721, NM(526), SITE(51473), t82722, uint32_t(2)); }); }), 0.0); set(q2_44952, NM(425), t82724, SITE(51474)); t82724; });
(void)({ const Value t82725 = get(f5444(get(q2_44952, NM(495), SITE(51475))), NM(91), SITE(51476)); set(q2_44952, NM(91), t82725, SITE(51477)); t82725; });
}
}
return out10_44937;
}
// card2 164968
Value w5505(const Call& c) { Globals& G = *now_; (void)c;     Value h4_45267 = c[0]; Value t83291 = c[1]; if (t83291.undef()) t83291 = Value(object()); const Value t83292 = t83291; needObject(t83292); Value next3_45268 = get(t83292, NM(113), SITE(51955)); Value t83293 = get(t83292, NM(702), SITE(51956)); if (t83293.undef()) t83293 = TX(2); Value level2_45269 = t83293; Value career2_45270 = get(t83292, NM(2070), SITE(51957)); Value best2_45271 = get(t83292, NM(2071), SITE(51958)); Value two11_45272 = get(t83292, NM(760), SITE(51959)); 
Value r4_45273 = get(get(h4_45267, NM(219), SITE(51960)), NM(2072), SITE(51961)); Value c2_45274 = get(h4_45267, NM(1830), SITE(51962)); Value me_45275 = ({ const Value t83296 = ({ const Value t83294 = get(r4_45273, NM(855), SITE(51963)); ({ const Value t83295[] = {Value(function(w5506, "", 1, {}, 2))}; invoke(t83294, NM(208), SITE(51964), t83295, uint32_t(1)); }); }); truthy(t83296) ? t83296 : Value(object()); }); bool out10_45276 = !!truthy(get(r4_45273, NM(143), SITE(51965))); Value km_45277 = ({ const Value t83297[] = {get(c2_45274, NM(85), SITE(51966))}; call(G.lengthOf_5439, undefined, t83297, uint32_t(1)); }); Value gone2_45278 = ({ const Value t83298[] = {Value(Jmax(0.0, ({ Value t83300 = get(c2_45274, NM(85), SITE(51967)); (num(t83300) - num(({ const Value t83299 = get(get(h4_45267, NM(219), SITE(51968)), NM(12), SITE(51969)); truthy(t83299) ? t83299 : Value(0.0); }))); })))}; call(G.lengthOf_5439, undefined, t83298, uint32_t(1)); }); Value win3_45280 = element(get(r4_45273, NM(855), SITE(51970)), 0.0); Value line10_45281 = ({ Value t83302; t83302 = ({ const Value t83305 = ({ const Value t83303 = get(get(h4_45267, NM(219), SITE(51971)), NM(1558), SITE(51972)); ({ const Value t83304[] = {Value(function(w5508, "", 1, {win3_45280}, 2))}; invoke(t83303, NM(208), SITE(51973), t83304, uint32_t(1)); }); }); if (t83305.none()) goto L83301; get(t83305, NM(49), SITE(51974)); }); L83301: t83302; });
Value sub3_45282 = ({ const Value t83315 = ({ const Value t83313 = listed({(out10_45276 ? glue({(equal(get(r4_45273, NM(143), SITE(51975)), TX(2935)) ? TX(2933) : TX(2934)), TX(2936), gone2_45278, TX(2937), km_45277, TX(2883)}) : glue({({ const Value t83306[] = {get(c2_45274, NM(91), SITE(51976))}; call(G.esc2_5456, undefined, t83306, uint32_t(1)); }), TX(2834), km_45277, TX(2883)})), (truthy(get(me_45275, NM(2073), SITE(51978))) ? glue({TX(2938), get(me_45275, NM(2073), SITE(51977)), TX(2939)}) : TX(2)), (truthy(get(r4_45273, NM(1984), SITE(51981))) ? glue({get(r4_45273, NM(1984), SITE(51979)), TX(67), (less(get(r4_45273, NM(1984), SITE(51980)), Value(1.0), 1) ? TX(2940) : TX(2941)), TX(2883)}) : TX(2)), (truthy(({ Value t83309; t83309 = ({ const Value t83310 = best2_45271; if (t83310.none()) goto L83308; get(t83310, NM(174), SITE(51984)); }); L83308: t83309; })) ? glue({(truthy(get(best2_45271, NM(1390), SITE(51982))) ? TX(2942) : TX(2943)), TX(67), ({ const Value t83307[] = {get(best2_45271, NM(174), SITE(51983))}; call(G.clock3_5457, undefined, t83307, uint32_t(1)); }), TX(2883)}) : TX(2)), (truthy(two11_45272) ? ({ const Value t83311[] = {get(two11_45272, NM(49), SITE(51985))}; call(G.esc2_5456, undefined, t83311, uint32_t(1)); }) : TX(2)), (truthy(two11_45272) ? ({ const Value t83312[] = {get(two11_45272, NM(1513), SITE(51986))}; call(G.esc2_5456, undefined, t83312, uint32_t(1)); }) : TX(2))}); ({ const Value t83314[] = {global(NM(332), SITE(51987))}; invoke(t83313, NM(70), SITE(51988), t83314, uint32_t(1)); }); }); ({ const Value t83316[] = {TX(67)}; invoke(t83315, NM(17), SITE(51989), t83316, uint32_t(1)); }); });
return glue({TX(2944), (out10_45276 ? TX(2945) : (equal(get(r4_45273, NM(1136), SITE(51992)), Value(1.0)) ? TX(2946) : glue({({ const Value t83317[] = {get(r4_45273, NM(1136), SITE(51990))}; call(G.NTH_5432, undefined, t83317, uint32_t(1)); }), TX(2937), get(r4_45273, NM(267), SITE(51991))}))), TX(2947), sub3_45282, TX(2948), level2_45269, TX(2949), get(G.U_21, NM(126), SITE(51993)), TX(2950), ({ const Value t83320 = ({ const Value t83318 = get(r4_45273, NM(855), SITE(51994)); ({ const Value t83319[] = {Value(function(w5509, "", 1, {win3_45280}, 2))}; invoke(t83318, NM(16), SITE(51995), t83319, uint32_t(1)); }); }); ({ const Value t83321[] = {TX(2)}; invoke(t83320, NM(17), SITE(51996), t83321, uint32_t(1)); }); }), TX(2951), (truthy(line10_45281) ? glue({TX(2952), ({ const Value t83322[] = {get(win3_45280, NM(91), SITE(51997))}; call(G.esc2_5456, undefined, t83322, uint32_t(1)); }), TX(2953), ({ const Value t83323[] = {line10_45281}; call(G.esc2_5456, undefined, t83323, uint32_t(1)); }), TX(2803)}) : TX(2)), TX(2954), (truthy(career2_45270) ? TX(2955) : (truthy(({ Value t83325; t83325 = ({ const Value t83326 = two11_45272; if (t83326.none()) goto L83324; get(t83326, NM(760), SITE(51999)); }); L83324: t83325; })) ? glue({TX(2956), (truthy(get(two11_45272, NM(1891), SITE(51998))) ? TX(2957) : TX(2)), TX(2958)}) : glue({TX(2959), (truthy(next3_45268) ? TX(2960) : TX(2961)), TX(2962)}))), TX(2848)});
}
// cost 170653
Value f5609(Value x_45756, Value who3_45757, Box* round53_45511, Box* HANDS3_45479) { Globals& G = *now_; 
return ({ const Value t84294 = ({ const Value t84290[] = {({ Value t84293 = get(x_45756, NM(743), SITE(53007)); add(t84293, Value((equal(who3_45757, TX(3154)) ? 0.0 : ({ double t84292 = ({ Value t84291 = get(x_45756, NM(2173), SITE(53008)); (num(t84291) * G.HOURS3_5659); }); (t84292 * num(get(element(HANDS3_45479->v, who3_45757), NM(1715), SITE(53009)))); })))); })}; call(round53_45511->v, undefined, t84290, uint32_t(1)); }); truthy(t84294) ? t84294 : Value(0.0); });
}
// page 172456
Value w5744(const Call& c) { Globals& G = *now_; (void)c;   const Value may_46064 = c.fn->held_()[0]; const Value speedOf_46061 = c.fn->held_()[1]; const Value D11_46038 = c.fn->held_()[2]; const Value terms_46067 = c.fn->held_()[3]; const Value day17_46069 = c.fn->held_()[4]; const Value wrecks_46065 = c.fn->held_()[5]; const Value the2_46056 = c.fn->held_()[6]; const Value stamp3_46041 = c.fn->held_()[7]; const Value ready7_46051 = c.fn->held_()[8]; const Value round53_46048 = c.fn->held_()[9]; const Value worth3_46049 = c.fn->held_()[10];  Value s2_46194 = c[0]; Value ref_46195 = c[1]; 
Value q2_46196 = ({ Value t85325; t85325 = ({ const Value t85326 = get(s2_46194, NM(2075), SITE(54002)); if (t85326.none()) goto L85324; get(t85326, NM(219), SITE(54003)); }); L85324: t85325; });
if (!truthy(q2_46196)) {
return null;
}
Value k_46197 = ({ const Value t85327[] = {get(q2_46196, NM(80), SITE(54004))}; call(G.courseIn_5701, undefined, t85327, uint32_t(1)); }); Value C7_46198 = ({ Value t85328 = G.CIRCLES_5686; element(t85328, get(q2_46196, NM(104), SITE(54005))); }); Value ok2_46199 = ({ const Value t85331 = ({ const Value t85329 = get(s2_46194, NM(1508), SITE(54006)); ({ const Value t85330[] = {Value(function(w5745, "", 1, {may_46064, s2_46194, D11_46038, stamp3_46041, ready7_46051}, 2))}; invoke(t85329, NM(70), SITE(54007), t85330, uint32_t(1)); }); }); ({ const Value t85332[] = {Value(function(w5746, "", 2, {speedOf_46061, D11_46038}, 2))}; invoke(t85331, NM(78), SITE(54008), t85332, uint32_t(1)); }); }); Value c2_46200 = ({ const Value t85339 = ({ const Value t85338 = ({ const Value t85335 = ({ const Value t85333 = get(s2_46194, NM(1508), SITE(54009)); ({ const Value t85334[] = {Value(function(w5747, "", 1, {ref_46195}, 2))}; invoke(t85333, NM(208), SITE(54010), t85334, uint32_t(1)); }); }); truthy(t85335) ? t85335 : element(ok2_46199, 0.0); }); truthy(t85338) ? t85338 : ({ const Value t85336 = get(s2_46194, NM(1508), SITE(54011)); ({ const Value t85337[] = {Value(function(w5748, "", 1, {D11_46038}, 2))}; invoke(t85336, NM(208), SITE(54012), t85337, uint32_t(1)); }); }); }); truthy(t85339) ? t85339 : element(get(s2_46194, NM(1508), SITE(54013)), 0.0); }); Value no_46201 = f5713(s2_46194, c2_46200, D11_46038, stamp3_46041, ready7_46051); Value t_46202 = (truthy(({ const Value t85343 = ({ const Value t85340 = c2_46200; !truthy(t85340) ? t85340 : Value(less(f5710(c2_46200, speedOf_46061, D11_46038), Value(0.0), 3)); }); !truthy(t85343) ? t85343 : ({ Value t85342 = G.SPEED3_5689; element(t85342, ({ const Value t85341[] = {get(c2_46200, NM(495), SITE(54014))}; call(G.bodyOf_127, undefined, t85341, uint32_t(1)); })); }); })) ? f5717(s2_46194, c2_46200, undefined, round53_46048, speedOf_46061, D11_46038, wrecks_46065, worth3_46049) : null); Value d_46203 = f5721(s2_46194, stamp3_46041);
return made(SHAPE(897), {TX(3297), k_46197, C7_46198, get(q2_46196, NM(104), SITE(54015)), ({ Value t85345; t85345 = ({ const Value t85346 = c2_46200; if (t85346.none()) goto L85344; get(t85346, NM(495), SITE(54016)); }); L85344: t85345; }), (truthy(c2_46200) ? ({ const Value t85347 = D11_46038; ({ const Value t85348[] = {c2_46200}; invoke(t85347, NM(2172), SITE(54017), t85348, uint32_t(1)); }); }) : Value(0.0)), ({ Value t85350; t85350 = ({ const Value t85351 = c2_46200; if (t85351.none()) goto L85349; get(t85351, NM(80), SITE(54018)); }); L85349: t85350; }), c2_46200, ({ const Value t85355 = t_46202; !truthy(t85355) ? t85355 : ({ Obj* t85352 = object(2); copyInto(t85352, t_46202); t85352->put(NM(2233), ({ const Value t85353 = get(t_46202, NM(2233), SITE(54019)); ({ const Value t85354[] = {Value(function(w5749, "", 1, {D11_46038, s2_46194}, 2))}; invoke(t85353, NM(16), SITE(54020), t85354, uint32_t(1)); }); })); Value{t85352}; }); }), get(q2_46196, NM(2235), SITE(54021)), d_46203, get(k_46197, NM(91), SITE(54022)), glue({d_46203, TX(2834), get(C7_46198, NM(91), SITE(54023))}), (equal(d_46203, TX(3292)) ? TX(3327) : get(C7_46198, NM(2259), SITE(54024))), ({ const Value t85357 = ({ Value t85356 = get(get(s2_46194, NM(2075), SITE(54025)), NM(2071), SITE(54026)); element(t85356, get(q2_46196, NM(80), SITE(54027))); }); truthy(t85357) ? t85357 : null; }), ({ const Value t85361 = ({ Value t85359; t85359 = ({ const Value t85360 = get(get(s2_46194, NM(2075), SITE(54028)), NM(1305), SITE(54029)); if (t85360.none()) goto L85358; element(t85360, get(q2_46196, NM(80), SITE(54030))); }); L85358: t85359; }); truthy(t85361) ? t85361 : null; }), Value(less(f5714(s2_46194), Value(2.0), 3)), f5722(s2_46194, TX(3294), undefined), listed({TX(3166)}), listed({made(SHAPE(845), {TX(2), ({ Arr* t85362 = array(3); t85362->push(({ const Value t85363 = D11_46038; ({ const Value t85364[] = {TX(3328), listed({TX(3297), ({ const Value t85368 = ({ Value t85366; t85366 = ({ const Value t85367 = c2_46200; if (t85367.none()) goto L85365; get(t85367, NM(80), SITE(54031)); }); L85365: t85366; }); !t85368.none() ? t85368 : Value(0.0); })}), made(SHAPE(898), {({ const Value t85372 = ({ Value t85370; t85370 = ({ const Value t85371 = t_46202; if (t85371.none()) goto L85369; get(t85371, NM(2234), SITE(54032)); }); L85369: t85370; }); truthy(t85372) ? t85372 : Value(0.0); }), Value(1.0), Value(true), ({ const Value t85373 = no_46201; truthy(t85373) ? t85373 : (less(get(s2_46194, NM(2106), SITE(54033)), Value(0.0), 0) ? TX(3296) : TX(2)); })})}; invoke(t85363, NM(1252), SITE(54034), t85364, uint32_t(3)); }); })); spread(t85362, ({ const Value t85376 = ({ const Value t85374 = ok2_46199; ({ const Value t85375[] = {Value(function(w5750, "", 1, {c2_46200}, 2))}; invoke(t85374, NM(70), SITE(54035), t85375, uint32_t(1)); }); }); ({ const Value t85377[] = {Value(function(w5751, "", 1, {D11_46038, the2_46056}, 2))}; invoke(t85376, NM(16), SITE(54036), t85377, uint32_t(1)); }); })); t85362->push(({ const Value t85378 = D11_46038; ({ const Value t85379[] = {TX(3329), listed({TX(3330)}), made(SHAPE(850), {TX(3331)})}; invoke(t85378, NM(1252), SITE(54037), t85379, uint32_t(3)); }); })); Value{t85362}; })})})});
}
// function 172738
Value w5765(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_46256 = c.fn->held_()[0]; Box* n3_46253 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value f3_46251 = c.fn->held_()[2]; const Value l_46252 = c.fn->held_()[3]; const Value s2_46250 = c.fn->held_()[4];  Value __46257 = c[0]; Value k_46258 = c[1]; 
Value w_46259 = get(element(G.CLASSES_5756, c2_46256), NM(425), SITE(54190)); double m3_46260 = ({ const double t85518 = num(n3_46253->v); n3_46253->v = Value((t85518 + 1.0)); t85518; });
return made(SHAPE(912), {glue({element(f3_46251, Jmod(m3_46260, 30.0)), TX(67), element(l_46252, Jmod((m3_46260 + (11.0 * std::floor((m3_46260 / 30.0)))), 30.0))}), ({ Value t85519 = element(G.LOCALCARS_5778, c2_46256); element(t85519, Jmod(num(k_46258), num(lengthOf(element(G.LOCALCARS_5778, c2_46256), SITE(54191))))); }), ({ const Value t85520[] = {Value(({ Value t85522 = get(w_46259, NM(1591), SITE(54192)); (num(t85522) * num(({ const Value t85521[] = {s2_46250, Value(0.6), Value(1.5)}; call(G.between5_5715, undefined, t85521, uint32_t(3)); }))); }))}; call(G.r3_5707, undefined, t85520, uint32_t(1)); }), ({ const Value t85523[] = {Value(({ Value t85525 = get(w_46259, NM(2286), SITE(54193)); (num(t85525) * num(({ const Value t85524[] = {s2_46250, Value(0.8), Value(1.3)}; call(G.between5_5715, undefined, t85524, uint32_t(3)); }))); }))}; call(G.r3_5707, undefined, t85523, uint32_t(1)); }), ({ const Value t85526[] = {Value(({ Value t85528 = get(w_46259, NM(540), SITE(54194)); (num(t85528) * num(({ const Value t85527[] = {s2_46250, Value(0.75), Value(1.4)}; call(G.between5_5715, undefined, t85527, uint32_t(3)); }))); }))}; call(G.r3_5707, undefined, t85526, uint32_t(1)); }), ({ const Value t85529[] = {({ const Value t85530[] = {s2_46250, Value(0.99), Value(1.04)}; call(G.between5_5715, undefined, t85530, uint32_t(3)); })}; call(G.r3_5707, undefined, t85529, uint32_t(1)); }), Value(0.01)});
}
// standings 172964
Value f5783(Value s2_46346, Value cls_46347) { 
Value l_46348 = ({ const Value t85785 = ({ const Value t85783 = global(NM(50), SITE(54395)); ({ const Value t85784[] = {element(get(s2_46346, NM(2274), SITE(54396)), cls_46347)}; invoke(t85783, NM(71), SITE(54397), t85784, uint32_t(1)); }); }); ({ const Value t85786[] = {Value(function(w5784, "", 1, {s2_46346}, 2))}; invoke(t85785, NM(16), SITE(54398), t85786, uint32_t(1)); }); });
return ({ const Value t85787 = l_46348; ({ const Value t85788[] = {Value(function(w5785, "", 2, {}, 2))}; invoke(t85787, NM(78), SITE(54399), t85788, uint32_t(1)); }); });
}
// function 174650
Value w5890(const Call& c) { (void)c;     Value __46698 = c[0]; Value k3_46699 = c[1]; 
return k3_46699;
}
// myPart 174943
Value f5914(Value s2_46807, Value car3_46808, Value cost_46809) { Globals& G = *now_; 
Value v_46810 = ({ const Value t87567[] = {({ const Value t87568[] = {cost_46809, Value(0.0), Value(Jmax(0.0, ({ Value t87570 = get(car3_46808, NM(2271), SITE(56134)); (num(t87570) - num(({ const Value t87569 = get(car3_46808, NM(2370), SITE(56135)); truthy(t87569) ? t87569 : Value(0.0); }))); })))}; call(G.clamp40_5705, undefined, t87568, uint32_t(3)); })}; call(G.round52_5710, undefined, t87567, uint32_t(1)); });
(void)({ const Value t87572 = add(({ const Value t87571 = get(car3_46808, NM(2370), SITE(56136)); truthy(t87571) ? t87571 : Value(0.0); }), v_46810); set(car3_46808, NM(2370), t87572, SITE(56137)); t87572; });
if (truthy(v_46810)) {
(void)f5767(s2_46807, Value((-num(v_46810))), TX(3303));
}
return v_46810;
}
// function 176546
Value w6032(const Call& c) { (void)c;     Value p2_47260 = c[0]; 
(void)({ const Value t89177 = p2_47260; ({ const Value t89178[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value(1.1), Value(0.06)}), listed({Value(1.3), Value(0.02)}), listed({Value(1.9), Value(0.02)})}), TX(4130), Value(0.05)}; invoke(t89177, NM(570), SITE(57541), t89178, uint32_t(3)); }); });
(void)({ const Value t89179 = p2_47260; ({ const Value t89180[] = {Value(1.1), Value(0.0), Value(0.5), Value(0.13), TX(4131), Value(1.0), Value(0.05)}; invoke(t89179, NM(61), SITE(57542), t89180, uint32_t(7)); }); });
return undefined;
}
// function 176711
Value w6081(const Call& c) { (void)c;     Value p3_47352 = c[0]; 
(void)({ const Value t89391 = p3_47352; ({ const Value t89392[] = {listed({listed({Value((-0.12)), Value(0.0)}), listed({Value(0.12), Value(0.0)}), listed({Value(0.15), Value(0.25)}), listed({Value((-0.15)), Value(0.25)})}), TX(4194)}; invoke(t89391, NM(124), SITE(57654), t89392, uint32_t(2)); }); });
(void)({ const Value t89393 = p3_47352; ({ const Value t89394[] = {Value(0.0), Value(0.25), Value(0.14), Value(0.0), Value(M_PI), TX(1900), Value(0.01)}; invoke(t89393, NM(275), SITE(57655), t89394, uint32_t(7)); }); });
return undefined;
}
// function 177528
Value w6122(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_47524 = truthy(c.fn->held_()[0]); const Value t_47526 = c.fn->held_()[1];  Value p2_47532 = c[0]; 
return (clu_47524 ? ({ const Value t89740[] = {p2_47532, made(SHAPE(1006), {Value(less(t_47526, Value(2.5), 1))})}; call(G.clutch_2427, undefined, t89740, uint32_t(2)); }) : ({ const Value t89741[] = {p2_47532}; call(G.gears_2464, undefined, t89741, uint32_t(1)); }));
}
// function 177646
Value w6147(const Call& c) { (void)c;     Value q2_47626 = c[0]; 
return listed({get(q2_47626, NM(80), SITE(57997)), q2_47626});
}
// function 178376
Value w6197(const Call& c) { (void)c;     Value p2_47796 = c[0]; 
(void)({ const Value t90370 = p2_47796; ({ const Value t90371[] = {Value(0.0), Value(0.0), Value(0.22), Value(0.13), TX(4383)}; invoke(t90370, NM(61), SITE(58255), t90371, uint32_t(5)); }); });
(void)({ const Value t90372 = p2_47796; ({ const Value t90373[] = {listed({listed({Value(0.0), Value(0.13)}), listed({Value(0.11), Value(0.06)}), listed({Value(0.22), Value(0.13)})}), TX(4384), Value(0.006)}; invoke(t90372, NM(117), SITE(58256), t90373, uint32_t(3)); }); });
(void)({ const Value t90374 = p2_47796; ({ const Value t90375[] = {Value(0.17), Value(0.085), Value(0.035), Value(0.035), TX(4377), Value(0.0)}; invoke(t90374, NM(61), SITE(58257), t90375, uint32_t(6)); }); });
(void)({ const Value t90376 = p2_47796; ({ const Value t90377[] = {TX(4385), Value(0.11), Value(0.02), Value(0.017), TX(4309)}; invoke(t90376, NM(174), SITE(58258), t90377, uint32_t(5)); }); });
return undefined;
}
// fx 181046
Value w6437(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_48520 = c.fn->held_()[0]; const Value t_48528 = c.fn->held_()[1]; const double len3_48523 = num(c.fn->held_()[2]); const double dx_48529 = num(c.fn->held_()[3]);  Value x__48532 = c[0]; Value V5_48533 = c[1]; 
return ({ const Value t92447[] = {x__48532, V5_48533, G22_48520, t_48528, Value((0.6 * (1.0 - (0.5 * num(({ const Value t92448[] = {t_48528, Value(6.0), Value(len3_48523)}; call(G.S37_6195, undefined, t92448, uint32_t(3)); })))))), Value(dx_48529)}; call(G.fumes2_6228, undefined, t92447, uint32_t(6)); });
}
// function 181140
Value w6477(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48649 = c[0]; 
return ({ const Value t92641[] = {p2_48649, Value(0.5)}; call(G.sack_2488, undefined, t92641, uint32_t(2)); });
}
// view 181363
Value w6527(const Call& c) { Globals& G = *now_; (void)c;   const double A3_48811 = num(c.fn->held_()[0]); const Value px3_48817 = c.fn->held_()[1]; const Value G22_48809 = c.fn->held_()[2]; const double D11_48814 = num(c.fn->held_()[3]); const Value drip2_48818 = c.fn->held_()[4]; const double dy_48819 = num(c.fn->held_()[5]);  Value t_48820 = c[0]; 
return (less(t_48820, Value(A3_48811), 0) ? listed({Value((num(px3_48817) - 0.62)), Value(Jmin(1.15, (num(get(G22_48809, NM(227), SITE(59767))) * 0.8))), Value(1.7)}) : (less(t_48820, Value(D11_48814), 0) ? listed({get(G22_48809, NM(186), SITE(59768)), Value(1.15), ({ const Value t92968[] = {G22_48809}; call(G.close2_6242, undefined, t92968, uint32_t(1)); })}) : listed({add(drip2_48818, Value(0.35)), Value((dy_48819 + (truthy(get(G22_48809, NM(461), SITE(59769))) ? 0.3 : 0.05))), Value((truthy(get(G22_48809, NM(461), SITE(59770))) ? 1.75 : 2.1))})));
}
// function 181461
Value w6544(const Call& c) { (void)c;   const Value wx_48902 = c.fn->held_()[0];  Value p3_48920 = c[0]; 
(void)({ const Value t93167 = p3_48920; ({ const Value t93168[] = {wx_48902, Value(1.12), Value(0.8), Value(0.82), ({ const Value t93169 = p3_48920; ({ const Value t93170[] = {Value(0.0), Value(1.12), Value(0.0), Value(1.94), listed({Value(0.0), TX(4796)}), listed({Value(1.0), TX(4797)})}; invoke(t93169, NM(127), SITE(59886), t93170, uint32_t(6)); }); }), Value(0.0)}; invoke(t93167, NM(61), SITE(59887), t93168, uint32_t(6)); }); });
return undefined;
}
// function 181553
Value w6558(const Call& c) { Globals& G = *now_; (void)c;   const Value x_48978 = c.fn->held_()[0]; const Value y_48979 = c.fn->held_()[1]; const double u_48977 = num(c.fn->held_()[2]); const Value t_48976 = c.fn->held_()[3]; const Value f3_48980 = c.fn->held_()[4];  Value p_48982 = c[0]; 
(void)({ const Value t93276[] = {p_48982, x_48978, y_48979, Value((0.5 + (0.5 * u_48977)))}; call(G.caliper_2415, undefined, t93276, uint32_t(4)); });
if (less(t_48976, Value(1.4), 1)) {
for (Walk t93277(listed({Value(0.0), Value(1.0)})); t93277.next();) { Value n3_48983 = t93277.now();
(void)({ const Value t93278 = p_48982; ({ const Value t93279[] = {Value(({ double t93281 = (num(x_48978) - 0.02); (t93281 + ({ double t93280 = (num(n3_48983) * 0.07); (t93280 * num(add(Value(1.0), f3_48980))); })); })), ({ const Value t93282[] = {Value((num(y_48979) - 0.04)), Value(0.0), Value((num(f3_48980) * num(f3_48980)))}; call(G.mix26_6249, undefined, t93282, uint32_t(3)); }), Value(0.045), Value((less(f3_48980, Value(1.0), 0) ? 0.03 : 0.008)), TX(4806), Value(0.6)}; invoke(t93278, NM(61), SITE(59937), t93279, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t93283[] = {t_48976, Value(2.0), Value(2.6)}; call(G.on9_6254, undefined, t93283, uint32_t(3)); }))) {
(void)({ const Value t93284 = p_48982; ({ const Value t93285[] = {({ const Value t93286[] = {add(x_48978, Value(0.12)), Value((num(x_48978) - 0.02)), ({ const Value t93287[] = {t_48976, Value(2.0), Value(2.5)}; call(G.S39_6253, undefined, t93287, uint32_t(3)); })}; call(G.mix26_6249, undefined, t93286, uint32_t(3)); }), Value((num(y_48979) - 0.02)), Value(0.04), Value(0.045), TX(4807), Value(0.8)}; invoke(t93284, NM(61), SITE(59938), t93285, uint32_t(6)); }); });
}
return undefined;
}
// function 181578
Value w6566(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_48985 = c.fn->held_()[0]; const Value n3_48986 = c.fn->held_()[1]; const Value c2_48984 = c.fn->held_()[2];  Value p3_49007 = c[0]; 
return ({ const Value t93340[] = {p3_49007, get(G22_48985, NM(495), SITE(59967)), n3_48986, Value(0.4), get(c2_48984, NM(1223), SITE(59968))}; call(G.wheel4_2413, undefined, t93340, uint32_t(5)); });
}
// fx 184483
Value w6719(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49624 = c.fn->held_()[0]; const Value e_49618 = c.fn->held_()[1];  Value x_49627 = c[0]; Value V5_49628 = c[1]; 
{ double n3_49629 = 0.0;
for (; (n3_49629 < 8.0); (n3_49629 = (n3_49629 + 1.0))) {
{
Value f3_49630 = f417(t_49624, 0.9, n3_49629, Value(8.0), undefined);
(void)({ const Value t94441[] = {x_49627, Value(({ Value t94445 = ({ const Value t94442 = V5_49628; ({ const Value t94443[] = {get(e_49618, NM(7), SITE(60725))}; invoke(t94442, NM(477), SITE(60726), t94443, uint32_t(1)); }); }); (num(t94445) - ({ double t94444 = (num(f3_49630) * 0.9); (t94444 * num(get(V5_49628, NM(152), SITE(60727)))); })); })), Value(({ Value t94448 = get(V5_49628, NM(8), SITE(60728)); (num(t94448) - ({ Value t94447 = ({ Value t94446 = get(e_49618, NM(8), SITE(60729)); add(t94446, Value((num(f3_49630) * 0.35))); }); (num(t94447) * num(get(V5_49628, NM(152), SITE(60730)))); })); })), Value(({ double t94449 = (0.05 + (num(f3_49630) * 0.2)); (t94449 * num(get(V5_49628, NM(152), SITE(60731)))); })), listed({Value(206.0), Value(208.0), Value(208.0)}), Value((0.4 * (1.0 - num(f3_49630))))}; call(G.puff2_6367, undefined, t94441, uint32_t(6)); });
}
} }
return undefined;
}
// function 188957
Value w6778(const Call& c) { (void)c;   const Value f3_49882 = c.fn->held_()[0]; const Value o_49881 = c.fn->held_()[1];  Value p4_49904 = c[0]; 
return f6770(p4_49904, f3_49882, o_49881);
}
// DAWN 190317
Value f6791(double go4_49950) { 
return made(SHAPE(1197), {Value(7.4), Value(0.6), listed({Value(178.0), Value(160.0), Value(172.0)}), listed({listed({Value(6.4), Value(1.4), Value(4.0), Value(2.2), listed({Value(255.0), Value(196.0), Value(140.0)}), Value(0.45)})}), ((go4_49950 == 1.0) ? listed({listed({Value(0.3), TX(1583), Value((-4.0)), Value(0.4)}), listed({Value(1.2), TX(5030), Value((-2.0)), Value(0.6)}), listed({Value(2.6), TX(5030), Value((-8.0)), Value(0.9), Value(0.4)})}) : listed({listed({Value(0.5), TX(5031), Value((-14.0)), Value(0.3), Value(0.7)}), listed({Value(2.5), TX(5032), Value((-16.0)), Value(0.8), Value(0.7)})})), Value(function(w6792, "back", 3, {}, 2)), Value(function(w6793, "live", 3, {Value(go4_49950)}, 2))});
}
// function 193540
Value w6820(const Call& c) { Globals& G = *now_; (void)c;     const Value t95351 = listOf(c[0]); Value k_50037 = element(t95351, 0.0); Value v_50038 = element(t95351, 1.0); 
return ({ const Value t95352 = G.host4_6744; ({ const Value t95353[] = {TX(3009), made(SHAPE(1209), {k_50037, v_50038})}; invoke(t95352, NM(2528), SITE(61476), t95353, uint32_t(2)); }); });
}
// called2 194000
Value f6836(Value et_50078, Value v_50079) { Globals& G = *now_; 
Value t_50080 = get(G.host4_6744, NM(219), SITE(61736)); Value rv_50081 = get(G.S43_6763, NM(2551), SITE(61737)); Value mine7_50082 = add(get(t_50080, NM(1591), SITE(61738)), et_50078); Value b_50083 = ({ const Value t95553[] = {get(G.S43_6763, NM(495), SITE(61739))}; call(G.best_6794, undefined, t95553, uint32_t(1)); }); bool foul_50084 = less(get(t_50080, NM(1910), SITE(61740)), Value(0.0), 1); Value won_50085 = (truthy(({ Value t95559; t95559 = get(({ const Value t95560 = get(G.S43_6763, NM(680), SITE(61743)); if (t95560.none()) goto L95558; get(t95560, NM(617), SITE(61744)); }), NM(2196), SITE(61745)); L95558: t95559; })) ? ({ const Value t95554 = G.runs4_7088; ({ const Value t95555[] = {({ const Value t95556 = G.runs4_7088; ({ const Value t95557[] = {t_50080}; invoke(t95556, NM(2072), SITE(61741), t95557, uint32_t(1)); }); })}; invoke(t95554, NM(2220), SITE(61742), t95555, uint32_t(1)); }); }) : null); Value d_50086 = (truthy(won_50085) ? Value(({ double t95561 = (truthy(get(won_50085, NM(154), SITE(61746))) ? 1.0 : (-1.0)); (t95561 * num((equal(get(won_50085, NM(2292), SITE(61748)), TX(965)) ? get(won_50085, NM(2293), SITE(61747)) : Value(0.5)))); })) : (truthy(({ const Value t95562 = rv_50081; !truthy(t95562) ? t95562 : Value(!looseEqual(get(rv_50081, NM(732), SITE(61750)), null)); })) ? Value((num(get(rv_50081, NM(732), SITE(61749))) - num(mine7_50082))) : null)); bool rec_50087 = ((!foul_50084 && !truthy(get(get(G.S43_6763, NM(617), SITE(61751)), NM(754), SITE(61752)))) && (!truthy(b_50083) || less(et_50078, get(b_50083, NM(2090), SITE(61753)), 0))); Value out10_50088 = Value(array());
if (truthy(({ const Value t95564 = ({ const bool t95563 = !foul_50084; t95563 ? Value(t95563) : won_50085; }); !truthy(t95564) ? t95564 : Value(!looseEqual(d_50086, null)); }))) {
{
if (((std::fabs(num(d_50086)) < 0.06) && !foul_50084)) {
(void)({ const Value t95565 = out10_50088; ({ const Value t95566[] = {TX(1071), Value(0.1)}; invoke(t95565, NM(2), SITE(61754), t95566, uint32_t(2)); }); });
}
(void)({ const Value t95567 = out10_50088; ({ const Value t95568[] = {add((less(d_50086, Value(0.0), 1) ? TX(264) : TX(5061)), ((std::fabs(num(d_50086)) < 0.06) ? TX(209) : ((std::fabs(num(d_50086)) > 1.5) ? TX(3784) : TX(2)))), Value(0.12)}; invoke(t95567, NM(2), SITE(61755), t95568, uint32_t(2)); }); });
}
} else {
if ((foul_50084 && !looseEqual(d_50086, null))) {
(void)({ const Value t95569 = out10_50088; ({ const Value t95570[] = {TX(5061), Value(0.12)}; invoke(t95569, NM(2), SITE(61756), t95570, uint32_t(2)); }); });
} else {
if (!foul_50084) {
(void)({ const Value t95571 = out10_50088; ({ const Value t95572[] = {TX(5062), Value(0.15)}; invoke(t95571, NM(2), SITE(61757), t95572, uint32_t(2)); }); });
}
}
}
(void)({ const Value t95573 = out10_50088; ({ const Value t95574[] = {({ const Value t95575 = G.pa_6745; ({ const Value t95576[] = {et_50078, v_50079, Value((less(d_50086, Value(0.0), 1) || (rec_50087 && !!truthy(b_50083)))), Value((less(d_50086, Value(0.0), 0) && !truthy(({ const bool t95577 = rec_50087; !t95577 ? Value(t95577) : b_50083; }))))}; invoke(t95575, NM(2556), SITE(61758), t95576, uint32_t(4)); }); })}; invoke(t95573, NM(2), SITE(61759), t95574, uint32_t(1)); }); });
if (truthy(({ const bool t95578 = rec_50087; !t95578 ? Value(t95578) : b_50083; }))) {
(void)({ const Value t95579 = out10_50088; ({ const Value t95580[] = {Value(0.2), TX(3551)}; invoke(t95579, NM(2), SITE(61760), t95580, uint32_t(2)); }); });
}
(void)({ const Value t95581 = G.pa_6745; ({ const Value t95582[] = {Value(2.0), out10_50088}; invoke(t95581, NM(1173), SITE(61761), t95582, uint32_t(2)); }); });
if (((!foul_50084 && !truthy(get(get(G.S43_6763, NM(617), SITE(61762)), NM(754), SITE(61763)))) && less(et_50078, Value((num(get(({ Value t95584 = get(({ Value t95583 = G.cars5_6741; element(t95583, get(G.S43_6763, NM(495), SITE(61764))); }), NM(1450), SITE(61765)); element(t95584, get(G.S43_6763, NM(1450), SITE(61766))); }), NM(2021), SITE(61767))) * 1.35)), 1))) {
(void)({ const Value t95585 = G.pa_6745; ({ const Value t95586[] = {Value(0.0), Value(0.3), TX(5063)}; invoke(t95585, NM(1173), SITE(61768), t95586, uint32_t(3)); }); });
}
(void)({ const Value t95587 = G.stand8_6746; ({ const Value t95588[] = {TX(5064), made(SHAPE(1223), {et_50078, v_50079, (foul_50084 ? null : d_50086), Value((rec_50087 && !!truthy(b_50083))), ({ Value t95590; t95590 = ({ const Value t95591 = b_50083; if (t95591.none()) goto L95589; get(t95591, NM(2090), SITE(61769)); }); L95589: t95590; }), Value(foul_50084)})}; invoke(t95587, NM(220), SITE(61770), t95588, uint32_t(2)); }); });
(void)({ const Value t95592[] = {Value(23.0), Value((truthy(({ const bool t95593 = rec_50087; !t95593 ? Value(t95593) : b_50083; })) ? 1.1 : ((looseEqual(d_50086, null) || less(d_50086, Value(0.0), 1)) ? 0.95 : 0.6)))}; call(G.crowd5_6807, undefined, t95592, uint32_t(2)); });
return undefined;
}
// at19 194196
Value f6847(Value e_50143, Value el2_50136, Value key7_50137, Box* box11_50139, Value set8_50140) { Globals& G = *now_; 
Value r4_50144 = ({ const Value t95765 = el2_50136; invoke(t95765, NM(11), SITE(61939), nullptr, uint32_t(0)); }); Value z_50145 = call(G.over24_6827, undefined, nullptr, uint32_t(0));
if (truthy(z_50145)) {
{
double d_50149 = ({ Value t95766 = global(NM(10), SITE(61940)); (num(t95766) - num(get(e_50143, NM(2560), SITE(61941)))); });
if (equal(key7_50137, TX(5115))) {
(void)f6851(Value(less(Value(d_50149), add((truthy(box11_50139->v) ? Value(({ double t95768 = ({ Value t95767 = global(NM(10), SITE(61942)); (num(t95767) - num(get(r4_50144, NM(13), SITE(61943)))); }); Jmax(t95768, num(get(z_50145, NM(13), SITE(61944)))); })) : get(z_50145, NM(13), SITE(61945))), Value(14.0)), 1)));
}
(void)f6846(Value(Jmax(0.06, Jmin(1.0, (less(Value(d_50149), get(z_50145, NM(191), SITE(61950)), 0) ? ({ double t95771 = ({ double t95769 = G.FIRST6_6826; (t95769 * (d_50149 - G.LOW17_6822)); }); (t95771 / ({ Value t95770 = get(z_50145, NM(191), SITE(61946)); (num(t95770) - G.LOW17_6822); })); }) : ({ double t95776 = G.FIRST6_6826; (t95776 + ({ double t95775 = ({ double t95772 = (1.0 - G.FIRST6_6826); (t95772 * (d_50149 - num(get(z_50145, NM(191), SITE(61947))))); }); (t95775 / ({ double t95774 = ({ Value t95773 = get(z_50145, NM(13), SITE(61948)); (num(t95773) - num(get(z_50145, NM(191), SITE(61949)))); }); (t95774 - G.TOP16_6821); })); })); }))))), key7_50137, el2_50136);
return undefined;
}
}
Value low9_50146 = call(G.unseen_6825, undefined, nullptr, uint32_t(0)); Value y12_50147 = (truthy(low9_50146) ? Value(({ Value t95777 = global(NM(10), SITE(61951)); (num(t95777) - G.LOW17_6822); })) : get(r4_50144, NM(2081), SITE(61952))); Value h4_50148 = (truthy(low9_50146) ? Value(({ Value t95778 = call(G.far7_6824, undefined, nullptr, uint32_t(0)); (num(t95778) - G.LOW17_6822); })) : get(r4_50144, NM(42), SITE(61953)));
if (equal(key7_50137, TX(5115))) {
(void)f6851(Value(({ Value t95780 = get(e_50143, NM(2560), SITE(61954)); less(t95780, Value(((truthy(box11_50139->v) ? ({ Value t95779 = get(r4_50144, NM(13), SITE(61955)); Jmin(num(t95779), (num(y12_50147) - num(h4_50148))); }) : (num(y12_50147) - num(h4_50148))) - 14.0)), 0); })));
}
(void)f6846(Value(Jmax(0.06, Jmin(1.0, ({ double t95781 = (num(y12_50147) - num(get(e_50143, NM(2560), SITE(61956)))); (t95781 / (num(h4_50148) - G.TOP16_6821)); })))), key7_50137, el2_50136);
return undefined;
}
// placeOn 196122
Value f6874() { Globals& G = *now_; 
if (truthy(get(G.tour_7080, NM(2529), SITE(62427)))) {
return undefined;
}
if (truthy(({ const bool t96243 = equal(get(G.S43_6763, NM(603), SITE(62428)), TX(3062)); !t96243 ? Value(t96243) : get(G.tour_7080, NM(143), SITE(62429)); }))) {
{
(void)({ const Value t96244 = get(G.tour_7080, NM(1083), SITE(62430)); invoke(t96244, NM(715), SITE(62431), nullptr, uint32_t(0)); });
return ({ const Value t96245[] = {Value(10.0)}; call(G.buzz_6802, undefined, t96245, uint32_t(1)); });
}
}
if (truthy(({ const bool t96246 = equal(get(G.S43_6763, NM(603), SITE(62432)), TX(3062)); !t96246 ? Value(t96246) : get(G.tour_7080, NM(2587), SITE(62433)); }))) {
{
(void)({ const Value t96247[] = {G.holdOut_7083}; call(global(NM(1327), SITE(62434)), undefined, t96247, uint32_t(1)); });
(void)(G.holdOut_7083 = ({ const Value t96248[] = {Value(function(w6875, "", 0, {}, 2)), Value(450.0)}; call(global(NM(223), SITE(62435)), undefined, t96248, uint32_t(2)); }));
return undefined;
}
}
(void)f6871();
return undefined;
}
// chip 298
Value w6969(const Call& c) { Globals& G = *now_; (void)c;      
Value now4_50476 = ({ const Value t97862 = global(NM(218), SITE(64221)); invoke(t97862, NM(219), SITE(64222), nullptr, uint32_t(0)); });
if (truthy(({ Value t97864; t97864 = ({ const Value t97865 = get(G.CHIP_48, NM(586), SITE(64223)); if (t97865.none()) goto L97863; invoke(t97865, NM(441), SITE(64224), nullptr, uint32_t(0)); }); L97863: t97864; }))) {
{
(void)({ Value t97867; t97867 = ({ const Value t97868 = get(get(G.CHIP_48, NM(586), SITE(64225)), NM(2415), SITE(64226)); if (t97868.none()) goto L97866; ({ const Value t97869[] = {Value(false)}; invoke(t97868, NM(2638), SITE(64227), t97869, uint32_t(1)); }); }); L97866: t97867; });
(void)({ Value t97871 = G.CHIP_48; ({ const Value t97870 = ({ 0.0; undefined; }); set(t97871, NM(586), t97870, SITE(64228)); t97870; }); });
(void)({ Value t97873 = G.CHIP_48; ({ const Value t97872 = (((num(now4_50476) - num(get(G.CHIP_48, NM(1316), SITE(64230)))) > 60000.0) ? Value(1.0) : add(get(G.CHIP_48, NM(2124), SITE(64229)), Value(1.0))); set(t97873, NM(2124), t97872, SITE(64231)); t97872; }); });
(void)({ Value t97875 = G.CHIP_48; ({ const Value t97874 = add(now4_50476, Value((700.0 * Jpow(num(get(G.CHIP_48, NM(2124), SITE(64232))), 2.0)))); set(t97875, NM(81), t97874, SITE(64233)); t97874; }); });
}
}
if (((!truthy(get(G.CHIP_48, NM(220), SITE(64234))) || less(get(G.CHIP_48, NM(2124), SITE(64235)), Value(6.0), 1)) || less(now4_50476, get(G.CHIP_48, NM(81), SITE(64236)), 0))) {
return null;
}
if (({ Value t97876 = get(G.CHIP_48, NM(586), SITE(64237)); equal(t97876, ({ 0.0; undefined; })); })) {
{
(void)call(G.watch_29, undefined, nullptr, uint32_t(0));
(void)({ const Value t97877 = now4_50476; set(G.CHIP_48, NM(1316), t97877, SITE(64238)); t97877; });
(void)({ Value t97883 = G.CHIP_48; ({ const Value t97882 = ({ const Value t97878 = G.Flat_28; ({ const Value t97879[] = {({ const Value t97880 = global(NM(5), SITE(64239)); ({ const Value t97881[] = {TX(19)}; invoke(t97880, NM(41), SITE(64240), t97881, uint32_t(1)); }); })}; invoke(t97878, NM(222), SITE(64241), t97879, uint32_t(1)); }); }); set(t97883, NM(586), t97882, SITE(64242)); t97882; }); });
if (truthy(get(G.CHIP_48, NM(586), SITE(64243)))) {
{
(void)({ const Value t97884[] = {get(G.CHIP_48, NM(586), SITE(64244))}; call(G.passOn_50, undefined, t97884, uint32_t(1)); });
(void)({ const double t97885 = 0.0; set(G.CHIP_48, NM(1283), Value(t97885), SITE(64245)); t97885; });
}
} else {
if ((({ const Value t97886 = G.CHIP_48; const Value t97888 = get(t97886, NM(1283), SITE(64246)); const double t97889 = (num(t97888) + 1.0); set(t97886, NM(1283), Value(t97889), SITE(64247)); t97889; }) < 5.0)) {
{
(void)({ Value t97891 = G.CHIP_48; ({ const Value t97890 = ({ 0.0; undefined; }); set(t97891, NM(586), t97890, SITE(64248)); t97890; }); });
(void)({ Value t97893 = G.CHIP_48; ({ const Value t97892 = add(now4_50476, Value((1000.0 * Jpow(num(get(G.CHIP_48, NM(1283), SITE(64249))), 2.0)))); set(t97893, NM(81), t97892, SITE(64250)); t97892; }); });
(void)({ const Value t97894 = global(NM(2498), SITE(64251)); ({ const Value t97895[] = {add(TX(5382), get(G.CHIP_48, NM(1283), SITE(64252)))}; invoke(t97894, NM(32), SITE(64253), t97895, uint32_t(1)); }); });
return null;
}
}
}
}
}
return get(G.CHIP_48, NM(586), SITE(64254));
}
// draw 1455
Value w7146(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_51189 = c[0]; Value ratios_51190 = c[1]; Value shiftAt_51191 = c[2]; Value trap_51192 = c[3]; 
Value x_51193 = ({ const Value t99506 = get(self, NM(103), SITE(65751)); invoke(t99506, NM(1285), SITE(65752), nullptr, uint32_t(0)); });
if (!truthy(x_51193)) {
return undefined;
}
const Value t99507 = get(self, NM(103), SITE(65753)); needObject(t99507); Value w_51194 = get(t99507, NM(4), SITE(65754)); Value h4_51195 = get(t99507, NM(140), SITE(65755)); double end2_51196 = (num(trap_51192) * num(get(G.U_21, NM(152), SITE(65756)))); double foot8_51197 = 18.0; Value red_51198 = get(car3_51189, NM(2005), SITE(65757)); double vmax_51200 = (f7147(red_51198, element(ratios_51190, (num(lengthOf(ratios_51190, SITE(65758))) - 1.0))) * 1.04);
double step5_51203 = ((vmax_51200 > 160.0) ? 50.0 : 20.0);
{ double v_51209 = step5_51203;
for (; (v_51209 < vmax_51200); (void)(v_51209 = (v_51209 + step5_51203))) {
{
(void)({ const Value t99509 = TX(357); set(x_51193, NM(27), t99509, SITE(65759)); t99509; });
(void)({ const Value t99510 = x_51193; ({ const Value t99511[] = {Value(f7148(v_51209, vmax_51200, w_51194)), Value(0.0), Value(1.0), Value((num(h4_51195) - foot8_51197))}; invoke(t99510, NM(46), SITE(65760), t99511, uint32_t(4)); }); });
(void)({ const Value t99512[] = {x_51193, Value(toStr(Value(v_51209))), Value(f7148(v_51209, vmax_51200, w_51194)), Value((num(h4_51195) - 4.0)), Value(11.0), get(G.C_30, NM(215), SITE(65761)), TX(11)}; call(G.label_60, undefined, t99512, uint32_t(7)); });
}
} }
(void)({ const Value t99513 = TX(5478); set(x_51193, NM(27), t99513, SITE(65762)); t99513; });
(void)({ const Value t99514 = x_51193; ({ const Value t99515[] = {Value(0.0), Value(f7149(red_51198, h4_51195, foot8_51197, red_51198)), w_51194, Value(1.0)}; invoke(t99514, NM(46), SITE(65763), t99515, uint32_t(4)); }); });
if (truthy(trap_51192)) {
{
(void)({ const Value t99516 = get(G.C_30, NM(1110), SITE(65764)); set(x_51193, NM(27), t99516, SITE(65765)); t99516; });
(void)({ const Value t99517 = x_51193; ({ const Value t99518[] = {Value(f7148(Jmin(end2_51196, vmax_51200), vmax_51200, w_51194)), Value(0.0), Value(1.0), Value((num(h4_51195) - foot8_51197))}; invoke(t99517, NM(46), SITE(65766), t99518, uint32_t(4)); }); });
(void)({ const Value t99519[] = {x_51193, TX(5480), Value((f7148(Jmin(end2_51196, vmax_51200), vmax_51200, w_51194) - 4.0)), Value(((num(h4_51195) - foot8_51197) - 5.0)), Value(11.0), get(G.C_30, NM(211), SITE(65767)), TX(9)}; call(G.label_60, undefined, t99519, uint32_t(7)); });
}
}
Box* from4_51204 = box(Value(0.0));
(void)({ const Value t99520 = ratios_51190; ({ const Value t99521[] = {Value(function(w7150, "", 2, {shiftAt_51191, red_51198, ratios_51190, x_51193, Value(reinterpret_cast<uint64_t>(from4_51204), 0), Value(vmax_51200), w_51194, h4_51195, Value(foot8_51197)}, 2))}; invoke(t99520, NM(21), SITE(65768), t99521, uint32_t(1)); }); });
return undefined;
}
// ticks 4841
Value w7402(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_52933 = c[0]; Value r4_52934 = c[1]; Value t103505 = c[2]; if (t103505.undef()) t103505 = Value(object()); const Value t103506 = t103505; needObject(t103506); Value t103507 = get(t103506, NM(2741), SITE(68147)); if (t103507.undef()) t103507 = Value(10.0); Value div_52935 = t103507; Value t103508 = get(t103506, NM(58), SITE(68148)); if (t103508.undef()) t103508 = Value(5.0); Value mid6_52936 = t103508; Value t103509 = get(t103506, NM(207), SITE(68149)); if (t103509.undef()) t103509 = listed({Value(12.0), Value(8.0), Value(5.0)}); Value L5_52937 = t103509; Value t103510 = get(t103506, NM(997), SITE(68150)); if (t103510.undef()) t103510 = listed({Value(2.6), Value(1.6), Value(1.0)}); Value W9_52938 = t103510; Value t103511 = get(t103506, NM(186), SITE(68151)); if (t103511.undef()) t103511 = listed({TX(200), TX(200), TX(6158)}); Value c2_52939 = t103511; Value red_52940 = get(t103506, NM(24), SITE(68152)); Value dots3_52941 = get(t103506, NM(1041), SITE(68153)); Value t103512 = get(t103506, NM(123), SITE(68154)); if (t103512.undef()) t103512 = Value(0.0); Value from4_52942 = t103512; 
if (truthy(({ const Value t103513 = self; ({ const Value t103514[] = {get(S44_52933, NM(7), SITE(68155)), get(S44_52933, NM(8), SITE(68156))}; invoke(t103513, NM(1135), SITE(68157), t103514, uint32_t(2)); }); }))) {
return undefined;
}
Value x_52943 = get(self, NM(7), SITE(68158)); double st6_52944 = (num(get(S44_52933, NM(2755), SITE(68159))) / num(div_52935));
{ double i_52945 = 0.0;
for (; ({ double t103516 = (i_52945 * st6_52944); less(Value(t103516), add(get(S44_52933, NM(130), SITE(68160)), Value(1.0)), 2); }); (i_52945 = (i_52945 + 1.0))) {
{
double v_52946 = (i_52945 * st6_52944); double b_52947 = ((Jmod(i_52945, num(div_52935)) == 0.0) ? 0.0 : ((Jmod(i_52945, num(mid6_52936)) == 0.0) ? 1.0 : 2.0));
if ((!truthy(element(L5_52937, b_52947)) || less(Value(v_52946), from4_52942, 0))) {
continue;
}
Value a2_52948 = ({ const Value t103517 = self; ({ const Value t103518[] = {S44_52933, Value(v_52946)}; invoke(t103517, NM(1502), SITE(68161), t103518, uint32_t(2)); }); }); double C1_52949 = std::cos(num(a2_52948)); double S110_52950 = std::sin(num(a2_52948)); Value col_52951 = (truthy(({ const Value t103519 = red_52940; !truthy(t103519) ? t103519 : Value((v_52946 >= (num(get(S44_52933, NM(24), SITE(68162))) - 1.0))); })) ? red_52940 : element(c2_52939, b_52947));
if (truthy(({ const Value t103520 = dots3_52941; !truthy(t103520) ? t103520 : Value(b_52947); }))) {
(void)({ const Value t103521 = self; ({ const Value t103522[] = {({ Value t103523 = get(S44_52933, NM(7), SITE(68163)); add(t103523, Value((C1_52949 * num(r4_52934)))); }), ({ Value t103524 = get(S44_52933, NM(8), SITE(68164)); add(t103524, Value((S110_52950 * num(r4_52934)))); }), element(W9_52938, b_52947), col_52951}; invoke(t103521, NM(349), SITE(68165), t103522, uint32_t(4)); }); });
} else {
{
(void)({ const Value t103525 = col_52951; set(x_52943, NM(289), t103525, SITE(68166)); t103525; });
(void)({ const Value t103526 = element(W9_52938, b_52947); set(x_52943, NM(290), t103526, SITE(68167)); t103526; });
(void)({ const Value t103527 = x_52943; invoke(t103527, NM(119), SITE(68168), nullptr, uint32_t(0)); });
(void)({ const Value t103528 = x_52943; ({ const Value t103529[] = {({ Value t103530 = get(S44_52933, NM(7), SITE(68169)); add(t103530, Value((C1_52949 * (num(r4_52934) - num(element(L5_52937, b_52947)))))); }), ({ Value t103531 = get(S44_52933, NM(8), SITE(68170)); add(t103531, Value((S110_52950 * (num(r4_52934) - num(element(L5_52937, b_52947)))))); })}; invoke(t103528, NM(326), SITE(68171), t103529, uint32_t(2)); }); });
(void)({ const Value t103532 = x_52943; ({ const Value t103533[] = {({ Value t103534 = get(S44_52933, NM(7), SITE(68172)); add(t103534, Value((C1_52949 * num(r4_52934)))); }), ({ Value t103535 = get(S44_52933, NM(8), SITE(68173)); add(t103535, Value((S110_52950 * num(r4_52934)))); })}; invoke(t103532, NM(276), SITE(68174), t103533, uint32_t(2)); }); });
(void)({ const Value t103536 = x_52943; invoke(t103536, NM(291), SITE(68175), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// num2 5047
Value w7445(const Call& c) { (void)c;     Value p_53121 = c[0]; Value s2_53122 = c[1]; Value x_53123 = c[2]; Value y_53124 = c[3]; Value h4_53125 = c[4]; Value c2_53126 = c[5]; Value t103828 = c[6]; if (t103828.undef()) t103828 = Value(0.0); Value fit5_53127 = t103828; Value t103829 = c[7]; if (t103829.undef()) t103829 = Value(object()); Value o_53128 = t103829; 
return ({ const Value t103830 = p_53121; ({ const Value t103831[] = {Value(toStr(s2_53122)), x_53123, y_53124, h4_53125, c2_53126, ({ Obj* t103832 = object(3); t103832->put(NM(4), Value(600.0)); t103832->put(NM(1960), fit5_53127); copyInto(t103832, o_53128); Value{t103832}; })}; invoke(t103830, NM(39), SITE(68381), t103831, uint32_t(6)); }); });
}
// k 5304
Value f7468(double cx_53228, double cy_53229, double r4_53230, double a0_53231, double a1_53232, double n3_53233, Value red_53234, Value p_53225) { Globals& G = *now_; 
(void)({ const Value t104259 = p_53225; ({ const Value t104260[] = {Value(cx_53228), Value(cy_53229), Value(r4_53230), TX(5517)}; invoke(t104259, NM(349), SITE(68655), t104260, uint32_t(4)); }); });
(void)({ const Value t104261 = p_53225; ({ const Value t104262[] = {Value(cx_53228), Value(cy_53229), Value((r4_53230 - 0.8)), Value(1.2), TX(5883)}; invoke(t104261, NM(48), SITE(68656), t104262, uint32_t(5)); }); });
(void)({ const Value t104263 = p_53225; ({ const Value t104264[] = {Value(cx_53228), Value(cy_53229), Value((r4_53230 - 3.4)), TX(5806), TX(5699)}; invoke(t104263, NM(914), SITE(68657), t104264, uint32_t(5)); }); });
{ double i_53235 = 0.0;
for (; (i_53235 <= n3_53233); (i_53235 = (i_53235 + 1.0))) {
{
Value a2_53236 = ({ const Value t104266[] = {({ const Value t104267[] = {Value(a0_53231), Value(a1_53232), Value((i_53235 / n3_53233))}; call(G.mix_138, undefined, t104267, uint32_t(3)); })}; call(G.clk_137, undefined, t104266, uint32_t(1)); }); double c2_53237 = std::cos(num(a2_53236)); double q2_53238 = std::sin(num(a2_53236)); double l_53239 = (truthy(Jmod(i_53235, 2.0)) ? 5.0 : 8.0);
(void)({ const Value t104268 = p_53225; ({ const Value t104269[] = {(truthy(({ const Value t104270 = red_53234; !truthy(t104270) ? t104270 : Value((i_53235 >= (n3_53233 - 1.0))); })) ? TX(5646) : TX(6268)), Value((truthy(Jmod(i_53235, 2.0)) ? 1.3 : 2.4)), Value((cx_53228 + (c2_53237 * (r4_53230 - 5.0)))), Value((cy_53229 + (q2_53238 * (r4_53230 - 5.0)))), Value((cx_53228 + (c2_53237 * ((r4_53230 - 5.0) - l_53239)))), Value((cy_53229 + (q2_53238 * ((r4_53230 - 5.0) - l_53239))))}; invoke(t104268, NM(49), SITE(68658), t104269, uint32_t(6)); }); });
}
} }
return undefined;
}
// dim15 7096
Value w7632(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value A3_54053 = c.fn->held_()[0]; const Value x_54038 = c.fn->held_()[1];  Value f3_54081 = c[0]; 
if (less(f3_54081, Value(0.995), 1)) {
return undefined;
}
double m3_54082 = num(({ const Value t107031 = global(NM(14), SITE(70646)); ({ Arr* t107032 = array(2); spread(t107032, get(A3_54053, NM(756), SITE(70647))); t107032->push(Value(0.01)); const Value t107032r = invoke(t107031, NM(130), SITE(70648), t107032->a, uint32_t(t107032->n)); keep(t107032); t107032r; }); }));
(void)({ const Value t107033 = TX(533); set(x_54038, NM(517), t107033, SITE(70649)); t107033; });
(void)({ const Value t107039 = glue({TX(218), ({ const Value t107036 = ({ const Value t107034 = get(A3_54053, NM(756), SITE(70650)); ({ const Value t107035[] = {Value(function(w7633, "", 1, {Value(m3_54082)}, 2))}; invoke(t107034, NM(16), SITE(70651), t107035, uint32_t(1)); }); }); invoke(t107036, NM(17), SITE(70652), nullptr, uint32_t(0)); }), TX(1), ({ const Value t107037 = Value((1.0 - num(f3_54081))); ({ const Value t107038[] = {Value(3.0)}; invoke(t107037, NM(437), SITE(70653), t107038, uint32_t(1)); }); }), TX(22)}); set(x_54038, NM(27), t107039, SITE(70654)); t107039; });
(void)({ const Value t107040 = x_54038; ({ const Value t107041[] = {Value(0.0), Value(0.0), get(get(self, NM(103), SITE(70655)), NM(4), SITE(70656)), get(get(self, NM(103), SITE(70657)), NM(140), SITE(70658))}; invoke(t107040, NM(46), SITE(70659), t107041, uint32_t(4)); }); });
(void)({ const Value t107042 = TX(524); set(x_54038, NM(517), t107042, SITE(70660)); t107042; });
return undefined;
}
// css 7479
Value w7664(const Call& c) { (void)c;     Value v_54271 = c[0]; Value t107392 = c[1]; if (t107392.undef()) t107392 = Value(1.0); Value a2_54272 = t107392; 
return glue({TX(218), ({ const Value t107393 = v_54271; ({ const Value t107394[] = {Value(function(w7665, "", 1, {}, 2))}; invoke(t107393, NM(16), SITE(71051), t107394, uint32_t(1)); }); }), TX(1), a2_54272, TX(22)});
}
// v 7507
Value w7673(const Call& c) { (void)c;     Value t_54287 = c[0]; 
return ({ const Value t107429 = get(t_54287, NM(2054), SITE(71069)); truthy(t107429) ? t107429 : Value(0.0); });
}
// function 7580
Value w7690(const Call& c) { Globals& G = *now_; (void)c;     Value c2_54358 = c[0]; 
return ({ Value t107506 = G.SAYS_222; element(t107506, get(c2_54358, NM(152), SITE(71128))); });
}
// function 8247
Value w7764(const Call& c) { (void)c;     Value c2_54644 = c[0]; 
return listed({get(c2_54644, NM(7), SITE(71743)), get(c2_54644, NM(560), SITE(71744)), get(c2_54644, NM(61), SITE(71745)), ({ const Value t108160 = ({ const Value t108159 = get(c2_54644, NM(126), SITE(71746)); truthy(t108159) ? t108159 : ({ Value t108157; t108157 = ({ const Value t108158 = get(c2_54644, NM(2781), SITE(71747)); if (t108158.none()) goto L108156; element(t108158, 0.0); }); L108156: t108157; }); }); truthy(t108160) ? t108160 : get(c2_54644, NM(190), SITE(71748)); })});
}
// function 8642
Value w7808(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_54907 = c[0]; 
return ({ const Value t108825 = self; ({ const Value t108826[] = {TX(6803), t_54907}; invoke(t108825, NM(2818), SITE(72397), t108826, uint32_t(2)); }); });
}
// draw 10486
Value w7961(const Call& c) { Globals& G = *now_; (void)c;     Value x_55697 = c[0]; Value w_55698 = c[1]; Value h4_55699 = c[2]; Value r4_55700 = c[3]; 
Value g_55701 = ({ const Value t110501 = x_55697; ({ const Value t110502[] = {Value(0.0), Value(0.0), Value(0.0), h4_55699}; invoke(t110501, NM(301), SITE(73705), t110502, uint32_t(4)); }); });
(void)({ const Value t110503 = listed({listed({TX(6862), Value(0.0)}), listed({TX(6863), Value(0.35)}), listed({TX(6864), Value(0.6)}), listed({TX(6299), Value(0.8)}), listed({TX(6865), Value(1.0)})}); ({ const Value t110504[] = {Value(function(w7962, "", 1, {g_55701}, 2))}; invoke(t110503, NM(21), SITE(73706), t110504, uint32_t(1)); }); });
(void)({ const Value t110505 = g_55701; set(x_55697, NM(27), t110505, SITE(73707)); t110505; });
(void)({ const Value t110506 = x_55697; ({ const Value t110507[] = {Value(0.0), Value(0.0), w_55698, h4_55699}; invoke(t110506, NM(46), SITE(73708), t110507, uint32_t(4)); }); });
(void)({ const Value t110508[] = {x_55697, w_55698, h4_55699, Value(0.82), Value(0.1), TX(6866), r4_55700}; call(G.hills_372, undefined, t110508, uint32_t(7)); });
(void)({ const Value t110509[] = {x_55697, w_55698, h4_55699, Value(0.92), Value(0.08), TX(6867), r4_55700}; call(G.hills_372, undefined, t110509, uint32_t(7)); });
return undefined;
}
// draw 10559
Value w7970(const Call& c) { (void)c;     Value x_55739 = c[0]; Value w_55740 = c[1]; Value h4_55741 = c[2]; 
double s2_55742 = (num(h4_55741) * 0.075);
{ double j_55743 = (std::ceil(((num(h4_55741) / s2_55742) / 0.55)) + 1.0);
for (; (j_55743 >= (-1.0)); (j_55743 = (j_55743 - 1.0))) {
{ double i_55744 = (-1.0);
for (; ({ double t110594 = i_55744; (t110594 < ((num(w_55740) / s2_55742) + 1.0)); }); (i_55744 = (i_55744 + 1.0))) {
{
double X_55745 = ({ double t110595 = (i_55744 * s2_55742); (t110595 + (truthy(Jmod(j_55743, 2.0)) ? (s2_55742 / 2.0) : 0.0)); }); double Y_55746 = ((j_55743 * s2_55742) * 0.55); double t_55747 = (X_55745 / num(w_55740)); Value g_55748 = ({ const Value t110596 = x_55739; ({ const Value t110597[] = {Value((X_55745 - (s2_55742 / 2.0))), Value(0.0), Value((X_55745 + (s2_55742 / 2.0))), Value(0.0)}; invoke(t110596, NM(301), SITE(73754), t110597, uint32_t(4)); }); });
(void)({ const Value t110598 = g_55748; ({ const Value t110599[] = {Value(0.0), glue({TX(6895), Value((165.0 - (60.0 * t_55747))), TX(6896)})}; invoke(t110598, NM(45), SITE(73755), t110599, uint32_t(2)); }); });
(void)({ const Value t110600 = g_55748; ({ const Value t110601[] = {Value(0.6), glue({TX(6895), Value((155.0 - (60.0 * t_55747))), TX(6897)})}; invoke(t110600, NM(45), SITE(73756), t110601, uint32_t(2)); }); });
(void)({ const Value t110602 = g_55748; ({ const Value t110603[] = {Value(1.0), glue({TX(6895), Value((150.0 - (60.0 * t_55747))), TX(6898)})}; invoke(t110602, NM(45), SITE(73757), t110603, uint32_t(2)); }); });
(void)({ const Value t110604 = g_55748; set(x_55739, NM(27), t110604, SITE(73758)); t110604; });
(void)({ const Value t110605 = x_55739; invoke(t110605, NM(119), SITE(73759), nullptr, uint32_t(0)); });
(void)({ const Value t110606 = x_55739; ({ const Value t110607[] = {Value(X_55745), Value(Y_55746), Value((s2_55742 * 0.56)), Value(0.0), Value(7.0)}; invoke(t110606, NM(275), SITE(73760), t110607, uint32_t(5)); }); });
(void)({ const Value t110608 = x_55739; invoke(t110608, NM(204), SITE(73761), nullptr, uint32_t(0)); });
(void)({ const Value t110609 = TX(6899); set(x_55739, NM(289), t110609, SITE(73762)); t110609; });
(void)({ const double t110610 = 1.0; set(x_55739, NM(290), Value(t110610), SITE(73763)); t110610; });
(void)({ const Value t110611 = x_55739; invoke(t110611, NM(291), SITE(73764), nullptr, uint32_t(0)); });
}
} }
} }
return undefined;
}
// function 10693
Value w7999(const Call& c) { (void)c;   const double k_55842 = num(c.fn->held_()[0]);  Value v_55843 = c[0]; 
return Value((num(v_55843) * k_55842));
}
// door 10705
Value w8002(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55851 = c[0]; Value w_55852 = c[1]; Value h4_55853 = c[2]; 
(void)({ const Value t110736 = P15_55851; ({ const Value t110737[] = {({ const Value t110738[] = {Value((-4.0)), Value((-4.0)), add(w_55852, Value(4.0)), add(h4_55853, Value(4.0))}; call(G.bx_400, undefined, t110738, uint32_t(4)); }), listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t110736, NM(116), SITE(73801), t110737, uint32_t(2)); }); });
(void)({ const Value t110739 = P15_55851; ({ const Value t110740[] = {({ const Value t110741[] = {Value((-4.0)), Value((-4.0)), add(w_55852, Value(4.0)), add(h4_55853, Value(4.0))}; call(G.bx_400, undefined, t110741, uint32_t(4)); }), Value(0.0), w_55852, listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.12), TX(92), Value(0.2)}), listed({Value(0.8), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.16)})})}; invoke(t110739, NM(131), SITE(73802), t110740, uint32_t(4)); }); });
(void)({ const Value t110742 = P15_55851; ({ const Value t110743[] = {({ const Value t110744[] = {Value((-4.0)), Value((-4.0)), add(w_55852, Value(4.0)), Value(7.0)}; call(G.bx_400, undefined, t110744, uint32_t(4)); }), listed({Value(66.0), Value(70.0), Value(72.0)})}; invoke(t110742, NM(116), SITE(73803), t110743, uint32_t(2)); }); });
(void)({ const Value t110745 = P15_55851; ({ const Value t110746[] = {glue({TX(6908), w_55852, TX(6909)}), Value(2.6), TX(70), Value(0.75)}; invoke(t110745, NM(117), SITE(73804), t110746, uint32_t(4)); }); });
(void)({ const Value t110747 = P15_55851; ({ const Value t110748[] = {({ const Value t110749[] = {Value(1.0), Value(7.0), Value((num(w_55852) - 1.0)), Value((num(h4_55853) - 1.0))}; call(G.bx_400, undefined, t110749, uint32_t(4)); }), Value(1.4), TX(70), Value(0.4)}; invoke(t110747, NM(117), SITE(73805), t110748, uint32_t(4)); }); });
for (Walk t110750(listed({listed({Value(62.0), Value(94.0)}), listed({Value(106.0), Value(126.0)})})); t110750.next();) { const Value t110751 = listOf(t110750.now()); Value a2_55854 = element(t110751, 0.0); Value b_55855 = element(t110751, 1.0);
{
(void)({ const Value t110752 = P15_55851; ({ const Value t110753[] = {({ const Value t110754[] = {Value(7.0), a2_55854, Value(11.0), b_55855}; call(G.bx_400, undefined, t110754, uint32_t(4)); }), listed({Value(88.0), Value(94.0), Value(98.0)})}; invoke(t110752, NM(116), SITE(73806), t110753, uint32_t(2)); }); });
(void)({ const Value t110755 = P15_55851; ({ const Value t110756[] = {({ const Value t110757[] = {Value(8.0), add(a2_55854, Value(1.0)), Value(9.2), Value((num(b_55855) - 1.0))}; call(G.bx_400, undefined, t110757, uint32_t(4)); }), listed({Value(226.0), Value(230.0), Value(232.0)})}; invoke(t110755, NM(116), SITE(73807), t110756, uint32_t(2)); }); });
}
}
(void)({ const Value t110758 = P15_55851; ({ const Value t110759[] = {({ const Value t110760[] = {Value((num(w_55852) - 22.0)), Value(134.0), Value((num(w_55852) - 8.0)), Value(139.0)}; call(G.bx_400, undefined, t110760, uint32_t(4)); }), listed({Value(70.0), Value(92.0), Value(128.0)})}; invoke(t110758, NM(116), SITE(73808), t110759, uint32_t(2)); }); });
(void)f64(P15_55851, w_55852);
return undefined;
}
// back 11783
Value w8111(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56243 = c[0]; 
(void)({ const Value t111593 = P15_56243; ({ const Value t111594[] = {TX(6955), Value(0.5), TX(123), Value(0.7)}; invoke(t111593, NM(117), SITE(74053), t111594, uint32_t(4)); }); });
(void)({ const Value t111595[] = {P15_56243, TX(6956)}; call(G.line_468, undefined, t111595, uint32_t(2)); });
(void)({ const Value t111596 = P15_56243; ({ const Value t111597[] = {({ const Value t111598[] = {Value(66.0), Value(29.5), Value(80.0), Value(31.0), Value(2.5)}; call(G.pan_447, undefined, t111598, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t111596, NM(116), SITE(74054), t111597, uint32_t(3)); }); });
(void)({ const Value t111599 = P15_56243; ({ const Value t111600[] = {({ const Value t111601[] = {Value((-87.0)), Value(42.0), Value(87.0), Value(44.4)}; call(G.bx3_445, undefined, t111601, uint32_t(4)); }), TX(119), Value(0.6)}; invoke(t111599, NM(116), SITE(74055), t111600, uint32_t(3)); }); });
(void)({ const Value t111602[] = {P15_56243, listed({listed({Value(43.0), Value(71.0)}), listed({Value(86.6), Value(71.0)}), listed({Value(85.0), Value(87.0)}), listed({Value(46.0), Value(88.0)})}), TX(6957), Value(false), Value(2.4)}; call(G.lam_7231, undefined, t111602, uint32_t(5)); });
(void)({ const Value t111603 = P15_56243; ({ const Value t111604[] = {TX(287), ({ const Value t111605[] = {Value((-9.0)), Value(100.6), Value(9.0), Value(102.6), Value(0.8)}; call(G.bx3_445, undefined, t111605, uint32_t(5)); })}; invoke(t111603, NM(133), SITE(74056), t111604, uint32_t(2)); }); });
(void)({ const Value t111606 = P15_56243; ({ const Value t111607[] = {({ const Value t111608[] = {Value(58.0), Value(32.0), Value(70.0), Value(34.6), Value(1.0)}; call(G.bx3_445, undefined, t111608, uint32_t(5)); }), TX(6947)}; invoke(t111606, NM(129), SITE(74057), t111607, uint32_t(2)); }); });
return undefined;
}
// vents 12439
Value w8161(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56375 = c[0]; Value x02_56376 = c[1]; Value x12_56377 = c[2]; Value y02_56378 = c[3]; Value y12_56379 = c[4]; Value n3_56380 = c[5]; Value t112261 = c[6]; if (t112261.undef()) t112261 = TX(70); Value col_56381 = t112261; 
Value d_56382 = ({ const Value t112262[] = {x02_56376, y02_56378, x12_56377, y12_56379, Value(1.5)}; call(G.bx3_445, undefined, t112262, uint32_t(5)); });
(void)({ const Value t112263 = P15_56375; ({ const Value t112264[] = {d_56382, TX(119), Value(0.55)}; invoke(t112263, NM(116), SITE(74250), t112264, uint32_t(3)); }); });
{ double i_56383 = 0.0;
for (; less(Value(i_56383), n3_56380, 0); (i_56383 = (i_56383 + 1.0))) {
{
Value y_56384 = ({ const Value t112266[] = {({ const Value t112267[] = {y02_56378, y12_56379, Value(((i_56383 + 0.5) / num(n3_56380)))}; call(G.I_443, undefined, t112267, uint32_t(3)); })}; call(G.N2_442, undefined, t112266, uint32_t(1)); });
(void)({ const Value t112268 = P15_56375; ({ const Value t112269[] = {glue({TX(89), add(x02_56376, Value(1.5)), TX(1), y_56384, TX(69), Value((num(x12_56377) - 1.5)), TX(1), y_56384}), Value(1.3), col_56381, Value(0.9)}; invoke(t112268, NM(117), SITE(74251), t112269, uint32_t(4)); }); });
}
} }
return undefined;
}
// nose 13674
Value w8256(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56577 = c[0]; 
(void)f125(P15_56577, 5.0);
(void)({ const Value t113665 = P15_56577; ({ const Value t113666[] = {({ const Value t113667[] = {Value((-122.0)), Value(134.0), Value(122.0), Value(250.0), Value(2.0)}; call(G.bx3_445, undefined, t113667, uint32_t(5)); }), TX(129)}; invoke(t113665, NM(116), SITE(74644), t113666, uint32_t(2)); }); });
{ double y_56578 = 146.0;
for (; (y_56578 < 246.0); (void)(y_56578 = (y_56578 + 12.0))) {
(void)({ const Value t113669 = P15_56577; ({ const Value t113670[] = {glue({TX(7081), Value(y_56578), TX(7082), Value(y_56578)}), Value(1.0), TX(70), Value(0.4)}; invoke(t113669, NM(117), SITE(74645), t113670, uint32_t(4)); }); });
} }
(void)({ const Value t113671 = P15_56577; ({ const Value t113672[] = {({ const Value t113673[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx3_445, undefined, t113673, uint32_t(5)); }), TX(129)}; invoke(t113671, NM(129), SITE(74646), t113672, uint32_t(2)); }); });
(void)({ const Value t113674 = P15_56577; ({ const Value t113675[] = {({ const Value t113676[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx3_445, undefined, t113676, uint32_t(4)); }), TX(119)}; invoke(t113674, NM(129), SITE(74647), t113675, uint32_t(2)); }); });
return undefined;
}
// nose 14406
Value w8302(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56709 = c[0]; 
(void)({ const Value t114283 = P15_56709; ({ const Value t114284[] = {({ const Value t114285[] = {Value(306.0), Value(104.0), Value(398.0), Value(88.0), Value(24.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t114285, uint32_t(7)); }), Value(304.0), Value(404.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.3), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t114283, NM(127), SITE(74844), t114284, uint32_t(4)); }); });
(void)({ const Value t114286 = P15_56709; ({ const Value t114287[] = {({ const Value t114288[] = {Value(306.0), Value(104.0), Value(398.0), Value(88.0), Value(24.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t114288, uint32_t(7)); }), Value(0.6), TX(123), Value(0.5)}; invoke(t114286, NM(117), SITE(74845), t114287, uint32_t(4)); }); });
for (Walk t114289(listed({Value(36.0)})); t114289.next();) { Value x_56710 = t114289.now();
(void)({ const Value t114290[] = {P15_56709, ({ const Value t114291[] = {Value((-20.0)), Value(340.0), Value(20.0), Value(356.0), Value(5.0)}; call(G.bx3_445, undefined, t114291, uint32_t(5)); }), Value(340.0), Value(356.0), Value(1.6)}; call(G.one_488, undefined, t114290, uint32_t(5)); });
}
(void)f135(P15_56709, TX(120), undefined);
return undefined;
}
// function 23805
Value w8640(const Call& c) { (void)c;   const Value U2_57978 = c.fn->held_()[0];  Value v_58008 = c[0]; 
return Value(({ double t121593 = ({ Value t121591 = element(v_58008, 0.0); (num(t121591) * num(element(U2_57978, 0.0))); }); (t121593 + ({ Value t121592 = element(v_58008, 1.0); (num(t121592) * num(element(U2_57978, 1.0))); })); }));
}
// function 23998
Value w8658(const Call& c) { (void)c;     Value q2_58042 = c[0]; 
Value n3_58043 = ({ const Value t121690 = ({ const Value t121689 = ({ const Value t121687 = q2_58042; ({ const Value t121688[] = {regex(TX(256), "g")}; invoke(t121687, NM(309), SITE(77601), t121688, uint32_t(1)); }); }); truthy(t121689) ? t121689 : Value(array()); }); ({ const Value t121691[] = {Value(function(w8659, "", 1, {}, 2))}; invoke(t121690, NM(16), SITE(77602), t121691, uint32_t(1)); }); }); Value x_58044 = ({ const Value t121692 = n3_58043; ({ const Value t121693[] = {Value(function(w8660, "", 1, {}, 2))}; invoke(t121692, NM(16), SITE(77603), t121693, uint32_t(1)); }); }); Value y_58045 = ({ const Value t121694 = n3_58043; ({ const Value t121695[] = {Value(function(w8661, "", 1, {}, 2))}; invoke(t121694, NM(16), SITE(77604), t121695, uint32_t(1)); }); });
return listed({({ const Value t121696 = global(NM(14), SITE(77605)); ({ Arr* t121697 = array(1); spread(t121697, x_58044); const Value t121697r = invoke(t121696, NM(134), SITE(77606), t121697->a, uint32_t(t121697->n)); keep(t121697); t121697r; }); }), ({ const Value t121698 = global(NM(14), SITE(77607)); ({ Arr* t121699 = array(1); spread(t121699, y_58045); const Value t121699r = invoke(t121698, NM(134), SITE(77608), t121699->a, uint32_t(t121699->n)); keep(t121699); t121699r; }); }), ({ const Value t121700 = global(NM(14), SITE(77609)); ({ Arr* t121701 = array(1); spread(t121701, x_58044); const Value t121701r = invoke(t121700, NM(130), SITE(77610), t121701->a, uint32_t(t121701->n)); keep(t121701); t121701r; }); }), ({ const Value t121702 = global(NM(14), SITE(77611)); ({ Arr* t121703 = array(1); spread(t121703, y_58045); const Value t121703r = invoke(t121702, NM(130), SITE(77612), t121703->a, uint32_t(t121703->n)); keep(t121703); t121703r; }); })});
}
// flip 25422
Value w8702(const Call& c) { (void)c;     Value a2_58151 = c[0]; 
return ({ const Value t121934 = ({ const Value t121932 = a2_58151; ({ const Value t121933[] = {Value(function(w8703, "", 1, {}, 2))}; invoke(t121932, NM(16), SITE(77710), t121933, uint32_t(1)); }); }); invoke(t121934, NM(59), SITE(77711), nullptr, uint32_t(0)); });
}
// bonnet 27056
Value w8775(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58512 = c[0]; 
for (Walk t125366(listed({Value((-25.0)), Value(53.0)})); t125366.next();) { Value x_58514 = t125366.now();
{
(void)({ const Value t125367 = P15_58512; ({ const Value t125368[] = {({ const Value t125369[] = {x_58514, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box4_742, undefined, t125369, uint32_t(5)); }), TX(116)}; invoke(t125367, NM(116), SITE(78840), t125368, uint32_t(2)); }); });
(void)({ const Value t125370 = P15_58512; ({ const Value t125371[] = {({ const Value t125372[] = {x_58514, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box4_742, undefined, t125372, uint32_t(5)); }), x_58514, add(x_58514, Value(15.0)), listed({listed({Value(0.0), listed({Value(62.0), Value(70.0), Value(76.0)})}), listed({Value(0.25), TX(92)}), listed({Value(0.5), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.8), TX(116)}), listed({Value(1.0), listed({Value(72.0), Value(80.0), Value(86.0)})})})}; invoke(t125370, NM(131), SITE(78841), t125371, uint32_t(4)); }); });
(void)({ const Value t125373 = P15_58512; ({ const Value t125374[] = {({ const Value t125375[] = {x_58514, Value((-20.6)), Value(15.0), Value(3.2)}; call(G.box4_742, undefined, t125375, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t125373, NM(116), SITE(78842), t125374, uint32_t(2)); }); });
(void)({ const Value t125376 = P15_58512; ({ const Value t125377[] = {({ const Value t125378[] = {Value((num(x_58514) - 0.6)), Value((-17.4)), Value(16.2), Value(1.8), Value(0.8)}; call(G.box4_742, undefined, t125378, uint32_t(5)); }), TX(128)}; invoke(t125376, NM(116), SITE(78843), t125377, uint32_t(2)); }); });
(void)({ const Value t125379 = P15_58512; ({ const Value t125380[] = {({ const Value t125381[] = {x_58514, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box4_742, undefined, t125381, uint32_t(5)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t125379, NM(117), SITE(78844), t125380, uint32_t(4)); }); });
}
}
Value b_58513 = ({ const Value t125382[] = {TX(8815)}; call(G.shut_739, undefined, t125382, uint32_t(1)); });
(void)({ const Value t125383 = P15_58512; ({ const Value t125384[] = {b_58513}; invoke(t125383, NM(116), SITE(78845), t125384, uint32_t(1)); }); });
(void)({ const Value t125385 = P15_58512; ({ const Value t125386[] = {b_58513, Value((-32.0)), Value((-7.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.5), TX(120), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.9)})})}; invoke(t125385, NM(127), SITE(78846), t125386, uint32_t(4)); }); });
(void)({ const Value t125387 = P15_58512; ({ const Value t125388[] = {b_58513, Value(0.5), TX(123), Value(0.7)}; invoke(t125387, NM(117), SITE(78847), t125388, uint32_t(4)); }); });
(void)({ const Value t125389 = P15_58512; ({ const Value t125390[] = {({ const Value t125391[] = {TX(8816)}; call(G.run2_740, undefined, t125391, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t125389, NM(117), SITE(78848), t125390, uint32_t(4)); }); });
(void)({ const Value t125392 = P15_58512; ({ const Value t125393[] = {({ const Value t125394[] = {TX(8817)}; call(G.run2_740, undefined, t125394, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t125392, NM(117), SITE(78849), t125393, uint32_t(4)); }); });
(void)({ const Value t125395 = P15_58512; ({ const Value t125396[] = {({ const Value t125397[] = {TX(8818)}; call(G.run2_740, undefined, t125397, uint32_t(1)); }), Value(0.9), TX(116), Value(1.0)}; invoke(t125395, NM(117), SITE(78850), t125396, uint32_t(4)); }); });
(void)({ const Value t125398 = P15_58512; ({ const Value t125399[] = {({ const Value t125400[] = {Value((-81.0)), Value((-14.0)), Value(11.0), Value(24.0), Value(2.0)}; call(G.box4_742, undefined, t125400, uint32_t(5)); }), TX(116)}; invoke(t125398, NM(116), SITE(78851), t125399, uint32_t(2)); }); });
(void)({ const Value t125401 = P15_58512; ({ const Value t125402[] = {({ const Value t125403[] = {Value((-79.8)), Value((-13.0)), Value(8.6), Value(22.0), Value(1.4)}; call(G.box4_742, undefined, t125403, uint32_t(5)); }), Value((-13.0)), Value(9.0), listed({listed({Value(0.0), listed({Value(66.0), Value(76.0), Value(72.0)})}), listed({Value(0.5), listed({Value(112.0), Value(124.0), Value(122.0)})}), listed({Value(0.54), listed({Value(144.0), Value(162.0), Value(174.0)})}), listed({Value(1.0), listed({Value(172.0), Value(190.0), Value(202.0)})})})}; invoke(t125401, NM(127), SITE(78852), t125402, uint32_t(4)); }); });
(void)({ const Value t125404 = P15_58512; ({ const Value t125405[] = {({ const Value t125406[] = {Value((-81.0)), Value((-14.0)), Value(11.0), Value(24.0), Value(2.0)}; call(G.box4_742, undefined, t125406, uint32_t(5)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t125404, NM(117), SITE(78853), t125405, uint32_t(4)); }); });
return undefined;
}
// dash 28745
Value w8871(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58936 = c[0]; 
(void)({ const Value t127369 = P15_58936; ({ const Value t127370[] = {TX(9156), listed({Value(38.0), Value(42.0), Value(50.0)})}; invoke(t127369, NM(116), SITE(79608), t127370, uint32_t(2)); }); });
(void)({ const Value t127371 = P15_58936; ({ const Value t127372[] = {TX(9157), Value((-26.0)), Value((-13.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(96.0), Value(104.0), Value(118.0)}), Value(0.7)})})}; invoke(t127371, NM(127), SITE(79609), t127372, uint32_t(4)); }); });
(void)({ const Value t127373 = P15_58936; ({ const Value t127374[] = {TX(9158), listed({Value(122.0), Value(121.0), Value(116.0)})}; invoke(t127373, NM(116), SITE(79610), t127374, uint32_t(2)); }); });
(void)({ const Value t127375 = P15_58936; ({ const Value t127376[] = {TX(9159), Value(0.6), TX(70), Value(0.7)}; invoke(t127375, NM(117), SITE(79611), t127376, uint32_t(4)); }); });
(void)({ const Value t127377 = P15_58936; ({ const Value t127378[] = {TX(9160), TX(70)}; invoke(t127377, NM(116), SITE(79612), t127378, uint32_t(2)); }); });
(void)({ const Value t127379 = P15_58936; ({ const Value t127380[] = {TX(9161), Value(0.6), listed({Value(84.0), Value(91.0), Value(102.0)}), Value(0.7)}; invoke(t127379, NM(117), SITE(79613), t127380, uint32_t(4)); }); });
(void)({ const Value t127381[] = {P15_58936, Value((-33.0)), Value((-28.6)), Value(10.0), Value(8.0), Value(4.0)}; call(G.slats2_832, undefined, t127381, uint32_t(6)); });
(void)({ const Value t127382[] = {P15_58936, Value(31.6), Value((-26.0)), Value(13.0), Value(7.6), Value(4.0)}; call(G.slats2_832, undefined, t127382, uint32_t(6)); });
(void)({ const Value t127383[] = {P15_58936, Value(46.0), Value((-26.0)), Value(13.0), Value(7.6), Value(4.0)}; call(G.slats2_832, undefined, t127383, uint32_t(6)); });
for (Walk t127384(listed({Value(27.6), Value(33.0), Value(38.6), Value(44.4), Value(50.0)})); t127384.next();) { Value x_58937 = t127384.now();
(void)({ const Value t127385 = P15_58936; ({ const Value t127386[] = {({ const Value t127387[] = {x_58937, Value((-32.6)), Value(4.8), Value(3.0), Value(0.6)}; call(G.box5_806, undefined, t127387, uint32_t(5)); }), TX(70), Value(0.75)}; invoke(t127385, NM(116), SITE(79614), t127386, uint32_t(3)); }); });
}
(void)({ const Value t127388 = P15_58936; ({ const Value t127389[] = {TX(9162), TX(59)}; invoke(t127388, NM(116), SITE(79615), t127389, uint32_t(2)); }); });
(void)({ const Value t127390 = P15_58936; ({ const Value t127391[] = {TX(9163), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t127390, NM(116), SITE(79616), t127391, uint32_t(2)); }); });
(void)({ const Value t127392 = P15_58936; ({ const Value t127393[] = {({ const Value t127394[] = {Value(39.0), Value((-42.0)), Value(19.0), Value(4.4), Value(0.6)}; call(G.box5_806, undefined, t127394, uint32_t(5)); }), TX(70)}; invoke(t127392, NM(116), SITE(79617), t127393, uint32_t(2)); }); });
(void)({ const Value t127395 = P15_58936; ({ const Value t127396[] = {({ const Value t127397[] = {Value(39.0), Value((-48.4)), Value(19.0), Value(5.4), Value(0.6)}; call(G.box5_806, undefined, t127397, uint32_t(5)); }), TX(70)}; invoke(t127395, NM(116), SITE(79618), t127396, uint32_t(2)); }); });
(void)({ const Value t127398 = P15_58936; ({ const Value t127399[] = {({ const Value t127400[] = {Value(39.0), Value((-47.6)), Value(9.0), Value(2.0), Value(0.3)}; call(G.box5_806, undefined, t127400, uint32_t(5)); }), listed({Value(72.0), Value(96.0), Value(74.0)})}; invoke(t127398, NM(116), SITE(79619), t127399, uint32_t(2)); }); });
(void)({ const Value t127401 = P15_58936; ({ const Value t127402[] = {({ const Value t127403[] = {Value(39.0), Value((-55.4)), Value(19.0), Value(5.4), Value(0.6)}; call(G.box5_806, undefined, t127403, uint32_t(5)); }), TX(70)}; invoke(t127401, NM(116), SITE(79620), t127402, uint32_t(2)); }); });
(void)({ const Value t127404 = P15_58936; ({ const Value t127405[] = {({ const Value t127406[] = {Value(39.0), Value((-54.6)), Value(9.0), Value(2.0), Value(0.3)}; call(G.box5_806, undefined, t127406, uint32_t(5)); }), listed({Value(72.0), Value(96.0), Value(74.0)})}; invoke(t127404, NM(116), SITE(79621), t127405, uint32_t(2)); }); });
(void)({ const Value t127407 = P15_58936; ({ const Value t127408[] = {TX(9164), Value(0.5), TX(70), Value(0.5)}; invoke(t127407, NM(117), SITE(79622), t127408, uint32_t(4)); }); });
(void)({ const Value t127409[] = {P15_58936, Value(73.6), Value((-26.4)), Value(9.0), Value(6.0), Value(4.0)}; call(G.slats2_832, undefined, t127409, uint32_t(6)); });
(void)({ const Value t127410 = P15_58936; ({ const Value t127411[] = {TX(9165), Value(0.4), TX(70), Value(0.5)}; invoke(t127410, NM(117), SITE(79623), t127411, uint32_t(4)); }); });
(void)({ const Value t127412 = P15_58936; ({ const Value t127413[] = {({ const Value t127414[] = {Value(68.0), Value((-47.4)), Value(6.0), Value(1.8), Value(0.6)}; call(G.box5_806, undefined, t127414, uint32_t(5)); }), TX(70), Value(0.6)}; invoke(t127412, NM(116), SITE(79624), t127413, uint32_t(3)); }); });
(void)({ const Value t127415[] = {P15_58936, Value(51.0), Value(20.0)}; call(G.mirror_811, undefined, t127415, uint32_t(3)); });
return undefined;
}
// bonnet 29681
Value w8908(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59147 = c[0]; 
Value T6_59148 = (truthy(get(get(P15_59147, NM(171), SITE(80258)), NM(328), SITE(80259))) ? TX(165) : TX(120)); Value N8_59149 = TX(9521);
(void)({ const Value t128977 = P15_59147; ({ const Value t128978[] = {N8_59149}; invoke(t128977, NM(116), SITE(80260), t128978, uint32_t(1)); }); });
(void)({ const Value t128979 = P15_59147; ({ const Value t128980[] = {N8_59149, Value((-22.0)), Value((-10.8)), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.5), TX(120), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t128979, NM(127), SITE(80261), t128980, uint32_t(4)); }); });
(void)({ const Value t128981 = P15_59147; ({ const Value t128982[] = {TX(9522), T6_59148}; invoke(t128981, NM(116), SITE(80262), t128982, uint32_t(2)); }); });
(void)({ const Value t128983 = P15_59147; ({ const Value t128984[] = {TX(9523), T6_59148}; invoke(t128983, NM(116), SITE(80263), t128984, uint32_t(2)); }); });
(void)({ const Value t128985 = P15_59147; ({ const Value t128986[] = {TX(9524), Value(0.4), TX(123), Value(0.6)}; invoke(t128985, NM(117), SITE(80264), t128986, uint32_t(4)); }); });
for (Walk t128987(listed({Value(34.6), Value((-86.6))})); t128987.next();) { Value x_59150 = t128987.now();
{
(void)({ const Value t128988 = P15_59147; ({ const Value t128989[] = {glue({TX(89), Value((num(x_59150) - 0.7)), TX(9525), add(x_59150, Value(0.7)), TX(9525), add(x_59150, Value(0.5)), TX(9526), Value((num(x_59150) - 0.5)), TX(9527)})}; invoke(t128988, NM(116), SITE(80265), t128989, uint32_t(1)); }); });
(void)({ const Value t128990 = P15_59147; ({ const Value t128991[] = {({ const Value t128992[] = {x_59150, Value((-3.4)), Value(7.4), Value(4.4), Value(1.8)}; call(G.box5_806, undefined, t128992, uint32_t(5)); })}; invoke(t128990, NM(116), SITE(80266), t128991, uint32_t(1)); }); });
(void)({ const Value t128993 = P15_59147; ({ const Value t128994[] = {({ const Value t128995[] = {x_59150, Value((-3.4)), Value(5.8), Value(3.0), Value(1.1)}; call(G.box5_806, undefined, t128995, uint32_t(5)); }), listed({Value(92.0), Value(106.0), Value(114.0)})}; invoke(t128993, NM(116), SITE(80267), t128994, uint32_t(2)); }); });
(void)({ const Value t128996 = P15_59147; ({ const Value t128997[] = {({ const Value t128998[] = {x_59150, Value((-3.4)), Value(7.4), Value(4.4), Value(1.8)}; call(G.box5_806, undefined, t128998, uint32_t(5)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t128996, NM(117), SITE(80268), t128997, uint32_t(4)); }); });
}
}
return undefined;
}
// mir 29789
Value w8923(const Call& c) { (void)c;     Value d_59221 = c[0]; 
return ({ const Value t129164 = d_59221; ({ const Value t129165[] = {regex(TX(4860), "g"), Value(function(w8924, "", 3, {}, 2))}; invoke(t129164, NM(1654), SITE(80329), t129165, uint32_t(2)); }); });
}
// dash 30572
Value w8959(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59397 = c[0]; 
Value red_59398 = listed({Value(158.0), Value(30.0), Value(24.0)}); Value lo_59399 = listed({Value(104.0), Value(18.0), Value(16.0)});
(void)({ const Value t130588[] = {P15_59397, TX(9814), Value((-29.0)), Value((-23.4)), red_59398, listed({Value(206.0), Value(84.0), Value(70.0)})}; call(G.lid2_849, undefined, t130588, uint32_t(6)); });
(void)({ const Value t130589 = P15_59397; ({ const Value t130590[] = {TX(9815), Value((-60.0)), Value((-43.0)), listed({listed({Value(0.0), lo_59399, Value(0.9)}), listed({Value(1.0), lo_59399, Value(0.25)})})}; invoke(t130589, NM(127), SITE(80865), t130590, uint32_t(4)); }); });
(void)({ const Value t130591 = P15_59397; ({ const Value t130592[] = {TX(9816), Value(0.5), listed({Value(70.0), Value(10.0), Value(10.0)}), Value(0.8)}; invoke(t130591, NM(117), SITE(80866), t130592, uint32_t(4)); }); });
Value b_59400 = TX(9817);
(void)({ const Value t130593 = P15_59397; ({ const Value t130594[] = {b_59400, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t130593, NM(116), SITE(80867), t130594, uint32_t(2)); }); });
(void)({ const Value t130595 = P15_59397; ({ const Value t130596[] = {b_59400, Value((-46.0)), Value((-17.0)), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.7), TX(70), Value(0.15)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.7)})})}; invoke(t130595, NM(127), SITE(80868), t130596, uint32_t(4)); }); });
(void)({ const Value t130597 = P15_59397; ({ const Value t130598[] = {b_59400, Value(0.5), TX(70), Value(0.9)}; invoke(t130597, NM(117), SITE(80869), t130598, uint32_t(4)); }); });

(void)f8960((-39.0), (-22.0), (-29.4), (-18.6), P15_59397);
(void)f8960((-39.0), (-22.0), (-40.4), (-29.8), P15_59397);
(void)f8960(17.0, 34.4, (-29.4), (-18.6), P15_59397);
(void)f8960(17.0, 35.4, (-40.4), (-29.8), P15_59397);
{ double i_59406 = 0.0;
for (; (i_59406 < 4.0); (i_59406 = (i_59406 + 1.0))) {
{
(void)({ const Value t130600 = P15_59397; ({ const Value t130601[] = {({ const Value t130602[] = {Value((19.0 + (i_59406 * 4.4))), Value((-45.4)), Value(3.8), Value(3.8), Value(0.4)}; call(G.rr_837, undefined, t130602, uint32_t(5)); }), TX(70)}; invoke(t130600, NM(116), SITE(80870), t130601, uint32_t(2)); }); });
(void)({ const Value t130603 = P15_59397; ({ const Value t130604[] = {({ const Value t130605[] = {Value((20.0 + (i_59406 * 4.4))), Value((-44.2)), Value(1.8), Value(1.2), Value(0.2)}; call(G.rr_837, undefined, t130605, uint32_t(5)); }), listed({Value(110.0), Value(114.0), Value(118.0)})}; invoke(t130603, NM(116), SITE(80871), t130604, uint32_t(2)); }); });
}
} }
(void)({ const Value t130606[] = {P15_59397, Value(44.0), Value((-37.0)), Value(10.0), Value(9.6), Value(6.0)}; call(G.vent4_846, undefined, t130606, uint32_t(6)); });
(void)({ const Value t130607[] = {P15_59397, Value(55.0), Value((-37.0)), Value(10.0), Value(9.6), Value(6.0)}; call(G.vent4_846, undefined, t130607, uint32_t(6)); });
(void)({ const Value t130608 = P15_59397; ({ const Value t130609[] = {({ const Value t130610[] = {Value(43.0), Value((-43.4)), Value(50.0), Value(4.0), Value(0.5)}; call(G.rr_837, undefined, t130610, uint32_t(5)); }), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t130608, NM(116), SITE(80872), t130609, uint32_t(2)); }); });
(void)({ const Value t130611 = P15_59397; ({ const Value t130612[] = {({ const Value t130613[] = {Value(43.0), Value((-43.4)), Value(50.0), Value(4.0), Value(0.5)}; call(G.rr_837, undefined, t130613, uint32_t(5)); }), Value((-43.4)), Value((-39.4)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.15)})})}; invoke(t130611, NM(127), SITE(80873), t130612, uint32_t(4)); }); });
(void)({ const Value t130614[] = {P15_59397, Value((-58.0)), Value((-38.0)), Value(9.6), Value(8.0), Value(5.0)}; call(G.vent4_846, undefined, t130614, uint32_t(6)); });
(void)({ const Value t130615[] = {P15_59397, Value(24.0), Value(17.8), Value(22.0), Value(6.0)}; call(G.mirror2_850, undefined, t130615, uint32_t(5)); });
return undefined;
}
// rear 31616
Value w9005(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59695 = c[0]; 
Value D11_59696 = ({ const Value t132228[] = {G.B36_869}; call(G.sym_803, undefined, t132228, uint32_t(1)); });
(void)({ const Value t132229 = P15_59695; ({ const Value t132230[] = {Value(75.0), Value(33.7), Value(19.4)}; invoke(t132229, NM(150), SITE(81512), t132230, uint32_t(3)); }); });
(void)({ const Value t132231[] = {P15_59695, Value(130.0), Value(14.0), Value(38.0)}; call(G.under2_809, undefined, t132231, uint32_t(4)); });
(void)({ const Value t132232 = P15_59695; ({ const Value t132233[] = {({ const Value t132234[] = {Value(36.0), Value(31.4), Value(9.4), Value(5.0), Value(1.8)}; call(G.box5_806, undefined, t132234, uint32_t(5)); }), TX(128)}; invoke(t132232, NM(129), SITE(81513), t132233, uint32_t(2)); }); });
(void)({ const Value t132235 = P15_59695; ({ const Value t132236[] = {({ const Value t132237[] = {Value(36.0), Value(31.4), Value(8.2), Value(3.8), Value(1.4)}; call(G.box5_806, undefined, t132237, uint32_t(5)); }), TX(70)}; invoke(t132235, NM(129), SITE(81514), t132236, uint32_t(2)); }); });
(void)({ const Value t132238 = P15_59695; ({ const Value t132239[] = {({ const Value t132240[] = {Value(36.0), Value(31.4), Value(9.4), Value(5.0), Value(1.8)}; call(G.box5_806, undefined, t132240, uint32_t(5)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t132238, NM(128), SITE(81515), t132239, uint32_t(4)); }); });
(void)({ const Value t132241 = P15_59695; ({ const Value t132242[] = {D11_59696}; invoke(t132241, NM(116), SITE(81516), t132242, uint32_t(1)); }); });
(void)({ const Value t132243[] = {P15_59695, D11_59696, Value(97.3), Value(40.0), Value(135.1)}; call(G.round6_807, undefined, t132243, uint32_t(5)); });
Value W9_59697 = TX(10119);
(void)({ const Value t132244 = P15_59695; ({ const Value t132245[] = {TX(10120), Value(92.0), Value(131.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.7), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t132244, NM(135), SITE(81517), t132245, uint32_t(4)); }); });
(void)({ const Value t132246 = P15_59695; ({ const Value t132247[] = {TX(10121), Value(0.6), TX(281), Value(0.55)}; invoke(t132246, NM(128), SITE(81518), t132247, uint32_t(4)); }); });
(void)({ const Value t132248[] = {P15_59695, W9_59697, TX(10122), Value(101.0), Value(125.0)}; call(G.pane3_810, undefined, t132248, uint32_t(5)); });
(void)({ const Value t132249 = P15_59695; ({ const Value t132250[] = {W9_59697, Value(1.0), TX(116), Value(0.95)}; invoke(t132249, NM(117), SITE(81519), t132250, uint32_t(4)); }); });
(void)({ const Value t132251 = P15_59695; ({ const Value t132252[] = {W9_59697, Value(0.3), TX(123), Value(0.45)}; invoke(t132251, NM(117), SITE(81520), t132252, uint32_t(4)); }); });
Value L5_59698 = TX(10123);
(void)({ const Value t132253 = P15_59695; ({ const Value t132254[] = {L5_59698, Value(88.0), Value(100.0), listed({listed({Value(0.0), TX(113), Value(0.55)}), listed({Value(0.4), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t132253, NM(127), SITE(81521), t132254, uint32_t(4)); }); });
(void)({ const Value t132255 = P15_59695; ({ const Value t132256[] = {TX(10124), Value(0.5), TX(123), Value(0.85)}; invoke(t132255, NM(128), SITE(81522), t132256, uint32_t(4)); }); });
(void)({ const Value t132257 = P15_59695; ({ const Value t132258[] = {TX(10125), Value(84.0), Value(90.0), listed({listed({Value(0.0), TX(281), Value(0.25)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t132257, NM(127), SITE(81523), t132258, uint32_t(4)); }); });
Value cap5_59699 = TX(10126);
(void)({ const Value t132259 = P15_59695; ({ const Value t132260[] = {cap5_59699, TX(116)}; invoke(t132259, NM(116), SITE(81524), t132260, uint32_t(2)); }); });
(void)({ const Value t132261 = P15_59695; ({ const Value t132262[] = {cap5_59699, Value(0.4), TX(123), Value(0.7)}; invoke(t132261, NM(117), SITE(81525), t132262, uint32_t(4)); }); });
(void)({ const Value t132263 = P15_59695; ({ const Value t132264[] = {TX(10127), Value(0.5), TX(129), Value(0.8)}; invoke(t132263, NM(117), SITE(81526), t132264, uint32_t(4)); }); });

(void)({ const Value t132265 = P15_59695; ({ const Value t132266[] = {f9006(1.0), TX(116)}; invoke(t132265, NM(116), SITE(81527), t132266, uint32_t(2)); }); });
(void)({ const Value t132267 = P15_59695; ({ const Value t132268[] = {f9006(1.1), Value(0.35), TX(123), Value(0.7)}; invoke(t132267, NM(117), SITE(81528), t132268, uint32_t(4)); }); });
(void)({ const Value t132269 = P15_59695; ({ const Value t132270[] = {f9006(0.0), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t132269, NM(116), SITE(81529), t132270, uint32_t(2)); }); });
(void)({ const Value t132271 = P15_59695; ({ const Value t132272[] = {f9006(0.0), Value(65.0), Value(84.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.72), TX(70), Value(0.1)}), listed({Value(0.8), listed({Value(120.0), Value(128.0), Value(134.0)}), Value(0.32)}), listed({Value(0.88), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t132271, NM(127), SITE(81530), t132272, uint32_t(4)); }); });

(void)({ const Value t132273 = P15_59695; ({ const Value t132274[] = {f9007(0.9), TX(116)}; invoke(t132273, NM(129), SITE(81531), t132274, uint32_t(2)); }); });
(void)({ const Value t132275 = P15_59695; ({ const Value t132276[] = {f9007(1.0), Value(0.3), TX(123), Value(0.8)}; invoke(t132275, NM(128), SITE(81532), t132276, uint32_t(4)); }); });
(void)({ const Value t132277 = P15_59695; ({ const Value t132278[] = {f9007(0.1), TX(70)}; invoke(t132277, NM(129), SITE(81533), t132278, uint32_t(2)); }); });
(void)({ const Value t132279 = P15_59695; ({ const Value t132280[] = {TX(60), f9007((-0.4)), listed({Value(134.0), Value(24.0), Value(26.0)})}; invoke(t132279, NM(133), SITE(81534), t132280, uint32_t(3)); }); });
(void)({ const Value t132281 = P15_59695; ({ const Value t132282[] = {TX(10128), Value(0.5), listed({Value(206.0), Value(150.0), Value(146.0)}), Value(0.75)}; invoke(t132281, NM(128), SITE(81535), t132282, uint32_t(4)); }); });
{ double x_59706 = 18.0;
for (; (x_59706 < 80.0); (void)(x_59706 = (x_59706 + 2.4))) {
(void)({ const Value t132284 = P15_59695; ({ const Value t132285[] = {glue({TX(89), Value(x_59706), TX(9368), Value(x_59706), TX(10129)}), Value(0.2), TX(6947), Value(0.5)}; invoke(t132284, NM(128), SITE(81536), t132285, uint32_t(4)); }); });
} }
(void)({ const Value t132286 = P15_59695; ({ const Value t132287[] = {({ const Value t132288[] = {Value(0.0), Value(79.6), Value(1.6)}; call(G.ell_805, undefined, t132288, uint32_t(3)); }), TX(152)}; invoke(t132286, NM(116), SITE(81537), t132287, uint32_t(2)); }); });
(void)({ const Value t132289 = P15_59695; ({ const Value t132290[] = {({ const Value t132291[] = {Value(0.0), Value(79.6), Value(0.7)}; call(G.ell_805, undefined, t132291, uint32_t(3)); }), TX(70)}; invoke(t132289, NM(116), SITE(81538), t132290, uint32_t(2)); }); });
Value V5_59702 = ({ const Value t132292[] = {TX(10130)}; call(G.sym_803, undefined, t132292, uint32_t(1)); });
(void)({ const Value t132293 = P15_59695; ({ const Value t132294[] = {V5_59702, TX(120)}; invoke(t132293, NM(116), SITE(81539), t132294, uint32_t(2)); }); });
(void)({ const Value t132295 = P15_59695; ({ const Value t132296[] = {V5_59702, Value(36.0), Value(48.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.6), TX(70), Value(0.06)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t132295, NM(127), SITE(81540), t132296, uint32_t(4)); }); });
(void)({ const Value t132297 = P15_59695; ({ const Value t132298[] = {({ const Value t132299[] = {Value(38.0), Value(41.2), Value(5.0), Value(3.9)}; call(G.ell_805, undefined, t132299, uint32_t(4)); }), TX(116)}; invoke(t132297, NM(129), SITE(81541), t132298, uint32_t(2)); }); });
(void)({ const Value t132300 = P15_59695; ({ const Value t132301[] = {({ const Value t132302[] = {Value(38.0), Value(41.2), Value(5.0), Value(3.9)}; call(G.ell_805, undefined, t132302, uint32_t(4)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t132300, NM(128), SITE(81542), t132301, uint32_t(4)); }); });
(void)({ const Value t132303 = P15_59695; ({ const Value t132304[] = {({ const Value t132305[] = {Value(38.0), Value(41.2), Value(4.0), Value(3.0)}; call(G.ell_805, undefined, t132305, uint32_t(4)); }), TX(129)}; invoke(t132303, NM(129), SITE(81543), t132304, uint32_t(2)); }); });
(void)({ const Value t132306 = P15_59695; ({ const Value t132307[] = {TX(144), ({ const Value t132308[] = {Value(38.0), Value(41.2), Value(3.6), Value(2.7)}; call(G.ell_805, undefined, t132308, uint32_t(4)); }), listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t132306, NM(133), SITE(81544), t132307, uint32_t(3)); }); });
Value M7_59703 = ({ const Value t132309[] = {TX(10131)}; call(G.sym_803, undefined, t132309, uint32_t(1)); });
(void)({ const Value t132310 = P15_59695; ({ const Value t132311[] = {M7_59703, TX(116)}; invoke(t132310, NM(116), SITE(81545), t132311, uint32_t(2)); }); });
(void)({ const Value t132312 = P15_59695; ({ const Value t132313[] = {M7_59703, Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(123), Value(0.8)}), listed({Value(0.2), TX(129), Value(0.7)}), listed({Value(0.42), TX(123), Value(0.4)}), listed({Value(0.56), TX(129), Value(0.3)}), listed({Value(0.66), TX(92), Value(0.75)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t132312, NM(127), SITE(81546), t132313, uint32_t(4)); }); });
(void)({ const Value t132314 = P15_59695; ({ const Value t132315[] = {M7_59703, Value(0.4), TX(123), Value(0.8)}; invoke(t132314, NM(117), SITE(81547), t132315, uint32_t(4)); }); });
(void)({ const Value t132316 = P15_59695; ({ const Value t132317[] = {TX(10132), Value(0.4), TX(123), Value(0.45)}; invoke(t132316, NM(128), SITE(81548), t132317, uint32_t(4)); }); });
(void)({ const Value t132318 = P15_59695; ({ const Value t132319[] = {({ const Value t132320[] = {Value(0.0), Value(45.8), Value(32.0), Value(16.4), Value(0.8)}; call(G.box5_806, undefined, t132320, uint32_t(5)); }), TX(70)}; invoke(t132318, NM(116), SITE(81549), t132319, uint32_t(2)); }); });
(void)({ const Value t132321 = P15_59695; ({ const Value t132322[] = {Value(0.0), Value(45.8), Value(30.0), Value(14.6)}; invoke(t132321, NM(136), SITE(81550), t132322, uint32_t(4)); }); });
(void)({ const Value t132323 = P15_59695; ({ const Value t132324[] = {TX(10133), TX(116)}; invoke(t132323, NM(129), SITE(81551), t132324, uint32_t(2)); }); });
(void)({ const Value t132325 = P15_59695; ({ const Value t132326[] = {TX(10134), Value(0.4), TX(123), Value(0.7)}; invoke(t132325, NM(128), SITE(81552), t132326, uint32_t(4)); }); });
(void)({ const Value t132327 = P15_59695; ({ const Value t132328[] = {TX(10135), Value(0.5), TX(129), Value(0.7)}; invoke(t132327, NM(128), SITE(81553), t132328, uint32_t(4)); }); });
return undefined;
}
// front 31885
Value w9016(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59761 = c[0]; 
Value D11_59762 = ({ const Value t132703[] = {G.F37_874}; call(G.sym_803, undefined, t132703, uint32_t(1)); });
(void)({ const Value t132704 = P15_59761; ({ const Value t132705[] = {Value(68.6), Value(30.75), Value(19.4)}; invoke(t132704, NM(150), SITE(81704), t132705, uint32_t(3)); }); });
(void)({ const Value t132706[] = {P15_59761, Value(118.0), Value(13.0), Value(22.0)}; call(G.under2_809, undefined, t132706, uint32_t(4)); });
(void)({ const Value t132707 = P15_59761; ({ const Value t132708[] = {D11_59762}; invoke(t132707, NM(116), SITE(81705), t132708, uint32_t(1)); }); });
(void)({ const Value t132709[] = {P15_59761, D11_59762, Value(83.2), Value(22.0), Value(133.0)}; call(G.round6_807, undefined, t132709, uint32_t(5)); });
Value W9_59763 = TX(10236);
(void)({ const Value t132710[] = {P15_59761, W9_59763, TX(10237), Value(94.0), Value(126.0)}; call(G.pane3_810, undefined, t132710, uint32_t(5)); });
(void)({ const Value t132711 = P15_59761; ({ const Value t132712[] = {W9_59763, Value(0.5), TX(119), Value(0.9)}; invoke(t132711, NM(117), SITE(81706), t132712, uint32_t(4)); }); });
Value N8_59764 = TX(10238);
(void)({ const Value t132713 = P15_59761; ({ const Value t132714[] = {N8_59764, Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(0.5), TX(113), Value(0.22)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t132713, NM(127), SITE(81707), t132714, uint32_t(4)); }); });
(void)({ const Value t132715 = P15_59761; ({ const Value t132716[] = {TX(10239), Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.12)})})}; invoke(t132715, NM(127), SITE(81708), t132716, uint32_t(4)); }); });
(void)({ const Value t132717 = P15_59761; ({ const Value t132718[] = {TX(10240), Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t132717, NM(135), SITE(81709), t132718, uint32_t(4)); }); });
(void)({ const Value t132719 = P15_59761; ({ const Value t132720[] = {TX(10241), Value(0.3), TX(113), Value(0.7)}; invoke(t132719, NM(128), SITE(81710), t132720, uint32_t(4)); }); });
(void)({ const Value t132721 = P15_59761; ({ const Value t132722[] = {TX(10242), Value(0.5), TX(123), Value(0.85)}; invoke(t132721, NM(117), SITE(81711), t132722, uint32_t(4)); }); });
(void)({ const Value t132723 = P15_59761; ({ const Value t132724[] = {TX(10243), Value(0.5), TX(123), Value(0.8)}; invoke(t132723, NM(128), SITE(81712), t132724, uint32_t(4)); }); });
Value G22_59765 = TX(10244);
(void)({ const Value t132725 = P15_59761; ({ const Value t132726[] = {G22_59765, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t132725, NM(116), SITE(81713), t132726, uint32_t(2)); }); });
(void)({ const Value t132727 = P15_59761; ({ const Value t132728[] = {G22_59765, Value(0.5), TX(123), Value(0.8)}; invoke(t132727, NM(117), SITE(81714), t132728, uint32_t(4)); }); });
{ double x_59770 = (-13.0);
for (; (x_59770 < 14.0); (void)(x_59770 = (x_59770 + 1.6))) {
(void)({ const Value t132730 = P15_59761; ({ const Value t132731[] = {glue({TX(89), Value(x_59770), TX(10245), Value((x_59770 * 0.97)), TX(10246)}), Value(0.35), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)}; invoke(t132730, NM(117), SITE(81715), t132731, uint32_t(4)); }); });
} }
Value K2_59766 = TX(10247);
(void)({ const Value t132732 = P15_59761; ({ const Value t132733[] = {K2_59766, TX(70)}; invoke(t132732, NM(116), SITE(81716), t132733, uint32_t(2)); }); });
{ double x_59771 = (-45.0);
for (; (x_59771 < 46.0); (void)(x_59771 = (x_59771 + 1.7))) {
(void)({ const Value t132735 = P15_59761; ({ const Value t132736[] = {glue({TX(89), Value(x_59771), TX(10248)}), Value(0.4), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.5)}; invoke(t132735, NM(117), SITE(81717), t132736, uint32_t(4)); }); });
} }
(void)({ const Value t132737 = P15_59761; ({ const Value t132738[] = {TX(10249), Value(0.9), TX(70)}; invoke(t132737, NM(117), SITE(81718), t132738, uint32_t(3)); }); });
(void)({ const Value t132739 = P15_59761; ({ const Value t132740[] = {TX(10250), Value(0.9), TX(70)}; invoke(t132739, NM(117), SITE(81719), t132740, uint32_t(3)); }); });
(void)({ const Value t132741 = P15_59761; ({ const Value t132742[] = {({ const Value t132743[] = {Value(1.0), Value(93.4), Value(1.3)}; call(G.ell_805, undefined, t132743, uint32_t(3)); }), TX(70)}; invoke(t132741, NM(116), SITE(81720), t132742, uint32_t(2)); }); });
(void)({ const Value t132744 = P15_59761; ({ const Value t132745[] = {({ const Value t132746[] = {Value(54.4), Value(92.6), Value(1.3)}; call(G.ell_805, undefined, t132746, uint32_t(3)); }), TX(70)}; invoke(t132744, NM(116), SITE(81721), t132745, uint32_t(2)); }); });
(void)({ const Value t132747 = P15_59761; ({ const Value t132748[] = {TX(10251), Value(64.0), Value(71.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t132747, NM(127), SITE(81722), t132748, uint32_t(4)); }); });
Value Z7_59767 = ({ const Value t132749[] = {TX(10252)}; call(G.sym_803, undefined, t132749, uint32_t(1)); });
(void)({ const Value t132750 = P15_59761; ({ const Value t132751[] = {Z7_59767, listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t132750, NM(116), SITE(81723), t132751, uint32_t(2)); }); });
(void)({ const Value t132752 = P15_59761; ({ const Value t132753[] = {Z7_59767, Value(0.4), TX(123), Value(0.7)}; invoke(t132752, NM(117), SITE(81724), t132753, uint32_t(4)); }); });
{ double y_59772 = 51.6;
for (; (y_59772 < 65.0); (void)(y_59772 = (y_59772 + 1.85))) {
(void)({ const Value t132755 = P15_59761; ({ const Value t132756[] = {glue({TX(10253), Value(y_59772), TX(10254), Value(y_59772)}), Value(0.5), listed({Value(72.0), Value(78.0), Value(83.0)}), Value(0.75)}; invoke(t132755, NM(117), SITE(81725), t132756, uint32_t(4)); }); });
} }
for (Walk t132757(listed({Value(16.6), Value(27.4)})); t132757.next();) { Value x_59773 = t132757.now();
(void)({ const Value t132758 = P15_59761; ({ const Value t132759[] = {glue({TX(89), x_59773, TX(10255), x_59773, TX(10256)}), Value(0.5), TX(70), Value(0.8)}; invoke(t132758, NM(128), SITE(81726), t132759, uint32_t(4)); }); });
}
for (Walk t132760(listed({Value(45.0), Value(60.8)})); t132760.next();) { Value x_59774 = t132760.now();
{
(void)({ const Value t132761 = P15_59761; ({ const Value t132762[] = {({ const Value t132763[] = {x_59774, Value(58.4), Value(7.2)}; call(G.ell_805, undefined, t132763, uint32_t(3)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t132761, NM(129), SITE(81727), t132762, uint32_t(2)); }); });
(void)({ const Value t132764 = P15_59761; ({ const Value t132765[] = {({ const Value t132766[] = {x_59774, Value(58.4), Value(6.7)}; call(G.ell_805, undefined, t132766, uint32_t(3)); }), TX(116)}; invoke(t132764, NM(129), SITE(81728), t132765, uint32_t(2)); }); });
(void)({ const Value t132767 = P15_59761; ({ const Value t132768[] = {({ const Value t132769[] = {x_59774, Value(58.4), Value(6.7)}; call(G.ell_805, undefined, t132769, uint32_t(3)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t132767, NM(128), SITE(81729), t132768, uint32_t(4)); }); });
(void)({ const Value t132770 = P15_59761; ({ const Value t132771[] = {TX(117), ({ const Value t132772[] = {x_59774, Value(58.4), Value(6.0)}; call(G.ell_805, undefined, t132772, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t132770, NM(133), SITE(81730), t132771, uint32_t(3)); }); });
(void)({ const Value t132773 = P15_59761; ({ const Value t132774[] = {({ const Value t132775[] = {x_59774, Value(58.4), Value(6.0)}; call(G.ell_805, undefined, t132775, uint32_t(3)); }), Value(52.0), Value(64.6), listed({listed({Value(0.0), TX(92), Value(0.26)}), listed({Value(0.5), TX(70), Value(0.02)}), listed({Value(1.0), TX(70), Value(0.26)})})}; invoke(t132773, NM(135), SITE(81731), t132774, uint32_t(4)); }); });
{ double k_59775 = (-4.5);
for (; (k_59775 < 5.0); (void)(k_59775 = (k_59775 + 1.5))) {
(void)({ const Value t132777 = P15_59761; ({ const Value t132778[] = {glue({TX(89), add(x_59774, Value(k_59775)), TX(1), Value((58.4 - std::sqrt((36.0 - ({ double t132779 = k_59775; (t132779 * k_59775); }))))), TX(69), add(x_59774, Value(k_59775)), TX(1), Value((58.4 + std::sqrt((36.0 - ({ double t132780 = k_59775; (t132780 * k_59775); })))))}), Value(0.16), TX(129), Value(0.55)}; invoke(t132777, NM(128), SITE(81732), t132778, uint32_t(4)); }); });
} }
(void)({ const Value t132781 = P15_59761; ({ const Value t132782[] = {glue({TX(89), Value((num(x_59774) - 5.8)), TX(10257), add(x_59774, Value(5.8)), TX(10258)}), Value(0.2), TX(129), Value(0.5)}; invoke(t132781, NM(128), SITE(81733), t132782, uint32_t(4)); }); });
}
}

(void)({ const Value t132783 = P15_59761; ({ const Value t132784[] = {f9017(1.06), TX(116)}; invoke(t132783, NM(116), SITE(81734), t132784, uint32_t(2)); }); });
(void)({ const Value t132785 = P15_59761; ({ const Value t132786[] = {f9017(1.07), Value(0.3), TX(123), Value(0.7)}; invoke(t132785, NM(117), SITE(81735), t132786, uint32_t(4)); }); });
(void)({ const Value t132787 = P15_59761; ({ const Value t132788[] = {f9017(0.88), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t132787, NM(116), SITE(81736), t132788, uint32_t(2)); }); });
{ double y_59777 = 53.6;
for (; (y_59777 < 64.0); (void)(y_59777 = (y_59777 + 1.85))) {
(void)({ const Value t132790 = P15_59761; ({ const Value t132791[] = {glue({TX(89), Value(((-(y_59777 - 50.0)) * 0.62)), TX(1), Value(y_59777), TX(69), Value(((y_59777 - 50.0) * 0.62)), TX(1), Value(y_59777)}), Value(0.4), listed({Value(72.0), Value(78.0), Value(83.0)}), Value(0.7)}; invoke(t132790, NM(117), SITE(81737), t132791, uint32_t(4)); }); });
} }
(void)({ const Value t132792 = P15_59761; ({ const Value t132793[] = {({ const Value t132794[] = {Value(0.0), Value(60.8), Value(3.4)}; call(G.ell_805, undefined, t132794, uint32_t(3)); }), TX(152)}; invoke(t132792, NM(116), SITE(81738), t132793, uint32_t(2)); }); });
(void)({ const Value t132795 = P15_59761; ({ const Value t132796[] = {({ const Value t132797[] = {Value(0.0), Value(60.8), Value(2.6)}; call(G.ell_805, undefined, t132797, uint32_t(3)); }), listed({Value(44.0), Value(66.0), Value(104.0)})}; invoke(t132795, NM(116), SITE(81739), t132796, uint32_t(2)); }); });
(void)({ const Value t132798 = P15_59761; ({ const Value t132799[] = {TX(10259), Value(0.5), listed({Value(214.0), Value(216.0), Value(214.0)}), Value(0.9)}; invoke(t132798, NM(117), SITE(81740), t132799, uint32_t(4)); }); });
Value U2_59769 = ({ const Value t132800[] = {TX(10260)}; call(G.sym_803, undefined, t132800, uint32_t(1)); });
(void)({ const Value t132801 = P15_59761; ({ const Value t132802[] = {U2_59769, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t132801, NM(116), SITE(81741), t132802, uint32_t(2)); }); });
(void)({ const Value t132803 = P15_59761; ({ const Value t132804[] = {U2_59769, Value(20.0), Value(49.4), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.4), TX(70), Value(0.35)}), listed({Value(0.62), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.35)}), listed({Value(0.86), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(134.0), Value(140.0), Value(144.0)}), Value(0.75)})})}; invoke(t132803, NM(127), SITE(81742), t132804, uint32_t(4)); }); });
(void)({ const Value t132805 = P15_59761; ({ const Value t132806[] = {TX(10261), Value(0.6), TX(70), Value(0.9)}; invoke(t132805, NM(117), SITE(81743), t132806, uint32_t(4)); }); });
(void)({ const Value t132807 = P15_59761; ({ const Value t132808[] = {TX(10262), Value(0.35), TX(152), Value(0.5)}; invoke(t132807, NM(117), SITE(81744), t132808, uint32_t(4)); }); });
(void)({ const Value t132809 = P15_59761; ({ const Value t132810[] = {TX(10263), Value(0.9), TX(70), Value(0.95)}; invoke(t132809, NM(117), SITE(81745), t132810, uint32_t(4)); }); });
(void)({ const Value t132811 = P15_59761; ({ const Value t132812[] = {TX(10264), Value(0.4), TX(129), Value(0.8)}; invoke(t132811, NM(117), SITE(81746), t132812, uint32_t(4)); }); });
(void)({ const Value t132813 = P15_59761; ({ const Value t132814[] = {({ const Value t132815[] = {Value(61.4), Value(41.4), Value(17.4), Value(6.4), Value(0.6)}; call(G.box5_806, undefined, t132815, uint32_t(5)); }), TX(70)}; invoke(t132813, NM(129), SITE(81747), t132814, uint32_t(2)); }); });
(void)({ const Value t132816 = P15_59761; ({ const Value t132817[] = {TX(143), ({ const Value t132818[] = {Value(61.4), Value(41.4), Value(16.0), Value(5.2), Value(0.5)}; call(G.box5_806, undefined, t132818, uint32_t(5)); }), listed({Value(222.0), Value(104.0), Value(30.0)})}; invoke(t132816, NM(133), SITE(81748), t132817, uint32_t(3)); }); });
{ double x_59778 = 54.6;
for (; (x_59778 < 69.0); (void)(x_59778 = (x_59778 + 1.4))) {
(void)({ const Value t132820 = P15_59761; ({ const Value t132821[] = {glue({TX(89), Value(x_59778), TX(10265), Value(x_59778), TX(10266)}), Value(0.2), listed({Value(120.0), Value(46.0), Value(10.0)}), Value(0.5)}; invoke(t132820, NM(128), SITE(81749), t132821, uint32_t(4)); }); });
} }
(void)({ const Value t132822 = P15_59761; ({ const Value t132823[] = {TX(10267), TX(70)}; invoke(t132822, NM(129), SITE(81750), t132823, uint32_t(2)); }); });
{ double y_59779 = 26.6;
for (; (y_59779 < 35.0); (void)(y_59779 = (y_59779 + 1.3))) {
(void)({ const Value t132825 = P15_59761; ({ const Value t132826[] = {glue({TX(10268), Value(y_59779), TX(10269), Value(y_59779)}), Value(0.3), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.55)}; invoke(t132825, NM(128), SITE(81751), t132826, uint32_t(4)); }); });
} }
{ double x_59780 = 5.0;
for (; (x_59780 < 36.0); (void)(x_59780 = (x_59780 + 3.8))) {
(void)({ const Value t132828 = P15_59761; ({ const Value t132829[] = {glue({TX(89), Value(x_59780), TX(10270), Value(x_59780), TX(9811)}), Value(0.5), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.5)}; invoke(t132828, NM(128), SITE(81752), t132829, uint32_t(4)); }); });
} }
(void)({ const Value t132830 = P15_59761; ({ const Value t132831[] = {TX(10271), Value(0.4), TX(129), Value(0.5)}; invoke(t132830, NM(117), SITE(81753), t132831, uint32_t(4)); }); });
(void)({ const Value t132832 = P15_59761; ({ const Value t132833[] = {TX(10272), Value(0.4), TX(129), Value(0.6)}; invoke(t132832, NM(128), SITE(81754), t132833, uint32_t(4)); }); });
(void)({ const Value t132834 = P15_59761; ({ const Value t132835[] = {U2_59769, Value(0.35), TX(123), Value(0.8)}; invoke(t132834, NM(117), SITE(81755), t132835, uint32_t(4)); }); });
(void)({ const Value t132836 = P15_59761; ({ const Value t132837[] = {({ const Value t132838[] = {Value(0.0), Value(40.2), Value(53.0), Value(12.0), Value(0.5)}; call(G.box5_806, undefined, t132838, uint32_t(5)); }), TX(70)}; invoke(t132836, NM(116), SITE(81756), t132837, uint32_t(2)); }); });
(void)({ const Value t132839 = P15_59761; ({ const Value t132840[] = {Value(0.0), Value(40.2), Value(52.0), Value(11.0)}; invoke(t132839, NM(136), SITE(81757), t132840, uint32_t(4)); }); });
(void)({ const Value t132841 = P15_59761; ({ const Value t132842[] = {({ const Value t132843[] = {Value(72.6), Value(74.0), Value(1.4), Value(1.0)}; call(G.ell_805, undefined, t132843, uint32_t(4)); }), listed({Value(222.0), Value(120.0), Value(40.0)})}; invoke(t132841, NM(129), SITE(81758), t132842, uint32_t(2)); }); });
return undefined;
}
// bonnet 34764
Value w9117(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60472 = c[0]; 
Value N8_60473 = ({ const Value t138054[] = {TX(11244)}; call(G.shut_739, undefined, t138054, uint32_t(1)); });
(void)({ const Value t138055 = P15_60472; ({ const Value t138056[] = {N8_60473, TX(120)}; invoke(t138055, NM(116), SITE(83667), t138056, uint32_t(2)); }); });
(void)({ const Value t138057 = P15_60472; ({ const Value t138058[] = {N8_60473, Value((-26.0)), Value((-12.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.36)})})}; invoke(t138057, NM(127), SITE(83668), t138058, uint32_t(4)); }); });
(void)({ const Value t138059 = P15_60472; ({ const Value t138060[] = {({ const Value t138061[] = {TX(11245)}; call(G.run2_740, undefined, t138061, uint32_t(1)); }), Value(0.35), TX(70), Value(0.5)}; invoke(t138059, NM(117), SITE(83669), t138060, uint32_t(4)); }); });
for (Walk t138062(listed({Value((-92.0)), Value(32.0)})); t138062.next();) { Value x_60474 = t138062.now();
{
(void)({ const Value t138063 = P15_60472; ({ const Value t138064[] = {({ const Value t138065[] = {glue({Value((num(x_60474) - 14.0)), TX(7701), Value((num(x_60474) - 8.0)), TX(11246), x_60474, TX(11247), add(x_60474, Value(8.0)), TX(11248), add(x_60474, Value(12.0)), TX(11249)})}; call(G.shut_739, undefined, t138065, uint32_t(1)); }), Value((-26.0)), Value((-13.0)), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138063, NM(127), SITE(83670), t138064, uint32_t(4)); }); });
{ double i_60475 = 0.0;
for (; (i_60475 < 4.0); (i_60475 = (i_60475 + 1.0))) {
(void)({ const Value t138067 = P15_60472; ({ const Value t138068[] = {glue({TX(89), Value((num(x_60474) - 7.0)), TX(1), Value(((-15.2) - (i_60475 * 1.1))), TX(69), add(x_60474, Value(7.0)), TX(1), Value(((-15.4) - (i_60475 * 1.1)))}), Value(0.4), TX(70), Value(0.55)}; invoke(t138067, NM(117), SITE(83671), t138068, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// front 34927
Value w9121(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60516 = c[0]; 
(void)({ const Value t138332 = P15_60516; ({ const Value t138333[] = {Value(76.0), Value(35.0), Value(32.0)}; invoke(t138332, NM(150), SITE(83764), t138333, uint32_t(3)); }); });
if (!truthy(get(get(P15_60516, NM(171), SITE(83765)), NM(1185), SITE(83766)))) {
{
(void)({ const Value t138334 = P15_60516; ({ const Value t138335[] = {({ const Value t138336[] = {TX(11272)}; call(G.run2_740, undefined, t138336, uint32_t(1)); }), Value(2.9), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t138334, NM(117), SITE(83767), t138335, uint32_t(4)); }); });
(void)({ const Value t138337 = P15_60516; ({ const Value t138338[] = {({ const Value t138339[] = {TX(11273)}; call(G.run2_740, undefined, t138339, uint32_t(1)); }), Value(0.9), TX(92), Value(0.75)}; invoke(t138337, NM(117), SITE(83768), t138338, uint32_t(4)); }); });
}
}
Value B14_60517 = ({ const Value t138340[] = {G.E44_915}; call(G.half_737, undefined, t138340, uint32_t(1)); });
(void)({ const Value t138341 = P15_60516; ({ const Value t138342[] = {B14_60517, TX(120)}; invoke(t138341, NM(116), SITE(83769), t138342, uint32_t(2)); }); });
(void)({ const Value t138343 = P15_60516; ({ const Value t138344[] = {B14_60517, Value(11.0), Value(63.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), TX(70), Value(0.1)}), listed({Value(0.8), TX(92), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138343, NM(127), SITE(83770), t138344, uint32_t(4)); }); });
(void)({ const Value t138345 = P15_60516; ({ const Value t138346[] = {B14_60517, Value((-37.0)), Value(37.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.2), TX(70), Value(0.0)}), listed({Value(0.8), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t138345, NM(131), SITE(83771), t138346, uint32_t(4)); }); });
(void)({ const Value t138347 = P15_60516; ({ const Value t138348[] = {({ const Value t138349[] = {TX(11291)}; call(G.half_737, undefined, t138349, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t138347, NM(116), SITE(83772), t138348, uint32_t(2)); }); });
if (!truthy(get(get(P15_60516, NM(171), SITE(83773)), NM(172), SITE(83774)))) {
{
(void)({ const Value t138350 = P15_60516; ({ const Value t138351[] = {({ const Value t138352[] = {TX(11292)}; call(G.half_737, undefined, t138352, uint32_t(1)); }), ({ const Value t138353[] = {P15_60516}; call(G.CLOTH_920, undefined, t138353, uint32_t(1)); })}; invoke(t138350, NM(116), SITE(83775), t138351, uint32_t(2)); }); });
Value H7_60522 = ({ const Value t138354[] = {TX(11293)}; call(G.half_737, undefined, t138354, uint32_t(1)); });
(void)({ const Value t138355 = P15_60516; ({ const Value t138356[] = {H7_60522, G.HELM2_919}; invoke(t138355, NM(116), SITE(83776), t138356, uint32_t(2)); }); });
(void)({ const Value t138357 = P15_60516; ({ const Value t138358[] = {H7_60522, Value(57.0), Value(83.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t138357, NM(127), SITE(83777), t138358, uint32_t(4)); }); });
(void)({ const Value t138359 = P15_60516; ({ const Value t138360[] = {({ const Value t138361[] = {TX(11294)}; call(G.half_737, undefined, t138361, uint32_t(1)); }), listed({Value(176.0), Value(138.0), Value(116.0)})}; invoke(t138359, NM(116), SITE(83778), t138360, uint32_t(2)); }); });
(void)({ const Value t138362 = P15_60516; ({ const Value t138363[] = {({ const Value t138364[] = {TX(11295)}; call(G.half_737, undefined, t138364, uint32_t(1)); }), listed({Value(28.0), Value(34.0), Value(40.0)})}; invoke(t138362, NM(116), SITE(83779), t138363, uint32_t(2)); }); });
(void)({ const Value t138365 = P15_60516; ({ const Value t138366[] = {({ const Value t138367[] = {TX(11295)}; call(G.half_737, undefined, t138367, uint32_t(1)); }), Value(66.0), Value(73.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138365, NM(127), SITE(83780), t138366, uint32_t(4)); }); });
(void)({ const Value t138368 = P15_60516; ({ const Value t138369[] = {({ const Value t138370[] = {TX(11296)}; call(G.half_737, undefined, t138370, uint32_t(1)); }), G.HELM2_919}; invoke(t138368, NM(116), SITE(83781), t138369, uint32_t(2)); }); });
(void)({ const Value t138371 = P15_60516; ({ const Value t138372[] = {({ const Value t138373[] = {TX(11296)}; call(G.half_737, undefined, t138373, uint32_t(1)); }), Value(70.0), Value(77.4), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t138371, NM(127), SITE(83782), t138372, uint32_t(4)); }); });
}
}
Value W9_60518 = ({ const Value t138374[] = {TX(11297)}; call(G.half_737, undefined, t138374, uint32_t(1)); });
(void)({ const Value t138375 = P15_60516; ({ const Value t138376[] = {W9_60518, listed({Value(190.0), Value(204.0), Value(206.0)}), Value(0.2)}; invoke(t138375, NM(116), SITE(83783), t138376, uint32_t(3)); }); });
(void)({ const Value t138377 = P15_60516; ({ const Value t138378[] = {W9_60518, Value(53.0), Value(70.0), listed({listed({Value(0.0), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t138377, NM(127), SITE(83784), t138378, uint32_t(4)); }); });
(void)({ const Value t138379 = P15_60516; ({ const Value t138380[] = {({ const Value t138381[] = {TX(11298)}; call(G.run2_740, undefined, t138381, uint32_t(1)); }), Value(0.7), listed({Value(226.0), Value(234.0), Value(236.0)}), Value(0.75)}; invoke(t138379, NM(117), SITE(83785), t138380, uint32_t(4)); }); });
for (Walk t138382(listed({Value(1.0), Value((-1.0))})); t138382.next();) { Value s2_60523 = t138382.now();
{
(void)({ const Value t138383 = P15_60516; ({ const Value t138384[] = {glue({TX(89), Value((num(s2_60523) * 27.0)), TX(7045), Value((num(s2_60523) * 31.0)), TX(9888)}), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t138383, NM(117), SITE(83786), t138384, uint32_t(4)); }); });
(void)({ const Value t138385 = P15_60516; ({ const Value t138386[] = {({ const Value t138387[] = {Value((num(s2_60523) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov4_741, undefined, t138387, uint32_t(4)); }), listed({Value(196.0), Value(203.0), Value(207.0)})}; invoke(t138385, NM(116), SITE(83787), t138386, uint32_t(2)); }); });
(void)({ const Value t138388 = P15_60516; ({ const Value t138389[] = {({ const Value t138390[] = {Value((num(s2_60523) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov4_741, undefined, t138390, uint32_t(4)); }), Value(59.6), Value(69.2), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.5), TX(70), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t138388, NM(127), SITE(83788), t138389, uint32_t(4)); }); });
(void)({ const Value t138391 = P15_60516; ({ const Value t138392[] = {({ const Value t138393[] = {Value((num(s2_60523) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov4_741, undefined, t138393, uint32_t(4)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t138391, NM(117), SITE(83789), t138392, uint32_t(4)); }); });
}
}
for (Walk t138394(listed({Value(1.0), Value((-1.0))})); t138394.next();) { Value s2_60524 = t138394.now();
{
(void)({ const Value t138395[] = {P15_60516, Value((num(s2_60524) * 24.0)), Value(45.0), Value((num(s2_60524) * 62.0)), Value(44.6), Value(4.6)}; call(G.rod2_917, undefined, t138395, uint32_t(6)); });
(void)({ const Value t138396[] = {P15_60516, Value((num(s2_60524) * 22.0)), Value(18.0), Value((num(s2_60524) * 62.0)), Value(15.0), Value(1.9)}; call(G.rod2_917, undefined, t138396, uint32_t(6)); });
(void)({ const Value t138397[] = {P15_60516, Value((num(s2_60524) * 24.0)), Value(27.0), Value((num(s2_60524) * 62.0)), Value(17.0), Value(1.5)}; call(G.rod2_917, undefined, t138397, uint32_t(6)); });
(void)({ const Value t138398[] = {P15_60516, Value((num(s2_60524) * 24.0)), Value(34.0), Value((num(s2_60524) * 62.0)), Value(31.0), Value(1.4)}; call(G.rod2_917, undefined, t138398, uint32_t(6)); });
}
}
Value N8_60519 = ({ const Value t138399[] = {TX(11299)}; call(G.half_737, undefined, t138399, uint32_t(1)); });
(void)({ const Value t138400 = P15_60516; ({ const Value t138401[] = {N8_60519, TX(120)}; invoke(t138400, NM(116), SITE(83790), t138401, uint32_t(2)); }); });
(void)({ const Value t138402 = P15_60516; ({ const Value t138403[] = {N8_60519, Value(12.0), Value(57.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.4), TX(70), Value(0.08)}), listed({Value(0.7), TX(92), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138402, NM(127), SITE(83791), t138403, uint32_t(4)); }); });
(void)({ const Value t138404 = P15_60516; ({ const Value t138405[] = {N8_60519, Value((-27.6)), Value(27.6), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.16), TX(70), Value(0.1)}), listed({Value(0.32), TX(92), Value(0.14)}), listed({Value(0.5), TX(92), Value(0.0)}), listed({Value(0.68), TX(92), Value(0.14)}), listed({Value(0.84), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t138404, NM(131), SITE(83792), t138405, uint32_t(4)); }); });
(void)({ const Value t138406 = P15_60516; ({ const Value t138407[] = {N8_60519, Value(0.3), TX(70), Value(0.5)}; invoke(t138406, NM(117), SITE(83793), t138407, uint32_t(4)); }); });
(void)({ const Value t138408 = P15_60516; ({ const Value t138409[] = {({ const Value t138410[] = {TX(11300)}; call(G.half_737, undefined, t138410, uint32_t(1)); }), ({ const Value t138411[] = {P15_60516}; call(G.T44_916, undefined, t138411, uint32_t(1)); })}; invoke(t138408, NM(116), SITE(83794), t138409, uint32_t(2)); }); });
(void)({ const Value t138412 = P15_60516; ({ const Value t138413[] = {({ const Value t138414[] = {TX(11301)}; call(G.half_737, undefined, t138414, uint32_t(1)); }), listed({Value(226.0), Value(229.0), Value(229.0)})}; invoke(t138412, NM(116), SITE(83795), t138413, uint32_t(2)); }); });
Value L5_60520 = ({ const Value t138415[] = {TX(11302)}; call(G.half_737, undefined, t138415, uint32_t(1)); });
(void)({ const Value t138416 = P15_60516; ({ const Value t138417[] = {L5_60520, ({ const Value t138418[] = {P15_60516}; call(G.T44_916, undefined, t138418, uint32_t(1)); })}; invoke(t138416, NM(116), SITE(83796), t138417, uint32_t(2)); }); });
(void)({ const Value t138419 = P15_60516; ({ const Value t138420[] = {L5_60520, Value(12.0), Value(33.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.5), TX(70), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t138419, NM(127), SITE(83797), t138420, uint32_t(4)); }); });
(void)({ const Value t138421 = P15_60516; ({ const Value t138422[] = {L5_60520, Value(0.3), TX(70), Value(0.5)}; invoke(t138421, NM(117), SITE(83798), t138422, uint32_t(4)); }); });
Value M7_60521 = ({ const Value t138423[] = {TX(11303)}; call(G.half_737, undefined, t138423, uint32_t(1)); });
(void)({ const Value t138424 = P15_60516; ({ const Value t138425[] = {M7_60521, listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t138424, NM(116), SITE(83799), t138425, uint32_t(2)); }); });
(void)({ const Value t138426 = P15_60516; ({ const Value t138427[] = {M7_60521, Value(15.0), Value(30.0), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.8)}), listed({Value(0.6), TX(70), Value(0.6)}), listed({Value(1.0), TX(70), Value(1.0)})})}; invoke(t138426, NM(127), SITE(83800), t138427, uint32_t(4)); }); });
{ double x_60525 = (-18.0);
for (; (x_60525 <= 18.0); (void)(x_60525 = (x_60525 + 3.0))) {
(void)({ const Value t138429 = P15_60516; ({ const Value t138430[] = {glue({TX(89), Value(x_60525), TX(11304)}), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.5)}; invoke(t138429, NM(117), SITE(83801), t138430, uint32_t(4)); }); });
} }
(void)({ const Value t138431 = P15_60516; ({ const Value t138432[] = {Value(76.2), Value(30.3), Value(25.0)}; invoke(t138431, NM(150), SITE(83802), t138432, uint32_t(3)); }); });
(void)({ const Value t138433 = P15_60516; ({ const Value t138434[] = {({ const Value t138435[] = {Value(63.7), Value(0.0), Value(25.0), Value(60.6), Value(5.0)}; call(G.box4_742, undefined, t138435, uint32_t(5)); }), Value(0.0), Value(60.6), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.4)})})}; invoke(t138433, NM(135), SITE(83803), t138434, uint32_t(4)); }); });
{ double y_60526 = 5.0;
for (; (y_60526 < 58.0); (void)(y_60526 = (y_60526 + 4.2))) {
for (Walk t138437(listed({Value(67.6), Value(76.0)})); t138437.next();) { Value x_60527 = t138437.now();
(void)({ const Value t138438 = P15_60516; ({ const Value t138439[] = {glue({TX(89), x_60527, TX(1), Value(y_60526), TX(11290)}), Value(0.7), TX(70), Value(0.75)}; invoke(t138438, NM(128), SITE(83804), t138439, uint32_t(4)); }); });
}
} }
return undefined;
}
// g 35685
Value w9229(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61082 = c[0]; Value stops2_61083 = c[1]; Value t139669 = c[2]; if (t139669.undef()) t139669 = Value(0.0); Value o_61084 = t139669; 
const Value t139672 = listOf(({ const Value t139670 = self; ({ const Value t139671[] = {t_61082, o_61084}; invoke(t139670, NM(227), SITE(84076), t139671, uint32_t(2)); }); })); Value a2_61085 = element(t139672, 0.0); Value b_61086 = element(t139672, 1.0);
(void)({ const Value t139673 = get(self, NM(876), SITE(84077)); ({ const Value t139674[] = {({ const Value t139675 = self; ({ const Value t139676[] = {t_61082, Value(true), o_61084}; invoke(t139675, NM(550), SITE(84078), t139676, uint32_t(3)); }); }), a2_61085, b_61086, stops2_61083}; invoke(t139673, NM(127), SITE(84079), t139674, uint32_t(4)); }); });
return undefined;
}
// door 36485
Value w9297(const Call& c) { (void)c;     Value D11_61374 = c[0]; 
(void)({ const Value t140760 = D11_61374; ({ const Value t140761[] = {TX(11456), Value(0.5), TX(70), Value(0.75)}; invoke(t140760, NM(117), SITE(84634), t140761, uint32_t(4)); }); });
(void)({ const Value t140762 = D11_61374; ({ const Value t140763[] = {({ const Value t140764 = D11_61374; ({ const Value t140765[] = {Value(10.0), Value(9.0), Value(20.0), Value(13.6), Value(2.0)}; invoke(t140764, NM(476), SITE(84635), t140765, uint32_t(5)); }); }), TX(70)}; invoke(t140762, NM(116), SITE(84636), t140763, uint32_t(2)); }); });
(void)({ const Value t140766 = D11_61374; ({ const Value t140767[] = {TX(11457), listed({listed({Value(0.0), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(120.0), Value(126.0), Value(130.0)})})}), Value(1.4)}; invoke(t140766, NM(127), SITE(84637), t140767, uint32_t(3)); }); });
(void)({ const Value t140768 = D11_61374; ({ const Value t140769[] = {({ const Value t140770 = D11_61374; ({ const Value t140771[] = {Value(4.4), Value(10.6), Value(1.8)}; invoke(t140770, NM(15), SITE(84638), t140771, uint32_t(3)); }); }), TX(70)}; invoke(t140768, NM(116), SITE(84639), t140769, uint32_t(2)); }); });
(void)({ const Value t140772 = D11_61374; ({ const Value t140773[] = {({ const Value t140774 = D11_61374; ({ const Value t140775[] = {Value(4.4), Value(10.6), Value(1.8)}; invoke(t140774, NM(15), SITE(84640), t140775, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.7)}; invoke(t140772, NM(48), SITE(84641), t140773, uint32_t(4)); }); });
(void)({ const Value t140776 = D11_61374; ({ const Value t140777[] = {TX(11458), listed({Value(52.0), Value(55.0), Value(59.0)}), Value(1.0), Value(5.0)}; invoke(t140776, NM(116), SITE(84642), t140777, uint32_t(4)); }); });
(void)({ const Value t140778 = D11_61374; ({ const Value t140779[] = {TX(11458), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.7), TX(70), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.1)})}), Value(5.0)}; invoke(t140778, NM(127), SITE(84643), t140779, uint32_t(3)); }); });
(void)({ const Value t140780 = D11_61374; ({ const Value t140781[] = {TX(11459), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(3.0)}; invoke(t140780, NM(116), SITE(84644), t140781, uint32_t(4)); }); });
(void)({ const Value t140782 = D11_61374; ({ const Value t140783[] = {TX(11460), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5), Value(3.0)}; invoke(t140782, NM(117), SITE(84645), t140783, uint32_t(5)); }); });
(void)({ const Value t140784 = D11_61374; ({ const Value t140785[] = {({ const Value t140786 = D11_61374; ({ const Value t140787[] = {Value(1.6), Value(34.0), Value(5.4)}; invoke(t140786, NM(15), SITE(84646), t140787, uint32_t(3)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t140784, NM(116), SITE(84647), t140785, uint32_t(2)); }); });
return undefined;
}
// quadraticCurveTo 38264
Value w9420(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_61771 = c[0]; Value b_61772 = c[1]; Value x_61773 = c[2]; Value y_61774 = c[3]; 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = true);
(void)(G.ax_1070 = x_61773);
(void)(G.ay_1071 = y_61774);
(void)({ const Value t142193[] = {Value((num(add(a2_61771, x_61773)) / 2.0)), Value((num(add(b_61772, y_61774)) / 2.0))}; call(G.see_1066, undefined, t142193, uint32_t(2)); });
(void)({ const Value t142194[] = {x_61773, y_61774}; call(G.see_1066, undefined, t142194, uint32_t(2)); });
(void)({ const Value t142195 = get(G.P_1053, NM(327), SITE(85403)); ({ const Value t142196[] = {self, a2_61771, b_61772, x_61773, y_61774}; invoke(t142195, NM(516), SITE(85404), t142196, uint32_t(5)); }); });
return undefined;
}
// fillRect 38380
Value w9439(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_61817 = c[0]; Value y_61818 = c[1]; Value w_61819 = c[2]; Value h4_61820 = c[3]; 
(void)({ const Value t142252 = get(G.P_1053, NM(46), SITE(85451)); ({ const Value t142253[] = {self, x_61817, y_61818, w_61819, h4_61820}; invoke(t142252, NM(516), SITE(85452), t142253, uint32_t(5)); }); });
if (truthy(({ const double t142254 = G.off_1061; truthy(t142254) ? Value(t142254) : Value((((num(h4_61820) * num(G.ky_1064)) < 6.0) && ((num(h4_61820) * num(G.ky_1064)) > (-6.0)))); }))) {
return undefined;
}
Value a2_61821 = G.x0_1056; Value b_61822 = G.y0_1057; Value d_61823 = G.x1_1058; Value e_61824 = G.y1_1059;
(void)(G.x0_1056 = Value(Jmin(num(x_61817), num(add(x_61817, w_61819)))));
(void)(G.y0_1057 = Value(Jmin(num(y_61818), num(add(y_61818, h4_61820)))));
(void)(G.x1_1058 = add(G.x0_1056, Value(std::fabs(num(w_61819)))));
(void)(G.y1_1059 = add(G.y0_1057, Value(std::fabs(num(h4_61820)))));
(void)f412(true);
(void)(G.x0_1056 = a2_61821);
(void)(G.y0_1057 = b_61822);
(void)(G.x1_1058 = d_61823);
(void)(G.y1_1059 = e_61824);
return undefined;
}
// bay 38666
Value w9473(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61977 = c[0]; 
for (Walk t142540(get(self, NM(365), SITE(85643))); t142540.next();) { const Value t142541 = listOf(t142540.now()); Value a2_61978 = element(t142541, 0.0); Value b_61979 = element(t142541, 1.0);
if ((less(X_61977, a2_61978, 1) && less(X_61977, b_61979, 0))) {
return Value((2.25 * ({ Value t142544 = ({ const Value t142542[] = {X_61977, a2_61978, add(a2_61978, Value(1.6))}; call(G.ease_267, undefined, t142542, uint32_t(3)); }); Jmin(num(t142544), (1.0 - num(({ const Value t142543[] = {X_61977, Value((num(b_61979) - 1.6)), b_61979}; call(G.ease_267, undefined, t142543, uint32_t(3)); })))); })));
}
}
return Value(0.0);
}
// n 38945
Value w9514(const Call& c) { (void)c;      
return Value(11.0);
}
// roughOf 40223
Value w9579(const Call& c) { (void)c;     Value K2_62496 = c[0]; 
return ({ const Value t143360 = K2_62496; Value t143359 = get(t143360, NM(2914), SITE(86328)); if (t143359.none()) { t143359 = ({ Value t143361 = get(K2_62496, NM(501), SITE(86330)); f517(t143361, get(get(K2_62496, NM(268), SITE(86331)), NM(174), SITE(86332))); }); set(t143360, NM(2914), t143359, SITE(86329)); } t143359; });
}
// before 41654
Value w9696(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63164 = c[0]; Value i_63165 = c[1]; Value z_63166 = c[2]; Value wide4_63167 = c[3]; Value more8_63168 = c[4]; 
double m3_63169 = ({ Value t145028 = get(K2_63164, NM(116), SITE(87387)); (num(t145028) / num(add(z_63166, get(K2_63164, NM(587), SITE(87388))))); }); Value mat5_63170 = ({ const Value t145029[] = {K2_63164, z_63166}; call(G.matAt_1241, undefined, t145029, uint32_t(2)); }); Value sd_63171 = get(i_63165, NM(492), SITE(87389));
{ Box* e_63172 = box(Value(0.0));
for (bool t145030 = false;; t145030 = true) { if (t145030) { e_63172 = box(e_63172->v); (e_63172->v = Value((num(e_63172->v) + 1.0)));
 } if (!({ Value t145031 = e_63172->v; less(t145031, Value((num(wide4_63167) / 13.0)), 0); })) break;
{
double X_63173 = ({ double t145035 = ({ double t145033 = ({ Value t145032 = get(i_63165, NM(103), SITE(87390)); (num(t145032) - (num(wide4_63167) / 2.0)); }); (t145033 + (num(add(e_63172->v, Value(0.5))) * 13.0)); }); (t145035 + (3.0 * num(({ const Value t145034[] = {sd_63171, e_63172->v, Value(41.0)}; call(G.hash_268, undefined, t145034, uint32_t(3)); })))); });
if (less(({ const Value t145036[] = {sd_63171, e_63172->v, Value(42.0)}; call(G.hash_268, undefined, t145036, uint32_t(3)); }), Value(0.3), 0)) {
continue;
}
Value P15_63174 = f477(K2_63164, made(SHAPE(88), {({ const Value t145037 = K2_63164; ({ const Value t145038[] = {Value(X_63173), z_63166}; invoke(t145037, NM(592), SITE(87391), t145038, uint32_t(2)); }); }), add(({ const Value t145039 = K2_63164; ({ const Value t145040[] = {({ const Value t145041 = get(K2_63164, NM(104), SITE(87392)); ({ const Value t145042[] = {Value(X_63173), z_63166}; invoke(t145041, NM(81), SITE(87393), t145042, uint32_t(2)); }); }), z_63166}; invoke(t145039, NM(593), SITE(87394), t145040, uint32_t(2)); }); }), Value(1.0)), Value(m3_63169), mat5_63170, ({ const Value t145043 = K2_63164; ({ const Value t145044[] = {get(K2_63164, NM(49), SITE(87395)), Value(0.5)}; invoke(t145043, NM(555), SITE(87396), t145044, uint32_t(2)); }); }), Value(function(w9697, "r", 1, {sd_63171, Value(reinterpret_cast<uint64_t>(e_63172), 0)}, 2))}), undefined);
if ((({ Value t145047 = ({ const Value t145045 = P15_63174; ({ const Value t145046[] = {Value(0.0)}; invoke(t145045, NM(477), SITE(87397), t145046, uint32_t(1)); }); }); less(t145047, Value((num(get(get(K2_63164, NM(476), SITE(87398)), NM(7), SITE(87399))) - 50.0)), 0); }) || ({ Value t145050 = ({ const Value t145048 = P15_63174; ({ const Value t145049[] = {Value(0.0)}; invoke(t145048, NM(477), SITE(87400), t145049, uint32_t(1)); }); }); less(t145050, add(get(K2_63164, NM(595), SITE(87401)), Value(50.0)), 1); }))) {
continue;
}
if (less(({ const Value t145051[] = {sd_63171, e_63172->v, Value(43.0)}; call(G.hash_268, undefined, t145051, uint32_t(3)); }), Value(0.72), 0)) {
(void)({ const Value t145052 = P15_63174; ({ const Value t145053[] = {Value(0.0), Value(0.0), Value((6.5 + (2.5 * num(({ const Value t145054[] = {sd_63171, e_63172->v, Value(44.0)}; call(G.hash_268, undefined, t145054, uint32_t(3)); }))))), TX(225), Value(double(i32(num(e_63172->v)) & i32(7.0)))}; invoke(t145052, NM(574), SITE(87402), t145053, uint32_t(5)); }); });
} else {
{
(void)({ const Value t145055 = P15_63174; ({ const Value t145056[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.4)})})}), listed({Value(70.0), Value(78.0), Value(82.0)}), Value(1.6)}; invoke(t145055, NM(210), SITE(87403), t145056, uint32_t(3)); }); });
(void)({ const Value t145057 = P15_63174; ({ const Value t145058[] = {Value((-0.3)), Value(4.3), Value(0.6), Value(0.8), listed({Value(230.0), Value(226.0), Value(204.0)})}; invoke(t145057, NM(476), SITE(87404), t145058, uint32_t(5)); }); });
(void)({ const Value t145059 = P15_63174; ({ const Value t145060[] = {Value(0.0), Value(4.7), Value(3.0), G.WARM4_1157, Value(1.0), Value(0.4)}; invoke(t145059, NM(133), SITE(87405), t145060, uint32_t(6)); }); });
(void)({ const Value t145061 = P15_63174; ({ const Value t145062[] = {Value(0.0), Value(4.4), Value(5.0), G.WARM4_1157, Value(0.3), Value(0.4)}; invoke(t145061, NM(572), SITE(87406), t145062, uint32_t(6)); }); });
}
}
}
} }
if ((less(get(get(K2_63164, NM(207), SITE(87407)), NM(630), SITE(87408)), Value((-16.0)), 1) || less(get(K2_63164, NM(488), SITE(87409)), Value(17.0), 1))) {
{ double e_63176 = 0.0;
for (; ({ double t145064 = e_63176; (t145064 < (num(wide4_63167) / 9.0)); }); (e_63176 = (e_63176 + 1.0))) {
{
Value v_63177 = ({ const Value t145065[] = {K2_63164, Value((14.0 + (8.0 * num(({ const Value t145066[] = {sd_63171, Value(e_63176), Value(45.0)}; call(G.hash_268, undefined, t145066, uint32_t(3)); }))))), Value(1.3), Value((num(({ const Value t145067[] = {sd_63171, Value(e_63176), Value(46.0)}; call(G.hash_268, undefined, t145067, uint32_t(3)); })) * 2.0))}; call(G.toFro_1164, undefined, t145065, uint32_t(4)); }); double go4_63178 = Jmod(e_63176, 3.0); Value X_63179 = ({ double t145070 = ({ double t145069 = ({ Value t145068 = get(i_63165, NM(103), SITE(87410)); (num(t145068) - (num(wide4_63167) / 2.0)); }); (t145069 + ((e_63176 + 0.5) * 9.0)); }); add(Value(t145070), (truthy(go4_63178) ? get(v_63177, NM(7), SITE(87411)) : Value(0.0))); });
(void)({ const Value t145071 = K2_63164; ({ const Value t145072[] = {X_63179, Value(({ double t145074 = (num(z_63166) - 2.0); (t145074 - (2.0 * num(({ const Value t145073[] = {sd_63171, Value(e_63176), Value(47.0)}; call(G.hash_268, undefined, t145073, uint32_t(3)); })))); })), ({ Obj* t145075 = object(4); copyInto(t145075, ({ const Value t145076 = K2_63164; ({ const Value t145077[] = {Value(double(i32(num(add(sd_63171, Value((e_63176 * 7.0))))) & i32(4095.0)))}; invoke(t145076, NM(631), SITE(87412), t145077, uint32_t(1)); }); })); t145075->put(NM(370), get(v_63177, NM(370), SITE(87413))); t145075->put(NM(496), (truthy(go4_63178) ? get(v_63177, NM(474), SITE(87414)) : ({ 0.0; undefined; }))); t145075->put(NM(84), ({ const Value t145079 = ({ Value t145078 = listed({Value(0.0), TX(780), TX(2286), Value(0.0), TX(1074)}); element(t145078, Jmod(e_63176, 5.0)); }); truthy(t145079) ? t145079 : ({ 0.0; undefined; }); })); Value{t145075}; })}; invoke(t145071, NM(505), SITE(87415), t145072, uint32_t(3)); }); });
}
} }
}
(void)({ Value t145081; t145081 = ({ const Value t145082 = more8_63168; if (t145082.none()) goto L145080; ({ const Value t145083[] = {Value((num(z_63166) - 5.0))}; call(t145082, undefined, t145083, uint32_t(1)); }); }); L145080: t145081; });
return undefined;
}
// function 42381
Value w9799(const Call& c) { (void)c;     Value x_63631 = c[0]; 
return listed({listed({x_63631, Value(0.0)}), listed({x_63631, Value(16.3)})});
}
// whitegate 47475
Value w10175(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65999 = c[0]; Value q2_66000 = c[1]; Value T6_66001 = c[2]; 
Value P15_66002 = f477(K2_65999, T6_66001, undefined); Value w_66003 = listed({Value(228.0), Value(226.0), Value(216.0)}); Value g_66004 = listed({Value(86.0), Value(130.0), Value(100.0)});
for (Walk t152900(listed({Value((-2.6)), Value((-0.2)), Value(2.4)})); t152900.next();) { Value a2_66005 = t152900.now();
(void)({ const Value t152901 = P15_66002; ({ const Value t152902[] = {Value((num(a2_66005) - 0.2)), Value(0.0), Value(0.4), Value(((equal(a2_66005, Value(2.4)) || equal(a2_66005, Value((-2.6)))) ? 4.0 : 3.4)), w_66003}; invoke(t152901, NM(476), SITE(92547), t152902, uint32_t(5)); }); });
}
(void)({ const Value t152903 = P15_66002; ({ const Value t152904[] = {listed({listed({Value((-3.0)), Value(4.0)}), listed({Value((-0.2)), Value(5.2)}), listed({Value(2.8), Value(4.0)}), listed({Value(2.8), Value(4.5)}), listed({Value((-0.2)), Value(5.8)}), listed({Value((-3.0)), Value(4.5)})}), w_66003}; invoke(t152903, NM(562), SITE(92548), t152904, uint32_t(2)); }); });
(void)({ const Value t152905 = P15_66002; ({ const Value t152906[] = {Value((-2.4)), Value(0.2), Value(2.0), Value(2.9), g_66004}; invoke(t152905, NM(476), SITE(92549), t152906, uint32_t(5)); }); });
(void)({ const Value t152907 = P15_66002; ({ const Value t152908[] = {Value(0.0), Value(0.2), Value(2.2), Value(2.9), g_66004}; invoke(t152907, NM(476), SITE(92550), t152908, uint32_t(5)); }); });
(void)({ const Value t152909 = P15_66002; ({ const Value t152910[] = {listed({listed({listed({Value((-2.4)), Value(0.2)}), listed({Value((-0.4)), Value(3.1)})}), listed({listed({Value(2.2), Value(0.2)}), listed({Value(0.0), Value(3.1)})})}), w_66003, Value(1.2)}; invoke(t152909, NM(210), SITE(92551), t152910, uint32_t(3)); }); });
(void)({ const Value t152911 = P15_66002; ({ const Value t152912[] = {Value((-0.2)), Value(4.5), Value(0.3), listed({Value(214.0), Value(180.0), Value(80.0)})}; invoke(t152911, NM(349), SITE(92552), t152912, uint32_t(4)); }); });
if (less(get(K2_65999, NM(294), SITE(92553)), Value(0.4), 0)) {
(void)({ const Value t152913[] = {P15_66002, Value((-5.0)), Value(2.0), Value(16.0), listed({listed({Value(206.0), Value(80.0), Value(110.0)}), listed({Value(226.0), Value(220.0), Value(210.0)})}), Value(0.0), Value(0.9)}; call(G.bed_1450, undefined, t152913, uint32_t(7)); });
(void)({ const Value t152914[] = {P15_66002, Value(3.0), Value(2.0), Value(15.0), listed({listed({Value(206.0), Value(80.0), Value(110.0)}), listed({Value(226.0), Value(220.0), Value(210.0)})}), Value(0.0), Value(0.85)}; call(G.bed_1450, undefined, t152914, uint32_t(7)); });
}
return undefined;
}
// function 47777
Value w10200(const Call& c) { Globals& G = *now_; (void)c;   const Value g_66175 = c.fn->held_()[0]; const Value r4_66183 = c.fn->held_()[1]; const Value a2_66182 = c.fn->held_()[2];  Value e_66184 = c[0]; 
double u_66185 = ({ double t153396 = ((num(get(g_66175, NM(474), SITE(92859))) / num(r4_66183)) * (-1.0)); (t153396 + ((num(e_66184) * G.TAU8_1155) / 6.0)); });
return listed({listed({Value((num(a2_66182) - (std::cos(u_66185) * num(r4_66183)))), Value((num(r4_66183) - (std::sin(u_66185) * num(r4_66183))))}), listed({add(a2_66182, Value((std::cos(u_66185) * num(r4_66183)))), add(r4_66183, Value((std::sin(u_66185) * num(r4_66183))))})});
}
// others 52481
Value w10513(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67447 = c[0]; Value W9_67448 = c[1]; Value but_67449 = c[2]; 
Value T6_67450 = get(self, NM(790), SITE(95536)); Value out10_67451 = Value(array());
for (Walk t156435(get(T6_67450, NM(117), SITE(95537))); t156435.next();) { Value q2_67452 = t156435.now();
{
if ((equal(q2_67452, o_67447) || equal(q2_67452, but_67449))) {
continue;
}
double d_67453 = ({ Value t156436 = get(q2_67452, NM(103), SITE(95538)); (num(t156436) - num(get(o_67447, NM(103), SITE(95539)))); });
if ((std::fabs(d_67453) > (40.0 + (num(({ Value t156437 = get(q2_67452, NM(296), SITE(95540)); add(t156437, get(o_67447, NM(296), SITE(95541))); })) * num(W9_67448))))) {
continue;
}
Value m3_67454 = ({ const Value t156438 = self; ({ const Value t156439[] = {o_67447, q2_67452, W9_67448}; invoke(t156438, NM(482), SITE(95542), t156439, uint32_t(3)); }); });
if (!truthy(m3_67454)) {
continue;
}
if (((({ Value t156440 = get(q2_67452, NM(370), SITE(95543)); equal(t156440, get(o_67447, NM(370), SITE(95544))); }) && !truthy(get(q2_67452, NM(780), SITE(95545)))) && less(element(m3_67454, 0.0), Value(0.0), 1))) {
{
double u_67458 = std::fabs(({ Value t156441 = get(q2_67452, NM(296), SITE(95546)); (num(t156441) - num(get(o_67447, NM(296), SITE(95547)))); }));
if (less(element(m3_67454, 0.0), Value((0.7 + (u_67458 / 9.0))), 1)) {
continue;
}
}
}
Value h4_67455 = ({ const Value t156442[] = {q2_67452}; call(G.halfOf_1700, undefined, t156442, uint32_t(1)); }); Value z0_67456 = ({ const Value t156445 = get(q2_67452, NM(224), SITE(95548)); !t156445.none() ? t156445 : ({ const Value t156443 = get(T6_67450, NM(4), SITE(95549)); ({ const Value t156444[] = {get(q2_67452, NM(103), SITE(95550)), get(q2_67452, NM(81), SITE(95551)), get(q2_67452, NM(370), SITE(95552))}; invoke(t156443, NM(493), SITE(95553), t156444, uint32_t(3)); }); }); }); Value z1_67457 = ({ const Value t156450 = get(q2_67452, NM(224), SITE(95554)); !t156450.none() ? t156450 : (truthy(({ const Value t156449 = get(q2_67452, NM(780), SITE(95560)); truthy(t156449) ? t156449 : Value(({ Value t156448 = get(q2_67452, NM(428), SITE(95561)); equal(t156448, ({ 0.0; undefined; })); })); })) ? z0_67456 : ({ const Value t156446 = get(T6_67450, NM(4), SITE(95555)); ({ const Value t156447[] = {get(q2_67452, NM(103), SITE(95556)), get(q2_67452, NM(428), SITE(95557)), get(q2_67452, NM(370), SITE(95558))}; invoke(t156446, NM(493), SITE(95559), t156447, uint32_t(3)); }); })); });
(void)({ const Value t156451 = out10_67451; ({ const Value t156452[] = {made(SHAPE(1642), {q2_67452, Value((Jmin(num(z0_67456), num(z1_67457)) - num(h4_67455))), add(Value(Jmax(num(z0_67456), num(z1_67457))), h4_67455), element(m3_67454, 0.0), element(m3_67454, 1.0)})}; invoke(t156451, NM(2), SITE(95562), t156452, uint32_t(1)); }); });
}
}
return out10_67451;
}
// constructor 53643
Value w10601(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_68063 = c[0]; 
(void)({ const Value t158116 = T6_68063; set(self, NM(790), t158116, SITE(97233)); t158116; });
(void)({ const Value t158117 = self; invoke(t158117, NM(1390), SITE(97234), nullptr, uint32_t(0)); });
return self;
}
// go4 54548
double f10686(Value o_68455, Value a2_68457) { 
(void)({ const double t159370 = 1.0; set(o_68455, NM(3068), Value(t159370), SITE(98551)); t159370; });
return (less(get(o_68455, NM(296), SITE(98552)), Value(1.3), 0) ? Jmax(num(a2_68457), 0.8) : Jmin(num(a2_68457), 0.0));
}
// function 56078
Value w10759(const Call& c) { (void)c;     Value i_68925 = c[0]; 
return Value(equal(get(i_68925, NM(83), SITE(100636)), TX(62)));
}
// function 56137
Value w10774(const Call& c) { (void)c;   const Value k_68984 = c.fn->held_()[0];  Value v_68991 = c[0]; Value i_68992 = c[1]; 
return Value((num(v_68991) / num(element(get(k_68984, NM(168), SITE(100739)), i_68992))));
}
// function 56288
Value w10814(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_69025 = num(c.fn->held_()[0]); const Value far8_69035 = c.fn->held_()[1]; const Value near15_69034 = c.fn->held_()[2]; const Value someLane_69039 = c.fn->held_()[3]; const Value on14_69051 = c.fn->held_()[4]; const Value j_69021 = c.fn->held_()[5]; const Value pit3_69040 = c.fn->held_()[6]; const Value w_69023 = c.fn->held_()[7]; const Value free4_69033 = c.fn->held_()[8]; const Value N8_69026 = c.fn->held_()[9];  Value h4_69186 = c[0]; 
double X_69187 = (S03_69025 + ({ Value t161510 = ({ const Value t161509[] = {Value(0.0)}; call(h4_69186, undefined, t161509, uint32_t(1)); }); (num(t161510) * G.CELL6_1813); })); bool side8_69188 = less(({ const Value t161511[] = {Value(1.0)}; call(h4_69186, undefined, t161511, uint32_t(1)); }), Value(0.36), 0); double o_69189 = (side8_69188 ? (less(({ const Value t161512[] = {Value(2.0)}; call(h4_69186, undefined, t161512, uint32_t(1)); }), Value(0.5), 0) ? (f10792(Value(X_69187), w_69023) - 0.75) : (f10791(Value(X_69187), w_69023) + 0.62)) : ({ double t161518 = f10798(Value(X_69187), ({ const Value t161513[] = {Value(2.0)}; call(h4_69186, undefined, t161513, uint32_t(1)); }), w_69023); (t161518 + ({ double t161517 = ({ double t161515 = (less(({ const Value t161514[] = {Value(3.0)}; call(h4_69186, undefined, t161514, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t161515 * G.TRACK_313); }); (t161517 * (0.92 + (0.16 * num(({ const Value t161516[] = {Value(4.0)}; call(h4_69186, undefined, t161516, uint32_t(1)); }))))); })); })); Value n3_69190 = add(Value(1.0), ({ const Value t161519[] = {Value((3.3 * Jpow(num(({ const Value t161520[] = {Value(5.0)}; call(h4_69186, undefined, t161520, uint32_t(1)); })), 1.3)))}; call(G.floor_1820, undefined, t161519, uint32_t(1)); }));
if (!truthy(f10805(Value((X_69187 - 4.0)), Value((X_69187 + 9.0)), free4_69033, N8_69026))) {
return undefined;
}
double at19_69191 = X_69187;
{ Box* e_69192 = box(Value(0.0));
for (bool t161521 = false;; t161521 = true) { if (t161521) { e_69192 = box(e_69192->v); (e_69192->v = Value((num(e_69192->v) + 1.0)));
 } if (!less(e_69192->v, n3_69190, 0)) break;
{
Value g_69193 = Value(function(w10815, "g", 1, {j_69021, Value(reinterpret_cast<uint64_t>(e_69192), 0), h4_69186, self}, 2)); double r4_69194 = ((truthy(e_69192->v) ? (0.15 + (0.17 * num(({ const Value t161522[] = {Value(0.0)}; call(g_69193, undefined, t161522, uint32_t(1)); })))) : (0.25 + (0.19 * num(({ const Value t161523[] = {Value(0.0)}; call(g_69193, undefined, t161523, uint32_t(1)); }))))) * (side8_69188 ? 1.15 : 1.0)); double long4_69195 = (1.05 + (0.75 * num(({ const Value t161524[] = {Value(1.0)}; call(g_69193, undefined, t161524, uint32_t(1)); }))));
if (truthy(e_69192->v)) {
(void)(at19_69191 = ({ double t161526 = at19_69191; (t161526 + ((0.55 + (r4_69194 * long4_69195)) + (1.0 * num(({ const Value t161525[] = {Value(2.0)}; call(g_69193, undefined, t161525, uint32_t(1)); }))))); }));
}
(void)({ const Value t161527[] = {Value(0.0), Value(at19_69191), Value((o_69189 + (truthy(e_69192->v) ? ((num(({ const Value t161528[] = {Value(3.0)}; call(g_69193, undefined, t161528, uint32_t(1)); })) - 0.5) * 0.55) : 0.0))), f10802(g_69193, r4_69194, long4_69195), made(SHAPE(1687), {Value(((0.04 + (0.11 * r4_69194)) + (0.02 * num(({ const Value t161529[] = {Value(4.0)}; call(g_69193, undefined, t161529, uint32_t(1)); }))))), ({ const Value t161530[] = {Value(((r4_69194 - 0.24) * 3.2))}; call(G.clamp4_264, undefined, t161530, uint32_t(1)); }), ({ double t161531 = ((num(j_69021) * 16.0) + 8.0); add(Value(t161531), e_69192->v); })})}; call(pit3_69040, undefined, t161527, uint32_t(5)); });
(void)(at19_69191 = (at19_69191 + (r4_69194 * long4_69195)));
}
} }
return undefined;
}
// drum 56664
Value w10918(const Call& c) { Globals& G = *now_; (void)c;     Value t_69537 = c[0]; 
return made(SHAPE(1704), {Value(0.47), Value(0.1), listed({Value(0.34), Value(((-0.24) + (0.08 * num(({ const Value t162121[] = {Value(0.0), ({ const Value t162122[] = {Value((num(t_69537) * 13.0))}; call(G.sin3_1842, undefined, t162122, uint32_t(1)); })}; call(G.max3_1845, undefined, t162121, uint32_t(2)); })))))}), listed({Value(0.3), Value(((-0.24) + (0.08 * num(({ const Value t162123[] = {Value(0.0), ({ const Value t162124[] = {Value(((num(t_69537) * 13.0) + 2.4))}; call(G.sin3_1842, undefined, t162124, uint32_t(1)); })}; call(G.max3_1845, undefined, t162123, uint32_t(2)); })))))}), listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.44), Value(0.0)})}), Value((0.1 * num(({ const Value t162125[] = {Value((num(t_69537) * 6.5))}; call(G.sin3_1842, undefined, t162125, uint32_t(1)); }))))});
}
// low 56693
Value w10938(const Call& c) { Globals& G = *now_; (void)c;     Value t_69556 = c[0]; 
return made(SHAPE(1720), {listed({Value(0.44), Value(((-0.36) + (0.1 * num(({ const Value t162153[] = {Value((num(t_69556) * 4.0))}; call(G.sin3_1842, undefined, t162153, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.3))}), Value(0.5), Value(0.84), Value(0.2)});
}
// offer 56765
Value w10985(const Call& c) { (void)c;     Value t_69610 = c[0]; 
return made(SHAPE(1734), {Value(0.5), Value(0.34), Value((-0.06)), listed({Value(0.42), Value((-0.2))}), listed({Value(0.4), Value((-0.4))}), listed({listed({Value(0.34), Value(0.0)}), listed({Value((-0.4)), Value(0.03)})}), Value(0.1)});
}
// step 60723
Value w11052(const Call& c) { Globals& G = *now_; (void)c;     Value x_69898 = c[0]; Value a2_69899 = c[1]; Value b_69900 = c[2]; 
Value u_69901 = ({ const Value t162722[] = {Value(({ double t162723 = (num(x_69898) - num(a2_69899)); (t162723 / (num(b_69900) - num(a2_69899))); }))}; call(G.clamp4_264, undefined, t162722, uint32_t(1)); });
return Value(({ double t162724 = (num(u_69901) * num(u_69901)); (t162724 * (3.0 - (2.0 * num(u_69901)))); }));
}
// face 61344
Value w11145(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_70242 = c.fn->held_()[0];  Value v_70245 = c[0]; 
return ({ const Value t163447 = K2_70242; ({ const Value t163448[] = {({ const Value t163449 = K2_70242; ({ const Value t163450[] = {({ const Value t163451 = K2_70242; ({ const Value t163452[] = {({ const Value t163453 = get(K2_70242, NM(207), SITE(101809)); ({ const Value t163454[] = {({ const Value t163455[] = {v_70245}; call(G.hx2_2044, undefined, t163455, uint32_t(1)); })}; invoke(t163453, NM(193), SITE(101810), t163454, uint32_t(1)); }); }), get(get(K2_70242, NM(207), SITE(101811)), NM(104), SITE(101812)), Value(0.1)}; invoke(t163451, NM(556), SITE(101813), t163452, uint32_t(3)); }); }), ({ const Value t163456 = K2_70242; ({ const Value t163457[] = {({ const Value t163458[] = {v_70245}; call(G.hx2_2044, undefined, t163458, uint32_t(1)); }), listed({Value(30.0), Value(24.0), Value(20.0)}), Value(0.2)}; invoke(t163456, NM(556), SITE(101814), t163457, uint32_t(3)); }); }), get(get(K2_70242, NM(207), SITE(101815)), NM(65), SITE(101816))}; invoke(t163449, NM(556), SITE(101817), t163450, uint32_t(3)); }); })}; invoke(t163447, NM(555), SITE(101818), t163448, uint32_t(1)); }); });
}
// ease4 61350
Value w11147(const Call& c) { Globals& G = *now_; (void)c;     Value x_70249 = c[0]; Value a2_70250 = c[1]; Value b_70251 = c[2]; 
(void)(x_70249 = ({ const Value t163461[] = {Value(({ double t163462 = (num(x_70249) - num(a2_70250)); (t163462 / (num(b_70251) - num(a2_70250))); }))}; call(G.clamp6_2054, undefined, t163461, uint32_t(1)); }));
return Value(({ double t163464 = ({ Value t163463 = x_70249; (num(t163463) * num(x_70249)); }); (t163464 * (3.0 - (2.0 * num(x_70249)))); }));
}
// diner 61989
Value w11191(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70407 = c[0]; Value i_70408 = c[1]; Value B14_70409 = c[2]; Value T6_70410 = c[3]; 
Value P15_70411 = get(T6_70410, NM(876), SITE(102275)); const Value t164049 = K2_70407; needObject(t164049); Value L5_70412 = get(t164049, NM(207), SITE(102276)); Value red_70413 = listed({Value(178.0), Value(58.0), Value(51.0)}); Value sky3_70414 = listed({Value(204.0), Value(214.0), Value(218.0)}); Value low9_70415 = listed({Value(158.0), Value(156.0), Value(150.0)});
(void)({ const Value t164050 = B14_70409; ({ const Value t164051[] = {Value(7.4), Value(0.0), Value(5.4), Value(3.1), ({ const Value t164052[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(P15_70411, undefined, t164052, uint32_t(1)); })}; invoke(t164050, NM(120), SITE(102277), t164051, uint32_t(5)); }); });
(void)({ const Value t164053 = B14_70409; ({ const Value t164054[] = {Value(7.4), Value(2.5), Value(5.4), Value(0.24), ({ const Value t164055[] = {red_70413}; call(P15_70411, undefined, t164055, uint32_t(1)); }), Value(false)}; invoke(t164053, NM(120), SITE(102278), t164054, uint32_t(6)); }); });
(void)({ const Value t164056 = B14_70409; ({ const Value t164057[] = {Value(9.2), Value(0.0), Value(1.1), Value(2.1), ({ const Value t164058[] = {listed({Value(96.0), Value(112.0), Value(116.0)})}; call(P15_70411, undefined, t164058, uint32_t(1)); })}; invoke(t164056, NM(120), SITE(102279), t164057, uint32_t(5)); }); });
(void)({ const Value t164059 = B14_70409; ({ const Value t164060[] = {Value((-7.6)), Value(0.0), Value(15.2), Value(3.7), ({ const Value t164061[] = {sky3_70414}; call(P15_70411, undefined, t164061, uint32_t(1)); })}; invoke(t164059, NM(120), SITE(102280), t164060, uint32_t(5)); }); });
(void)({ const Value t164062 = B14_70409; ({ const Value t164063[] = {Value((-7.6)), Value(0.0), Value(15.2), Value(0.62), ({ const Value t164064[] = {listed({Value(134.0), Value(78.0), Value(62.0)})}; call(P15_70411, undefined, t164064, uint32_t(1)); }), Value(false)}; invoke(t164062, NM(120), SITE(102281), t164063, uint32_t(6)); }); });
(void)({ const Value t164065 = B14_70409; ({ const Value t164066[] = {Value((-7.6)), Value(0.62), Value(15.2), Value(0.56), ({ const Value t164067[] = {low9_70415}; call(P15_70411, undefined, t164067, uint32_t(1)); }), Value(false)}; invoke(t164065, NM(120), SITE(102282), t164066, uint32_t(6)); }); });
(void)({ const Value t164068 = B14_70409; ({ const Value t164069[] = {Value((-7.6)), Value(0.8), Value(15.2), Value(0.22), ({ const Value t164070[] = {red_70413}; call(P15_70411, undefined, t164070, uint32_t(1)); }), Value(false)}; invoke(t164068, NM(120), SITE(102283), t164069, uint32_t(6)); }); });
(void)({ const Value t164071 = B14_70409; ({ const Value t164072[] = {Value((-7.6)), Value(2.75), Value(15.2), Value(0.24), ({ const Value t164073[] = {red_70413}; call(P15_70411, undefined, t164073, uint32_t(1)); }), Value(false)}; invoke(t164071, NM(120), SITE(102284), t164072, uint32_t(6)); }); });
for (Walk t164074(listed({listed({Value((-7.6)), Value(0.3), Value(0.62)}), listed({Value((-7.3)), Value(0.35), Value(0.8)}), listed({Value(7.3), Value(0.3), Value(0.62)}), listed({Value(6.95), Value(0.35), Value(0.8)})})); t164074.next();) { const Value t164075 = listOf(t164074.now()); Value x_70416 = element(t164075, 0.0); Value w_70417 = element(t164075, 1.0); Value k_70418 = element(t164075, 2.0);
(void)({ const Value t164076 = B14_70409; ({ const Value t164077[] = {x_70416, Value(0.62), w_70417, Value(3.05), ({ const Value t164078[] = {({ const Value t164079 = sky3_70414; ({ const Value t164080[] = {Value(function(w11192, "", 1, {k_70418}, 2))}; invoke(t164079, NM(16), SITE(102285), t164080, uint32_t(1)); }); })}; call(P15_70411, undefined, t164078, uint32_t(1)); }), Value(false)}; invoke(t164076, NM(120), SITE(102286), t164077, uint32_t(6)); }); });
}
if (less(get(B14_70409, NM(302), SITE(102287)), Value(6.0), 1)) {
(void)({ const Value t164081 = B14_70409; ({ const Value t164082[] = {({ Arr* t164083 = array(1); spread(t164083, ({ const Value t164084[] = {Value((-7.6)), Value(7.6), listed({Value(0.7), Value(1.1), Value(3.1), Value(3.22), Value(3.34), Value(3.46)})}; call(G.rows3_2067, undefined, t164084, uint32_t(3)); })); Value{t164083}; }), Value(0.6), Value(0.35)}; invoke(t164081, NM(210), SITE(102288), t164082, uint32_t(3)); }); });
}
(void)({ const Value t164085 = B14_70409; ({ const Value t164086[] = {listed({listed({Value((-7.8)), Value(3.6)}), listed({Value((-7.2)), Value(4.05)}), listed({Value((-5.4)), Value(4.3)}), listed({Value(5.4), Value(4.3)}), listed({Value(7.2), Value(4.05)}), listed({Value(7.8), Value(3.6)})}), ({ const Value t164087[] = {K2_70407, T6_70410, listed({Value(186.0), Value(194.0), Value(196.0)})}; call(G.top2_2069, undefined, t164087, uint32_t(3)); })}; invoke(t164085, NM(581), SITE(102289), t164086, uint32_t(2)); }); });
(void)({ const Value t164088 = T6_70410; ({ const Value t164089[] = {B14_70409}; invoke(t164088, NM(673), SITE(102290), t164089, uint32_t(1)); }); });
(void)({ const Value t164090 = B14_70409; ({ const Value t164091[] = {Value((-1.1)), Value(0.0), Value(2.4), Value(0.3), ({ const Value t164092[] = {listed({Value(176.0), Value(170.0), Value(160.0)})}; call(P15_70411, undefined, t164092, uint32_t(1)); })}; invoke(t164090, NM(120), SITE(102291), t164091, uint32_t(5)); }); });
(void)({ const Value t164093 = B14_70409; ({ const Value t164094[] = {Value((-0.8)), Value(0.3), Value(1.8), Value(0.3), ({ const Value t164095[] = {listed({Value(190.0), Value(184.0), Value(172.0)})}; call(P15_70411, undefined, t164095, uint32_t(1)); })}; invoke(t164093, NM(120), SITE(102292), t164094, uint32_t(5)); }); });
(void)({ const Value t164096 = B14_70409; ({ const Value t164097[] = {({ const Value t164098 = listed({Value((-3.2)), Value(0.0), Value(3.2)}); ({ const Value t164099[] = {Value(function(w11193, "", 1, {}, 2))}; invoke(t164098, NM(16), SITE(102293), t164099, uint32_t(1)); }); }), Value(Jmax(1.4, (0.12 * num(get(B14_70409, NM(302), SITE(102294)))))), Value(1.0), listed({Value(120.0), Value(116.0), Value(112.0)})}; invoke(t164096, NM(210), SITE(102295), t164097, uint32_t(4)); }); });
(void)({ const Value t164100 = B14_70409; ({ const Value t164101[] = {Value((-4.0)), Value(5.9), Value(8.0), Value(2.2), ({ const Value t164102[] = {listed({Value(72.0), Value(40.0), Value(42.0)})}; call(P15_70411, undefined, t164102, uint32_t(1)); })}; invoke(t164100, NM(120), SITE(102296), t164101, uint32_t(5)); }); });
(void)({ const Value t164103[] = {K2_70407, B14_70409, T6_70410, TX(11895), Value(0.0), Value(6.24), Value(1.8), listed({Value(246.0), Value(120.0), Value(96.0)}), listed({Value(255.0), Value(110.0), Value(84.0)})}; call(G.say2_2066, undefined, t164103, uint32_t(9)); });
(void)({ const Value t164104 = B14_70409; ({ const Value t164105[] = {listed({listed({listed({Value((-3.85)), Value(6.05)}), listed({Value(3.85), Value(6.05)}), listed({Value(3.85), Value(7.95)}), listed({Value((-3.85)), Value(7.95)}), listed({Value((-3.85)), Value(6.05)})})}), Value(Jmax(1.2, (0.07 * num(get(B14_70409, NM(302), SITE(102297)))))), Value(1.0), (less(get(L5_70412, NM(65), SITE(102298)), Value(0.2), 1) ? listed({Value(120.0), Value(230.0), Value(220.0)}) : listed({Value(150.0), Value(206.0), Value(200.0)}))}; invoke(t164104, NM(210), SITE(102299), t164105, uint32_t(4)); }); });
if (!truthy(get(T6_70410, NM(682), SITE(102300)))) {
{
double h4_70421 = Jmod(num(({ const Value t164106 = get(get(K2_70407, NM(268), SITE(102301)), NM(174), SITE(102302)); truthy(t164106) ? t164106 : Value(12.0); })), 24.0); double a2_70422 = (((h4_70421 / 12.0) * 2.0) * M_PI); double b_70423 = ((Jmod(h4_70421, 1.0) * 2.0) * M_PI);
(void)({ const Value t164107 = B14_70409; ({ const Value t164108[] = {Value(5.7), Value(5.1), Value(0.72), ({ const Value t164109[] = {red_70413}; call(P15_70411, undefined, t164109, uint32_t(1)); })}; invoke(t164107, NM(349), SITE(102303), t164108, uint32_t(4)); }); });
(void)({ const Value t164110 = B14_70409; ({ const Value t164111[] = {Value(5.7), Value(5.1), Value(0.58), ({ const Value t164112 = K2_70407; ({ const Value t164113[] = {({ const Value t164114 = K2_70407; ({ const Value t164115[] = {({ const Value t164116[] = {G.CREAM4_2062}; call(P15_70411, undefined, t164116, uint32_t(1)); }), listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.8 * num(get(L5_70412, NM(65), SITE(102304)))))}; invoke(t164114, NM(556), SITE(102305), t164115, uint32_t(3)); }); })}; invoke(t164112, NM(555), SITE(102306), t164113, uint32_t(1)); }); })}; invoke(t164110, NM(349), SITE(102307), t164111, uint32_t(4)); }); });
(void)({ const Value t164117 = B14_70409; ({ const Value t164118[] = {listed({listed({listed({Value(5.7), Value(5.1)}), listed({Value((5.7 + (0.24 * std::sin(a2_70422)))), Value((5.1 + (0.24 * std::cos(a2_70422))))})}), listed({listed({Value(5.7), Value(5.1)}), listed({Value((5.7 + (0.4 * std::sin(b_70423)))), Value((5.1 + (0.4 * std::cos(b_70423))))})})}), Value(1.3), Value(1.0), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t164117, NM(210), SITE(102308), t164118, uint32_t(4)); }); });
(void)({ const Value t164119[] = {B14_70409, T6_70410, Value((-14.0)), Value(5.0)}; call(G.bikeRow_2070, undefined, t164119, uint32_t(4)); });
(void)({ const Value t164120 = B14_70409; ({ const Value t164121[] = {Value(13.6), Value(0.0), Value(0.3), Value(2.6), ({ const Value t164122[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(P15_70411, undefined, t164122, uint32_t(1)); }), Value(false)}; invoke(t164120, NM(120), SITE(102309), t164121, uint32_t(6)); }); });
(void)({ const Value t164123 = B14_70409; ({ const Value t164124[] = {Value(12.9), Value(2.5), Value(1.7), Value(1.0), ({ const Value t164125[] = {listed({Value(84.0), Value(150.0), Value(148.0)})}; call(P15_70411, undefined, t164125, uint32_t(1)); })}; invoke(t164123, NM(120), SITE(102310), t164124, uint32_t(5)); }); });
(void)({ const Value t164126[] = {K2_70407, B14_70409, T6_70410, TX(11896), Value(13.75), Value(2.76), Value(0.62), G.CREAM4_2062}; call(G.say2_2066, undefined, t164126, uint32_t(8)); });
}
}
return undefined;
}
// function 62154
Value w11203(const Call& c) { (void)c;     Value __70515 = c[0]; Value e_70516 = c[1]; 
double x_70517 = ((-7.6) + (num(e_70516) * 0.53)); double y_70518 = (2.5 + (Jmod((num(e_70516) * 7.0), 5.0) * 0.55));
return listed({listed({Value(x_70517), Value(y_70518)}), listed({Value((x_70517 + 0.1)), Value((y_70518 + 0.45))})});
}
// pieces 63181
Value w11289(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_70911 = c[0]; Value i_70912 = c[1]; 
return ({ const Value t165758 = get(self, NM(117), SITE(103551)); ({ const Value t165759[] = {Value(function(w11290, "", 1, {i_70912, K2_70911}, 2))}; invoke(t165758, NM(16), SITE(103552), t165759, uint32_t(1)); }); });
}
// function 68359
Value w11417(const Call& c) { (void)c;   const Value S44_71280 = c.fn->held_()[0];  Value a2_71285 = c[0]; Value i_71286 = c[1]; 
return ({ const Value t167903 = a2_71285; ({ const Value t167904[] = {Value(({ Value t167905 = get(S44_71280, NM(7), SITE(105102)); (num(t167905) - (num(i_71286) * 0.5)); })), get(S44_71280, NM(493), SITE(105103))}; invoke(t167903, NM(1127), SITE(105104), t167904, uint32_t(2)); }); });
}
// say 69627
Value w11487(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_71514 = c[0]; Value t168956 = c[1]; if (t168956.undef()) t168956 = Value((-14.0)); Value dB_71515 = t168956; 
(void)({ const Value t168957 = get(self, NM(846), SITE(105915)); ({ const Value t168958[] = {k_71514, dB_71515, self}; invoke(t168957, NM(1113), SITE(105916), t168958, uint32_t(3)); }); });
return self;
}
// function 69861
Value w11515(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_71616 = c[0]; 
return ({ const Value t169295 = self; ({ const Value t169296[] = {g_71616}; invoke(t169295, NM(453), SITE(106175), t169296, uint32_t(1)); }); });
}
// table 70146
Value w11552(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_71722 = c[0]; Value t169752 = c[1]; if (t169752.undef()) t169752 = Value(0.0); Value x_71723 = t169752; 
Value F6_71724 = ({ const Value t169754 = ({ const Value t169753 = get(self, NM(1663), SITE(106628)); truthy(t169753) ? t169753 : Value(array()); }); ({ const Value t169755[] = {Value(function(w11553, "", 1, {}, 2))}; invoke(t169754, NM(70), SITE(106629), t169755, uint32_t(1)); }); });
if ((!truthy(lengthOf(F6_71724, SITE(106630))) || ((!truthy(get(get(S44_71722, NM(1103), SITE(106631)), NM(484), SITE(106632))) && less(lengthOf(F6_71724, SITE(106633)), Value(2.0), 0)) && !truthy(get(self, NM(1891), SITE(106634)))))) {
return null;
}
Value t_71725 = element(({ const Value t169756 = F6_71724; ({ const Value t169757[] = {Value(function(w11554, "", 2, {x_71723}, 2))}; invoke(t169756, NM(78), SITE(106635), t169757, uint32_t(1)); }); }), 0.0);
(void)({ const Value t169758 = S44_71722; set(t_71725, NM(1625), t169758, SITE(106636)); t169758; });
return t_71725;
}
// quiet 70179
Value w11562(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((({ Value t169799 = ({ const Value t169798 = self; invoke(t169798, NM(2483), SITE(106689), nullptr, uint32_t(0)); }); less(t169799, get(self, NM(440), SITE(106690)), 0); }) && less(({ const Value t169800 = self; invoke(t169800, NM(1394), SITE(106691), nullptr, uint32_t(0)); }), Value(5.0), 0)));
}
// engineSize 72594
Value w11805(const Call& c) { Globals& G = *now_; (void)c;      
return G.engineSize_2425;
}
// due 74876
Value w11958(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!truthy(get(self, NM(294), SITE(109421))) && less(get(self, NM(3162), SITE(109422)), Value(0.0), 1)) && less(get(self, NM(125), SITE(109423)), Value(1.0), 0)) && less(get(self, NM(527), SITE(109424)), Value(30.0), 0)));
}
// when 75584
Value w12015(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74010 = c[0]; 
return ({ const Value t174823[] = {get(q2_74010, NM(268), SITE(110286)), Value(0.7), Value(0.95)}; call(G.ease_267, undefined, t174823, uint32_t(3)); });
}
// clip 77687
Value w12184(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75452 = c[0]; Value b_75453 = c[1]; Value w_75454 = c[2]; Value h4_75455 = c[3]; Value f3_75456 = c[4]; Value t177991 = c[5]; if (t177991.undef()) t177991 = Value(0.0); Value r4_75457 = t177991; 
Value x_75458 = get(self, NM(7), SITE(112884));
(void)({ const Value t177992 = x_75458; invoke(t177992, NM(35), SITE(112885), nullptr, uint32_t(0)); });
(void)({ const Value t177993 = x_75458; invoke(t177993, NM(119), SITE(112886), nullptr, uint32_t(0)); });
if (truthy(r4_75457)) { (void)({ const Value t177994 = x_75458; ({ const Value t177995[] = {a2_75452, b_75453, w_75454, h4_75455, r4_75457}; invoke(t177994, NM(1626), SITE(112887), t177995, uint32_t(5)); }); });
 } else { (void)({ const Value t177996 = x_75458; ({ const Value t177997[] = {a2_75452, b_75453, w_75454, h4_75455}; invoke(t177996, NM(120), SITE(112888), t177997, uint32_t(4)); }); });
 }
(void)({ const Value t177998 = x_75458; invoke(t177998, NM(121), SITE(112889), nullptr, uint32_t(0)); });
(void)({ const Value t177999[] = {self}; call(f3_75456, undefined, t177999, uint32_t(1)); });
(void)({ const Value t178000 = x_75458; invoke(t178000, NM(40), SITE(112890), nullptr, uint32_t(0)); });
return undefined;
}
// mouse 78276
Value w12249(const Call& c) { Globals& G = *now_; (void)c;     Value p_75686 = c[0]; Value t178776 = c[1]; if (t178776.undef()) t178776 = Value(object()); Value s2_75687 = t178776; 
double h4_75688 = ({ double t178778 = (std::sin((num(({ const Value t178777 = get(s2_75687, NM(174), SITE(113315)); truthy(t178777) ? t178777 : Value(0.0); })) * 30.0)) * 0.003); (t178778 * (truthy(get(s2_75687, NM(617), SITE(113316))) ? 1.0 : 0.0)); });
(void)({ const Value t178779 = p_75686; ({ const Value t178780[] = {TX(12214), Value(0.0), TX(12215), Value(0.006)}; invoke(t178779, NM(550), SITE(113317), t178780, uint32_t(4)); }); });
(void)({ const Value t178781 = p_75686; ({ const Value t178782[] = {glue({TX(12216), Value((0.036 + h4_75688)), TX(12217)}), TX(12218)}; invoke(t178781, NM(550), SITE(113318), t178782, uint32_t(2)); }); });
(void)({ const Value t178783 = p_75686; ({ const Value t178784[] = {Value(0.012), Value(0.036), Value(0.011), TX(12219)}; invoke(t178783, NM(171), SITE(113319), t178784, uint32_t(4)); }); });
(void)({ const Value t178785 = p_75686; ({ const Value t178786[] = {Value(0.034), Value(0.019), Value(0.0035), G.BLACK6_2411, Value(0.0)}; invoke(t178785, NM(171), SITE(113320), t178786, uint32_t(5)); }); });
if (truthy(get(s2_75687, NM(3239), SITE(113321)))) {
(void)({ const Value t178787 = p_75686; ({ const Value t178788[] = {Value(0.045), Value(0.004), Value(0.035), Value(0.016), TX(12220), Value(1.0), Value(0.004)}; invoke(t178787, NM(61), SITE(113322), t178788, uint32_t(7)); }); });
}
return undefined;
}
// function 78514
Value w12278(const Call& c) { (void)c;   const Value s2_75741 = c.fn->held_()[0];  Value p2_75743 = c[0]; 
return f2052(p2_75743, s2_75741);
}
// hopbine 78893
Value w12341(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75957 = c[0]; 
return made(SHAPE(3), {({ const Value t179317[] = {s2_75957, Value(0.0), Value(1.0)}; call(G.climber_2512, undefined, t179317, uint32_t(3)); })});
}
// function 79590
Value w12380(const Call& c) { (void)c;     Value v_76214 = c[0]; 
return Value((num(v_76214) * 0.9));
}
// lerp3 80724
Value w12418(const Call& c) { (void)c;     Value a2_76420 = c[0]; Value b_76421 = c[1]; Value t_76422 = c[2]; 
return listed({({ Value t180153 = element(a2_76420, 0.0); add(t180153, Value((({ Value t180152 = element(b_76421, 0.0); (num(t180152) - num(element(a2_76420, 0.0))); }) * num(t_76422)))); }), ({ Value t180155 = element(a2_76420, 1.0); add(t180155, Value((({ Value t180154 = element(b_76421, 1.0); (num(t180154) - num(element(a2_76420, 1.0))); }) * num(t_76422)))); }), ({ Value t180157 = element(a2_76420, 2.0); add(t180157, Value((({ Value t180156 = element(b_76421, 2.0); (num(t180156) - num(element(a2_76420, 2.0))); }) * num(t_76422)))); })});
}
// function 81731
Value w12500(const Call& c) { (void)c;   const double top3_76909 = num(c.fn->held_()[0]);  Value q2_76920 = c[0]; 
return listed({Value((num(element(q2_76920, 0.0)) / top3_76909)), Value((num(element(q2_76920, 1.0)) / top3_76909)), Value((num(element(q2_76920, 2.0)) / top3_76909)), Value((num(element(q2_76920, 3.0)) / top3_76909)), element(q2_76920, 4.0)});
}
// set3 81768
Value w12505(const Call& c) { (void)c;     Value n3_76943 = c[0]; Value f3_76944 = c[1]; 
return ({ const Value t181228 = global(NM(122), SITE(114822)); ({ const Value t181229[] = {made(SHAPE(6), {n3_76943}), Value(function(w12506, "", 2, {f3_76944}, 2))}; invoke(t181228, NM(123), SITE(114823), t181229, uint32_t(2)); }); });
}
// function 86825
Value w12532(const Call& c) { (void)c;   const Value h4_77066 = c.fn->held_()[0]; const Value a2_77064 = c.fn->held_()[1]; const double lean6_77068 = num(c.fn->held_()[2]); const Value b_77065 = c.fn->held_()[3];  Value __77074 = c[0]; Value e_77075 = c[1]; 
double u_77076 = ({ Value t181528 = add(e_77075, Value(0.6)); (num(t181528) / (num(h4_77066) * 2.2)); }); Value x_77077 = add(a2_77064, Value((lean6_77068 * u_77076))); double w_77078 = (0.24 - (0.08 * u_77076));
return listed({listed({Value((num(x_77077) - w_77078)), add(add(b_77065, Value((num(h4_77066) * u_77076))), Value(0.05))}), listed({x_77077, Value((num(add(b_77065, Value((num(h4_77066) * u_77076)))) - 0.05))}), listed({add(x_77077, Value(w_77078)), add(add(b_77065, Value((num(h4_77066) * u_77076))), Value(0.05))})});
}
// icefall 87231
Value w12563(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77332 = c[0]; Value i_77333 = c[1]; Value T6_77334 = c[2]; 
Value g_77335 = ({ const Value t182231 = K2_77332; ({ const Value t182232[] = {Value(0.34), get(T6_77334, NM(302), SITE(115395))}; invoke(t182231, NM(34), SITE(115396), t182232, uint32_t(2)); }); }); Value P15_77336 = f477(K2_77332, T6_77334, made(SHAPE(1565), {g_77335, Value((less(({ const Value t182233 = T6_77334; ({ const Value t182234[] = {Value(1.0)}; invoke(t182233, NM(61), SITE(115397), t182234, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); const Value t182235 = K2_77332; needObject(t182235); Value c2_77337 = get(t182235, NM(186), SITE(115398)); Value css12_77338 = get(t182235, NM(555), SITE(115399)); Value mixc18_77339 = get(t182235, NM(556), SITE(115400)); Value L5_77340 = get(t182235, NM(207), SITE(115401)); double w_77341 = 330.0; double h4_77342 = 190.0; Value ice_77343 = ({ const Value t182236 = L5_77340; ({ const Value t182237[] = {listed({Value(206.0), Value(220.0), Value(228.0)})}; invoke(t182236, NM(193), SITE(115402), t182237, uint32_t(1)); }); }); Value snow2_77344 = ({ const Value t182238[] = {({ const Value t182239 = K2_77332; ({ const Value t182240[] = {get(i_77333, NM(493), SITE(115403)), ({ const Value t182241 = K2_77332; ({ const Value t182242[] = {({ const Value t182243 = L5_77340; ({ const Value t182244[] = {listed({Value(226.0), Value(233.0), Value(238.0)})}; invoke(t182243, NM(193), SITE(115404), t182244, uint32_t(1)); }); }), Value(1.0)}; invoke(t182241, NM(584), SITE(115405), t182242, uint32_t(2)); }); })}; invoke(t182239, NM(372), SITE(115406), t182240, uint32_t(2)); }); })}; call(css12_77338, undefined, t182238, uint32_t(1)); }); Value firn_77345 = listed({listed({Value((-250.0)), Value((h4_77342 - 60.0))}), listed({Value((-196.0)), Value((h4_77342 + 40.0))}), listed({Value((-150.0)), Value((h4_77342 + 66.0))}), listed({Value((-104.0)), Value((h4_77342 + 118.0))}), listed({Value((-64.0)), Value((h4_77342 + 128.0))}), listed({Value((-22.0)), Value((h4_77342 + 172.0))}), listed({Value(16.0), Value((h4_77342 + 146.0))}), listed({Value(58.0), Value((h4_77342 + 134.0))}), listed({Value(104.0), Value((h4_77342 + 92.0))}), listed({Value(160.0), Value((h4_77342 + 70.0))}), listed({Value(214.0), Value((h4_77342 + 22.0))}), listed({Value(250.0), Value((h4_77342 - 60.0))})});
(void)({ const Value t182245 = P15_77336; ({ const Value t182246[] = {firn_77345, snow2_77344}; invoke(t182245, NM(562), SITE(115407), t182246, uint32_t(2)); }); });
(void)({ const Value t182247 = P15_77336; ({ const Value t182248[] = {listed({listed({Value((-22.0)), Value((h4_77342 + 172.0))}), listed({Value(16.0), Value((h4_77342 + 146.0))}), listed({Value(58.0), Value((h4_77342 + 134.0))}), listed({Value(104.0), Value((h4_77342 + 92.0))}), listed({Value(160.0), Value((h4_77342 + 70.0))}), listed({Value(214.0), Value((h4_77342 + 22.0))}), listed({Value(250.0), Value((h4_77342 - 60.0))}), listed({Value(60.0), Value((h4_77342 - 40.0))}), listed({Value(34.0), Value((h4_77342 + 60.0))}), listed({Value((-4.0)), Value((h4_77342 + 108.0))})}), Value(0.1)}; invoke(t182247, NM(215), SITE(115408), t182248, uint32_t(2)); }); });
for (Walk t182249(listed({Value((-1.0)), Value(1.0)})); t182249.next();) { Value d_77348 = t182249.now();
{
Value at19_77349 = listed({listed({Value(60.0), Value((-190.0))}), listed({Value(84.0), Value((-30.0))}), listed({Value(104.0), Value(50.0)}), listed({Value(90.0), Value(116.0)}), listed({Value(116.0), Value((h4_77342 + 4.0))}), listed({Value(150.0), Value(((h4_77342 + 46.0) + (30.0 * num(({ const Value t182250 = T6_77334; ({ const Value t182251[] = {Value(3.0), d_77348}; invoke(t182250, NM(61), SITE(115409), t182251, uint32_t(2)); }); })))))}), listed({Value(196.0), Value((h4_77342 + 14.0))}), listed({Value(236.0), Value((h4_77342 + (34.0 * num(({ const Value t182252 = T6_77334; ({ const Value t182253[] = {Value(4.0), d_77348}; invoke(t182252, NM(61), SITE(115410), t182253, uint32_t(2)); }); })))))}), listed({Value(290.0), Value((h4_77342 * 0.74))}), listed({Value(360.0), Value((h4_77342 * 0.56))}), listed({Value(430.0), Value((h4_77342 * 0.3))}), listed({Value(520.0), Value((h4_77342 * 0.12))}), listed({Value(600.0), Value((-30.0))}), listed({Value(700.0), Value((-190.0))})}); Value l_77350 = Value(array());
(void)({ const Value t182254 = at19_77349; ({ const Value t182255[] = {Value(function(w12564, "", 2, {at19_77349, l_77350, d_77348, i_77333}, 2))}; invoke(t182254, NM(21), SITE(115411), t182255, uint32_t(1)); }); });
(void)({ const Value t182256 = P15_77336; ({ const Value t182257[] = {l_77350, ({ const Value t182258 = K2_77332; ({ const Value t182259[] = {listed({Value(124.0), Value(118.0), Value(114.0)}), Value(0.4)}; invoke(t182258, NM(584), SITE(115412), t182259, uint32_t(2)); }); })}; invoke(t182256, NM(562), SITE(115413), t182257, uint32_t(2)); }); });
Value top3_77351 = ({ const Value t182260 = l_77350; ({ const Value t182261[] = {Value(14.0), Value(34.0)}; invoke(t182260, NM(74), SITE(115414), t182261, uint32_t(2)); }); });
(void)({ const Value t182262 = P15_77336; ({ const Value t182263[] = {({ Arr* t182264 = array(4); spread(t182264, ({ const Value t182265 = top3_77351; ({ const Value t182266[] = {Value(function(w12565, "", 1, {}, 2))}; invoke(t182265, NM(16), SITE(115415), t182266, uint32_t(1)); }); })); t182264->push(listed({Value((num(d_77348) * 470.0)), Value((-30.0))})); t182264->push(listed({Value((num(d_77348) * (less(d_77348, Value(0.0), 1) ? 190.0 : 330.0))), Value((-30.0))})); t182264->push(listed({Value((num(d_77348) * 176.0)), Value(100.0)})); Value{t182264}; }), Value(0.13)}; invoke(t182262, NM(215), SITE(115416), t182263, uint32_t(2)); }); });
Value cap5_77352 = ({ const Value t182267 = l_77350; ({ const Value t182268[] = {Value(16.0), Value(48.0)}; invoke(t182267, NM(74), SITE(115417), t182268, uint32_t(2)); }); }); double deep4_77353 = (12.0 + (52.0 * num(get(K2_77332, NM(613), SITE(115418)))));
(void)({ const Value t182269 = P15_77336; ({ const Value t182270[] = {({ Arr* t182271 = array(2); spread(t182271, cap5_77352); spread(t182271, ({ const Value t182274 = ({ const Value t182273 = ({ const Value t182272 = cap5_77352; invoke(t182272, NM(74), SITE(115419), nullptr, uint32_t(0)); }); invoke(t182273, NM(59), SITE(115420), nullptr, uint32_t(0)); }); ({ const Value t182275[] = {Value(function(w12566, "", 2, {d_77348, i_77333, Value(deep4_77353), Value(h4_77342)}, 2))}; invoke(t182274, NM(16), SITE(115421), t182275, uint32_t(1)); }); })); Value{t182271}; }), snow2_77344, Value(false)}; invoke(t182269, NM(562), SITE(115422), t182270, uint32_t(3)); }); });
Value v_77354 = Value(array()); Value s__77355 = Value(array());
{ double e_77368 = 0.0;
for (; (e_77368 < 16.0); (e_77368 = (e_77368 + 1.0))) {
{
double x_77369 = (130.0 + (330.0 * num(({ const Value t182277[] = {get(i_77333, NM(492), SITE(115423)), Value(e_77368), add(d_77348, Value(3.0))}; call(G.hash_268, undefined, t182277, uint32_t(3)); })))); double y_77370 = ({ Value t182280 = ({ const Value t182278[] = {Value((h4_77342 * 0.95)), Value(26.0), Value(((x_77369 - 130.0) / 370.0))}; call(G.mix3_265, undefined, t182278, uint32_t(3)); }); (num(t182280) * (0.4 + (0.55 * num(({ const Value t182279[] = {get(i_77333, NM(492), SITE(115424)), Value(e_77368), add(d_77348, Value(4.0))}; call(G.hash_268, undefined, t182279, uint32_t(3)); }))))); });
(void)({ const Value t182281 = v_77354; ({ const Value t182282[] = {listed({listed({Value((num(d_77348) * x_77369)), Value(y_77370)}), listed({Value((num(d_77348) * (x_77369 + 7.0))), Value((y_77370 - 22.0))})})}; invoke(t182281, NM(2), SITE(115425), t182282, uint32_t(1)); }); });
if ((e_77368 < 11.0)) {
(void)({ const Value t182283 = s__77355; ({ const Value t182284[] = {listed({Value((num(d_77348) * x_77369)), Value(y_77370)})}; invoke(t182283, NM(2), SITE(115426), t182284, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t182285 = P15_77336; ({ const Value t182286[] = {v_77354, ({ const Value t182287[] = {G.BLACK3_1158, Value(0.3)}; call(css12_77338, undefined, t182287, uint32_t(2)); }), Value(0.8)}; invoke(t182285, NM(210), SITE(115427), t182286, uint32_t(3)); }); });
for (Walk t182288(s__77355); t182288.next();) { const Value t182289 = listOf(t182288.now()); Value x_77371 = element(t182289, 0.0); Value y_77372 = element(t182289, 1.0);
{
double k_77373 = ({ double t182291 = (0.7 + (0.9 * num(({ const Value t182290[] = {get(i_77333, NM(492), SITE(115428)), Value(double(i32(num(x_77371)) | i32(0.0)))}; call(G.hash_268, undefined, t182290, uint32_t(2)); })))); (t182291 * (1.0 + (0.8 * num(get(K2_77332, NM(613), SITE(115429)))))); });
(void)({ const Value t182292 = P15_77336; ({ const Value t182293[] = {listed({listed({Value((num(x_77371) - ((num(d_77348) * 15.0) * k_77373))), add(y_77372, Value((11.0 * k_77373)))}), listed({Value((num(x_77371) - ((num(d_77348) * 2.0) * k_77373))), add(y_77372, Value((9.0 * k_77373)))}), listed({add(x_77371, Value(((num(d_77348) * 13.0) * k_77373))), Value((num(y_77372) - (3.0 * k_77373)))}), listed({add(x_77371, Value(((num(d_77348) * 7.0) * k_77373))), Value((num(y_77372) - (3.5 * k_77373)))}), listed({Value((num(x_77371) - ((num(d_77348) * 4.0) * k_77373))), add(y_77372, Value((4.0 * k_77373)))})}), snow2_77344, Value(false)}; invoke(t182292, NM(562), SITE(115430), t182293, uint32_t(3)); }); });
}
}
}
}
Value I2_77346 = listed({listed({Value((-150.0)), Value((-20.0))}), listed({Value((-164.0)), Value(24.0)}), listed({Value((-122.0)), Value(66.0)}), listed({Value((-100.0)), Value(120.0)}), listed({Value((-128.0)), Value((h4_77342 + 6.0))}), listed({Value((-96.0)), Value((h4_77342 + 20.0))}), listed({Value((-50.0)), Value((h4_77342 + 31.0))}), listed({Value(10.0), Value((h4_77342 + 27.0))}), listed({Value(64.0), Value((h4_77342 + 33.0))}), listed({Value(104.0), Value((h4_77342 + 18.0))}), listed({Value(130.0), Value((h4_77342 + 4.0))}), listed({Value(98.0), Value(126.0)}), listed({Value(124.0), Value(70.0)}), listed({Value(172.0), Value(26.0)}), listed({Value(158.0), Value((-20.0))})});
(void)({ const Value t182294 = P15_77336; ({ const Value t182295[] = {I2_77346}; invoke(t182294, NM(314), SITE(115431), t182295, uint32_t(1)); }); });
Value G22_77347 = ({ const Value t182296 = c2_77337; ({ const Value t182297[] = {Value(0.0), ({ const Value t182298 = P15_77336; ({ const Value t182299[] = {Value((h4_77342 + 20.0))}; invoke(t182298, NM(560), SITE(115432), t182299, uint32_t(1)); }); }), Value(0.0), ({ const Value t182300 = P15_77336; ({ const Value t182301[] = {Value((-8.0))}; invoke(t182300, NM(560), SITE(115433), t182301, uint32_t(1)); }); })}; invoke(t182296, NM(301), SITE(115434), t182297, uint32_t(4)); }); });
(void)({ const Value t182302 = G22_77347; ({ const Value t182303[] = {Value(0.0), ({ const Value t182304[] = {({ const Value t182305 = K2_77332; ({ const Value t182306[] = {({ const Value t182307[] = {ice_77343, ({ const Value t182308 = get(L5_77340, NM(57), SITE(115435)); truthy(t182308) ? t182308 : get(L5_77340, NM(579), SITE(115436)); }), Value(0.28)}; call(mixc18_77339, undefined, t182307, uint32_t(3)); }), Value(0.8)}; invoke(t182305, NM(584), SITE(115437), t182306, uint32_t(2)); }); })}; call(css12_77338, undefined, t182304, uint32_t(1)); })}; invoke(t182302, NM(45), SITE(115438), t182303, uint32_t(2)); }); });
(void)({ const Value t182309 = G22_77347; ({ const Value t182310[] = {Value(0.6), ({ const Value t182311[] = {({ const Value t182312 = K2_77332; ({ const Value t182313[] = {({ const Value t182314[] = {({ const Value t182315 = L5_77340; ({ const Value t182316[] = {listed({Value(182.0), Value(206.0), Value(220.0)})}; invoke(t182315, NM(193), SITE(115439), t182316, uint32_t(1)); }); }), get(L5_77340, NM(579), SITE(115440)), Value(0.16)}; call(mixc18_77339, undefined, t182314, uint32_t(3)); }), Value(0.75)}; invoke(t182312, NM(584), SITE(115441), t182313, uint32_t(2)); }); })}; call(css12_77338, undefined, t182311, uint32_t(1)); })}; invoke(t182309, NM(45), SITE(115442), t182310, uint32_t(2)); }); });
(void)({ const Value t182317 = G22_77347; ({ const Value t182318[] = {Value(1.0), ({ const Value t182319[] = {({ const Value t182320 = K2_77332; ({ const Value t182321[] = {({ const Value t182322 = L5_77340; ({ const Value t182323[] = {listed({Value(134.0), Value(160.0), Value(174.0)})}; invoke(t182322, NM(193), SITE(115443), t182323, uint32_t(1)); }); }), Value(0.65)}; invoke(t182320, NM(584), SITE(115444), t182321, uint32_t(2)); }); })}; call(css12_77338, undefined, t182319, uint32_t(1)); })}; invoke(t182317, NM(45), SITE(115445), t182318, uint32_t(2)); }); });
(void)({ const Value t182324 = G22_77347; set(c2_77337, NM(27), t182324, SITE(115446)); t182324; });
(void)({ const Value t182325 = c2_77337; invoke(t182325, NM(204), SITE(115447), nullptr, uint32_t(0)); });
(void)({ const Value t182326 = get(P15_77336, NM(190), SITE(115448)); set(c2_77337, NM(289), t182326, SITE(115449)); t182326; });
(void)({ const double t182327 = 0.8; set(c2_77337, NM(290), Value(t182327), SITE(115450)); t182327; });
(void)({ const Value t182328 = c2_77337; invoke(t182328, NM(291), SITE(115451), nullptr, uint32_t(0)); });
{
Value l_77374 = Value(array()); double al_77375 = (1.0 - (0.75 * num(get(K2_77332, NM(613), SITE(115452)))));
{ double e_77377 = 0.0;
for (; (e_77377 < 15.0); (e_77377 = (e_77377 + 1.0))) {
{
double b_77378 = (6.0 + (e_77377 * 13.4)); double u_77379 = (b_77378 / h4_77342); double W9_77380 = ((150.0 - (62.0 * std::sin(((Jmin(1.0, u_77379) * M_PI) * 0.5)))) + 6.0);
{ double q2_77381 = 0.0;
for (; (q2_77381 < 4.0); (q2_77381 = (q2_77381 + 1.0))) {
{
double a2_77382 = ((-W9_77380) + (((2.0 * W9_77380) * ({ double t182332 = (q2_77381 + 0.2); (t182332 + (0.6 * num(({ const Value t182331[] = {get(i_77333, NM(492), SITE(115453)), Value(e_77377), Value(q2_77381)}; call(G.hash_268, undefined, t182331, uint32_t(3)); })))); })) / 4.0)); double s2_77383 = (W9_77380 * 0.2);
(void)({ const Value t182333 = l_77374; ({ const Value t182334[] = {listed({listed({Value((a2_77382 - s2_77383)), Value((b_77378 - 3.0))}), listed({Value(a2_77382), Value(((b_77378 + 3.0) + (3.0 * num(({ const Value t182335[] = {Value(e_77377), Value(q2_77381)}; call(G.hash_268, undefined, t182335, uint32_t(2)); })))))}), listed({Value((a2_77382 + s2_77383)), Value((b_77378 - 2.0))})})}; invoke(t182333, NM(2), SITE(115454), t182334, uint32_t(1)); }); });
}
} }
}
} }
(void)({ const Value t182336 = P15_77336; ({ const Value t182337[] = {l_77374, ({ const Value t182338[] = {({ const Value t182339 = L5_77340; ({ const Value t182340[] = {listed({Value(92.0), Value(136.0), Value(162.0)})}; invoke(t182339, NM(193), SITE(115455), t182340, uint32_t(1)); }); }), Value((0.75 * al_77375))}; call(css12_77338, undefined, t182338, uint32_t(2)); }), Value(0.9)}; invoke(t182336, NM(210), SITE(115456), t182337, uint32_t(3)); }); });
Value m22_77376 = Value(array());
for (Walk t182341(listed({Value((-0.32)), Value(0.3)})); t182341.next();) { Value d_77384 = t182341.now();
(void)({ const Value t182342 = m22_77376; ({ const Value t182343[] = {listed({listed({Value((num(d_77384) * 60.0)), Value((h4_77342 + 20.0))}), listed({Value((num(d_77384) * 150.0)), Value(120.0)}), listed({Value((num(d_77384) * 170.0)), Value(60.0)}), listed({Value((num(d_77384) * 260.0)), Value(4.0)})})}; invoke(t182342, NM(2), SITE(115457), t182343, uint32_t(1)); }); });
}
(void)({ const Value t182344 = P15_77336; ({ const Value t182345[] = {m22_77376, ({ const Value t182346[] = {({ const Value t182347 = L5_77340; ({ const Value t182348[] = {listed({Value(104.0), Value(102.0), Value(100.0)})}; invoke(t182347, NM(193), SITE(115458), t182348, uint32_t(1)); }); }), Value((0.7 * al_77375))}; call(css12_77338, undefined, t182346, uint32_t(2)); }), Value(Jmax(1.0, (3.0 * num(get(P15_77336, NM(302), SITE(115459))))))}; invoke(t182344, NM(210), SITE(115460), t182345, uint32_t(3)); }); });
}
(void)({ const Value t182349 = P15_77336; ({ const Value t182350[] = {listed({listed({Value((-26.0)), Value((-8.0))}), listed({Value((-22.0)), Value(8.0)}), listed({Value((-8.0)), Value(17.0)}), listed({Value(10.0), Value(16.0)}), listed({Value(22.0), Value(7.0)}), listed({Value(27.0), Value((-8.0))})}), ({ const Value t182351[] = {({ const Value t182352 = L5_77340; ({ const Value t182353[] = {listed({Value(48.0), Value(84.0), Value(106.0)})}; invoke(t182352, NM(193), SITE(115461), t182353, uint32_t(1)); }); })}; call(css12_77338, undefined, t182351, uint32_t(1)); })}; invoke(t182349, NM(562), SITE(115462), t182350, uint32_t(2)); }); });
(void)({ const Value t182354[] = {K2_77332, P15_77336, Value((w_77341 + 60.0)), Value(12.0), add(get(i_77333, NM(492), SITE(115463)), Value(3.0)), listed({Value(138.0), Value(134.0), Value(128.0)})}; call(G.scree_2708, undefined, t182354, uint32_t(6)); });
(void)({ const Value t182355 = P15_77336; ({ const Value t182356[] = {listed({listed({listed({Value(0.0), Value((-2.0))}), listed({Value(8.0), Value((-8.0))}), listed({Value((-6.0)), Value((-14.0))})})}), ({ const Value t182357[] = {({ const Value t182358[] = {get(L5_77340, NM(579), SITE(115464)), G.WHITE3_1156, Value(0.4)}; call(mixc18_77339, undefined, t182358, uint32_t(3)); }), Value(0.8)}; call(css12_77338, undefined, t182357, uint32_t(2)); }), Value(Jmax(1.4, (5.0 * num(get(P15_77336, NM(302), SITE(115465))))))}; invoke(t182355, NM(210), SITE(115466), t182356, uint32_t(3)); }); });
return undefined;
}
// passdogs 89040
Value w12766(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78335 = c[0]; Value q2_78336 = c[1]; Value T6_78337 = c[2]; 
if (!truthy(({ const Value t184559[] = {K2_78335}; call(G.out4_2789, undefined, t184559, uint32_t(1)); }))) {
return undefined;
}
Value g_78338 = ({ const Value t184560[] = {K2_78335, Value(24.0), Value(0.9), Value((num(({ const Value t184561 = T6_78337; ({ const Value t184562[] = {Value(1.0)}; invoke(t184561, NM(61), SITE(116853), t184562, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t184560, uint32_t(4)); });
(void)({ const Value t184563[] = {K2_78335, q2_78336, get(g_78338, NM(7), SITE(116854)), made(SHAPE(1913), {Value((num(get(g_78338, NM(474), SITE(116855))) * 4.4)), get(g_78338, NM(370), SITE(116856)), Value(2.0), TX(2022), TX(2307), TX(2307)})}; call(G.one6_2792, undefined, t184563, uint32_t(4)); });
for (Walk t184564(listed({Value(1.6), Value(3.0)})); t184564.next();) { Value e_78339 = t184564.now();
{
(void)({ const Value t184565 = K2_78335; ({ const Value t184566[] = {TX(966), ({ Value t184568 = ({ Value t184567 = get(q2_78336, NM(103), SITE(116857)); add(t184567, get(g_78338, NM(7), SITE(116858))); }); add(t184568, Value((num(get(g_78338, NM(370), SITE(116859))) * num(e_78339)))); }), get(q2_78336, NM(493), SITE(116860)), made(SHAPE(1599), {get(g_78338, NM(370), SITE(116861)), add(Value((num(get(g_78338, NM(474), SITE(116862))) * 3.0)), e_78339), (less(e_78339, Value(2.0), 1) ? TX(1298) : TX(12484)), Value(1.35), Value((num(get(K2_78335, NM(502), SITE(116863))) * 4.0))})}; invoke(t184565, NM(1152), SITE(116864), t184566, uint32_t(4)); }); });
}
}
return undefined;
}
// skischool 89113
Value w12775(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78384 = c[0]; Value q2_78385 = c[1]; Value T6_78386 = c[2]; 
if ((!truthy(({ const Value t184664[] = {K2_78384}; call(G.snowy3_2791, undefined, t184664, uint32_t(1)); })) || !truthy(({ const Value t184665[] = {K2_78384}; call(G.out4_2789, undefined, t184665, uint32_t(1)); })))) {
return undefined;
}
Value g_78387 = ({ const Value t184666[] = {K2_78384, Value(16.0), Value(0.7), Value((num(({ const Value t184667 = T6_78386; ({ const Value t184668[] = {Value(1.0)}; invoke(t184667, NM(61), SITE(116932), t184668, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t184666, uint32_t(4)); });
{ double e_78388 = 0.0;
for (; (e_78388 < 7.0); (e_78388 = (e_78388 + 1.0))) {
{
double X_78389 = ({ Value t184672 = ({ Value t184670 = get(q2_78385, NM(103), SITE(116933)); add(t184670, get(g_78387, NM(7), SITE(116934))); }); (num(t184672) - (({ Value t184671 = get(g_78387, NM(370), SITE(116935)); (num(t184671) * e_78388); }) * 1.5)); }); const Value t184675 = listOf(({ const Value t184673 = T6_78386; ({ const Value t184674[] = {Value(X_78389)}; invoke(t184673, NM(81), SITE(116936), t184674, uint32_t(1)); }); })); Value x_78390 = element(t184675, 0.0); Value y_78391 = element(t184675, 1.0); const Value t184676 = K2_78384; needObject(t184676); Value c2_78392 = get(t184676, NM(186), SITE(116937));
(void)({ const Value t184677 = c2_78392; invoke(t184677, NM(119), SITE(116938), nullptr, uint32_t(0)); });
(void)({ const Value t184678 = c2_78392; ({ const Value t184679[] = {Value((num(x_78390) - (0.6 * num(get(T6_78386, NM(302), SITE(116939)))))), y_78391}; invoke(t184678, NM(326), SITE(116940), t184679, uint32_t(2)); }); });
(void)({ const Value t184680 = c2_78392; ({ const Value t184681[] = {add(x_78390, Value((0.65 * num(get(T6_78386, NM(302), SITE(116941)))))), y_78391}; invoke(t184680, NM(276), SITE(116942), t184681, uint32_t(2)); }); });
(void)({ const Value t184684 = ({ const Value t184682 = T6_78386; ({ const Value t184683[] = {listed({Value(200.0), Value(60.0), Value(60.0)})}; invoke(t184682, NM(204), SITE(116943), t184683, uint32_t(1)); }); }); set(c2_78392, NM(289), t184684, SITE(116944)); t184684; });
(void)({ const double t184685 = 1.4; set(c2_78392, NM(290), Value(t184685), SITE(116945)); t184685; });
(void)({ const Value t184686 = c2_78392; invoke(t184686, NM(291), SITE(116946), nullptr, uint32_t(0)); });
(void)({ const Value t184687 = K2_78384; ({ const Value t184688[] = {Value(X_78389), get(q2_78385, NM(493), SITE(116947)), (truthy(e_78388) ? ({ Obj* t184689 = object(7); copyInto(t184689, ({ const Value t184690 = K2_78384; ({ const Value t184691[] = {({ Value t184692 = get(q2_78385, NM(495), SITE(116948)); add(t184692, Value(e_78388)); })}; invoke(t184690, NM(631), SITE(116949), t184691, uint32_t(1)); }); })); t184689->put(NM(152), Value(0.6)); t184689->put(NM(297), Value(1.0)); t184689->put(NM(469), ({ Value t184693 = listed({TX(12480), TX(12481), TX(12489)}); element(t184693, Jmod(e_78388, 3.0)); })); t184689->put(NM(460), TX(12490)); t184689->put(NM(370), get(g_78387, NM(370), SITE(116950))); t184689->put(NM(361), TX(1413)); Value{t184689}; }) : ({ Obj* t184694 = object(5); copyInto(t184694, ({ const Value t184695 = K2_78384; ({ const Value t184696[] = {get(q2_78385, NM(495), SITE(116951))}; invoke(t184695, NM(631), SITE(116952), t184696, uint32_t(1)); }); })); t184694->put(NM(460), TX(12491)); t184694->put(NM(370), get(g_78387, NM(370), SITE(116953))); t184694->put(NM(297), Value(3.0)); t184694->put(NM(469), TX(12491)); Value{t184694}; }))}; invoke(t184687, NM(505), SITE(116954), t184688, uint32_t(3)); }); });
}
} }
return undefined;
}
// text 89643
Value w12825(const Call& c) { (void)c;   const Value m3_78519 = c.fn->held_()[0]; const Value K2_78516 = c.fn->held_()[1]; const Value c2_78522 = c.fn->held_()[2]; const Value X_78523 = c.fn->held_()[3]; const Value Y_78524 = c.fn->held_()[4]; const Value x_78517 = c.fn->held_()[5]; const Value dir_78521 = c.fn->held_()[6]; const Value y_78518 = c.fn->held_()[7];  Value t_78548 = c[0]; Value a2_78549 = c[1]; Value b_78550 = c[2]; Value h4_78551 = c[3]; Value col_78552 = c[4]; Value t185041 = c[5]; if (t185041.undef()) t185041 = TX(11); Value al_78553 = t185041; Value t185042 = c[6]; if (t185042.undef()) t185042 = Value(700.0); Value w_78554 = t185042; 
if (((num(h4_78551) * num(m3_78519)) < 3.4)) {
return undefined;
}
(void)({ const Value t185045 = ({ const Value t185043 = K2_78516; ({ const Value t185044[] = {Value((num(h4_78551) * num(m3_78519))), w_78554}; invoke(t185043, NM(586), SITE(117160), t185044, uint32_t(2)); }); }); set(c2_78522, NM(26), t185045, SITE(117161)); t185045; });
(void)({ const Value t185046 = al_78553; set(c2_78522, NM(31), t185046, SITE(117162)); t185046; });
(void)({ const Value t185047 = col_78552; set(c2_78522, NM(27), t185047, SITE(117163)); t185047; });
(void)({ const Value t185048 = c2_78522; ({ const Value t185049[] = {t_78548, f12819(a2_78549, x_78517, m3_78519, dir_78521), Value(f12820(b_78550, y_78518, m3_78519))}; invoke(t185048, NM(33), SITE(117164), t185049, uint32_t(3)); }); });
(void)({ const Value t185050 = TX(13); set(c2_78522, NM(31), t185050, SITE(117165)); t185050; });
return undefined;
}
// solar 90499
Value w12885(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78902 = c[0]; Value i_78903 = c[1]; Value T6_78904 = c[2]; 
const Value t185883 = K2_78902; needObject(t185883); Value c2_78905 = get(t185883, NM(186), SITE(117590)); Value css12_78906 = get(t185883, NM(555), SITE(117591)); Value L5_78907 = get(t185883, NM(207), SITE(117592)); Value sun_78908 = get(L5_78907, NM(575), SITE(117593));
(void)({ const double t185884 = 0.8; set(get(K2_78902, NM(186), SITE(117594)), NM(290), Value(t185884), SITE(117595)); t185884; });
{ double j_78909 = 0.0;
for (; (j_78909 < 3.0); (j_78909 = (j_78909 + 1.0))) {
{
Value x_78910 = ({ const Value t185886 = K2_78902; ({ const Value t185887[] = {({ Value t185891 = ({ Value t185888 = get(i_78903, NM(103), SITE(117596)); add(t185888, Value(((j_78909 - 1.0) * 900.0))); }); add(t185891, Value((200.0 * num(({ const Value t185889 = T6_78904; ({ const Value t185890[] = {Value(j_78909)}; invoke(t185889, NM(61), SITE(117597), t185890, uint32_t(1)); }); }))))); }), get(i_78903, NM(493), SITE(117598))}; invoke(t185886, NM(592), SITE(117599), t185887, uint32_t(2)); }); }); Value P15_78911 = ({ const Value t185892[] = {K2_78902, x_78910, get(T6_78904, NM(8), SITE(117600)), Value((num(get(T6_78904, NM(302), SITE(117601))) * 1.5)), get(T6_78904, NM(49), SITE(117602))}; call(G.pen4_2825, undefined, t185892, uint32_t(5)); });
(void)({ const Value t185896 = ({ const Value t185893[] = {({ const Value t185894 = K2_78902; ({ const Value t185895[] = {get(L5_78907, NM(579), SITE(117603)), listed({Value(206.0), Value(222.0), Value(236.0)}), Value((0.4 * num(get(L5_78907, NM(576), SITE(117604)))))}; invoke(t185894, NM(556), SITE(117605), t185895, uint32_t(3)); }); }), Value(0.7)}; call(css12_78906, undefined, t185893, uint32_t(2)); }); set(c2_78905, NM(27), t185896, SITE(117606)); t185896; });
{ double e_78912 = 0.0;
for (; (e_78912 < 26.0); (e_78912 = (e_78912 + 1.0))) {
{
double a2_78913 = ((e_78912 - 12.5) * 22.0);
(void)({ const Value t185898 = c2_78905; ({ const Value t185899[] = {({ const Value t185900 = P15_78911; ({ const Value t185901[] = {Value(a2_78913)}; invoke(t185900, NM(477), SITE(117607), t185901, uint32_t(1)); }); }), ({ const Value t185902 = P15_78911; ({ const Value t185903[] = {Value(((-1.0) - (6.0 * num(({ const Value t185904[] = {Value(e_78912), Value(3.0)}; call(G.hash_268, undefined, t185904, uint32_t(2)); })))))}; invoke(t185902, NM(560), SITE(117608), t185903, uint32_t(1)); }); }), Value((15.0 * num(get(P15_78911, NM(302), SITE(117609))))), Value(1.1)}; invoke(t185898, NM(46), SITE(117610), t185899, uint32_t(4)); }); });
}
} }
(void)({ const Value t185905 = P15_78911; ({ const Value t185906[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(118.0)}), listed({Value(6.0), Value(118.0)}), listed({Value(9.0), Value(0.0)})}), ({ const Value t185907 = T6_78904; ({ const Value t185908[] = {listed({Value(176.0), Value(176.0), Value(172.0)})}; invoke(t185907, NM(559), SITE(117611), t185908, uint32_t(1)); }); })}; invoke(t185905, NM(562), SITE(117612), t185906, uint32_t(2)); }); });
(void)({ const Value t185909 = P15_78911; ({ const Value t185910[] = {Value((-9.0)), Value(118.0), Value(18.0), Value(26.0), (less(sun_78908, Value(0.2), 1) ? ({ const Value t185911[] = {listed({Value(255.0), Value(252.0), Value(240.0)}), Value((0.5 + (0.5 * num(sun_78908))))}; call(css12_78906, undefined, t185911, uint32_t(2)); }) : ({ const Value t185912 = T6_78904; ({ const Value t185913[] = {listed({Value(90.0), Value(90.0), Value(92.0)})}; invoke(t185912, NM(559), SITE(117613), t185913, uint32_t(1)); }); }))}; invoke(t185909, NM(476), SITE(117614), t185910, uint32_t(5)); }); });
if (less(sun_78908, Value(0.2), 1)) {
(void)({ const Value t185914[] = {K2_78902, x_78910, ({ const Value t185915 = P15_78911; ({ const Value t185916[] = {Value(131.0)}; invoke(t185915, NM(560), SITE(117615), t185916, uint32_t(1)); }); }), Value(26.0), listed({Value(255.0), Value(246.0), Value(220.0)}), Value((0.8 * num(sun_78908)))}; call(G.glow2_2826, undefined, t185914, uint32_t(6)); });
}
(void)({ const Value t185917 = T6_78904; ({ const Value t185918[] = {Value(({ double t185921 = ((j_78909 - 1.0) * 900.0); (t185921 + (200.0 * num(({ const Value t185919 = T6_78904; ({ const Value t185920[] = {Value(j_78909)}; invoke(t185919, NM(61), SITE(117616), t185920, uint32_t(1)); }); })))); })), Value((150.0 * 1.5))}; invoke(t185917, NM(24), SITE(117617), t185918, uint32_t(2)); }); });
}
} }
return undefined;
}
// palmRow 92098
Value w13038(const Call& c) { (void)c;     Value town2_79702 = c[0]; 
return Value(function(w13039, "", 3, {town2_79702}, 2));
}
// fall 92327
Value w13062(const Call& c) { Globals& G = *now_; (void)c;     Value e_79760 = c[0]; 
return ({ const bool t188123 = (less(get(e_79760, NM(614), SITE(119036)), Value(255.0), 1) && less(get(e_79760, NM(614), SITE(119037)), Value(300.0), 0)); !t188123 ? Value(t188123) : ({ const Value t188122[] = {e_79760}; call(G.day4_2936, undefined, t188122, uint32_t(1)); }); });
}
// function 93468
Value w13129(const Call& c) { (void)c;   const Value R6_79990 = c.fn->held_()[0];  Value p_79996 = c[0]; 
return ({ Arr* t188468 = array(1); spread(t188468, p_79996); const Value t188468r = call(R6_79990, undefined, t188468->a, uint32_t(t188468->n)); keep(t188468); t188468r; });
}
// function 94424
Value w13215(const Call& c) { (void)c;   const double a2_80567 = num(c.fn->held_()[0]);  Value __80571 = c[0]; Value k_80572 = c[1]; 
return listed({listed({Value(((a2_80567 + 10.0) + (num(k_80572) * 6.0))), Value(0.0)}), listed({Value(((a2_80567 + 10.0) + (num(k_80572) * 6.0))), Value(10.0)})});
}
// umbrella3 94929
Value w13274(const Call& c) { (void)c;     Value P15_80915 = c[0]; Value a2_80916 = c[1]; Value h4_80917 = c[2]; Value w_80918 = c[3]; Value q2_80919 = c[4]; 
(void)({ const Value t191061 = P15_80915; ({ const Value t191062[] = {listed({listed({listed({a2_80916, Value(0.0)}), listed({a2_80916, h4_80917})})}), get(P15_80915, NM(190), SITE(120800)), Value(1.0)}; invoke(t191061, NM(210), SITE(120801), t191062, uint32_t(3)); }); });
(void)({ const Value t191063 = P15_80915; ({ const Value t191064[] = {listed({listed({Value((num(a2_80916) - num(w_80918))), Value((num(h4_80917) - 0.5))}), listed({Value((num(a2_80916) - (num(w_80918) * 0.5))), Value((num(h4_80917) - 0.05))}), listed({a2_80916, add(h4_80917, Value(0.15))}), listed({add(a2_80916, Value((num(w_80918) * 0.5))), Value((num(h4_80917) - 0.05))}), listed({add(a2_80916, w_80918), Value((num(h4_80917) - 0.5))})}), q2_80919}; invoke(t191063, NM(562), SITE(120802), t191064, uint32_t(2)); }); });
return undefined;
}
// petroglyphs 95145
Value w13301(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81061 = c[0]; Value q2_81062 = c[1]; Value T6_81063 = c[2]; 
Value P15_81064 = f477(K2_81061, T6_81063, undefined);
(void)({ const Value t191394 = P15_81064; ({ const Value t191395[] = {listed({listed({Value((-3.6)), Value((-0.2))}), listed({Value((-3.3)), Value(2.0)}), listed({Value((-2.0)), Value(3.2)}), listed({Value(1.4), Value(3.5)}), listed({Value(3.2), Value(2.5)}), listed({Value(3.8), Value((-0.2))})}), listed({Value(134.0), Value(80.0), Value(62.0)})}; invoke(t191394, NM(562), SITE(121026), t191395, uint32_t(2)); }); });
Value c2_81065 = listed({Value(232.0), Value(186.0), Value(148.0)}); double w_81066 = Jmax(1.0, (0.09 * num(get(T6_81063, NM(302), SITE(121027)))));
(void)({ const Value t191396 = P15_81064; ({ const Value t191397[] = {listed({listed({listed({Value((-2.6)), Value(1.6)}), listed({Value((-1.6)), Value(1.6)})}), listed({listed({Value((-2.5)), Value(1.6)}), listed({Value((-2.5)), Value(1.2)})}), listed({listed({Value((-1.7)), Value(1.6)}), listed({Value((-1.7)), Value(1.2)})}), listed({listed({Value((-1.6)), Value(1.6)}), listed({Value((-1.4)), Value(1.9)}), listed({Value((-1.7)), Value(2.1)})}), listed({listed({Value(1.6), Value(2.4)}), listed({Value(1.6), Value(1.5)}), listed({Value(2.2), Value(1.5)}), listed({Value(2.2), Value(2.4)}), listed({Value(1.6), Value(2.4)})}), listed({listed({Value(1.7), Value(1.5)}), listed({Value(1.6), Value(1.0)})}), listed({listed({Value(2.1), Value(1.5)}), listed({Value(2.2), Value(1.0)})}), listed({listed({Value(1.6), Value(2.2)}), listed({Value(1.2), Value(1.8)})}), listed({listed({Value(2.2), Value(2.2)}), listed({Value(2.6), Value(1.8)})})}), c2_81065, Value(w_81066)}; invoke(t191396, NM(210), SITE(121028), t191397, uint32_t(3)); }); });
Value s2_81067 = Value(array());
{ double e_81068 = 0.0;
for (; (e_81068 < 18.0); (e_81068 = (e_81068 + 1.0))) {
(void)({ const Value t191399 = s2_81067; ({ const Value t191400[] = {listed({Value((0.1 + (({ double t191401 = std::cos((e_81068 * 0.62)); (t191401 * e_81068); }) * 0.035))), Value((2.1 + (({ double t191402 = std::sin((e_81068 * 0.62)); (t191402 * e_81068); }) * 0.035)))})}; invoke(t191399, NM(2), SITE(121029), t191400, uint32_t(1)); }); });
} }
(void)({ const Value t191403 = P15_81064; ({ const Value t191404[] = {listed({s2_81067}), c2_81065, Value(w_81066)}; invoke(t191403, NM(210), SITE(121030), t191404, uint32_t(3)); }); });
if (truthy(({ const Value t191405[] = {K2_81061}; call(G.out5_3001, undefined, t191405, uint32_t(1)); }))) {
(void)({ const Value t191406[] = {K2_81061, q2_81062, Value((-5.0)), made(SHAPE(298), {TX(1075), Value(1.0)})}; call(G.one7_3004, undefined, t191406, uint32_t(4)); });
}
return undefined;
}
// condor 95205
Value w13310(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81102 = c[0]; Value q2_81103 = c[1]; Value T6_81104 = c[2]; 
Value P15_81105 = f477(K2_81102, T6_81104, undefined); Value t_81106 = ({ double t191483 = (num(get(K2_81102, NM(502), SITE(121080))) * 0.16); add(Value(t191483), get(q2_81103, NM(495), SITE(121081))); }); double x_81107 = (13.0 * std::cos(num(t_81106))); double b_81108 = (15.0 + (2.5 * std::sin((num(t_81106) * 0.7)))); double d_81109 = (((-std::sin(num(t_81106))) > 0.0) ? 1.0 : (-1.0)); double w_81110 = (1.45 * (0.45 + (0.55 * std::fabs(std::sin(num(t_81106))))));
(void)({ const Value t191484 = P15_81105; ({ const Value t191485[] = {listed({listed({Value((x_81107 - w_81110)), Value((b_81108 + 0.32))}), listed({Value((x_81107 - (w_81110 * 0.5))), Value((b_81108 + 0.4))}), listed({Value(x_81107), Value((b_81108 + 0.1))}), listed({Value((x_81107 + (w_81110 * 0.5))), Value((b_81108 + 0.4))}), listed({Value((x_81107 + w_81110)), Value((b_81108 + 0.32))}), listed({Value((x_81107 + (w_81110 * 0.5))), Value((b_81108 + 0.08))}), listed({Value(x_81107), Value((b_81108 - 0.16))}), listed({Value((x_81107 - (w_81110 * 0.5))), Value((b_81108 + 0.08))})}), listed({Value(42.0), Value(40.0), Value(42.0)})}; invoke(t191484, NM(562), SITE(121082), t191485, uint32_t(2)); }); });
(void)({ const Value t191486 = P15_81105; ({ const Value t191487[] = {listed({listed({listed({Value((x_81107 - (w_81110 * 0.75))), Value((b_81108 + 0.27))}), listed({Value((x_81107 - (w_81110 * 0.2))), Value((b_81108 + 0.16))})}), listed({listed({Value((x_81107 + (w_81110 * 0.2))), Value((b_81108 + 0.16))}), listed({Value((x_81107 + (w_81110 * 0.75))), Value((b_81108 + 0.27))})})}), listed({Value(220.0), Value(216.0), Value(208.0)}), Value(Jmax(1.2, (0.1 * num(get(T6_81104, NM(302), SITE(121083))))))}; invoke(t191486, NM(210), SITE(121084), t191487, uint32_t(3)); }); });
(void)({ const Value t191488 = P15_81105; ({ const Value t191489[] = {Value((x_81107 + (0.22 * d_81109))), Value((b_81108 + 0.06)), Value(0.09), listed({Value(206.0), Value(110.0), Value(80.0)}), Value(false)}; invoke(t191488, NM(349), SITE(121085), t191489, uint32_t(5)); }); });
if (truthy(({ const Value t191490[] = {K2_81102}; call(G.out5_3001, undefined, t191490, uint32_t(1)); }))) {
{
(void)({ const Value t191491[] = {K2_81102, q2_81103, Value((-1.0)), made(SHAPE(298), {TX(1075), Value(1.0)})}; call(G.one7_3004, undefined, t191491, uint32_t(4)); });
(void)({ const Value t191492[] = {K2_81102, q2_81103, Value(0.6), made(SHAPE(56), {TX(1413), Value(1.0)}), Value(1.0)}; call(G.one7_3004, undefined, t191492, uint32_t(5)); });
}
}
return undefined;
}
// function 96643
Value w13461(const Call& c) { (void)c;   const double a2_82014 = num(c.fn->held_()[0]); const double w_82015 = num(c.fn->held_()[1]);  Value __82017 = c[0]; Value e_82018 = c[1]; 
return listed({listed({Value(a2_82014), Value((3.0 + (num(e_82018) * 0.5)))}), listed({Value((a2_82014 + w_82015)), Value((3.0 + (num(e_82018) * 0.5)))})});
}
// round9 97469
Value w13504(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82199 = c[0]; Value t194204 = c[1]; if (t194204.undef()) t194204 = Value(object()); const Value t194205 = t194204; needObject(t194205); Value t194206 = get(t194205, NM(52), SITE(122734)); if (t194206.undef()) t194206 = Value(0.28); Value trunk3_82200 = t194206; Value t194207 = get(t194205, NM(3309), SITE(122735)); if (t194207.undef()) t194207 = Value(0.42); Value rx_82201 = t194207; Value t194208 = get(t194205, NM(1205), SITE(122736)); if (t194208.undef()) t194208 = Value(0.035); Value thick_82202 = t194208; Value t194209 = get(t194205, NM(3310), SITE(122737)); if (t194209.undef()) t194209 = Value(6.0); Value lobes_82203 = t194209; Value t194210 = get(t194205, NM(162), SITE(122738)); if (t194210.undef()) t194210 = Value(0.0); Value thin4_82204 = t194210; Value t194211 = get(t194205, NM(3311), SITE(122739)); if (t194211.undef()) t194211 = Value(1.0); Value flat__82205 = t194211; 
Value B14_82207 = Value(array()); Value cy_82208 = add(trunk3_82200, Value(((1.0 - num(trunk3_82200)) * 0.5))); double ry_82209 = ((1.0 - num(trunk3_82200)) * 0.5); Value L5_82210 = Value(array()); Value W9_82211 = listed({({ const Value t194212[] = {Value(0.0), Value(0.0), Value(0.01), add(trunk3_82200, Value(0.1)), thick_82202, Value((num(thick_82202) * 0.72))}; call(G.stick2_3055, undefined, t194212, uint32_t(6)); })});
{ double i_82215 = 0.0;
for (; less(Value(i_82215), lobes_82203, 0); (i_82215 = (i_82215 + 1.0))) {
{
double a2_82216 = (({ double t194215 = G.TAU38_3052; (t194215 * ({ double t194214 = i_82215; (t194214 + (0.5 * num(f13505((3.0 + i_82215), s2_82199)))); })); }) / num(lobes_82203)); double d_82217 = (0.5 + (0.12 * num(f13505((20.0 + i_82215), s2_82199))));
(void)({ const Value t194216 = B14_82207; ({ const Value t194217[] = {listed({Value((((std::cos(a2_82216) * d_82217) * num(rx_82201)) * 1.05)), add(cy_82208, Value(((((std::sin(a2_82216) * d_82217) * ry_82209) * 0.95) * num(flat__82205)))), Value((num(rx_82201) * (0.44 + (0.13 * num(f13505((40.0 + i_82215), s2_82199)))))), Value((ry_82209 * (0.42 + (0.12 * num(f13505((60.0 + i_82215), s2_82199))))))})}; invoke(t194216, NM(2), SITE(122740), t194217, uint32_t(1)); }); });
}
} }
if (truthy(thin4_82204)) {
{
for (Walk t194218(B14_82207); t194218.next();) { const Value t194219 = listOf(t194218.now()); Value x_82218 = element(t194219, 0.0); Value y_82219 = element(t194219, 1.0); Value a2_82220 = element(t194219, 2.0); Value b_82221 = element(t194219, 3.0);
{
(void)({ const Value t194220 = L5_82210; ({ const Value t194221[] = {({ const Value t194222[] = {Value(({ double t194223 = (num(s2_82199) * 7.0); (t194223 + double(i32((num(x_82218) * 50.0)) | i32(0.0))); })), x_82218, y_82219, Value((num(a2_82220) * 0.84)), Value((num(b_82221) * 0.7)), Value(16.0), Value(0.16)}; call(G.lobe_3056, undefined, t194222, uint32_t(7)); })}; invoke(t194220, NM(2), SITE(122741), t194221, uint32_t(1)); }); });
(void)({ const Value t194224 = W9_82211; ({ const Value t194225[] = {({ const Value t194226[] = {Value(0.0), Value((num(trunk3_82200) * 0.8)), Value((num(x_82218) * 0.8)), y_82219, Value((num(thick_82202) * 0.55)), Value((num(thick_82202) * 0.2))}; call(G.stick2_3055, undefined, t194226, uint32_t(6)); })}; invoke(t194224, NM(2), SITE(122742), t194225, uint32_t(1)); }); });
}
}
return ({ const Value t194227[] = {({ const Value t194228[] = {L5_82210, W9_82211}; call(G.many2_3054, undefined, t194228, uint32_t(2)); }), G.ball2_3060}; call(G.far4_3058, undefined, t194227, uint32_t(2)); });
}
}
Value l_82212 = Value(array()); double n3_82213 = 44.0;
{ double e_82222 = 0.0;
for (; (e_82222 < n3_82213); (e_82222 = (e_82222 + 1.0))) {
{
double a2_82223 = ({ double t194230 = (e_82222 / n3_82213); (t194230 * G.TAU38_3052); }); double ux_82224 = std::cos(a2_82223); double uy_82225 = std::sin(a2_82223);
double r4_82226 = 0.0;
for (Walk t194231(B14_82207); t194231.next();) { const Value t194232 = listOf(t194231.now()); Value x_82227 = element(t194232, 0.0); Value y_82228 = element(t194232, 1.0); Value p_82229 = element(t194232, 2.0); Value q2_82230 = element(t194232, 3.0);
{
double X_82231 = (num(x_82227) / num(rx_82201)); double Y_82232 = ((num(y_82228) - num(cy_82208)) / ry_82209); double b_82233 = ((X_82231 * ux_82224) + (Y_82232 * uy_82225)); double k_82234 = ({ double t194233 = (num(p_82229) / num(rx_82201)); Jmin(t194233, (num(q2_82230) / ry_82209)); }); double D11_82235 = ((b_82233 * b_82233) - (((X_82231 * X_82231) + (Y_82232 * Y_82232)) - (k_82234 * k_82234)));
if ((D11_82235 > 0.0)) {
(void)(r4_82226 = Jmax(r4_82226, (b_82233 + std::sqrt(D11_82235))));
}
}
}
(void)(r4_82226 = ({ double t194234 = Jmax(r4_82226, 0.5); (t194234 * (0.965 + (0.07 * num(f13505((100.0 + e_82222), s2_82199))))); }));
(void)({ const Value t194235 = l_82212; ({ const Value t194236[] = {listed({Value(((ux_82224 * r4_82226) * num(rx_82201))), Value(({ double t194237 = (num(trunk3_82200) * 0.6); Jmax(t194237, num(add(cy_82208, Value(((uy_82225 * r4_82226) * ry_82209))))); }))})}; invoke(t194235, NM(2), SITE(122743), t194236, uint32_t(1)); }); });
}
} }
(void)({ const Value t194238 = l_82212; ({ const Value t194239[] = {element(l_82212, 0.0)}; invoke(t194238, NM(2), SITE(122744), t194239, uint32_t(1)); }); });
(void)({ const Value t194240 = L5_82210; ({ const Value t194241[] = {l_82212}; invoke(t194240, NM(2), SITE(122745), t194241, uint32_t(1)); }); });
for (Walk t194242(B14_82207); t194242.next();) { const Value t194243 = listOf(t194242.now()); Value x_82236 = element(t194243, 0.0); Value y_82237 = element(t194243, 1.0); Value p_82238 = element(t194243, 2.0); Value q2_82239 = element(t194243, 3.0);
{
Value g_82240 = Value(array());
{ double e_82241 = 0.0;
for (; (e_82241 <= 6.0); (e_82241 = (e_82241 + 1.0))) {
(void)({ const Value t194245 = g_82240; ({ const Value t194246[] = {listed({add(x_82236, Value(((std::cos((0.5 + (e_82241 * 0.38))) * num(p_82238)) * 0.74))), add(y_82237, Value(((std::sin((0.5 + (e_82241 * 0.38))) * num(q2_82239)) * 0.74)))})}; invoke(t194245, NM(2), SITE(122746), t194246, uint32_t(1)); }); });
} }
(void)({ const Value t194247 = L5_82210; ({ const Value t194248[] = {({ Arr* t194249 = array(2); spread(t194249, g_82240); spread(t194249, ({ const Value t194253 = ({ const Value t194252 = ({ const Value t194250 = g_82240; ({ const Value t194251[] = {Value(1.0), Value((-1.0))}; invoke(t194250, NM(74), SITE(122747), t194251, uint32_t(2)); }); }); invoke(t194252, NM(59), SITE(122748), nullptr, uint32_t(0)); }); ({ const Value t194254[] = {Value(function(w13506, "", 1, {}, 2))}; invoke(t194253, NM(16), SITE(122749), t194254, uint32_t(1)); }); })); Value{t194249}; })}; invoke(t194247, NM(2), SITE(122750), t194248, uint32_t(1)); }); });
}
}
return ({ const Value t194255[] = {({ const Value t194256[] = {L5_82210, W9_82211}; call(G.many2_3054, undefined, t194256, uint32_t(2)); }), G.ball2_3060}; call(G.far4_3058, undefined, t194255, uint32_t(2)); });
}
// oryxes 98115
Value w13621(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82685 = c[0]; Value q2_82686 = c[1]; Value T6_82687 = c[2]; 
if (less(({ const Value t194866 = T6_82687; ({ const Value t194867[] = {Value(2.0)}; invoke(t194866, NM(61), SITE(123010), t194867, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)f2983(K2_82685, q2_82686, T6_82687, TX(13042), Value(3.0), 4.6, 1.2, 110.0, undefined);
} else {
(void)({ Value t194869 = ({ const Value t194868[] = {T6_82687, Value(1.0), Value(2.0), Value(7.0)}; call(G.some_3098, undefined, t194868, uint32_t(4)); }); f2981(K2_82685, q2_82686, T6_82687, TX(13042), t194869, 22.0, made(SHAPE(2038), {Value(0.1)})); });
}
return undefined;
}
// mat5 99691
Value f13767(Value q2_83537, Value K2_83527, Value T6_83530) { 
return ({ const Value t197657 = K2_83527; ({ const Value t197658[] = {({ const Value t197659 = T6_83530; ({ const Value t197660[] = {q2_83537}; invoke(t197659, NM(876), SITE(124865), t197660, uint32_t(1)); }); })}; invoke(t197657, NM(555), SITE(124866), t197658, uint32_t(1)); }); });
}
Value w13767(const Call& c) { (void)c; const Value K2_83527 = c.fn->held_()[0]; const Value T6_83530 = c.fn->held_()[1]; return Value(f13767(c[0], K2_83527, T6_83530)); }
// seller 100001
Value w13807(const Call& c) { (void)c;     Value S44_83684 = c[0]; Value t197958 = c[1]; if (t197958.undef()) t197958 = Value(0.0); Value x_83685 = t197958; Value t197959 = c[2]; if (t197959.undef()) t197959 = Value(0.0); Value e_83686 = t197959; 
return ({ const Value t197960 = S44_83684; ({ const Value t197961[] = {Value(function(w13808, "", 0, {S44_83684, x_83685, e_83686}, 2))}; invoke(t197960, NM(233), SITE(125059), t197961, uint32_t(1)); }); });
}
// kiosk 100156
Value w13835(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83766 = c[0]; 
const Value t198206 = S44_83766; needObject(t198206); Value P15_83767 = get(t198206, NM(876), SITE(125207)); Value mat5_83768 = get(t198206, NM(559), SITE(125208)); Value K2_83769 = get(t198206, NM(1195), SITE(125209)); Value q2_83770 = ({ Value t198207 = listed({listed({Value(58.0), Value(118.0), Value(160.0)}), listed({Value(206.0), Value(98.0), Value(52.0)}), listed({Value(82.0), Value(138.0), Value(92.0)}), listed({Value(226.0), Value(178.0), Value(66.0)})}); element(t198207, double(i32(num(get(S44_83766, NM(495), SITE(125210)))) & i32(3.0))); }); double w_83771 = 2.3;
(void)({ const Value t198208 = P15_83767; ({ const Value t198209[] = {Value(((-w_83771) / 2.0)), Value(0.08), Value(w_83771), Value(2.3), ({ const Value t198210[] = {q2_83770}; call(mat5_83768, undefined, t198210, uint32_t(1)); })}; invoke(t198208, NM(476), SITE(125211), t198209, uint32_t(5)); }); });
(void)({ const Value t198211 = P15_83767; ({ const Value t198212[] = {Value((((-w_83771) / 2.0) + 0.25)), Value(1.0), Value((w_83771 - 0.5)), Value(0.85), ({ const Value t198213 = K2_83769; ({ const Value t198214[] = {({ const Value t198215 = K2_83769; ({ const Value t198216[] = {({ const Value t198217 = get(K2_83769, NM(207), SITE(125212)); ({ const Value t198218[] = {listed({Value(56.0), Value(52.0), Value(54.0)})}; invoke(t198217, NM(193), SITE(125213), t198218, uint32_t(1)); }); }), G.WARM14_3134, Value(({ double t198219 = (0.75 * num(get(S44_83766, NM(66), SITE(125214)))); (t198219 * (0.3 + (0.7 * num(get(S44_83766, NM(143), SITE(125215)))))); }))}; invoke(t198215, NM(556), SITE(125216), t198216, uint32_t(3)); }); })}; invoke(t198213, NM(555), SITE(125217), t198214, uint32_t(1)); }); })}; invoke(t198211, NM(476), SITE(125218), t198212, uint32_t(5)); }); });
(void)({ const Value t198220 = P15_83767; ({ const Value t198221[] = {listed({listed({Value((((-w_83771) / 2.0) - 0.1)), Value(1.85)}), listed({Value((((-w_83771) / 2.0) - 0.15)), Value(2.08)}), listed({Value(((w_83771 / 2.0) + 0.15)), Value(2.08)}), listed({Value(((w_83771 / 2.0) + 0.1)), Value(1.85)})}), ({ const Value t198222[] = {({ const Value t198223 = q2_83770; ({ const Value t198224[] = {Value(function(w13836, "", 1, {}, 2))}; invoke(t198223, NM(16), SITE(125219), t198224, uint32_t(1)); }); })}; call(mat5_83768, undefined, t198222, uint32_t(1)); })}; invoke(t198220, NM(562), SITE(125220), t198221, uint32_t(2)); }); });
(void)({ const Value t198225 = P15_83767; ({ const Value t198226[] = {Value((((-w_83771) / 2.0) - 0.1)), Value(2.36), Value((w_83771 + 0.2)), Value(0.5), ({ const Value t198227[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_83768, undefined, t198227, uint32_t(1)); })}; invoke(t198225, NM(476), SITE(125221), t198226, uint32_t(5)); }); });
(void)({ const Value t198228 = P15_83767; ({ const Value t198229[] = {(less(({ const Value t198230 = S44_83766; ({ const Value t198231[] = {Value(5.0)}; invoke(t198230, NM(61), SITE(125222), t198231, uint32_t(1)); }); }), Value(0.6), 0) ? TX(13110) : TX(13111)), Value(0.0), Value(2.48), Value(0.3), ({ const Value t198232 = K2_83769; ({ const Value t198233[] = {listed({Value(50.0), Value(42.0), Value(44.0)}), Value(0.9)}; invoke(t198232, NM(555), SITE(125223), t198233, uint32_t(2)); }); })}; invoke(t198228, NM(39), SITE(125224), t198229, uint32_t(5)); }); });
if (truthy(get(S44_83766, NM(34), SITE(125225)))) {
(void)({ const Value t198234 = P15_83767; ({ const Value t198235[] = {listed({listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.0), Value(1.0)})})}), ({ const Value t198236[] = {S44_83766, Value(0.2)}; call(G.K__3144, undefined, t198236, uint32_t(2)); }), Value(0.7)}; invoke(t198234, NM(210), SITE(125226), t198235, uint32_t(3)); }); });
}
(void)({ const Value t198237 = S44_83766; ({ const Value t198238[] = {Value(function(w13837, "", 0, {K2_83769, S44_83766}, 2))}; invoke(t198237, NM(233), SITE(125227), t198238, uint32_t(1)); }); });
(void)({ const Value t198239[] = {S44_83766, Value(2.1), q2_83770, made(SHAPE(1313), {Value(1.1)})}; call(G.sunshade_7676, undefined, t198239, uint32_t(4)); });
(void)({ const Value t198240 = S44_83766; ({ const Value t198241[] = {Value(0.0), Value(1.8)}; invoke(t198240, NM(1664), SITE(125228), t198241, uint32_t(2)); }); });
return undefined;
}
// fruits 100344
Value w13861(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83851 = c[0]; 
const Value t198516 = S44_83851; needObject(t198516); Value P15_83852 = get(t198516, NM(876), SITE(125379)); Value mat5_83853 = get(t198516, NM(559), SITE(125380)); Value r4_83854 = get(t198516, NM(61), SITE(125381));
if (less(({ const Value t198517[] = {Value(1.0)}; call(r4_83854, undefined, t198517, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t198518[] = {S44_83851, Value(0.0), Value(3.6), Value(2.05), (less(({ const Value t198521[] = {Value(2.0)}; call(r4_83854, undefined, t198521, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(198.0), Value(172.0), Value(118.0)}) : ({ const Value t198519 = S44_83851; ({ const Value t198520[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t198519, NM(1128), SITE(125382), t198520, uint32_t(2)); }); }))}; call(G.tarp_7675, undefined, t198518, uint32_t(5)); });
} else {
(void)({ const Value t198522[] = {S44_83851, Value(0.0), ({ const Value t198523 = S44_83851; ({ const Value t198524[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t198523, NM(1128), SITE(125383), t198524, uint32_t(2)); }); })}; call(G.sunshade_7676, undefined, t198522, uint32_t(3)); });
}
(void)({ const Value t198525[] = {S44_83851, Value(0.0), Value(3.2), Value(0.66)}; call(G.board5_3143, undefined, t198525, uint32_t(4)); });
(void)({ const Value t198526 = S44_83851; ({ const Value t198527[] = {Value(function(w13862, "", 0, {S44_83851, r4_83854, P15_83852, mat5_83853}, 2))}; invoke(t198526, NM(233), SITE(125384), t198527, uint32_t(1)); }); });
(void)({ const Value t198528[] = {S44_83851, Value(0.4)}; call(G.seller_3152, undefined, t198528, uint32_t(2)); });
(void)({ const Value t198529[] = {S44_83851, listed({Value(2.2)})}; call(G.buyers_3153, undefined, t198529, uint32_t(2)); });
return undefined;
}
// buddha 101843
Value w13986(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84501 = c[0]; Value i_84502 = c[1]; Value T6_84503 = c[2]; 
const Value t199867 = T6_84503; needObject(t199867); Value r4_84504 = get(t199867, NM(61), SITE(126118)); double m3_84505 = (num(get(T6_84503, NM(302), SITE(126119))) * 1.5); Value P15_84506 = ({ const Value t199868[] = {K2_84501, get(T6_84503, NM(477), SITE(126120)), add(get(T6_84503, NM(8), SITE(126121)), Value(2.0)), Value(m3_84505), get(T6_84503, NM(49), SITE(126122))}; call(G.pen5_3174, undefined, t199868, uint32_t(5)); }); Value q2_84507 = ({ const Value t199869 = T6_84503; ({ const Value t199870[] = {listed({Value(222.0), Value(220.0), Value(208.0)})}; invoke(t199869, NM(559), SITE(126123), t199870, uint32_t(1)); }); }); const Value t199871 = K2_84501; needObject(t199871); Value c2_84508 = get(t199871, NM(186), SITE(126124));
(void)({ const double t199872 = 0.9; set(c2_84508, NM(290), Value(t199872), SITE(126125)); t199872; });
(void)({ const Value t199873 = P15_84506; ({ const Value t199874[] = {Value((-13.0)), Value((-4.0)), Value(26.0), Value(8.0), ({ const Value t199875 = T6_84503; ({ const Value t199876[] = {listed({Value(196.0), Value(190.0), Value(172.0)})}; invoke(t199875, NM(559), SITE(126126), t199876, uint32_t(1)); }); })}; invoke(t199873, NM(476), SITE(126127), t199874, uint32_t(5)); }); });
(void)({ const Value t199877 = P15_84506; ({ const Value t199878[] = {listed({listed({Value((-12.0)), Value(4.0)}), listed({Value((-13.0)), Value(6.4), Value((-9.0)), Value(7.6)}), listed({Value((-6.0)), Value(8.4), Value((-6.2)), Value(11.0)}), listed({Value((-7.4)), Value(16.0), Value((-5.0)), Value(18.4)}), listed({Value((-3.0)), Value(19.4), Value((-2.0)), Value(19.8)}), listed({Value((-3.2)), Value(22.0), Value((-2.4)), Value(24.4)}), listed({Value((-1.6)), Value(26.6), Value(0.0), Value(27.6)}), listed({Value(1.6), Value(26.6), Value(2.4), Value(24.4)}), listed({Value(3.2), Value(22.0), Value(2.0), Value(19.8)}), listed({Value(3.0), Value(19.4), Value(5.0), Value(18.4)}), listed({Value(7.4), Value(16.0), Value(6.2), Value(11.0)}), listed({Value(6.0), Value(8.4), Value(9.0), Value(7.6)}), listed({Value(13.0), Value(6.4), Value(12.0), Value(4.0)})}), q2_84507}; invoke(t199877, NM(747), SITE(126128), t199878, uint32_t(2)); }); });
{
Value curls_84509 = ({ const Value t199879 = T6_84503; ({ const Value t199880[] = {listed({Value(168.0), Value(164.0), Value(150.0)})}; invoke(t199879, NM(559), SITE(126129), t199880, uint32_t(1)); }); }); Value dk_84510 = ({ const Value t199881 = K2_84501; ({ const Value t199882[] = {G.BLACK12_3166, Value(0.34)}; invoke(t199881, NM(555), SITE(126130), t199882, uint32_t(2)); }); });
(void)({ const Value t199883 = P15_84506; ({ const Value t199884[] = {listed({listed({Value((-2.75)), Value(23.6)}), listed({Value((-2.5)), Value(26.2), Value((-1.05)), Value(26.9)}), listed({Value((-1.0)), Value(28.4), Value(0.0), Value(28.5)}), listed({Value(1.0), Value(28.4), Value(1.05), Value(26.9)}), listed({Value(2.5), Value(26.2), Value(2.75), Value(23.6)}), listed({Value(1.7), Value(25.2), Value(0.0), Value(25.3)}), listed({Value((-1.7)), Value(25.2), Value((-2.75)), Value(23.6)})}), curls_84509}; invoke(t199883, NM(747), SITE(126131), t199884, uint32_t(2)); }); });
for (Walk t199885(listed({Value((-1.0)), Value(1.0)})); t199885.next();) { Value d_84511 = t199885.now();
{
(void)({ const Value t199886 = P15_84506; ({ const Value t199887[] = {listed({listed({Value((num(d_84511) * 2.6)), Value(23.9)}), listed({Value((num(d_84511) * 3.2)), Value(23.4), Value((num(d_84511) * 2.95)), Value(21.2)}), listed({Value((num(d_84511) * 2.6)), Value(20.6), Value((num(d_84511) * 2.45)), Value(21.6)})}), q2_84507}; invoke(t199886, NM(747), SITE(126132), t199887, uint32_t(2)); }); });
if ((m3_84505 > 1.2)) {
(void)({ const Value t199888 = P15_84506; ({ const Value t199889[] = {listed({listed({Value((num(d_84511) * 0.55)), Value(23.1)}), listed({Value((num(d_84511) * 1.15)), Value(22.7), Value((num(d_84511) * 1.8)), Value(23.2)})}), null, dk_84510}; invoke(t199888, NM(747), SITE(126133), t199889, uint32_t(3)); }); });
}
if ((m3_84505 > 1.2)) {
(void)({ const Value t199890 = P15_84506; ({ const Value t199891[] = {listed({listed({Value((num(d_84511) * 0.4)), Value(23.8)}), listed({Value((num(d_84511) * 1.1)), Value(24.4), Value((num(d_84511) * 1.95)), Value(23.8)})}), null, dk_84510}; invoke(t199890, NM(747), SITE(126134), t199891, uint32_t(3)); }); });
}
}
}
if ((m3_84505 > 1.2)) {
{
(void)({ const Value t199892 = P15_84506; ({ const Value t199893[] = {listed({listed({Value((-0.8)), Value(20.9)}), listed({Value(0.0), Value(20.5), Value(0.8), Value(20.9)})}), null, dk_84510}; invoke(t199892, NM(747), SITE(126135), t199893, uint32_t(3)); }); });
(void)({ const Value t199894 = P15_84506; ({ const Value t199895[] = {listed({listed({listed({Value(0.1), Value(23.4)}), listed({Value(0.3), Value(21.9)}), listed({Value((-0.3)), Value(21.8)})})}), dk_84510, Value(0.8)}; invoke(t199894, NM(210), SITE(126136), t199895, uint32_t(3)); }); });
}
}
}
if ((m3_84505 > 0.7)) {
(void)({ const Value t199896 = P15_84506; ({ const Value t199897[] = {listed({listed({listed({Value((-6.0)), Value(11.0)}), listed({Value((-3.0)), Value(9.0)}), listed({Value(3.0), Value(9.0)}), listed({Value(6.0), Value(11.0)})}), listed({listed({Value((-4.6)), Value(17.6)}), listed({Value(0.0), Value(11.4)}), listed({Value(3.4), Value(9.4)})}), listed({listed({Value((-9.0)), Value(7.4)}), listed({Value(0.0), Value(5.4)}), listed({Value(9.0), Value(7.4)})})}), ({ const Value t199898 = K2_84501; ({ const Value t199899[] = {G.BLACK12_3166, Value(0.28)}; invoke(t199898, NM(555), SITE(126137), t199899, uint32_t(2)); }); }), Value(0.8)}; invoke(t199896, NM(210), SITE(126138), t199897, uint32_t(3)); }); });
}
if (less(get(get(K2_84501, NM(207), SITE(126139)), NM(65), SITE(126140)), Value(0.01), 1)) {
{
(void)({ const Value t199900[] = {K2_84501, ({ const Value t199901 = P15_84506; ({ const Value t199902[] = {Value(0.0)}; invoke(t199901, NM(477), SITE(126141), t199902, uint32_t(1)); }); }), ({ const Value t199903 = P15_84506; ({ const Value t199904[] = {Value(15.0)}; invoke(t199903, NM(560), SITE(126142), t199904, uint32_t(1)); }); }), Value((20.0 * m3_84505)), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.3 * num(get(get(K2_84501, NM(207), SITE(126143)), NM(65), SITE(126144)))))}; call(G.glow3_3175, undefined, t199900, uint32_t(6)); });
(void)({ const Value t199907 = ({ const Value t199905 = K2_84501; ({ const Value t199906[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.24 * num(get(get(K2_84501, NM(207), SITE(126145)), NM(65), SITE(126146)))))}; invoke(t199905, NM(555), SITE(126147), t199906, uint32_t(2)); }); }); set(c2_84508, NM(27), t199907, SITE(126148)); t199907; });
(void)({ const Value t199908 = c2_84508; ({ const Value t199909[] = {({ const Value t199910 = P15_84506; ({ const Value t199911[] = {Value((-6.0))}; invoke(t199910, NM(477), SITE(126149), t199911, uint32_t(1)); }); }), ({ const Value t199912 = P15_84506; ({ const Value t199913[] = {Value(26.0)}; invoke(t199912, NM(560), SITE(126150), t199913, uint32_t(1)); }); }), Value((12.0 * m3_84505)), Value((22.0 * m3_84505))}; invoke(t199908, NM(46), SITE(126151), t199909, uint32_t(4)); }); });
}
}
(void)({ r4_84504; undefined; });
return undefined;
}
// function 102092
Value w14000(const Call& c) { (void)c;   const double a2_84685 = num(c.fn->held_()[0]); const double w_84687 = num(c.fn->held_()[1]); const double h4_84686 = num(c.fn->held_()[2]);  Value u2_84688 = c[0]; 
return listed({listed({Value((a2_84685 - (w_84687 * 0.56))), Value((4.0 + ((h4_84686 - 4.0) * num(u2_84688))))}), listed({Value((a2_84685 + (w_84687 * 0.56))), Value((4.6 + ((h4_84686 - 4.0) * num(u2_84688))))})});
}
// planters 102575
Value w14038(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85037 = c[0]; Value q2_85038 = c[1]; Value T6_85039 = c[2]; 
Value k_85040 = element(f3073(({ const Value t201590[] = {K2_85037}; call(G.dayOf_3172, undefined, t201590, uint32_t(1)); }), undefined), 0.0); bool gold2_85041 = (equal(k_85040, TX(2180)) || equal(k_85040, TX(2181))); double n3_85042 = (4.0 + double(i32((num(({ const Value t201591 = T6_85039; ({ const Value t201592[] = {Value(1.0)}; invoke(t201591, NM(61), SITE(127243), t201592, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_85043 = 0.0;
for (; (j_85043 < n3_85042); (j_85043 = (j_85043 + 1.0))) {
{
Value X_85044 = ({ Value t201597 = ({ Value t201594 = get(q2_85038, NM(103), SITE(127244)); add(t201594, Value(((j_85043 - (n3_85042 / 2.0)) * 2.4))); }); add(t201597, Value((0.5 * num(({ const Value t201595 = T6_85039; ({ const Value t201596[] = {Value((3.0 + j_85043))}; invoke(t201595, NM(61), SITE(127245), t201596, uint32_t(1)); }); }))))); }); bool up6_85045 = (std::sin(({ double t201598 = (num(get(K2_85037, NM(502), SITE(127246))) * 0.21); (t201598 + (j_85043 * 1.9)); })) > 0.82);
(void)({ const Value t201599[] = {K2_85037, X_85044, ({ Value t201600 = get(q2_85038, NM(493), SITE(127247)); add(t201600, Value(double(i32(j_85043) & i32(1.0)))); }), Value(({ double t201601 = (num(get(q2_85038, NM(495), SITE(127248))) * 3.0); (t201601 + j_85043); })), made(SHAPE(1954), {(up6_85045 ? TX(500) : TX(1076)), Value((truthy(Jmod(j_85043, 3.0)) ? 1.0 : (-1.0))), Value(0.97)})}; call(G.farmer_3227, undefined, t201599, uint32_t(5)); });
const Value t201603 = listOf(({ const Value t201602[] = {K2_85037, add(X_85044, Value(0.9)), get(q2_85038, NM(493), SITE(127249))}; call(G.foot4_3225, undefined, t201602, uint32_t(3)); })); Value x_85046 = element(t201603, 0.0); Value y_85047 = element(t201603, 1.0); Value m3_85048 = element(t201603, 2.0); Value P15_85049 = ({ const Value t201604[] = {K2_85037, x_85046, y_85047, m3_85048, get(T6_85039, NM(190), SITE(127250))}; call(G.pen5_3174, undefined, t201604, uint32_t(5)); });
if ((less(m3_85048, Value(3.0), 1) && (Jmod(j_85043, 2.0) == 0.0))) {
(void)({ const Value t201605 = P15_85049; ({ const Value t201606[] = {listed({listed({Value((-0.14)), Value(0.0)}), listed({Value((-0.04)), Value(0.3)}), listed({Value((-0.24)), Value(0.56)}), listed({Value(0.0), Value(0.5)}), listed({Value(0.24), Value(0.56)}), listed({Value(0.06), Value(0.3)}), listed({Value(0.16), Value(0.0)})}), ({ const Value t201607 = T6_85039; ({ const Value t201608[] = {(gold2_85041 ? listed({Value(208.0), Value(172.0), Value(84.0)}) : listed({Value(133.0), Value(158.0), Value(93.0)}))}; invoke(t201607, NM(204), SITE(127251), t201608, uint32_t(1)); }); })}; invoke(t201605, NM(562), SITE(127252), t201606, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// function 104437
Value w14146(const Call& c) { (void)c;     Value e_85825 = c[0]; 
return listed({listed({Value(((-24.2) + (num(e_85825) * 0.64))), Value((num(e_85825) * 0.48))}), listed({Value((-19.6)), Value((num(e_85825) * 0.48))})});
}
// function 104521
Value w14154(const Call& c) { (void)c;   Box* a2_85896 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double w_85898 = num(c.fn->held_()[1]); const double up6_85899 = num(c.fn->held_()[2]);  Value __85903 = c[0]; Value e_85904 = c[1]; 
return listed({listed({({ Value t204097 = add(a2_85896->v, Value(0.3)); add(t204097, Value(((num(e_85904) * (w_85898 - 0.6)) / 5.0))); }), Value(0.0)}), listed({({ Value t204098 = add(a2_85896->v, Value(0.3)); add(t204098, Value(((num(e_85904) * (w_85898 - 0.6)) / 5.0))); }), Value(up6_85899)})});
}
// rosehouses 105799
Value w14245(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86551 = c[0]; Value i_86552 = c[1]; Value T6_86553 = c[2]; 
Value P15_86554 = ({ const Value t205830[] = {K2_86551, T6_86553}; call(G.P02_3290, undefined, t205830, uint32_t(2)); }); const Value t205831 = K2_86551; needObject(t205831); Value L5_86555 = get(t205831, NM(207), SITE(129862));
{ double y_86556 = 1.0;
for (; (y_86556 >= 0.0); (y_86556 = (y_86556 - 1.0))) {
{ double e_86557 = 0.0;
for (; (e_86557 < 11.0); (e_86557 = (e_86557 + 1.0))) {
{
double a2_86558 = ({ double t205834 = ((-46.0) + (e_86557 * 8.4)); (t205834 + (y_86556 * 3.0)); }); double b_86559 = (y_86556 * 2.6);
(void)({ const Value t205835 = P15_86554; ({ const Value t205836[] = {listed({listed({Value(a2_86558), Value(b_86559)}), listed({Value(a2_86558), Value((b_86559 + 2.6))}), listed({Value((a2_86558 + 1.0)), Value((b_86559 + 4.6)), Value((a2_86558 + 4.2)), Value((b_86559 + 4.7))}), listed({Value((a2_86558 + 7.4)), Value((b_86559 + 4.6)), Value((a2_86558 + 8.4)), Value((b_86559 + 2.6))}), listed({Value((a2_86558 + 8.4)), Value(b_86559)})}), ({ const Value t205837 = K2_86551; ({ const Value t205838[] = {({ const Value t205839 = K2_86551; ({ const Value t205840[] = {({ const Value t205841 = K2_86551; ({ const Value t205842[] = {({ const Value t205843 = L5_86555; ({ const Value t205844[] = {listed({Value(222.0), Value(224.0), Value(214.0)})}; invoke(t205843, NM(193), SITE(129863), t205844, uint32_t(1)); }); }), get(L5_86555, NM(579), SITE(129864)), Value(0.2)}; invoke(t205841, NM(556), SITE(129865), t205842, uint32_t(3)); }); }), listed({Value(255.0), Value(214.0), Value(190.0)}), Value(({ double t205848 = (0.5 * num(get(L5_86555, NM(65), SITE(129866)))); (t205848 * num(({ const Value t205845 = L5_86555; ({ const Value t205846[] = {({ const Value t205847[] = {Value(e_86557), Value(y_86556), get(i_86552, NM(492), SITE(129867))}; call(G.hash_268, undefined, t205847, uint32_t(3)); }), Value(0.4)}; invoke(t205845, NM(154), SITE(129868), t205846, uint32_t(2)); }); }))); }))}; invoke(t205839, NM(556), SITE(129869), t205840, uint32_t(3)); }); })}; invoke(t205837, NM(555), SITE(129870), t205838, uint32_t(1)); }); })}; invoke(t205835, NM(747), SITE(129871), t205836, uint32_t(2)); }); });
}
} }
} }
{ double e_86560 = 0.0;
for (; (e_86560 < 11.0); (e_86560 = (e_86560 + 1.0))) {
{
double a2_86561 = ((-46.0) + (e_86560 * 8.4));
(void)({ const Value t205850 = P15_86554; ({ const Value t205851[] = {Value((a2_86561 + 0.9)), Value(0.1), Value(6.6), Value(1.9), ({ const Value t205852 = T6_86553; ({ const Value t205853[] = {listed({Value(101.0), Value(119.0), Value(80.0)})}; invoke(t205852, NM(559), SITE(129872), t205853, uint32_t(1)); }); }), Value(false)}; invoke(t205850, NM(476), SITE(129873), t205851, uint32_t(6)); }); });
{ double k_86562 = 0.0;
for (; (k_86562 < 11.0); (k_86562 = (k_86562 + 1.0))) {
(void)({ const Value t205855 = P15_86554; ({ const Value t205856[] = {Value(((a2_86561 + 1.3) + (k_86562 * 0.58))), Value((1.5 + (0.25 * double(i32(k_86562) & i32(1.0))))), Value(0.2), ({ const Value t205857 = T6_86553; ({ const Value t205858[] = {({ Value t205859 = listed({listed({Value(206.0), Value(66.0), Value(84.0)}), listed({Value(232.0), Value(156.0), Value(156.0)}), listed({Value(222.0), Value(198.0), Value(96.0)})}); element(t205859, Jmod(e_86560, 3.0)); })}; invoke(t205857, NM(559), SITE(129874), t205858, uint32_t(1)); }); }), Value(false)}; invoke(t205855, NM(349), SITE(129875), t205856, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t205860 = K2_86551; ({ const Value t205861[] = {made(SHAPE(520), {TX(12945), Value((num(get(i_86552, NM(103), SITE(129876))) - 54.0)), Value(1.0), Value(0.0), Value(6.0), TX(7213), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_86552, NM(493), SITE(129877))) - 1.0)), Value(function(w14246, "", 1, {K2_86551, i_86552}, 2))}; invoke(t205860, NM(1596), SITE(129878), t205861, uint32_t(3)); }); });
return undefined;
}
// function 106121
Value w14276(const Call& c) { (void)c;     Value a2_86798 = c[0]; 
return listed({a2_86798, Value(4.0)});
}
// function 106559
Value w14341(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_87183 = c.fn->held_()[0]; const Value b_87184 = c.fn->held_()[1]; const Value most2_87185 = c.fn->held_()[2];  Value d_87186 = c[0]; 
return ({ const Value t207536[] = {a2_87183, b_87184, Value((num(({ const Value t207537[] = {d_87186}; call(G.capeGreen_3344, undefined, t207537, uint32_t(1)); })) * num(most2_87185)))}; call(G.rgb8_3325, undefined, t207536, uint32_t(3)); });
}
// ground 108743
Value w14495(const Call& c) { Globals& G = *now_; (void)c;     Value d_87596 = c[0]; 
return ({ const Value t208444[] = {d_87596}; call(G.rice_3180, undefined, t208444, uint32_t(1)); });
}
// park 109195
Value w14518(const Call& c) { (void)c;     Value K2_87651 = c[0]; Value o_87652 = c[1]; Value z_87653 = c[2]; Value H7_87654 = c[3]; 
return ({ const Value t208528 = K2_87651; ({ const Value t208529[] = {({ Obj* t208530 = object(2); copyInto(t208530, o_87652); t208530->put(NM(1510), Value(equal(Value(kindOf(get(o_87652, NM(152), SITE(131433)))), TX(1960)))); Value{t208530}; }), z_87653, H7_87654}; invoke(t208528, NM(1596), SITE(131434), t208529, uint32_t(3)); }); });
}
// heron 110917
Value w14657(const Call& c) { (void)c;     Value K2_88659 = c[0]; Value q2_88660 = c[1]; Value T6_88661 = c[2]; 
(void)({ const Value t211547 = K2_88659; ({ const Value t211548[] = {TX(13418), get(q2_88660, NM(103), SITE(133230)), get(q2_88660, NM(493), SITE(133231)), made(SHAPE(1931), {Value((less(({ const Value t211549 = T6_88661; ({ const Value t211550[] = {Value(1.0)}; invoke(t211549, NM(61), SITE(133232), t211550, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t211551 = T6_88661; ({ const Value t211552[] = {Value(2.0)}; invoke(t211551, NM(61), SITE(133233), t211552, uint32_t(1)); }); }), Value(0.6), 0) ? TX(13419) : TX(13420))})}; invoke(t211547, NM(1152), SITE(133234), t211548, uint32_t(4)); }); });
return undefined;
}
// tortoise 111060
Value w14677(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88780 = c[0]; Value q2_88781 = c[1]; Value T6_88782 = c[2]; 
const Value t211911 = listOf(({ const Value t211910[] = {get(K2_88780, NM(502), SITE(133477)), Value(0.06), Value(3.0)}; call(G.turn_3453, undefined, t211910, uint32_t(3)); })); Value at19_88783 = element(t211911, 0.0); Value dir_88784 = element(t211911, 1.0);
(void)({ const Value t211912 = K2_88780; ({ const Value t211913[] = {TX(1473), add(get(q2_88781, NM(103), SITE(133478)), at19_88783), get(q2_88781, NM(493), SITE(133479)), made(SHAPE(2124), {dir_88784, TX(749), Value(1.7)})}; invoke(t211912, NM(1152), SITE(133480), t211913, uint32_t(4)); }); });
return undefined;
}
// padrow 113192
Value w14827(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89775 = c[0]; Value i_89776 = c[1]; Value T6_89777 = c[2]; 
Value P15_89778 = ({ const Value t214960[] = {K2_89775, T6_89777}; call(G.P04_3484, undefined, t214960, uint32_t(2)); }); const Value t214961 = T6_89777; needObject(t214961); Value mat5_89779 = get(t214961, NM(559), SITE(135133)); Value m3_89780 = get(t214961, NM(302), SITE(135134)); Value r4_89781 = get(t214961, NM(61), SITE(135135)); Value st6_89782 = ({ const Value t214962[] = {listed({Value(146.0), Value(154.0), Value(160.0)})}; call(mat5_89779, undefined, t214962, uint32_t(1)); }); Value con_89783 = ({ const Value t214963[] = {listed({Value(190.0), Value(186.0), Value(176.0)})}; call(mat5_89779, undefined, t214963, uint32_t(1)); });
for (Walk t214964(listed({Value((-150.0)), Value(60.0)})); t214964.next();) { Value x_89784 = t214964.now();
{
(void)({ const Value t214965 = P15_89778; ({ const Value t214966[] = {listed({listed({Value((num(x_89784) - 70.0)), Value(0.0)}), listed({Value((num(x_89784) - 30.0)), Value(11.0)}), listed({add(x_89784, Value(30.0)), Value(11.0)}), listed({add(x_89784, Value(56.0)), Value(0.0)})}), con_89783}; invoke(t214965, NM(562), SITE(135136), t214966, uint32_t(2)); }); });
(void)({ const Value t214967 = P15_89778; ({ const Value t214968[] = {listed({listed({listed({Value((num(x_89784) - 34.0)), Value(6.0)}), listed({Value((num(x_89784) - 34.0)), Value(150.0)})}), listed({listed({add(x_89784, Value(34.0)), Value(6.0)}), listed({add(x_89784, Value(34.0)), Value(150.0)})}), listed({listed({x_89784, Value((150.0 * 0.6))}), listed({x_89784, Value(11.0)})})}), st6_89782, Value(Jmax(1.1, (1.3 * num(m3_89780))))}; invoke(t214967, NM(210), SITE(135137), t214968, uint32_t(3)); }); });
(void)({ const Value t214969 = P15_89778; ({ const Value t214970[] = {listed({listed({listed({Value((num(x_89784) - 34.0)), Value(150.0)}), listed({x_89784, Value((160.0 * 0.75))}), listed({add(x_89784, Value(34.0)), Value(150.0)})})}), st6_89782, Value(0.7)}; invoke(t214969, NM(210), SITE(135138), t214970, uint32_t(3)); }); });
(void)({ const Value t214971 = P15_89778; ({ const Value t214972[] = {({ Arr* t214973 = array(3); t214973->push(listed({listed({Value((num(x_89784) - 12.0)), Value(11.0)}), listed({Value((num(x_89784) - 12.0)), Value(92.0)})})); t214973->push(listed({listed({Value((num(x_89784) - 4.0)), Value(11.0)}), listed({Value((num(x_89784) - 4.0)), Value(92.0)})})); spread(t214973, ({ const Value t214974 = global(NM(122), SITE(135139)); ({ const Value t214975[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14828, "", 2, {x_89784}, 2))}; invoke(t214974, NM(123), SITE(135140), t214975, uint32_t(2)); }); })); Value{t214973}; }), st6_89782, Value(Jmax(1.0, (0.9 * num(m3_89780))))}; invoke(t214971, NM(210), SITE(135141), t214972, uint32_t(3)); }); });
if (({ bool t214976 = less(x_89784, Value(0.0), 0); (t214976 == !!truthy(double(i32(num(get(i_89776, NM(492), SITE(135142)))) & i32(1.0)))); })) {
{
(void)({ const Value t214977 = P15_89778; ({ const Value t214978[] = {listed({listed({add(x_89784, Value(1.0)), Value(12.0)}), listed({add(x_89784, Value(1.0)), Value(66.0)}), listed({add(x_89784, Value(3.0)), Value(74.0)}), listed({add(x_89784, Value(5.0)), Value(66.0)}), listed({add(x_89784, Value(5.0)), Value(12.0)})}), ({ const Value t214979[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_89779, undefined, t214979, uint32_t(1)); })}; invoke(t214977, NM(562), SITE(135143), t214978, uint32_t(2)); }); });
(void)({ const Value t214980 = P15_89778; ({ const Value t214981[] = {add(x_89784, Value(1.0)), Value(34.0), Value(4.0), Value(4.0), ({ const Value t214982[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(mat5_89779, undefined, t214982, uint32_t(1)); }), Value(false)}; invoke(t214980, NM(476), SITE(135144), t214981, uint32_t(6)); }); });
}
}
(void)({ const Value t214983 = P15_89778; ({ const Value t214984[] = {listed({listed({listed({add(x_89784, Value(62.0)), Value(0.0)}), listed({add(x_89784, Value(62.0)), Value(74.0)})}), listed({listed({add(x_89784, Value(74.0)), Value(0.0)}), listed({add(x_89784, Value(74.0)), Value(74.0)})})}), st6_89782, Value(Jmax(1.0, num(m3_89780)))}; invoke(t214983, NM(210), SITE(135145), t214984, uint32_t(3)); }); });
(void)({ const Value t214985 = P15_89778; ({ const Value t214986[] = {listed({listed({add(x_89784, Value(56.0)), Value(76.0)}), listed({add(x_89784, Value(58.0)), Value(92.0), add(x_89784, Value(68.0)), Value(92.0)}), listed({add(x_89784, Value(78.0)), Value(92.0), add(x_89784, Value(80.0)), Value(76.0)}), listed({add(x_89784, Value(68.0)), Value(70.0), add(x_89784, Value(56.0)), Value(76.0)})}), ({ const Value t214987[] = {listed({Value(226.0), Value(226.0), Value(220.0)})}; call(mat5_89779, undefined, t214987, uint32_t(1)); })}; invoke(t214985, NM(747), SITE(135146), t214986, uint32_t(2)); }); });
if (less(get(get(K2_89775, NM(207), SITE(135147)), NM(65), SITE(135148)), Value(0.01), 1)) {
(void)({ const Value t214988[] = {K2_89775, ({ const Value t214989 = P15_89778; ({ const Value t214990[] = {x_89784}; invoke(t214989, NM(477), SITE(135149), t214990, uint32_t(1)); }); }), ({ const Value t214991 = P15_89778; ({ const Value t214992[] = {Value(40.0)}; invoke(t214991, NM(560), SITE(135150), t214992, uint32_t(1)); }); }), Value((70.0 * num(m3_89780))), listed({Value(240.0), Value(240.0), Value(230.0)}), Value((0.4 * num(get(get(K2_89775, NM(207), SITE(135151)), NM(65), SITE(135152)))))}; call(G.glow3_3175, undefined, t214988, uint32_t(6)); });
}
(void)({ const Value t214993[] = {K2_89775, P15_89778, listed({listed({Value((num(x_89784) - 34.0)), Value(150.0)}), listed({add(x_89784, Value(34.0)), Value(150.0)}), listed({add(x_89784, Value(68.0)), Value(92.0)})}), G.RED15_3479}; call(G.lampRow_3234, undefined, t214993, uint32_t(4)); });
}
}
return undefined;
}
// x 113488
double f14863(double u2_90010, double d_90005) { 
return (u2_90010 * d_90005);
}
// function 115043
Value w14997(const Call& c) { (void)c;      
return Value(0.0);
}
// depthAt 115354
Value w15022(const Call& c) { Globals& G = *now_; (void)c;     Value w_90517 = c[0]; Value s2_90518 = c[1]; 
Value t_90519 = get(({ const Value t216688[] = {w_90517, s2_90518}; call(G.chapter_3605, undefined, t216688, uint32_t(2)); }), NM(176), SITE(136220));
return Value((truthy(t_90519) ? ({ Value t216691 = ({ const Value t216689[] = {Value((num(s2_90518) - num(get(t_90519, NM(103), SITE(136221))))), Value(45.0), Value(190.0)}; call(G.ease_267, undefined, t216689, uint32_t(3)); }); (num(t216691) * num(({ const Value t216690[] = {Value((num(get(t_90519, NM(101), SITE(136222))) - num(s2_90518))), Value(55.0), Value(190.0)}; call(G.ease_267, undefined, t216690, uint32_t(3)); }))); }) : 0.0));
}
// catch 116360
Value w15144(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91170 = c[0]; 
if ((!truthy(get(E2_91170, NM(576), SITE(136847))) || less(get(E2_91170, NM(1132), SITE(136848)), Value(0.3), 0))) {
return undefined;
}
double T6_91171 = 2.6; Value b_91172 = ({ const Value t218043[] = {({ Value t218046 = get(E2_91170, NM(174), SITE(136849)); add(t218046, Value((num(({ const Value t218044 = E2_91170; ({ const Value t218045[] = {Value(5.0)}; invoke(t218044, NM(61), SITE(136850), t218045, uint32_t(1)); }); })) * 9.0))); }), Value(T6_91171)}; call(G.flight2_3666, undefined, t218043, uint32_t(2)); }); double left_91173 = double(i32(num(get(b_91172, NM(126), SITE(136851)))) & i32(1.0)); Value u_91174 = (truthy(left_91173) ? Value((1.0 - num(get(b_91172, NM(125), SITE(136852))))) : get(b_91172, NM(125), SITE(136853)));
(void)({ const Value t218047[] = {E2_91170, Value(1.0), Value((-2.6)), made(SHAPE(56), {(truthy(left_91173) ? TX(286) : TX(1390)), Value(1.0)})}; call(G.kid2_3670, undefined, t218047, uint32_t(4)); });
(void)({ const Value t218048[] = {E2_91170, Value(2.0), Value(2.6), made(SHAPE(56), {(truthy(left_91173) ? TX(1390) : TX(286)), Value((-1.0))})}; call(G.kid2_3670, undefined, t218048, uint32_t(4)); });
(void)({ const Value t218049[] = {E2_91170, ({ const Value t218050[] = {Value((-2.3)), Value(2.3), u_91174}; call(G.mix3_265, undefined, t218050, uint32_t(3)); }), add(Value(1.2), get(b_91172, NM(140), SITE(136854))), listed({Value(230.0), Value(90.0), Value(60.0)}), Value(0.13)}; call(G.ball3_3669, undefined, t218049, uint32_t(5)); });
return undefined;
}
// juggler 116451
Value w15156(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91210 = c[0]; 
if (less(get(E2_91210, NM(1132), SITE(136956)), Value(0.35), 0)) {
return undefined;
}
(void)({ const Value t218174 = E2_91210; ({ const Value t218175[] = {Value(1.0), Value(0.0), made(SHAPE(2159), {TX(1572), Value(1.0), Value(2.0), TX(13605), TX(13606), Value(0.0)})}; invoke(t218174, NM(425), SITE(136957), t218175, uint32_t(3)); }); });
{ double k_91211 = 0.0;
for (; (k_91211 < 7.0); (k_91211 = (k_91211 + 1.0))) {
{
Value b_91212 = ({ const Value t218177[] = {({ Value t218178 = get(E2_91210, NM(174), SITE(136958)); add(t218178, Value((k_91211 * 0.52))); }), Value(3.64)}; call(G.flight2_3666, undefined, t218177, uint32_t(2)); });
(void)({ const Value t218179[] = {E2_91210, Value(({ double t218181 = (truthy(double(i32(num(get(b_91212, NM(126), SITE(136959)))) & i32(1.0))) ? 1.0 : (-1.0)); (t218181 * num(({ const Value t218180[] = {Value((-0.35)), Value(0.35), get(b_91212, NM(125), SITE(136960))}; call(G.mix3_265, undefined, t218180, uint32_t(3)); }))); })), add(Value(1.1), get(b_91212, NM(140), SITE(136961))), ({ Value t218182 = listed({listed({Value(230.0), Value(90.0), Value(60.0)}), listed({Value(250.0), Value(200.0), Value(70.0)}), listed({Value(90.0), Value(170.0), Value(200.0)})}); element(t218182, Jmod(k_91211, 3.0)); }), Value(0.07)}; call(G.ball3_3669, undefined, t218179, uint32_t(5)); });
}
} }
for (Walk t218183(({ const Value t218185 = listed({Value((-2.6)), Value(2.5), Value(3.2)}); invoke(t218185, NM(71), SITE(136962), nullptr, uint32_t(0)); })); t218183.next();) { const Value t218184 = listOf(t218183.now()); Value i_91213 = element(t218184, 0.0); Value x_91214 = element(t218184, 1.0);
(void)({ const Value t218186[] = {E2_91210, add(Value(2.0), i_91213), x_91214, made(SHAPE(56), {element(listed({TX(1236), TX(1428), TX(499)}), i_91213), Value((less(x_91214, Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.kid2_3670, undefined, t218186, uint32_t(4)); });
}
return undefined;
}
// guide 116581
Value w15168(const Call& c) { (void)c;     Value E2_91271 = c[0]; 
if (less(get(E2_91271, NM(1132), SITE(137078)), Value(0.2), 0)) {
return undefined;
}
(void)({ const Value t218337 = E2_91271; ({ const Value t218338[] = {Value(1.0), Value((-2.0)), made(SHAPE(2170), {TX(925), Value(1.0), TX(1777), Value(4.0), TX(12896), Value(0.0)})}; invoke(t218337, NM(425), SITE(137079), t218338, uint32_t(3)); }); });
{ double k_91272 = 0.0;
for (; (k_91272 < 5.0); (k_91272 = (k_91272 + 1.0))) {
(void)({ const Value t218340 = E2_91271; ({ const Value t218341[] = {Value((2.0 + k_91272)), Value(((-0.4) + (k_91272 * 0.8))), ({ Obj* t218342 = object(3); t218342->put(NM(361), ({ Value t218344 = listed({TX(500), TX(1071), TX(499), TX(497), TX(286)}); element(t218344, Jmod((({ double t218343 = k_91272; (t218343 + Jmod(num(get(E2_91271, NM(495), SITE(137080))), 5.0)); }) + 5.0), 5.0)); })); t218342->put(NM(370), Value((truthy(double(i32(k_91272) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t218342, ((k_91272 == 2.0) ? made(SHAPE(594), {Value(0.64), Value(0.0), Value(0.0)}) : Value(0.0))); Value{t218342}; })}; invoke(t218340, NM(425), SITE(137081), t218341, uint32_t(3)); }); });
} }
return undefined;
}
// sketch 116586
Value w15169(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91273 = c[0]; 
(void)({ const Value t218345 = E2_91273; ({ const Value t218346[] = {TX(13602), Value(0.0), Value(0.0), Value(2.0), Value(2.0)}; invoke(t218345, NM(716), SITE(137082), t218346, uint32_t(5)); }); });
if (less(get(E2_91273, NM(1132), SITE(137083)), Value(0.3), 1)) {
{
(void)({ const Value t218347 = get(E2_91273, NM(876), SITE(137084)); ({ const Value t218348[] = {Value((-1.3)), Value(0.0), Value(0.45), Value(0.45), ({ const Value t218349 = E2_91273; ({ const Value t218350[] = {G.POST2_3664}; invoke(t218349, NM(178), SITE(137085), t218350, uint32_t(1)); }); }), Value(true)}; invoke(t218347, NM(476), SITE(137086), t218348, uint32_t(6)); }); });
(void)({ const Value t218351 = E2_91273; ({ const Value t218352[] = {Value(1.0), Value((-1.05)), made(SHAPE(2146), {TX(1376), Value(1.0), Value(0.0)})}; invoke(t218351, NM(425), SITE(137087), t218352, uint32_t(3)); }); });
}
}
return undefined;
}
// function 116768
Value w15201(const Call& c) { (void)c;     Value a2_91355 = c[0]; Value e_91356 = c[1]; 
return add(a2_91355, element(e_91356, 1.0));
}
// FOUNTAIN 117176
Value w15211(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91387 = c[0]; Value w_91388 = c[1]; 
(void)({ const Value t218506 = B14_91387; ({ const Value t218507[] = {listed({listed({Value(((-num(w_91388)) / 2.0)), Value(0.0)}), listed({Value((((-num(w_91388)) / 2.0) - 0.2)), Value(0.6)}), listed({Value(((num(w_91388) / 2.0) + 0.2)), Value(0.6)}), listed({Value((num(w_91388) / 2.0)), Value(0.0)})}), element(G.STONE3_3631, 2.0)}; invoke(t218506, NM(562), SITE(137198), t218507, uint32_t(2)); }); });
(void)({ const Value t218508 = B14_91387; ({ const Value t218509[] = {Value(((-num(w_91388)) / 2.0)), Value(0.5), w_91388, Value(0.16), ({ const Value t218510 = B14_91387; ({ const Value t218511[] = {listed({Value(140.0), Value(206.0), Value(226.0)}), Value(0.9), Value(0.7)}; invoke(t218510, NM(220), SITE(137199), t218511, uint32_t(3)); }); }), Value(0.0)}; invoke(t218508, NM(476), SITE(137200), t218509, uint32_t(6)); }); });
(void)({ const Value t218512 = B14_91387; ({ const Value t218513[] = {listed({listed({Value((-0.3)), Value(0.6)}), listed({Value((-0.16)), Value(2.0)}), listed({Value(0.16), Value(2.0)}), listed({Value(0.3), Value(0.6)})}), element(G.STONE3_3631, 1.0)}; invoke(t218512, NM(562), SITE(137201), t218513, uint32_t(2)); }); });
(void)({ const Value t218514 = B14_91387; ({ const Value t218515[] = {Value((-1.1)), Value(1.9), Value(2.2), Value(0.18), element(G.STONE3_3631, 1.0)}; invoke(t218514, NM(476), SITE(137202), t218515, uint32_t(5)); }); });
return undefined;
}
// f3 120809
Value f15390(Value q2_92199, Value T6_92197) { 
return ({ const Value t220610 = T6_92197; ({ const Value t220611[] = {q2_92199}; invoke(t220610, NM(559), SITE(138429), t220611, uint32_t(1)); }); });
}
Value w15390(const Call& c) { (void)c; const Value T6_92197 = c.fn->held_()[0]; return Value(f15390(c[0], T6_92197)); }
// stroll 121178
Value w15422(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92429 = c[0]; Value q2_92430 = c[1]; Value T6_92431 = c[2]; 
const Value t221249 = q2_92430; needObject(t221249); Value r4_92432 = get(t221249, NM(61), SITE(138788)); double v_92433 = 0.95; double half6_92434 = (14.0 + (12.0 * num(({ const Value t221250[] = {Value(2.0)}; call(r4_92432, undefined, t221250, uint32_t(1)); })))); const Value t221254 = listOf(({ const Value t221251[] = {({ Value t221253 = get(K2_92429, NM(502), SITE(138789)); add(t221253, Value((300.0 * num(({ const Value t221252[] = {Value(1.0)}; call(r4_92432, undefined, t221252, uint32_t(1)); }))))); }), Value(v_92433), Value(half6_92434)}; call(G.turn2_3841, undefined, t221251, uint32_t(3)); })); Value u_92435 = element(t221254, 0.0); Value dir_92436 = element(t221254, 1.0); double id_92437 = ((num(get(q2_92430, NM(495), SITE(138790))) * 7.0) + 5.0); Value kind3_92438 = ({ Value t221257 = G.STROLL_3846; element(t221257, std::floor(({ Value t221256 = ({ const Value t221255[] = {Value(3.0)}; call(r4_92432, undefined, t221255, uint32_t(1)); }); (num(t221256) * num(lengthOf(G.STROLL_3846, SITE(138791)))); }))); }); double k_92439 = (less(({ const Value t221258[] = {Value(4.0)}; call(r4_92432, undefined, t221258, uint32_t(1)); }), Value(0.2), 0) ? 0.7 : 0.0); Value X_92440 = add(get(q2_92430, NM(103), SITE(138792)), u_92435); Value D11_92441 = add(X_92440, Value((num(dir_92436) * (1.15 + (0.25 * std::sin(((num(get(K2_92429, NM(502), SITE(138793))) * 0.5) + id_92437))))))); double eat_92442 = (num(({ const Value t221259[] = {Value(std::sin(((num(get(K2_92429, NM(502), SITE(138794))) * 0.31) + id_92437))), Value(0.55), Value(0.8)}; call(G.ease_267, undefined, t221259, uint32_t(3)); })) * 0.8); Value P15_92443 = ({ const Value t221260 = element(G.PACE_2169, kind3_92438); truthy(t221260) ? t221260 : Value((num(get(element(G.BEASTS_1948, kind3_92438), NM(227), SITE(138795))) * 0.85)); }); double m3_92444 = ({ Value t221262 = get(K2_92429, NM(116), SITE(138796)); (num(t221262) / num(({ Value t221261 = get(q2_92430, NM(493), SITE(138797)); add(t221261, get(K2_92429, NM(587), SITE(138798))); }))); });
(void)({ const Value t221263[] = {K2_92429, X_92440, get(q2_92430, NM(493), SITE(138799)), made(SHAPE(2198), {dir_92436, Value(id_92437), ({ const double t221264 = k_92439; truthy(t221264) ? Value(t221264) : ({ 0.0; undefined; }); }), Value(({ double t221266 = (((num(get(K2_92429, NM(502), SITE(138800))) * v_92433) / 0.72) * M_PI); (t221266 / ({ const double t221265 = k_92439; truthy(t221265) ? t221265 : 1.0; })); }))})}; call(G.who_3848, undefined, t221263, uint32_t(4)); });
if (less(({ const Value t221267[] = {Value(5.0)}; call(r4_92432, undefined, t221267, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t221268[] = {K2_92429, Value((num(X_92440) - (num(dir_92436) * 1.1))), add(get(q2_92430, NM(493), SITE(138801)), Value(0.3)), made(SHAPE(2199), {dir_92436, Value((id_92437 + 1.0)), Value(((((num(get(K2_92429, NM(502), SITE(138802))) * v_92433) / 0.72) * M_PI) + 1.0))})}; call(G.who_3848, undefined, t221268, uint32_t(4)); });
}
(void)({ double t221270 = (num(get(q2_92430, NM(493), SITE(138803))) - 0.1); f3694(K2_92429, D11_92441, t221270, kind3_92438, id_92437, made(SHAPE(2200), {dir_92436, Value(({ double t221269 = ((num(get(K2_92429, NM(502), SITE(138804))) * v_92433) / num(P15_92443)); (t221269 * G.TAU53_3826); })), Value(eat_92442)})); });
const Value t221271 = K2_92429; needObject(t221271); Value c2_92446 = get(t221271, NM(186), SITE(138805)); Value a2_92447 = listed({({ Value t221274 = ({ const Value t221272 = K2_92429; ({ const Value t221273[] = {X_92440, get(q2_92430, NM(493), SITE(138806))}; invoke(t221272, NM(592), SITE(138807), t221273, uint32_t(2)); }); }); add(t221274, Value(((num(dir_92436) * 0.14) * m3_92444))); }), Value(({ Value t221276 = f15423(X_92440, K2_92429, q2_92430); (num(t221276) - ((0.86 * m3_92444) * ({ const double t221275 = k_92439; truthy(t221275) ? t221275 : 1.0; }))); }))}); Value b_92448 = listed({({ Value t221279 = ({ const Value t221277 = K2_92429; ({ const Value t221278[] = {D11_92441, get(q2_92430, NM(493), SITE(138808))}; invoke(t221277, NM(592), SITE(138809), t221278, uint32_t(2)); }); }); add(t221279, Value(((num(dir_92436) * 0.12) * m3_92444))); }), Value(({ Value t221280 = f15423(D11_92441, K2_92429, q2_92430); (num(t221280) - ((num(get(element(G.BEASTS_1948, kind3_92438), NM(227), SITE(138810))) * 0.8) * m3_92444)); }))});
(void)({ const Value t221281 = c2_92446; invoke(t221281, NM(119), SITE(138811), nullptr, uint32_t(0)); });
(void)({ const Value t221282 = c2_92446; ({ Arr* t221283 = array(1); spread(t221283, a2_92447); const Value t221283r = invoke(t221282, NM(326), SITE(138812), t221283->a, uint32_t(t221283->n)); keep(t221283); t221283r; }); });
(void)({ const Value t221284 = c2_92446; ({ Arr* t221285 = array(3); t221285->push(Value((num(({ Value t221286 = element(a2_92447, 0.0); add(t221286, element(b_92448, 0.0)); })) / 2.0))); t221285->push(Value((({ Value t221287 = element(a2_92447, 1.0); Jmax(num(t221287), num(element(b_92448, 1.0))); }) + (0.08 * m3_92444)))); spread(t221285, b_92448); const Value t221285r = invoke(t221284, NM(327), SITE(138813), t221285->a, uint32_t(t221285->n)); keep(t221285); t221285r; }); });
(void)({ const Value t221294 = ({ const Value t221288 = K2_92429; ({ const Value t221289[] = {({ const Value t221290 = K2_92429; ({ const Value t221291[] = {({ const Value t221292 = get(K2_92429, NM(207), SITE(138814)); ({ const Value t221293[] = {listed({Value(200.0), Value(90.0), Value(66.0)})}; invoke(t221292, NM(193), SITE(138815), t221293, uint32_t(1)); }); }), get(get(K2_92429, NM(207), SITE(138816)), NM(104), SITE(138817)), Value(0.2)}; invoke(t221290, NM(556), SITE(138818), t221291, uint32_t(3)); }); })}; invoke(t221288, NM(555), SITE(138819), t221289, uint32_t(1)); }); }); set(c2_92446, NM(289), t221294, SITE(138820)); t221294; });
(void)({ const double t221295 = Jmax(0.9, (0.02 * m3_92444)); set(c2_92446, NM(290), Value(t221295), SITE(138821)); t221295; });
(void)({ const Value t221296 = c2_92446; invoke(t221296, NM(291), SITE(138822), nullptr, uint32_t(0)); });
(void)({ T6_92431; undefined; });
return undefined;
}
// chaRow 122062
Value w15527(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92966 = c[0]; 
Value l_92967 = listed({listed({Value((-0.54)), Value(0.0)})}); double n3_92968 = (5.0 + Jmod(num(s2_92966), 3.0)); double p_92969 = (3.0 * num(({ const Value t222280[] = {s2_92966, Value(7.0)}; call(G.hash_268, undefined, t222280, uint32_t(2)); })));
{ double i_92970 = 0.0;
for (; (i_92970 <= 44.0); (i_92970 = (i_92970 + 1.0))) {
{
double a2_92971 = (M_PI * (1.0 - (i_92970 / 44.0))); double k_92972 = ({ double t222283 = ((0.92 + (0.08 * std::fabs(std::sin(((n3_92968 * a2_92971) + p_92969))))) + (0.035 * (num(({ const Value t222282[] = {s2_92966, Value(i_92970)}; call(G.hash_268, undefined, t222282, uint32_t(2)); })) - 0.5))); (t222283 + (truthy(double(i32(i_92970) & i32(1.0))) ? 0.012 : (-0.012))); }); double q2_92973 = std::cos(a2_92971);
(void)({ const Value t222284 = l_92967; ({ const Value t222285[] = {listed({Value((((Jsign(q2_92973) * Jpow(std::fabs(q2_92973), 0.85)) * 0.72) * k_92972)), Value((0.02 + ((0.84 * Jpow(std::sin(a2_92971), 0.72)) * k_92972)))})}; invoke(t222284, NM(2), SITE(139348), t222285, uint32_t(1)); }); });
}
} }
(void)({ const Value t222286 = l_92967; ({ const Value t222287[] = {listed({Value(0.54), Value(0.0)})}; invoke(t222286, NM(2), SITE(139349), t222287, uint32_t(1)); }); });
return l_92967;
}
// tex 122696
Value w15566(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93171 = c[0]; Value kind3_93172 = c[1]; Value px3_93173 = c[2]; 
Value key7_93174 = ({ Value t222628 = add(kind3_93172, px3_93173); add(t222628, Value(equal(get(get(K2_93171, NM(186), SITE(139509)), NM(522), SITE(139510)), Value(true)))); });
if (isIn(key7_93174, G.TEX_3967)) {
return element(G.TEX_3967, key7_93174);
}
Value o_93175 = ({ const Value t222629[] = {Value((16.0 * num(px3_93173))), Value((32.0 * num(px3_93173)))}; call(G.can3_3968, undefined, t222629, uint32_t(2)); }); Value g_93176 = ({ Value t222631; t222631 = ({ const Value t222632 = o_93175; if (t222632.none()) goto L222630; const Value t222633 = get(t222632, NM(43), SITE(139511)); if (t222633.none()) goto L222630; ({ const Value t222634[] = {TX(20)}; call(t222633, t222632, t222634, uint32_t(1)); }); }); L222630: t222631; });
if ((!truthy(g_93176) || !truthy(get(get(K2_93171, NM(186), SITE(139512)), NM(3246), SITE(139513))))) {
return ({ const Value t222635 = null; put(G.TEX_3967, key7_93174, t222635); t222635; });
}

{ double e_93181 = 0.0;
for (; (e_93181 < 32.0); (e_93181 = (e_93181 + 1.0))) {
{ double k_93182 = 0.0;
for (; (k_93182 < 16.0); (k_93182 = (k_93182 + 1.0))) {
{
Value v_93183 = ({ double t222638 = e_93181; f15567(t222638, k_93182, 1.0); }); double x_93184 = (k_93182 * num(px3_93173)); double y_93185 = (e_93181 * num(px3_93173));
if (equal(kind3_93172, TX(2396))) {
{
(void)({ const Value t222639 = glue({TX(218), Value(double(i32((30.0 + (40.0 * num(v_93183)))) | i32(0.0))), TX(1), Value(double(i32((42.0 + (40.0 * num(v_93183)))) | i32(0.0))), TX(1), Value(double(i32((56.0 + (40.0 * num(v_93183)))) | i32(0.0))), TX(2790)}); set(g_93176, NM(27), t222639, SITE(139514)); t222639; });
(void)({ const Value t222640 = g_93176; ({ const Value t222641[] = {Value((x_93184 + (num(px3_93173) * 0.2))), Value((y_93185 + (num(px3_93173) * 0.24))), Value((num(px3_93173) * 0.6)), Value((num(px3_93173) * 0.54))}; invoke(t222640, NM(46), SITE(139515), t222641, uint32_t(4)); }); });
}
} else {
if (equal(kind3_93172, TX(2397))) {
{
(void)({ const Value t222642 = glue({TX(218), Value(double(i32((34.0 + (34.0 * num(v_93183)))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (34.0 * num(v_93183)))) | i32(0.0))), TX(1), Value(double(i32((62.0 + (34.0 * num(v_93183)))) | i32(0.0))), TX(13664)}); set(g_93176, NM(27), t222642, SITE(139516)); t222642; });
(void)({ const Value t222643 = g_93176; ({ const Value t222644[] = {Value(x_93184), Value((y_93185 + (num(px3_93173) * 0.3))), px3_93173, Value((num(px3_93173) * 0.5))}; invoke(t222643, NM(46), SITE(139517), t222644, uint32_t(4)); }); });
if (less(px3_93173, Value(7.0), 1)) {
{
(void)({ const Value t222645 = TX(13665); set(g_93176, NM(27), t222645, SITE(139518)); t222645; });
(void)({ const Value t222646 = g_93176; ({ const Value t222647[] = {Value(x_93184), Value((y_93185 + (num(px3_93173) * 0.3))), Value((num(px3_93173) * 0.06)), Value((num(px3_93173) * 0.5))}; invoke(t222646, NM(46), SITE(139519), t222647, uint32_t(4)); }); });
}
}
}
} else {
if (equal(kind3_93172, TX(2395))) {
{
(void)({ const Value t222648 = (less(v_93183, Value(0.5), 0) ? glue({TX(13666), Value((0.05 + (0.2 * num(v_93183)))), TX(22)}) : glue({TX(13667), Value((0.12 * (num(v_93183) - 0.5))), TX(22)})); set(g_93176, NM(27), t222648, SITE(139520)); t222648; });
(void)({ const Value t222649 = g_93176; ({ const Value t222650[] = {Value(x_93184), Value(y_93185), px3_93173, px3_93173}; invoke(t222649, NM(46), SITE(139521), t222650, uint32_t(4)); }); });
(void)({ const Value t222651 = TX(13668); set(g_93176, NM(27), t222651, SITE(139522)); t222651; });
(void)({ const Value t222652 = g_93176; ({ const Value t222653[] = {Value(x_93184), Value(y_93185), Value(Jmax(0.6, (num(px3_93173) * 0.07))), px3_93173}; invoke(t222652, NM(46), SITE(139523), t222653, uint32_t(4)); }); });
(void)({ const Value t222654 = g_93176; ({ const Value t222655[] = {Value(x_93184), Value((y_93185 + (num(px3_93173) * 0.82))), px3_93173, Value((num(px3_93173) * 0.18))}; invoke(t222654, NM(46), SITE(139524), t222655, uint32_t(4)); }); });
}
} else {
if (equal(kind3_93172, TX(2398))) {
{
(void)({ const Value t222656 = TX(13669); set(g_93176, NM(27), t222656, SITE(139525)); t222656; });
(void)({ const Value t222657 = g_93176; ({ const Value t222658[] = {Value((x_93184 + (num(px3_93173) * 0.05))), Value((y_93185 + (num(px3_93173) * 0.1))), Value((num(px3_93173) * 0.9)), Value((num(px3_93173) * 0.5))}; invoke(t222657, NM(46), SITE(139526), t222658, uint32_t(4)); }); });
(void)({ const Value t222659 = glue({TX(218), Value(double(i32((200.0 + (40.0 * num(v_93183)))) | i32(0.0))), TX(1), Value(double(i32((196.0 + (40.0 * num(v_93183)))) | i32(0.0))), TX(1), Value(double(i32((186.0 + (40.0 * num(v_93183)))) | i32(0.0))), TX(467)}); set(g_93176, NM(27), t222659, SITE(139527)); t222659; });
(void)({ const Value t222660 = g_93176; ({ const Value t222661[] = {Value((x_93184 + (num(px3_93173) * 0.02))), Value((y_93185 + (num(px3_93173) * 0.56))), Value((num(px3_93173) * 0.96)), Value((num(px3_93173) * 0.3))}; invoke(t222660, NM(46), SITE(139528), t222661, uint32_t(4)); }); });
if (less(v_93183, Value(0.16), 0)) {
{
(void)({ const Value t222663 = ({ Value t222662 = listed({TX(13670), TX(13671), TX(13672)}); element(t222662, Jmod(k_93182, 3.0)); }); set(g_93176, NM(27), t222663, SITE(139529)); t222663; });
(void)({ const Value t222664 = g_93176; ({ const Value t222665[] = {Value((x_93184 + (num(px3_93173) * 0.2))), Value((y_93185 + (num(px3_93173) * 0.5))), Value((num(px3_93173) * 0.5)), Value((num(px3_93173) * 0.24))}; invoke(t222664, NM(46), SITE(139530), t222665, uint32_t(4)); }); });
}
}
}
}
}
}
}
}
} }
} }
return ({ Value t222669 = G.TEX_3967; ({ const Value t222668 = ({ const Value t222666 = get(K2_93171, NM(186), SITE(139531)); ({ const Value t222667[] = {o_93175, TX(12328)}; invoke(t222666, NM(3246), SITE(139532), t222667, uint32_t(2)); }); }); put(t222669, key7_93174, t222668); t222668; }); });
}
// pencil 123123
Value w15577(const Call& c) { Globals& G = *now_; (void)c;     Value l_93261 = restArgs(c, 0); 
return ({ Arr* t222767 = array(3); t222767->push(TX(4934)); t222767->push(G.pencil__7902); spread(t222767, l_93261); const Value t222767r = call(G.whole_3962, undefined, t222767->a, uint32_t(t222767->n)); keep(t222767); t222767r; });
}
// lattice2 123866
Value w15609(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93349 = c[0]; Value P15_93350 = c[1]; Value a2_93351 = c[2]; Value b_93352 = c[3]; Value w_93353 = c[4]; Value h4_93354 = c[5]; Value wood5_93355 = c[6]; Value s2_93356 = c[7]; Value t222856 = c[8]; if (t222856.undef()) t222856 = Value(0.16); Value step5_93357 = t222856; 
Value on14_93358 = ({ const Value t222857[] = {K2_93349, ({ const Value t222858[] = {s2_93356, Value(5.0)}; call(G.hash_268, undefined, t222858, uint32_t(2)); }), Value(0.4)}; call(G.windows2_3905, undefined, t222857, uint32_t(3)); });
(void)({ const Value t222859 = P15_93350; ({ const Value t222860[] = {a2_93351, b_93352, w_93353, h4_93354, ({ const Value t222861 = K2_93349; ({ const Value t222862[] = {({ const Value t222863 = K2_93349; ({ const Value t222864[] = {({ const Value t222865 = get(K2_93349, NM(207), SITE(139611)); ({ const Value t222866[] = {listed({Value(64.0), Value(52.0), Value(44.0)})}; invoke(t222865, NM(193), SITE(139612), t222866, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(116.0)}), Value((0.8 * num(on14_93358)))}; invoke(t222863, NM(556), SITE(139613), t222864, uint32_t(3)); }); })}; invoke(t222861, NM(555), SITE(139614), t222862, uint32_t(1)); }); })}; invoke(t222859, NM(476), SITE(139615), t222860, uint32_t(5)); }); });
Value l_93359 = Value(array()); double n3_93360 = Jmax(4.0, ({ double t222867 = Jround((num(w_93353) / num(step5_93357))); Jmin(t222867, Jround(((num(w_93353) * num(get(P15_93350, NM(302), SITE(139616)))) / 2.6))); }));
{ double e_93361 = 0.0;
for (; (e_93361 <= n3_93360); (e_93361 = (e_93361 + 1.0))) {
(void)({ const Value t222869 = l_93359; ({ const Value t222870[] = {listed({listed({add(a2_93351, Value(((num(w_93353) * e_93361) / n3_93360))), b_93352}), listed({add(a2_93351, Value(((num(w_93353) * e_93361) / n3_93360))), add(b_93352, h4_93354)})})}; invoke(t222869, NM(2), SITE(139617), t222870, uint32_t(1)); }); });
} }
(void)({ const Value t222871 = l_93359; ({ const Value t222872[] = {listed({listed({a2_93351, add(b_93352, Value((num(h4_93354) * 0.6)))}), listed({add(a2_93351, w_93353), add(b_93352, Value((num(h4_93354) * 0.6)))})})}; invoke(t222871, NM(2), SITE(139618), t222872, uint32_t(1)); }); });
(void)({ const Value t222873 = P15_93350; ({ const Value t222874[] = {l_93359, wood5_93355, Value(Jmax(0.7, (0.06 * num(get(P15_93350, NM(302), SITE(139619))))))}; invoke(t222873, NM(210), SITE(139620), t222874, uint32_t(3)); }); });
return undefined;
}
// crows 126408
Value w15778(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94551 = c[0]; Value q2_94552 = c[1]; Value T6_94553 = c[2]; 
Value P15_94554 = ({ const Value t226167[] = {K2_94551, T6_94553}; call(G.at11_4051, undefined, t226167, uint32_t(2)); }); double n3_94555 = (3.0 + double(i32((num(({ const Value t226168 = T6_94553; ({ const Value t226169[] = {Value(1.0)}; invoke(t226168, NM(61), SITE(141343), t226169, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value f3_94556 = ({ const Value t226171 = ({ const Value t226170[] = {K2_94551}; call(G.near6_3171, undefined, t226170, uint32_t(1)); }); ({ const Value t226172[] = {listed({Value(38.0), Value(40.0), Value(48.0)})}; call(t226171, undefined, t226172, uint32_t(1)); }); });
{ double e_94557 = 0.0;
for (; (e_94557 < n3_94555); (e_94557 = (e_94557 + 1.0))) {
{
Value u_94558 = ({ double t226175 = (num(get(K2_94551, NM(502), SITE(141344))) * 0.13); add(Value(t226175), ({ const Value t226174[] = {get(q2_94552, NM(495), SITE(141345)), Value(e_94557)}; call(G.hash_268, undefined, t226174, uint32_t(2)); })); }); double hop2_94559 = (Jpow(Jmax(0.0, std::sin(((num(u_94558) * G.TAU54_3883) * 3.0))), 8.0) * 0.16);
(void)({ const Value t226176[] = {P15_94554, Value((((num(({ const Value t226177[] = {get(q2_94552, NM(495), SITE(141346)), Value(e_94557), Value(2.0)}; call(G.hash_268, undefined, t226177, uint32_t(3)); })) - 0.5) * 9.0) + (1.4 * std::sin(num(u_94558))))), Value((less(({ const Value t226178[] = {get(q2_94552, NM(495), SITE(141347)), Value(e_94557), Value(3.0)}; call(G.hash_268, undefined, t226178, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0))), f3_94556, Value(hop2_94559)}; call(G.crowBird_4066, undefined, t226176, uint32_t(5)); });
}
} }
return undefined;
}
// one11 126707
Value f15814(Value X_94784, Value d_94785, Value u_94786, Value K2_94780, Value q2_94781, Value T6_94782) { Globals& G = *now_; 
Value P15_94787 = ({ const Value t226874[] = {K2_94780, ({ const Value t226875 = K2_94780; ({ const Value t226876[] = {X_94784, get(q2_94781, NM(493), SITE(141772))}; invoke(t226875, NM(592), SITE(141773), t226876, uint32_t(2)); }); }), ({ const Value t226877 = K2_94780; ({ const Value t226878[] = {({ const Value t226879 = get(K2_94780, NM(500), SITE(141774)); ({ const Value t226880[] = {X_94784}; invoke(t226879, NM(42), SITE(141775), t226880, uint32_t(1)); }); }), get(q2_94781, NM(493), SITE(141776))}; invoke(t226877, NM(593), SITE(141777), t226878, uint32_t(2)); }); }), get(T6_94782, NM(302), SITE(141778)), get(T6_94782, NM(190), SITE(141779)), d_94785}; call(G.pen6_3895, undefined, t226874, uint32_t(6)); }); Value f3_94788 = ({ const Value t226881[] = {K2_94780}; call(G.near6_3171, undefined, t226881, uint32_t(1)); }); const Value t226882 = K2_94780; needObject(t226882); Value c2_94789 = get(t226882, NM(186), SITE(141780));
(void)({ const double t226883 = 0.9; set(c2_94789, NM(290), Value(t226883), SITE(141781)); t226883; });
(void)({ const Value t226884 = P15_94787; ({ const Value t226885[] = {listed({listed({Value((-1.5)), Value(0.8)}), listed({Value((-1.6)), Value(1.4), Value((-1.5)), Value(1.9)}), listed({Value((-1.0)), Value(2.5), Value((-0.4)), Value(2.2)}), listed({Value((-0.7)), Value(1.9), Value((-1.1)), Value(1.5)}), listed({Value((-1.0)), Value(1.1), Value((-0.3)), Value(0.9)}), listed({Value((-0.2)), Value(0.6)}), listed({Value((-1.4)), Value(0.6)})}), ({ const Value t226886[] = {listed({Value(40.0), Value(38.0), Value(42.0)})}; call(f3_94788, undefined, t226886, uint32_t(1)); })}; invoke(t226884, NM(747), SITE(141782), t226885, uint32_t(2)); }); });
(void)({ const Value t226887 = P15_94787; ({ const Value t226888[] = {Value((-1.1)), Value(0.95), Value(0.9), Value(0.22), ({ const Value t226889[] = {listed({Value(176.0), Value(44.0), Value(48.0)})}; call(f3_94788, undefined, t226889, uint32_t(1)); })}; invoke(t226887, NM(476), SITE(141783), t226888, uint32_t(5)); }); });
(void)({ const Value t226890 = get(K2_94780, NM(186), SITE(141784)); invoke(t226890, NM(35), SITE(141785), nullptr, uint32_t(0)); });
(void)({ const Value t226891 = get(K2_94780, NM(186), SITE(141786)); ({ const Value t226892[] = {Value(0.0), Value(((-0.5) * num(get(T6_94782, NM(302), SITE(141787)))))}; invoke(t226891, NM(187), SITE(141788), t226892, uint32_t(2)); }); });
(void)({ const Value t226893 = K2_94780; ({ const Value t226894[] = {Value((num(X_94784) - (num(d_94785) * 0.62))), get(q2_94781, NM(493), SITE(141789)), ({ Obj* t226895 = object(5); copyInto(t226895, ({ const Value t226896 = K2_94780; ({ const Value t226897[] = {get(q2_94781, NM(495), SITE(141790))}; invoke(t226896, NM(631), SITE(141791), t226897, uint32_t(1)); }); })); t226895->put(NM(460), ({ const Value t226898[] = {({ Value t226900 = G.SILK2_4053; element(t226900, ({ const Value t226899[] = {get(q2_94781, NM(495), SITE(141792)), Value(6.0)}; call(G.mod2_3958, undefined, t226899, uint32_t(2)); })); })}; call(G.hex7_4052, undefined, t226898, uint32_t(1)); })); t226895->put(NM(258), ({ const Value t226901[] = {({ Value t226903 = G.SILK2_4053; element(t226903, ({ const Value t226902[] = {get(q2_94781, NM(495), SITE(141793)), Value(6.0)}; call(G.mod2_3958, undefined, t226902, uint32_t(2)); })); })}; call(G.hex7_4052, undefined, t226901, uint32_t(1)); })); t226895->put(NM(361), TX(1320)); t226895->put(NM(370), d_94785); Value{t226895}; })}; invoke(t226893, NM(505), SITE(141794), t226894, uint32_t(3)); }); });
(void)({ const Value t226904 = get(K2_94780, NM(186), SITE(141795)); invoke(t226904, NM(40), SITE(141796), nullptr, uint32_t(0)); });
(void)({ const Value t226906 = ({ const Value t226905[] = {listed({Value(50.0), Value(44.0), Value(42.0)})}; call(f3_94788, undefined, t226905, uint32_t(1)); }); set(c2_94789, NM(289), t226906, SITE(141797)); t226906; });
(void)({ const double t226907 = Jmax(1.2, (0.07 * num(get(P15_94787, NM(302), SITE(141798))))); set(c2_94789, NM(290), Value(t226907), SITE(141799)); t226907; });
(void)({ const Value t226908 = c2_94789; invoke(t226908, NM(119), SITE(141800), nullptr, uint32_t(0)); });
(void)({ const Value t226909 = c2_94789; ({ const Value t226910[] = {({ const Value t226911 = P15_94787; ({ const Value t226912[] = {Value((-0.85))}; invoke(t226911, NM(477), SITE(141801), t226912, uint32_t(1)); }); }), ({ const Value t226913 = P15_94787; ({ const Value t226914[] = {Value(0.55)}; invoke(t226913, NM(560), SITE(141802), t226914, uint32_t(1)); }); }), Value((0.55 * num(get(P15_94787, NM(302), SITE(141803))))), Value(0.0), Value(G.TAU54_3883)}; invoke(t226909, NM(275), SITE(141804), t226910, uint32_t(5)); }); });
{ double e_94790 = 0.0;
for (; (e_94790 < 4.0); (e_94790 = (e_94790 + 1.0))) {
{
double a2_94791 = ({ double t226916 = ((num(u_94786) / 0.55) * num(d_94785)); (t226916 + ((e_94790 * M_PI) / 4.0)); });
(void)({ const Value t226917 = c2_94789; ({ const Value t226918[] = {({ Value t226921 = ({ const Value t226919 = P15_94787; ({ const Value t226920[] = {Value((-0.85))}; invoke(t226919, NM(477), SITE(141805), t226920, uint32_t(1)); }); }); add(t226921, Value(((std::cos(a2_94791) * 0.55) * num(get(P15_94787, NM(302), SITE(141806)))))); }), ({ Value t226924 = ({ const Value t226922 = P15_94787; ({ const Value t226923[] = {Value(0.55)}; invoke(t226922, NM(560), SITE(141807), t226923, uint32_t(1)); }); }); add(t226924, Value(((std::sin(a2_94791) * 0.55) * num(get(P15_94787, NM(302), SITE(141808)))))); })}; invoke(t226917, NM(326), SITE(141809), t226918, uint32_t(2)); }); });
(void)({ const Value t226925 = c2_94789; ({ const Value t226926[] = {Value(({ Value t226929 = ({ const Value t226927 = P15_94787; ({ const Value t226928[] = {Value((-0.85))}; invoke(t226927, NM(477), SITE(141810), t226928, uint32_t(1)); }); }); (num(t226929) - ((std::cos(a2_94791) * 0.55) * num(get(P15_94787, NM(302), SITE(141811))))); })), Value(({ Value t226932 = ({ const Value t226930 = P15_94787; ({ const Value t226931[] = {Value(0.55)}; invoke(t226930, NM(560), SITE(141812), t226931, uint32_t(1)); }); }); (num(t226932) - ((std::sin(a2_94791) * 0.55) * num(get(P15_94787, NM(302), SITE(141813))))); }))}; invoke(t226925, NM(276), SITE(141814), t226926, uint32_t(2)); }); });
}
} }
(void)({ const Value t226933 = c2_94789; invoke(t226933, NM(291), SITE(141815), nullptr, uint32_t(0)); });
(void)({ const Value t226934 = P15_94787; ({ const Value t226935[] = {listed({listed({listed({Value((-0.6)), Value(0.7)}), listed({Value(1.2), Value(0.95)})})}), ({ const Value t226936[] = {listed({Value(90.0), Value(60.0), Value(44.0)})}; call(f3_94788, undefined, t226936, uint32_t(1)); }), Value(1.8)}; invoke(t226934, NM(210), SITE(141816), t226935, uint32_t(3)); }); });
(void)({ const Value t226937 = K2_94780; ({ const Value t226938[] = {add(X_94784, Value((num(d_94785) * 1.2))), get(q2_94781, NM(493), SITE(141817)), ({ Obj* t226939 = object(8); copyInto(t226939, ({ const Value t226940 = K2_94780; ({ const Value t226941[] = {add(get(q2_94781, NM(495), SITE(141818)), Value(1.0))}; invoke(t226940, NM(631), SITE(141819), t226941, uint32_t(1)); }); })); t226939->put(NM(460), TX(13790)); t226939->put(NM(258), TX(12898)); t226939->put(NM(297), Value(2.0)); t226939->put(NM(469), TX(13791)); t226939->put(NM(370), d_94785); t226939->put(NM(496), Value(((num(u_94786) / 0.9) * M_PI))); t226939->put(NM(617), Value(1.0)); Value{t226939}; })}; invoke(t226937, NM(505), SITE(141820), t226938, uint32_t(3)); }); });
return undefined;
}
Value w15814(const Call& c) { (void)c; const Value K2_94780 = c.fn->held_()[0]; const Value q2_94781 = c.fn->held_()[1]; const Value T6_94782 = c.fn->held_()[2]; return Value(f15814(c[0], c[1], c[2], K2_94780, q2_94781, T6_94782)); }
// function 129013
Value w16022(const Call& c) { (void)c; Value self = c.self;    Value n3_95763 = c[0]; Value s2_95764 = c[1]; 
Value Z7_95765 = row({30000.0, 15000.0, 7500.0, 3600.0, 1800.0, 900.0, 480.0, 260.0, 150.0, 95.0, 68.0, 53.0}); Value id_95766 = ({ Value t228976 = add(n3_95763, TX(67)); add(t228976, Value(Jround((num(s2_95764) / 100.0)))); });
if (({ Value t228977 = get(self, NM(3388), SITE(143078)); !equal(t228977, Value(Jround((num(s2_95764) / 100.0)))); })) {
{
(void)({ const double t228978 = Jround((num(s2_95764) / 100.0)); set(self, NM(3388), Value(t228978), SITE(143079)); t228978; });
(void)({ const Value t228979 = Value(object()); set(self, NM(3389), t228979, SITE(143080)); t228979; });
(void)({ const Value t228980 = self; ({ const Value t228981[] = {get(self, NM(256), SITE(143081)), Value(600.0), Value(300.0), made(SHAPE(2242), {s2_95764, Value(3.0), Value(1.0)}), Value(function(w16023, "", 1, {Z7_95765, self}, 2))}; invoke(t228980, NM(2040), SITE(143082), t228981, uint32_t(5)); }); });
}
}
(void)({ id_95766; undefined; });
return element(get(self, NM(3389), SITE(143083)), n3_95763);
}
// place9 131647
Value f16191(Value X_96655, Value h4_96646, Value o_96647, Value l_96645, Value T6_96648, Value k_96652, Value E2_96649) { Globals& G = *now_; 
double n3_96656 = std::floor((num(X_96655) / 100.0)); Value H7_96657 = ({ const Value t230246 = h4_96646; ({ const Value t230247[] = {Value(n3_96656)}; invoke(t230246, NM(75), SITE(143867), t230247, uint32_t(1)); }); }); Value O2_96658 = ({ const Value t230248 = o_96647; ({ const Value t230249[] = {Value(n3_96656)}; invoke(t230248, NM(75), SITE(143868), t230249, uint32_t(1)); }); });
if ((((!truthy(H7_96657) || !truthy(O2_96658)) || less(X_96655, get(l_96645, NM(123), SITE(143869)), 0)) || less(X_96655, get(l_96645, NM(428), SITE(143870)), 1))) {
return null;
}
double u_96659 = ({ double t230250 = (num(X_96655) - (n3_96656 * 100.0)); (t230250 / G.PACE3_4326); }); double i_96660 = Jmin((num(lengthOf(H7_96657, SITE(143871))) - 2.0), std::floor(u_96659)); Value p_96661 = ({ const Value t230251 = T6_96648; ({ const Value t230252[] = {X_96655, Value(object())}; invoke(t230251, NM(81), SITE(143872), t230252, uint32_t(2)); }); }); Value b_96662 = ({ const Value t230253 = T6_96648; ({ const Value t230254[] = {p_96661, X_96655, Value(({ Value t230256 = ({ const Value t230255[] = {element(O2_96658, i_96660), element(O2_96658, (i_96660 + 1.0)), Value((u_96659 - i_96660))}; call(G.mix3_265, undefined, t230255, uint32_t(3)); }); (num(t230256) - num(element(get(l_96645, NM(1556), SITE(143873)), k_96652))); }))}; invoke(t230253, NM(2454), SITE(143874), t230254, uint32_t(3)); }); });
return listed({Value(({ Value t230258 = ({ Value t230257 = get(p_96661, NM(7), SITE(143875)); add(t230257, element(b_96662, 0.0)); }); (num(t230258) - num(element(E2_96649, 0.0))); })), Value(({ Value t230260 = ({ const Value t230259[] = {element(H7_96657, i_96660), element(H7_96657, (i_96660 + 1.0)), Value((u_96659 - i_96660))}; call(G.mix3_265, undefined, t230259, uint32_t(3)); }); (num(t230260) - num(element(E2_96649, 1.0))); })), Value(({ Value t230262 = ({ Value t230261 = get(p_96661, NM(493), SITE(143876)); add(t230261, element(b_96662, 1.0)); }); (num(t230262) - num(element(E2_96649, 2.0))); }))});
}
// wagon 131663
Value w16193(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_96667 = c[0]; Value j_96668 = c[1]; Value n3_96669 = c[2]; Value f3_96670 = c[3]; Value b_96671 = c[4]; Value r4_96672 = c[5]; Value far8_96673 = c[6]; Value seed2_96674 = c[7]; 
Value L5_96675 = get(self, NM(207), SITE(143877)); Value d_96676 = listed({Value(({ Value t230263 = element(f3_96670, 0.0); (num(t230263) - num(element(b_96671, 0.0))); })), Value(({ Value t230264 = element(f3_96670, 1.0); (num(t230264) - num(element(b_96671, 1.0))); })), Value(({ Value t230265 = element(f3_96670, 2.0); (num(t230265) - num(element(b_96671, 2.0))); }))}); double len3_96677 = ({ const double t230267 = ({ Value t230266 = element(d_96676, 0.0); Jhypot(num(t230266), num(element(d_96676, 2.0))); }); truthy(t230267) ? t230267 : 1.0; }); Value U2_96678 = ({ const Value t230268 = d_96676; ({ const Value t230269[] = {Value(function(w16194, "", 1, {Value(len3_96677)}, 2))}; invoke(t230268, NM(16), SITE(143878), t230269, uint32_t(1)); }); }); Value V5_96679 = listed({Value((-num(element(U2_96678, 2.0)))), Value(0.0), element(U2_96678, 0.0)}); Value m3_96680 = ({ const Value t230270 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t230271[] = {Value(function(w16195, "", 1, {f3_96670, b_96671}, 2))}; invoke(t230270, NM(16), SITE(143879), t230271, uint32_t(1)); }); }); double h4_96681 = (len3_96677 / 2.0); double near15_96683 = ((({ double t230274 = ({ Value t230272 = element(m3_96680, 0.0); (num(t230272) * num(element(V5_96679, 0.0))); }); (t230274 + ({ Value t230273 = element(m3_96680, 2.0); (num(t230273) * num(element(V5_96679, 2.0))); })); }) < 0.0) ? 1.0 : (-1.0)); double back6_96684 = ((({ double t230277 = ({ Value t230275 = element(m3_96680, 0.0); (num(t230275) * num(element(U2_96678, 0.0))); }); (t230277 + ({ Value t230276 = element(m3_96680, 2.0); (num(t230276) * num(element(U2_96678, 2.0))); })); }) > 0.0) ? (-1.0) : 1.0); Value dim15_96686 = get(self, NM(65), SITE(143880));

Value glass3_96690 = (less(dim15_96686, Value(0.3), 1) ? ({ const Value t230278[] = {G.GLASS10_4331, listed({Value(255.0), Value(226.0), Value(170.0)}), dim15_96686}; call(G.mix33_4328, undefined, t230278, uint32_t(3)); }) : G.GLASS10_4331); double gk_96691 = (less(dim15_96686, Value(0.3), 1) ? 2.0 : 3.0);
Value lamp8_96693 = Value(function(w16203, "lamp8", 2, {dim15_96686, m3_96680, U2_96678, V5_96679, self}, 2));

bool first4_96695 = equal(j_96668, Value(0.0)); bool last4_96696 = equal(j_96668, Value((num(n3_96669) - 1.0)));
(void)f16201(h4_96681, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
if (equal(what_96667, TX(13828))) {
{
double w2_96750 = 1.68; double N8_96751 = 13.0;
if ((first4_96695 || last4_96696)) {
{
double g_96752 = (first4_96695 ? 1.0 : (-1.0));
(void)f16204(g_96752, N8_96751, 1.1, 4.5, w2_96750, G.WHITE26_4322, h4_96681, L5_96675, near15_96683, back6_96684, m3_96680, U2_96678, V5_96679);
(void)f16200(((g_96752 > 0.0) ? (-h4_96681) : ((-h4_96681) + N8_96751)), ((g_96752 > 0.0) ? (h4_96681 - N8_96751) : h4_96681), 0.9, 4.5, w2_96750, G.WHITE26_4322, undefined, back6_96684, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
(void)f16199(Value(((g_96752 > 0.0) ? (-h4_96681) : ((-h4_96681) + (N8_96751 * 0.3)))), Value(((g_96752 > 0.0) ? (h4_96681 - (N8_96751 * 0.3)) : h4_96681)), 1.5, 2.0, w2_96750, listed({Value(32.0), Value(72.0), Value(160.0)}), 3.0, 0.02, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
(void)f16202(((g_96752 > 0.0) ? ((-h4_96681) + 2.0) : (((-h4_96681) + N8_96751) + 1.0)), ((g_96752 > 0.0) ? ((h4_96681 - N8_96751) - 1.0) : (h4_96681 - 2.0)), 2.6, 3.4, w2_96750, 1.4, 0.8, far8_96673, glass3_96690, gk_96691, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
(void)({ const Value t230279 = L5_96675; ({ const Value t230280[] = {f16196(Value((g_96752 * (h4_96681 - (N8_96751 * 0.5)))), Value(3.5), Value((-1.0)), m3_96680, U2_96678, V5_96679), f16196(Value((g_96752 * (h4_96681 - (N8_96751 * 0.5)))), Value(3.5), Value(1.0), m3_96680, U2_96678, V5_96679), f16196(Value((g_96752 * (h4_96681 - (N8_96751 * 0.72)))), Value(4.15), Value(1.0), m3_96680, U2_96678, V5_96679), f16196(Value((g_96752 * (h4_96681 - (N8_96751 * 0.72)))), Value(4.15), Value((-1.0)), m3_96680, U2_96678, V5_96679), G.GLASS10_4331, Value(3.0)}; invoke(t230279, NM(1749), SITE(143881), t230280, uint32_t(6)); }); });
(void)({ const Value t230281[] = {Value((g_96752 * h4_96681)), Value(1.7)}; call(lamp8_96693, undefined, t230281, uint32_t(2)); });
}
} else {
{
(void)f16200((-h4_96681), h4_96681, 0.9, 4.5, w2_96750, G.WHITE26_4322, undefined, back6_96684, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
(void)f16199(Value((-h4_96681)), Value(h4_96681), 1.5, 2.0, w2_96750, listed({Value(32.0), Value(72.0), Value(160.0)}), 3.0, 0.02, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
(void)f16202(((-h4_96681) + 2.0), (h4_96681 - 2.0), 2.6, 3.4, w2_96750, 1.4, 0.8, far8_96673, glass3_96690, gk_96691, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
}
}
return undefined;
}
}
if (equal(what_96667, TX(13827))) {
{
double w2_96753 = 1.42; Value c3_96754 = get(self, NM(417), SITE(143882)); Value body3_96755 = listed({Value(206.0), Value(210.0), Value(212.0)});
(void)f16200((-h4_96681), h4_96681, 0.55, 3.42, w2_96753, body3_96755, listed({Value(170.0), Value(176.0), Value(178.0)}), back6_96684, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
(void)f16199(Value((-h4_96681)), Value(h4_96681), 2.95, 3.28, w2_96753, c3_96754, 3.0, 0.02, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
if ((std::fabs(num(far8_96673)) > 500.0)) {
(void)f16199(Value(((-h4_96681) + 1.0)), Value((h4_96681 - 1.0)), 1.75, 2.7, w2_96753, ({ const Value t230282[] = {glass3_96690, body3_96755, Value(0.4)}; call(G.mix33_4328, undefined, t230282, uint32_t(3)); }), gk_96691, 0.02, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
} else {
{ double e_96756 = 0.0;
for (; (e_96756 < 4.0); (e_96756 = (e_96756 + 1.0))) {
{
double a2_96757 = (((-h4_96681) + 1.42) + (e_96756 * 4.95));
(void)f16199(Value(a2_96757), Value((a2_96757 + 1.48)), 0.7, 1.55, w2_96753, c3_96754, 3.0, 0.02, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
for (Walk t230284(listed({Value((a2_96757 + 0.08)), Value((a2_96757 + 0.8))})); t230284.next();) { Value u_96758 = t230284.now();
(void)f16199(u_96758, add(u_96758, Value(0.6)), 1.65, 2.75, w2_96753, glass3_96690, gk_96691, 0.02, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
}
(void)f16199(Value((a2_96757 + 2.1)), Value((a2_96757 + 4.1)), 1.67, 2.72, w2_96753, glass3_96690, gk_96691, 0.02, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
}
} }
}
if (((first4_96695 && (back6_96684 > 0.0)) || (last4_96696 && (back6_96684 < 0.0)))) {
{
double u_96759 = (back6_96684 * h4_96681);
for (Walk t230285(listed({listed({Value(0.55), Value(3.42), Value(w2_96753), c3_96754, Value(3.0), Value(0.02)}), listed({Value(1.6), Value(3.0), Value(1.15), listed({Value(34.0), Value(38.0), Value(44.0)}), Value(3.0), Value(0.05)})})); t230285.next();) { const Value t230286 = listOf(t230285.now()); Value y02_96760 = element(t230286, 0.0); Value y12_96761 = element(t230286, 1.0); Value v_96762 = element(t230286, 2.0); Value q2_96763 = element(t230286, 3.0); Value z_96764 = element(t230286, 4.0); Value e_96765 = element(t230286, 5.0);
(void)({ const Value t230287 = L5_96675; ({ const Value t230288[] = {({ double t230289 = (u_96759 + (back6_96684 * num(e_96765))); f16196(Value(t230289), y02_96760, Value((-num(v_96762))), m3_96680, U2_96678, V5_96679); }), f16196(Value((u_96759 + (back6_96684 * num(e_96765)))), y02_96760, v_96762, m3_96680, U2_96678, V5_96679), f16196(Value((u_96759 + (back6_96684 * num(e_96765)))), y12_96761, v_96762, m3_96680, U2_96678, V5_96679), ({ double t230290 = (u_96759 + (back6_96684 * num(e_96765))); f16196(Value(t230290), y12_96761, Value((-num(v_96762))), m3_96680, U2_96678, V5_96679); }), q2_96763, z_96764}; invoke(t230287, NM(1749), SITE(143883), t230288, uint32_t(6)); }); });
}
}
}
if (first4_96695) {
(void)({ const Value t230291[] = {Value(h4_96681), Value(1.2)}; call(lamp8_96693, undefined, t230291, uint32_t(2)); });
}
if (last4_96696) {
(void)({ const Value t230292[] = {Value((-h4_96681)), Value(1.2)}; call(lamp8_96693, undefined, t230292, uint32_t(2)); });
}
return undefined;
}
}
if (equal(what_96667, TX(12615))) {
{
double engines_96766 = (2.0 + double(i32((num(({ const Value t230293[] = {Value(5.0)}; call(r4_96672, undefined, t230293, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value kind3_96767 = (less(({ const Value t230295[] = {Value(6.0)}; call(r4_96672, undefined, t230295, uint32_t(1)); }), Value(0.6), 0) ? TX(71) : (less(({ const Value t230294[] = {Value(6.0)}; call(r4_96672, undefined, t230294, uint32_t(1)); }), Value(0.8), 0) ? TX(12533) : TX(12534))); double w2_96768 = 1.5;
if (less(j_96668, Value(engines_96766), 0)) {
{
Value c3_96769 = listed({Value(196.0), Value(104.0), Value(48.0)});
(void)f16200((-h4_96681), (h4_96681 - 0.3), 1.0, 1.9, w2_96768, listed({Value(48.0), Value(46.0), Value(48.0)}), undefined, back6_96684, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
(void)f16200(((-h4_96681) + 0.6), (h4_96681 - 4.8), 1.9, 4.3, 1.15, c3_96769, undefined, back6_96684, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
(void)f16200((h4_96681 - 4.6), (h4_96681 - 2.0), 1.9, 4.8, w2_96768, c3_96769, undefined, back6_96684, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
(void)f16200((h4_96681 - 2.0), (h4_96681 - 0.5), 1.9, 3.0, 1.0, c3_96769, undefined, back6_96684, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
(void)f16199(Value((h4_96681 - 4.0)), Value((h4_96681 - 2.6)), 3.4, 4.3, w2_96768, G.GLASS10_4331, 3.0, 0.02, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
if (first4_96695) {
(void)({ const Value t230296[] = {Value(h4_96681), Value(3.2)}; call(lamp8_96693, undefined, t230296, uint32_t(2)); });
}
return undefined;
}
}
if ((equal(kind3_96767, TX(71)) || (Jmod(num(j_96668), 9.0) < 3.0))) {
{
(void)f16200((-h4_96681), h4_96681, 0.9, 1.25, 1.3, G.DARK9_4321, undefined, back6_96684, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
Value a2_96770 = ({ const Value t230297[] = {add(Value(10.0), j_96668)}; call(r4_96672, undefined, t230297, uint32_t(1)); });
(void)f16200(((-h4_96681) + 0.7), (h4_96681 - 0.7), 1.25, 3.95, 1.3, ({ Value t230299 = G.BOX4_4329; element(t230299, double(i32((num(({ const Value t230298[] = {add(Value(20.0), j_96668)}; call(r4_96672, undefined, t230298, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), undefined, back6_96684, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
if (less(a2_96770, Value(0.16), 3)) {
{
double q2_96771 = (less(a2_96770, Value(0.4), 0) ? 2.6 : 0.0);
(void)f16200((((-h4_96681) + 0.7) + q2_96771), ((h4_96681 - 0.7) - q2_96771), 3.98, 6.7, 1.3, ({ Value t230301 = G.BOX4_4329; element(t230301, double(i32((num(({ const Value t230300[] = {add(Value(60.0), j_96668)}; call(r4_96672, undefined, t230300, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), undefined, back6_96684, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
}
}
}
} else {
if (equal(kind3_96767, TX(12533))) {
{
Value c3_96772 = ({ Value t230302 = G.BOX4_4329; element(t230302, (truthy(Jmod(num(j_96668), 5.0)) ? 6.0 : 4.0)); });
(void)f16200((-h4_96681), h4_96681, 0.9, 1.2, 1.2, G.DARK9_4321, undefined, back6_96684, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
{ double e_96774 = 0.0;
for (; (e_96774 < 5.0); (e_96774 = (e_96774 + 1.0))) {
{
const Value t230304 = listOf(f16205(e_96774)); Value v0_96776 = element(t230304, 0.0); Value y02_96777 = element(t230304, 1.0); const Value t230305 = listOf(f16205((e_96774 + 1.0))); Value v1_96778 = element(t230305, 0.0); Value y12_96779 = element(t230305, 1.0);
(void)({ const Value t230306 = L5_96675; ({ const Value t230307[] = {f16196(Value(((-h4_96681) + 1.0)), y02_96777, Value((near15_96683 * num(v0_96776))), m3_96680, U2_96678, V5_96679), f16196(Value((h4_96681 - 1.0)), y02_96777, Value((near15_96683 * num(v0_96776))), m3_96680, U2_96678, V5_96679), f16196(Value((h4_96681 - 1.0)), y12_96779, Value((near15_96683 * num(v1_96778))), m3_96680, U2_96678, V5_96679), f16196(Value(((-h4_96681) + 1.0)), y12_96779, Value((near15_96683 * num(v1_96778))), m3_96680, U2_96678, V5_96679), f16197(c3_96772, (0.78 + (0.1 * e_96774))), Value(3.0)}; invoke(t230306, NM(1749), SITE(143884), t230307, uint32_t(6)); }); });
}
} }
double u_96773 = (back6_96684 * (h4_96681 - 1.0));
{ double e_96781 = 0.0;
for (; (e_96781 < 8.0); (e_96781 = (e_96781 + 1.0))) {
{
double q2_96782 = ((e_96781 * M_PI) / 4.0); double q1_96783 = (q2_96782 + (M_PI / 4.0));
(void)({ const Value t230309 = L5_96675; ({ const Value t230310[] = {f16196(Value(u_96773), Value(2.8), Value(0.0), m3_96680, U2_96678, V5_96679), f16196(Value(u_96773), Value((2.8 + (1.5 * std::sin(q2_96782)))), Value((1.5 * std::cos(q2_96782))), m3_96680, U2_96678, V5_96679), f16196(Value(u_96773), Value((2.8 + (1.5 * std::sin(q1_96783)))), Value((1.5 * std::cos(q1_96783))), m3_96680, U2_96678, V5_96679), f16196(Value(u_96773), Value(2.8), Value(0.0), m3_96680, U2_96678, V5_96679), f16197(c3_96772, 0.75), Value(3.0)}; invoke(t230309, NM(1749), SITE(143885), t230310, uint32_t(6)); }); });
}
} }
(void)f16200((-1.0), 1.0, 4.2, 4.8, 0.6, G.DARK9_4321, undefined, back6_96684, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
}
} else {
{
Value c3_96784 = ({ Value t230311 = G.BOX4_4329; element(t230311, (truthy(Jmod(num(j_96668), 4.0)) ? 4.0 : 5.0)); });
(void)f16200(((-h4_96681) + 0.4), (h4_96681 - 0.4), 2.0, 4.6, w2_96768, c3_96784, listed({Value(58.0), Value(54.0), Value(52.0)}), back6_96684, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
(void)f16199(Value(((-h4_96681) + 3.0)), Value((h4_96681 - 3.0)), 1.0, 2.0, 1.1, f16197(c3_96784, 0.7), MISSING, MISSING, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
}
}
}
return undefined;
}
}
if (equal(what_96667, TX(13829))) {
{
double w2_96785 = 1.45;
if (first4_96695) {
{
Value c3_96786 = listed({Value(176.0), Value(62.0), Value(50.0)});
(void)f16200((-h4_96681), (h4_96681 - 3.0), 1.0, 4.1, w2_96785, c3_96786, listed({Value(92.0), Value(60.0), Value(54.0)}), back6_96684, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
(void)f16204(1.0, 3.0, 2.2, 4.1, w2_96785, c3_96786, h4_96681, L5_96675, near15_96683, back6_96684, m3_96680, U2_96678, V5_96679);
(void)f16199(Value((-h4_96681)), Value((h4_96681 - 0.4)), 1.6, 2.1, w2_96785, listed({Value(222.0), Value(186.0), Value(84.0)}), 3.0, 0.02, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
(void)f16199(Value((h4_96681 - 3.6)), Value((h4_96681 - 2.2)), 2.9, 3.7, w2_96785, G.GLASS10_4331, 3.0, 0.03, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
(void)({ const Value t230312[] = {Value(h4_96681), Value(2.2)}; call(lamp8_96693, undefined, t230312, uint32_t(2)); });
return undefined;
}
}
(void)({ Value t230313 = listed({Value(54.0), Value(86.0), Value(140.0)}); f16200((-h4_96681), h4_96681, 1.0, 3.9, w2_96785, t230313, listed({Value(74.0), Value(76.0), Value(78.0)}), back6_96684, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679); });
(void)f16199(Value((-h4_96681)), Value(h4_96681), 2.05, 3.15, w2_96785, listed({Value(206.0), Value(204.0), Value(192.0)}), 3.0, 0.015, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
(void)f16199(Value((-h4_96681)), Value(h4_96681), 1.25, 1.5, w2_96785, listed({Value(176.0), Value(62.0), Value(50.0)}), 3.0, 0.015, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
(void)f16202(((-h4_96681) + 1.4), (h4_96681 - 1.2), 2.2, 3.0, w2_96785, 2.24, 1.35, far8_96673, glass3_96690, gk_96691, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
if (last4_96696) {
(void)({ const Value t230314[] = {Value((-h4_96681)), Value(1.6)}; call(lamp8_96693, undefined, t230314, uint32_t(2)); });
}
return undefined;
}
}
if (equal(what_96667, TX(2389))) {
{
double w2_96787 = 1.42; Value c3_96788 = ({ Value t230315 = G.LOCAL_4330; element(t230315, double(i32(Jmod((Jmod(num(seed2_96674), 4.0) + 4.0), 4.0)) | i32(0.0))); });
(void)f16200((-h4_96681), h4_96681, 0.9, 3.8, w2_96787, c3_96788, listed({Value(150.0), Value(154.0), Value(156.0)}), back6_96684, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
(void)f16199(Value((-h4_96681)), Value(h4_96681), 1.95, 3.15, w2_96787, listed({Value(240.0), Value(232.0), Value(208.0)}), 3.0, 0.015, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
(void)f16202(((-h4_96681) + 1.6), (h4_96681 - 1.4), 2.1, 3.0, w2_96787, 2.0, 1.5, far8_96673, glass3_96690, gk_96691, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
double u_96789 = (back6_96684 * h4_96681);
(void)({ const Value t230316 = L5_96675; ({ const Value t230317[] = {f16196(Value((u_96789 + (back6_96684 * 0.03))), Value(2.2), Value((-1.0)), m3_96680, U2_96678, V5_96679), f16196(Value((u_96789 + (back6_96684 * 0.03))), Value(2.2), Value(1.0), m3_96680, U2_96678, V5_96679), f16196(Value((u_96789 + (back6_96684 * 0.03))), Value(3.1), Value(1.0), m3_96680, U2_96678, V5_96679), f16196(Value((u_96789 + (back6_96684 * 0.03))), Value(3.1), Value((-1.0)), m3_96680, U2_96678, V5_96679), glass3_96690, Value(gk_96691)}; invoke(t230316, NM(1749), SITE(143886), t230317, uint32_t(6)); }); });
if (first4_96695) {
(void)({ const Value t230318[] = {Value(h4_96681), Value(1.7)}; call(lamp8_96693, undefined, t230318, uint32_t(2)); });
}
if (last4_96696) {
(void)({ const Value t230319[] = {Value((-h4_96681)), Value(1.7)}; call(lamp8_96693, undefined, t230319, uint32_t(2)); });
}
return undefined;
}
}
bool red_96697 = equal(what_96667, TX(12393)); double w_96698 = (red_96697 ? 1.32 : 1.48); Value c2_96699 = (red_96697 ? listed({Value(190.0), Value(44.0), Value(38.0)}) : listed({Value(176.0), Value(62.0), Value(52.0)}));
if ((first4_96695 && !red_96697)) {
{
(void)f16204(1.0, 7.0, 1.4, 4.1, w_96698, c2_96699, h4_96681, L5_96675, near15_96683, back6_96684, m3_96680, U2_96678, V5_96679);
(void)f16200((-h4_96681), (h4_96681 - 7.0), 1.0, 4.1, w_96698, c2_96699, listed({Value(120.0), Value(116.0), Value(114.0)}), back6_96684, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
(void)({ const Value t230320 = L5_96675; ({ const Value t230321[] = {f16196(Value((h4_96681 - 3.4)), Value(3.05), Value((-1.1)), m3_96680, U2_96678, V5_96679), f16196(Value((h4_96681 - 3.4)), Value(3.05), Value(1.1), m3_96680, U2_96678, V5_96679), f16196(Value((h4_96681 - 5.0)), Value(3.75), Value(1.1), m3_96680, U2_96678, V5_96679), f16196(Value((h4_96681 - 5.0)), Value(3.75), Value((-1.1)), m3_96680, U2_96678, V5_96679), G.GLASS10_4331, Value(3.0)}; invoke(t230320, NM(1749), SITE(143887), t230321, uint32_t(6)); }); });
}
} else {
(void)f16200((-h4_96681), h4_96681, 1.0, (red_96697 ? 3.7 : 4.1), w_96698, c2_96699, listed({Value(122.0), Value(118.0), Value(116.0)}), back6_96684, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
}
(void)f16199(Value((-h4_96681)), Value(((first4_96695 && !red_96697) ? (h4_96681 - 3.0) : h4_96681)), 1.05, 1.45, w_96698, f16197(c2_96699, 0.72), 3.0, 0.015, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
(void)f16202(((-h4_96681) + 1.2), (first4_96695 ? (h4_96681 - (red_96697 ? 5.0 : 8.0)) : (h4_96681 - 1.0)), 2.2, 3.15, w_96698, (red_96697 ? 2.1 : 2.4), (red_96697 ? 1.5 : 1.8), far8_96673, glass3_96690, gk_96691, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
if (first4_96695) {
(void)({ const Value t230322[] = {Value(h4_96681), Value(1.8)}; call(lamp8_96693, undefined, t230322, uint32_t(2)); });
}
if (last4_96696) {
(void)({ const Value t230323[] = {Value((-h4_96681)), Value(1.8)}; call(lamp8_96693, undefined, t230323, uint32_t(2)); });
}
return undefined;
}
// nose 132801
Value w16246(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96974 = c[0]; Value d_96975 = c[1]; Value c2_96976 = c[2]; Value t230622 = c[3]; if (t230622.undef()) t230622 = Value(0.0); Value h4_96977 = t230622; 
(void)({ const Value t230623 = self; ({ const Value t230624[] = {add(X_96974, Value(1.2)), d_96975}; invoke(t230623, NM(81), SITE(144060), t230624, uint32_t(2)); }); });
double w_96978 = 1.76; Value x_96979 = add(X_96974, Value(0.35)); Value D11_96980 = add(d_96975, Value(4.2)); double T6_96981 = (less(h4_96977, Value(0.4), 0) ? 1.62 : 1.4); bool on14_96982 = less(h4_96977, Value(0.5), 0);
(void)({ const Value t230625 = self; ({ const Value t230626[] = {x_96979, add(x_96979, Value(w_96978)), d_96975, D11_96980, Value(0.28), Value(0.82), c2_96976}; invoke(t230625, NM(476), SITE(144061), t230626, uint32_t(7)); }); });
(void)({ const Value t230627 = self; ({ const Value t230628[] = {listed({listed({add(x_96979, Value(0.1)), Value(0.82), add(d_96975, Value((on14_96982 ? 0.5 : 1.1)))}), listed({Value((num(add(x_96979, Value(w_96978))) - 0.1)), Value(0.82), add(d_96975, Value((on14_96982 ? 0.5 : 1.1)))}), listed({Value((num(add(x_96979, Value(w_96978))) - 0.24)), Value(T6_96981), add(d_96975, Value((on14_96982 ? 0.95 : 1.9)))}), listed({add(x_96979, Value(0.24)), Value(T6_96981), add(d_96975, Value((on14_96982 ? 0.95 : 1.9)))})}), get(G.C2_4379, NM(228), SITE(144062))}; invoke(t230627, NM(169), SITE(144063), t230628, uint32_t(2)); }); });
(void)({ const Value t230629 = self; ({ const Value t230630[] = {add(x_96979, Value(0.24)), Value((num(add(x_96979, Value(w_96978))) - 0.24)), add(d_96975, Value((on14_96982 ? 0.95 : 1.9))), Value((num(D11_96980) - 1.0)), Value(T6_96981), Value(T6_96981), ({ const Value t230631[] = {c2_96976, Value(1.05)}; call(G.dim10_4378, undefined, t230631, uint32_t(2)); })}; invoke(t230629, NM(700), SITE(144064), t230630, uint32_t(7)); }); });
for (Walk t230632(listed({listed({add(x_96979, Value(0.1)), Value(0.7)}), listed({Value((num(add(x_96979, Value(w_96978))) - 0.1)), Value(0.78)})})); t230632.next();) { const Value t230633 = listOf(t230632.now()); Value q2_96983 = element(t230633, 0.0); Value f3_96984 = element(t230633, 1.0);
(void)({ const Value t230634 = self; ({ const Value t230635[] = {listed({listed({q2_96983, Value(0.82), add(d_96975, Value(0.6))}), listed({q2_96983, Value(0.82), Value((num(D11_96980) - 0.4))}), listed({add(q2_96983, Value((less(f3_96984, Value(0.75), 0) ? 0.14 : (-0.14)))), Value(T6_96981), Value((num(D11_96980) - 1.0))}), listed({add(q2_96983, Value((less(f3_96984, Value(0.75), 0) ? 0.14 : (-0.14)))), Value(T6_96981), add(d_96975, Value(1.4))})}), ({ const Value t230636[] = {get(G.C2_4379, NM(228), SITE(144065)), f3_96984}; call(G.dim10_4378, undefined, t230636, uint32_t(2)); })}; invoke(t230634, NM(169), SITE(144066), t230635, uint32_t(2)); }); });
}
for (Walk t230637(listed({Value(0.08), Value((w_96978 - 0.42))})); t230637.next();) { Value q2_96985 = t230637.now();
(void)({ const Value t230638 = self; ({ const Value t230639[] = {add(x_96979, q2_96985), add(add(x_96979, q2_96985), Value(0.34)), Value(0.52), Value(0.66), Value((num(d_96975) - 0.015)), (on14_96982 ? listed({Value(136.0), Value(40.0), Value(34.0)}) : listed({Value(186.0), Value(190.0), Value(184.0)}))}; invoke(t230638, NM(621), SITE(144067), t230639, uint32_t(6)); }); });
}
(void)({ const Value t230640 = self; ({ const Value t230641[] = {Value((num(add(x_96979, Value((w_96978 / 2.0)))) - 0.26)), add(add(x_96979, Value((w_96978 / 2.0))), Value(0.26)), Value(0.42), Value(0.54), Value((num(d_96975) - 0.015)), listed({Value(206.0), Value(204.0), Value(190.0)})}; invoke(t230640, NM(621), SITE(144068), t230641, uint32_t(6)); }); });
for (Walk t230642(listed({Value(0.06), Value((w_96978 - 0.28))})); t230642.next();) { Value q2_96986 = t230642.now();
(void)({ const Value t230643 = self; ({ const Value t230644[] = {add(x_96979, q2_96986), add(add(x_96979, q2_96986), Value(0.22)), Value(0.0), Value(0.3), add(d_96975, Value(0.1)), get(G.C2_4379, NM(979), SITE(144069))}; invoke(t230643, NM(621), SITE(144070), t230644, uint32_t(6)); }); });
}
(void)({ const Value t230645 = self; ({ const Value t230646[] = {Value((num(x_96979) - 0.01)), add(d_96975, Value(0.5)), add(d_96975, Value(1.1)), Value(0.0), Value(0.6), get(G.C2_4379, NM(979), SITE(144071))}; invoke(t230645, NM(271), SITE(144072), t230646, uint32_t(6)); }); });
(void)({ const Value t230647 = self; ({ const Value t230648[] = {Value((num(x_96979) - 0.01)), Value((num(D11_96980) - 1.2)), Value((num(D11_96980) - 0.6)), Value(0.0), Value(0.6), get(G.C2_4379, NM(979), SITE(144073))}; invoke(t230647, NM(271), SITE(144074), t230648, uint32_t(6)); }); });
(void)({ const Value t230649 = self; ({ const Value t230650[] = {add(add(x_96979, Value(w_96978)), Value(0.01)), add(d_96975, Value(0.5)), add(d_96975, Value(1.1)), Value(0.0), Value(0.6), get(G.C2_4379, NM(979), SITE(144075))}; invoke(t230649, NM(271), SITE(144076), t230650, uint32_t(6)); }); });
(void)({ const Value t230651 = self; ({ const Value t230652[] = {add(add(x_96979, Value(w_96978)), Value(0.01)), Value((num(D11_96980) - 1.2)), Value((num(D11_96980) - 0.6)), Value(0.0), Value(0.6), get(G.C2_4379, NM(979), SITE(144077))}; invoke(t230651, NM(271), SITE(144078), t230652, uint32_t(6)); }); });
return undefined;
}
// P15 133118
Value f16279(double t_97244, double q2_97245, Value y_97246, Value X_97231, Value d_97232) { 
return listed({add(X_97231, Value((std::cos(t_97244) * q2_97245))), y_97246, add(d_97232, Value((std::sin(t_97244) * q2_97245)))});
}
// add11 135764
Value f16456(Value d_98195, double i_98196, Value q2_98197, Value h4_98198, Value col_98199, double sway2_98200, Value w_98145, Value s2_98166, Value side8_98164, Value all6_98155, Value bay4_98182, Value cut3_98181, Value sc_98139, Value out10_98140, Box* p_98180) { Globals& G = *now_; if (missing(sway2_98200)) sway2_98200 = 1.0; 
if (!truthy(q2_98197)) {
return undefined;
}
Value e_98201 = f16455(d_98195, (num(({ const Value t233757[] = {get(w_98145, NM(492), SITE(145713)), Value((6100.0 + i_98196)), s2_98166, side8_98164}; call(G.hash_268, undefined, t233757, uint32_t(4)); })) - 0.5), bay4_98182, cut3_98181, side8_98164, sc_98139, s2_98166, out10_98140, p_98180);
if (truthy(e_98201)) {
(void)({ const Value t233758 = all6_98155; ({ const Value t233759[] = {listed({s2_98166, d_98195, e_98201, q2_98197, h4_98198, col_98199, Value(sway2_98200), Value(less(({ const Value t233760[] = {get(w_98145, NM(492), SITE(145714)), Value((6120.0 + i_98196)), s2_98166}; call(G.hash_268, undefined, t233760, uint32_t(3)); }), Value(0.5), 0))})}; invoke(t233758, NM(2), SITE(145715), t233759, uint32_t(1)); }); });
}
return undefined;
}
// closed 135905
Value w16472(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_98286 = c[0]; Value b_98287 = c[1]; 
return ({ const Value t233852 = ({ const Value t233851[] = {get(self, NM(4), SITE(145792)), a2_98286, b_98287}; call(G.locksNear_3590, undefined, t233851, uint32_t(3)); }); ({ const Value t233853[] = {Value(function(w16473, "", 1, {}, 2))}; invoke(t233852, NM(16), SITE(145793), t233853, uint32_t(1)); }); });
}
// veil 136051
Value w16503(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_98438 = c[0]; Value b_98439 = c[1]; Value c2_98440 = c[2]; Value d_98441 = c[3]; Value col_98442 = c[4]; Value ka_98443 = c[5]; Value t234060 = c[6]; if (t234060.undef()) t234060 = ka_98443; Value kb_98444 = t234060; Value t234061 = c[7]; if (t234061.undef()) t234061 = kb_98444; Value kc_98445 = t234061; Value t234062 = c[8]; if (t234062.undef()) t234062 = ka_98443; Value kd_98446 = t234062; 
Value q2_98447 = Value(function(w16504, "q2", 2, {col_98442, self}, 2));
(void)({ const Value t234063[] = {a2_98438, ka_98443}; call(q2_98447, undefined, t234063, uint32_t(2)); });
(void)({ const Value t234064[] = {b_98439, kb_98444}; call(q2_98447, undefined, t234064, uint32_t(2)); });
(void)({ const Value t234065[] = {c2_98440, kc_98445}; call(q2_98447, undefined, t234065, uint32_t(2)); });
(void)({ const Value t234066[] = {a2_98438, ka_98443}; call(q2_98447, undefined, t234066, uint32_t(2)); });
(void)({ const Value t234067[] = {c2_98440, kc_98445}; call(q2_98447, undefined, t234067, uint32_t(2)); });
(void)({ const Value t234068[] = {d_98441, kd_98446}; call(q2_98447, undefined, t234068, uint32_t(2)); });
return undefined;
}
// hoop 136129
Value f16532(double s2_98538, double wide4_98539, double d_98540, Value q2_98541, Value side8_98542, double kind3_98543, Value F6_98470, double N8_98483, Value L5_98469, Value pt_98471, Value A3_98481) { if (missing(kind3_98543)) kind3_98543 = 18.0; 
Value f3_98544 = ({ const Value t234230[] = {Value(s2_98538)}; call(F6_98470, undefined, t234230, uint32_t(1)); }); Value g_98545 = ({ const Value t234231[] = {Value((s2_98538 + wide4_98539))}; call(F6_98470, undefined, t234231, uint32_t(1)); }); Value h4_98546 = add(get(f3_98544, NM(1788), SITE(146066)), Value(1.4));
{ double j_98547 = 0.0;
for (; (j_98547 < N8_98483); (j_98547 = (j_98547 + 1.0))) {
{
double u_98548 = (j_98547 / N8_98483); double v_98549 = ((j_98547 + 1.0) / N8_98483);
(void)({ const Value t234233 = L5_98469; ({ const Value t234234[] = {f16513(f3_98544, Value(u_98548), Value(d_98540), pt_98471, A3_98481), f16513(g_98545, Value(u_98548), Value(d_98540), pt_98471, A3_98481), f16513(g_98545, Value(v_98549), Value(d_98540), pt_98471, A3_98481), f16513(f3_98544, Value(v_98549), Value(d_98540), pt_98471, A3_98481), q2_98541, Value(kind3_98543)}; invoke(t234233, NM(1749), SITE(146067), t234234, uint32_t(6)); }); });
if (truthy(side8_98542)) {
(void)({ const Value t234235 = L5_98469; ({ const Value t234236[] = {f16513(f3_98544, Value(u_98548), Value(0.0), pt_98471, A3_98481), f16513(f3_98544, Value(u_98548), Value(d_98540), pt_98471, A3_98481), f16513(f3_98544, Value(v_98549), Value(d_98540), pt_98471, A3_98481), f16513(f3_98544, Value(v_98549), Value(0.0), pt_98471, A3_98481), side8_98542, Value(kind3_98543)}; invoke(t234235, NM(1749), SITE(146068), t234236, uint32_t(6)); }); });
}
}
} }
for (Walk t234237(listed({listed({Value((-8.3)), Value(1.0)}), listed({h4_98546, Value((-1.0))})})); t234237.next();) { const Value t234238 = listOf(t234237.now()); Value o_98550 = element(t234238, 0.0); Value i_98551 = element(t234238, 1.0);
{
(void)({ const Value t234239 = L5_98469; ({ const Value t234240[] = {({ const Value t234241[] = {f3_98544, add(o_98550, Value((num(i_98551) * d_98540))), Value(0.2)}; call(pt_98471, undefined, t234241, uint32_t(3)); }), ({ const Value t234242[] = {g_98545, add(o_98550, Value((num(i_98551) * d_98540))), Value(0.2)}; call(pt_98471, undefined, t234242, uint32_t(3)); }), ({ const Value t234243[] = {g_98545, add(o_98550, Value((num(i_98551) * d_98540))), Value(3.2)}; call(pt_98471, undefined, t234243, uint32_t(3)); }), ({ const Value t234244[] = {f3_98544, add(o_98550, Value((num(i_98551) * d_98540))), Value(3.2)}; call(pt_98471, undefined, t234244, uint32_t(3)); }), q2_98541, Value(kind3_98543)}; invoke(t234239, NM(1749), SITE(146069), t234240, uint32_t(6)); }); });
if (truthy(side8_98542)) {
(void)({ const Value t234245 = L5_98469; ({ const Value t234246[] = {({ const Value t234247[] = {f3_98544, o_98550, Value(0.2)}; call(pt_98471, undefined, t234247, uint32_t(3)); }), ({ const Value t234248[] = {f3_98544, add(o_98550, Value((num(i_98551) * d_98540))), Value(0.2)}; call(pt_98471, undefined, t234248, uint32_t(3)); }), ({ const Value t234249[] = {f3_98544, add(o_98550, Value((num(i_98551) * d_98540))), Value(3.2)}; call(pt_98471, undefined, t234249, uint32_t(3)); }), ({ const Value t234250[] = {f3_98544, o_98550, Value(3.2)}; call(pt_98471, undefined, t234250, uint32_t(3)); }), side8_98542, Value(kind3_98543)}; invoke(t234245, NM(1749), SITE(146070), t234246, uint32_t(6)); }); });
}
}
}
return undefined;
}
// hall 136176
Value w16534(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_98270 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_98571 = c[0]; Value t_98572 = c[1]; Value h4_98573 = c[2]; Value a2_98574 = c[3]; Value b_98575 = c[4]; 
const Value t234251 = k_98571; needObject(t234251); Value sc_98576 = get(t234251, NM(1245), SITE(146071)); Value L5_98577 = get(t234251, NM(207), SITE(146072)); Value F6_98578 = get(t234251, NM(586), SITE(146073)); Value pt_98579 = get(t234251, NM(3429), SITE(146074)); Value band7_98580 = get(t234251, NM(417), SITE(146075)); Value across4_98581 = get(t234251, NM(497), SITE(146076)); Value line10_98582 = get(t234251, NM(49), SITE(146077)); Value fine2_98583 = get(t234251, NM(285), SITE(146078)); Value out10_98584 = get(t234251, NM(143), SITE(146079)); Value W9_98585 = get(t234251, NM(997), SITE(146080)); Value w_98586 = get(self, NM(4), SITE(146081)); Value base11_98587 = ({ Value t234252 = G.STONE8_4480; element(t234252, get(h4_98573, NM(83), SITE(146082))); }); Value ends4_98588 = Value(array());
for (Walk t234253((truthy(fine2_98583) ? row({1.0, 2.5, 5.0, 8.0, 12.0, 16.0, 20.0, 25.0, 30.0, 35.0, 40.0, 50.0, 60.0, 80.0}) : listed({Value(2.5), Value(8.0), Value(16.0), Value(30.0), Value(50.0), Value(80.0), Value(120.0)}))); t234253.next();) { Value e_98594 = t234253.now();
(void)({ const Value t234254 = ends4_98588; ({ const Value t234255[] = {add(get(h4_98573, NM(60), SITE(146083)), e_98594), Value((num(get(h4_98573, NM(129), SITE(146084))) - num(e_98594)))}; invoke(t234254, NM(2), SITE(146085), t234255, uint32_t(2)); }); });
}
Value l_98589 = ({ const Value t234256[] = {a2_98574, b_98575, Value((truthy(fine2_98583) ? 10.0 : 40.0)), ends4_98588}; call(line10_98582, undefined, t234256, uint32_t(4)); }); double last4_98590 = (num(get(h4_98573, NM(64), SITE(146086))) - 30.0); Value lats_98591 = ({ const Value t234259 = ({ const Value t234257 = G.LATS_4486; ({ const Value t234258[] = {Value(function(w16535, "", 1, {Value(last4_98590)}, 2))}; invoke(t234257, NM(70), SITE(146087), t234258, uint32_t(1)); }); }); ({ const Value t234260[] = {Value(last4_98590)}; invoke(t234259, NM(358), SITE(146088), t234260, uint32_t(1)); }); }); Value stops2_98592 = ({ const Value t234261 = get(out10_98584, NM(100), SITE(146089)); ({ const Value t234262[] = {Value(function(w16536, "", 1, {}, 2))}; invoke(t234261, NM(70), SITE(146090), t234262, uint32_t(1)); }); }); Value stopNear_98593 = Value(function(w16537, "stopNear", 1, {stops2_98592}, 2));
for (Walk t234263(listed({Value((-1.0)), Value(1.0)})); t234263.next();) { Value side8_98599 = t234263.now();
{
Value R6_98600 = ({ const Value t234264 = l_98589; ({ const Value t234265[] = {Value(function(w16539, "", 1, {lats_98591, h4_98573, F6_98578, side8_98599, self}, 2))}; invoke(t234264, NM(16), SITE(146091), t234265, uint32_t(1)); }); }); Value C7_98601 = ({ const Value t234266 = l_98589; ({ const Value t234267[] = {Value(function(w16541, "", 2, {lats_98591, R6_98600, l_98589, h4_98573, side8_98599, base11_98587}, 2))}; invoke(t234266, NM(16), SITE(146092), t234267, uint32_t(1)); }); });
{ double i_98614 = 0.0;
for (; ({ double t234269 = (i_98614 + 1.0); less(Value(t234269), lengthOf(l_98589, SITE(146093)), 0); }); (i_98614 = (i_98614 + 1.0))) {
{
Value f3_98615 = ({ const Value t234270[] = {element(l_98589, i_98614)}; call(F6_98578, undefined, t234270, uint32_t(1)); }); Value g_98616 = ({ const Value t234271[] = {element(l_98589, (i_98614 + 1.0))}; call(F6_98578, undefined, t234271, uint32_t(1)); });
{ double j_98620 = 0.0;
for (; ({ double t234273 = (j_98620 + 1.0); less(Value(t234273), lengthOf(lats_98591, SITE(146094)), 0); }); (j_98620 = (j_98620 + 1.0))) {
{
double o2_98621 = (num(side8_98599) * num(element(lats_98591, j_98620))); double q2_98622 = (num(side8_98599) * num(element(lats_98591, (j_98620 + 1.0))));
if ((((less(({ Value t234274 = element(R6_98600, i_98614); element(t234274, j_98620); }), Value((-1.0)), 0) && less(({ Value t234275 = element(R6_98600, (i_98614 + 1.0)); element(t234275, j_98620); }), Value((-1.0)), 0)) && less(({ Value t234276 = element(R6_98600, i_98614); element(t234276, (j_98620 + 1.0)); }), Value((-1.0)), 0)) && less(({ Value t234277 = element(R6_98600, (i_98614 + 1.0)); element(t234277, (j_98620 + 1.0)); }), Value((-1.0)), 0))) {
continue;
}
Value A3_98623 = ({ const Value t234278[] = {f3_98615, Value(o2_98621), ({ Value t234279 = element(R6_98600, i_98614); element(t234279, j_98620); })}; call(pt_98579, undefined, t234278, uint32_t(3)); }); Value B14_98624 = ({ const Value t234280[] = {g_98616, Value(o2_98621), ({ Value t234281 = element(R6_98600, (i_98614 + 1.0)); element(t234281, j_98620); })}; call(pt_98579, undefined, t234280, uint32_t(3)); }); Value D11_98625 = ({ const Value t234282[] = {g_98616, Value(q2_98622), ({ Value t234283 = element(R6_98600, (i_98614 + 1.0)); element(t234283, (j_98620 + 1.0)); })}; call(pt_98579, undefined, t234282, uint32_t(3)); }); Value E2_98626 = ({ const Value t234284[] = {f3_98615, Value(q2_98622), ({ Value t234285 = element(R6_98600, i_98614); element(t234285, (j_98620 + 1.0)); })}; call(pt_98579, undefined, t234284, uint32_t(3)); }); Value wa_98628 = f16543(f3_98615, o2_98621, ({ Value t234286 = element(R6_98600, i_98614); element(t234286, j_98620); }), W9_98585); Value wb_98629 = f16543(g_98616, o2_98621, ({ Value t234287 = element(R6_98600, (i_98614 + 1.0)); element(t234287, j_98620); }), W9_98585); Value wc2_98630 = f16543(g_98616, q2_98622, ({ Value t234288 = element(R6_98600, (i_98614 + 1.0)); element(t234288, (j_98620 + 1.0)); }), W9_98585); Value wd_98631 = f16543(f3_98615, q2_98622, ({ Value t234289 = element(R6_98600, i_98614); element(t234289, (j_98620 + 1.0)); }), W9_98585);
(void)({ const Value t234290 = L5_98577; ({ Arr* t234291 = array(4); t234291->push(A3_98623); t234291->push(({ Value t234292 = element(C7_98601, i_98614); element(t234292, j_98620); })); t234291->push(Value(16.0)); spread(t234291, wa_98628); const Value t234291r = invoke(t234290, NM(716), SITE(146095), t234291->a, uint32_t(t234291->n)); keep(t234291); t234291r; }); });
(void)({ const Value t234293 = L5_98577; ({ Arr* t234294 = array(4); t234294->push(B14_98624); t234294->push(({ Value t234295 = element(C7_98601, (i_98614 + 1.0)); element(t234295, j_98620); })); t234294->push(Value(16.0)); spread(t234294, wb_98629); const Value t234294r = invoke(t234293, NM(716), SITE(146096), t234294->a, uint32_t(t234294->n)); keep(t234294); t234294r; }); });
(void)({ const Value t234296 = L5_98577; ({ Arr* t234297 = array(4); t234297->push(D11_98625); t234297->push(({ Value t234298 = element(C7_98601, (i_98614 + 1.0)); element(t234298, (j_98620 + 1.0)); })); t234297->push(Value(16.0)); spread(t234297, wc2_98630); const Value t234297r = invoke(t234296, NM(716), SITE(146097), t234297->a, uint32_t(t234297->n)); keep(t234297); t234297r; }); });
(void)({ const Value t234299 = L5_98577; ({ Arr* t234300 = array(4); t234300->push(A3_98623); t234300->push(({ Value t234301 = element(C7_98601, i_98614); element(t234301, j_98620); })); t234300->push(Value(16.0)); spread(t234300, wa_98628); const Value t234300r = invoke(t234299, NM(716), SITE(146098), t234300->a, uint32_t(t234300->n)); keep(t234300); t234300r; }); });
(void)({ const Value t234302 = L5_98577; ({ Arr* t234303 = array(4); t234303->push(D11_98625); t234303->push(({ Value t234304 = element(C7_98601, (i_98614 + 1.0)); element(t234304, (j_98620 + 1.0)); })); t234303->push(Value(16.0)); spread(t234303, wc2_98630); const Value t234303r = invoke(t234302, NM(716), SITE(146099), t234303->a, uint32_t(t234303->n)); keep(t234303); t234303r; }); });
(void)({ const Value t234305 = L5_98577; ({ Arr* t234306 = array(4); t234306->push(E2_98626); t234306->push(({ Value t234307 = element(C7_98601, i_98614); element(t234307, (j_98620 + 1.0)); })); t234306->push(Value(16.0)); spread(t234306, wd_98631); const Value t234306r = invoke(t234305, NM(716), SITE(146100), t234306->a, uint32_t(t234306->n)); keep(t234306); t234306r; }); });
}
} }
double o_98617 = (num(side8_98599) * last4_98590); Value r0_98618 = ({ const Value t234308 = element(R6_98600, i_98614); ({ const Value t234309[] = {Value((-1.0))}; invoke(t234308, NM(81), SITE(146101), t234309, uint32_t(1)); }); }); Value r12_98619 = ({ const Value t234310 = element(R6_98600, (i_98614 + 1.0)); ({ const Value t234311[] = {Value((-1.0))}; invoke(t234310, NM(81), SITE(146102), t234311, uint32_t(1)); }); });
if ((less(r0_98618, Value(0.0), 1) || less(r12_98619, Value(0.0), 1))) {
{ double e_98636 = 0.0;
for (; (e_98636 < 3.0); (e_98636 = (e_98636 + 1.0))) {
{
double u0_98637 = (e_98636 / 3.0); double u1_98638 = ((e_98636 + 1.0) / 3.0); Value q2_98640 = ({ const Value t234313[] = {base11_98587, Value((0.62 + (0.12 * e_98636)))}; call(G.dim12_4476, undefined, t234313, uint32_t(2)); });
(void)({ const Value t234314 = L5_98577; ({ const Value t234315[] = {({ const Value t234316[] = {f3_98615, Value(o_98617), f16544(r0_98618, u0_98637)}; call(pt_98579, undefined, t234316, uint32_t(3)); }), ({ const Value t234317[] = {g_98616, Value(o_98617), f16544(r12_98619, u0_98637)}; call(pt_98579, undefined, t234317, uint32_t(3)); }), ({ const Value t234318[] = {g_98616, Value(o_98617), f16544(r12_98619, u1_98638)}; call(pt_98579, undefined, t234318, uint32_t(3)); }), ({ const Value t234319[] = {f3_98615, Value(o_98617), f16544(r0_98618, u1_98638)}; call(pt_98579, undefined, t234319, uint32_t(3)); }), q2_98640, Value(16.0), ({ const Value t234320[] = {f3_98615, f16544(r0_98618, u0_98637)}; call(W9_98585, undefined, t234320, uint32_t(2)); }), ({ const Value t234321[] = {g_98616, f16544(r12_98619, u0_98637)}; call(W9_98585, undefined, t234321, uint32_t(2)); }), ({ const Value t234322[] = {g_98616, f16544(r12_98619, u1_98638)}; call(W9_98585, undefined, t234322, uint32_t(2)); }), ({ const Value t234323[] = {f3_98615, f16544(r0_98618, u1_98638)}; call(W9_98585, undefined, t234323, uint32_t(2)); })}; invoke(t234314, NM(1749), SITE(146103), t234315, uint32_t(10)); }); });
}
} }
}
}
} }
}
}
for (Walk t234324(listed({get(h4_98573, NM(60), SITE(146104)), get(h4_98573, NM(129), SITE(146105))})); t234324.next();) { Value s2_98643 = t234324.now();
if ((less(s2_98643, get(k_98571, NM(3430), SITE(146106)), 3) && less(s2_98643, get(k_98571, NM(3431), SITE(146107)), 0))) {
{
Value f3_98644 = ({ const Value t234325[] = {s2_98643}; call(F6_98578, undefined, t234325, uint32_t(1)); }); Value P15_98645 = ({ const Value t234326 = _Moon_98270->v; ({ const Value t234327[] = {f3_98644}; invoke(t234326, NM(3433), SITE(146108), t234327, uint32_t(1)); }); }); Value O2_98646 = ({ const Value t234333 = ({ Arr* t234328 = array(18); t234328->push(Value((-80.0))); t234328->push(Value((-60.0))); t234328->push(Value((-45.0))); t234328->push(Value((-34.0))); t234328->push(Value((-26.0))); t234328->push(Value((-19.0))); t234328->push(Value((-14.0))); t234328->push(Value((-10.5))); spread(t234328, ({ const Value t234331 = ({ const Value t234329 = P15_98645; ({ const Value t234330[] = {Value(1.0)}; invoke(t234329, NM(74), SITE(146109), t234330, uint32_t(1)); }); }); ({ const Value t234332[] = {Value(function(w16545, "", 1, {}, 2))}; invoke(t234331, NM(16), SITE(146110), t234332, uint32_t(1)); }); })); t234328->push(Value(6.5)); t234328->push(Value(10.5)); t234328->push(Value(14.0)); t234328->push(Value(19.0)); t234328->push(Value(26.0)); t234328->push(Value(34.0)); t234328->push(Value(45.0)); t234328->push(Value(60.0)); t234328->push(Value(80.0)); Value{t234328}; }); ({ const Value t234334[] = {Value(function(w16546, "", 2, {}, 2))}; invoke(t234333, NM(78), SITE(146111), t234334, uint32_t(1)); }); });
{ double i_98656 = 0.0;
for (; ({ double t234336 = (i_98656 + 1.0); less(Value(t234336), lengthOf(O2_98646, SITE(146112)), 0); }); (i_98656 = (i_98656 + 1.0))) {
{
Value p_98657 = element(O2_98646, i_98656); Value q2_98658 = element(O2_98646, (i_98656 + 1.0));
if (((num(q2_98658) - num(p_98657)) < 0.005)) {
continue;
}
double m3_98659 = (num(add(p_98657, q2_98658)) / 2.0); bool inn_98660 = (less(Value(m3_98659), element(element(P15_98645, 0.0), 0.0), 1) && less(Value(m3_98659), element(({ const Value t234337 = P15_98645; ({ const Value t234338[] = {Value((-1.0))}; invoke(t234337, NM(81), SITE(146113), t234338, uint32_t(1)); }); }), 0.0), 0)); Value y02_98661 = (inn_98660 ? f16547(add(p_98657, Value(0.001)), P15_98645) : Value((-0.4))); Value y12_98662 = (inn_98660 ? f16547(Value((num(q2_98658) - 0.001)), P15_98645) : Value((-0.4)));
double T03_98663 = Jmax(num(y02_98661), num(add(({ const Value t234339 = self; ({ const Value t234340[] = {h4_98573, f3_98644, p_98657}; invoke(t234339, NM(565), SITE(146114), t234340, uint32_t(3)); }); }), Value(0.5)))); double T1_98664 = Jmax(num(y12_98662), num(add(({ const Value t234341 = self; ({ const Value t234342[] = {h4_98573, f3_98644, q2_98658}; invoke(t234341, NM(565), SITE(146115), t234342, uint32_t(3)); }); }), Value(0.5)))); double into2_98665 = (equal(s2_98643, get(h4_98573, NM(60), SITE(146116))) ? 1.0 : (-1.0)); double N8_98667 = ((({ double t234343 = (T03_98663 - num(y02_98661)); Jmax(t234343, (T1_98664 - num(y12_98662))); }) > 6.0) ? (truthy(fine2_98583) ? 6.0 : 2.0) : 1.0);
{ double e_98675 = 0.0;
for (; (e_98675 < N8_98667); (e_98675 = (e_98675 + 1.0))) {
{
Value A3_98676 = f16548(p_98657, y02_98661, T03_98663, (e_98675 / N8_98667), h4_98573, into2_98665, F6_98578, s2_98643, pt_98579); Value B14_98677 = f16548(q2_98658, y12_98662, T1_98664, (e_98675 / N8_98667), h4_98573, into2_98665, F6_98578, s2_98643, pt_98579); Value C7_98678 = f16548(q2_98658, y12_98662, T1_98664, ((e_98675 + 1.0) / N8_98667), h4_98573, into2_98665, F6_98578, s2_98643, pt_98579); Value D11_98679 = f16548(p_98657, y02_98661, T03_98663, ((e_98675 + 1.0) / N8_98667), h4_98573, into2_98665, F6_98578, s2_98643, pt_98579); Value sh4_98680 = ({ const Value t234345[] = {Value(({ double t234353 = (0.74 + ((0.05 * ({ double t234349 = ({ double t234348 = ({ Value t234347 = ({ Value t234346 = element(B14_98677, 2.0); add(t234346, element(C7_98678, 2.0)); }); (num(t234347) - num(element(A3_98676, 2.0))); }); (t234348 - num(element(D11_98679, 2.0))); }); (t234349 / Jmax(1.5, (num(q2_98658) - num(p_98657)))); })) * 2.0)); (t234353 + ((0.1 * ({ double t234352 = ({ Value t234351 = ({ Value t234350 = element(A3_98676, 2.0); add(t234350, element(B14_98677, 2.0)); }); (num(t234351) - num(element(C7_98678, 2.0))); }); (t234352 - num(element(D11_98679, 2.0))); })) / 2.0)); })), Value(0.5), Value(1.05)}; call(G.clamp4_264, undefined, t234345, uint32_t(3)); });
(void)({ const Value t234354 = L5_98577; ({ const Value t234355[] = {element(A3_98676, 0.0), element(B14_98677, 0.0), element(C7_98678, 0.0), element(D11_98679, 0.0), ({ const Value t234356[] = {base11_98587, sh4_98680}; call(G.dim12_4476, undefined, t234356, uint32_t(2)); }), Value(16.0), element(A3_98676, 1.0), element(B14_98677, 1.0), element(C7_98678, 1.0), element(D11_98679, 1.0)}; invoke(t234354, NM(1749), SITE(146117), t234355, uint32_t(10)); }); });
}
} }
}
} }
double d_98648 = (equal(s2_98643, get(h4_98573, NM(60), SITE(146118))) ? 0.6 : (-0.6)); Value g_98649 = ({ const Value t234357[] = {add(s2_98643, Value(d_98648))}; call(F6_98578, undefined, t234357, uint32_t(1)); });
{ double i_98684 = 0.0;
for (; ({ double t234359 = (i_98684 + 1.0); less(Value(t234359), lengthOf(P15_98645, SITE(146119)), 0); }); (i_98684 = (i_98684 + 1.0))) {
{
(void)({ const Value t234360 = L5_98577; ({ const Value t234361[] = {({ Arr* t234362 = array(2); t234362->push(g_98649); spread(t234362, element(P15_98645, i_98684)); const Value t234362r = call(pt_98579, undefined, t234362->a, uint32_t(t234362->n)); keep(t234362); t234362r; }), ({ Arr* t234363 = array(2); t234363->push(g_98649); spread(t234363, element(P15_98645, (i_98684 + 1.0))); const Value t234363r = call(pt_98579, undefined, t234363->a, uint32_t(t234363->n)); keep(t234363); t234363r; }), ({ Arr* t234364 = array(2); t234364->push(g_98649); spread(t234364, ({ Value t234365 = element(P15_98645, (i_98684 + 1.0)); f16549(t234365, (i_98684 + 1.0), P15_98645); })); const Value t234364r = call(pt_98579, undefined, t234364->a, uint32_t(t234364->n)); keep(t234364); t234364r; }), ({ Arr* t234366 = array(2); t234366->push(g_98649); spread(t234366, ({ Value t234367 = element(P15_98645, i_98684); f16549(t234367, i_98684, P15_98645); })); const Value t234366r = call(pt_98579, undefined, t234366->a, uint32_t(t234366->n)); keep(t234366); t234366r; }), listed({Value(118.0), Value(114.0), Value(106.0)}), Value(16.0)}; invoke(t234360, NM(1749), SITE(146120), t234361, uint32_t(6)); }); });
(void)({ const Value t234368 = L5_98577; ({ const Value t234369[] = {({ Arr* t234370 = array(2); t234370->push(g_98649); spread(t234370, element(P15_98645, i_98684)); const Value t234370r = call(pt_98579, undefined, t234370->a, uint32_t(t234370->n)); keep(t234370); t234370r; }), ({ Arr* t234371 = array(2); t234371->push(g_98649); spread(t234371, element(P15_98645, (i_98684 + 1.0))); const Value t234371r = call(pt_98579, undefined, t234371->a, uint32_t(t234371->n)); keep(t234371); t234371r; }), ({ Arr* t234372 = array(2); t234372->push(f3_98644); spread(t234372, element(P15_98645, (i_98684 + 1.0))); const Value t234372r = call(pt_98579, undefined, t234372->a, uint32_t(t234372->n)); keep(t234372); t234372r; }), ({ Arr* t234373 = array(2); t234373->push(f3_98644); spread(t234373, element(P15_98645, i_98684)); const Value t234373r = call(pt_98579, undefined, t234373->a, uint32_t(t234373->n)); keep(t234373); t234373r; }), listed({Value(70.0), Value(68.0), Value(64.0)}), Value(16.0)}; invoke(t234368, NM(1749), SITE(146121), t234369, uint32_t(6)); }); });
(void)({ const Value t234374 = L5_98577; ({ const Value t234375[] = {({ Arr* t234376 = array(2); t234376->push(g_98649); spread(t234376, ({ Value t234377 = element(P15_98645, i_98684); f16549(t234377, i_98684, P15_98645); })); const Value t234376r = call(pt_98579, undefined, t234376->a, uint32_t(t234376->n)); keep(t234376); t234376r; }), ({ Arr* t234378 = array(2); t234378->push(g_98649); spread(t234378, ({ Value t234379 = element(P15_98645, (i_98684 + 1.0)); f16549(t234379, (i_98684 + 1.0), P15_98645); })); const Value t234378r = call(pt_98579, undefined, t234378->a, uint32_t(t234378->n)); keep(t234378); t234378r; }), ({ Arr* t234380 = array(2); t234380->push(f3_98644); spread(t234380, ({ Value t234381 = element(P15_98645, (i_98684 + 1.0)); f16549(t234381, (i_98684 + 1.0), P15_98645); })); const Value t234380r = call(pt_98579, undefined, t234380->a, uint32_t(t234380->n)); keep(t234380); t234380r; }), ({ Arr* t234382 = array(2); t234382->push(f3_98644); spread(t234382, ({ Value t234383 = element(P15_98645, i_98684); f16549(t234383, i_98684, P15_98645); })); const Value t234382r = call(pt_98579, undefined, t234382->a, uint32_t(t234382->n)); keep(t234382); t234382r; }), listed({Value(92.0), Value(88.0), Value(82.0)}), Value(16.0)}; invoke(t234374, NM(1749), SITE(146122), t234375, uint32_t(6)); }); });
}
} }
}
}
}
(void)({ const Value t234384 = self; ({ const Value t234385[] = {k_98571, l_98589, ({ const Value t234386[] = {made(SHAPE(1940), {w_98586}), ({ const Value t234387[] = {w_98586, h4_98573, Value((-1.0))}; call(G.place32_3723, undefined, t234387, uint32_t(3)); })}; call(G.lookAt_3725, undefined, t234386, uint32_t(2)); }), ({ Value t234388 = G.FLOOR3_4484; element(t234388, get(h4_98573, NM(83), SITE(146123))); }), get(h4_98573, NM(64), SITE(146124)), Value(8.0), stopNear_98593}; invoke(t234384, NM(640), SITE(146125), t234385, uint32_t(7)); }); });
(void)({ const Value t234389 = self; ({ const Value t234390[] = {k_98571, h4_98573, a2_98574, b_98575, Value(8.0), stopNear_98593}; invoke(t234389, NM(1816), SITE(146126), t234390, uint32_t(6)); }); });
for (Walk t234391(listed({Value((-1.0)), Value(1.0)})); t234391.next();) { Value side8_98685 = t234391.now();
for (Walk t234392(({ Value t234394 = G.LAMPS4_4485; element(t234394, get(h4_98573, NM(83), SITE(146127))); })); t234392.next();) { const Value t234393 = listOf(t234392.now()); Value z_98686 = element(t234393, 0.0); Value cell3_98687 = element(t234393, 1.0); Value part3_98688 = element(t234393, 2.0);
{
Value Q6_98689 = ({ const Value t234395[] = {w_98586, h4_98573, side8_98685}; call(G.place32_3723, undefined, t234395, uint32_t(3)); });
{ double i_98690 = (std::floor((num(a2_98574) / num(cell3_98687))) - 1.0);
for (; less(Value((i_98690 * num(cell3_98687))), b_98575, 0); (i_98690 = (i_98690 + 1.0))) {
{
double s0_98691 = ({ double t234397 = (i_98690 * num(cell3_98687)); (t234397 + Jmod((num(z_98686) * 7.0), num(cell3_98687))); }); double s1_98692 = (s0_98691 + (num(cell3_98687) * num(part3_98688)));
if (((less(Value(s0_98691), a2_98574, 0) || less(Value(s0_98691), b_98575, 3)) || less(Value(s1_98692), get(h4_98573, NM(129), SITE(146128)), 1))) {
continue;
}
Value f3_98693 = ({ const Value t234398[] = {Value(s0_98691)}; call(F6_98578, undefined, t234398, uint32_t(1)); }); Value g_98694 = ({ const Value t234399[] = {Value(s1_98692)}; call(F6_98578, undefined, t234399, uint32_t(1)); }); Value m3_98695 = ({ const Value t234400[] = {Value(((s0_98691 + s1_98692) / 2.0))}; call(F6_98578, undefined, t234400, uint32_t(1)); }); Value o_98696 = Value(function(w16550, "o", 1, {side8_98685, z_98686, self}, 2)); double R6_98697 = (({ Value t234410 = ({ const Value t234401 = self; ({ const Value t234402[] = {h4_98573, f3_98693, ({ const Value t234403[] = {f3_98693}; call(o_98696, undefined, t234403, uint32_t(1)); })}; invoke(t234401, NM(565), SITE(146129), t234402, uint32_t(3)); }); }); Value t234411 = ({ const Value t234404 = self; ({ const Value t234405[] = {h4_98573, g_98694, ({ const Value t234406[] = {g_98694}; call(o_98696, undefined, t234406, uint32_t(1)); })}; invoke(t234404, NM(565), SITE(146130), t234405, uint32_t(3)); }); }); Jmin(Jmin(num(t234410), num(t234411)), num(({ const Value t234407 = self; ({ const Value t234408[] = {h4_98573, m3_98695, ({ const Value t234409[] = {m3_98695}; call(o_98696, undefined, t234409, uint32_t(1)); })}; invoke(t234407, NM(565), SITE(146131), t234408, uint32_t(3)); }); }))); }) - 5.0);
if ((R6_98697 < 24.0)) {
continue;
}
(void)({ Q6_98689; undefined; });
double wd_98698 = (1.5 + (num(z_98686) * 0.004)); double dn_98699 = 0.5; Value A3_98701 = f16551(f3_98693, pt_98579, o_98696, R6_98697); Value B14_98702 = f16551(g_98694, pt_98579, o_98696, R6_98697);
(void)({ const Value t234412 = L5_98577; ({ const Value t234413[] = {({ const Value t234414[] = {Value((-wd_98698)), Value(0.0)}; call(A3_98701, undefined, t234414, uint32_t(2)); }), ({ const Value t234415[] = {Value(wd_98698), Value(0.0)}; call(A3_98701, undefined, t234415, uint32_t(2)); }), ({ const Value t234416[] = {Value(wd_98698), Value(0.0)}; call(B14_98702, undefined, t234416, uint32_t(2)); }), ({ const Value t234417[] = {Value((-wd_98698)), Value(0.0)}; call(B14_98702, undefined, t234417, uint32_t(2)); }), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(17.0)}; invoke(t234412, NM(1749), SITE(146132), t234413, uint32_t(6)); }); });
(void)({ const Value t234418 = L5_98577; ({ const Value t234419[] = {({ const Value t234420[] = {Value((-wd_98698)), Value(0.0)}; call(A3_98701, undefined, t234420, uint32_t(2)); }), ({ const Value t234421[] = {Value(wd_98698), Value(0.0)}; call(A3_98701, undefined, t234421, uint32_t(2)); }), ({ const Value t234422[] = {Value(wd_98698), Value(dn_98699)}; call(A3_98701, undefined, t234422, uint32_t(2)); }), ({ const Value t234423[] = {Value((-wd_98698)), Value(dn_98699)}; call(A3_98701, undefined, t234423, uint32_t(2)); }), listed({Value(240.0), Value(240.0), Value(240.0)}), Value(17.0)}; invoke(t234418, NM(1749), SITE(146133), t234419, uint32_t(6)); }); });
for (Walk t234424(listed({Value((-1.0)), Value(1.0)})); t234424.next();) { Value e_98710 = t234424.now();
(void)({ const Value t234425 = L5_98577; ({ const Value t234426[] = {({ const Value t234427[] = {Value((num(e_98710) * wd_98698)), Value(0.0)}; call(A3_98701, undefined, t234427, uint32_t(2)); }), ({ const Value t234428[] = {Value((num(e_98710) * wd_98698)), Value(0.0)}; call(B14_98702, undefined, t234428, uint32_t(2)); }), ({ const Value t234429[] = {Value((num(e_98710) * wd_98698)), Value(dn_98699)}; call(B14_98702, undefined, t234429, uint32_t(2)); }), ({ const Value t234430[] = {Value((num(e_98710) * wd_98698)), Value(dn_98699)}; call(A3_98701, undefined, t234430, uint32_t(2)); }), listed({Value(235.0), Value(235.0), Value(235.0)}), Value(17.0)}; invoke(t234425, NM(1749), SITE(146134), t234426, uint32_t(6)); }); });
}
(void)({ const Value t234431 = L5_98577; ({ const Value t234432[] = {({ const Value t234433[] = {Value(((-wd_98698) - 0.5)), Value(dn_98699)}; call(A3_98701, undefined, t234433, uint32_t(2)); }), ({ const Value t234434[] = {Value((wd_98698 + 0.5)), Value(dn_98699)}; call(A3_98701, undefined, t234434, uint32_t(2)); }), ({ const Value t234435[] = {Value((wd_98698 + 0.5)), Value(dn_98699)}; call(B14_98702, undefined, t234435, uint32_t(2)); }), ({ const Value t234436[] = {Value(((-wd_98698) - 0.5)), Value(dn_98699)}; call(B14_98702, undefined, t234436, uint32_t(2)); }), listed({Value(70.0), Value(72.0), Value(78.0)}), Value(18.0)}; invoke(t234431, NM(1749), SITE(146135), t234432, uint32_t(6)); }); });
for (Walk t234437(listed({listed({f3_98693, Value(0.0)}), listed({g_98694, Value(0.0)})})); t234437.next();) { const Value t234438 = listOf(t234437.now()); Value q2_98711 = element(t234438, 0.0); Value e_98712 = element(t234438, 1.0);
(void)({ const Value t234439 = L5_98577; ({ const Value t234440[] = {({ const Value t234441[] = {q2_98711, Value((num(({ const Value t234442[] = {q2_98711}; call(o_98696, undefined, t234442, uint32_t(1)); })) - 0.15)), Value(R6_98697)}; call(pt_98579, undefined, t234441, uint32_t(3)); }), ({ const Value t234443[] = {q2_98711, add(({ const Value t234444[] = {q2_98711}; call(o_98696, undefined, t234444, uint32_t(1)); }), Value(0.15)), Value(R6_98697)}; call(pt_98579, undefined, t234443, uint32_t(3)); }), ({ const Value t234445[] = {q2_98711, add(({ const Value t234446[] = {q2_98711}; call(o_98696, undefined, t234446, uint32_t(1)); }), Value(0.15)), Value((R6_98697 + 12.0))}; call(pt_98579, undefined, t234445, uint32_t(3)); }), ({ const Value t234447[] = {q2_98711, Value((num(({ const Value t234448[] = {q2_98711}; call(o_98696, undefined, t234448, uint32_t(1)); })) - 0.15)), Value((R6_98697 + 12.0))}; call(pt_98579, undefined, t234447, uint32_t(3)); }), listed({Value(70.0), Value(72.0), Value(78.0)}), Value(18.0)}; invoke(t234439, NM(1749), SITE(146136), t234440, uint32_t(6)); }); });
}
double D11_98703 = (26.0 + (num(z_98686) * 0.06)); Value col_98704 = listed({Value(255.0), Value(246.0), Value(228.0)}); double X_98705 = (D11_98703 * 0.24);
(void)({ const Value t234449 = self; ({ const Value t234450[] = {({ const Value t234451[] = {Value(0.0), Value(0.0)}; call(A3_98701, undefined, t234451, uint32_t(2)); }), ({ const Value t234452[] = {Value(0.0), Value(0.0)}; call(B14_98702, undefined, t234452, uint32_t(2)); }), ({ const Value t234453 = f16551(g_98694, pt_98579, o_98696, R6_98697); ({ const Value t234454[] = {Value(0.0), Value((-D11_98703))}; call(t234453, undefined, t234454, uint32_t(2)); }); }), ({ const Value t234455 = f16551(f3_98693, pt_98579, o_98696, R6_98697); ({ const Value t234456[] = {Value(0.0), Value((-D11_98703))}; call(t234455, undefined, t234456, uint32_t(2)); }); }), col_98704, Value(0.17), Value(0.17), Value(0.0), Value(0.0)}; invoke(t234449, NM(1052), SITE(146137), t234450, uint32_t(9)); }); });
for (Walk t234457(listed({A3_98701, B14_98702})); t234457.next();) { Value q2_98713 = t234457.now();
(void)({ const Value t234458 = self; ({ const Value t234459[] = {({ const Value t234460[] = {Value((-wd_98698)), Value(0.0)}; call(q2_98713, undefined, t234460, uint32_t(2)); }), ({ const Value t234461[] = {Value(wd_98698), Value(0.0)}; call(q2_98713, undefined, t234461, uint32_t(2)); }), ({ const Value t234462[] = {Value((wd_98698 + X_98705)), Value((-D11_98703))}; call(q2_98713, undefined, t234462, uint32_t(2)); }), ({ const Value t234463[] = {Value(((-wd_98698) - X_98705)), Value((-D11_98703))}; call(q2_98713, undefined, t234463, uint32_t(2)); }), col_98704, Value(0.15), Value(0.15), Value(0.0), Value(0.0)}; invoke(t234458, NM(1052), SITE(146138), t234459, uint32_t(9)); }); });
}
if (truthy(fine2_98583)) {
(void)({ const Value t234464 = get(out10_98584, NM(197), SITE(146139)); ({ const Value t234465[] = {made(SHAPE(678), {({ const Value t234466 = f16551(m3_98695, pt_98579, o_98696, R6_98697); ({ const Value t234467[] = {Value(0.0), Value((-1.0))}; call(t234466, undefined, t234467, uint32_t(2)); }); }), Value((13.0 + (num(z_98686) * 0.03))), listed({Value(1.0), Value(0.97), Value(0.9)}), Value(0.2), Value(1.0)})}; invoke(t234464, NM(2), SITE(146140), t234465, uint32_t(1)); }); });
}
}
} }
}
}
}
(void)({ const Value t234468 = self; ({ const Value t234469[] = {k_98571, h4_98573, l_98589, a2_98574, b_98575, Value(11.0)}; invoke(t234468, NM(484), SITE(146141), t234469, uint32_t(6)); }); });
return undefined;
}
// street 136468
Value w16604(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99005 = c[0]; Value q2_99006 = c[1]; Value a2_99007 = c[2]; Value b_99008 = c[3]; Value U2_99009 = c[4]; Value stopNear_99010 = c[5]; 
const Value t234871 = k_99005; needObject(t234871); Value sc_99011 = get(t234871, NM(1245), SITE(146340)); Value L5_99012 = get(t234871, NM(207), SITE(146341)); Value F6_99013 = get(t234871, NM(586), SITE(146342)); Value pt_99014 = get(t234871, NM(3429), SITE(146343)); Value out10_99015 = get(t234871, NM(143), SITE(146344)); Value fine2_99016 = get(t234871, NM(285), SITE(146345));
if (!truthy(fine2_99016)) {
return undefined;
}
bool hall5_99017 = ({ Value t234872 = get(q2_99006, NM(60), SITE(146346)); !equal(t234872, ({ 0.0; undefined; })); }); Value kind3_99018 = (hall5_99017 ? get(q2_99006, NM(83), SITE(146347)) : TX(273)); Value col_99019 = ({ const Value t234873 = element(made(SHAPE(579), {listed({Value(190.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}), kind3_99018); truthy(t234873) ? t234873 : G.WARM21_3624; }); Value steel_99020 = listed({Value(150.0), Value(158.0), Value(162.0)}); Value at19_99021 = Value(function(w16605, "at19", 3, {pt_99014}, 2)); Value w_99022 = get(self, NM(4), SITE(146348)); Value st6_99023 = ({ const Value t234874[] = {made(SHAPE(1940), {w_99022}), ({ const Value t234875[] = {w_99022, q2_99006, Value((-1.0))}; call(G.place32_3723, undefined, t234875, uint32_t(3)); })}; call(G.lookAt_3725, undefined, t234874, uint32_t(2)); });
{ Box* s2_99029 = box(Value((std::ceil((num(a2_99007) / 32.0)) * 32.0)));
for (bool t234876 = false;; t234876 = true) { if (t234876) { s2_99029 = box(s2_99029->v); (void)(s2_99029->v = add(s2_99029->v, Value(32.0)));
 } if (!less(s2_99029->v, b_99008, 0)) break;
{
if (truthy(({ const bool t234884 = (({ Value t234878 = s2_99029->v; less(t234878, add(({ const Value t234877 = get(q2_99006, NM(60), SITE(146349)); !t234877.none() ? t234877 : get(q2_99006, NM(103), SITE(146350)); }), Value(14.0)), 0); }) || ({ Value t234880 = s2_99029->v; less(t234880, Value((num(({ const Value t234879 = get(q2_99006, NM(129), SITE(146351)); !t234879.none() ? t234879 : get(q2_99006, NM(101), SITE(146352)); })) - 14.0)), 1); })); t234884 ? Value(t234884) : ({ const Value t234882 = ({ const Value t234881[] = {w_99022, Value((num(s2_99029->v) - 4.0)), add(s2_99029->v, Value(4.0))}; call(G.locksNear_3590, undefined, t234881, uint32_t(3)); }); ({ const Value t234883[] = {Value(function(w16606, "", 1, {Value(reinterpret_cast<uint64_t>(s2_99029), 0)}, 2))}; invoke(t234882, NM(73), SITE(146353), t234883, uint32_t(1)); }); }); }))) {
continue;
}
Value p_99030 = ({ const Value t234885[] = {s2_99029->v}; call(F6_99013, undefined, t234885, uint32_t(1)); });
for (Walk t234886(listed({Value((-1.0)), Value(1.0)})); t234886.next();) { Value side8_99032 = t234886.now();
{
if (truthy(({ const bool t234888 = less(side8_99032, Value(0.0), 1); !t234888 ? Value(t234888) : ({ const Value t234887[] = {s2_99029->v}; call(stopNear_99010, undefined, t234887, uint32_t(1)); }); }))) {
continue;
}
Value o_99033 = ({ const Value t234889 = self; ({ const Value t234890[] = {side8_99032, p_99030, Value(37.3)}; invoke(t234889, NM(677), SITE(146354), t234890, uint32_t(3)); }); }); double e_99034 = (-num(side8_99032));
(void)({ const Value t234891 = sc_99011; ({ const Value t234892[] = {L5_99012, p_99030, at19_99021, o_99033, Value(0.15), Value(6.4), Value(0.15), steel_99020, Value(0.0), add(U2_99009, Value(3.0))}; invoke(t234891, NM(1097), SITE(146355), t234892, uint32_t(10)); }); });
(void)({ const Value t234893 = sc_99011; ({ const Value t234894[] = {L5_99012, p_99030, at19_99021, add(o_99033, Value((e_99034 * 0.85))), Value(1.8), Value(0.1), Value(0.1), steel_99020, Value(6.4), add(U2_99009, Value(3.0))}; invoke(t234893, NM(1097), SITE(146356), t234894, uint32_t(10)); }); });
(void)({ const Value t234895 = sc_99011; ({ const Value t234896[] = {L5_99012, p_99030, at19_99021, add(o_99033, Value((e_99034 * 1.55))), Value(1.3), Value(0.14), Value(0.34), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(6.3), add(U2_99009, Value(3.0))}; invoke(t234895, NM(1097), SITE(146357), t234896, uint32_t(10)); }); });
(void)({ const Value t234897 = L5_99012; ({ const Value t234898[] = {({ const Value t234899[] = {p_99030, add(o_99033, Value((e_99034 * 0.9))), Value(6.29)}; call(pt_99014, undefined, t234899, uint32_t(3)); }), ({ const Value t234900[] = {p_99030, add(o_99033, Value((e_99034 * 2.2))), Value(6.29)}; call(pt_99014, undefined, t234900, uint32_t(3)); }), ({ const Value t234901[] = {({ const Value t234902[] = {add(s2_99029->v, Value(0.34))}; call(F6_99013, undefined, t234902, uint32_t(1)); }), add(o_99033, Value((e_99034 * 2.2))), Value(6.29)}; call(pt_99014, undefined, t234901, uint32_t(3)); }), ({ const Value t234903[] = {({ const Value t234904[] = {add(s2_99029->v, Value(0.34))}; call(F6_99013, undefined, t234904, uint32_t(1)); }), add(o_99033, Value((e_99034 * 0.9))), Value(6.29)}; call(pt_99014, undefined, t234903, uint32_t(3)); }), col_99019, Value(17.0)}; invoke(t234897, NM(1749), SITE(146358), t234898, uint32_t(6)); }); });
(void)({ const Value t234905 = get(out10_99015, NM(197), SITE(146359)); ({ const Value t234906[] = {made(SHAPE(674), {({ const Value t234907[] = {p_99030, add(o_99033, Value((e_99034 * 1.5))), Value(6.2)}; call(pt_99014, undefined, t234907, uint32_t(3)); }), Value(3.2), ({ const Value t234908 = col_99019; ({ const Value t234909[] = {Value(function(w16607, "", 1, {}, 2))}; invoke(t234908, NM(16), SITE(146360), t234909, uint32_t(1)); }); }), Value(0.75), Value(({ double t234910 = (Jround((num(s2_99029->v) / 32.0)) * 2.0); (t234910 + (less(side8_99032, Value(0.0), 1) ? 1.0 : 0.0)); })), ({ const Value t234911[] = {p_99030, add(o_99033, Value((e_99034 * 1.5))), Value(0.12)}; call(pt_99014, undefined, t234911, uint32_t(3)); })})}; invoke(t234905, NM(2), SITE(146361), t234906, uint32_t(1)); }); });
}
}
}
} }
if (!truthy(get(st6_99023, NM(1483), SITE(146362)))) {
return undefined;
}
Value A3_99024 = ({ const Value t234912 = get(q2_99006, NM(60), SITE(146363)); !t234912.none() ? t234912 : get(q2_99006, NM(103), SITE(146364)); }); Value B14_99025 = ({ const Value t234913 = get(q2_99006, NM(129), SITE(146365)); !t234913.none() ? t234913 : get(q2_99006, NM(101), SITE(146366)); });
{ double s2_99036 = (std::ceil((num(get(out10_99015, NM(103), SITE(146367))) / 50.0)) * 50.0);
for (; ({ double t234916 = s2_99036; less(Value(t234916), ({ Value t234915 = get(out10_99015, NM(103), SITE(146368)); add(t234915, get(out10_99015, NM(85), SITE(146369))); }), 0); }); (void)(s2_99036 = (s2_99036 + 50.0))) {
{
if ((({ double t234917 = (s2_99036 + 50.0); less(Value(t234917), add(A3_99024, Value(4.0)), 0); }) || ({ double t234918 = s2_99036; (t234918 > (num(B14_99025) - 4.0)); }))) {
continue;
}
for (Walk t234919(listed({Value((-1.0)), Value(1.0)})); t234919.next();) { Value side8_99037 = t234919.now();
if ((less(side8_99037, Value(0.0), 0) || !truthy(({ const Value t234920[] = {Value((s2_99036 + 25.0))}; call(stopNear_99010, undefined, t234920, uint32_t(1)); })))) {
(void)({ const Value t234921 = get(out10_99015, NM(663), SITE(146370)); ({ const Value t234922[] = {made(SHAPE(2287), {TX(132), q2_99006, Value(s2_99036), side8_99037, Value(1.0), Value(24.4), Value((hall5_99017 ? 11.0 : 3.0))})}; invoke(t234921, NM(2), SITE(146371), t234922, uint32_t(1)); }); });
}
}
}
} }
return undefined;
}
// function 136595
Value w16663(const Call& c) { (void)c;   const Value o_99215 = c.fn->held_()[0]; const Value x_99221 = c.fn->held_()[1];  Value f3_99223 = c[0]; 
return add(add(({ const Value t235157[] = {f3_99223}; call(o_99215, undefined, t235157, uint32_t(1)); }), x_99221), Value(0.06));
}
// beside4 137920
Value w16775(const Call& c) { Globals& G = *now_; (void)c;     Value p_99796 = c[0]; Value l_99797 = c[1]; 
double g_99798 = 1000000000.0; double y02_99799 = 1000000000.0; double y12_99800 = (-1000000000.0);
for (Walk t236032(p_99796); t236032.next();) { Value q2_99801 = t236032.now();
{
(void)(y02_99799 = ({ double t236033 = y02_99799; Jmin(t236033, num(element(q2_99801, 1.0))); }));
(void)(y12_99800 = ({ double t236034 = y12_99800; Jmax(t236034, num(element(q2_99801, 1.0))); }));
}
}
{ double e_99802 = 0.0;
for (; (e_99802 < 4.0); (e_99802 = (e_99802 + 1.0))) {
{
Value s2_99803 = ({ const Value t236036[] = {p_99796, ({ const Value t236037[] = {({ const Value t236038[] = {element(l_99797, 1.0), element(l_99797, 3.0), Value((e_99802 / 3.0))}; call(G.mix3_265, undefined, t236038, uint32_t(3)); }), Value((y02_99799 + 0.01)), Value((y12_99800 - 0.01))}; call(G.clamp4_264, undefined, t236037, uint32_t(3)); })}; call(G.span5_4498, undefined, t236036, uint32_t(2)); });
if (truthy(s2_99803)) {
(void)(g_99798 = ({ double t236046 = g_99798; Jmin(t236046, ({ double t236045 = ({ double t236041 = ({ Value t236039 = element(s2_99803, 0.0); (num(t236039) - num(element(l_99797, 2.0))); }); Jmax(Jmax(0.0, t236041), ({ Value t236040 = element(l_99797, 0.0); (num(t236040) - num(element(s2_99803, 1.0))); })); }); Jhypot(t236045, ({ double t236044 = ({ double t236042 = y02_99799; (t236042 - num(element(l_99797, 3.0))); }); Jmax(Jmax(0.0, t236044), ({ Value t236043 = element(l_99797, 1.0); (num(t236043) - y12_99800); })); })); })); }));
}
}
} }
return Value(g_99798);
}
// blow 138837
Value w16830(const Call& c) { Globals& G = *now_; (void)c;     Value kmh_99886 = c[0]; Value kind3_99887 = c[1]; 
double v_99888 = (num(kmh_99886) / 3.6); Value hard_99889 = ({ const Value t236174[] = {Value((num(kmh_99886) / 130.0)), Value(0.08), Value(1.6)}; call(G.clamp13_4560, undefined, t236174, uint32_t(3)); }); Value fold2_99890 = ({ const Value t236175[] = {Value((((num(kmh_99886) - 8.0) / 48.0) * 0.6)), Value(0.0), ({ const Value t236176 = element(G.MOST13_4576, kind3_99887); !t236176.none() ? t236176 : Value(1.0); })}; call(G.clamp13_4560, undefined, t236175, uint32_t(3)); }); double mean_99891 = ({ double t236178 = G.G14_4559; (t236178 * num(({ const Value t236177[] = {Value((16.0 + ((num(kmh_99886) - 56.0) * 0.075))), Value(8.0), Value(32.0)}; call(G.clamp13_4560, undefined, t236177, uint32_t(3)); }))); }); double all6_99892 = Jmax(num(add(fold2_99890, Value(0.06))), ((v_99888 * v_99888) / (2.0 * mean_99891))); double give2_99893 = (all6_99892 - num(fold2_99890)); Value e_99894 = ({ const Value t236179[] = {Value((0.33 - (num(fold2_99890) * 0.9))), Value(0.12), Value(0.33)}; call(G.clamp13_4560, undefined, t236179, uint32_t(3)); });
return made(SHAPE(2300), {Value(0.0), Value(v_99888), kmh_99886, hard_99889, fold2_99890, Value(give2_99893), Value(all6_99892), Value(((M_PI * all6_99892) / (2.0 * v_99888))), Value(Jmin(1.6, ({ double t236180 = Jpow((v_99888 * num(e_99894)), 2.0); (t236180 / ((2.0 * 0.55) * G.G14_4559)); }))), e_99894, Value(0.0), Value(0.0), Value(0.0), Value((give2_99893 * ((give2_99893 > 0.9) ? 0.8 : 0.35))), Value((less(kmh_99886, Value(25.0), 0) ? 0.0 : (less(kmh_99886, Value(70.0), 0) ? 1.0 : 2.0))), Value((0.55 + (0.2 * num(hard_99889))))});
}
// calm 141095
Value w16936(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100318 = c[0]; Value side8_100319 = c[1]; Value o_100320 = c[2]; Value z_100321 = c[3]; 
return ({ const Value t237308 = self; ({ const Value t237309[] = {p_100318, side8_100319, o_100320, z_100321}; invoke(t237308, NM(1520), SITE(148283), t237309, uint32_t(4)); }); });
}
// linesOf 141189
Value w16949(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_100409 = c[0]; 
Value L5_100410 = ({ const Value t237462 = self; Value t237461 = get(t237462, NM(3476), SITE(148400)); if (t237461.none()) { t237461 = construct(global(NM(679), SITE(148402)), nullptr, uint32_t(0)); set(t237462, NM(3476), t237461, SITE(148401)); } t237461; });
Value q2_100411 = ({ const Value t237463 = L5_100410; ({ const Value t237464[] = {k_100409}; invoke(t237463, NM(75), SITE(148403), t237464, uint32_t(1)); }); });
if (truthy(q2_100411)) {
return q2_100411;
}
if (less(get(L5_100410, NM(111), SITE(148404)), Value(160.0), 1)) {
(void)({ const Value t237465 = L5_100410; invoke(t237465, NM(530), SITE(148405), nullptr, uint32_t(0)); });
}
double S03_100412 = (num(k_100409) * G.PIECE_4679); Value l_100413 = Value(array());
for (Walk t237466(({ const Value t237467 = self; ({ const Value t237468[] = {k_100409}; invoke(t237467, NM(1472), SITE(148406), t237468, uint32_t(1)); }); })); t237466.next();) { Value u_100417 = t237466.now();
(void)({ const Value t237469 = l_100413; ({ const Value t237470[] = {add(Value(S03_100412), u_100417)}; invoke(t237469, NM(2), SITE(148407), t237470, uint32_t(1)); }); });
}
for (Walk t237471(({ const Value t237472 = self; ({ const Value t237473[] = {Value(S03_100412), Value(G.PIECE_4679), Value(true)}; invoke(t237472, NM(1215), SITE(148408), t237473, uint32_t(3)); }); })); t237471.next();) { Value s2_100418 = t237471.now();
if ((less(s2_100418, Value((S03_100412 + 0.005)), 1) && less(s2_100418, Value(((S03_100412 + G.PIECE_4679) - 0.005)), 0))) {
(void)({ const Value t237474 = l_100413; ({ const Value t237475[] = {s2_100418}; invoke(t237474, NM(2), SITE(148409), t237475, uint32_t(1)); }); });
}
}
(void)({ const Value t237476 = l_100413; ({ const Value t237477[] = {Value(function(w16950, "", 2, {}, 2))}; invoke(t237476, NM(78), SITE(148410), t237477, uint32_t(1)); }); });
{ double i_100421 = (num(lengthOf(l_100413, SITE(148411))) - 2.0);
for (; (i_100421 > 0.0); (i_100421 = (i_100421 - 1.0))) {
if ((({ Value t237479 = element(l_100413, (i_100421 + 1.0)); (num(t237479) - num(element(l_100413, i_100421))); }) < 0.000001)) {
(void)({ const Value t237480 = l_100413; ({ const Value t237481[] = {Value(i_100421), Value(1.0)}; invoke(t237480, NM(526), SITE(148412), t237481, uint32_t(2)); }); });
}
} }
Value out10_100414 = made(SHAPE(2311), {({ const Value t237482 = get(self, NM(4), SITE(148413)); ({ const Value t237483[] = {Value((S03_100412 - 700.0)), Value(((S03_100412 + G.PIECE_4679) + 700.0))}; invoke(t237482, NM(100), SITE(148414), t237483, uint32_t(2)); }); }), Value(0.0), Value(0.0), Value(0.0)});
Value D11_100415 = ({ const Value t237484 = self; ({ const Value t237485[] = {k_100409}; invoke(t237484, NM(3477), SITE(148415), t237485, uint32_t(1)); }); }); double n3_100416 = (num(lengthOf(l_100413, SITE(148416))) - 1.0);
(void)({ const Value t237486 = L5_100410; ({ const Value t237487[] = {k_100409, (q2_100411 = ({ const Value t237488 = l_100413; ({ const Value t237489[] = {Value(function(w16951, "", 2, {out10_100414, D11_100415, k_100409, Value(n3_100416), self}, 2))}; invoke(t237488, NM(16), SITE(148417), t237489, uint32_t(1)); }); }))}; invoke(t237486, NM(76), SITE(148418), t237487, uint32_t(2)); }); });
if (truthy(({ const Value t237490 = self; invoke(t237490, NM(3001), SITE(148419), nullptr, uint32_t(0)); }))) {
{
Value far8_100424 = ({ const Value t237491[] = {D11_100415}; call(G.outer_4689, undefined, t237491, uint32_t(1)); });
Value lo_100425 = element(q2_100411, 0.0);
{ double i_100426 = 1.0;
for (; (i_100426 <= n3_100416); (i_100426 = (i_100426 + 1.0))) {
if (truthy(({ const Value t237493[] = {Value((num(get(({ Value t237494 = q2_100411; element(t237494, i_100426); }), NM(103), SITE(148420))) - S03_100412))}; call(G.onGrid_4690, undefined, t237493, uint32_t(1)); }))) {
{
for (Walk t237495(q2_100411); t237495.next();) { Value e_100427 = t237495.now();
if ((({ Value t237496 = get(e_100427, NM(103), SITE(148421)); less(t237496, get(lo_100425, NM(103), SITE(148422)), 1); }) && ({ Value t237498 = get(e_100427, NM(103), SITE(148423)); less(t237498, get(({ Value t237497 = q2_100411; element(t237497, i_100426); }), NM(103), SITE(148424)), 0); }))) {
{
(void)({ const Value t237499 = lo_100425; set(e_100427, NM(319), t237499, SITE(148425)); t237499; });
(void)({ const Value t237501 = ({ Value t237500 = q2_100411; element(t237500, i_100426); }); set(e_100427, NM(320), t237501, SITE(148426)); t237501; });
(void)({ const double t237506 = ({ double t237505 = ({ Value t237502 = get(e_100427, NM(103), SITE(148427)); (num(t237502) - num(get(lo_100425, NM(103), SITE(148428)))); }); (t237505 / ({ Value t237504 = get(({ Value t237503 = q2_100411; element(t237503, i_100426); }), NM(103), SITE(148429)); (num(t237504) - num(get(lo_100425, NM(103), SITE(148430)))); })); }); set(e_100427, NM(125), Value(t237506), SITE(148431)); t237506; });
(void)({ const Value t237507 = far8_100424; set(e_100427, NM(57), t237507, SITE(148432)); t237507; });
}
}
}
(void)(lo_100425 = ({ Value t237508 = q2_100411; element(t237508, i_100426); }));
}
}
} }
}
}
return q2_100411;
}
// function 142413
Value w17162(const Call& c) { (void)c;   const double X_101636 = num(c.fn->held_()[0]);  Value q2_101637 = c[0]; 
return Value((less(Value(X_101636), get(q2_101637, NM(103), SITE(150566)), 1) && less(Value(X_101636), get(q2_101637, NM(101), SITE(150567)), 0)));
}
// free 142552
Value w17180(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_101746 = c.fn->held_()[0];   
return ({ const Value t240469 = get(self, NM(522), SITE(151240)); ({ const Value t240470[] = {t_101746}; invoke(t240469, NM(1135), SITE(151241), t240470, uint32_t(1)); }); });
}
// function 142888
Value w17216(const Call& c) { (void)c;   const double k_102002 = num(c.fn->held_()[0]);  Value v_102003 = c[0]; 
return Value((num(v_102003) * k_102002));
}
// behind 143690
Value w17301(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102508 = c[0]; Value y02_102509 = c[1]; Value y12_102510 = c[2]; const Value t242031 = listOf(c[3]); Value col_102511 = element(t242031, 1.0); Value t242032 = element(t242031, 2.0); if (t242032.undef()) t242032 = Value(1.0); Value a2_102512 = t242032; 
Value k_102513 = (equal(Value(kindOf(col_102511)), TX(523)) ? element(get(self, NM(152), SITE(152874)), col_102511) : col_102511);
if ((((less(y12_102510, Value(Jmax(70.0, (num(get(get(get(self, NM(171), SITE(152875)), NM(426), SITE(152876)), NM(287), SITE(152877))) - 11.0))), 0) || ((num(y12_102510) - num(y02_102509)) < 9.0)) || less(a2_102512, Value(0.9), 0)) || less(({ const Value t242033 = global(NM(14), SITE(152878)); ({ Arr* t242034 = array(1); spread(t242034, k_102513); const Value t242034r = invoke(t242033, NM(130), SITE(152879), t242034->a, uint32_t(t242034->n)); keep(t242034); t242034r; }); }), Value(76.0), 1))) {
return undefined;
}
Value b_102514 = ({ const Value t242035 = self; ({ const Value t242036[] = {d_102508}; invoke(t242035, NM(476), SITE(152880), t242036, uint32_t(1)); }); });
if (((!truthy(b_102514) || less(element(b_102514, 0.0), Value((-20.0)), 1)) || less(element(b_102514, 2.0), Value(20.0), 0))) {
return undefined;
}
(void)({ Value t242038 = get(self, NM(186), SITE(152881)); Value t242039 = element(({ const Value t242037[] = {d_102508}; call(G.path3_4737, undefined, t242037, uint32_t(1)); }), 0.0); Value t242040 = get(get(self, NM(171), SITE(152882)), NM(426), SITE(152883)); f220(t242038, t242039, t242040, 1.0, 1.0, get(get(get(self, NM(171), SITE(152884)), NM(426), SITE(152885)), NM(287), SITE(152886))); });
(void)({ Value t242042; t242042 = ({ const Value t242043 = get(get(get(self, NM(171), SITE(152887)), NM(426), SITE(152888)), NM(220), SITE(152889)); if (t242043.none()) goto L242041; ({ const Value t242044[] = {d_102508}; invoke(t242043, NM(2), SITE(152890), t242044, uint32_t(1)); }); }); L242041: t242042; });
return undefined;
}
// raw 143711
Value f17305(Value c2_102534) { 
return glue({TX(470), ({ const Value t242081 = c2_102534; ({ const Value t242082[] = {Value(function(w17306, "", 1, {}, 2))}; invoke(t242081, NM(16), SITE(152924), t242082, uint32_t(1)); }); }), TX(22)});
}
// hex8 144052
Value w17326(const Call& c) { (void)c;     Value s2_102610 = c[0]; 
return ({ const Value t242218 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t242219[] = {Value(function(w17327, "", 1, {s2_102610}, 2))}; invoke(t242218, NM(16), SITE(153008), t242219, uint32_t(1)); }); });
}
// function 145124
Value w17356(const Call& c) { (void)c;   const Value m3_102708 = c.fn->held_()[0];  Value r4_102710 = c[0]; 
return ({ const Value t242393 = r4_102710; ({ const Value t242394[] = {Value(function(w17357, "", 2, {m3_102708}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t242393, NM(132), SITE(153099), t242394, uint32_t(2)); }); });
}
// lean3 145593
Value w17430(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t242913; t242913 = ({ const Value t242914 = G.spare2_4779; if (t242914.none()) goto L242912; invoke(t242914, NM(3564), SITE(153582), nullptr, uint32_t(0)); }); L242912: t242913; });
(void)({ Value t242916; t242916 = ({ const Value t242917 = G.spare22_4780; if (t242917.none()) goto L242915; invoke(t242917, NM(3564), SITE(153583), nullptr, uint32_t(0)); }); L242915: t242916; });
(void)(G.spare2_4779 = (G.spare22_4780 = null));
return undefined;
}
// Ride 145933
Value w17466(const Call& c) { Globals& G = *now_; (void)c;      
return G.Ride_5109;
}
// function 147228
Value w17570(const Call& c) { (void)c;   const Value e_103801 = c.fn->held_()[0];  Value v_103813 = c[0]; Value i_103814 = c[1]; 
return Value((num(v_103813) - num(element(e_103801, i_103814))));
}
// function 148969
Value w17700(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K2_104513 = c.fn->held_()[0]; const Value s2_104482 = c.fn->held_()[1]; const Value time_104487 = c.fn->held_()[2];   
return ({ const Value t247465 = get(self, NM(3605), SITE(157559)); ({ const Value t247466[] = {self, K2_104513, s2_104482, time_104487}; invoke(t247465, NM(451), SITE(157560), t247466, uint32_t(4)); }); });
}
// function 149184
Value w17729(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value st6_104478 = c.fn->held_()[0]; const Value gl_104483 = c.fn->held_()[1]; const Value w_104479 = c.fn->held_()[2]; const Value h4_104481 = c.fn->held_()[3]; const double hy2_104510 = num(c.fn->held_()[4]); const Value here3_104515 = c.fn->held_()[5]; const Value J4_104505 = c.fn->held_()[6];   
return ({ const Value t247577 = get(st6_104478, NM(2939), SITE(157651)); ({ const Value t247578[] = {gl_104483, made(SHAPE(2425), {w_104479, h4_104481, Value(hy2_104510), here3_104515, get(self, NM(126), SITE(157652)), get(self, NM(12), SITE(157653)), J4_104505})}; invoke(t247577, NM(754), SITE(157654), t247578, uint32_t(2)); }); });
}
// constructor 149791
Value w17790(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)({ const Value t248627[] = {call(G.sheet6_4962, undefined, nullptr, uint32_t(0))}; superCall(self, c.fn, t248627, uint32_t(1), fresh); });
(void)({ Value t248629 = get(self, NM(103), SITE(158531)); ({ const Value t248628 = Value(function(w17791, "", 0, {}, 2)); set(t248629, NM(1960), t248628, SITE(158532)); t248628; }); });
return self;
}
// function 150124
Value w17826(const Call& c) { (void)c;   const Value cx_105288 = c.fn->held_()[0]; const Value D11_105255 = c.fn->held_()[1]; Box* q2_105252 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double cy_105289 = num(c.fn->held_()[3]);  const Value t249226 = listOf(c[0]); Value X_105310 = element(t249226, 0.0); Value Y_105311 = element(t249226, 1.0); Value R7_105312 = element(t249226, 2.0); 
return listed({add(cx_105288, Value(({ double t249227 = (num(X_105310) - num(get(D11_105255, NM(7), SITE(159206)))); (t249227 * num(get(q2_105252->v, NM(152), SITE(159207)))); }))), Value((cy_105289 - ({ double t249228 = (num(Y_105311) - num(get(D11_105255, NM(8), SITE(159208)))); (t249228 * num(get(q2_105252->v, NM(152), SITE(159209)))); }))), Value((num(R7_105312) * num(get(q2_105252->v, NM(152), SITE(159210)))))});
}
// bow 151357
Value w17915(const Call& c) { Globals& G = *now_; (void)c;     Value o_105908 = c[0]; Value u_105909 = c[1]; Value d_105910 = c[2]; 
double s2_105911 = ({ Value t250337 = ({ const Value t250335[] = {Value((num(u_105909) * 2.2))}; call(G.ease10_5017, undefined, t250335, uint32_t(1)); }); (num(t250337) * (1.0 - num(({ const Value t250336[] = {Value((((num(u_105909) - num(d_105910)) + 0.6) * 2.0))}; call(G.ease10_5017, undefined, t250336, uint32_t(1)); })))); });
(void)({ const Value t250338[] = {o_105908, Value((G.STAND2_5034 - (0.02 * s2_105911))), Value((58.0 * s2_105911)), Value((14.0 * s2_105911)), TX(2299), TX(2299)}; call(G.pose3_5050, undefined, t250338, uint32_t(6)); });
(void)({ const Value t250340 = ({ const Value t250339[] = {element(o_105908, 9.0), Value((-0.2)), Value(s2_105911)}; call(G.mix12_5016, undefined, t250339, uint32_t(3)); }); put(o_105908, Value(9.0), t250340); t250340; });
(void)({ const Value t250342 = ({ const Value t250341[] = {element(o_105908, 11.0), Value(0.28), Value(s2_105911)}; call(G.mix12_5016, undefined, t250341, uint32_t(3)); }); put(o_105908, Value(11.0), t250342); t250342; });
(void)({ const Value t250344 = ({ const Value t250343[] = {element(o_105908, 12.0), Value((-0.28)), Value(s2_105911)}; call(G.mix12_5016, undefined, t250343, uint32_t(3)); }); put(o_105908, Value(12.0), t250344); t250344; });
return undefined;
}
// reset 152066
Value w17962(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t250808 = self; invoke(t250808, NM(530), SITE(160330), nullptr, uint32_t(0)); });
(void)({ const double t250809 = 0.0; set(get(self, NM(200), SITE(160331)), NM(82), Value(t250809), SITE(160332)); t250809; });
(void)({ const Value t250818 = ({ const Value t250817 = ({ const Value t250816 = ({ const Value t250815 = ({ const Value t250814 = ({ const Value t250813 = ({ const Value t250812 = ({ const Value t250811 = ({ const Value t250810 = null; set(self, NM(929), t250810, SITE(160333)); t250810; }); set(self, NM(1778), t250811, SITE(160334)); t250811; }); set(self, NM(2255), t250812, SITE(160335)); t250812; }); set(self, NM(404), t250813, SITE(160336)); t250813; }); set(self, NM(2245), t250814, SITE(160337)); t250814; }); set(self, NM(476), t250815, SITE(160338)); t250815; }); set(self, NM(2058), t250816, SITE(160339)); t250816; }); set(self, NM(1929), t250817, SITE(160340)); t250817; }); set(self, NM(2195), t250818, SITE(160341)); t250818; });
(void)({ const double t250819 = (-1.0); set(self, NM(3743), Value(t250819), SITE(160342)); t250819; });
(void)({ const double t250839 = ({ const double t250838 = ({ const double t250837 = ({ const double t250836 = ({ const double t250835 = ({ const double t250834 = ({ const double t250833 = ({ const double t250832 = ({ const double t250831 = ({ const double t250830 = ({ const double t250829 = ({ const double t250828 = ({ const double t250827 = ({ const double t250826 = ({ const double t250825 = ({ const double t250824 = ({ const double t250823 = ({ const double t250822 = ({ const double t250821 = ({ const double t250820 = 0.0; set(self, NM(159), Value(t250820), SITE(160343)); t250820; }); set(self, NM(3744), Value(t250821), SITE(160344)); t250821; }); set(self, NM(3745), Value(t250822), SITE(160345)); t250822; }); set(self, NM(3746), Value(t250823), SITE(160346)); t250823; }); set(self, NM(1120), Value(t250824), SITE(160347)); t250824; }); set(self, NM(557), Value(t250825), SITE(160348)); t250825; }); set(self, NM(3747), Value(t250826), SITE(160349)); t250826; }); set(self, NM(164), Value(t250827), SITE(160350)); t250827; }); set(self, NM(3748), Value(t250828), SITE(160351)); t250828; }); set(self, NM(3749), Value(t250829), SITE(160352)); t250829; }); set(self, NM(3750), Value(t250830), SITE(160353)); t250830; }); set(self, NM(3751), Value(t250831), SITE(160354)); t250831; }); set(self, NM(79), Value(t250832), SITE(160355)); t250832; }); set(self, NM(3752), Value(t250833), SITE(160356)); t250833; }); set(self, NM(1318), Value(t250834), SITE(160357)); t250834; }); set(self, NM(1800), Value(t250835), SITE(160358)); t250835; }); set(self, NM(3753), Value(t250836), SITE(160359)); t250836; }); set(self, NM(1431), Value(t250837), SITE(160360)); t250837; }); set(self, NM(3754), Value(t250838), SITE(160361)); t250838; }); set(self, NM(2418), Value(t250839), SITE(160362)); t250839; });
(void)({ const double t250841 = ({ const double t250840 = (-1.0); set(self, NM(441), Value(t250840), SITE(160363)); t250840; }); set(self, NM(38), Value(t250841), SITE(160364)); t250841; });
(void)({ const double t250842 = 0.0; set(self, NM(1151), Value(t250842), SITE(160365)); t250842; });
(void)({ const bool t250843 = false; set(self, NM(1530), Value(t250843), SITE(160366)); t250843; });
(void)({ const bool t250848 = ({ const bool t250847 = ({ const bool t250846 = ({ const bool t250845 = ({ const bool t250844 = false; set(self, NM(137), Value(t250844), SITE(160367)); t250844; }); set(self, NM(2220), Value(t250845), SITE(160368)); t250845; }); set(self, NM(2071), Value(t250846), SITE(160369)); t250846; }); set(self, NM(2236), Value(t250847), SITE(160370)); t250847; }); set(self, NM(628), Value(t250848), SITE(160371)); t250848; });
(void)({ const bool t250849 = true; set(self, NM(3755), Value(t250849), SITE(160372)); t250849; });
(void)({ const double t250850 = 99.0; set(self, NM(3756), Value(t250850), SITE(160373)); t250850; });
(void)({ const double t250855 = ({ const double t250854 = ({ const double t250853 = ({ const double t250852 = ({ const double t250851 = (-1.0); set(self, NM(3757), Value(t250851), SITE(160374)); t250851; }); set(self, NM(163), Value(t250852), SITE(160375)); t250852; }); set(self, NM(3758), Value(t250853), SITE(160376)); t250853; }); set(self, NM(3759), Value(t250854), SITE(160377)); t250854; }); set(self, NM(3760), Value(t250855), SITE(160378)); t250855; });
Value p_106080 = get(self, NM(2039), SITE(160379));
(void)({ const double t250865 = ({ const double t250864 = ({ const double t250863 = ({ const double t250862 = ({ const double t250861 = ({ const double t250860 = ({ const double t250859 = ({ const double t250858 = ({ const double t250857 = ({ const double t250856 = 0.0; set(p_106080, NM(1038), Value(t250856), SITE(160380)); t250856; }); set(p_106080, NM(2437), Value(t250857), SITE(160381)); t250857; }); set(p_106080, NM(3738), Value(t250858), SITE(160382)); t250858; }); set(p_106080, NM(3761), Value(t250859), SITE(160383)); t250859; }); set(p_106080, NM(376), Value(t250860), SITE(160384)); t250860; }); set(p_106080, NM(882), Value(t250861), SITE(160385)); t250861; }); set(p_106080, NM(3762), Value(t250862), SITE(160386)); t250862; }); set(p_106080, NM(3737), Value(t250863), SITE(160387)); t250863; }); set(p_106080, NM(3763), Value(t250864), SITE(160388)); t250864; }); set(p_106080, NM(380), Value(t250865), SITE(160389)); t250865; });
(void)({ const bool t250866 = true; set(p_106080, NM(362), Value(t250866), SITE(160390)); t250866; });
return undefined;
}
// function 152413
Value w17994(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t251558 = get(self, NM(2039), SITE(160866)); const Value t251560 = get(t251558, NM(3762), SITE(160867)); const double t251561 = (num(t251560) - 0.35); set(t251558, NM(3762), Value(t251561), SITE(160868)); t251561; });
(void)({ const Value t251562 = get(self, NM(2039), SITE(160869)); const Value t251564 = get(t251562, NM(3763), SITE(160870)); const double t251565 = (num(t251564) - 0.3); set(t251562, NM(3763), Value(t251565), SITE(160871)); t251565; });
return undefined;
}
// warm 153463
Value w18048(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106795 = c[0]; Value ox_106796 = c[1]; Value y_106797 = c[2]; Value k_106798 = c[3]; Value from4_106799 = c[4]; 
Value S44_106800 = get(self, NM(83), SITE(162418)); double up6_106801 = ({ Value t253216 = get(get(self, NM(3449), SITE(162419)), NM(227), SITE(162420)); (num(t253216) * (equal(S44_106800, TX(772)) ? 0.8 : (equal(S44_106800, TX(766)) ? 0.72 : (equal(S44_106800, TX(558)) ? 0.62 : 0.72)))); });
(void)({ const Value t253217 = get(self, NM(2529), SITE(162421)); ({ const Value t253218[] = {x_106795, add(ox_106796, Value((num(get(get(self, NM(186), SITE(162422)), NM(2134), SITE(162423))) * num(k_106798)))), Value((num(y_106797) - (up6_106801 * num(k_106798)))), k_106798, Value((equal(S44_106800, TX(772)) ? 0.22 : 0.46)), from4_106799}; invoke(t253217, NM(451), SITE(162424), t253218, uint32_t(6)); }); });
return undefined;
}
// css8 154385
Value w18112(const Call& c) { (void)c;     Value c2_107379 = c[0]; Value t254692 = c[1]; if (t254692.undef()) t254692 = Value(1.0); Value a2_107380 = t254692; 
return glue({TX(218), ({ const Value t254693 = c2_107379; ({ const Value t254694[] = {Value(function(w18113, "", 1, {}, 2))}; invoke(t254693, NM(16), SITE(163709), t254694, uint32_t(1)); }); }), TX(1), a2_107380, TX(22)});
}
// clamp21 154521
Value w18116(const Call& c) { (void)c;     Value x_107383 = c[0]; Value t254697 = c[1]; if (t254697.undef()) t254697 = Value(0.0); Value a2_107384 = t254697; Value t254698 = c[2]; if (t254698.undef()) t254698 = Value(1.0); Value b_107385 = t254698; 
return (less(x_107383, a2_107384, 0) ? a2_107384 : (less(x_107383, b_107385, 1) ? b_107385 : x_107383));
}
// end 154551
Value w18121(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t254721 = self; invoke(t254721, NM(993), SITE(163733), nullptr, uint32_t(0)); });
(void)({ Value t254723; t254723 = ({ const Value t254724 = get(self, NM(1502), SITE(163734)); if (t254724.none()) goto L254722; invoke(t254724, NM(101), SITE(163735), nullptr, uint32_t(0)); }); L254722: t254723; });
(void)({ const Value t254725 = null; set(self, NM(1502), t254725, SITE(163736)); t254725; });
(void)({ const double t254726 = 0.0; set(self, NM(152), Value(t254726), SITE(163737)); t254726; });
(void)({ const bool t254727 = false; set(self, NM(3829), Value(t254727), SITE(163738)); t254727; });
return undefined;
}
// draw 154622
Value w18131(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107403 = c[0]; Value box11_107404 = c[1]; Value st6_107405 = c[2]; Value q2_107406 = c[3]; Value flat12_107407 = c[4]; 
Value on14_107408 = ({ const bool t254786 = less(get(self, NM(152), SITE(163829)), Value(1.0), 3); !t254786 ? Value(t254786) : ({ const Value t254785 = self; invoke(t254785, NM(1522), SITE(163830), nullptr, uint32_t(0)); }); }); Value r4_107409 = (truthy(on14_107408) ? ({ const Value t254787 = self; ({ const Value t254788[] = {x_107403, box11_107404, st6_107405, q2_107406}; invoke(t254787, NM(682), SITE(163831), t254788, uint32_t(4)); }); }) : null);
(void)({ const bool t254789 = !!truthy(r4_107409); set(self, NM(446), Value(t254789), SITE(163832)); t254789; });
if (truthy(r4_107409)) {
return r4_107409;
}
Value f3_107410 = call(flat12_107407, undefined, nullptr, uint32_t(0));
if (!truthy(on14_107408)) {
(void)({ const Value t254790 = self; ({ const Value t254791[] = {x_107403, box11_107404, st6_107405, q2_107406}; invoke(t254790, NM(682), SITE(163833), t254791, uint32_t(4)); }); });
}
return f3_107410;
}
// broken 154925
Value w18172(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_107574 = c[0]; Value rival_107575 = c[1]; Value dt_107576 = c[2]; Value s2_107577 = c[3]; 
Value sc_107578 = get(self, NM(2202), SITE(164378)); Value a2_107579 = ({ Value t255310 = G.ART2_708; element(t255310, get(self, NM(83), SITE(164379))); }); Value g_107580 = get(sc_107578, NM(3449), SITE(164380)); Value W9_107581 = ({ const Value t255312 = self; Value t255311 = get(t255312, NM(1563), SITE(164381)); if (!truthy(t255311)) { t255311 = construct(get(self, NM(3847), SITE(164383)), nullptr, uint32_t(0)); set(t255312, NM(1563), t255311, SITE(164382)); } t255311; }); Value l_107582 = Value(array());
if (truthy(({ const Value t255313 = get(sc_107578, NM(702), SITE(164384)); !truthy(t255313) ? t255313 : g_107580; }))) {
{
Value coat3_107593 = get(({ const Value t255314[] = {get(self, NM(83), SITE(164385))}; call(G.worn_383, undefined, t255314, uint32_t(1)); }), NM(186), SITE(164386)); Value k_107594 = add(add(get(self, NM(83), SITE(164387)), TX(254)), coat3_107593);
if (!equal(({ Value t255316; t255316 = ({ const Value t255317 = get(W9_107581, NM(186), SITE(164388)); if (t255317.none()) goto L255315; get(t255317, NM(80), SITE(164389)); }); L255315: t255316; }), k_107594)) {
(void)({ const Value t255318 = W9_107581; ({ const Value t255319[] = {({ Obj* t255320 = object(2); copyInto(t255320, ({ Value t255321 = get(self, NM(83), SITE(164390)); Value t255322 = get(sc_107578, NM(83), SITE(164391)); f18173(t255321, t255322, get(sc_107578, NM(678), SITE(164392)), coat3_107593, k_107594); })); t255320->put(NM(2134), Value(({ Value t255324 = get(get(sc_107578, NM(186), SITE(164393)), NM(2134), SITE(164394)); (num(t255324) - (num(({ Value t255323 = get(g_107580, NM(166), SITE(164395)); add(t255323, get(g_107580, NM(394), SITE(164396))); })) / 2.0)); }))); Value{t255320}; })}; invoke(t255318, NM(1137), SITE(164397), t255319, uint32_t(1)); }); });
}
(void)({ const Value t255325 = W9_107581; ({ const Value t255326[] = {sc_107578, Value(({ Value t255331 = ({ Value t255328 = get(sc_107578, NM(321), SITE(164398)); add(t255328, Value((num(({ Value t255327 = get(g_107580, NM(166), SITE(164399)); add(t255327, get(g_107580, NM(394), SITE(164400))); })) / 2.0))); }); (num(t255331) - ({ Value t255330 = ({ const Value t255329 = get(t_107574, NM(1911), SITE(164401)); truthy(t255329) ? t255329 : Value(0.0); }); (num(t255330) - (num(lengthOf(a2_107579, SITE(164402))) / 2.0)); })); })), dt_107576}; invoke(t255325, NM(2691), SITE(164403), t255326, uint32_t(3)); }); });
(void)({ const Value t255332 = l_107582; ({ const Value t255333[] = {listed({W9_107581, made(SHAPE(2500), {s2_107577, Value(0.0)})})}; invoke(t255332, NM(2), SITE(164404), t255333, uint32_t(1)); }); });
}
}
Value V5_107584 = ({ const Value t255335 = self; Value t255334 = get(t255335, NM(3849), SITE(164405)); if (!truthy(t255334)) { t255334 = construct(get(self, NM(3847), SITE(164407)), nullptr, uint32_t(0)); set(t255335, NM(3849), t255334, SITE(164406)); } t255334; });
if (truthy(({ const Value t255339 = ({ const Value t255337 = rival_107575; !truthy(t255337) ? t255337 : Value(({ Value t255336 = get(rival_107575, NM(2147), SITE(164408)); !equal(t255336, ({ 0.0; undefined; })); })); }); !truthy(t255339) ? t255339 : Value(({ Value t255338 = get(rival_107575, NM(1911), SITE(164409)); less(t255338, get(rival_107575, NM(2147), SITE(164410)), 3); })); }))) {
{
Value i_107595 = get(rival_107575, NM(83), SITE(164411)); Value A3_107596 = element(G.ART2_708, i_107595); Value k_107597 = add(i_107595, get(rival_107575, NM(91), SITE(164412)));
if (!equal(({ Value t255341; t255341 = ({ const Value t255342 = get(V5_107584, NM(186), SITE(164413)); if (t255342.none()) goto L255340; get(t255342, NM(80), SITE(164414)); }); L255340: t255341; }), k_107597)) {
(void)({ const Value t255343 = V5_107584; ({ const Value t255344[] = {({ Obj* t255345 = object(2); copyInto(t255345, ({ Value t255349 = (equal(i_107595, Value(5.0)) ? TX(13908) : (less(lengthOf(A3_107596, SITE(164415)), Value(2.6), 0) ? TX(772) : TX(2743))); f18173(i_107595, t255349, Value(2000.0), ({ Value t255347; t255347 = ({ const Value t255348 = get(rival_107575, NM(1223), SITE(164416)); if (t255348.none()) goto L255346; get(t255348, NM(186), SITE(164417)); }); L255346: t255347; }), k_107597); })); t255345->put(NM(2134), Value((num(lengthOf(A3_107596, SITE(164418))) * 0.22))); Value{t255345}; })}; invoke(t255343, NM(1137), SITE(164419), t255344, uint32_t(1)); }); });
}
Value v_107598 = ({ const Value t255353 = ({ Value t255351; t255351 = ({ const Value t255352 = get(self, NM(3850), SITE(164420)); if (t255352.none()) goto L255350; get(t255352, NM(296), SITE(164421)); }); L255350: t255351; }); truthy(t255353) ? t255353 : Value(0.0); });
if (!truthy(get(V5_107584, NM(220), SITE(164422)))) {
{
(void)({ const Value t255354 = V5_107584; ({ const Value t255355[] = {made(SHAPE(2501), {TX(1563), Value(Jmax(20.0, (num(v_107598) * 3.6))), add(i_107595, Value(1.0))})}; invoke(t255354, NM(1139), SITE(164423), t255355, uint32_t(1)); }); });
(void)({ const double t255357 = ({ Value t255356 = get(rival_107575, NM(1911), SITE(164424)); (num(t255356) - (num(lengthOf(A3_107596, SITE(164425))) / 2.0)); }); set(V5_107584, NM(123), Value(t255357), SITE(164426)); t255357; });
}
}
(void)({ const Value t255358 = V5_107584; ({ const Value t255359[] = {Value(({ double t255361 = ({ Value t255360 = get(rival_107575, NM(1911), SITE(164427)); (num(t255360) - (num(lengthOf(A3_107596, SITE(164428))) / 2.0)); }); (t255361 - num(get(V5_107584, NM(123), SITE(164429)))); })), v_107598}; invoke(t255358, NM(746), SITE(164430), t255359, uint32_t(2)); }); });
(void)({ const Value t255362 = V5_107584; ({ const Value t255363[] = {dt_107576}; invoke(t255362, NM(681), SITE(164431), t255363, uint32_t(1)); }); });
(void)({ const Value t255364 = V5_107584; set(rival_107575, NM(1563), t255364, SITE(164432)); t255364; });
(void)({ const Value t255365 = l_107582; ({ const Value t255366[] = {listed({V5_107584, made(SHAPE(2500), {add(s2_107577, get(V5_107584, NM(123), SITE(164433))), Value((-3.7))})})}; invoke(t255365, NM(2), SITE(164434), t255366, uint32_t(1)); }); });
}
} else {
if (truthy(get(V5_107584, NM(220), SITE(164435)))) {
(void)({ const Value t255367 = V5_107584; invoke(t255367, NM(530), SITE(164436), nullptr, uint32_t(0)); });
}
}
return l_107582;
}
// function 155962
Value w18271(const Call& c) { (void)c;   Box* id_107967 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* last4_107972 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* vx_107971 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value end2_107984 = c.fn->held_()[3];  Value e_108006 = c[0]; 
if (({ Value t256811 = get(e_108006, NM(2564), SITE(165879)); !equal(t256811, id_107967->v); })) {
return undefined;
}
if ((({ Value t256812 = get(e_108006, NM(2673), SITE(165880)); (num(t256812) - num(last4_107972->v)); }) > 90.0)) {
(void)(vx_107971->v = Value(0.0));
}
(void)({ const Value t256813[] = {Value(true)}; call(end2_107984, undefined, t256813, uint32_t(1)); });
return undefined;
}
// saw 156159
Value w18305(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(2052), SITE(166314)))) {
return undefined;
}
Value c2_108102 = ({ Value t257216 = get(get(self, NM(3851), SITE(166315)), NM(1508), SITE(166316)); element(t257216, get(self, NM(495), SITE(166317))); }); Value car3_108103 = ({ const Value t257217 = self; invoke(t257217, NM(1137), SITE(166318), nullptr, uint32_t(0)); });
(void)({ const Value t257218 = get(self, NM(2052), SITE(166319)); ({ const Value t257219[] = {car3_108103, get(car3_108103, NM(2025), SITE(166320)), get(car3_108103, NM(2053), SITE(166321)), get(({ Value t257220 = get(c2_108102, NM(1450), SITE(166322)); element(t257220, get(get(get(self, NM(3851), SITE(166323)), NM(3871), SITE(166324)), NM(1450), SITE(166325))); }), NM(2022), SITE(166326))}; invoke(t257218, NM(451), SITE(166327), t257219, uint32_t(4)); }); });
return undefined;
}
// acrossOf 157256
Value w18386(const Call& c) { Globals& G = *now_; (void)c;     Value q2_108398 = c[0]; 
return Value(({ Value t258127 = ({ const Value t258126 = ({ Value t258125 = G.SIDE7_5227; element(t258125, get(q2_108398, NM(495), SITE(167095))); }); !t258126.none() ? t258126 : Value(0.85); }); (num(t258127) * G.G20_5238); }));
}
// constructor 157900
Value w18430(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_108730 = c[0]; 
(void)({ const Value t258854 = n3_108730; set(self, NM(126), t258854, SITE(167813)); t258854; });
(void)({ const double t258857 = ({ Value t258856 = get(n3_108730, NM(2212), SITE(167814)); (num(t258856) - num(({ const Value t258855 = global(NM(218), SITE(167815)); invoke(t258855, NM(219), SITE(167816), nullptr, uint32_t(0)); }))); }); set(self, NM(442), Value(t258857), SITE(167817)); t258857; });
(void)({ const bool t258858 = false; set(self, NM(484), Value(t258858), SITE(167818)); t258858; });
return self;
}
// leave 158091
Value w18457(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t259114 = c[0]; if (t259114.undef()) t259114 = Value(true); Value tell2_108793 = t259114; 
Value L5_108794 = get(self, NM(2597), SITE(168113));
if (!truthy(L5_108794)) {
return undefined;
}
if (truthy(tell2_108793)) {
(void)({ const Value t259115 = L5_108794; invoke(t259115, NM(1140), SITE(168114), nullptr, uint32_t(0)); });
}
(void)({ const bool t259116 = false; set(L5_108794, NM(450), Value(t259116), SITE(168115)); t259116; });
(void)({ const Value t259117 = null; set(self, NM(2597), t259117, SITE(168116)); t259117; });
Value n3_108795 = get(get(self, NM(549), SITE(168117)), NM(1392), SITE(168118));
if (truthy(({ const Value t259118 = tell2_108793; !truthy(t259118) ? t259118 : n3_108795; }))) {
(void)({ const Value t259119 = n3_108795; ({ const Value t259120[] = {Value(false)}; invoke(t259119, NM(695), SITE(168119), t259120, uint32_t(1)); }); });
}
return undefined;
}
// function 159205
Value w18568(const Call& c) { (void)c;   const Value v3_109141 = c.fn->held_()[0];  Value o_109142 = c[0]; 
return Value(equal(element(o_109142, 0.0), v3_109141));
}
// function 159670
Value w18722(const Call& c) { Globals& G = *now_; (void)c;     Value e_109390 = c[0]; 
return Value(({ double t261894 = ({ Value t261891 = ({ const Value t261888[] = {e_109390, TX(2213), TX(2537), TX(622), TX(14462), TX(13663)}; call(G.at16_5326, undefined, t261888, uint32_t(6)); }); (num(t261891) * num(({ const Value t261889 = e_109390; ({ const Value t261890[] = {Value((-5.0)), Value(1.0)}; invoke(t261889, NM(651), SITE(170593), t261890, uint32_t(2)); }); }))); }); (t261894 * num(({ const Value t261892 = e_109390; ({ const Value t261893[] = {Value(130.0), Value(196.0), Value(7.0)}; invoke(t261892, NM(678), SITE(170594), t261893, uint32_t(3)); }); }))); }));
}
// function 159721
Value w18770(const Call& c) { Globals& G = *now_; (void)c;     Value e_109438 = c[0]; 
return Value((({ Value t262320 = ({ const Value t262315 = ({ const Value t262308 = e_109438; ({ const Value t262309[] = {TX(14483), Value(800.0)}; invoke(t262308, NM(2416), SITE(170766), t262309, uint32_t(2)); }); }); truthy(t262315) ? t262315 : Value((0.5 * num(({ const Value t262314 = ({ const Value t262310 = e_109438; ({ const Value t262311[] = {TX(12682), Value(800.0)}; invoke(t262310, NM(2416), SITE(170767), t262311, uint32_t(2)); }); }); truthy(t262314) ? t262314 : ({ const Value t262312 = e_109438; ({ const Value t262313[] = {TX(1468), Value(800.0)}; invoke(t262312, NM(2416), SITE(170768), t262313, uint32_t(2)); }); }); })))); }); (num(t262320) * num(({ Value t262319 = get(e_109438, NM(576), SITE(170769)); add(t262319, (equal(get(e_109438, NM(104), SITE(170772)), TX(560)) ? ({ Value t262318 = get(e_109438, NM(426), SITE(170770)); add(t262318, Value(({ double t262317 = (0.7 * num(get(e_109438, NM(607), SITE(170771)))); (t262317 * num(({ const Value t262316[] = {e_109438, Value(18.0), Value(21.5)}; call(G.hours_5327, undefined, t262316, uint32_t(3)); }))); }))); }) : Value(0.0))); }))); }) * 0.8));
}
// function 159939
Value w18923(const Call& c) { (void)c;     Value e_109599 = c[0]; 
return Value((({ Value t263176 = ({ const Value t263173 = e_109599; ({ const Value t263174[] = {TX(492), TX(628)}; invoke(t263173, NM(81), SITE(171226), t263174, uint32_t(2)); }); }); (num(t263176) * num(({ Value t263175 = get(e_109599, NM(576), SITE(171227)); add(t263175, get(e_109599, NM(426), SITE(171228))); }))); }) * 0.4));
}
// function 160333
Value w19025(const Call& c) { (void)c;   const Value old3_109809 = c.fn->held_()[0];  Value k2_109822 = c[0]; 
return Value(less(({ const Value t264286[] = {k2_109822}; call(old3_109809, undefined, t264286, uint32_t(1)); }), Value(64.0), 1));
}
// where 160891
Value w19089(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_110083 = c[0]; Value L5_110084 = c[1]; Value look7_110085 = c[2]; 
double dx_110086 = (({ Value t265239 = get(q2_110083, NM(7), SITE(172984)); (num(t265239) - num(({ const Value t265238 = ({ Value t265236; t265236 = ({ const Value t265237 = get(L5_110084, NM(1062), SITE(172985)); if (t265237.none()) goto L265235; get(t265237, NM(7), SITE(172986)); }); L265235: t265236; }); !t265238.none() ? t265238 : Value(0.0); }))); }) - num(look7_110085)); double d_110087 = Jhypot(dx_110086, 13.0);
return listed({({ const Value t265240[] = {Value((dx_110086 / 16.0)), Value((-0.9)), Value(0.9)}; call(G.lim5_5358, undefined, t265240, uint32_t(3)); }), Value(((-20.0) * std::log10((d_110087 / 13.0))))});
}
// sound 161369
static Sleeper g19144(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value v_110263 = c[0]; 
if (!truthy(({ const Value t265915 = self; invoke(t265915, NM(1015), SITE(173703), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t265916 = self; invoke(t265916, NM(3770), SITE(173704), nullptr, uint32_t(0)); });
Value c2_110264 = get(self, NM(2205), SITE(173705)); Value p_110265 = get(v_110263, NM(124), SITE(173706)); Value t0_110266 = get(self, NM(174), SITE(173707)); Value buf2_110267 = (co_await Wait{({ const Value t265917 = self; ({ const Value t265918[] = {get(v_110263, NM(152), SITE(173708))}; invoke(t265917, NM(4048), SITE(173709), t265918, uint32_t(1)); }); })});
if (truthy(({ const Value t265922 = ({ const Value t265920 = ({ const bool t265919 = (!truthy(buf2_110267) || !equal(c2_110264, get(self, NM(2205), SITE(173710)))); t265919 ? Value(t265919) : get(v_110263, NM(2360), SITE(173711)); }); truthy(t265920) ? t265920 : Value(((num(get(self, NM(174), SITE(173712))) - num(t0_110266)) > 0.8)); }); truthy(t265922) ? t265922 : Value(!truthy(({ const Value t265921 = self; invoke(t265921, NM(1015), SITE(173713), nullptr, uint32_t(0)); }))); }))) {
co_return undefined;
}
Value s2_110268 = ({ const Value t265923 = c2_110264; invoke(t265923, NM(4049), SITE(173714), nullptr, uint32_t(0)); }); Value f3_110269 = ({ const Value t265924 = c2_110264; invoke(t265924, NM(4045), SITE(173715), nullptr, uint32_t(0)); }); Value g_110270 = ({ const Value t265925 = c2_110264; invoke(t265925, NM(4044), SITE(173716), nullptr, uint32_t(0)); }); Value a2_110271 = add(get(c2_110264, NM(4026), SITE(173717)), Value(0.005));
(void)({ const Value t265926 = buf2_110267; set(s2_110268, NM(1781), t265926, SITE(173718)); t265926; });
(void)({ const Value t265927 = TX(14430); set(f3_110269, NM(199), t265927, SITE(173719)); t265927; });
(void)({ const Value t265928 = s2_110268; ({ const Value t265929[] = {f3_110269}; invoke(t265928, NM(4036), SITE(173720), t265929, uint32_t(1)); }); });
(void)({ const Value t265930 = s2_110268; set(v_110263, NM(1061), t265930, SITE(173721)); t265930; });
(void)({ const Value t265931 = g_110270; set(v_110263, NM(870), t265931, SITE(173722)); t265931; });
Value last4_110272 = f3_110269; Box* extra2_110273 = box(Value(array()));
if (truthy(get(p_110265, NM(81), SITE(173723)))) {
{
Value w_110274 = ({ const Value t265932 = self; ({ const Value t265933[] = {v_110263}; invoke(t265932, NM(4136), SITE(173724), t265933, uint32_t(1)); }); }); Value f22_110275 = ({ const Value t265934 = c2_110264; invoke(t265934, NM(4045), SITE(173725), nullptr, uint32_t(0)); }); Value n3_110276 = ({ Value t265936; t265936 = ({ const Value t265937 = c2_110264; const Value t265938 = get(t265937, NM(4054), SITE(173726)); if (t265938.none()) goto L265935; call(t265938, t265937, nullptr, uint32_t(0)); }); L265935: t265936; }); Value e_110277 = ({ const Value t265939 = c2_110264; invoke(t265939, NM(4044), SITE(173727), nullptr, uint32_t(0)); }); Value i_110278 = ({ const Value t265940 = get(p_110265, NM(732), SITE(173728)); truthy(t265940) ? t265940 : Value(0.004); }); Value gr_110279 = ({ const Value t265941 = c2_110264; invoke(t265941, NM(4045), SITE(173729), nullptr, uint32_t(0)); });
(void)({ const Value t265942 = TX(14430); set(f22_110275, NM(199), t265942, SITE(173730)); t265942; });
(void)({ const Value t265943 = TX(14538); set(gr_110279, NM(199), t265943, SITE(173731)); t265943; });
(void)({ Value t265948 = get(gr_110279, NM(4046), SITE(173735)); ({ const double t265947 = (truthy(({ Value t265945; t265945 = ({ const Value t265946 = get(get(self, NM(4106), SITE(173732)), NM(549), SITE(173733)); if (t265946.none()) goto L265944; get(t265946, NM(4075), SITE(173734)); }); L265944: t265945; })) ? 260.0 : 420.0); set(t265948, NM(114), Value(t265947), SITE(173736)); t265947; }); });
(void)({ const double t265949 = 0.8; set(get(gr_110279, NM(1253), SITE(173737)), NM(114), Value(t265949), SITE(173738)); t265949; });
(void)({ Value t265951 = get(gr_110279, NM(870), SITE(173740)); ({ const Value t265950 = get(w_110274, NM(4133), SITE(173739)); set(t265951, NM(114), t265950, SITE(173741)); t265950; }); });
(void)({ Value t265954 = get(f3_110269, NM(1253), SITE(173744)); ({ const double t265953 = ({ const double t265952 = (-6.02); set(get(f22_110275, NM(1253), SITE(173742)), NM(114), Value(t265952), SITE(173743)); t265952; }); set(t265954, NM(114), Value(t265953), SITE(173745)); t265953; }); });
(void)({ Value t265958 = get(f3_110269, NM(4046), SITE(173749)); ({ const Value t265957 = ({ Value t265956 = get(f22_110275, NM(4046), SITE(173747)); ({ const Value t265955 = get(w_110274, NM(116), SITE(173746)); set(t265956, NM(114), t265955, SITE(173748)); t265955; }); }); set(t265958, NM(114), t265957, SITE(173750)); t265957; }); });
(void)({ const Value t265959 = f3_110269; ({ const Value t265960[] = {f22_110275}; invoke(t265959, NM(4036), SITE(173751), t265960, uint32_t(1)); }); });
(void)({ const Value t265961 = f22_110275; ({ const Value t265962[] = {gr_110279}; invoke(t265961, NM(4036), SITE(173752), t265962, uint32_t(1)); }); });
(void)({ const Value t265963 = gr_110279; ({ const Value t265964[] = {g_110270}; invoke(t265963, NM(4036), SITE(173753), t265964, uint32_t(1)); }); });
(void)({ Value t265966 = get(s2_110268, NM(4050), SITE(173755)); ({ const Value t265965 = get(w_110274, NM(1715), SITE(173754)); set(t265966, NM(114), t265965, SITE(173756)); t265965; }); });
(void)({ const Value t265967 = get(g_110270, NM(870), SITE(173757)); ({ const Value t265968[] = {Value(0.0), a2_110271}; invoke(t265967, NM(4051), SITE(173758), t265968, uint32_t(2)); }); });
(void)({ const Value t265969 = get(g_110270, NM(870), SITE(173759)); ({ const Value t265970[] = {({ const Value t265971[] = {get(w_110274, NM(1114), SITE(173760))}; call(G.db2_5359, undefined, t265971, uint32_t(1)); }), add(a2_110271, i_110278)}; invoke(t265969, NM(4052), SITE(173761), t265970, uint32_t(2)); }); });
if (truthy(get(p_110265, NM(732), SITE(173762)))) {
{
Value end2_110280 = add(a2_110271, Value(({ Value t265972 = get(buf2_110267, NM(4053), SITE(173763)); (num(t265972) / num(get(w_110274, NM(1715), SITE(173764)))); })));
(void)({ const Value t265973 = get(g_110270, NM(870), SITE(173765)); ({ const Value t265974[] = {Value(0.0), Value((num(end2_110280) - num(i_110278))), Value((num(i_110278) / 3.0))}; invoke(t265973, NM(4028), SITE(173766), t265974, uint32_t(3)); }); });
(void)({ const double t265975 = (num(end2_110280) - num(i_110278)); set(v_110263, NM(4137), Value(t265975), SITE(173767)); t265975; });
}
}
if (truthy(n3_110276)) {
(void)({ Value t265977 = get(n3_110276, NM(971), SITE(173769)); ({ const Value t265976 = get(w_110274, NM(971), SITE(173768)); set(t265977, NM(114), t265976, SITE(173770)); t265976; }); });
}
(void)({ Value t265980 = get(e_110277, NM(870), SITE(173772)); ({ const Value t265979 = ({ const Value t265978[] = {get(w_110274, NM(754), SITE(173771))}; call(G.db2_5359, undefined, t265978, uint32_t(1)); }); set(t265980, NM(114), t265979, SITE(173773)); t265979; }); });
if (truthy(n3_110276)) {
(void)({ const Value t265981 = g_110270; ({ const Value t265982[] = {n3_110276}; invoke(t265981, NM(4036), SITE(173774), t265982, uint32_t(1)); }); });
}
(void)({ const Value t265984 = ({ const Value t265983 = n3_110276; truthy(t265983) ? t265983 : g_110270; }); ({ const Value t265985[] = {get(self, NM(2380), SITE(173775))}; invoke(t265984, NM(4036), SITE(173776), t265985, uint32_t(1)); }); });
(void)({ const Value t265986 = g_110270; ({ const Value t265987[] = {e_110277}; invoke(t265986, NM(4036), SITE(173777), t265987, uint32_t(1)); }); });
(void)({ const Value t265988 = e_110277; ({ const Value t265989[] = {({ const Value t265990 = self; invoke(t265990, NM(1709), SITE(173778), nullptr, uint32_t(0)); })}; invoke(t265988, NM(4036), SITE(173779), t265989, uint32_t(1)); }); });
(void)({ const Value t265991 = made(SHAPE(2638), {f3_110269, f22_110275, n3_110276, e_110277}); set(v_110263, NM(4139), t265991, SITE(173780)); t265991; });
(void)({ const Value t265992 = add(add(get(self, NM(174), SITE(173781)), i_110278), Value(0.05)); set(v_110263, NM(2098), t265992, SITE(173782)); t265992; });
(void)(extra2_110273->v = listed({f22_110275, gr_110279, n3_110276, e_110277}));
}
} else {
{
(void)({ Value t265994 = get(s2_110268, NM(4050), SITE(173784)); ({ const Value t265993 = get(p_110265, NM(1715), SITE(173783)); set(t265994, NM(114), t265993, SITE(173785)); t265993; }); });
if (truthy(get(p_110265, NM(708), SITE(173786)))) {
{
(void)({ const Value t265995 = get(s2_110268, NM(4050), SITE(173787)); ({ const Value t265996[] = {Value((num(get(p_110265, NM(1715), SITE(173788))) * 1.12)), a2_110271}; invoke(t265995, NM(4051), SITE(173789), t265996, uint32_t(2)); }); });
(void)({ const Value t265997 = get(s2_110268, NM(4050), SITE(173790)); ({ const Value t265998[] = {Value((num(get(p_110265, NM(1715), SITE(173791))) * 0.84)), add(a2_110271, Value((num(get(buf2_110267, NM(4053), SITE(173792))) * 0.8)))}; invoke(t265997, NM(4052), SITE(173793), t265998, uint32_t(2)); }); });
}
}
(void)({ Value t266001 = get(f3_110269, NM(4046), SITE(173800)); ({ const double t266000 = (truthy(get(self, NM(1126), SITE(173799))) ? (truthy(({ const Value t265999 = get(p_110265, NM(2542), SITE(173794)); truthy(t265999) ? t265999 : Value(equal(get(p_110265, NM(152), SITE(173795)), TX(1583))); })) ? 2700.0 : 420.0) : (truthy(get(p_110265, NM(550), SITE(173798))) ? f5453(get(p_110265, NM(550), SITE(173796)), Value(15.0), Value(65.0)) : ((15000.0 * Jpow((1.0 - num(get(p_110265, NM(57), SITE(173797)))), 1.7)) + 900.0))); set(t266001, NM(114), Value(t266000), SITE(173801)); t266000; }); });
(void)({ const Value t266002 = get(g_110270, NM(870), SITE(173802)); ({ const Value t266003[] = {Value(0.0), a2_110271}; invoke(t266002, NM(4051), SITE(173803), t266003, uint32_t(2)); }); });
(void)({ const Value t266004 = get(g_110270, NM(870), SITE(173804)); ({ const Value t266005[] = {({ const Value t266006[] = {get(p_110265, NM(1114), SITE(173805))}; call(G.db2_5359, undefined, t266006, uint32_t(1)); }), add(a2_110271, Value(0.004))}; invoke(t266004, NM(4052), SITE(173806), t266005, uint32_t(2)); }); });
(void)({ const Value t266007 = f3_110269; ({ const Value t266008[] = {g_110270}; invoke(t266007, NM(4036), SITE(173807), t266008, uint32_t(1)); }); });
Value end2_110281 = g_110270;
if (truthy(({ const Value t266009 = get(c2_110264, NM(4054), SITE(173808)); !truthy(t266009) ? t266009 : Value((std::fabs(num(get(p_110265, NM(971), SITE(173809)))) > 0.04)); }))) {
{
(void)(end2_110281 = ({ const Value t266010 = c2_110264; invoke(t266010, NM(4054), SITE(173810), nullptr, uint32_t(0)); }));
(void)({ Value t266012 = get(end2_110281, NM(971), SITE(173812)); ({ const Value t266011 = get(p_110265, NM(971), SITE(173811)); set(t266012, NM(114), t266011, SITE(173813)); t266011; }); });
(void)({ const Value t266013 = g_110270; ({ const Value t266014[] = {end2_110281}; invoke(t266013, NM(4036), SITE(173814), t266014, uint32_t(1)); }); });
(void)(extra2_110273->v = listed({end2_110281}));
}
}
(void)({ const Value t266015 = end2_110281; ({ const Value t266016[] = {get(self, NM(2380), SITE(173815))}; invoke(t266015, NM(4036), SITE(173816), t266016, uint32_t(1)); }); });
Value hall5_110282 = ({ const Value t266017 = regex(TX(14540), ""); ({ const Value t266018[] = {({ Value t266020; t266020 = ({ const Value t266021 = get(get(self, NM(4106), SITE(173817)), NM(549), SITE(173818)); if (t266021.none()) goto L266019; get(t266021, NM(4076), SITE(173819)); }); L266019: t266020; })}; invoke(t266017, NM(72), SITE(173820), t266018, uint32_t(1)); }); });
if (truthy(({ const Value t266023 = ({ const bool t266022 = less(get(p_110265, NM(550), SITE(173821)), Value(40.0), 1); t266022 ? Value(t266022) : hall5_110282; }); !truthy(t266023) ? t266023 : Value(!truthy(get(self, NM(1126), SITE(173822)))); }))) {
{
Value e_110283 = ({ const Value t266024 = c2_110264; invoke(t266024, NM(4044), SITE(173823), nullptr, uint32_t(0)); });
(void)({ Value t266034 = get(e_110283, NM(870), SITE(173829)); ({ const Value t266033 = ({ const Value t266025[] = {({ Value t266032 = get(({ Value t266030 = G.ECHO_5350; element(t266030, ({ const Value t266029 = ({ Value t266027; t266027 = ({ const Value t266028 = get(get(self, NM(4106), SITE(173824)), NM(549), SITE(173825)); if (t266028.none()) goto L266026; get(t266028, NM(4076), SITE(173826)); }); L266026: t266027; }); truthy(t266029) ? t266029 : TX(265); })); }), NM(754), SITE(173827)); add(t266032, Value((7.0 * std::log10((({ double t266031 = (truthy(hall5_110282) ? 14.0 : 1.0); Jmax(t266031, num(get(p_110265, NM(550), SITE(173828)))); }) / 300.0))))); })}; call(G.db2_5359, undefined, t266025, uint32_t(1)); }); set(t266034, NM(114), t266033, SITE(173830)); t266033; }); });
(void)({ const Value t266035 = g_110270; ({ const Value t266036[] = {e_110283}; invoke(t266035, NM(4036), SITE(173831), t266036, uint32_t(1)); }); });
(void)({ const Value t266037 = e_110283; ({ const Value t266038[] = {({ const Value t266039 = self; invoke(t266039, NM(1709), SITE(173832), nullptr, uint32_t(0)); })}; invoke(t266037, NM(4036), SITE(173833), t266038, uint32_t(1)); }); });
(void)({ const Value t266040 = extra2_110273->v; ({ const Value t266041[] = {e_110283}; invoke(t266040, NM(2), SITE(173834), t266041, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t266042 = Value(function(w19145, "", 0, {s2_110268, f3_110269, g_110270, Value(reinterpret_cast<uint64_t>(extra2_110273), 0)}, 2)); set(s2_110268, NM(4056), t266042, SITE(173835)); t266042; });
(void)({ const Value t266043 = s2_110268; ({ const Value t266044[] = {a2_110271}; invoke(t266043, NM(1139), SITE(173836), t266044, uint32_t(1)); }); });
co_return undefined;
}
Value w19144(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19144(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 162174
Value w19237(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value L5_110657 = c.fn->held_()[0];   
return ({ const Value t267157 = self; ({ Arr* t267158 = array(2); t267158->push(element(L5_110657, 1.0)); spread(t267158, element(L5_110657, 2.0)); const Value t267158r = invoke(t267157, NM(1173), SITE(174793), t267158->a, uint32_t(t267158->n)); keep(t267158); t267158r; }); });
}
// function 162280
Value w19274(const Call& c) { (void)c;   const Value N8_110737 = c.fn->held_()[0]; const Value q2_110749 = c.fn->held_()[1];  Value c2_110750 = c[0]; 
return element(element(N8_110737, q2_110749), c2_110750);
}
// function 162311
Value w19284(const Call& c) { (void)c;     Value a2_110773 = c[0]; Value c2_110774 = c[1]; 
return add(a2_110773, (equal(Value(kindOf(c2_110774)), TX(1960)) ? c2_110774 : get(c2_110774, NM(85), SITE(175011))));
}
// function 162340
Value w19293(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value o_110790 = c.fn->held_()[0]; const Value day17_110792 = c.fn->held_()[1]; const Value H7_110791 = c.fn->held_()[2];  Value k2_110796 = c[0]; 
return ({ const Value t267533 = ({ const Value t267531 = ({ Value t267529 = get(get(self, NM(296), SITE(175062)), NM(64), SITE(175063)); element(t267529, add(TX(14556), k2_110796)); }); !truthy(t267531) ? t267531 : ({ Value t267530 = element(get(self, NM(296), SITE(175064)), o_110790); element(t267530, add(TX(14556), k2_110796)); }); }); !truthy(t267533) ? t267533 : Value(!({ double t267532 = (num(day17_110792) - num(element(H7_110791, add(TX(14556), k2_110796)))); (t267532 < G.AGAIN3_5397); })); });
}
// function 163424
Value w19374(const Call& c) { (void)c;   const Value b_111221 = c.fn->held_()[0]; const Value x_111212 = c.fn->held_()[1]; const Value k_111213 = c.fn->held_()[2];  Value h4_111246 = c[0]; Value n3_111247 = c[1]; 
for (Walk t268900(listed({listed({Value(1.0), Value(0.1)}), listed({Value(0.5), Value(0.13)})})); t268900.next();) { const Value t268901 = listOf(t268900.now()); Value part3_111248 = element(t268901, 0.0); Value al_111249 = element(t268901, 1.0);
{
(void)({ const Value t268903 = glue({TX(14610), Value(({ double t268902 = (num(al_111249) * num(add(n3_111247, Value(1.0)))); (t268902 * (0.85 - (0.3 * num(b_111221)))); })), TX(22)}); set(x_111212, NM(289), t268903, SITE(176211)); t268903; });
(void)({ const double t268904 = Jmax(0.7, (0.013 * num(k_111213))); set(x_111212, NM(290), Value(t268904), SITE(176212)); t268904; });
(void)({ const Value t268905 = x_111212; invoke(t268905, NM(119), SITE(176213), nullptr, uint32_t(0)); });
{ double i_111250 = 0.0;
for (; ({ double t268907 = i_111250; less(Value(t268907), lengthOf(h4_111246, SITE(176214)), 0); }); (void)(i_111250 = (i_111250 + 4.0))) {
{
const Value t268908 = listOf(listed({element(h4_111246, i_111250), element(h4_111246, (i_111250 + 1.0)), element(h4_111246, (i_111250 + 2.0)), element(h4_111246, (i_111250 + 3.0))})); Value a2_111251 = element(t268908, 0.0); Value c2_111252 = element(t268908, 1.0); Value w_111253 = element(t268908, 2.0); Value d_111254 = element(t268908, 3.0); double o_111255 = ((1.0 - num(part3_111248)) / 2.0);
(void)({ const Value t268909 = x_111212; ({ const Value t268910[] = {add(a2_111251, Value((num(w_111253) * o_111255))), Value((num(c2_111252) - (num(d_111254) * o_111255)))}; invoke(t268909, NM(326), SITE(176215), t268910, uint32_t(2)); }); });
(void)({ const Value t268911 = x_111212; ({ const Value t268912[] = {add(a2_111251, Value((num(w_111253) * num(add(Value(o_111255), part3_111248))))), Value((num(c2_111252) - (num(d_111254) * num(add(Value(o_111255), part3_111248)))))}; invoke(t268911, NM(276), SITE(176216), t268912, uint32_t(2)); }); });
}
} }
(void)({ const Value t268913 = x_111212; invoke(t268913, NM(291), SITE(176217), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 164086
Value w19451(const Call& c) { (void)c;     Value a2_111640 = c[0]; Value b_111641 = c[1]; 
return Value(({ Value t270012 = element(b_111641, 1.0); (num(t270012) - num(element(a2_111640, 1.0))); }));
}
// clear 165551
Value w19587(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t271641 = false; set(self, NM(220), Value(t271641), SITE(178717)); t271641; });
(void)({ const double t271642 = 0.0; set(self, NM(129), Value(t271642), SITE(178718)); t271642; });
(void)({ const double t271643 = 0.0; set(self, NM(127), Value(t271643), SITE(178719)); t271643; });
(void)({ const double t271644 = 0.0; set(self, NM(495), Value(t271644), SITE(178720)); t271644; });
(void)({ const double t271645 = 0.0; set(self, NM(1308), Value(t271645), SITE(178721)); t271645; });
(void)({ const double t271646 = 0.0; set(self, NM(1513), Value(t271646), SITE(178722)); t271646; });
(void)({ const Value t271647 = ({ 0.0; undefined; }); set(self, NM(1305), t271647, SITE(178723)); t271647; });
return undefined;
}
// sign 165995
Value w19620(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_112525 = c[0]; Value t272209 = c[1]; if (t272209.undef()) t272209 = Value(0.016); Value dt_112526 = t272209; 
Value q2_112527 = get(self, NM(113), SITE(179267)); Value T6_112528 = get(self, NM(2236), SITE(179268));
if (truthy(T6_112528)) {
{
(void)({ const Value t272210 = T6_112528; const Value t272212 = get(t272210, NM(1236), SITE(179269)); const Value t272213 = add(t272212, dt_112526); set(t272210, NM(1236), t272213, SITE(179270)); t272213; });
if (((!truthy(q2_112527) || (std::fabs(({ Value t272214 = get(q2_112527, NM(103), SITE(179271)); (num(t272214) - num(get(T6_112528, NM(103), SITE(179272)))); })) > 60.0)) || less(get(q2_112527, NM(550), SITE(179273)), Value(1.0), 0))) {
{
if (less(({ const Value t272215 = T6_112528; const Value t272217 = get(t272215, NM(1135), SITE(179274)); const Value t272218 = add(t272217, dt_112526); set(t272215, NM(1135), t272218, SITE(179275)); t272218; }), Value(0.4), 1)) {
(void)({ const Value t272219 = null; set(self, NM(2236), t272219, SITE(179276)); t272219; });
}
}
} else {
{
(void)({ const double t272220 = 0.0; set(T6_112528, NM(1135), Value(t272220), SITE(179277)); t272220; });
(void)({ const Value t272221 = get(q2_112527, NM(550), SITE(179278)); set(T6_112528, NM(550), t272221, SITE(179279)); t272221; });
if (less(v_112525, Value((num(get(q2_112527, NM(296), SITE(179280))) * 1.02)), 0)) {
{
if (less(({ const Value t272222 = T6_112528; const Value t272224 = get(t272222, NM(285), SITE(179281)); const Value t272225 = add(t272224, dt_112526); set(t272222, NM(285), t272225, SITE(179282)); t272225; }), Value(1.0), 1)) {
(void)({ const Value t272226 = null; set(self, NM(2236), t272226, SITE(179283)); t272226; });
}
}
} else {
(void)({ const double t272227 = 0.0; set(T6_112528, NM(285), Value(t272227), SITE(179284)); t272227; });
}
}
}
return get(self, NM(2236), SITE(179285));
}
}
if (truthy(({ const Value t272232 = ({ const Value t272231 = ({ const Value t272229 = q2_112527; !truthy(t272229) ? t272229 : Value(({ Value t272228 = get(q2_112527, NM(296), SITE(179286)); less(t272228, Value((num(v_112525) * 0.97)), 0); })); }); !truthy(t272231) ? t272231 : Value(({ Value t272230 = get(q2_112527, NM(550), SITE(179287)); less(t272230, Value(((num(v_112525) * 6.0) + 40.0)), 0); })); }); !truthy(t272232) ? t272232 : Value(less(get(q2_112527, NM(550), SITE(179288)), Value(5.0), 1)); }))) {
return ({ const Value t272233 = made(SHAPE(2709), {get(q2_112527, NM(103), SITE(179289)), get(q2_112527, NM(296), SITE(179290)), get(q2_112527, NM(550), SITE(179291)), get(q2_112527, NM(271), SITE(179292)), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2236), t272233, SITE(179293)); t272233; });
}
return null;
}
// say6 166556
Value w19672(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value send2_112754 = c.fn->held_()[0];  Value k_112768 = c[0]; Value x_112769 = c[1]; Value t273215 = c[2]; if (t273215.undef()) t273215 = Value(0.0); Value near15_112770 = t273215; 
Value w_112771 = element(get(self, NM(2238), SITE(180194)), k_112768);
if (((equal(w_112771, ({ 0.0; undefined; })) || less(Value(std::fabs((num(w_112771) - num(x_112769)))), near15_112770, 1)) || (equal(x_112769, Value(0.0)) && !equal(w_112771, Value(0.0))))) {
{
(void)({ const Value t273216 = x_112769; put(get(self, NM(2238), SITE(180195)), k_112768, t273216); t273216; });
(void)({ const Value t273217[] = {k_112768, x_112769}; call(send2_112754, undefined, t273217, uint32_t(2)); });
}
}
return undefined;
}
// function 166654
Value w19673(const Call& c) { (void)c;     Value l_112784 = c[0]; 
return get(l_112784, NM(91), SITE(180196));
}
// low 167489
Value w19754(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_113038 = c[0]; Value w_113039 = c[1]; Value y_113040 = c[2]; Value H7_113041 = c[3]; 
Value B14_113042 = get(get(global(NM(5), SITE(181740)), NM(6), SITE(181741)), NM(18), SITE(181742)); Value on14_113043 = ({ const Value t274436 = ({ const Value t274435 = get(f3_113038, NM(62), SITE(181743)); !truthy(t274435) ? t274435 : Value(equal(get(get(self, NM(76), SITE(181744)), NM(682), SITE(181745)), Value(1.0))); }); !truthy(t274436) ? t274436 : Value(less(get(G.HUD_71, NM(551), SITE(181746)), Value(2.0), 0)); }); double end2_113044 = (truthy(get(f3_113038, NM(137), SITE(181749))) ? (num(get(f3_113038, NM(58), SITE(181747))) - 12.0) : (num(get(f3_113038, NM(117), SITE(181748))) - 22.0)); Value cab3_113045 = ({ const Value t274437 = B14_113042; ({ const Value t274438[] = {TX(5117)}; invoke(t274437, NM(2082), SITE(181750), t274438, uint32_t(1)); }); }); double h4_113046 = (truthy(get(self, NM(1849), SITE(181751))) ? 44.0 : 40.0); double top3_113047 = ((num(y_113040) - (truthy(get(self, NM(2529), SITE(181759))) ? (truthy(({ const Value t274439 = self; ({ const Value t274440[] = {f3_113038}; invoke(t274439, NM(432), SITE(181753), t274440, uint32_t(1)); }); })) ? (truthy(get(G.HUD_71, NM(551), SITE(181752))) ? 76.0 : 118.0) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? 76.0 : 48.0)) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? (truthy(({ const Value t274441 = self; ({ const Value t274442[] = {f3_113038}; invoke(t274441, NM(432), SITE(181754), t274442, uint32_t(1)); }); })) ? 23.0 : 21.0) : (truthy(({ const Value t274444 = self; ({ const Value t274445[] = {f3_113038}; invoke(t274444, NM(432), SITE(181758), t274445, uint32_t(1)); }); })) ? (truthy(get(G.HUD_71, NM(551), SITE(181755))) ? 64.0 : 98.0) : (truthy(({ const Value t274443 = get(f3_113038, NM(137), SITE(181757)); !truthy(t274443) ? t274443 : Value(!truthy(cab3_113045)); })) ? 33.0 : ((!truthy(get(G.HUD_71, NM(551), SITE(181756))) && !truthy(cab3_113045)) ? 31.0 : 15.0)))))) - h4_113046);
if (!truthy(get(f3_113038, NM(62), SITE(181760)))) {
{
(void)f2(null, undefined);
return null;
}
}
Value own9_113048 = ({ const Value t274451 = cab3_113045; !truthy(t274451) ? t274451 : Value(!!truthy(({ Value t274447; t274447 = ({ const Value t274448 = get(self, NM(1595), SITE(181761)); if (t274448.none()) goto L274446; ({ const Value t274449[] = {get(f3_113038, NM(117), SITE(181762)), Value((num(y_113040) - 14.0)), Value((num(({ Value t274450 = get(f3_113038, NM(117), SITE(181763)); add(t274450, Value(G.BIG_65)); })) - 4.0)), add(y_113040, Value(18.0))}; invoke(t274448, NM(176), SITE(181764), t274449, uint32_t(4)); }); }); L274446: t274447; }))); }); double over25_113049 = (num(y_113040) - (truthy(get(self, NM(4235), SITE(181773))) ? Jmax(52.0, (truthy(({ const Value t274452 = self; ({ const Value t274453[] = {f3_113038}; invoke(t274452, NM(432), SITE(181765), t274453, uint32_t(1)); }); })) ? 96.0 : 0.0)) : (truthy(get(self, NM(2529), SITE(181772))) ? (truthy(({ const Value t274454 = self; ({ const Value t274455[] = {f3_113038}; invoke(t274454, NM(432), SITE(181767), t274455, uint32_t(1)); }); })) ? (truthy(get(G.HUD_71, NM(551), SITE(181766))) ? 74.0 : 116.0) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? 74.0 : 54.0)) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? 16.0 : (truthy(({ const Value t274457 = self; ({ const Value t274458[] = {f3_113038}; invoke(t274457, NM(432), SITE(181771), t274458, uint32_t(1)); }); })) ? (truthy(get(G.HUD_71, NM(551), SITE(181768))) ? 62.0 : 96.0) : (truthy(({ const Value t274456 = get(f3_113038, NM(137), SITE(181770)); !truthy(t274456) ? t274456 : Value(!truthy(cab3_113045)); })) ? 31.0 : ((!truthy(get(G.HUD_71, NM(551), SITE(181769))) && !truthy(cab3_113045)) ? 29.0 : (truthy(own9_113048) ? 54.0 : 18.0))))))));
double e_113050 = (num(w_113039) - num(get(f3_113038, NM(61), SITE(181774)))); Value l_113051 = (truthy(cab3_113045) ? ({ const Value t274462 = ({ Value t274460; t274460 = ({ const Value t274461 = get(f3_113038, NM(4236), SITE(181775)); if (t274461.none()) goto L274459; get(t274461, NM(12), SITE(181776)); }); L274459: t274460; }); !t274462.none() ? t274462 : get(f3_113038, NM(117), SITE(181777)); }) : get(f3_113038, NM(117), SITE(181778)));
const Value t274466 = listOf((truthy(({ const Value t274465 = cab3_113045; !truthy(t274465) ? t274465 : get(self, NM(1595), SITE(181781)); })) ? ({ const Value t274463 = get(self, NM(1595), SITE(181779)); ({ const Value t274464[] = {made(SHAPE(618), {w_113039, H7_113041})}; invoke(t274463, NM(2358), SITE(181780), t274464, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0)}))); Value a2_113052 = element(t274466, 0.0); Value b_113053 = element(t274466, 1.0); double left_113054 = (Jmin((num(a2_113052) - 12.0), end2_113044) - num(l_113051)); double right2_113055 = (e_113050 - ({ Value t274467 = (truthy(get(f3_113038, NM(137), SITE(181783))) ? get(f3_113038, NM(117), SITE(181782)) : Value((num(w_113039) * 0.66))); Jmax(num(t274467), num(add(b_113053, Value(12.0)))); })); bool R6_113056 = ((left_113054 < 76.0) || ((left_113054 < 130.0) && (right2_113055 > (left_113054 * 1.25))));
Value small11_113057 = ({ const Value t274470 = get(f3_113038, NM(137), SITE(181784)); !truthy(t274470) ? t274470 : ({ const Value t274468 = self; ({ const Value t274469[] = {f3_113038}; invoke(t274468, NM(432), SITE(181785), t274469, uint32_t(1)); }); }); }); Value side8_113058 = (truthy(small11_113057) ? Value((num(w_113039) * 0.715)) : (truthy(get(f3_113038, NM(137), SITE(181787))) ? get(f3_113038, NM(117), SITE(181786)) : Value((num(w_113039) * 0.66)))); Value from4_113059 = side8_113058; Value x_113060 = (truthy(cab3_113045) ? (R6_113056 ? Value(Jmax(num(side8_113058), num(add(b_113053, Value(12.0))))) : l_113051) : from4_113059); double W9_113061 = ((truthy(({ const Value t274471 = cab3_113045; !truthy(t274471) ? t274471 : Value(!R6_113056); })) ? Jmin((num(a2_113052) - 12.0), end2_113044) : e_113050) - num(x_113060));
(void)({ const Value t274487 = (less(get(G.HUD_71, NM(551), SITE(181798)), Value(2.0), 1) ? (truthy(get(f3_113038, NM(137), SITE(181792))) ? ({ const Value t274472 = self; ({ const Value t274473[] = {get(f3_113038, NM(117), SITE(181788)), Value(e_113050), Value((num(H7_113041) - 12.0)), get(f3_113038, NM(58), SITE(181789))}; invoke(t274472, NM(49), SITE(181790), t274473, uint32_t(4)); }); }) : made(SHAPE(2512), {Value((num(w_113039) * 0.25)), Value((num(w_113039) * 0.5)), Value((num(H7_113041) - num(get(f3_113038, NM(1173), SITE(181791)))))})) : ({ const Value t274474 = self; ({ const Value t274475[] = {(truthy(small11_113057) ? side8_113058 : (truthy(({ const Value t274478 = ({ const Value t274476 = self; ({ const Value t274477[] = {f3_113038}; invoke(t274476, NM(432), SITE(181794), t274477, uint32_t(1)); }); }); !truthy(t274478) ? t274478 : Value(less(w_113039, Value(900.0), 0)); })) ? Value((num(w_113039) * (less(w_113039, Value(700.0), 0) ? 0.5 : 0.605))) : get(f3_113038, NM(117), SITE(181793)))), Value((truthy(({ const bool t274482 = (less(w_113039, Value(700.0), 0) && !truthy(small11_113057)); !t274482 ? Value(t274482) : ({ const Value t274481 = cab3_113045; truthy(t274481) ? t274481 : ({ const Value t274479 = self; ({ const Value t274480[] = {f3_113038}; invoke(t274479, NM(432), SITE(181795), t274480, uint32_t(1)); }); }); }); })) ? (e_113050 - 42.0) : e_113050)), Value((truthy(({ const bool t274486 = (less(w_113039, Value(700.0), 0) && !truthy(small11_113057)); !t274486 ? Value(t274486) : ({ const Value t274484 = self; ({ const Value t274485[] = {f3_113038}; invoke(t274484, NM(432), SITE(181796), t274485, uint32_t(1)); }); }); })) ? Jmin((top3_113047 - 2.0), (num(y_113040) - 144.0)) : (truthy(({ const Value t274483 = on14_113043; !truthy(t274483) ? t274483 : Value((!truthy(cab3_113045) || R6_113056)); })) ? (top3_113047 - 2.0) : over25_113049)))}; invoke(t274474, NM(2949), SITE(181797), t274475, uint32_t(3)); }); })); set(self, NM(1044), t274487, SITE(181799)); t274487; });
if (truthy(({ const Value t274494 = ({ const Value t274492 = ({ const bool t274489 = less(get(G.HUD_71, NM(551), SITE(181800)), Value(3.0), 0); !t274489 ? Value(t274489) : ({ const Value t274488 = on14_113043; truthy(t274488) ? t274488 : Value(!truthy(call(G.few_83, undefined, nullptr, uint32_t(0)))); }); }); !truthy(t274492) ? t274492 : ({ const Value t274490 = self; ({ const Value t274491[] = {f3_113038}; invoke(t274490, NM(432), SITE(181801), t274491, uint32_t(1)); }); }); }); !truthy(t274494) ? t274494 : ({ const Value t274493 = get(self, NM(1595), SITE(181802)); truthy(t274493) ? t274493 : get(self, NM(2529), SITE(181803)); }); }))) {
{
double r4_113062 = ((e_113050 - (truthy(get(self, NM(2529), SITE(181805))) ? 166.0 : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? ({ double t274495 = (num(w_113039) * 0.35); (t274495 - num(get(f3_113038, NM(61), SITE(181804)))); }) : 134.0))) - 14.0); double W22_113063 = (r4_113062 - num(get(f3_113038, NM(117), SITE(181806)))); double y2_113064 = (((num(H7_113041) - num(get(f3_113038, NM(1173), SITE(181807)))) - h4_113046) + 3.0);
if ((W22_113063 >= 150.0)) {
{
double x2_113065 = (truthy(({ const Value t274497 = call(G.few_83, undefined, nullptr, uint32_t(0)); truthy(t274497) ? t274497 : Value(!truthy(get(f3_113038, NM(4236), SITE(181812)))); })) ? (num(get(f3_113038, NM(117), SITE(181808))) - 26.0) : ({ double t274496 = (num(get(f3_113038, NM(117), SITE(181809))) - 26.0); Jmax(t274496, num(add(get(get(f3_113038, NM(4236), SITE(181810)), NM(595), SITE(181811)), Value(3.0)))); })); double e2_113066 = (truthy(({ const Value t274498 = call(G.few_83, undefined, nullptr, uint32_t(0)); !truthy(t274498) ? t274498 : Value(!truthy(get(self, NM(2529), SITE(181813)))); })) ? e_113050 : (r4_113062 + (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? 0.0 : 6.0)));
(void)({ const Value t274499 = made(SHAPE(2511), {Value(x2_113065), Value((e2_113066 - x2_113065)), Value((truthy(on14_113043) ? (y2_113064 - 2.0) : ((num(H7_113041) - num(get(f3_113038, NM(1173), SITE(181814)))) - 2.0))), Value((e2_113066 - x2_113065))}); set(self, NM(1044), t274499, SITE(181815)); t274499; });
(void)({ Value t274500 = get(self, NM(1044), SITE(181816)); f2(t274500, get(get(self, NM(103), SITE(181817)), NM(605), SITE(181818))); });
return (truthy(on14_113043) ? made(SHAPE(2233), {get(f3_113038, NM(117), SITE(181819)), Value(y2_113064), Value(W22_113063), Value(h4_113046)}) : null);
}
}
}
}
(void)({ Value t274501 = get(self, NM(1044), SITE(181820)); f2(t274501, get(get(self, NM(103), SITE(181821)), NM(605), SITE(181822))); });
return (truthy(on14_113043) ? made(SHAPE(2233), {x_113060, Value((truthy(({ const Value t274505 = cab3_113045; !truthy(t274505) ? t274505 : Value(!R6_113056); })) ? (truthy(({ const Value t274504 = get(G.HUD_71, NM(551), SITE(181828)); truthy(t274504) ? t274504 : Value(!truthy(get(f3_113038, NM(4236), SITE(181829)))); })) ? ({ double t274502 = (((num(H7_113041) - num(get(f3_113038, NM(1173), SITE(181823)))) - h4_113046) + 3.0); (t274502 - (truthy(get(f3_113038, NM(260), SITE(181824))) ? 42.0 : 0.0)); }) : ((({ Value t274503 = get(get(f3_113038, NM(4236), SITE(181825)), NM(2081), SITE(181826)); (num(t274503) - (truthy(get(f3_113038, NM(137), SITE(181827))) ? 80.0 : 114.0)); }) - h4_113046) + 4.0)) : top3_113047)), Value(W9_113061), Value(h4_113046)}) : null);
}
// tint 168372
Value w19844(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_113526 = c[0]; Value y_113527 = c[1]; Value out10_113528 = c[2]; 
double k_113529 = ({ Value t275853 = get(c2_113526, NM(140), SITE(183306)); (num(t275853) / num(get(self, NM(542), SITE(183307)))); }); double m3_113530 = ({ Value t275854 = get(c2_113526, NM(296), SITE(183308)); (num(t275854) / num(get(self, NM(789), SITE(183309)))); }); Value S44_113531 = get(c2_113526, NM(1203), SITE(183310)); Value px3_113532 = get(c2_113526, NM(185), SITE(183311)); double W9_113533 = (std::ceil((num(get(self, NM(4), SITE(183312))) * k_113529)) - 1.0); double L5_113534 = (std::ceil((num(get(self, NM(140), SITE(183313))) * m3_113530)) - 1.0);
if (((k_113529 == 1.0) && (m3_113530 == 1.0))) {
{
{ double x_113539 = 0.0;
for (; ({ double t275856 = x_113539; less(Value(t275856), get(self, NM(4), SITE(183314)), 0); }); (x_113539 = (x_113539 + 1.0))) {
(void)({ double t275859 = x_113539; ({ const double t275858 = (num(element(px3_113532, ({ double t275857 = (num(y_113527) * num(S44_113531)); (t275857 + x_113539); }))) * 16.0); put(out10_113528, Value(t275859), Value(t275858)); t275858; }); });
} }
return undefined;
}
}
double Y_113535 = double(i32((num(y_113527) * m3_113530)) | i32(0.0)); double Y2_113536 = ((m3_113530 == 1.0) ? Y_113535 : Jmax(0.0, Jmin(L5_113534, (truthy(double(i32(num(y_113527)) & i32(1.0))) ? (Y_113535 + 1.0) : (Y_113535 - 1.0))))); double a2_113537 = (Y_113535 * num(S44_113531)); double b_113538 = (Y2_113536 * num(S44_113531));
{ double x_113540 = 0.0;
for (; ({ double t275861 = x_113540; less(Value(t275861), get(self, NM(4), SITE(183315)), 0); }); (x_113540 = (x_113540 + 1.0))) {
{
double X_113541 = double(i32((x_113540 * k_113529)) | i32(0.0)); double X2_113542 = ((k_113529 == 1.0) ? X_113541 : Jmax(0.0, Jmin(W9_113533, (truthy(double(i32(x_113540) & i32(1.0))) ? (X_113541 + 1.0) : (X_113541 - 1.0)))));
(void)({ double t275866 = x_113540; ({ const Value t275865 = ({ double t275864 = ({ double t275863 = ({ double t275862 = (9.0 * num(element(px3_113532, (a2_113537 + X_113541)))); (t275862 + (3.0 * num(element(px3_113532, (a2_113537 + X2_113542))))); }); (t275863 + (3.0 * num(element(px3_113532, (b_113538 + X_113541))))); }); add(Value(t275864), element(px3_113532, (b_113538 + X2_113542))); }); put(out10_113528, Value(t275866), t275865); t275865; }); });
}
} }
return undefined;
}
// function 168471
Value w19854(const Call& c) { Globals& G = *now_; (void)c;   const Value o_113580 = c.fn->held_()[0];  Value n3_113588 = c[0]; 
return ({ const Value t276015[] = {n3_113588, ({ Value t276018 = get(o_113580, NM(1111), SITE(183421)); element(t276018, ({ const Value t276016 = G.INDEX_5575; ({ const Value t276017[] = {n3_113588}; invoke(t276016, NM(229), SITE(183422), t276017, uint32_t(1)); }); })); })}; call(G.pic2_5580, undefined, t276015, uint32_t(2)); });
}
// code 169137
Value w19935(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value side8_113873 = c.fn->held_()[0]; const Value p_113871 = c.fn->held_()[1];  Value c2_113879 = c[0]; 
return ({ const Value t276871 = ({ const Value t276870[] = {c2_113879}; call(G.codes_5586, undefined, t276870, uint32_t(1)); }); ({ const Value t276872[] = {Value(function(w19936, "", 1, {side8_113873, p_113871, self}, 2))}; invoke(t276871, NM(73), SITE(184210), t276872, uint32_t(1)); }); });
}
// function 169273
Value w19949(const Call& c) { (void)c;      
return undefined;
}
// step 170292
Value w20021(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_114261 = c[0]; Value me_114262 = c[1]; 
Value h4_114263 = get(self, NM(1070), SITE(185560)); Value m3_114264 = get(self, NM(1062), SITE(185561)); Value W9_114265 = get(self, NM(219), SITE(185562));
(void)({ const double t278149 = ({ const double t278148 = ({ const double t278147 = ({ const double t278146 = 0.0; set(h4_114263, NM(2983), Value(t278146), SITE(185563)); t278146; }); set(h4_114263, NM(2047), Value(t278147), SITE(185564)); t278147; }); set(h4_114263, NM(3901), Value(t278148), SITE(185565)); t278148; }); set(h4_114263, NM(2995), Value(t278149), SITE(185566)); t278149; });
(void)({ const double t278150 = 0.0; set(h4_114263, NM(271), Value(t278150), SITE(185567)); t278150; });
(void)({ const Value t278151 = G.NONE10_5646; set(h4_114263, NM(425), t278151, SITE(185568)); t278151; });
if (!less(dt_114261, Value(0.0), 1)) {
return h4_114263;
}
(void)(dt_114261 = Value(({ Value t278152 = dt_114261; Jmin(num(t278152), (truthy(get(self, NM(1127), SITE(185569))) ? G.HITCH_5635 : 0.25)); })));
if (truthy(get(me_114262, NM(85), SITE(185570)))) {
(void)({ const Value t278153 = get(me_114262, NM(85), SITE(185571)); set(m3_114264, NM(85), t278153, SITE(185572)); t278153; });
}
if (truthy(get(me_114262, NM(4), SITE(185573)))) {
(void)({ const Value t278154 = get(me_114262, NM(4), SITE(185574)); set(m3_114264, NM(4), t278154, SITE(185575)); t278154; });
}
if (truthy(get(me_114262, NM(2010), SITE(185576)))) {
(void)({ const Value t278155 = get(me_114262, NM(2010), SITE(185577)); set(m3_114264, NM(2010), t278155, SITE(185578)); t278155; });
}
if (!truthy(get(self, NM(446), SITE(185579)))) {
{
(void)({ const bool t278156 = true; set(self, NM(446), Value(t278156), SITE(185580)); t278156; });
(void)({ const Value t278157 = get(me_114262, NM(103), SITE(185581)); set(m3_114264, NM(103), t278157, SITE(185582)); t278157; });
(void)({ const Value t278158 = get(me_114262, NM(8), SITE(185583)); set(m3_114264, NM(8), t278158, SITE(185584)); t278158; });
}
}
double k_114266 = Jmax(1.0, std::ceil((({ Value t278159 = dt_114261; (num(t278159) / G.SUB_5644); }) - 0.000001))); double q2_114267 = (num(dt_114261) / k_114266); Value s0_114268 = get(m3_114264, NM(103), SITE(185585)); Value y02_114269 = get(m3_114264, NM(8), SITE(185586)); bool jump_114270 = ({ double t278161 = std::fabs((num(get(me_114262, NM(103), SITE(185587))) - num(s0_114268))); (t278161 > (60.0 + (({ double t278160 = std::fabs(num(get(me_114262, NM(296), SITE(185588)))); (t278160 * num(dt_114261)); }) * 2.0))); });
(void)({ const Value t278163 = ({ const Value t278162 = get(me_114262, NM(847), SITE(185589)); truthy(t278162) ? t278162 : Value(0.0); }); set(m3_114264, NM(847), t278163, SITE(185590)); t278163; });
Value L5_114271 = get(self, NM(2597), SITE(185591));
if (truthy(L5_114271)) {
{
(void)({ const Value t278164 = L5_114271; ({ const Value t278165[] = {self, dt_114261}; invoke(t278164, NM(1291), SITE(185592), t278165, uint32_t(2)); }); });
(void)({ const double t278167 = ({ Value t278166 = get(get(L5_114271, NM(153), SITE(185593)), NM(2212), SITE(185594)); (num(t278166) - (num(dt_114261) * 1000.0)); }); set(L5_114271, NM(518), Value(t278167), SITE(185595)); t278167; });
if ((equal(get(W9_114265, NM(1912), SITE(185596)), TX(2896)) || equal(get(W9_114265, NM(1912), SITE(185597)), TX(2895)))) {
(void)({ const double t278170 = Jmax(0.0, ({ Value t278169 = ({ const Value t278168 = L5_114271; invoke(t278168, NM(174), SITE(185598), nullptr, uint32_t(0)); }); (num(t278169) - num(dt_114261)); })); set(W9_114265, NM(174), Value(t278170), SITE(185599)); t278170; });
}
(void)({ const Value t278171 = h4_114263; const Value t278173 = get(t278171, NM(2995), SITE(185600)); const Value t278174 = add(t278173, get(L5_114271, NM(2995), SITE(185601))); set(t278171, NM(2995), t278174, SITE(185602)); t278174; });
(void)({ const Value t278175 = h4_114263; const Value t278177 = get(t278175, NM(3901), SITE(185603)); const Value t278178 = add(t278177, get(L5_114271, NM(3901), SITE(185604))); set(t278175, NM(3901), t278178, SITE(185605)); t278178; });
}
}
Value v_114272 = get(me_114262, NM(296), SITE(185606)); Value vy_114273 = ({ const Value t278179 = get(me_114262, NM(850), SITE(185607)); truthy(t278179) ? t278179 : Value(0.0); });
if (less(get(self, NM(4295), SITE(185608)), Value(0.0), 1)) {
{
(void)({ const Value t278180 = self; const Value t278182 = get(t278180, NM(4295), SITE(185609)); const double t278183 = (num(t278182) - num(dt_114261)); set(t278180, NM(4295), Value(t278183), SITE(185610)); t278183; });
if ((less(get(self, NM(4299), SITE(185613)), Value(0.0), 1) ? ({ Value t278184 = v_114272; less(t278184, get(self, NM(440), SITE(185611)), 1); }) : ({ Value t278185 = v_114272; less(t278185, get(self, NM(440), SITE(185612)), 0); }))) {
(void)(v_114272 = get(self, NM(440), SITE(185614)));
} else {
(void)({ const double t278186 = 0.0; set(self, NM(4295), Value(t278186), SITE(185615)); t278186; });
}
}
}
{ double i_114274 = 1.0;
for (; (i_114274 <= k_114266); (i_114274 = (i_114274 + 1.0))) {
{
(void)({ const Value t278188 = get(m3_114264, NM(103), SITE(185616)); set(m3_114264, NM(2039), t278188, SITE(185617)); t278188; });
(void)({ const Value t278189 = get(m3_114264, NM(8), SITE(185618)); set(m3_114264, NM(865), t278189, SITE(185619)); t278189; });
(void)({ const Value t278191 = (jump_114270 ? get(me_114262, NM(103), SITE(185620)) : add(s0_114268, Value((({ double t278190 = (num(get(me_114262, NM(103), SITE(185621))) - num(s0_114268)); (t278190 * i_114274); }) / k_114266)))); set(m3_114264, NM(103), t278191, SITE(185622)); t278191; });
(void)({ const Value t278193 = add(y02_114269, Value((({ double t278192 = (num(get(me_114262, NM(8), SITE(185623))) - num(y02_114269)); (t278192 * i_114274); }) / k_114266))); set(m3_114264, NM(8), t278193, SITE(185624)); t278193; });
(void)({ const Value t278194 = v_114272; set(m3_114264, NM(296), t278194, SITE(185625)); t278194; });
(void)({ const Value t278195 = vy_114273; set(m3_114264, NM(850), t278195, SITE(185626)); t278195; });
(void)({ const double t278196 = 0.0; set(m3_114264, NM(2047), Value(t278196), SITE(185627)); t278196; });
(void)({ const Value t278197 = self; ({ const Value t278198[] = {Value(q2_114267), me_114262}; invoke(t278197, NM(1307), SITE(185628), t278198, uint32_t(2)); }); });
double a2_114275 = ({ Value t278199 = get(m3_114264, NM(296), SITE(185629)); (num(t278199) - num(v_114272)); }); double c2_114276 = ({ Value t278200 = get(m3_114264, NM(850), SITE(185630)); (num(t278200) - num(vy_114273)); });
if (truthy(({ const double t278201 = a2_114275; truthy(t278201) ? t278201 : c2_114276; }))) {
{
(void)({ const Value t278202 = h4_114263; const Value t278204 = get(t278202, NM(2995), SITE(185631)); const Value t278205 = add(t278204, Value(a2_114275)); set(t278202, NM(2995), t278205, SITE(185632)); t278205; });
(void)({ const Value t278206 = h4_114263; const Value t278208 = get(t278206, NM(3901), SITE(185633)); const Value t278209 = add(t278208, Value(c2_114276)); set(t278206, NM(3901), t278209, SITE(185634)); t278209; });
(void)(v_114272 = get(m3_114264, NM(296), SITE(185635)));
(void)(vy_114273 = get(m3_114264, NM(850), SITE(185636)));
if ((std::fabs(a2_114275) > 0.3)) {
{
(void)({ const Value t278210 = v_114272; set(self, NM(440), t278210, SITE(185637)); t278210; });
(void)({ const double t278211 = Jsign((-a2_114275)); set(self, NM(4299), Value(t278211), SITE(185638)); t278211; });
(void)({ const double t278212 = G.LAG_5645; set(self, NM(4295), Value(t278212), SITE(185639)); t278212; });
}
}
}
}
if (truthy(get(m3_114264, NM(2047), SITE(185640)))) {
{
(void)({ const Value t278213 = h4_114263; const Value t278215 = get(t278213, NM(2047), SITE(185641)); const Value t278216 = add(t278215, get(m3_114264, NM(2047), SITE(185642))); set(t278213, NM(2047), t278216, SITE(185643)); t278216; });
}
}
}
} }
(void)({ const Value t278218 = ({ Value t278217 = get(me_114262, NM(8), SITE(185644)); add(t278217, get(h4_114263, NM(2047), SITE(185645))); }); set(m3_114264, NM(8), t278218, SITE(185646)); t278218; });
(void)({ const Value t278219 = self; ({ const Value t278220[] = {me_114262}; invoke(t278219, NM(4300), SITE(185647), t278220, uint32_t(1)); }); });
if (truthy(L5_114271)) {
(void)({ const Value t278221 = L5_114271; ({ const Value t278222[] = {self, me_114262, dt_114261}; invoke(t278221, NM(1441), SITE(185648), t278222, uint32_t(3)); }); });
}
return h4_114263;
}
// function 170534
Value w20030(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value X_114342 = c.fn->held_()[0]; const bool over25_114344 = truthy(c.fn->held_()[1]); Box* final_114345 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value W9_114341 = c.fn->held_()[3];  Value b_114348 = c[0]; 
bool run9_114349 = (equal(get(b_114348, NM(502), SITE(185955)), null) && !truthy(get(b_114348, NM(143), SITE(185956)))); double x_114350 = ({ Value t278469 = get(b_114348, NM(103), SITE(185957)); (num(t278469) - num(get(X_114342, NM(486), SITE(185958)))); });
if ((run9_114349 && !over25_114344)) {
(void)(final_114345->v = Value(false));
}
Value time_114351 = (truthy(get(b_114348, NM(143), SITE(185963))) ? null : (run9_114349 ? ({ Value t278473 = ({ const Value t278470 = self; ({ const Value t278471[] = {Value(x_114350)}; invoke(t278470, NM(4303), SITE(185959), t278471, uint32_t(1)); }); }); add(t278473, Value((truthy(({ const Value t278472 = get(b_114348, NM(1062), SITE(185960)); !truthy(t278472) ? t278472 : get(W9_114341, NM(2253), SITE(185961)); })) ? G.PENALTY_5641 : 0.0))); }) : get(b_114348, NM(502), SITE(185962))));
return made(SHAPE(2794), {Value(0.0), get(b_114348, NM(91), SITE(185964)), get(b_114348, NM(1137), SITE(185965)), get(b_114348, NM(1062), SITE(185966)), time_114351, Value(0.0), Value(Jround(num(({ const Value t278474 = get(b_114348, NM(13), SITE(185967)); truthy(t278474) ? t278474 : Value(0.0); })))), Value(Jround(num(get(b_114348, NM(2033), SITE(185968))))), get(b_114348, NM(143), SITE(185969)), (truthy(({ const Value t278476 = get(b_114348, NM(1062), SITE(185971)); !truthy(t278476) ? t278476 : get(W9_114341, NM(2253), SITE(185972)); })) ? Value(G.PENALTY_5641) : ({ const Value t278475 = get(b_114348, NM(2073), SITE(185970)); truthy(t278475) ? t278475 : Value(0.0); })), Value(run9_114349), Value(x_114350), get(b_114348, NM(1283), SITE(185973)), Value(!!truthy(get(b_114348, NM(12), SITE(185974))))});
}
// act 171242
Value w20083(const Call& c) { (void)c;     Value x_114409 = c[0]; Value k_114410 = c[1]; 
(void)({ Value t278522 = get(x_114409, NM(116), SITE(186036)); ({ const double t278521 = (equal(k_114410, TX(3555)) ? 1.0 : 0.0); set(t278522, NM(2210), Value(t278521), SITE(186037)); t278521; }); });
return undefined;
}
// ask 171316
Value w20105(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14012), TX(15130), TX(15131)}), listed({TX(13072), TX(15132), TX(15133)})})});
}
// lines 171790
Value w20242(const Call& c) { (void)c;      
return listed({listed({TX(2649), TX(15678), TX(15679)}), listed({TX(2), TX(15680)}), listed({TX(2649), TX(15681), TX(113)})});
}
// none 171923
Value w20286(const Call& c) { (void)c;      
return TX(15868);
}
// tease 171929
Value w20287(const Call& c) { (void)c;      
return TX(15869);
}
// function 172021
Value w20325(const Call& c) { (void)c;     Value x_114639 = c[0]; 
return Value((less(get(x_114639, NM(126), SITE(186378)), Value(2.0), 1) && less(get(x_114639, NM(126), SITE(186379)), Value(18.0), 0)));
}
// r2 172499
Value w20343(const Call& c) { (void)c;     Value x_114663 = c[0]; 
return Value((Jround((num(x_114663) * 100.0)) / 100.0));
}
// the 172615
Value w20362(const Call& c) { Globals& G = *now_; (void)c;     Value i_114708 = c[0]; Value lent2_114709 = c[1]; 
return ({ const Value t278758 = ({ const bool t278756 = !truthy(lent2_114709); !t278756 ? Value(t278756) : ({ const Value t278755[] = {i_114708}; call(G.given_5727, undefined, t278755, uint32_t(1)); }); }); truthy(t278758) ? t278758 : add(TX(3640), ({ const Value t278757[] = {i_114708}; call(G.carName_5726, undefined, t278757, uint32_t(1)); })); });
}
// function 172875
Value w20426(const Call& c) { (void)c;     Value x_114829 = c[0]; Value y_114830 = c[1]; 
return Value((num(x_114829) - num(y_114830)));
}
// ofWorth 173017
Value w20467(const Call& c) { Globals& G = *now_; (void)c;     Value car3_114903 = c[0]; Value k_114904 = c[1]; 
return ({ const Value t279116[] = {Value((f5771(car3_114903) * num(k_114904)))}; call(G.round52_5710, undefined, t279116, uint32_t(1)); });
}
// short 173080
Value w20483(const Call& c) { (void)c;     Value n3_114933 = c[0]; 
return ({ const Value t279201 = ({ const Value t279197 = ({ const Value t279195 = ({ const Value t279194 = n3_114933; truthy(t279194) ? t279194 : TX(2); }); ({ const Value t279196[] = {TX(67)}; invoke(t279195, NM(20), SITE(186699), t279196, uint32_t(1)); }); }); ({ const Value t279198[] = {Value(0.0), Value((truthy(({ const Value t279199 = regex(TX(14636), ""); ({ const Value t279200[] = {n3_114933}; invoke(t279199, NM(72), SITE(186700), t279200, uint32_t(1)); }); })) ? 2.0 : 1.0))}; invoke(t279197, NM(74), SITE(186701), t279198, uint32_t(2)); }); }); ({ const Value t279202[] = {TX(67)}; invoke(t279201, NM(17), SITE(186702), t279202, uint32_t(1)); }); });
}
// title 173454
Value w20563(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115016 = c[0]; 
return glue({TX(15985), ({ const Value t279326[] = {({ Value t279328; t279328 = ({ const Value t279331 = ({ const Value t279329 = get(s2_115016, NM(1508), SITE(186823)); ({ const Value t279330[] = {Value(function(w20564, "", 1, {s2_115016}, 2))}; invoke(t279329, NM(208), SITE(186824), t279330, uint32_t(1)); }); }); if (t279331.none()) goto L279327; get(t279331, NM(495), SITE(186825)); }); L279327: t279328; })}; call(G.ride5_5735, undefined, t279326, uint32_t(1)); })});
}
// function 173664
Value w20627(const Call& c) { (void)c;   const Value l_115094 = c.fn->held_()[0];  Value x_115100 = c[0]; 
return Value(!equal(x_115100, l_115094));
}
// function 175464
Value w20773(const Call& c) { (void)c;     Value c2_115478 = c[0]; 
return get(c2_115478, NM(80), SITE(188044));
}
// lampOf 176214
Value w21019(const Call& c) { Globals& G = *now_; (void)c;      
return G.lampOf2_6006;
}
// function 176831
Value w21067(const Call& c) { (void)c;     Value c2_116090 = c[0]; 
double u_116091 = Jmod(num(get(c2_116090, NM(174), SITE(190596))), 3.4); Value a2_116092 = add(element(get(get(c2_116090, NM(876), SITE(190597)), NM(648), SITE(190598)), 0.0), Value((3.3 * 0.28))); Value k_116093 = get(get(c2_116090, NM(789), SITE(190599)), NM(152), SITE(190600));
if (!truthy(({ Value t283129; t283129 = ({ const Value t283130 = get(get(c2_116090, NM(103), SITE(190601)), NM(1137), SITE(190602)); if (t283130.none()) goto L283128; get(t283130, NM(4357), SITE(190603)); }); L283128: t283129; }))) {
(void)({ const Value t283131 = get(c2_116090, NM(124), SITE(190604)); ({ const Value t283132[] = {({ const Value t283133 = c2_116090; ({ const Value t283134[] = {a2_116092}; invoke(t283133, NM(477), SITE(190605), t283134, uint32_t(1)); }); }), get(get(c2_116090, NM(789), SITE(190606)), NM(8), SITE(190607)), Value(function(w21068, "", 1, {Value(u_116091)}, 2))}; invoke(t283131, NM(81), SITE(190608), t283132, uint32_t(3)); }); });
}
return undefined;
}
// sparks2 177113
Value w21097(const Call& c) { (void)c;     Value x_116208 = c[0]; Value X_116209 = c[1]; Value Y_116210 = c[2]; Value k_116211 = c[3]; Value t_116212 = c[4]; Value n3_116213 = c[5]; Value t283496 = c[6]; if (t283496.undef()) t283496 = Value(0.9); Value reach9_116214 = t283496; 
(void)({ const Value t283497 = TX(225); set(x_116208, NM(325), t283497, SITE(190916)); t283497; });
{ double i_116215 = 0.0;
for (; less(Value(i_116215), n3_116213, 0); (i_116215 = (i_116215 + 1.0))) {
{
const Value t283499 = listOf(f418(t_116212, Value(2.3), Value(i_116215), Value(5.0))); Value u_116216 = element(t283499, 0.0); Value r4_116217 = element(t283499, 1.0); double vx_116218 = (((num(({ const Value t283500[] = {Value(1.0)}; call(r4_116217, undefined, t283500, uint32_t(1)); })) - 0.5) * 2.4) * num(reach9_116214)); double vy_116219 = (num(({ const Value t283501[] = {Value(2.0)}; call(r4_116217, undefined, t283501, uint32_t(1)); })) * 1.6); double a2_116220 = (vx_116218 * num(u_116216)); double b_116221 = ({ double t283502 = (vy_116219 * num(u_116216)); (t283502 - ((2.6 * num(u_116216)) * num(u_116216))); }); double d_116222 = 0.03;
(void)({ const Value t283503 = glue({TX(348), Value(double(i32((200.0 - (90.0 * num(u_116216)))) | i32(0.0))), TX(1), Value(double(i32((110.0 - (80.0 * num(u_116216)))) | i32(0.0))), TX(1), Value((1.0 - num(u_116216))), TX(22)}); set(x_116208, NM(289), t283503, SITE(190917)); t283503; });
(void)({ const double t283504 = Jmax(1.0, (0.014 * num(k_116211))); set(x_116208, NM(290), Value(t283504), SITE(190918)); t283504; });
(void)({ const Value t283505 = x_116208; invoke(t283505, NM(119), SITE(190919), nullptr, uint32_t(0)); });
(void)({ const Value t283506 = x_116208; ({ const Value t283507[] = {add(X_116209, Value((a2_116220 * num(k_116211)))), Value((num(Y_116210) - (b_116221 * num(k_116211))))}; invoke(t283506, NM(326), SITE(190920), t283507, uint32_t(2)); }); });
(void)({ const Value t283508 = x_116208; ({ const Value t283509[] = {add(X_116209, Value(((a2_116220 + (vx_116218 * d_116222)) * num(k_116211)))), Value((num(Y_116210) - ((b_116221 + ((vy_116219 - (5.2 * num(u_116216))) * d_116222)) * num(k_116211))))}; invoke(t283508, NM(276), SITE(190921), t283509, uint32_t(2)); }); });
(void)({ const Value t283510 = x_116208; invoke(t283510, NM(291), SITE(190922), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 177240
Value w21105(const Call& c) { (void)c;     Value c2_116238 = c[0]; 
return ({ const Value t283539 = c2_116238; ({ const Value t283540[] = {TX(1089), Value(function(w21106, "", 1, {c2_116238}, 2))}; invoke(t283539, NM(2432), SITE(190970), t283540, uint32_t(2)); }); });
}
// function 177278
Value w21114(const Call& c) { (void)c;   const Value c2_116251 = c.fn->held_()[0];  Value p_116252 = c[0]; 
return ({ Value t283595 = get(c2_116251, NM(174), SITE(191034)); f6107(p_116252, t283595, get(c2_116251, NM(103), SITE(191035))); });
}
// at 178546
Value w21311(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_116707 = c.fn->held_()[0]; const Value w_116706 = c.fn->held_()[1]; const Value P15_116704 = c.fn->held_()[2];  Value t_116708 = c[0]; 
double u_116709 = ({ Value t284666 = ({ const Value t284664[] = {t_116708, add(t0_116707, Value(0.2)), add(t0_116707, Value(0.9))}; call(G.S35_6058, undefined, t284664, uint32_t(3)); }); (num(t284666) * (1.0 - num(({ const Value t284665[] = {t_116708, add(t0_116707, Value(2.4)), add(t0_116707, Value(3.0))}; call(G.S35_6058, undefined, t284665, uint32_t(3)); })))); });
return made(SHAPE(2936), {({ const Value t284667 = w_116706; ({ const Value t284668[] = {t_116708}; invoke(t284667, NM(81), SITE(191817), t284668, uint32_t(1)); }); }), ((u_116709 > 0.02) ? listed({Value(function(w21312, "", 1, {P15_116704, Value(u_116709)}, 2))}) : Value(array()))});
}
// function 178548
Value w21312(const Call& c) { (void)c;   const Value P15_116704 = c.fn->held_()[0]; const double u_116709 = num(c.fn->held_()[1]);  Value p_116710 = c[0]; 
return ({ const Value t284669 = p_116710; ({ const Value t284670[] = {add(get(get(get(P15_116704, NM(81), SITE(191818)), NM(4375), SITE(191819)), NM(7), SITE(191820)), Value(0.16)), Value(0.26), Value(function(w21313, "", 1, {Value(u_116709)}, 2))}; invoke(t284669, NM(664), SITE(191821), t284670, uint32_t(3)); }); });
}
// function 179105
Value w21408(const Call& c) { (void)c;     Value c2_116820 = c[0]; 
if (!equal(get(get(c2_116820, NM(876), SITE(192087)), NM(1136), SITE(192088)), TX(3637))) {
return undefined;
}
const Value t285011 = get(c2_116820, NM(789), SITE(192089)); needObject(t285011); Value k_116821 = get(t285011, NM(152), SITE(192090)); Value B14_116822 = get(t285011, NM(481), SITE(192091)); Value w_116823 = get(t285011, NM(4), SITE(192092)); double L5_116824 = (num(w_116823) / num(k_116821)); double S03_116825 = (L5_116824 * 0.1); double T03_116826 = (L5_116824 * 0.56); Value u_116827 = ({ const Value t285012 = get(get(c2_116820, NM(103), SITE(192093)), NM(403), SITE(192094)); truthy(t285012) ? t285012 : Value(0.0); });
if (truthy(u_116827)) {
(void)({ const Value t285013 = get(c2_116820, NM(124), SITE(192095)); ({ const Value t285014[] = {Value(0.0), B14_116822, Value(function(w21409, "", 1, {Value(S03_116825), u_116827, c2_116820}, 2))}; invoke(t285013, NM(81), SITE(192096), t285014, uint32_t(3)); }); });
}
if (({ Value t285015 = get(get(c2_116820, NM(103), SITE(192097)), NM(1867), SITE(192098)); !equal(t285015, ({ 0.0; undefined; })); })) {
(void)({ const Value t285016 = get(c2_116820, NM(124), SITE(192099)); ({ const Value t285017[] = {Value(((T03_116826 + 0.1) * num(k_116821))), Value((num(B14_116822) - (2.4 * num(k_116821)))), Value(function(w21410, "", 1, {c2_116820}, 2))}; invoke(t285016, NM(81), SITE(192100), t285017, uint32_t(3)); }); });
}
return undefined;
}
// function 179760
Value w21469(const Call& c) { Globals& G = *now_; (void)c;   const Value w_116980 = c.fn->held_()[0]; const Value h4_116981 = c.fn->held_()[1]; const Value up6_116987 = c.fn->held_()[2]; const Value d_116984 = c.fn->held_()[3]; const Value wet7_116985 = c.fn->held_()[4]; const Value s2_116982 = c.fn->held_()[5]; const Value t_116983 = c.fn->held_()[6];  Value p2_116991 = c[0]; 
(void)({ const Value t285529 = p2_116991; ({ const Value t285530[] = {Value(0.0), Value(0.0), w_116980, h4_116981, ({ const Value t285531[] = {up6_116987}; call(G.css11_6131, undefined, t285531, uint32_t(1)); }), Value(0.0)}; invoke(t285529, NM(61), SITE(192444), t285530, uint32_t(6)); }); });
if ((less(d_116984, Value(0.35), 0) && !truthy(wet7_116985))) {
{
{ double n3_116996 = 0.0;
for (; (n3_116996 < 7.0); (n3_116996 = (n3_116996 + 1.0))) {
(void)({ const Value t285533 = p2_116991; ({ const Value t285534[] = {Value(((Jmod((n3_116996 * 37.0), 100.0) / 100.0) * num(w_116980))), Value((num(h4_116981) * (0.62 + (Jmod((n3_116996 * 23.0), 36.0) / 100.0)))), Value(0.008), Value(0.008), TX(17057), Value(0.0)}; invoke(t285533, NM(61), SITE(192445), t285534, uint32_t(6)); }); });
} }
if (truthy(get(s2_116982, NM(343), SITE(192446)))) {
{
double u_116997 = Jmod(num(t_116983), 5.0);
if ((u_116997 < 0.5)) {
(void)({ const Value t285535 = p2_116991; ({ const Value t285536[] = {listed({listed({Value(({ double t285537 = (num(w_116980) * 0.1); (t285537 + (u_116997 * num(w_116980))); })), Value(((num(h4_116981) * 0.95) - (u_116997 * 0.2)))}), listed({Value((({ double t285538 = (num(w_116980) * 0.1); (t285538 + (u_116997 * num(w_116980))); }) - 0.12)), Value((((num(h4_116981) * 0.95) - (u_116997 * 0.2)) + 0.05))})}), TX(309), Value(0.008)}; invoke(t285535, NM(117), SITE(192447), t285536, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t285539 = p2_116991; ({ const Value t285540[] = {listed({listed({Value((num(w_116980) * 0.3)), Value((num(h4_116981) * 0.62))}), listed({Value((num(w_116980) * 0.72)), Value((num(h4_116981) * 0.92))}), listed({Value((num(w_116980) * 1.2)), Value((num(h4_116981) * 0.62))})}), f21466((equal(wet7_116985, Value(2.0)) ? listed({Value(230.0), Value(236.0), Value(238.0)}) : listed({Value(128.0), Value(78.0), Value(62.0)})), d_116984), Value(0.0)}; invoke(t285539, NM(124), SITE(192448), t285540, uint32_t(3)); }); });
(void)({ const Value t285541 = p2_116991; ({ const Value t285542[] = {Value((num(w_116980) * 0.36)), Value(0.0), w_116980, Value((num(h4_116981) * 0.63)), f21466(listed({Value(196.0), Value(180.0), Value(150.0)}), d_116984), Value(0.0)}; invoke(t285541, NM(61), SITE(192449), t285542, uint32_t(6)); }); });
(void)({ const Value t285543 = p2_116991; ({ const Value t285544[] = {Value((num(w_116980) * 0.8)), Value((num(h4_116981) * 0.74)), Value(0.07), Value(0.2), f21466(listed({Value(128.0), Value(78.0), Value(62.0)}), d_116984), Value(0.0)}; invoke(t285543, NM(61), SITE(192450), t285544, uint32_t(6)); }); });
bool lit8_116992 = less(d_116984, Value(0.5), 0);
(void)({ const Value t285545 = p2_116991; ({ const Value t285546[] = {Value((num(w_116980) * 0.5)), Value((num(h4_116981) * 0.2)), Value(0.3), Value(0.28), (lit8_116992 ? TX(17058) : f21466(listed({Value(90.0), Value(106.0), Value(116.0)}), d_116984)), f21466(listed({Value(240.0), Value(236.0), Value(224.0)}), d_116984), Value(0.0), Value(0.02)}; invoke(t285545, NM(61), SITE(192451), t285546, uint32_t(8)); }); });
double a2_116993 = (0.5 + (0.5 * std::sin((num(t_116983) * 0.17)))); Value there2_116994 = ({ const Value t285547 = get(s2_116982, NM(3780), SITE(192452)); truthy(t285547) ? t285547 : Value(((Jmod(num(t_116983), 47.0) > 20.0) && (Jmod(num(t_116983), 47.0) < 34.0))); });
if (truthy(there2_116994)) {
{
(void)({ const Value t285548 = p2_116991; ({ const Value t285549[] = {Value((((num(w_116980) * 0.5) + 0.1) + (a2_116993 * 0.08))), Value(((num(h4_116981) * 0.2) + 0.1)), Value(0.042), (lit8_116992 ? TX(17059) : f21466(listed({Value(190.0), Value(150.0), Value(124.0)}), d_116984)), Value(0.0)}; invoke(t285548, NM(171), SITE(192453), t285549, uint32_t(5)); }); });
(void)({ const Value t285550 = p2_116991; ({ const Value t285551[] = {Value((((num(w_116980) * 0.5) + 0.04) + (a2_116993 * 0.08))), Value((num(h4_116981) * 0.2)), Value(0.12), Value(0.07), (lit8_116992 ? TX(17059) : f21466(listed({Value(110.0), Value(96.0), Value(120.0)}), d_116984)), Value(0.0)}; invoke(t285550, NM(61), SITE(192454), t285551, uint32_t(6)); }); });
}
}
(void)({ const Value t285552 = p2_116991; ({ const Value t285553[] = {listed({listed({Value((num(w_116980) * 0.5)), Value(((num(h4_116981) * 0.2) + 0.28))}), listed({Value((num(w_116980) * 0.5)), Value((num(h4_116981) * 0.2))}), listed({Value(({ double t285554 = (num(w_116980) * 0.5); (t285554 + (truthy(there2_116994) ? 0.03 : 0.07)); })), Value(((num(h4_116981) * 0.2) + 0.28))})}), f21466(listed({Value(222.0), Value(214.0), Value(196.0)}), d_116984), Value(0.0)}; invoke(t285552, NM(124), SITE(192455), t285553, uint32_t(3)); }); });
(void)({ const Value t285555 = p2_116991; ({ const Value t285556[] = {glue({TX(17060), Value((num(h4_116981) * 0.26)), TX(393), Value((num(w_116980) * 0.08)), TX(67), Value((num(h4_116981) * 0.36)), TX(67), Value((num(w_116980) * 0.16)), TX(67), Value((num(h4_116981) * 0.27)), TX(393), Value((num(w_116980) * 0.26)), TX(67), Value((num(h4_116981) * 0.34)), TX(67), Value((num(w_116980) * 0.34)), TX(67), Value((num(h4_116981) * 0.24)), TX(17061)}), f21466((equal(wet7_116985, Value(2.0)) ? listed({Value(226.0), Value(232.0), Value(234.0)}) : (equal(get(s2_116982, NM(1460), SITE(192456)), TX(4369)) ? listed({Value(150.0), Value(110.0), Value(56.0)}) : listed({Value(82.0), Value(116.0), Value(66.0)}))), d_116984), Value(0.0)}; invoke(t285555, NM(550), SITE(192457), t285556, uint32_t(3)); }); });
double sw_116995 = (std::sin((num(t_116983) * 1.2)) * 0.06);
(void)({ const Value t285557 = p2_116991; ({ const Value t285558[] = {listed({listed({Value(0.0), Value((num(h4_116981) * 0.58))}), listed({Value((num(w_116980) * 0.36)), Value((num(h4_116981) * 0.56))})}), f21466(listed({Value(210.0), Value(210.0), Value(206.0)}), d_116984), Value(0.005)}; invoke(t285557, NM(117), SITE(192458), t285558, uint32_t(3)); }); });
if (!truthy(wet7_116985)) {
for (Walk t285559(listed({listed({Value(0.08), listed({Value(70.0), Value(96.0), Value(128.0)}), TX(17062)}), listed({Value(0.21), listed({Value(210.0), Value(204.0), Value(190.0)}), TX(17063)})})); t285559.next();) { const Value t285560 = listOf(t285559.now()); Value x_116998 = element(t285560, 0.0); Value c2_116999 = element(t285560, 1.0); Value q2_117000 = element(t285560, 2.0);
(void)({ const Value t285561 = p2_116991; ({ const Value t285562[] = {x_116998, Value((num(h4_116981) * 0.57)), Value(function(w21470, "", 1, {q2_117000, c2_116999, d_116984}, 2)), Value(sw_116995)}; invoke(t285561, NM(664), SITE(192459), t285562, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t285563 = get(s2_116982, NM(4379), SITE(192460)); !truthy(t285563) ? t285563 : Value(!truthy(wet7_116985)); }))) {
{
double u_117002 = Jmod((num(t_116983) * 0.012), 1.0);
(void)({ const Value t285564 = p2_116991; ({ const Value t285565[] = {Value((num(w_116980) * (0.1 + (u_117002 * 0.3)))), Value((num(h4_116981) * 0.27)), Value(function(w21471, "", 1, {d_116984}, 2))}; invoke(t285564, NM(664), SITE(192461), t285565, uint32_t(3)); }); });
}
}
if (equal(wet7_116985, Value(1.0))) {
{ double n3_117004 = 0.0;
for (; (n3_117004 < 24.0); (n3_117004 = (n3_117004 + 1.0))) {
{
double a3_117005 = ((Jmod((n3_117004 * 61.0), 100.0) / 100.0) * num(w_116980)); double b_117006 = (num(h4_116981) - Jmod(({ double t285567 = ((Jmod((n3_117004 * 37.0), 100.0) / 100.0) * num(h4_116981)); (t285567 + (num(t_116983) * 2.6)); }), num(h4_116981)));
(void)({ const Value t285568 = p2_116991; ({ const Value t285569[] = {listed({listed({Value(a3_117005), Value(b_117006)}), listed({Value((a3_117005 - 0.008)), Value((b_117006 - 0.05))})}), TX(4085), Value(0.004)}; invoke(t285568, NM(117), SITE(192462), t285569, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_116985, Value(2.0))) {
{ double n3_117007 = 0.0;
for (; (n3_117007 < 24.0); (n3_117007 = (n3_117007 + 1.0))) {
(void)({ const Value t285571 = p2_116991; ({ const Value t285572[] = {Value(Jmod(({ double t285574 = ((Jmod((n3_117007 * 61.0), 100.0) / 100.0) * num(w_116980)); (t285574 + (0.03 * std::sin(({ double t285573 = (num(t_116983) * 0.8); (t285573 + n3_117007); })))); }), num(w_116980))), Value((num(h4_116981) - Jmod(({ double t285575 = ((Jmod((n3_117007 * 37.0), 100.0) / 100.0) * num(h4_116981)); (t285575 + (num(t_116983) * 0.22)); }), num(h4_116981)))), Value(0.012), Value(0.012), TX(4086), Value(0.0)}; invoke(t285571, NM(61), SITE(192463), t285572, uint32_t(6)); }); });
} }
}
if (equal(wet7_116985, Value(3.0))) {
(void)({ const Value t285576 = p2_116991; ({ const Value t285577[] = {Value(0.0), Value(0.0), w_116980, h4_116981, ({ const Value t285578[] = {({ const Value t285579[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_116984}; call(G.mixc17_6130, undefined, t285579, uint32_t(3)); }), Value(0.55)}; call(G.css11_6131, undefined, t285578, uint32_t(2)); }), Value(0.0)}; invoke(t285576, NM(61), SITE(192464), t285577, uint32_t(6)); }); });
}
return undefined;
}
// hired 180021
Value w21515(const Call& c) { Globals& G = *now_; (void)c;     Value a2_117102 = c[0]; Value H7_117103 = c[1]; 
return (truthy(({ const Value t285818[] = {H7_117103, TX(2343)}; call(G.has9_6159, undefined, t285818, uint32_t(2)); })) ? a2_117102 : ({ Obj* t285817 = object(2); copyInto(t285817, a2_117102); t285817->put(NM(81), Value(function(w21516, "at", 1, {a2_117102}, 2))); Value{t285817}; }));
}
// function 180120
Value w21543(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117175 = c[0]; 
const Value t286038 = c2_117175; needObject(t286038); Value P15_117176 = get(t286038, NM(876), SITE(192844)); Value x_117177 = add(get(get(get(P15_117176, NM(81), SITE(192845)), NM(1080), SITE(192846)), NM(7), SITE(192847)), Value(0.9)); Value w_117178 = ({ const Value t286039[] = {TX(3154), get(P15_117176, NM(715), SITE(192848)), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6036, t286039, uint32_t(3)); });
(void)({ const Value t286042 = ({ const Value t286040 = w_117178; ({ const Value t286041[] = {x_117177, Value(1.0)}; invoke(t286040, NM(1127), SITE(192849), t286041, uint32_t(2)); }); }); ({ const Value t286043[] = {Value(1.0)}; invoke(t286042, NM(169), SITE(192850), t286043, uint32_t(1)); }); });
Value t0_117179 = get(w_117178, NM(174), SITE(192851));
(void)({ const Value t286052 = ({ const Value t286050 = ({ const Value t286048 = ({ const Value t286046 = ({ const Value t286044 = w_117178; ({ const Value t286045[] = {TX(286), Value(3.2), made(SHAPE(2958), {TX(1227), made(SHAPE(1088), {listed({Value(0.12), Value(0.34)})})})}; invoke(t286044, NM(1131), SITE(192852), t286045, uint32_t(3)); }); }); ({ const Value t286047[] = {TX(500), Value(0.8)}; invoke(t286046, NM(1131), SITE(192853), t286047, uint32_t(2)); }); }); ({ const Value t286049[] = {TX(1209), Value(1.8), made(SHAPE(1039), {made(SHAPE(1063), {Value((-0.3))})})}; invoke(t286048, NM(1131), SITE(192854), t286049, uint32_t(3)); }); }); ({ const Value t286051[] = {get(P15_117176, NM(715), SITE(192855)), Value(1.0)}; invoke(t286050, NM(1127), SITE(192856), t286051, uint32_t(2)); }); }); invoke(t286052, NM(101), SITE(192857), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117178, NM(174), SITE(192858)), Value(array()), Value(array()), Value(function(w21544, "at", 1, {w_117178}, 2))});
}
// function 180550
Value w21614(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_117349 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_117352 = c[0]; 
(void)({ const Value t286612 = p_117352; ({ const Value t286613[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.42), ({ Value t286614 = listed({TX(4447), TX(1834), TX(4161), TX(4448), TX(1941)}); element(t286614, Jmod(num(n3_117349->v), 5.0)); }), G.INK14_6194, Value(0.06)}; invoke(t286612, NM(61), SITE(193194), t286613, uint32_t(7)); }); });
(void)({ const Value t286615 = p_117352; ({ const Value t286616[] = {Value(0.0), Value(0.54), Value(0.115), ({ Value t286617 = listed({TX(4449), TX(4450), TX(4143)}); element(t286617, Jmod(num(n3_117349->v), 3.0)); }), G.INK14_6194, Value(0.01)}; invoke(t286615, NM(171), SITE(193195), t286616, uint32_t(6)); }); });
(void)({ const Value t286618 = p_117352; ({ const Value t286619[] = {Value(0.0), Value(0.56), Value(0.11), Value((-0.2)), Value(3.4), ({ Value t286620 = listed({TX(6533), TX(17179), TX(4624)}); element(t286620, Jmod(num(n3_117349->v), 3.0)); }), Value(0.06)}; invoke(t286618, NM(275), SITE(193196), t286619, uint32_t(7)); }); });
if (equal(n3_117349->v, Value(4.0))) {
(void)({ const Value t286621 = p_117352; ({ const Value t286622[] = {Value(0.02), Value(0.54), Value(function(w21615, "", 1, {}, 2))}; invoke(t286621, NM(664), SITE(193197), t286622, uint32_t(3)); }); });
}
return undefined;
}
// function 180697
Value w21642(const Call& c) { (void)c;   const double top3_117445 = num(c.fn->held_()[0]);  Value q2_117455 = c[0]; 
return Value(less(element(q2_117455, 1.0), Value((top3_117445 - 0.06)), 1));
}
// S38 181302
Value w21695(const Call& c) { Globals& G = *now_; (void)c;     Value t_117576 = c[0]; Value a2_117577 = c[1]; Value b_117578 = c[2]; 
return ({ const Value t287097[] = {Value(({ double t287098 = (num(t_117576) - num(a2_117577)); (t287098 / (num(b_117578) - num(a2_117577))); }))}; call(G.ease5_2400, undefined, t287097, uint32_t(1)); });
}
// at 182414
Value w21798(const Call& c) { (void)c;   const Value t1_117864 = c.fn->held_()[0]; const Value k_117861 = c.fn->held_()[1]; const Value k2_117865 = c.fn->held_()[2]; const Value h4_117862 = c.fn->held_()[3]; const Value r4_117858 = c.fn->held_()[4]; const Value G22_117857 = c.fn->held_()[5]; const Value c2_117855 = c.fn->held_()[6];  Value t_117867 = c[0]; 
Value m3_117868 = (less(t_117867, t1_117864, 0) ? ({ const Value t287658 = k_117861; ({ const Value t287659[] = {t_117867}; invoke(t287658, NM(81), SITE(193906), t287659, uint32_t(1)); }); }) : ({ const Value t287660 = k2_117865; ({ const Value t287661[] = {t_117867}; invoke(t287660, NM(81), SITE(193907), t287661, uint32_t(1)); }); })); Value hold4_117869 = ({ const Value t287662 = m3_117868; !truthy(t287662) ? t287662 : m3_117868; });
if (truthy(({ const Value t287664 = m3_117868; !truthy(t287664) ? t287664 : Value(({ Value t287663 = get(m3_117868, NM(496), SITE(193908)); !equal(t287663, ({ 0.0; undefined; })); })); }))) {
{
(void)({ const double t287665 = 1.0; set(m3_117868, NM(400), Value(t287665), SITE(193909)); t287665; });
(void)({ const Value t287666 = made(SHAPE(714), {listed({Value(0.42), Value((-0.5))}), listed({Value(0.36), Value((-0.56))}), Value(0.35)}); set(m3_117868, NM(876), t287666, SITE(193910)); t287666; });
}
}
return made(SHAPE(2992), {({ const Value t287667 = h4_117862; ({ const Value t287668[] = {t_117867}; invoke(t287667, NM(81), SITE(193911), t287668, uint32_t(1)); }); }), listed({m3_117868}), (truthy(m3_117868) ? listed({Value(function(w21799, "", 1, {m3_117868, r4_117858, G22_117857, c2_117855}, 2))}) : Value(array()))});
}
// function 182444
Value w21809(const Call& c) { (void)c;   const double a2_117886 = num(c.fn->held_()[0]); const Value f3_117892 = c.fn->held_()[1]; const double b_117893 = num(c.fn->held_()[2]);  Value p_117894 = c[0]; 
return ({ const Value t287728 = p_117894; ({ const Value t287729[] = {Value((a2_117886 + 0.32)), Value((Jmax(0.015, (0.95 * (1.0 - (num(f3_117892) * num(f3_117892))))) + b_117893)), Value(function(w21810, "", 1, {f3_117892}, 2))}; invoke(t287728, NM(664), SITE(193955), t287729, uint32_t(3)); }); });
}
// at 182523
Value w21831(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117961 = c.fn->held_()[0]; const Value t0_117962 = c.fn->held_()[1]; const Value x_117960 = c.fn->held_()[2];  Value t_117963 = c[0]; 
Value m3_117964 = ({ const Value t287922 = w_117961; ({ const Value t287923[] = {t_117963}; invoke(t287922, NM(81), SITE(194115), t287923, uint32_t(1)); }); });
return made(SHAPE(2936), {m3_117964, (truthy(({ const Value t287924[] = {t_117963, t0_117962, add(t0_117962, Value(3.2))}; call(G.on10_6281, undefined, t287924, uint32_t(3)); })) ? listed({Value(function(w21832, "", 1, {x_117960, t_117963}, 2))}) : Value(array()))});
}
// function 183431
Value w21958(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_118279 = c[0]; 
return ({ const Value t288976 = p_118279; ({ const Value t288977[] = {add(get(get(self, NM(142), SITE(195112)), NM(715), SITE(195113)), Value(0.4)), Value(1.5), Value(function(w21959, "", 1, {}, 2))}; invoke(t288976, NM(664), SITE(195114), t288977, uint32_t(3)); }); });
}
// step 183445
Value w21960(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_118282 = c[0]; 
if (truthy(({ const bool t288983 = !truthy(get(self, NM(673), SITE(195117))); t288983 ? Value(t288983) : ({ const Value t288982 = get(self, NM(673), SITE(195118)); !truthy(t288982) ? t288982 : Value(!truthy(get(self, NM(142), SITE(195119)))); }); }))) {
return undefined;
}
(void)(dt_118282 = Value(Jmin(0.1, num(dt_118282))));
(void)({ const Value t288984 = self; const Value t288986 = get(t288984, NM(174), SITE(195120)); const Value t288987 = add(t288986, dt_118282); set(t288984, NM(174), t288987, SITE(195121)); t288987; });
Value c2_118283 = get(self, NM(1456), SITE(195122)); Value g_118284 = (truthy(({ Value t289003; t289003 = ({ const Value t289004 = get(self, NM(617), SITE(195136)); if (t289004.none()) goto L289002; get(t289004, NM(603), SITE(195137)); }); L289002: t289003; })) ? ({ const Value t288988 = self; ({ const Value t288989[] = {get(self, NM(603), SITE(195123))}; invoke(t288988, NM(386), SITE(195124), t288989, uint32_t(1)); }); }) : ({ const Value t289001 = ({ const Value t288998 = get(self, NM(428), SITE(195125)); truthy(t288998) ? t288998 : (truthy(({ const Value t288997 = ({ Value t288995; t288995 = ({ const Value t288996 = get(self, NM(2343), SITE(195131)); if (t288996.none()) goto L288994; get(t288996, NM(603), SITE(195132)); }); L288994: t288995; }); !truthy(t288997) ? t288997 : Value(equal(get(self, NM(2573), SITE(195133)), Value(2.0))); })) ? ({ const Value t288990 = self; ({ const Value t288991[] = {({ const Value t288992 = get(self, NM(2343), SITE(195126)); ({ const Value t288993[] = {get(get(self, NM(2343), SITE(195127)), NM(174), SITE(195128))}; invoke(t288992, NM(603), SITE(195129), t288993, uint32_t(1)); }); })}; invoke(t288990, NM(386), SITE(195130), t288991, uint32_t(1)); }); }) : null); }); truthy(t289001) ? t289001 : made(SHAPE(3009), {Value(1.0), Value(({ const double t288999 = (num(get(c2_118283, NM(4), SITE(195134))) / 2.0); truthy(t288999) ? t288999 : 0.0; })), Value(({ const double t289000 = (num(get(c2_118283, NM(140), SITE(195135))) / 2.0); truthy(t289000) ? t289000 : 0.0; }))}); })); double u_118285 = (1.0 - std::exp(((-num(dt_118282)) * 7.0)));
(void)({ const Value t289005 = c2_118283; const Value t289007 = get(t289005, NM(493), SITE(195138)); const Value t289008 = add(t289007, Value((({ Value t289009 = get(g_118284, NM(493), SITE(195139)); (num(t289009) - num(get(c2_118283, NM(493), SITE(195140)))); }) * u_118285))); set(t289005, NM(493), t289008, SITE(195141)); t289008; });
(void)({ const Value t289010 = c2_118283; const Value t289012 = get(t289010, NM(7), SITE(195142)); const Value t289013 = add(t289012, Value((({ Value t289014 = get(g_118284, NM(7), SITE(195143)); (num(t289014) - num(get(c2_118283, NM(7), SITE(195144)))); }) * u_118285))); set(t289010, NM(7), t289013, SITE(195145)); t289013; });
(void)({ const Value t289015 = c2_118283; const Value t289017 = get(t289015, NM(8), SITE(195146)); const Value t289018 = add(t289017, Value((({ Value t289019 = get(g_118284, NM(8), SITE(195147)); (num(t289019) - num(get(c2_118283, NM(8), SITE(195148)))); }) * u_118285))); set(t289015, NM(8), t289018, SITE(195149)); t289018; });
if ((std::fabs(({ Value t289020 = get(c2_118283, NM(493), SITE(195150)); (num(t289020) - num(get(g_118284, NM(493), SITE(195151)))); })) < 0.004)) {
(void)({ const Value t289021 = global(NM(50), SITE(195152)); ({ const Value t289022[] = {c2_118283, made(SHAPE(3015), {get(g_118284, NM(493), SITE(195153)), get(g_118284, NM(7), SITE(195154)), get(g_118284, NM(8), SITE(195155)), Value(true)})}; invoke(t289021, NM(55), SITE(195156), t289022, uint32_t(2)); }); });
} else {
(void)({ const bool t289023 = false; set(c2_118283, NM(780), Value(t289023), SITE(195157)); t289023; });
}
if (truthy(({ const Value t289028 = get(self, NM(428), SITE(195158)); !truthy(t289028) ? t289028 : Value((({ const Value t289024 = get(self, NM(428), SITE(195159)); const Value t289026 = get(t289024, NM(103), SITE(195160)); const double t289027 = (num(t289026) - num(dt_118282)); set(t289024, NM(103), Value(t289027), SITE(195161)); t289027; }) < 0.0)); }))) {
(void)({ const Value t289029 = self; invoke(t289029, NM(158), SITE(195162), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t289035 = get(self, NM(2238), SITE(195163)); !truthy(t289035) ? t289035 : Value(({ Value t289034 = ({ const Value t289030 = get(self, NM(2238), SITE(195164)); const Value t289032 = get(t289030, NM(174), SITE(195165)); const Value t289033 = add(t289032, dt_118282); set(t289030, NM(174), t289033, SITE(195166)); t289033; }); less(t289034, get(get(self, NM(2238), SITE(195167)), NM(103), SITE(195168)), 1); })); }))) {
(void)({ const Value t289036 = null; set(self, NM(2238), t289036, SITE(195169)); t289036; });
}
Value fire4_118286 = Value(function(w21961, "fire4", 3, {self}, 2)); Value r4_118287 = get(self, NM(617), SITE(195170));
(void)({ const Value t289037 = self; ({ const Value t289038[] = {dt_118282}; invoke(t289037, NM(2183), SITE(195171), t289038, uint32_t(1)); }); });
if (truthy(r4_118287)) {
{
Value a2_118294 = get(r4_118287, NM(125), SITE(195172));
(void)({ const Value t289039 = r4_118287; const Value t289041 = get(t289039, NM(125), SITE(195173)); const Value t289042 = add(t289041, dt_118282); set(t289039, NM(125), t289042, SITE(195174)); t289042; });
if (truthy(({ const Value t289047 = ({ Value t289044; t289044 = ({ const Value t289045 = get(r4_118287, NM(2414), SITE(195175)); if (t289045.none()) goto L289043; ({ const Value t289046[] = {Value(function(w21962, "", 1, {a2_118294, r4_118287}, 2))}; invoke(t289045, NM(73), SITE(195176), t289046, uint32_t(1)); }); }); L289043: t289044; }); !truthy(t289047) ? t289047 : get(self, NM(142), SITE(195177)); }))) {
(void)({ const Value t289048 = global(NM(50), SITE(195178)); ({ const Value t289049[] = {c2_118283, ({ const Value t289050 = self; ({ const Value t289051[] = {get(self, NM(603), SITE(195179))}; invoke(t289050, NM(386), SITE(195180), t289051, uint32_t(1)); }); }), made(SHAPE(366), {Value(true)})}; invoke(t289048, NM(55), SITE(195181), t289049, uint32_t(3)); }); });
}
(void)({ const Value t289052[] = {r4_118287, (equal(a2_118294, get(r4_118287, NM(123), SITE(195182))) ? Value((num(a2_118294) - 0.01)) : a2_118294), get(r4_118287, NM(125), SITE(195183))}; call(fire4_118286, undefined, t289052, uint32_t(3)); });
if (truthy(({ const Value t289055 = ({ const Value t289053 = get(r4_118287, NM(1139), SITE(195184)); !truthy(t289053) ? t289053 : Value(less(a2_118294, Value((num(element(get(r4_118287, NM(1139), SITE(195185)), 0.0)) - 0.6)), 0)); }); !truthy(t289055) ? t289055 : Value(({ Value t289054 = get(r4_118287, NM(125), SITE(195186)); less(t289054, Value((num(element(get(r4_118287, NM(1139), SITE(195187)), 0.0)) - 0.6)), 3); })); }))) {
(void)({ Value t289057; t289057 = ({ const Value t289058 = get(r4_118287, NM(171), SITE(195188)); const Value t289059 = get(t289058, NM(2000), SITE(195189)); if (t289059.none()) goto L289056; ({ const Value t289060[] = {Value(true)}; call(t289059, t289058, t289060, uint32_t(1)); }); }); L289056: t289057; });
}
if (({ Value t289061 = get(r4_118287, NM(125), SITE(195190)); less(t289061, get(r4_118287, NM(428), SITE(195191)), 3); })) {
(void)({ const Value t289062 = self; invoke(t289062, NM(225), SITE(195192), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (truthy(get(self, NM(2343), SITE(195193)))) {
{
Value s3_118296 = get(self, NM(2343), SITE(195194)); Value a2_118297 = get(s3_118296, NM(174), SITE(195195));
(void)({ const Value t289063 = s3_118296; const Value t289065 = get(t289063, NM(174), SITE(195196)); const Value t289066 = add(t289065, dt_118282); set(t289063, NM(174), t289066, SITE(195197)); t289066; });
(void)({ const Value t289067[] = {s3_118296, a2_118297, get(s3_118296, NM(174), SITE(195198))}; call(fire4_118286, undefined, t289067, uint32_t(3)); });
if (({ Value t289068 = get(s3_118296, NM(174), SITE(195199)); less(t289068, get(s3_118296, NM(85), SITE(195200)), 3); })) {
{
(void)({ const Value t289069 = null; set(self, NM(2343), t289069, SITE(195201)); t289069; });
(void)({ const Value t289070 = get(self, NM(174), SITE(195202)); set(self, NM(3991), t289070, SITE(195203)); t289070; });
}
}
return undefined;
}
}
Value n3_118288 = ({ Value t289072; t289072 = ({ const Value t289073 = get(self, NM(3379), SITE(195204)); if (t289073.none()) goto L289071; element(t289073, 0.0); }); L289071: t289072; });
if (truthy(({ const Value t289079 = ({ const Value t289078 = ({ const Value t289077 = n3_118288; !truthy(t289077) ? t289077 : Value(({ double t289076 = ({ Value t289075 = get(self, NM(174), SITE(195205)); (num(t289075) - num(({ const Value t289074 = get(self, NM(2335), SITE(195206)); truthy(t289074) ? t289074 : Value(0.0); }))); }); less(Value(t289076), get(n3_118288, NM(81), SITE(195207)), 1); })); }); !truthy(t289078) ? t289078 : Value(!truthy(get(self, NM(428), SITE(195208)))); }); !truthy(t289079) ? t289079 : Value(!truthy(get(self, NM(2238), SITE(195209)))); }))) {
{
(void)({ const Value t289080 = get(self, NM(3379), SITE(195210)); invoke(t289080, NM(224), SITE(195211), nullptr, uint32_t(0)); });
(void)({ const Value t289084 = ({ Obj* t289081 = object(2); copyInto(t289081, ({ const Value t289082[] = {get(n3_118288, NM(80), SITE(195212)), ({ const Value t289083 = self; invoke(t289083, NM(2205), SITE(195213), nullptr, uint32_t(0)); })}; call(G.story2_6291, undefined, t289082, uint32_t(2)); })); t289081->put(NM(174), Value(0.0)); Value{t289081}; }); set(self, NM(2343), t289084, SITE(195214)); t289084; });
if (truthy(get(get(self, NM(2343), SITE(195215)), NM(1122), SITE(195216)))) {
{
(void)({ Value t289087 = get(self, NM(2841), SITE(195219)); ({ const Value t289086 = add(({ const Value t289085 = get(get(self, NM(2841), SITE(195217)), NM(4407), SITE(195218)); truthy(t289085) ? t289085 : Value(0.0); }), Value(1.0)); set(t289087, NM(4407), t289086, SITE(195220)); t289086; }); });
({ const Value t289088 = get(self, NM(337), SITE(195221)); const Value t289090 = get(t289088, NM(1982), SITE(195222)); const double t289091 = (num(t289090) + 1.0); set(t289088, NM(1982), Value(t289091), SITE(195223)); t289091; });
(void)({ const Value t289092 = null; set(get(self, NM(4258), SITE(195224)), NM(424), t289092, SITE(195225)); t289092; });
(void)({ const Value t289093 = self; invoke(t289093, NM(35), SITE(195226), nullptr, uint32_t(0)); });
}
}
}
}
Value s2_118289 = get(self, NM(76), SITE(195227));
if (truthy(({ const Value t289096 = ({ const Value t289095 = ({ const Value t289094 = s2_118289; !truthy(t289094) ? t289094 : Value(equal(get(self, NM(673), SITE(195228)), TX(3158))); }); !truthy(t289095) ? t289095 : Value(!truthy(get(self, NM(2343), SITE(195229)))); }); !truthy(t289096) ? t289096 : Value(!truthy(get(self, NM(428), SITE(195230)))); }))) {
{
Value on14_118298 = ({ const Value t289097[] = {get(self, NM(174), SITE(195231)), s2_118289}; call(G.pumping_6008, undefined, t289097, uint32_t(2)); });
if (truthy(({ const Value t289099 = ({ const Value t289098 = on14_118298; !truthy(t289098) ? t289098 : Value(!truthy(get(self, NM(1092), SITE(195232)))); }); !truthy(t289099) ? t289099 : Value(!truthy(get(self, NM(4406), SITE(195233)))); }))) {
{
(void)({ const Value t289100 = get(self, NM(174), SITE(195234)); set(self, NM(2253), t289100, SITE(195235)); t289100; });
(void)({ const double t289101 = 1.0; set(self, NM(4406), Value(t289101), SITE(195236)); t289101; });
if (!truthy(get(self, NM(2238), SITE(195237)))) {
{
Value l_118299 = ({ Value t289104 = ({ const Value t289103 = get(self, NM(2841), SITE(195240)); Value t289102 = get(t289103, NM(2238), SITE(195238)); if (!truthy(t289102)) { t289102 = Value(object()); set(t289103, NM(2238), t289102, SITE(195239)); } t289102; }); f6648(t289104, TX(3158), TX(1404), get(get(self, NM(296), SITE(195241)), NM(126), SITE(195242)), undefined); });
if (truthy(l_118299)) {
(void)({ const Value t289105 = self; ({ const Value t289106[] = {TX(3158), l_118299, Value(0.9)}; invoke(t289105, NM(4374), SITE(195243), t289106, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t289107 = on14_118298; set(self, NM(1092), t289107, SITE(195244)); t289107; });
}
}
return undefined;
}
// at 184014
Value w22067(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_118601 = c[0]; 
return (truthy(({ const Value t290157 = ({ const Value t290156 = who3_118601; !truthy(t290156) ? t290156 : Value(!equal(who3_118601, TX(3154))); }); !truthy(t290157) ? t290157 : element(G.ROOM15_6324, who3_118601); })) ? who3_118601 : (truthy(({ const Value t290155 = get(G.ROOM15_6324, NM(715), SITE(196284)); !truthy(t290155) ? t290155 : Value((equal(who3_118601, TX(3154)) || equal(get(self, NM(673), SITE(196285)), TX(3159)))); })) ? TX(3335) : get(self, NM(673), SITE(196283))));
}
// function 184040
Value w22077(const Call& c) { (void)c;   const Value id_118612 = c.fn->held_()[0];  Value q2_118623 = c[0]; 
return Value(({ Value t290217 = get(q2_118623, NM(80), SITE(196349)); equal(t290217, Value(num(id_118612))); }));
}
// function 184221
Value w22103(const Call& c) { (void)c;   const Value p2_118699 = c.fn->held_()[0];  Value s2_118700 = c[0]; Value n3_118701 = c[1]; 
return ({ const Value t290420 = p2_118699; ({ const Value t290421[] = {s2_118700, Value(0.0), Value((0.19 - (num(n3_118701) * 0.11))), Value(0.085), TX(17348), TX(11), Value(600.0)}; invoke(t290420, NM(174), SITE(196549), t290421, uint32_t(7)); }); });
}
// function 184613
Value w22161(const Call& c) { Globals& G = *now_; (void)c;   const Value u_118842 = c.fn->held_()[0]; const Value d_118841 = c.fn->held_()[1];  Value p2_118843 = c[0]; 
(void)({ const Value t290659 = p2_118843; ({ const Value t290660[] = {Value((-2.9)), Value((-0.5)), Value(2.55), Value(0.36), TX(4578), G.INK16_6364, Value(0.1)}; invoke(t290659, NM(61), SITE(196716), t290660, uint32_t(7)); }); });

(void)({ const Value t290661 = p2_118843; ({ const Value t290662[] = {Value((-0.45)), Value((-0.3)), Value(0.52), Value(0.42), TX(4449), G.INK16_6364, Value(0.1)}; invoke(t290661, NM(61), SITE(196717), t290662, uint32_t(7)); }); });
(void)f22162((-0.05), 0.07, 0.56, 0.115, p2_118843);
(void)f22162((-0.03), (-0.04), 0.64, 0.12, p2_118843);
(void)f22162((-0.04), (-0.155), 0.58, 0.115, p2_118843);
(void)f22162((-0.07), (-0.255), 0.44, 0.1, p2_118843);
(void)({ const Value t290663 = p2_118843; ({ const Value t290664[] = {Value((-0.3)), Value(0.06), Value(function(w22164, "", 1, {}, 2)), Value(0.62)}; invoke(t290663, NM(664), SITE(196718), t290664, uint32_t(4)); }); });
for (Walk t290665(listed({listed({Value((-0.3)), Value((-0.1)), Value(0.1)}), listed({Value(0.1), Value((-0.03)), Value(0.05)}), listed({Value(0.36), Value(0.07), Value(0.06)}), listed({Value((-0.1)), Value(0.02), Value(0.07)})})); t290665.next();) { const Value t290666 = listOf(t290665.now()); Value a2_118852 = element(t290666, 0.0); Value b_118853 = element(t290666, 1.0); Value w_118854 = element(t290666, 2.0);
(void)({ const Value t290667 = p2_118843; ({ const Value t290668[] = {listed({listed({a2_118852, b_118853}), listed({add(a2_118852, w_118854), add(b_118853, Value(0.012))})}), TX(17390), Value(0.02)}; invoke(t290667, NM(117), SITE(196719), t290668, uint32_t(3)); }); });
}
for (Walk t290669(listed({listed({Value(0.45), Value(0.07)}), listed({Value(0.56), Value((-0.04))}), listed({Value(0.48), Value((-0.155))}), listed({Value(0.32), Value((-0.255))})})); t290669.next();) { const Value t290670 = listOf(t290669.now()); Value a2_118855 = element(t290670, 0.0); Value b_118856 = element(t290670, 1.0);
(void)({ const Value t290671 = p2_118843; ({ const Value t290672[] = {a2_118855, Value((num(b_118856) - 0.035)), Value(0.05), Value(0.07), TX(17391), Value(0.0), Value(0.02)}; invoke(t290671, NM(61), SITE(196720), t290672, uint32_t(7)); }); });
}
Value X_118845 = ({ const Value t290673[] = {Value(0.85), Value(0.19), u_118842}; call(G.mix30_6362, undefined, t290673, uint32_t(3)); });
(void)({ const Value t290674 = p2_118843; ({ const Value t290675[] = {X_118845, Value((-0.112)), Value(0.075), Value(0.144), TX(17375), G.INK16_6364, Value(0.02)}; invoke(t290674, NM(61), SITE(196721), t290675, uint32_t(7)); }); });
(void)({ const Value t290676 = p2_118843; ({ const Value t290677[] = {Value((num(X_118845) - 0.012)), Value((-0.085)), Value(0.1), Value(0.09), TX(4748), G.INK16_6364, Value(0.012)}; invoke(t290676, NM(61), SITE(196722), t290677, uint32_t(7)); }); });
(void)({ const Value t290678 = p2_118843; ({ const Value t290679[] = {get(d_118841, NM(986), SITE(196723)), add(X_118845, Value(0.037)), Value((-0.06)), Value(0.05), TX(17392), TX(11), Value(600.0)}; invoke(t290678, NM(174), SITE(196724), t290679, uint32_t(7)); }); });
if (less(u_118842, Value(0.97), 1)) {
{ double n3_118857 = 0.0;
for (; (n3_118857 < 4.0); (n3_118857 = (n3_118857 + 1.0))) {
(void)({ const Value t290681 = p2_118843; ({ const Value t290682[] = {listed({listed({({ Value t290683 = add(X_118845, Value(0.04)); add(t290683, Value((0.1 * std::cos(((n3_118857 * 1.57) + 0.8))))); }), Value(((-0.04) + (0.1 * std::sin(((n3_118857 * 1.57) + 0.8)))))}), listed({({ Value t290684 = add(X_118845, Value(0.04)); add(t290684, Value((0.16 * std::cos(((n3_118857 * 1.57) + 0.8))))); }), Value(((-0.04) + (0.16 * std::sin(((n3_118857 * 1.57) + 0.8)))))})}), TX(17393), Value(0.012)}; invoke(t290681, NM(117), SITE(196725), t290682, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 186398
Value w22391(const Call& c) { (void)c;   const Value q2_119815 = c.fn->held_()[0];  Value p_119821 = c[0]; 
return ({ const Value t293306 = p_119821; ({ const Value t293307[] = {Value(0.02), Value(0.016), Value(function(w22392, "", 1, {}, 2)), Value(((-0.2) - (0.75 * num(q2_119815))))}; invoke(t293306, NM(664), SITE(198743), t293307, uint32_t(4)); }); });
}
// function 186861
Value w22467(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120062 = c.fn->held_()[0];  Value p3_120064 = c[0]; 
(void)({ const Value t293885 = p3_120064; ({ const Value t293886[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), ({ const Value t293887 = p3_120064; ({ const Value t293888[] = {Value(0.0), Value(0.014), Value(0.0), Value(0.118), listed({Value(0.0), TX(17749)}), listed({Value(0.36), TX(17750)}), listed({Value(0.37), TX(17751)}), listed({Value(1.0), TX(17752)})}; invoke(t293887, NM(127), SITE(199136), t293888, uint32_t(8)); }); }), Value(0.0)}; invoke(t293885, NM(61), SITE(199137), t293886, uint32_t(6)); }); });
(void)({ const Value t293889 = p3_120064; ({ const Value t293890[] = {Value(0.045), Value(0.062), Value(0.02), TX(17753), Value(0.0)}; invoke(t293889, NM(171), SITE(199138), t293890, uint32_t(5)); }); });
(void)({ const Value t293891 = p3_120064; ({ const Value t293892[] = {Value(0.062), Value(0.058), Value(0.017), TX(17754), Value(0.0)}; invoke(t293891, NM(171), SITE(199139), t293892, uint32_t(5)); }); });
(void)({ const Value t293893 = p3_120064; ({ const Value t293894[] = {Value((-0.066)), Value(0.058), Value(0.018), TX(17755), Value(0.0)}; invoke(t293893, NM(171), SITE(199140), t293894, uint32_t(5)); }); });
(void)({ const Value t293895 = p3_120064; ({ const Value t293896[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.024), TX(17756), Value(0.0)}; invoke(t293895, NM(61), SITE(199141), t293896, uint32_t(6)); }); });
if (truthy(q2_120062)) {
{
double s2_120065 = 0.031; double big4_120066 = 60.0; Value c2_120067 = ({ const Value t293897 = global(NM(5), SITE(199142)); ({ const Value t293898[] = {TX(19)}; invoke(t293897, NM(41), SITE(199143), t293898, uint32_t(1)); }); });
(void)({ const double t293899 = (5.4 * big4_120066); set(c2_120067, NM(29), Value(t293899), SITE(199144)); t293899; });
(void)({ const double t293900 = (2.6 * big4_120066); set(c2_120067, NM(42), Value(t293900), SITE(199145)); t293900; });
Value o_120068 = ({ const Value t293901[] = {({ const Value t293902 = c2_120067; ({ const Value t293903[] = {TX(20)}; invoke(t293902, NM(43), SITE(199146), t293903, uint32_t(1)); }); }), Value(big4_120066)}; construct(G.Pen6_6471, t293901, uint32_t(2)); });
{ try {
(void)({ const Value t293905 = o_120068; ({ const Value t293906[] = {Value((num(get(c2_120067, NM(29), SITE(199147))) * 0.1)), Value((num(get(c2_120067, NM(42), SITE(199148))) * 0.86)), Value(function(w22468, "", 1, {q2_120062}, 2))}; invoke(t293905, NM(81), SITE(199149), t293906, uint32_t(3)); }); });
(void)({ const Value t293907 = get(p3_120064, NM(7), SITE(199150)); ({ const Value t293908[] = {get(get(p3_120064, NM(7), SITE(199151)), NM(1618), SITE(199152)), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t293907, NM(47), SITE(199153), t293908, uint32_t(5)); }); });
}
 catch (Thrown& t293904) { (void)t293904; 
} }
(void)({ const Value t293909 = get(p3_120064, NM(7), SITE(199154)); invoke(t293909, NM(35), SITE(199155), nullptr, uint32_t(0)); });
(void)({ const Value t293910 = get(p3_120064, NM(7), SITE(199156)); ({ const Value t293911[] = {Value(1.0), Value((-1.0))}; invoke(t293910, NM(188), SITE(199157), t293911, uint32_t(2)); }); });
(void)({ const Value t293912 = get(p3_120064, NM(7), SITE(199158)); ({ const Value t293913[] = {c2_120067, Value((-0.078)), Value((-(0.03 + ((2.6 * 0.86) * s2_120065)))), Value((5.4 * s2_120065)), Value((2.6 * s2_120065))}; invoke(t293912, NM(47), SITE(199159), t293913, uint32_t(5)); }); });
(void)({ const Value t293914 = get(p3_120064, NM(7), SITE(199160)); invoke(t293914, NM(40), SITE(199161), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// draw 186888
Value w22469(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(481), SITE(199165)))) {
(void)({ const Value t293917 = self; invoke(t293917, NM(4438), SITE(199166), nullptr, uint32_t(0)); });
}
const Value t293918 = self; needObject(t293918); Value x_120070 = get(t293918, NM(7), SITE(199167)); Value k_120071 = get(t293918, NM(152), SITE(199168)); Value P15_120072 = get(t293918, NM(876), SITE(199169)); Value t_120073 = get(t293918, NM(174), SITE(199170)); Value p_120074 = ({ const Value t293919[] = {x_120070, k_120071}; construct(G.Pen6_6471, t293919, uint32_t(2)); });
(void)({ const bool t293920 = true; set(p_120074, NM(285), Value(t293920), SITE(199171)); t293920; });
(void)({ const Value t293921 = x_120070; ({ const Value t293922[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t293921, NM(118), SITE(199172), t293922, uint32_t(6)); }); });
(void)({ const Value t293923 = TX(524); set(x_120070, NM(517), t293923, SITE(199173)); t293923; });
(void)({ const Value t293924 = x_120070; ({ const Value t293925[] = {get(self, NM(481), SITE(199174)), Value(0.0), Value(0.0)}; invoke(t293924, NM(47), SITE(199175), t293925, uint32_t(3)); }); });
(void)({ const Value t293926 = p_120074; ({ const Value t293927[] = {Value(0.0), get(self, NM(368), SITE(199176)), Value(function(w22470, "", 1, {P15_120072, t_120073, self}, 2))}; invoke(t293926, NM(81), SITE(199177), t293927, uint32_t(3)); }); });
(void)({ const Value t293928 = TX(2067); set(x_120070, NM(517), t293928, SITE(199178)); t293928; });
(void)({ const Value t293929 = x_120070; ({ const Value t293930[] = {get(self, NM(189), SITE(199179)), Value(0.0), Value(0.0)}; invoke(t293929, NM(47), SITE(199180), t293930, uint32_t(3)); }); });
(void)({ const Value t293931 = TX(524); set(x_120070, NM(517), t293931, SITE(199181)); t293931; });
return undefined;
}
// draw 187318
Value w22528(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(481), SITE(199575)))) {
(void)({ const Value t294559 = self; invoke(t294559, NM(4438), SITE(199576), nullptr, uint32_t(0)); });
}
const Value t294560 = self; needObject(t294560); Value x_120343 = get(t294560, NM(7), SITE(199577)); Value k_120344 = get(t294560, NM(152), SITE(199578)); Value P15_120345 = get(t294560, NM(876), SITE(199579)); Value t_120346 = get(t294560, NM(174), SITE(199580)); Value p_120347 = ({ const Value t294561[] = {x_120343, k_120344}; construct(G.Pen7_6496, t294561, uint32_t(2)); }); Value live3_120348 = get(self, NM(1132), SITE(199581)); Value arm3_120349 = (truthy(live3_120348) ? ({ const Value t294562 = self; invoke(t294562, NM(270), SITE(199582), nullptr, uint32_t(0)); }) : null);
(void)({ const bool t294563 = true; set(p_120347, NM(285), Value(t294563), SITE(199583)); t294563; });
(void)({ const Value t294564 = x_120343; ({ const Value t294565[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t294564, NM(118), SITE(199584), t294565, uint32_t(6)); }); });
(void)({ const Value t294566 = TX(524); set(x_120343, NM(517), t294566, SITE(199585)); t294566; });
(void)({ const Value t294567 = self; ({ const Value t294568[] = {x_120343}; invoke(t294567, NM(1394), SITE(199586), t294568, uint32_t(1)); }); });
(void)({ const Value t294569 = x_120343; ({ const Value t294570[] = {get(self, NM(481), SITE(199587)), Value(0.0), Value(0.0)}; invoke(t294569, NM(47), SITE(199588), t294570, uint32_t(3)); }); });
(void)({ const Value t294571 = p_120347; ({ const Value t294572[] = {Value(0.0), get(self, NM(368), SITE(199589)), Value(function(w22529, "", 1, {P15_120345, live3_120348, t_120346, arm3_120349, self}, 2))}; invoke(t294571, NM(81), SITE(199590), t294572, uint32_t(3)); }); });
(void)({ const Value t294573 = TX(2067); set(x_120343, NM(517), t294573, SITE(199591)); t294573; });
(void)({ const Value t294574 = x_120343; ({ const Value t294575[] = {get(self, NM(189), SITE(199592)), Value(0.0), Value(0.0)}; invoke(t294574, NM(47), SITE(199593), t294575, uint32_t(3)); }); });
(void)({ const Value t294576 = TX(524); set(x_120343, NM(517), t294576, SITE(199594)); t294576; });
return undefined;
}
// function 187911
Value w22617(const Call& c) { Globals& G = *now_; (void)c;   const Value t_120667 = c.fn->held_()[0]; const double r4_120671 = num(c.fn->held_()[1]); const double l_120670 = num(c.fn->held_()[2]);  Value p2_120674 = c[0]; 
return ({ const Value t295350[] = {p2_120674, t_120667, TX(4879), listed({listed({Value(2.7), Value(r4_120671)}), listed({Value(4.9), Value(l_120670)}), listed({Value(9.0), Value(l_120670)})}), Value(object())}; call(G.walk4_6531, undefined, t295350, uint32_t(5)); });
}
// live 187957
Value w22626(const Call& c) { Globals& G = *now_; (void)c;     Value p_120697 = c[0]; Value t_120698 = c[1]; 
Value u_120699 = ({ const Value t295374[] = {t_120698, Value(2.6), Value(3.6)}; call(G.st5_6477, undefined, t295374, uint32_t(3)); }); Value v_120700 = ({ const Value t295375[] = {t_120698, Value(4.0), Value(4.8)}; call(G.st5_6477, undefined, t295375, uint32_t(3)); }); Value x_120701 = ({ const Value t295376[] = {Value(3.05), Value(2.35), u_120699}; call(G.mix37_6522, undefined, t295376, uint32_t(3)); });
(void)({ const Value t295377[] = {p_120697, x_120701, TX(17928), made(SHAPE(3099), {t_120698, Value((less(t_120698, Value(2.5), 0) ? 1.0 : (-1.0))), (less(t_120698, Value(2.5), 0) ? made(SHAPE(1697), {listed({Value(0.4), Value((-0.28))}), listed({Value(0.1), Value((-0.4))}), Value(0.2)}) : (less(t_120698, Value(5.0), 0) ? made(SHAPE(1697), {listed({({ const Value t295378[] = {Value(0.3), Value(0.46), v_120700}; call(G.mix37_6522, undefined, t295378, uint32_t(3)); }), Value((-0.32))}), listed({Value(0.24), Value((-0.36))}), Value(0.1)}) : made(SHAPE(1708), {listed({Value(0.14), Value(((-0.02) + (0.03 * num(({ const Value t295379[] = {Value((num(t_120698) * 5.0))}; call(G.sin10_6525, undefined, t295379, uint32_t(1)); })))))}), listed({Value(0.22), Value((-0.38))}), Value(0.14), Value((0.06 * num(({ const Value t295380[] = {Value((num(t_120698) * 2.0))}; call(G.sin10_6525, undefined, t295380, uint32_t(1)); }))))})))})}; call(G.man2_6530, undefined, t295377, uint32_t(4)); });
(void)({ const Value t295381[] = {p_120697, Value(5.0), Value(0.6)}; call(G.bar3_6549, undefined, t295381, uint32_t(3)); });
(void)({ const Value t295382[] = {p_120697, Value(0.75)}; call(G.till_6550, undefined, t295382, uint32_t(2)); });
if (less(t_120698, Value(2.5), 0)) {
(void)({ const Value t295383[] = {p_120697, Value(3.5), Value(1.09), TX(1941)}; call(G.cup3_6540, undefined, t295383, uint32_t(4)); });
} else {
if (less(t_120698, Value(4.8), 0)) {
(void)({ const Value t295384[] = {p_120697, Value((num(x_120701) - num(({ const Value t295385[] = {Value(0.32), Value(0.48), v_120700}; call(G.mix37_6522, undefined, t295385, uint32_t(3)); })))), Value((0.99 + (0.1 * (1.0 - num(v_120700))))), TX(1941)}; call(G.cup3_6540, undefined, t295384, uint32_t(4)); });
}
}
Value c2_120702 = (less(t_120698, Value(4.8), 0) ? Value(array()) : listed({Value(1.87)}));
for (Walk t295386(({ Arr* t295387 = array(2); spread(t295387, c2_120702); t295387->push(Value(1.66)); Value{t295387}; })); t295386.next();) { Value a2_120703 = t295386.now();
(void)({ const Value t295388[] = {p_120697, a2_120703, Value(0.99), TX(1941)}; call(G.cup3_6540, undefined, t295388, uint32_t(4)); });
}
for (Walk t295389(({ Arr* t295390 = array(2); spread(t295390, c2_120702); t295390->push(Value(1.66)); Value{t295390}; })); t295389.next();) { Value a2_120704 = t295389.now();
(void)({ const Value t295391[] = {p_120697, t_120698, a2_120704, Value(1.12)}; call(G.steam3_6538, undefined, t295391, uint32_t(4)); });
}
return undefined;
}
// function 188279
Value w22675(const Call& c) { Globals& G = *now_; (void)c;   const Value u_120829 = c.fn->held_()[0];  Value p2_120832 = c[0]; 
(void)({ const Value t295770 = p2_120832; ({ const Value t295771[] = {Value(0.35), Value(0.9), Value(0.5)}; invoke(t295770, NM(239), SITE(200098), t295771, uint32_t(3)); }); });
(void)({ const Value t295772[] = {p2_120832, Value(3.0)}; call(G.lying_2414, undefined, t295772, uint32_t(2)); });
(void)({ const Value t295773 = p2_120832; ({ const Value t295774[] = {Value(0.72), Value(0.0), Value(function(w22676, "", 1, {}, 2))}; invoke(t295773, NM(664), SITE(200099), t295774, uint32_t(3)); }); });
if (less(u_120829, Value(1.0), 0)) {
(void)({ const Value t295775 = p2_120832; ({ const Value t295776[] = {Value(1.0), Value(function(w22677, "", 0, {}, 2))}; invoke(t295775, NM(1191), SITE(200100), t295776, uint32_t(2)); }); });
}
Value a2_120833 = ({ const Value t295777[] = {Value((-0.4)), Value(0.6), u_120829}; call(G.mix37_6522, undefined, t295777, uint32_t(3)); });
(void)({ const Value t295778 = p2_120832; ({ const Value t295779[] = {glue({TX(89), a2_120833, TX(4739), add(a2_120833, Value(0.03)), TX(67), ({ const Value t295780[] = {Value(0.64), Value(0.6), u_120829}; call(G.mix37_6522, undefined, t295780, uint32_t(3)); }), TX(67), add(a2_120833, ({ const Value t295781[] = {Value(0.35), Value(0.22), u_120829}; call(G.mix37_6522, undefined, t295781, uint32_t(3)); })), TX(17974), ({ const Value t295782[] = {Value(0.75), Value(1.0), u_120829}; call(G.mix37_6522, undefined, t295782, uint32_t(3)); }), TX(17975), ({ const Value t295783[] = {Value(1.1), Value(1.2), u_120829}; call(G.mix37_6522, undefined, t295783, uint32_t(3)); }), TX(67), ({ const Value t295784[] = {Value(0.68), Value(0.74), u_120829}; call(G.mix37_6522, undefined, t295784, uint32_t(3)); }), TX(67), ({ const Value t295785[] = {Value(1.12), Value(1.52), u_120829}; call(G.mix37_6522, undefined, t295785, uint32_t(3)); }), TX(67), ({ const Value t295786[] = {Value(0.4), Value(0.86), u_120829}; call(G.mix37_6522, undefined, t295786, uint32_t(3)); }), TX(473), ({ const Value t295787[] = {Value(1.14), Value(1.5), u_120829}; call(G.mix37_6522, undefined, t295787, uint32_t(3)); }), TX(67), ({ const Value t295788[] = {Value(0.2), Value(0.7), u_120829}; call(G.mix37_6522, undefined, t295788, uint32_t(3)); }), TX(17976), ({ const Value t295789[] = {Value(0.1), Value(0.4), u_120829}; call(G.mix37_6522, undefined, t295789, uint32_t(3)); }), TX(17977), ({ const Value t295790[] = {Value(0.7), Value(0.9), u_120829}; call(G.mix37_6522, undefined, t295790, uint32_t(3)); }), TX(4739), ({ const Value t295791[] = {Value(0.4), Value(0.8), u_120829}; call(G.mix37_6522, undefined, t295791, uint32_t(3)); }), TX(1919), ({ const Value t295792[] = {Value(0.2), Value(0.72), u_120829}; call(G.mix37_6522, undefined, t295792, uint32_t(3)); }), TX(4739), ({ const Value t295793[] = {Value((-0.1)), Value(0.66), u_120829}; call(G.mix37_6522, undefined, t295793, uint32_t(3)); }), TX(17978), a2_120833, TX(17979)}), TX(17980), G.INK21_6520, Value(0.02)}; invoke(t295778, NM(550), SITE(200101), t295779, uint32_t(4)); }); });
for (Walk t295794(listed({Value(0.8), Value(0.95), Value(1.05)})); t295794.next();) { Value b_120835 = t295794.now();
(void)({ const Value t295795 = p2_120832; ({ const Value t295796[] = {listed({listed({b_120835, Value(0.08)}), listed({Value((num(b_120835) - 0.03)), Value(0.5)})}), TX(17981), Value(0.015)}; invoke(t295795, NM(117), SITE(200102), t295796, uint32_t(3)); }); });
}
return undefined;
}
// function 188346
Value w22689(const Call& c) { (void)c;     Value p2_120855 = c[0]; 
return ({ const Value t295865 = p2_120855; ({ const Value t295866[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.3), Value(0.0)})}), TX(17990), Value(0.06)}; invoke(t295865, NM(117), SITE(200131), t295866, uint32_t(3)); }); });
}
// function 188569
Value w22724(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120941 = c.fn->held_()[0]; const bool T6_120942 = truthy(c.fn->held_()[1]); const Value y02_120944 = c.fn->held_()[2]; const Value draw5_120943 = c.fn->held_()[3]; const Value big4_120945 = c.fn->held_()[4]; const Value t_120959 = c.fn->held_()[5]; const double foot8_120948 = num(c.fn->held_()[6]); const Value bw_120946 = c.fn->held_()[7]; const Value bh_120947 = c.fn->held_()[8];  Value p2_120960 = c[0]; 
(void)({ const Value t296203 = p2_120960; ({ const Value t296204[] = {Value(0.0), Value(0.95), Value(0.6)}; invoke(t296203, NM(239), SITE(200239), t296204, uint32_t(3)); }); });
if (equal(get(q2_120941, NM(2146), SITE(200240)), TX(2747))) {
{
(void)({ const Value t296205 = p2_120960; ({ const Value t296206[] = {listed({listed({Value((-0.64)), Value(0.0)}), listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.43)), Value(0.24)})}), TX(18015)}; invoke(t296205, NM(124), SITE(200241), t296206, uint32_t(2)); }); });
(void)({ const Value t296207 = p2_120960; ({ const Value t296208[] = {listed({listed({Value(0.64), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.43), Value(0.24)})}), TX(18015)}; invoke(t296207, NM(124), SITE(200242), t296208, uint32_t(2)); }); });
}
} else {
if (equal(get(q2_120941, NM(2146), SITE(200243)), TX(4699))) {
for (Walk t296209(listed({Value((-0.42)), Value(0.42)})); t296209.next();) { Value a2_120961 = t296209.now();
{
(void)({ const Value t296210 = p2_120960; ({ const Value t296211[] = {Value((num(a2_120961) - 0.33)), Value(0.0), Value(0.66), Value(0.15), TX(2710), G.INK21_6520, Value(0.06)}; invoke(t296210, NM(61), SITE(200244), t296211, uint32_t(7)); }); });
{ double i_120962 = 0.0;
for (; (i_120962 < 9.0); (i_120962 = (i_120962 + 1.0))) {
(void)({ const Value t296213 = p2_120960; ({ const Value t296214[] = {Value(({ double t296215 = (num(a2_120961) - 0.28); (t296215 + (i_120962 * 0.065)); })), Value(0.03), Value(0.012), Value(0.09), TX(18039), Value(0.0)}; invoke(t296213, NM(61), SITE(200245), t296214, uint32_t(6)); }); });
} }
}
}
} else {
{
for (Walk t296216(listed({Value((-0.75)), Value((-0.06)), Value(0.62)})); t296216.next();) { Value a2_120963 = t296216.now();
(void)({ const Value t296217 = p2_120960; ({ const Value t296218[] = {a2_120963, Value(0.0), Value(0.14), Value(0.09), TX(18015)}; invoke(t296217, NM(61), SITE(200246), t296218, uint32_t(5)); }); });
}
(void)({ const Value t296219 = p2_120960; ({ const Value t296220[] = {Value((-0.8)), Value(0.09), Value(1.6), Value(0.04), TX(17158)}; invoke(t296219, NM(61), SITE(200247), t296220, uint32_t(5)); }); });
}
}
}
if (T6_120942) {
(void)({ const Value t296221 = p2_120960; ({ const Value t296222[] = {Value(0.0), Value(0.13), Value(function(w22725, "", 1, {}, 2))}; invoke(t296221, NM(664), SITE(200248), t296222, uint32_t(3)); }); });
} else {
{
(void)({ const Value t296223 = p2_120960; ({ const Value t296224[] = {Value(0.0), y02_120944, Value(function(w22726, "", 1, {draw5_120943}, 2)), Value(0.0), big4_120945}; invoke(t296223, NM(664), SITE(200249), t296224, uint32_t(5)); }); });
Value u_120965 = ({ const Value t296225[] = {Value(((num(t_120959) - 2.4) / 2.0))}; call(G.clamp61_6521, undefined, t296225, uint32_t(1)); });
if (less(u_120965, Value(1.0), 0)) {
(void)({ const Value t296226 = p2_120960; ({ const Value t296227[] = {Value(0.0), Value(foot8_120948), Value(function(w22727, "", 1, {bw_120946, bh_120947, u_120965, big4_120945, t_120959}, 2)), Value(0.0), big4_120945}; invoke(t296226, NM(664), SITE(200250), t296227, uint32_t(5)); }); });
} else {
(void)({ const Value t296228 = p2_120960; ({ const Value t296229[] = {Value(1.35), Value(0.0), Value(function(w22728, "", 1, {}, 2))}; invoke(t296228, NM(664), SITE(200251), t296229, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 188613
Value w22732(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120974 = c[0]; 
(void)({ const Value t296254 = p2_120974; ({ const Value t296255[] = {TX(18042), TX(18043), G.INK21_6520, Value(0.01)}; invoke(t296254, NM(550), SITE(200261), t296255, uint32_t(4)); }); });
(void)({ const Value t296256 = p2_120974; ({ const Value t296257[] = {Value((-0.06)), Value(0.03), Value(0.05), Value(0.05), TX(4470), G.INK21_6520, Value(0.008)}; invoke(t296256, NM(61), SITE(200262), t296257, uint32_t(7)); }); });
(void)({ const Value t296258 = p2_120974; ({ const Value t296259[] = {Value(0.04), Value(0.06), Value(0.03), TX(4470), G.INK21_6520, Value(0.008)}; invoke(t296258, NM(171), SITE(200263), t296259, uint32_t(6)); }); });
return undefined;
}
// shows3 188715
Value w22749(const Call& c) { Globals& G = *now_; (void)c;     Value k_121012 = c[0]; 
return Value((equal(k_121012, TX(3039)) || !!truthy(element(G.SHOW2_6556, k_121012))));
}
// hand7 189166
Value f22791(double q2_121199, double l_121200, double w_121201, Value c2_121202, Value p_121188, Value a2_121189, Value r4_121191, Value b_121190) { Globals& G = *now_; if (missing(c2_121202)) c2_121202 = TX(17897); 
return ({ const Value t296694 = p_121188; ({ const Value t296695[] = {listed({listed({Value((num(a2_121189) - ((num(({ const Value t296696[] = {Value(q2_121199)}; call(G.sin12_6578, undefined, t296696, uint32_t(1)); })) * num(r4_121191)) * 0.1))), Value((num(b_121190) - ((num(({ const Value t296697[] = {Value(q2_121199)}; call(G.cos11_6579, undefined, t296697, uint32_t(1)); })) * num(r4_121191)) * 0.1)))}), listed({add(a2_121189, Value(((num(({ const Value t296698[] = {Value(q2_121199)}; call(G.sin12_6578, undefined, t296698, uint32_t(1)); })) * num(r4_121191)) * l_121200))), add(b_121190, Value(((num(({ const Value t296699[] = {Value(q2_121199)}; call(G.cos11_6579, undefined, t296699, uint32_t(1)); })) * num(r4_121191)) * l_121200)))})}), c2_121202, Value(w_121201)}; invoke(t296694, NM(117), SITE(200544), t296695, uint32_t(3)); }); });
}
// drops2 189194
Value w22797(const Call& c) { Globals& G = *now_; (void)c;     Value p_121226 = c[0]; Value t_121227 = c[1]; Value w_121228 = c[2]; Value h4_121229 = c[3]; Value n3_121230 = c[4]; 
(void)({ const Value t296738[] = {p_121226, t_121227, w_121228, h4_121229, n3_121230, Value(3.0)}; call(G.rain_6535, undefined, t296738, uint32_t(6)); });
(void)({ const Value t296739[] = {p_121226, t_121227, w_121228, Value(Jround((num(n3_121230) / 4.0)))}; call(G.splash_6536, undefined, t296739, uint32_t(4)); });
return undefined;
}
// wetpits 189891
Value w22919(const Call& c) { (void)c;      
return made(SHAPE(1192), {Value(5.4), Value(0.5), listed({Value(92.0), Value(100.0), Value(128.0)}), listed({listed({Value(1.4), Value(1.9), Value(2.2), Value(2.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.6)}), listed({Value(4.6), Value(1.0), Value(2.0), Value(1.4), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.22)})}), listed({listed({Value(0.0), TX(12054), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(4.0), TX(1965), Value((-15.0)), Value(0.8), Value(0.9)})}), Value(function(w22920, "back", 3, {}, 2)), Value(function(w22921, "live", 3, {}, 2)), Value(function(w22922, "over", 1, {}, 2))});
}
// over 189924
Value w22926(const Call& c) { (void)c;     Value p_121559 = c[0]; 
return ({ const Value t297789 = p_121559; ({ const Value t297790[] = {Value(5.2), Value(1.75), Value(0.8), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.3)}; invoke(t297789, NM(524), SITE(201044), t297790, uint32_t(5)); }); });
}
// live 190000
Value w22942(const Call& c) { Globals& G = *now_; (void)c;     Value p_121593 = c[0]; Value t_121594 = c[1]; Value q2_121595 = c[2]; 
(void)({ const Value t297893 = p_121593; ({ const Value t297894[] = {Value(2.3), Value(1.0), Value(0.5), Value(0.05)}; invoke(t297893, NM(239), SITE(201081), t297894, uint32_t(4)); }); });
(void)({ const Value t297895 = p_121593; ({ const Value t297896[] = {TX(18344), TX(18345), G.INK22_6575}; invoke(t297895, NM(550), SITE(201082), t297896, uint32_t(3)); }); });
(void)({ const Value t297897 = q2_121595; ({ const Value t297898[] = {p_121593, t_121594, TX(3247), Value(2.3), made(SHAPE(3159), {TX(1668), TX(1668), Value(1.0), Value(0.0)})}; invoke(t297897, NM(2190), SITE(201083), t297898, uint32_t(5)); }); });
double b_121596 = (0.008 * num(({ const Value t297899[] = {Value((num(t_121594) * 1.3))}; call(G.sin12_6578, undefined, t297899, uint32_t(1)); })));
(void)({ const Value t297900 = p_121593; ({ const Value t297901[] = {glue({TX(18346), Value((0.3 + b_121596)), TX(18347), Value((0.33 + b_121596)), TX(18348), Value((0.3 + b_121596)), TX(18349)}), TX(4922)}; invoke(t297900, NM(550), SITE(201084), t297901, uint32_t(2)); }); });
for (Walk t297902(listed({Value(2.05), Value(2.35), Value(2.65), Value(2.95)})); t297902.next();) { Value a2_121597 = t297902.now();
(void)({ const Value t297903 = p_121593; ({ const Value t297904[] = {listed({listed({a2_121597, Value((0.3 - ((num(a2_121597) - 2.05) * 0.08)))}), listed({add(a2_121597, Value(0.07)), Value(0.02)})}), TX(18350), Value(0.012)}; invoke(t297903, NM(117), SITE(201085), t297904, uint32_t(3)); }); });
}
(void)({ const Value t297905 = p_121593; ({ const Value t297906[] = {listed({listed({Value(1.93), Value(0.1)}), listed({Value(3.18), Value(0.08)})}), TX(1864), Value(0.02)}; invoke(t297905, NM(117), SITE(201086), t297906, uint32_t(3)); }); });
if (truthy(({ const Value t297907 = q2_121595; ({ const Value t297908[] = {TX(3335), TX(3247)}; invoke(t297907, NM(4446), SITE(201087), t297908, uint32_t(2)); }); }))) {
{
(void)({ const Value t297909 = p_121593; ({ const Value t297910[] = {Value(1.32), Value(0.0), Value(function(w22943, "", 1, {}, 2))}; invoke(t297909, NM(664), SITE(201088), t297910, uint32_t(3)); }); });
}
}
return undefined;
}
// pit2 190359
Value w22987(const Call& c) { (void)c;     Value q2_121713 = c[0]; Value s2_121714 = c[1]; 
return Value(({ Value t298285 = get(q2_121713, NM(542), SITE(201253)); (num(t298285) - (0.385 * num(s2_121714))); }));
}
// now3 190361
Value w22989(const Call& c) { (void)c;     Value q2_121719 = c[0]; Value t_121720 = c[1]; 
return Value((!truthy(get(q2_121719, NM(1128), SITE(201258))) ? (-1.0) : (truthy(get(q2_121719, NM(780), SITE(201257))) ? 99.0 : (num(t_121720) - num(get(q2_121719, NM(4449), SITE(201256)))))));
}
// function 190409
Value w22998(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_121751 = c.fn->held_()[0]; const Value r4_121753 = c.fn->held_()[1]; const Value b_121752 = c.fn->held_()[2];  Value __121757 = c[0]; Value i_121758 = c[1]; 
return listed({add(a2_121751, Value(({ double t298376 = (0.5 * num(r4_121753)); (t298376 * num(({ const Value t298374[] = {Value(({ double t298375 = ((num(i_121758) * num(G.TAU88_6574)) / 6.0); (t298375 + (num(a2_121751) * 9.0)); }))}; call(G.cos11_6579, undefined, t298374, uint32_t(1)); }))); }))), add(b_121752, Value(({ double t298379 = (0.5 * num(r4_121753)); (t298379 * num(({ const Value t298377[] = {Value(({ double t298378 = ((num(i_121758) * num(G.TAU88_6574)) / 6.0); (t298378 + (num(a2_121751) * 9.0)); }))}; call(G.sin12_6578, undefined, t298377, uint32_t(1)); }))); })))});
}
// function 190784
Value w23086(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122039 = c[0]; 
(void)({ const Value t299029 = p2_122039; ({ const Value t299030[] = {Value(0.0), Value(0.0), Value(1.1), Value(0.06), ({ const Value t299031 = p2_122039; ({ const Value t299032[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.06), listed({Value(0.0), TX(18225)}), listed({Value(0.5), TX(18226)}), listed({Value(1.0), TX(18227)})}; invoke(t299031, NM(127), SITE(201610), t299032, uint32_t(7)); }); }), G.INK22_6575, Value(0.002), Value(0.003)}; invoke(t299029, NM(61), SITE(201611), t299030, uint32_t(8)); }); });
{ double i_122040 = 0.0;
for (; (i_122040 < 110.0); (i_122040 = (i_122040 + 1.0))) {
(void)({ const Value t299034 = p2_122039; ({ const Value t299035[] = {listed({listed({Value((i_122040 * 0.01)), Value(0.06)}), listed({Value((i_122040 * 0.01)), Value((truthy(Jmod(i_122040, 10.0)) ? 0.052 : 0.04))})}), TX(5700), Value(0.0012)}; invoke(t299034, NM(117), SITE(201612), t299035, uint32_t(3)); }); });
} }
{ double i_122041 = 0.0;
for (; (i_122041 < 44.0); (i_122041 = (i_122041 + 1.0))) {
(void)({ const Value t299037 = p2_122039; ({ const Value t299038[] = {listed({listed({Value((i_122041 * 0.0254)), Value(0.0)}), listed({Value((i_122041 * 0.0254)), Value((truthy(Jmod(i_122041, 12.0)) ? 0.009 : 0.02))})}), TX(4132), Value(0.0014)}; invoke(t299037, NM(117), SITE(201613), t299038, uint32_t(3)); }); });
} }
(void)({ const Value t299039 = p2_122039; ({ const Value t299040[] = {TX(18224), Value(0.5), Value(0.026), Value(0.028), TX(5700)}; invoke(t299039, NM(174), SITE(201614), t299040, uint32_t(5)); }); });
(void)({ const Value t299041 = p2_122039; ({ const Value t299042[] = {TX(249), Value(0.57), Value(0.028), Value(0.02), TX(5700), TX(11), Value(500.0)}; invoke(t299041, NM(174), SITE(201615), t299042, uint32_t(7)); }); });
(void)({ const Value t299043 = p2_122039; ({ const Value t299044[] = {TX(18521), Value(0.47), Value(0.006), Value(0.015), TX(4132)}; invoke(t299043, NM(174), SITE(201616), t299044, uint32_t(5)); }); });
(void)({ const Value t299045 = p2_122039; ({ const Value t299046[] = {TX(2995), Value(0.53), Value(0.006), Value(0.013), TX(4132), TX(11), Value(500.0)}; invoke(t299045, NM(174), SITE(201617), t299046, uint32_t(7)); }); });
return undefined;
}
// live 190867
Value w23104(const Call& c) { Globals& G = *now_; (void)c;     Value p_122091 = c[0]; Value t_122092 = c[1]; Value q3_122093 = c[2]; 
(void)({ const Value t299162[] = {p_122091, Value((-0.1)), Value((num(get(q3_122093, NM(542), SITE(201671))) - 0.05)), Value(1.9), Value((num(get(q3_122093, NM(542), SITE(201672))) - 0.1)), Value(0.05), t_122092}; call(G.bunting_6596, undefined, t299162, uint32_t(7)); });
bool chain3_122094 = equal(get(q3_122093, NM(1128), SITE(201673)), TX(15469)); bool no_122095 = equal(get(q3_122093, NM(1128), SITE(201674)), TX(13891));
(void)({ double t299166 = (num(({ const Value t299163[] = {q3_122093, Value(1.15)}; call(G.pit2_6623, undefined, t299163, uint32_t(2)); })) - 0.1); f6771(p_122091, TX(2678), 0.62, Value(t299166), 1.15, made(SHAPE(3199), {t_122092, TX(1375), listed({Value(0.26), Value((chain3_122094 ? (-0.2) : (-0.36)))}), TX(4984), Value(function(w23105, "what", 2, {Value(chain3_122094)}, 2)), ({ const Value t299164 = q3_122093; ({ const Value t299165[] = {TX(2678), t_122092}; invoke(t299164, NM(2503), SITE(201675), t299165, uint32_t(2)); }); }), (equal(get(q3_122093, NM(1128), SITE(201676)), TX(3991)) ? TX(4835) : TX(2)), Value((equal(get(q3_122093, NM(1128), SITE(201677)), TX(3991)) ? (-0.6) : (no_122095 ? 1.3 : 0.4))), (((no_122095 || chain3_122094) || !truthy(get(q3_122093, NM(1128), SITE(201678)))) ? TX(4957) : TX(2))})); });
return undefined;
}
// me 191665
Value w23240(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_122476 = c[0]; 
Value A3_122477 = get(get(self, NM(296), SITE(202545)), NM(3851), SITE(202546)); Value sim_122478 = f5900(get(get(self, NM(296), SITE(202547)), NM(103), SITE(202548)), car3_122476); Value all6_122479 = ({ const Value t300289 = get(A3_122477, NM(292), SITE(202549)); truthy(t300289) ? t300289 : get(A3_122477, NM(1508), SITE(202550)); });
(void)({ const Value t300290[] = {get(A3_122477, NM(1508), SITE(202551))}; call(G.useCars_5243, undefined, t300290, uint32_t(1)); });
return ({ Obj* t300291 = object(2); copyInto(t300291, ({ Value t300299 = ({ const Value t300296 = ({ const Value t300292 = all6_122479; ({ const Value t300293[] = {Value(function(w23241, "", 1, {sim_122478}, 2))}; invoke(t300292, NM(208), SITE(202552), t300293, uint32_t(1)); }); }); truthy(t300296) ? t300296 : ({ Value t300295 = get(A3_122477, NM(1508), SITE(202553)); element(t300295, ({ const Value t300294[] = {get(sim_122478, NM(495), SITE(202554))}; call(G.bodyOf_127, undefined, t300294, uint32_t(1)); })); }); }); f6794(sim_122478, t300299, ({ Value t300298 = get(A3_122477, NM(1508), SITE(202555)); element(t300298, ({ const Value t300297[] = {get(sim_122478, NM(495), SITE(202556))}; call(G.bodyOf_127, undefined, t300297, uint32_t(1)); })); })); })); t300291->put(NM(2499), sim_122478); Value{t300291}; });
}
// function 192045
Value w23322(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122802 = c.fn->held_()[0]; const Value t_122811 = c.fn->held_()[1]; const Value o_122804 = c.fn->held_()[2];  Value p2_122812 = c[0]; 
return ({ const Value t301043 = ({ Value t301042 = G.LAND3_6696; element(t301042, get(q2_122802, NM(104), SITE(203057))); }); ({ const Value t301044[] = {p2_122812, t_122811, o_122804}; invoke(t301043, NM(1015), SITE(203058), t301044, uint32_t(3)); }); });
}
// live 192071
Value w23328(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122824 = c.fn->held_()[0]; const double W9_122825 = num(c.fn->held_()[1]);  Value p_122827 = c[0]; Value t_122828 = c[1]; 
if (truthy(get(({ Value t301071 = G.LAND3_6696; element(t301071, get(q2_122824, NM(104), SITE(203067))); }), NM(244), SITE(203068)))) {
(void)({ const Value t301072[] = {p_122827, Value(W9_122825), t_122828, Value(0.0)}; call(G.sitters_6705, undefined, t301072, uint32_t(4)); });
}
(void)({ const Value t301073[] = {p_122827, Value(4.0), get(q2_122824, NM(49), SITE(203069)), ({ const Value t301074[] = {t_122828, Value(0.6), Value(3.6)}; call(G.st5_6477, undefined, t301074, uint32_t(3)); })}; call(G.easel_6703, undefined, t301073, uint32_t(4)); });
(void)({ const Value t301075[] = {p_122827, Value(5.2), q2_122824, made(SHAPE(3091), {t_122828, Value((-1.0)), (less(t_122828, Value(3.6), 0) ? TX(1376) : (less(t_122828, Value(5.6), 0) ? TX(1209) : TX(499)))})}; call(G.host3_6707, undefined, t301075, uint32_t(4)); });
(void)({ const Value t301076 = p_122827; ({ const Value t301077[] = {Value(5.95), Value(0.0), Value(function(w23329, "", 1, {q2_122824}, 2))}; invoke(t301076, NM(664), SITE(203070), t301077, uint32_t(3)); }); });
return undefined;
}
// function 192457
Value w23407(const Call& c) { Globals& G = *now_; (void)c;     Value __123028 = c[0]; Value n3_123029 = c[1]; 
return glue({TX(15909), ({ const Value t301541 = Value(({ double t301540 = num(n3_123029); (t301540 / num(element(get(get(G.U_21, NM(806), SITE(203316)), NM(2540), SITE(203317)), 0.0))); })); ({ const Value t301542[] = {Value(2.0)}; invoke(t301541, NM(437), SITE(203318), t301542, uint32_t(1)); }); }), TX(18874)});
}
// scene 192551
Value w23422(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_123046 = c[0]; 
return ({ const Value t301645 = G.tale_5979; ({ const Value t301646[] = {get(self, NM(103), SITE(203402)), id_123046}; invoke(t301645, NM(2202), SITE(203403), t301646, uint32_t(2)); }); });
}
// done 192864
Value w23466(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value r4_123115 = c[0]; 
if (truthy(get(get(self, NM(103), SITE(203876)), NM(2240), SITE(203877)))) {
(void)eraseName(get(get(self, NM(103), SITE(203878)), NM(2240), SITE(203879)), NM(176));
}
Value was_123116 = get(self, NM(103), SITE(203880));
(void)({ const Value t302063 = f5910(get(self, NM(103), SITE(203881)), r4_123115); set(self, NM(103), t302063, SITE(203882)); t302063; });
(void)({ const Value t302064 = self; ({ const Value t302065[] = {was_123116}; invoke(t302064, NM(2343), SITE(203883), t302065, uint32_t(1)); }); });
if (truthy(({ const Value t302071 = ({ const Value t302066 = listed({TX(3305), TX(2895)}); ({ const Value t302067[] = {({ Value t302069; t302069 = ({ const Value t302070 = get(get(self, NM(103), SITE(203884)), NM(2240), SITE(203885)); if (t302070.none()) goto L302068; get(t302070, NM(1912), SITE(203886)); }); L302068: t302069; })}; invoke(t302066, NM(443), SITE(203887), t302067, uint32_t(1)); }); }); !truthy(t302071) ? t302071 : Value(!truthy(get(get(get(self, NM(103), SITE(203888)), NM(2240), SITE(203889)), NM(2362), SITE(203890)))); }))) {
(void)({ const Value t302073 = ({ const Value t302072[] = {get(self, NM(103), SITE(203891)), TX(3335)}; call(G.act2_8275, undefined, t302072, uint32_t(2)); }); set(self, NM(103), t302073, SITE(203892)); t302073; });
}
(void)({ const Value t302074 = self; ({ const Value t302075[] = {TX(3355), was_123116, get(self, NM(103), SITE(203893))}; invoke(t302074, NM(446), SITE(203894), t302075, uint32_t(3)); }); });
(void)({ const Value t302076 = self; invoke(t302076, NM(35), SITE(203895), nullptr, uint32_t(0)); });
return ({ Value t302078; t302078 = ({ const Value t302081 = ({ const Value t302080 = ({ const Value t302079 = get(get(self, NM(103), SITE(203896)), NM(2240), SITE(203897)); truthy(t302079) ? t302079 : get(get(self, NM(103), SITE(203898)), NM(2207), SITE(203899)); }); if (t302080.none()) goto L302077; get(t302080, NM(2195), SITE(203900)); }); if (t302081.none()) goto L302077; get(t302081, NM(39), SITE(203901)); }); L302077: t302078; });
}
// function 193091
Value w23552(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123304 = c.fn->held_()[0];  Value c2_123309 = c[0]; 
return glue({TX(19009), get(c2_123309, NM(2291), SITE(204662)), TX(5155), ((std::fabs((num(get(c2_123309, NM(2291), SITE(204663))) - num(q2_123304))) < 0.005) ? TX(2612) : TX(2)), TX(5097), ({ const Value t302802[] = {element(({ const Value t302803 = get(c2_123309, NM(2169), SITE(204664)); ({ const Value t302804[] = {TX(1)}; invoke(t302803, NM(20), SITE(204665), t302804, uint32_t(1)); }); }), 0.0)}; call(G.h3_6722, undefined, t302802, uint32_t(1)); }), TX(14161), ({ const Value t302805 = get(c2_123309, NM(2291), SITE(204666)); ({ const Value t302806[] = {Value(2.0)}; invoke(t302805, NM(437), SITE(204667), t302806, uint32_t(1)); }); }), TX(19010)});
}
// function 193162
Value w23581(const Call& c) { (void)c;     Value l_123388 = c[0]; Value k_123389 = c[1]; 
return glue({TX(2854), add(k_123389, Value(1.0)), TX(2855), (equal(get(l_123388, NM(1221), SITE(204865)), TX(3656)) ? TX(16388) : TX(5139)), (truthy(get(l_123388, NM(2291), SITE(204868))) ? glue({TX(19096), ({ const Value t302984 = get(l_123388, NM(2291), SITE(204866)); ({ const Value t302985[] = {Value(2.0)}; invoke(t302984, NM(437), SITE(204867), t302985, uint32_t(1)); }); })}) : TX(2)), (less(get(l_123388, NM(1591), SITE(204869)), Value(0.0), 0) ? TX(19097) : TX(2)), TX(2855), (looseEqual(get(l_123388, NM(2090), SITE(204872)), null) ? TX(2920) : ({ const Value t302986 = get(l_123388, NM(2090), SITE(204870)); ({ const Value t302987[] = {Value(3.0)}; invoke(t302986, NM(437), SITE(204871), t302987, uint32_t(1)); }); })), TX(2856)});
}
// function 193850
Value w23691(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t303799 = G.pa_6745; ({ const Value t303800[] = {Value(0.0), TX(501)}; invoke(t303799, NM(1173), SITE(205625), t303800, uint32_t(2)); }); });
}
// wipeKey 194605
Value w23763(const Call& c) { Globals& G = *now_; (void)c;      
Value on14_123671 = ({ const Value t304281 = ({ const Value t304278 = ({ const Value t304275 = get(G.wipers_6893, NM(4491), SITE(206092)); !truthy(t304275) ? t304275 : Value(!!truthy(({ const Value t304274[] = {get(G.S43_6763, NM(495), SITE(206093))}; call(G.paneOf_983, undefined, t304274, uint32_t(1)); }))); }); !truthy(t304278) ? t304278 : ({ const Value t304276 = get(G.body2_6737, NM(18), SITE(206094)); ({ const Value t304277[] = {TX(5116)}; invoke(t304276, NM(2082), SITE(206095), t304277, uint32_t(1)); }); }); }); !truthy(t304281) ? t304281 : ({ const Value t304279 = get(G.body2_6737, NM(18), SITE(206096)); ({ const Value t304280[] = {TX(5117)}; invoke(t304279, NM(2082), SITE(206097), t304280, uint32_t(1)); }); }); });
if (equal(get(G.WIPE_6897, NM(1158), SITE(206098)), on14_123671)) {
(void)({ Value t304283 = G.WIPE_6897; ({ const bool t304282 = !truthy(on14_123671); set(t304283, NM(1158), Value(t304282), SITE(206099)); t304282; }); });
}
if (truthy(on14_123671)) {
{
(void)({ Value t304285 = G.WIPE_6897; f61(t304285, ({ Value t304284 = G.WIPES_356; element(t304284, get(G.wipers_6893, NM(1221), SITE(206100))); }), undefined); });
if (({ Value t304288 = ({ const Value t304286 = get(G.WIPE_6897, NM(18), SITE(206101)); ({ const Value t304287[] = {TX(2612)}; invoke(t304286, NM(2082), SITE(206102), t304287, uint32_t(1)); }); }); !equal(t304288, Value(less(get(G.wipers_6893, NM(1127), SITE(206103)), Value(0.0), 1))); })) {
(void)({ const Value t304289 = get(G.WIPE_6897, NM(18), SITE(206104)); ({ const Value t304290[] = {TX(2612), Value(less(get(G.wipers_6893, NM(1127), SITE(206105)), Value(0.0), 1))}; invoke(t304289, NM(19), SITE(206106), t304290, uint32_t(2)); }); });
}
}
}
return undefined;
}
// function 195088
Value w23836(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.nextMuch_6962, undefined, nullptr, uint32_t(0));
(void)call(G.peek_6947, undefined, nullptr, uint32_t(0));
return undefined;
}
// noteOf 195287
Value w23867(const Call& c) { Globals& G = *now_; (void)c;     Value k_123757 = c[0]; Value note2_123758 = c[1]; 
return (truthy(note2_123758) ? glue({TX(19297), k_123757, TX(14229), (truthy(({ const Value t304786 = G.shown2_6992; ({ const Value t304787[] = {k_123757}; invoke(t304786, NM(84), SITE(206600), t304787, uint32_t(1)); }); })) ? TX(2) : TX(6816)), TX(5143), note2_123758, TX(2964)}) : TX(2));
}
// menuNow 195564
Value w24001(const Call& c) { Globals& G = *now_; (void)c;      
return f6862((truthy(({ const Value t305552 = G.sheet9_6988; !truthy(t305552) ? t305552 : Value(!equal(G.sheet9_6988, TX(3248))); })) ? G.sheet9_6988 : TX(5092)), undefined);
}
// function 195938
Value w24029(const Call& c) { (void)c;      
return f6862(TX(3248), undefined);
}
// level 196178
Value w24067(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S43_6763, NM(702), SITE(207605));
}
// function 196423
Value w24114(const Call& c) { (void)c;   const Value id_124078 = c.fn->held_()[0];  Value c2_124083 = c[0]; 
return Value(equal(get(c2_124083, NM(80), SITE(207796)), id_124078));
}
// restage 197850
Value w24265(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t306952 = equal(get(G.S43_6763, NM(1221), SITE(208438)), TX(52)); !t306952 ? Value(t306952) : f6843(); });
}
// hello 197851
Value w24267(const Call& c) { Globals& G = *now_; (void)c;      
return G.hello_6984;
}
void endOf60() {}
extern const Place PLACES60[] = {{(const void*)w32, "leafwork.js:54 function"},
{(const void*)f183, "bodylight.js:60 tube"},
{(const void*)f283, "carart.js:1458 m3"},
{(const void*)w348, "carart.js:1605 function"},
{(const void*)f415, "form.js:56 done"},
{(const void*)w421, "flow.js:16 function"},
{(const void*)w482, "germanykit.js:9 path"},
{(const void*)f551, "germanyview.js:113 at19"},
{(const void*)f627, "germanyland.js:84 X"}, {(const void*)w627, "germanyland.js:84 X"},
{(const void*)w717, "road.js:144 function"},
{(const void*)w830, "road.js:263 fuelStop"},
{(const void*)w848, "roadfine.js:62 function"},
{(const void*)f950, "figure.js:162 arm3"},
{(const void*)w960, "figure.js:179 bubble"},
{(const void*)w1016, "figure.js:212 rod"},
{(const void*)f1085, "fauna.js:194 hump2"},
{(const void*)w1098, "fauna.js:222 eyeAt"},
{(const void*)f1168, "moonsuit.js:8 wear4"},
{(const void*)f1171, "stationroom.js:14 near15"},
{(const void*)w1221, "stationkinds.js:159 function"},
{(const void*)f1284, "restplace.js:41 warm16"}, {(const void*)w1284, "restplace.js:41 warm16"},
{(const void*)w1310, "restplace.js:71 function"},
{(const void*)w1356, "stationlocal.js:65 function"},
{(const void*)g1394, "stationlocal.js:93 function"}, {(const void*)w1394, "stationlocal.js:93 function"},
{(const void*)g1606, "stationwild.js:50 function"}, {(const void*)w1606, "stationwild.js:50 function"},
{(const void*)w1611, "stationwild.js:53 function"},
{(const void*)w1614, "stationwild.js:54 function"},
{(const void*)w1619, "stationwild.js:55 function"},
{(const void*)w1706, "stationrest.js:58 function"},
{(const void*)f1755, "stationmoonrest.js:13 wc2"},
{(const void*)w1850, "stationmoon.js:25 function"},
{(const void*)w1992, "clouds.js:243 function"},
{(const void*)w2017, "weather.js:249 function"},
{(const void*)w2051, "shopwrecks.js:42 function"},
{(const void*)f2104, "groundwork.js:21 stones"},
{(const void*)w2196, "roadpaint.js:86 function"},
{(const void*)f2278, "roadview.js:299 litAt"},
{(const void*)f2468, "roadview.js:725 ok2"},
{(const void*)f2496, "roadview.js:755 mountain"},
{(const void*)f2506, "roadview.js:765 slab4"},
{(const void*)f2512, "roadview.js:786 laneTxt"}, {(const void*)w2512, "roadview.js:786 laneTxt"},
{(const void*)f2564, "roadview.js:893 low9"},
{(const void*)f2610, "roadview.js:223 seaAt"}, {(const void*)w2610, "roadview.js:223 seaAt"},
{(const void*)w2690, "roadview.js:907 function"},
{(const void*)w2806, "nevadaview.js:315 function"},
{(const void*)f2841, "nevadaland.js:62 r4"},
{(const void*)f2903, "nevadaland.js:180 suburbWall"},
{(const void*)f2961, "nevadacity.js:160 g"},
{(const void*)w3016, "africaview.js:109 function"},
{(const void*)f3031, "africaview.js:143 grav"},
{(const void*)w3188, "asiaplaces.js:102 function"},
{(const void*)f3209, "africaplaces.js:34 sodalakes"},
{(const void*)w3316, "floridaview.js:345 function"},
{(const void*)w3331, "floridaplaces.js:73 function"},
{(const void*)f3364, "floridacity.js:38 lobby"},
{(const void*)f3396, "moonstamp.js:36 stamp"},
{(const void*)w3491, "mooncity.js:115 function"},
{(const void*)f3559, "mooncity.js:193 side8"},
{(const void*)w3633, "moonsky.js:80 function"},
{(const void*)f3664, "moonlockview.js:107 folk2"},
{(const void*)f3697, "dreamview.js:30 at19"},
{(const void*)f3701, "dreamview.js:36 span7"},
{(const void*)w3767, "japankit.js:158 function"},
{(const void*)f3771, "japankit.js:170 wood5"},
{(const void*)f3780, "japankit.js:174 hides2"},
{(const void*)w3898, "japantokyo.js:217 function"},
{(const void*)w3920, "japantowns.js:20 function"},
{(const void*)w4023, "stamps.js:68 function"},
{(const void*)f4050, "coarse.js:59 h4"},
{(const void*)w4059, "coarse.js:79 function"},
{(const void*)w4127, "earth.js:66 function"},
{(const void*)w4142, "earth.js:75 function"},
{(const void*)f4299, "terraces.js:6 want"},
{(const void*)w4394, "borewall.js:9 function"},
{(const void*)w4618, "form3.js:113 function"},
{(const void*)w4660, "form3.js:127 function"},
{(const void*)w4736, "houses.js:23 sheet"},
{(const void*)w4758, "houses.js:43 sheet"},
{(const void*)f4915, "gate.js:47 floodOf"},
{(const void*)w4961, "cliffs.js:7 function"},
{(const void*)w4991, "wetland.js:17 function"},
{(const void*)f4995, "wetland.js:26 dice6"},
{(const void*)f5004, "skin.js:10 find2"},
{(const void*)w5184, "solid.js:88 function"},
{(const void*)w5191, "solid.js:98 function"},
{(const void*)f5225, "solid.js:141 nt"},
{(const void*)f5278, "rows.js:7 out10"},
{(const void*)w5319, "rear.js:30 function"},
{(const void*)f5447, "rivals.js:43 field4"},
{(const void*)w5505, "board.js:121 card2"},
{(const void*)f5609, "builder.js:18 cost"},
{(const void*)w5744, "careerroad.js:65 page"},
{(const void*)w5765, "career.js:181 function"},
{(const void*)f5783, "career.js:290 standings"},
{(const void*)w5890, "career.js:733 function"},
{(const void*)f5914, "career.js:799 myPart"},
{(const void*)w6032, "shoprudy.js:25 function"},
{(const void*)w6081, "shoprudy.js:53 function"},
{(const void*)w6122, "shopunder.js:28 function"},
{(const void*)w6147, "shopollie.js:20 function"},
{(const void*)w6197, "shopollie.js:129 function"},
{(const void*)w6437, "shopshed.js:226 fx"},
{(const void*)w6477, "shopshed.js:263 function"},
{(const void*)w6527, "shoppaint.js:31 view"},
{(const void*)w6544, "shoppaint.js:65 function"},
{(const void*)w6558, "shopacts.js:31 function"},
{(const void*)w6566, "shopacts.js:39 function"},
{(const void*)w6719, "shopbig.js:17 fx"},
{(const void*)w6778, "storynear.js:75 function"},
{(const void*)f6791, "storyart.js:154 DAWN"},
{(const void*)w6820, "main.js:77 function"},
{(const void*)f6836, "main.js:170 called2"},
{(const void*)f6847, "main.js:224 at19"},
{(const void*)f6874, "main.js:542 placeOn"},
{(const void*)w6969, "draw.js:41 chip"},
{(const void*)w7146, "draw.js:377 draw"},
{(const void*)w7402, "dials.js:112 ticks"},
{(const void*)w7445, "dials.js:164 num2"},
{(const void*)f7468, "dials.js:217 k"},
{(const void*)w7632, "dials.js:537 dim15"},
{(const void*)w7664, "clocks.js:7 css"},
{(const void*)w7673, "clocks.js:20 v"},
{(const void*)w7690, "clocks.js:47 function"},
{(const void*)w7764, "clocks.js:268 function"},
{(const void*)w7808, "report.js:17 function"},
{(const void*)w7961, "paint.js:82 draw"},
{(const void*)w7970, "paint.js:88 draw"},
{(const void*)w7999, "loads.js:24 function"},
{(const void*)w8002, "loads.js:27 door"},
{(const void*)w8111, "traffic.js:101 back"},
{(const void*)w8161, "traffic.js:210 vents"},
{(const void*)w8256, "traffic.js:367 nose"},
{(const void*)w8302, "traffic.js:465 nose"},
{(const void*)w8640, "carart.js:1432 function"},
{(const void*)w8658, "carart.js:1482 function"},
{(const void*)w8702, "young.js:11 flip"},
{(const void*)w8775, "young.js:586 bonnet"},
{(const void*)w8871, "street.js:198 dash"},
{(const void*)w8908, "street.js:526 bonnet"},
{(const void*)w8923, "icons.js:15 mir"},
{(const void*)w8959, "icons.js:359 dash"},
{(const void*)w9005, "cars3.js:42 rear"},
{(const void*)w9016, "cars3.js:125 front"},
{(const void*)w9117, "groupc.js:117 bonnet"},
{(const void*)w9121, "groupc.js:168 front"},
{(const void*)w9229, "room.js:30 g"},
{(const void*)w9297, "eight.js:57 door"},
{(const void*)w9420, "form.js:39 quadraticCurveTo"},
{(const void*)w9439, "form.js:46 fillRect"},
{(const void*)w9473, "townside.js:56 bay"},
{(const void*)w9514, "trains.js:7 n"},
{(const void*)w9579, "waterface.js:6 roughOf"},
{(const void*)w9696, "germanydom.js:54 before"},
{(const void*)w9799, "germanystation.js:47 function"},
{(const void*)w10175, "germanylittles.js:45 whitegate"},
{(const void*)w10200, "germanylittles.js:91 function"},
{(const void*)w10513, "roadroom.js:29 others"},
{(const void*)w10601, "roadround.js:7 constructor"},
{(const void*)f10686, "traffic.js:101 go4"},
{(const void*)w10759, "roadage.js:53 function"},
{(const void*)w10774, "roadage.js:74 function"},
{(const void*)w10814, "roadage.js:120 function"},
{(const void*)w10918, "figure.js:66 drum"},
{(const void*)w10938, "figure.js:86 low"},
{(const void*)w10985, "figure.js:134 offer"},
{(const void*)w11052, "nature.js:6 step"},
{(const void*)w11145, "moonsuit.js:20 face"},
{(const void*)w11147, "stationroom.js:5 ease4"},
{(const void*)w11191, "stationkinds.js:42 diner"},
{(const void*)w11203, "stationkinds.js:89 function"},
{(const void*)w11289, "roadstop.js:189 pieces"},
{(const void*)w11417, "stationplays.js:107 function"},
{(const void*)w11487, "stationlife.js:56 say"},
{(const void*)w11515, "stationlife.js:102 function"},
{(const void*)w11552, "stationlife.js:145 table"},
{(const void*)w11562, "stationlife.js:152 quiet"},
{(const void*)w11805, "shopthings.js:1 engineSize"},
{(const void*)w11958, "weather.js:72 due"},
{(const void*)w12015, "wild.js:19 when"},
{(const void*)w12184, "shopthings.js:38 clip"},
{(const void*)w12249, "shopthings.js:131 mouse"},
{(const void*)w12278, "shopwrecks.js:62 function"},
{(const void*)w12341, "cropforms.js:13 hopbine"},
{(const void*)w12380, "roaddust.js:81 function"},
{(const void*)w12418, "light.js:143 lerp3"},
{(const void*)w12500, "roadview.js:151 function"},
{(const void*)w12505, "roadview.js:158 set3"},
{(const void*)w12532, "alpssights.js:13 function"},
{(const void*)w12563, "alpssights.js:62 icefall"},
{(const void*)w12766, "alpslittles.js:64 passdogs"},
{(const void*)w12775, "alpslittles.js:79 skischool"},
{(const void*)w12825, "nevadaview.js:17 text"},
{(const void*)w12885, "nevadaview.js:204 solar"},
{(const void*)w13038, "nevadaland.js:142 palmRow"},
{(const void*)w13062, "nevadaregions.js:6 fall"},
{(const void*)w13129, "nevadasights.js:22 function"},
{(const void*)w13215, "nevadasights.js:123 function"},
{(const void*)w13274, "nevadalittles.js:21 umbrella3"},
{(const void*)w13301, "nevadalittles.js:60 petroglyphs"},
{(const void*)w13310, "nevadalittles.js:70 condor"},
{(const void*)w13461, "nevadacity.js:101 function"},
{(const void*)w13504, "africaplants.js:11 round9"},
{(const void*)w13621, "africalittles.js:49 oryxes"},
{(const void*)f13767, "africaview.js:152 mat5"}, {(const void*)w13767, "africaview.js:152 mat5"},
{(const void*)w13807, "africamarket.js:5 seller"},
{(const void*)w13835, "africamarket.js:27 kiosk"},
{(const void*)w13861, "africamarket.js:46 fruits"},
{(const void*)w13986, "asiaview.js:276 buddha"},
{(const void*)w14000, "asiaview.js:314 function"},
{(const void*)w14038, "asiaview.js:372 planters"},
{(const void*)w14146, "asiaplaces.js:197 function"},
{(const void*)w14154, "asiaplaces.js:206 function"},
{(const void*)w14245, "africaplaces.js:148 rosehouses"},
{(const void*)w14276, "africaplaces.js:182 function"},
{(const void*)w14341, "africa.js:32 function"},
{(const void*)w14495, "asia.js:78 ground"},
{(const void*)w14518, "floridaview.js:14 park"},
{(const void*)w14657, "floridaview.js:258 heron"},
{(const void*)w14677, "floridaview.js:280 tortoise"},
{(const void*)w14827, "floridaplaces.js:233 padrow"},
{(const void*)f14863, "floridaplaces.js:272 x"},
{(const void*)w14997, "moonlock.js:28 function"},
{(const void*)w15022, "moonplace.js:40 depthAt"},
{(const void*)w15144, "moontown.js:87 catch"},
{(const void*)w15156, "moontown.js:102 juggler"},
{(const void*)w15168, "moontown.js:117 guide"},
{(const void*)w15169, "moontown.js:118 sketch"},
{(const void*)w15201, "mooncity.js:24 function"},
{(const void*)w15211, "mooncity.js:89 FOUNTAIN"},
{(const void*)f15390, "dreamview.js:95 f3"}, {(const void*)w15390, "dreamview.js:95 f3"},
{(const void*)w15422, "dreamview.js:141 stroll"},
{(const void*)w15527, "japankit.js:98 chaRow"},
{(const void*)w15566, "japantokyo.js:26 tex"},
{(const void*)w15577, "japantokyo.js:117 pencil"},
{(const void*)w15609, "japantowns.js:7 lattice2"},
{(const void*)w15778, "japanlittles.js:75 crows"},
{(const void*)f15814, "japanlittles.js:109 one11"}, {(const void*)w15814, "japanlittles.js:109 one11"},
{(const void*)w16022, "stamps.js:77 function"},
{(const void*)f16191, "rails.js:69 place9"},
{(const void*)w16193, "rails.js:73 wagon"},
{(const void*)w16246, "sites.js:47 nose"},
{(const void*)f16279, "sites.js:92 P15"},
{(const void*)f16456, "close.js:28 add11"},
{(const void*)w16472, "moon.js:25 closed"},
{(const void*)w16503, "moon.js:62 veil"},
{(const void*)f16532, "moon.js:81 hoop"},
{(const void*)w16534, "moon.js:87 hall"},
{(const void*)w16604, "moon.js:144 street"},
{(const void*)w16663, "moon.js:161 function"},
{(const void*)w16775, "form3.js:169 beside4"},
{(const void*)w16830, "loose.js:26 blow"},
{(const void*)w16936, "scene.js:89 calm"},
{(const void*)w16949, "scene.js:115 linesOf"},
{(const void*)w17162, "scene.js:351 function"},
{(const void*)w17180, "scene.js:372 free"},
{(const void*)w17216, "scene.js:424 function"},
{(const void*)w17301, "pen.js:32 behind"},
{(const void*)f17305, "pen.js:37 raw"},
{(const void*)w17326, "solid.js:4 hex8"},
{(const void*)w17356, "out.js:21 function"},
{(const void*)w17430, "mirror.js:8 lean3"},
{(const void*)w17466, "ride.js:1 Ride"},
{(const void*)w17570, "sunmap.js:23 function"},
{(const void*)w17700, "view.js:63 function"},
{(const void*)w17729, "view.js:87 function"},
{(const void*)w17790, "cab.js:23 constructor"},
{(const void*)w17826, "cab.js:77 function"},
{(const void*)w17915, "scene.js:135 bow"},
{(const void*)w17962, "scene.js:279 reset"},
{(const void*)w17994, "scene.js:396 function"},
{(const void*)w18048, "scene.js:614 warm"},
{(const void*)w18112, "crash.js:126 css8"},
{(const void*)w18116, "ride.js:6 clamp21"},
{(const void*)w18121, "ride.js:14 end"},
{(const void*)w18131, "ride.js:29 draw"},
{(const void*)w18172, "strip.js:27 broken"},
{(const void*)w18271, "garage.js:41 function"},
{(const void*)w18305, "garage.js:89 saw"},
{(const void*)w18386, "pace.js:21 acrossOf"},
{(const void*)w18430, "eveningroad.js:5 constructor"},
{(const void*)w18457, "eveningroad.js:46 leave"},
{(const void*)w18568, "crowd.js:244 function"},
{(const void*)w18722, "surroundlife.js:125 function"},
{(const void*)w18770, "surroundlife.js:175 function"},
{(const void*)w18923, "surround.js:125 function"},
{(const void*)w19025, "surround.js:241 function"},
{(const void*)w19089, "station.js:86 where"},
{(const void*)g19144, "station.js:182 sound"}, {(const void*)w19144, "station.js:182 sound"},
{(const void*)w19237, "announcer.js:65 function"},
{(const void*)w19274, "announcer.js:95 function"},
{(const void*)w19284, "announcer.js:104 function"},
{(const void*)w19293, "announcer.js:112 function"},
{(const void*)w19374, "stage.js:157 function"},
{(const void*)w19451, "venue.js:119 function"},
{(const void*)w19587, "roadaid.js:62 clear"},
{(const void*)w19620, "bend.js:23 sign"},
{(const void*)w19672, "roadfeel.js:11 say6"},
{(const void*)w19673, "tour.js:5 function"},
{(const void*)w19754, "tour.js:197 low"},
{(const void*)w19844, "jpg.js:48 tint"},
{(const void*)w19854, "hello.js:25 function"},
{(const void*)w19935, "pad.js:56 code"},
{(const void*)w19949, "pad.js:82 function"},
{(const void*)w20021, "heat.js:61 step"},
{(const void*)w20030, "heat.js:97 function"},
{(const void*)w20083, "story.js:94 act"},
{(const void*)w20105, "story.js:132 ask"},
{(const void*)w20242, "story.js:367 lines"},
{(const void*)w20286, "story.js:437 none"},
{(const void*)w20287, "story.js:440 tease"},
{(const void*)w20325, "story.js:516 function"},
{(const void*)w20343, "career.js:14 r2"},
{(const void*)w20362, "career.js:81 the"},
{(const void*)w20426, "career.js:242 function"},
{(const void*)w20467, "career.js:317 ofWorth"},
{(const void*)w20483, "career.js:356 short"},
{(const void*)w20563, "career.js:498 title"},
{(const void*)w20627, "career.js:558 function"},
{(const void*)w20773, "career.js:926 function"},
{(const void*)w21019, "shoprudy.js:1 lampOf"},
{(const void*)w21067, "shoprudy.js:74 function"},
{(const void*)w21097, "shopcar.js:55 sparks2"},
{(const void*)w21105, "shopmarta.js:35 function"},
{(const void*)w21114, "shopmarta.js:39 function"},
{(const void*)w21311, "shopollie.js:181 at"},
{(const void*)w21312, "shopollie.js:181 function"},
{(const void*)w21408, "shopdrive.js:62 function"},
{(const void*)w21469, "shophome.js:77 function"},
{(const void*)w21515, "shophome.js:123 hired"},
{(const void*)w21543, "shophome.js:137 function"},
{(const void*)w21614, "shopshed.js:72 function"},
{(const void*)w21642, "shopshed.js:101 function"},
{(const void*)w21695, "shoppaint.js:5 S38"},
{(const void*)w21798, "shoplife.js:36 at"},
{(const void*)w21809, "shoplife.js:38 function"},
{(const void*)w21831, "shoplife.js:46 at"},
{(const void*)w21958, "shop.js:33 function"},
{(const void*)w21960, "shop.js:35 step"},
{(const void*)w22067, "shopview.js:29 at"},
{(const void*)w22077, "shopview.js:37 function"},
{(const void*)w22103, "shopdeal.js:38 function"},
{(const void*)w22161, "shopbig.js:57 function"},
{(const void*)w22391, "firstevening.js:169 function"},
{(const void*)w22467, "tin.js:86 function"},
{(const void*)w22469, "tin.js:90 draw"},
{(const void*)w22528, "lastweek.js:80 draw"},
{(const void*)w22617, "weekcard.js:111 function"},
{(const void*)w22626, "weekcard.js:116 live"},
{(const void*)w22675, "weekcard.js:147 function"},
{(const void*)w22689, "weekcard.js:156 function"},
{(const void*)w22724, "weekcard.js:182 function"},
{(const void*)w22732, "weekcard.js:186 function"},
{(const void*)w22749, "weekcard.js:197 shows3"},
{(const void*)f22791, "storyart.js:34 hand7"},
{(const void*)w22797, "storyart.js:38 drops2"},
{(const void*)w22919, "storyart.js:122 wetpits"},
{(const void*)w22926, "storyart.js:124 over"},
{(const void*)w22942, "storyart.js:132 live"},
{(const void*)w22987, "storyart.js:158 pit2"},
{(const void*)w22989, "storyart.js:158 now3"},
{(const void*)w22998, "storyart.js:166 function"},
{(const void*)w23086, "storyart.js:201 function"},
{(const void*)w23104, "storyart.js:208 live"},
{(const void*)w23240, "roadpages.js:24 me"},
{(const void*)w23322, "roadcards.js:59 function"},
{(const void*)w23328, "roadcards.js:66 live"},
{(const void*)w23407, "careerview.js:13 function"},
{(const void*)w23422, "careerview.js:72 scene"},
{(const void*)w23466, "careerview.js:130 done"},
{(const void*)w23552, "careerview.js:214 function"},
{(const void*)w23581, "careerview.js:256 function"},
{(const void*)w23691, "main.js:141 function"},
{(const void*)w23763, "main.js:285 wipeKey"},
{(const void*)w23836, "main.js:345 function"},
{(const void*)w23867, "main.js:384 noteOf"},
{(const void*)w24001, "main.js:476 menuNow"},
{(const void*)w24029, "main.js:518 function"},
{(const void*)w24067, "main.js:552 level"},
{(const void*)w24114, "main.js:586 function"},
{(const void*)w24265, "main.js:832 restage"},
{(const void*)w24267, "main.js:833 hello"},
{(const void*)endOf60, nullptr}};
extern const size_t PLACED60 = sizeof PLACES60 / sizeof(Place);
