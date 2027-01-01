#include "game.hpp"
// function 9264
Value w27(const Call& c) { Globals& G = *now_; (void)c;   const Value x_8750 = c.fn->held_()[0]; Box* nx_8757 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value y_8751 = c.fn->held_()[2]; Box* ny_8758 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value t2_8761 = c[0]; 
return ({ const Value t413[] = {t2_8761, Value((num(x_8750) - (num(nx_8757->v) * 0.02))), Value((num(y_8751) - (num(ny_8758->v) * 0.02)))}; call(G.inside_277, undefined, t413, uint32_t(3)); });
}
// free4 9588
bool f46(Value a2_8981, Value b_8982, bool all6_8983, Value items_8973) { 
return !truthy(({ const Value t617 = items_8973; ({ const Value t618[] = {Value(function(w47, "", 1, {Value(all6_8983), b_8982, a2_8981}, 2))}; invoke(t617, NM(73), SITE(288), t618, uint32_t(1)); }); }));
}
// glass 11379
Value f86(Value P15_9252, Value d_9253, Value y02_9254, Value y12_9255, Value f3_9256) { Globals& G = *now_; if (missing(f3_9256)) f3_9256 = Value(1.6); 
(void)({ const Value t939 = P15_9252; ({ const Value t940[] = {d_9253, Value((2.0 * num(f3_9256))), TX(70), Value(1.0)}; invoke(t939, NM(117), SITE(445), t940, uint32_t(4)); }); });
(void)({ const Value t941 = P15_9252; ({ const Value t942[] = {d_9253, y02_9254, y12_9255, listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), G.SKY_455})})}; invoke(t941, NM(127), SITE(446), t942, uint32_t(4)); }); });
return undefined;
}
// tube 19603
Value f183(Value q2_9907, Value d_9908, double s2_9909, Value slab4_9910, double dim15_9911) { Globals& G = *now_; if (missing(slab4_9910)) slab4_9910 = Value(1.0); if (missing(dim15_9911)) dim15_9911 = 1.0; 
Value m3_9912 = ({ const Value t2573 = G.kept3_617; ({ const Value t2574[] = {q2_9907}; invoke(t2573, NM(75), SITE(1161), t2574, uint32_t(1)); }); });
if (({ Value t2575 = m3_9912; !equal(t2575, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t2576 = G.kept3_617; ({ const Value t2577[] = {q2_9907}; invoke(t2576, NM(115), SITE(1162), t2577, uint32_t(1)); }); });
(void)({ const Value t2578 = G.kept3_617; ({ const Value t2579[] = {q2_9907, m3_9912}; invoke(t2578, NM(76), SITE(1163), t2579, uint32_t(2)); }); });
return m3_9912;
}
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
double x02_9913 = (num(element(get(d_9908, NM(225), SITE(1164)), 0.0)) - 45.0); double high4_9914 = ({ double t2582 = ({ Value t2581 = ({ const Value t2580 = get(d_9908, NM(226), SITE(1165)); truthy(t2580) ? t2580 : Value(0.0); }); Jmax(num(t2581), num(get(d_9908, NM(227), SITE(1166)))); }); (t2582 + (truthy(get(d_9908, NM(244), SITE(1167))) ? 160.0 : 25.0)); }); double W9_9915 = std::ceil((((num(element(get(d_9908, NM(225), SITE(1168)), 1.0)) - x02_9913) + 45.0) * s2_9909)); double H7_9916 = std::ceil(((high4_9914 + 25.0) * s2_9909)); Value c2_9917 = ({ const Value t2583 = global(NM(5), SITE(1169)); ({ const Value t2584[] = {TX(19)}; invoke(t2583, NM(41), SITE(1170), t2584, uint32_t(1)); }); });
(void)({ const double t2585 = W9_9915; set(c2_9917, NM(29), Value(t2585), SITE(1171)); t2585; });
(void)({ const double t2586 = H7_9916; set(c2_9917, NM(42), Value(t2586), SITE(1172)); t2586; });
Value x_9918 = ({ const Value t2587 = c2_9917; ({ const Value t2588[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t2587, NM(43), SITE(1173), t2588, uint32_t(2)); }); });
(void)({ const Value t2589 = x_9918; ({ const Value t2590[] = {Value(s2_9909), Value(0.0), Value(0.0), Value((-s2_9909)), Value(((-x02_9913) * s2_9909)), Value((high4_9914 * s2_9909))}; invoke(t2589, NM(118), SITE(1174), t2590, uint32_t(6)); }); });
(void)({ const Value t2591 = TX(200); set(x_9918, NM(27), t2591, SITE(1175)); t2591; });
(void)({ const Value t2592 = x_9918; ({ const Value t2593[] = {q2_9907}; invoke(t2592, NM(204), SITE(1176), t2593, uint32_t(1)); }); });
Value M7_9919 = get(({ const Value t2594 = x_9918; ({ const Value t2595[] = {Value(0.0), Value(0.0), Value(W9_9915), Value(H7_9916)}; invoke(t2594, NM(242), SITE(1177), t2595, uint32_t(4)); }); }), NM(235), SITE(1178));
double a2_9920 = W9_9915; double b_9921 = 0.0; double t_9922 = H7_9916; double e_9923 = 0.0;
{ double y_9935 = 0.0;
for (; (y_9935 < H7_9916); (y_9935 = (y_9935 + 1.0))) {
{ double z_9936 = 0.0;
for (; (z_9936 < W9_9915); (z_9936 = (z_9936 + 1.0))) {
if (less(element(M7_9919, ((({ double t2598 = (y_9935 * W9_9915); (t2598 + z_9936); }) * 4.0) + 3.0)), Value(20.0), 1)) {
{
if (({ double t2599 = z_9936; (t2599 < a2_9920); })) {
(void)(a2_9920 = z_9936);
}
if (({ double t2600 = z_9936; (t2600 > b_9921); })) {
(void)(b_9921 = z_9936);
}
if (({ double t2601 = y_9935; (t2601 < t_9922); })) {
(void)(t_9922 = y_9935);
}
(void)(e_9923 = y_9935);
}
}
} }
} }
if ((({ double t2602 = b_9921; (t2602 <= a2_9920); }) || ({ double t2603 = e_9923; (t2603 <= t_9922); }))) {
{
(void)({ const Value t2604 = G.kept3_617; ({ const Value t2605[] = {q2_9907, null}; invoke(t2604, NM(76), SITE(1179), t2605, uint32_t(2)); }); });
return null;
}
}
double w_9924 = (({ double t2606 = b_9921; (t2606 - a2_9920); }) + 1.0); double h4_9925 = (({ double t2607 = e_9923; (t2607 - t_9922); }) + 1.0); Value F6_9926 = ({ const Value t2608[] = {Value((w_9924 * h4_9925))}; construct(global(NM(205), SITE(1180)), t2608, uint32_t(1)); }); Value G22_9927 = ({ const Value t2609[] = {Value((w_9924 * h4_9925))}; construct(global(NM(205), SITE(1181)), t2609, uint32_t(1)); }); Value row9_9928 = ({ const Value t2610[] = {Value(w_9924)}; construct(global(NM(205), SITE(1182)), t2610, uint32_t(1)); }); double n3_9929 = Jmax(1.0, Jround((1.2 * s2_9909)));
{ double z_9937 = 0.0;
for (; (z_9937 < w_9924); (z_9937 = (z_9937 + 1.0))) {
{ double y_9938 = 0.0;
for (; (y_9938 < h4_9925); (y_9938 = (y_9938 + 1.0))) {
{
if (less(element(M7_9919, ((({ double t2615 = ({ double t2614 = (({ double t2613 = y_9938; (t2613 + t_9922); }) * W9_9915); (t2614 + z_9937); }); (t2615 + a2_9920); }) * 4.0) + 3.0)), Value(100.0), 2)) {
continue;
}
double k_9939 = y_9938;
while (((k_9939 < h4_9925) && less(element(M7_9919, ((({ double t2618 = ({ double t2617 = (({ double t2616 = k_9939; (t2616 + t_9922); }) * W9_9915); (t2617 + z_9937); }); (t2618 + a2_9920); }) * 4.0) + 3.0)), Value(100.0), 1))) {
(k_9939 = (k_9939 + 1.0));
}
double l_9940 = ({ double t2619 = k_9939; (t2619 - y_9938); }); Value one11_9941 = ({ const Value t2620[] = {Value(((l_9940 / s2_9909) / 7.0)), Value(0.25), Value(1.0)}; call(G.clamp5_610, undefined, t2620, uint32_t(3)); });
{ double j_9942 = y_9938;
for (; ({ double t2622 = j_9942; (t2622 < k_9939); }); (j_9942 = (j_9942 + 1.0))) {
{
double u_9943 = (1.0 - ((2.0 * (({ double t2623 = j_9942; (t2623 - y_9938); }) + 0.5)) / l_9940));
(void)({ double t2627 = ({ double t2625 = (j_9942 * w_9924); (t2625 + z_9937); }); ({ const double t2626 = ({ double t2624 = ((num(one11_9941) * ((u_9943 > 0.0) ? 82.0 : 74.0)) * Jsign(u_9943)); (t2624 * Jpow(std::fabs(u_9943), (1.15 * num(slab4_9910)))); }); put(F6_9926, Value(t2627), Value(t2626)); t2626; }); });
(void)({ const double t2629 = 1.0; put(G22_9927, Value(({ double t2628 = (j_9942 * w_9924); (t2628 + z_9937); })), Value(t2629)); t2629; });
}
} }
(void)(y_9938 = k_9939);
}
} }
} }
{ double y_9944 = 0.0;
for (; (y_9944 < h4_9925); (y_9944 = (y_9944 + 1.0))) {
{
Value f3_9945 = ({ const Value t2631 = F6_9926; ({ const Value t2632[] = {Value((y_9944 * w_9924)), Value(((y_9944 * w_9924) + w_9924))}; invoke(t2631, NM(237), SITE(1183), t2632, uint32_t(2)); }); }); Value g_9946 = ({ const Value t2633 = G22_9927; ({ const Value t2634[] = {Value((y_9944 * w_9924)), Value(((y_9944 * w_9924) + w_9924))}; invoke(t2633, NM(237), SITE(1184), t2634, uint32_t(2)); }); });
(void)({ const Value t2635 = row9_9928; ({ const Value t2636[] = {f3_9945}; invoke(t2635, NM(76), SITE(1185), t2636, uint32_t(1)); }); });
(void)({ const Value t2637[] = {row9_9928, Value(w_9924), Value((2.0 * n3_9929))}; call(G.blur_616, undefined, t2637, uint32_t(3)); });
(void)({ const Value t2638 = f3_9945; ({ const Value t2639[] = {row9_9928}; invoke(t2638, NM(76), SITE(1186), t2639, uint32_t(1)); }); });
(void)({ const Value t2640 = row9_9928; ({ const Value t2641[] = {g_9946}; invoke(t2640, NM(76), SITE(1187), t2641, uint32_t(1)); }); });
(void)({ const Value t2642[] = {row9_9928, Value(w_9924), Value((2.0 * n3_9929))}; call(G.blur_616, undefined, t2642, uint32_t(3)); });
{ double z_9947 = 0.0;
for (; (z_9947 < w_9924); (z_9947 = (z_9947 + 1.0))) {
(void)({ double t2646 = z_9947; ({ const double t2645 = (less(element(row9_9928, z_9947), Value(0.02), 1) ? ({ Value t2644 = element(f3_9945, z_9947); (num(t2644) / num(element(row9_9928, z_9947))); }) : 0.0); put(f3_9945, Value(t2646), Value(t2645)); t2645; }); });
} }
}
} }
Value light5_9930 = ({ const Value t2647[] = {Value(w_9924), Value(h4_9925)}; construct(global(NM(232), SITE(1188)), t2647, uint32_t(2)); }); Value shade10_9931 = ({ const Value t2648[] = {Value(w_9924), Value(h4_9925)}; construct(global(NM(232), SITE(1189)), t2648, uint32_t(2)); }); Value L5_9932 = get(light5_9930, NM(235), SITE(1190)); Value D11_9933 = get(shade10_9931, NM(235), SITE(1191));
{ double y_9948 = 0.0;
for (; (y_9948 < h4_9925); (y_9948 = (y_9948 + 1.0))) {
{ double z_9949 = 0.0;
for (; (z_9949 < w_9924); (z_9949 = (z_9949 + 1.0))) {
{
Value A3_9950 = element(M7_9919, ((({ double t2653 = ({ double t2652 = (({ double t2651 = y_9948; (t2651 + t_9922); }) * W9_9915); (t2652 + z_9949); }); (t2653 + a2_9920); }) * 4.0) + 3.0)); double k_9951 = (({ double t2654 = (y_9948 * w_9924); (t2654 + z_9949); }) * 4.0);
if (!truthy(A3_9950)) {
continue;
}
const Value t2657 = listOf(({ const Value t2655[] = {element(F6_9926, ({ double t2656 = (y_9948 * w_9924); (t2656 + z_9949); })), Value(dim15_9911)}; call(G.lamp_623, undefined, t2655, uint32_t(2)); })); Value p_9952 = element(t2657, 0.0); Value q3_9953 = element(t2657, 1.0);
(void)({ const double t2660 = ({ const double t2659 = ({ const double t2658 = 255.0; put(L5_9932, Value((k_9951 + 2.0)), Value(t2658)); t2658; }); put(L5_9932, Value((k_9951 + 1.0)), Value(t2659)); t2659; }); put(L5_9932, Value(k_9951), Value(t2660)); t2660; });
(void)({ const double t2661 = (num(A3_9950) * num(p_9952)); put(L5_9932, Value((k_9951 + 3.0)), Value(t2661)); t2661; });
(void)({ const double t2662 = 3.0; put(D11_9933, Value(k_9951), Value(t2662)); t2662; });
(void)({ const double t2663 = 5.0; put(D11_9933, Value((k_9951 + 1.0)), Value(t2663)); t2663; });
(void)({ const double t2664 = 8.0; put(D11_9933, Value((k_9951 + 2.0)), Value(t2664)); t2664; });
(void)({ const double t2665 = (num(A3_9950) * num(q3_9953)); put(D11_9933, Value((k_9951 + 3.0)), Value(t2665)); t2665; });
}
} }
} }

(void)(m3_9912 = made(SHAPE(17), {f184(light5_9930, w_9924, h4_9925), f184(shade10_9931, w_9924, h4_9925), Value((x02_9913 + (a2_9920 / s2_9909))), Value((high4_9914 - (t_9922 / s2_9909))), Value((w_9924 / s2_9909)), Value((h4_9925 / s2_9909)), Value(1.0)}));
(void)({ const Value t2666 = G.kept3_617; ({ const Value t2667[] = {q2_9907, m3_9912}; invoke(t2666, NM(76), SITE(1192), t2667, uint32_t(2)); }); });
(void)call(G.room_620, undefined, nullptr, uint32_t(0));
return m3_9912;
}
// ink2 20118
Value f222(Value v_10197) { 
return glue({TX(227), v_10197, TX(22)});
}
// function 23864
Value w281(const Call& c) { (void)c;   const Value p_10637 = c.fn->held_()[0]; const double H7_10640 = num(c.fn->held_()[1]); const Value q2_10635 = c.fn->held_()[2];  const Value t3876 = listOf(c[0]); Value x_10653 = element(t3876, 0.0); Value y_10654 = element(t3876, 1.0); Value r4_10655 = element(t3876, 2.0); Value i_10656 = c[1]; 
return ({ const Value t3877 = p_10637; ({ const Value t3878[] = {add(x_10653, Value((num(r4_10655) * std::cos((f280(i_10656, q2_10635) + H7_10640))))), add(y_10654, Value((num(r4_10655) * std::sin((f280(i_10656, q2_10635) + H7_10640)))))}; invoke(t3877, NM(276), SITE(1979), t3878, uint32_t(2)); }); });
}
// h4 37922
Value f388(double e_11361, Value w_11328, Value side8_11332, double f3_11330, double j_11331) { Globals& G = *now_; 
return ({ const Value t6017[] = {get(w_11328, NM(492), SITE(3683)), Value(((5210.0 + e_11361) + (less(side8_11332, Value(0.0), 1) ? 400.0 : 0.0))), Value(f3_11330), Value(j_11331)}; call(G.hash_268, undefined, t6017, uint32_t(4)); });
}
// of4 37984
Value f402(Value l_11415, double e_11416, Value h4_11406, Value n3_11403, Value land2_11402) { 
return element(l_11415, double(i32(({ Value t6114 = f401(Value(e_11416), n3_11403, land2_11402); (num(t6114) * num(lengthOf(l_11415, SITE(3770)))); })) | i32(0.0)));
}
// function 48593
Value w766(const Call& c) { (void)c;   Box* REG_13433 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_13919 = c[0]; 
return f740(c2_13919, TX(622), REG_13433);
}
// blind 49088
Value f797(Value s2_14013, Box* find2_13471, Box* here3_13470, Box* journeys9_13440, Box* JOURNEYS_13434, Box* seed2_13430, Box* N8_13448, Box* chapters_13442, Box* build9_13466) { Globals& G = *now_; 
Value c2_14014 = f783(s2_14013, here3_13470, journeys9_13440, JOURNEYS_13434, seed2_13430, N8_13448, chapters_13442, build9_13466); double k_14015 = std::floor(((num(s2_14013) - num(get(c2_14014, NM(486), SITE(6895)))) / 20.0)); Value m3_14016 = ({ const Value t10948 = c2_14014; Value t10947 = get(t10948, NM(687), SITE(6896)); if (!truthy(t10947)) { t10947 = construct(global(NM(679), SITE(6898)), nullptr, uint32_t(0)); set(t10948, NM(687), t10947, SITE(6897)); } t10947; });
Value v_14017 = ({ const Value t10949 = m3_14016; ({ const Value t10950[] = {Value(k_14015)}; invoke(t10949, NM(75), SITE(6899), t10950, uint32_t(1)); }); });
if (({ Value t10951 = v_14017; equal(t10951, ({ 0.0; undefined; })); })) {
{
Value x_14018 = ({ const Value t10952[] = {Value(((k_14015 * 20.0) + 10.0)), Value(0.0), get(c2_14014, NM(207), SITE(6900))}; call(G.clamp4_264, undefined, t10952, uint32_t(3)); });
(void)({ const Value t10953 = m3_14016; ({ const Value t10954[] = {Value(k_14015), (v_14017 = Value(((std::fabs(num(element(({ const Value t10955 = c2_14014; ({ const Value t10956[] = {x_14018}; invoke(t10955, NM(708), SITE(6901), t10956, uint32_t(1)); }); }), 0.0))) > (1.0 / 760.0)) || less(element(({ const Value t10957 = c2_14014; ({ const Value t10958[] = {x_14018}; invoke(t10957, NM(227), SITE(6902), t10958, uint32_t(1)); }); }), 2.0), Value(((-1.0) / 7100.0)), 0))))}; invoke(t10953, NM(76), SITE(6903), t10954, uint32_t(2)); }); });
}
}
return v_14017;
}
Value w797(const Call& c) { (void)c; Box* find2_13471 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13470 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13440 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13434 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13430 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13448 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13442 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13466 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f797(c[0], find2_13471, here3_13470, journeys9_13440, JOURNEYS_13434, seed2_13430, N8_13448, chapters_13442, build9_13466)); }
// aboard 49823
Value f847(Value c2_14379, Value o_14380, Value q2_14381, Value T6_14382, double m3_14383) { Globals& G = *now_; 
if (truthy(({ const Value t11576 = get(o_14380, NM(172), SITE(7329)); truthy(t11576) ? t11576 : Value(!truthy(({ const Value t11574 = G.OPEN3_1568; ({ const Value t11575[] = {get(o_14380, NM(152), SITE(7330))}; invoke(t11574, NM(84), SITE(7331), t11575, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value look7_14384 = get(o_14380, NM(256), SITE(7332)); double id_14385 = double(i32(num(get(o_14380, NM(80), SITE(7333)))) | i32(0.0)); Value S44_14386 = get(q2_14381, NM(801), SITE(7334));
Value own9_14387 = ({ const Value t11577[] = {({ const Value t11578[] = {get(o_14380, NM(152), SITE(7335)), get(o_14380, NM(148), SITE(7336))}; call(G.sort_1564, undefined, t11578, uint32_t(2)); })}; call(G.rows2_1563, undefined, t11577, uint32_t(1)); });
if (truthy(own9_14387)) {
for (Walk t11579(({ const Value t11581 = ({ Arr* t11580 = array(1); spread(t11580, own9_14387); Value{t11580}; }); ({ const Value t11582[] = {Value(function(w848, "", 2, {}, 2))}; invoke(t11581, NM(78), SITE(7337), t11582, uint32_t(1)); }); })); t11579.next();) { Value p_14390 = t11579.now();
{
(void)({ const Value t11584 = p_14390; Value t11583 = get(t11584, NM(207), SITE(7338)); if (!truthy(t11583)) { t11583 = ({ const Value t11585[] = {get(p_14390, NM(800), SITE(7340)), made(SHAPE(136), {Value(1.0)})}; call(G.lines_646, undefined, t11585, uint32_t(2)); }); set(t11584, NM(207), t11583, SITE(7339)); } t11583; });
(void)({ Value t11588 = add(Value((id_14385 * 7.0)), ({ const Value t11586 = own9_14387; ({ const Value t11587[] = {p_14390}; invoke(t11586, NM(229), SITE(7341), t11587, uint32_t(1)); }); })); f846(c2_14379, T6_14382, Value(0.0), Value(0.0), t11588, look7_14384, made(SHAPE(137), {Value(0.0), p_14390, Value(m3_14383)})); });
}
}
} else {
(void)({ Value t11590; t11590 = ({ const Value t11592 = ({ Value t11591 = G.RIDE_ALONG_1567; element(t11591, get(o_14380, NM(152), SITE(7342))); }); if (t11592.none()) goto L11589; ({ const Value t11593[] = {Value(function(w849, "", 2, {Value(id_14385), c2_14379, T6_14382, look7_14384, Value(m3_14383)}, 2))}; invoke(t11592, NM(21), SITE(7343), t11593, uint32_t(1)); }); }); L11589: t11590; });
}
if (truthy(({ const Value t11595 = S44_14386; !truthy(t11595) ? t11595 : ({ const Value t11594 = get(q2_14381, NM(255), SITE(7344)); truthy(t11594) ? t11594 : Value(equal(get(o_14380, NM(152), SITE(7345)), TX(679))); }); }))) {
(void)({ Value t11596 = element(S44_14386, 0.0); Value t11597 = element(S44_14386, 1.0); f846(c2_14379, T6_14382, t11596, t11597, Value(id_14385), look7_14384, made(SHAPE(138), {Value(1.0), Value(m3_14383)})); });
}
return undefined;
}
// shine2 50096
Value f860(Value c2_14468, Value x_14469, Value y_14470, double r4_14471, Value rgb12_14472) { 
Value g_14473 = ({ const Value t11707 = c2_14468; ({ const Value t11708[] = {x_14469, y_14470, Value(0.0), x_14469, y_14470, Value(r4_14471)}; invoke(t11707, NM(44), SITE(7418), t11708, uint32_t(6)); }); });
for (Walk t11709(listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.18), Value(0.7)}), listed({Value(0.42), Value(0.2)}), listed({Value(1.0), Value(0.0)})})); t11709.next();) { const Value t11710 = listOf(t11709.now()); Value q2_14474 = element(t11710, 0.0); Value a2_14475 = element(t11710, 1.0);
(void)({ const Value t11711 = g_14473; ({ const Value t11712[] = {q2_14474, glue({TX(218), rgb12_14472, TX(1), a2_14475, TX(22)})}; invoke(t11711, NM(45), SITE(7419), t11712, uint32_t(2)); }); });
}
(void)({ const Value t11713 = g_14473; set(c2_14468, NM(27), t11713, SITE(7420)); t11713; });
(void)({ const Value t11714 = c2_14468; ({ const Value t11715[] = {Value((num(x_14469) - r4_14471)), Value((num(y_14470) - r4_14471)), Value((2.0 * r4_14471)), Value((2.0 * r4_14471))}; invoke(t11714, NM(46), SITE(7421), t11715, uint32_t(4)); }); });
return undefined;
}
// belt2 55610
Value f912(Value h4_14921, double rag_14922, double id_14923, Value col_14924, double holes2_14925, Value bot_14877, Value K2_14868, Value c2_14878, double N8_14873, double i0_14872, Value sd_14886, double n3_14869, Value Y_14876, double SP_14875, Value css12_14879, double g_14885, Value x02_14874) { Globals& G = *now_; if (missing(holes2_14925)) holes2_14925 = 0.0; 
double top3_14926 = f907(add(h4_14921, Value(rag_14922)), K2_14868, g_14885);
if (less(Value(top3_14926), bot_14877, 3)) {
return undefined;
}
double big4_14927 = Jmax(1.0, (num(get(K2_14868, NM(116), SITE(8476))) / 900.0));
Value was_14928 = null;
(void)({ const Value t12929 = c2_14878; invoke(t12929, NM(119), SITE(8477), nullptr, uint32_t(0)); });
(void)({ const Value t12930 = c2_14878; ({ const Value t12931[] = {f908(0.0, x02_14874, SP_14875), bot_14877}; invoke(t12930, NM(326), SITE(8478), t12931, uint32_t(2)); }); });
{ double i_14929 = 0.0;
for (; (i_14929 < N8_14873); (i_14929 = (i_14929 + 1.0))) {
{
double j_14930 = (i0_14872 + i_14929); double l_14931 = f907(Value(({ Value t12939 = ({ Value t12935 = add(h4_14921, Value((rag_14922 * num(({ const Value t12933[] = {sd_14886, Value((id_14923 + n3_14869)), Value((j_14930 / 6.3))}; call(G.noise_269, undefined, t12933, uint32_t(3)); }))))); add(t12935, Value(((rag_14922 * 0.45) * (num(({ const Value t12934[] = {sd_14886, Value(((id_14923 + n3_14869) + 20.0)), Value(j_14930)}; call(G.hash_268, undefined, t12934, uint32_t(3)); })) - 0.5)))); }); (num(t12939) - (truthy(holes2_14925) ? ({ double t12938 = ((1.9 * rag_14922) * (0.6 - num(({ const Value t12936[] = {sd_14886, Value(((id_14923 + n3_14869) + 110.0)), Value((j_14930 / 11.0))}; call(G.noise_269, undefined, t12936, uint32_t(3)); })))); (t12938 + ((0.5 * rag_14922) * num(({ const Value t12937[] = {sd_14886, Value(((id_14923 + n3_14869) + 120.0)), Value(std::floor((j_14930 / 1.7)))}; call(G.hash_268, undefined, t12937, uint32_t(3)); })))); }) : 0.0)); })), K2_14868, g_14885); Value gap3_14932 = (truthy(holes2_14925) ? ({ const Value t12940[] = {({ Value t12945 = ({ Value t12943 = ({ const Value t12941[] = {sd_14886, Value(((id_14923 + n3_14869) + 40.0)), Value((j_14930 / 14.0))}; call(G.noise_269, undefined, t12941, uint32_t(3)); }); add(t12943, Value((0.26 * num(({ const Value t12942[] = {sd_14886, Value(((id_14923 + n3_14869) + 60.0)), Value((j_14930 / 2.1))}; call(G.noise_269, undefined, t12942, uint32_t(3)); }))))); }); add(t12945, Value((0.22 * (num(({ const Value t12944[] = {sd_14886, Value(((id_14923 + n3_14869) + 80.0)), Value(j_14930)}; call(G.hash_268, undefined, t12944, uint32_t(3)); })) - 0.5)))); }), Value((holes2_14925 - 0.55)), Value((holes2_14925 + 0.75))}; call(G.ease_267, undefined, t12940, uint32_t(3)); }) : Value(0.0));
double yy_14933 = ({ double t12948 = ({ double t12946 = Jmax(num(element(Y_14876, i_14929)), l_14931); (t12946 + (((num(gap3_14932) * num(gap3_14932)) * 46.0) * big4_14927)); }); (t12948 + ((less(gap3_14932, Value(0.03), 1) && less(gap3_14932, Value(0.8), 0)) ? (5.0 * num(({ const Value t12947[] = {sd_14886, Value(((id_14923 + n3_14869) + 90.0)), Value(j_14930)}; call(G.hash_268, undefined, t12947, uint32_t(3)); }))) : 0.0)); });
if (truthy(({ const Value t12950 = ({ const double t12949 = holes2_14925; !truthy(t12949) ? Value(t12949) : Value(!equal(was_14928, null)); }); !truthy(t12950) ? t12950 : Value(less(Value(yy_14933), bot_14877, 0)); }))) {
{
double T6_14934 = Jmax(2.0, Jmin(9.0, Jround((SP_14875 / 2.6))));
{ double k_14935 = 1.0;
for (; (k_14935 < T6_14934); (k_14935 = (k_14935 + 1.0))) {
(void)({ const Value t12952 = c2_14878; ({ const Value t12953[] = {({ Value t12954 = f908((i_14929 - 1.0), x02_14874, SP_14875); add(t12954, Value(((SP_14875 * k_14935) / T6_14934))); }), ({ Value t12958 = ({ const Value t12955[] = {was_14928, Value(yy_14933), Value((k_14935 / T6_14934))}; call(G.mix3_265, undefined, t12955, uint32_t(3)); }); add(t12958, Value(({ double t12957 = ((truthy(double(i32(k_14935) & i32(1.0))) ? (-1.0) : 0.7) * big4_14927); (t12957 * (0.5 + (1.5 * num(({ const Value t12956[] = {sd_14886, Value(((id_14923 + n3_14869) + 130.0)), Value(j_14930), Value(k_14935)}; call(G.hash_268, undefined, t12956, uint32_t(4)); }))))); }))); })}; invoke(t12952, NM(276), SITE(8479), t12953, uint32_t(2)); }); });
} }
}
}
(void)(was_14928 = Value(yy_14933));
(void)({ const Value t12959 = c2_14878; ({ const Value t12960[] = {f908(i_14929, x02_14874, SP_14875), Value(yy_14933)}; invoke(t12959, NM(276), SITE(8480), t12960, uint32_t(2)); }); });
}
} }
(void)({ const Value t12961 = c2_14878; ({ const Value t12962[] = {f908((N8_14873 - 1.0), x02_14874, SP_14875), bot_14877}; invoke(t12961, NM(276), SITE(8481), t12962, uint32_t(2)); }); });
(void)({ const Value t12964 = ({ const Value t12963[] = {col_14924}; call(css12_14879, undefined, t12963, uint32_t(1)); }); set(c2_14878, NM(27), t12964, SITE(8482)); t12964; });
(void)({ const Value t12965 = c2_14878; invoke(t12965, NM(204), SITE(8483), nullptr, uint32_t(0)); });
return undefined;
}
// case 57404
Value w988(const Call& c) { (void)c;   const Value x_15335 = c.fn->held_()[0]; const Value y_15336 = c.fn->held_()[1]; const Value tint4_15327 = c.fn->held_()[2]; const Value o_15333 = c.fn->held_()[3]; const Value area6_15330 = c.fn->held_()[4]; const Value line10_15328 = c.fn->held_()[5]; const Value c2_15324 = c.fn->held_()[6]; const Value w_15325 = c.fn->held_()[7];   
(void)({ double t13985 = (num(x_15335) - 0.2); double t13986 = (num(y_15336) - 0.42); f963(Value(t13985), Value(t13986), 0.42, 0.34, ({ const Value t13983[] = {({ const Value t13984 = get(o_15333, NM(512), SITE(9116)); truthy(t13984) ? t13984 : TX(821); })}; call(tint4_15327, undefined, t13983, uint32_t(1)); }), undefined, area6_15330); });
(void)f964(listed({listed({Value((num(x_15335) - 0.06)), Value((num(y_15336) - 0.08))}), listed({x_15335, y_15336}), listed({add(x_15335, Value(0.06)), Value((num(y_15336) - 0.08))})}), 0.02, undefined, line10_15328, c2_15324, w_15325);
return undefined;
}
// edge7 59141
Value f1106(double k_15871, bool fine2_15789, Value al_15832, Value c2_15776, Value line10_15793, double lw_15792) { 
if (!fine2_15789) {
return undefined;
}
(void)({ const double t16304 = (num(al_15832) * 0.7); set(c2_15776, NM(30), Value(t16304), SITE(10444)); t16304; });
(void)({ const Value t16305 = line10_15793; set(c2_15776, NM(289), t16305, SITE(10445)); t16305; });
(void)({ const double t16306 = (lw_15792 * k_15871); set(c2_15776, NM(290), Value(t16306), SITE(10446)); t16306; });
(void)({ const Value t16307 = c2_15776; invoke(t16307, NM(291), SITE(10447), nullptr, uint32_t(0)); });
(void)({ const Value t16308 = al_15832; set(c2_15776, NM(30), t16308, SITE(10448)); t16308; });
return undefined;
}
// drive2 61118
Value f1164(Value q2_16407, Value U2_16408, Value ds_16409, Value v_16410, Value len3_16411, Value soft9_16412, Value tightest_16413) { Globals& G = *now_; if (missing(soft9_16412)) soft9_16412 = Value(2.5); if (missing(tightest_16413)) tightest_16413 = ({ const Value t18038[] = {len3_16411}; call(G.tight_2018, undefined, t18038, uint32_t(1)); }); 
double e_16414 = (G.BACK2_2017 * num(len3_16411)); double ru_16415 = ({ Value t18040 = get(q2_16407, NM(125), SITE(11443)); (num(t18040) - (e_16414 * num(({ const Value t18039[] = {get(q2_16407, NM(847), SITE(11444))}; call(G.sin6_1993, undefined, t18039, uint32_t(1)); })))); }); double rs_16416 = ({ Value t18042 = get(q2_16407, NM(103), SITE(11445)); (num(t18042) - (e_16414 * num(({ const Value t18041[] = {get(q2_16407, NM(847), SITE(11446))}; call(G.cos5_1994, undefined, t18041, uint32_t(1)); })))); }); Value R6_16417 = (less(v_16410, Value(3.3), 0) ? tightest_16413 : ({ const Value t18043[] = {tightest_16413, Value(((num(v_16410) * num(v_16410)) / num(soft9_16412)))}; call(G.max6_1996, undefined, t18043, uint32_t(2)); })); double E2_16418 = (num(U2_16408) - ru_16415);
Value turn8_16419 = undefined;
if (less(ds_16409, Value(0.0), 1)) {
{
Value ahead3_16421 = ({ const Value t18044[] = {Value(({ double t18047 = (0.8 * num(len3_16411)); (t18047 * num(({ const Value t18045[] = {Value(1.0), Value((num(tightest_16413) / num(({ const Value t18046[] = {len3_16411}; call(G.tight_2018, undefined, t18046, uint32_t(1)); }))))}; call(G.min6_1995, undefined, t18045, uint32_t(2)); }))); })), Value((less(v_16410, Value(4.0), 1) ? (num(v_16410) * 1.1) : 0.0))}; call(G.max6_1996, undefined, t18044, uint32_t(2)); }); double a2_16422 = ({ double t18053 = std::atan2(E2_16418, num(({ const Value t18048[] = {({ const Value t18049[] = {Value(0.2), Value(({ double t18052 = (num(ahead3_16421) * num(ahead3_16421)); (t18052 - Jpow(num(({ const Value t18050[] = {({ const Value t18051[] = {Value(E2_16418)}; call(G.abs5_1992, undefined, t18051, uint32_t(1)); }), Value((0.9 * num(ahead3_16421)))}; call(G.min6_1995, undefined, t18050, uint32_t(2)); })), 2.0)); }))}; call(G.max6_1996, undefined, t18049, uint32_t(2)); })}; call(G.sqrt4_1998, undefined, t18048, uint32_t(1)); }))); (t18053 - num(get(q2_16407, NM(847), SITE(11447)))); });
(void)(turn8_16419 = ({ const Value t18054[] = {Value(((-num(ds_16409)) / num(R6_16417))), ({ const Value t18055[] = {Value((num(ds_16409) / num(R6_16417))), Value((({ double t18059 = (2.0 * num(({ const Value t18056[] = {Value(a2_16422)}; call(G.sin6_1993, undefined, t18056, uint32_t(1)); }))); (t18059 / num(({ const Value t18057[] = {ahead3_16421, ({ const Value t18058[] = {Value(E2_16418)}; call(G.abs5_1992, undefined, t18058, uint32_t(1)); })}; call(G.max6_1996, undefined, t18057, uint32_t(2)); }))); }) * num(ds_16409)))}; call(G.min6_1995, undefined, t18055, uint32_t(2)); })}; call(G.max6_1996, undefined, t18054, uint32_t(2)); }));
}
} else {
{
Value most2_16423 = (less(({ const Value t18065[] = {Value(E2_16418)}; call(G.abs5_1992, undefined, t18065, uint32_t(1)); }), Value(0.02), 0) ? Value(0.0) : ({ const Value t18060[] = {Value(0.6), ({ const Value t18061[] = {({ const Value t18062[] = {Value(0.5), Value((1.0 - ({ Value t18064 = ({ const Value t18063[] = {Value(E2_16418)}; call(G.abs5_1992, undefined, t18063, uint32_t(1)); }); (num(t18064) / (num(R6_16417) * 1.3)); })))}; call(G.max6_1996, undefined, t18062, uint32_t(2)); })}; call(G.acos_1997, undefined, t18061, uint32_t(1)); })}; call(G.min6_1995, undefined, t18060, uint32_t(2)); })); double want_16424 = ((-num(({ const Value t18066[] = {Value(E2_16418)}; call(G.sign_1999, undefined, t18066, uint32_t(1)); }))) * num(most2_16423));
(void)(turn8_16419 = ({ const Value t18067[] = {Value((num(ds_16409) / num(R6_16417))), ({ const Value t18068[] = {Value(((-num(ds_16409)) / num(R6_16417))), Value((want_16424 - num(get(q2_16407, NM(847), SITE(11448)))))}; call(G.min6_1995, undefined, t18068, uint32_t(2)); })}; call(G.max6_1996, undefined, t18067, uint32_t(2)); }));
}
}
(void)({ const Value t18069 = q2_16407; const Value t18071 = get(t18069, NM(847), SITE(11449)); const Value t18072 = add(t18071, turn8_16419); set(t18069, NM(847), t18072, SITE(11450)); t18072; });
bool done2_16420 = (less(({ const Value t18073[] = {Value(E2_16418)}; call(G.abs5_1992, undefined, t18073, uint32_t(1)); }), Value(0.03), 0) && less(({ const Value t18074[] = {get(q2_16407, NM(847), SITE(11451))}; call(G.abs5_1992, undefined, t18074, uint32_t(1)); }), Value(0.02), 0));
if (done2_16420) {
(void)({ const double t18075 = 0.0; set(q2_16407, NM(847), Value(t18075), SITE(11452)); t18075; });
}
(void)({ const double t18078 = (rs_16416 + ({ Value t18077 = add(ds_16409, Value(e_16414)); (num(t18077) * num(({ const Value t18076[] = {get(q2_16407, NM(847), SITE(11453))}; call(G.cos5_1994, undefined, t18076, uint32_t(1)); }))); })); set(q2_16407, NM(103), Value(t18078), SITE(11454)); t18078; });
(void)({ const Value t18081 = (done2_16420 ? U2_16408 : Value((ru_16415 + ({ Value t18080 = add(ds_16409, Value(e_16414)); (num(t18080) * num(({ const Value t18079[] = {get(q2_16407, NM(847), SITE(11455))}; call(G.sin6_1993, undefined, t18079, uint32_t(1)); }))); })))); set(q2_16407, NM(125), t18081, SITE(11456)); t18081; });
return q2_16407;
}
// function 63375
Value w1297(const Call& c) { (void)c;   const Value P15_17108 = c.fn->held_()[0];  Value B14_17161 = c[0]; 
{ double q2_17162 = 0.0;
for (; (q2_17162 < 14.0); (q2_17162 = (q2_17162 + 1.0))) {
(void)({ const Value t19773 = B14_17161; ({ const Value t19774[] = {Value(((-16.0) + (q2_17162 * 1.62))), Value(0.0), Value(0.12), Value(0.95), ({ const Value t19775[] = {listed({Value(126.0), Value(98.0), Value(70.0)})}; call(P15_17108, undefined, t19775, uint32_t(1)); })}; invoke(t19773, NM(120), SITE(12577), t19774, uint32_t(5)); }); });
} }
(void)({ const Value t19776 = B14_17161; ({ const Value t19777[] = {Value((-16.0)), Value(0.8), Value(21.2), Value(0.12), ({ const Value t19778[] = {listed({Value(138.0), Value(106.0), Value(76.0)})}; call(P15_17108, undefined, t19778, uint32_t(1)); })}; invoke(t19776, NM(120), SITE(12578), t19777, uint32_t(5)); }); });
(void)({ const Value t19779 = B14_17161; ({ const Value t19780[] = {Value((-16.0)), Value(0.42), Value(21.2), Value(0.1), ({ const Value t19781[] = {listed({Value(138.0), Value(106.0), Value(76.0)})}; call(P15_17108, undefined, t19781, uint32_t(1)); })}; invoke(t19779, NM(120), SITE(12579), t19780, uint32_t(5)); }); });
return undefined;
}
// function 64061
Value w1367(const Call& c) { (void)c;     Value a2_17424 = c[0]; 
return ({ const Value t20878 = a2_17424; ({ const Value t20879[] = {TX(1121), Value(5.0), made(SHAPE(181), {TX(1259)})}; invoke(t20878, NM(1131), SITE(13181), t20879, uint32_t(3)); }); });
}
// function 64358
Value w1415(const Call& c) { (void)c;     Value S45_17523 = c[0]; 
return ({ Obj* t21506 = object(5); copyInto(t21506, ({ const Value t21507 = S45_17523; ({ const Value t21508[] = {({ const Value t21509 = S45_17523; ({ const Value t21510[] = {TX(53), TX(1118)}; invoke(t21509, NM(1128), SITE(13616), t21510, uint32_t(2)); }); })}; invoke(t21507, NM(425), SITE(13617), t21508, uint32_t(1)); }); })); t21506->put(NM(286), Value(1.0)); t21506->put(NM(297), Value(2.0)); t21506->put(NM(469), TX(1462)); t21506->put(NM(462), Value(1.0)); Value{t21506}; });
}
// function 64697
static Sleeper g1478(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17649 = c[0]; 
Value c2_17650 = listed({({ const Value t22223 = S44_17649; ({ const Value t22224[] = {TX(1384), Value((num(get(S44_17649, NM(7), SITE(14129))) - 0.4)), get(S44_17649, NM(493), SITE(14130))}; invoke(t22223, NM(411), SITE(14131), t22224, uint32_t(3)); }); }), ({ const Value t22225 = S44_17649; ({ const Value t22226[] = {TX(1384), add(get(S44_17649, NM(7), SITE(14132)), Value(0.5)), get(S44_17649, NM(493), SITE(14133)), made(SHAPE(279), {TX(863)})}; invoke(t22225, NM(411), SITE(14134), t22226, uint32_t(4)); }); }), ({ const Value t22227 = S44_17649; ({ const Value t22228[] = {TX(1499), get(S44_17649, NM(7), SITE(14135)), add(get(S44_17649, NM(493), SITE(14136)), Value(0.1)), made(SHAPE(279), {({ const Value t22229 = S44_17649; ({ const Value t22230[] = {TX(1284), TX(1282), TX(1283)}; invoke(t22229, NM(1128), SITE(14137), t22230, uint32_t(3)); }); })})}; invoke(t22227, NM(411), SITE(14138), t22228, uint32_t(4)); }); })}); Value a2_17651 = ({ const Value t22231 = S44_17649; ({ const Value t22232[] = {TX(1342), TX(13)}; invoke(t22231, NM(1129), SITE(14139), t22232, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22233 = a2_17651; ({ const Value t22234[] = {Value((num(get(S44_17649, NM(7), SITE(14140))) - 1.0)), get(S44_17649, NM(493), SITE(14141))}; invoke(t22233, NM(1127), SITE(14142), t22234, uint32_t(2)); }); })});
(void)({ const double t22235 = 1.0; set(a2_17651, NM(370), Value(t22235), SITE(14143)); t22235; });
(void)({ const Value t22236 = TX(1320); set(a2_17651, NM(723), t22236, SITE(14144)); t22236; });
Value st6_17652 = ({ const Value t22237 = S44_17649; ({ const Value t22238[] = {TX(1497), Value((num(get(S44_17649, NM(7), SITE(14145))) - 1.0)), add(get(S44_17649, NM(493), SITE(14146)), Value(0.02)), made(SHAPE(279), {TX(489)})}; invoke(t22237, NM(411), SITE(14147), t22238, uint32_t(4)); }); });
{ double i_17653 = 0.0;
for (; (i_17653 < 3.0); (i_17653 = (i_17653 + 1.0))) {
{
Value b_17654 = ({ const Value t22240 = S44_17649; ({ const Value t22241[] = {TX(1131), TX(9)}; invoke(t22240, NM(1129), SITE(14148), t22241, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22242 = S44_17649; ({ const Value t22243[] = {({ const Value t22244 = b_17654; ({ const Value t22245[] = {add(get(S44_17649, NM(7), SITE(14149)), Value(1.2)), get(S44_17649, NM(493), SITE(14150))}; invoke(t22244, NM(1127), SITE(14151), t22245, uint32_t(2)); }); }), ({ const Value t22246 = a2_17651; ({ const Value t22247[] = {({ const Value t22248 = S44_17649; ({ const Value t22249[] = {TX(1320), TX(1464), TX(1465)}; invoke(t22248, NM(1128), SITE(14152), t22249, uint32_t(3)); }); }), Value(7.0)}; invoke(t22246, NM(1131), SITE(14153), t22247, uint32_t(2)); }); })}; invoke(t22242, NM(292), SITE(14154), t22243, uint32_t(2)); }); })});
(void)({ const double t22250 = (-1.0); set(b_17654, NM(370), Value(t22250), SITE(14155)); t22250; });
(void)(co_await Each{({ const Value t22251 = b_17654; ({ const Value t22252[] = {TX(925), Value(1.5)}; invoke(t22251, NM(1131), SITE(14156), t22252, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22253 = b_17654; ({ const Value t22254[] = {TX(117), Value(1.5)}; invoke(t22253, NM(1131), SITE(14157), t22254, uint32_t(2)); }); })});
(void)({ const Value t22255 = S44_17649; ({ const Value t22256[] = {TX(1405), Value((-24.0)), b_17654}; invoke(t22255, NM(1113), SITE(14158), t22256, uint32_t(3)); }); });
(void)({ const Value t22257 = TX(1286); set(b_17654, NM(84), t22257, SITE(14159)); t22257; });
(void)({ const Value t22258 = TX(1500); set(b_17654, NM(512), t22258, SITE(14160)); t22258; });
(void)(co_await Each{({ const Value t22259 = b_17654; ({ const Value t22260[] = {TX(1122), ({ const Value t22261 = S44_17649; ({ const Value t22262[] = {Value(4.0), Value(8.0)}; invoke(t22261, NM(126), SITE(14161), t22262, uint32_t(2)); }); })}; invoke(t22259, NM(1131), SITE(14162), t22260, uint32_t(2)); }); })});
(void)({ const Value t22263 = S44_17649; ({ const Value t22264[] = {({ const Value t22265 = b_17654; ({ const Value t22266[] = {Value(1.0)}; invoke(t22265, NM(143), SITE(14163), t22266, uint32_t(1)); }); })}; invoke(t22263, NM(453), SITE(14164), t22264, uint32_t(1)); }); });
}
} }
(void)({ const double t22267 = 0.0; set(a2_17651, NM(723), Value(t22267), SITE(14165)); t22267; });
(void)(co_await Each{({ const Value t22268 = a2_17651; ({ const Value t22269[] = {TX(1178), Value(3.0)}; invoke(t22268, NM(1131), SITE(14166), t22269, uint32_t(2)); }); })});
(void)({ const Value t22270 = c2_17650; ({ const Value t22271[] = {Value(function(w1479, "", 1, {}, 2))}; invoke(t22270, NM(21), SITE(14167), t22271, uint32_t(1)); }); });
(void)({ const bool t22272 = true; set(st6_17652, NM(1135), Value(t22272), SITE(14168)); t22272; });
(void)(co_await Each{({ const Value t22273 = a2_17651; ({ const Value t22274[] = {Value((-1.0))}; invoke(t22273, NM(143), SITE(14169), t22274, uint32_t(1)); }); })});
co_return undefined;
}
Value w1478(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1478(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 65101
Value w1547(const Call& c) { (void)c;     Value N8_17789 = c[0]; 
return Value(less(get(N8_17789, NM(578), SITE(14719)), Value(9.0), 0));
}
// function 65283
static Sleeper g1560(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17836 = c[0]; 
Value v_17837 = (co_await Each{({ const Value t23588 = S44_17836; ({ const Value t23589[] = {made(SHAPE(318), {TX(1561)})}; invoke(t23588, NM(1137), SITE(14994), t23589, uint32_t(1)); }); })});
if (!truthy(v_17837)) {
co_return undefined;
}
Value a2_17838 = ({ const Value t23590 = v_17837; ({ const Value t23591[] = {TX(1131)}; invoke(t23590, NM(143), SITE(14995), t23591, uint32_t(1)); }); });
(void)({ const Value t23592 = S44_17836; ({ const Value t23593[] = {({ const Value t23594 = a2_17838; ({ const Value t23595[] = {Value(16.0)}; invoke(t23594, NM(636), SITE(14996), t23595, uint32_t(1)); }); })}; invoke(t23592, NM(453), SITE(14997), t23593, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23596 = S44_17836; ({ const Value t23597[] = {Value(9.0)}; invoke(t23596, NM(1069), SITE(14998), t23597, uint32_t(1)); }); })});
Value off3_17839 = ({ const Value t23598 = S44_17836; ({ const Value t23599[] = {TX(1581), v_17837, Value((-12.0))}; invoke(t23598, NM(1144), SITE(14999), t23599, uint32_t(3)); }); }); Value b_17840 = ({ const Value t23600 = S44_17836; ({ const Value t23601[] = {TX(1582), get(v_17837, NM(7), SITE(15000)), Value((num(get(v_17837, NM(493), SITE(15001))) - 0.1)), made(SHAPE(324), {Value(((num(get(v_17837, NM(85), SITE(15002))) / 2.0) - 0.3))})}; invoke(t23600, NM(411), SITE(15003), t23601, uint32_t(4)); }); }); Value n3_17841 = ({ const Value t23602 = S44_17836; ({ const Value t23603[] = {TX(1131), ({ const Value t23604 = S44_17836; ({ const Value t23605[] = {TX(13), TX(9)}; invoke(t23604, NM(1128), SITE(15004), t23605, uint32_t(2)); }); })}; invoke(t23602, NM(1129), SITE(15005), t23603, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23606 = n3_17841; ({ const Value t23607[] = {Value((num(get(v_17837, NM(158), SITE(15006))) - 1.5)), get(v_17837, NM(271), SITE(15007))}; invoke(t23606, NM(1127), SITE(15008), t23607, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23608 = n3_17841; ({ const Value t23609[] = {TX(278), Value(4.0)}; invoke(t23608, NM(1131), SITE(15009), t23609, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23610 = n3_17841; ({ const Value t23611[] = {TX(1237), Value(2.0)}; invoke(t23610, NM(1131), SITE(15010), t23611, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23612 = S44_17836; ({ const Value t23613[] = {Value(function(w1561, "", 0, {a2_17838}, 2)), Value(40.0)}; invoke(t23612, NM(1142), SITE(15011), t23613, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23614 = a2_17838; ({ const Value t23615[] = {add(get(v_17837, NM(7), SITE(15012)), Value(0.6)), get(v_17837, NM(271), SITE(15013)), made(SHAPE(281), {Value(true)})}; invoke(t23614, NM(1127), SITE(15014), t23615, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23616 = a2_17838; ({ const Value t23617[] = {TX(925), Value(1.2), made(SHAPE(272), {Value((-1.0))})}; invoke(t23616, NM(1131), SITE(15015), t23617, uint32_t(3)); }); })});
(void)call(off3_17839, undefined, nullptr, uint32_t(0));
(void)({ const bool t23618 = true; set(b_17840, NM(1135), Value(t23618), SITE(15016)); t23618; });
(void)({ const Value t23619 = S44_17836; ({ const Value t23620[] = {TX(1583), Value((-14.0)), v_17837}; invoke(t23619, NM(1113), SITE(15017), t23620, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23621 = S44_17836; ({ const Value t23622[] = {({ const Value t23623 = a2_17838; ({ const Value t23624[] = {TX(1237), Value(2.0)}; invoke(t23623, NM(1131), SITE(15018), t23624, uint32_t(2)); }); }), ({ const Value t23625 = n3_17841; ({ const Value t23626[] = {TX(1396), Value(2.0)}; invoke(t23625, NM(1131), SITE(15019), t23626, uint32_t(2)); }); })}; invoke(t23621, NM(292), SITE(15020), t23622, uint32_t(2)); }); })});
(void)({ const Value t23627 = S44_17836; ({ const Value t23628[] = {({ const Value t23629 = n3_17841; invoke(t23629, NM(143), SITE(15021), nullptr, uint32_t(0)); })}; invoke(t23627, NM(453), SITE(15022), t23628, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23630 = v_17837; ({ const Value t23631[] = {a2_17838}; invoke(t23630, NM(1138), SITE(15023), t23631, uint32_t(1)); }); })});
(void)({ const Value t23632 = v_17837; invoke(t23632, NM(1139), SITE(15024), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t23633 = S44_17836; ({ const Value t23634[] = {Value(1.4)}; invoke(t23633, NM(1069), SITE(15025), t23634, uint32_t(1)); }); })});
(void)({ const Value t23635 = v_17837; invoke(t23635, NM(1140), SITE(15026), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1560(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1560(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65334
Value w1565(const Call& c) { (void)c;     Value a2_17853 = c[0]; 
return Value(({ const double t23723 = 1.0; set(a2_17853, NM(370), Value(t23723), SITE(15094)); t23723; }));
}
// function 66519
static Sleeper g1702(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18165 = c[0]; 
Value a2_18166 = ({ const Value t26062 = S44_18165; ({ const Value t26063[] = {({ const Value t26064 = S44_18165; ({ const Value t26065[] = {TX(1119), TX(1135), TX(1165), TX(1342)}; invoke(t26064, NM(1128), SITE(16680), t26065, uint32_t(4)); }); }), ({ const Value t26066 = S44_18165; ({ const Value t26067[] = {TX(13), TX(9)}; invoke(t26066, NM(1128), SITE(16681), t26067, uint32_t(2)); }); })}; invoke(t26062, NM(1129), SITE(16682), t26063, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26068 = a2_18166; ({ const Value t26069[] = {get(S44_18165, NM(7), SITE(16683)), get(S44_18165, NM(493), SITE(16684))}; invoke(t26068, NM(1127), SITE(16685), t26069, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26070 = a2_18166; ({ const Value t26071[] = {TX(117), Value(1.6)}; invoke(t26070, NM(1131), SITE(16686), t26071, uint32_t(2)); }); })});
Value b_18167 = ({ const Value t26072 = S44_18165; ({ const Value t26073[] = {TX(1394), get(S44_18165, NM(7), SITE(16687)), add(get(S44_18165, NM(493), SITE(16688)), Value(0.1)), made(SHAPE(279), {({ const Value t26074 = S44_18165; ({ const Value t26075[] = {TX(1665), TX(1666), TX(1667)}; invoke(t26074, NM(1128), SITE(16689), t26075, uint32_t(3)); }); })})}; invoke(t26072, NM(411), SITE(16690), t26073, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t26076 = a2_18166; ({ const Value t26077[] = {TX(1079), Value(3.0)}; invoke(t26076, NM(1131), SITE(16691), t26077, uint32_t(2)); }); })});
Value t0_18168 = get(S44_18165, NM(174), SITE(16692)); Value T6_18169 = ({ const Value t26078 = S44_18165; ({ const Value t26079[] = {Value(35.0), Value(80.0)}; invoke(t26078, NM(126), SITE(16693), t26079, uint32_t(2)); }); });
while (less(Value((num(get(S44_18165, NM(174), SITE(16694))) - num(t0_18168))), T6_18169, 0)) {
{
(void)(co_await Each{({ const Value t26080 = a2_18166; ({ const Value t26081[] = {TX(1668), Value(8.0)}; invoke(t26080, NM(1131), SITE(16695), t26081, uint32_t(2)); }); })});
if (truthy(({ const Value t26082 = S44_18165; ({ const Value t26083[] = {Value(0.6)}; invoke(t26082, NM(124), SITE(16696), t26083, uint32_t(1)); }); }))) {
(void)({ const Value t26084 = S44_18165; ({ const Value t26085[] = {TX(1461), Value((-28.0)), a2_18166}; invoke(t26084, NM(1113), SITE(16697), t26085, uint32_t(3)); }); });
}
}
}
(void)(co_await Each{({ const Value t26086 = a2_18166; ({ const Value t26087[] = {TX(1079), Value(2.0)}; invoke(t26086, NM(1131), SITE(16698), t26087, uint32_t(2)); }); })});
(void)({ const Value t26088 = a2_18166; ({ const Value t26089[] = {TX(1669), Value((-24.0))}; invoke(t26088, NM(1173), SITE(16699), t26089, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26090 = a2_18166; ({ const Value t26091[] = {TX(1178), Value(3.3)}; invoke(t26090, NM(1131), SITE(16700), t26091, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26092 = a2_18166; ({ const Value t26093[] = {TX(117), Value(1.6)}; invoke(t26092, NM(1131), SITE(16701), t26093, uint32_t(2)); }); })});
(void)({ const bool t26094 = true; set(b_18167, NM(1135), Value(t26094), SITE(16702)); t26094; });
(void)(co_await Each{({ const Value t26095 = a2_18166; invoke(t26095, NM(143), SITE(16703), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1702(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1702(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66547
Value w1707(const Call& c) { (void)c;     Value a2_18179 = c[0]; 
return ({ const Value t26132 = a2_18179; ({ const Value t26133[] = {TX(1179), Value(2.0)}; invoke(t26132, NM(1131), SITE(16725), t26133, uint32_t(2)); }); });
}
// function 67182
Value w1774(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18398 = c[0]; 
return ({ const Value t27491 = a2_18398; ({ const Value t27492[] = {Value((-1.0)), G.slow2_2145}; invoke(t27491, NM(143), SITE(17610), t27492, uint32_t(2)); }); });
}
// bound 68752
static Sleeper g1817(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18557 = c[0]; Value a2_18558 = c[1]; Value x_18559 = c[2]; Value t28554 = c[3]; if (t28554.undef()) t28554 = Value(0.34); Value high4_18560 = t28554; 
double d_18561 = (less(x_18559, get(a2_18558, NM(7), SITE(18309)), 1) ? 1.0 : (-1.0));
(void)({ const double t28555 = d_18561; set(a2_18558, NM(370), Value(t28555), SITE(18310)); t28555; });
while ((((num(x_18559) - num(get(a2_18558, NM(7), SITE(18311)))) * d_18561) > 0.05)) {
{
{ double n3_18566 = 0.0;
for (; truthy(({ const bool t28560 = (n3_18566 < 600.0); !t28560 ? Value(t28560) : ({ const Value t28557 = get(S44_18557, NM(1083), SITE(18312)); ({ const Value t28558[] = {({ Value t28559 = get(a2_18558, NM(7), SITE(18313)); add(t28559, Value((d_18561 * Jmin(1.8, (std::fabs((num(x_18559) - num(get(a2_18558, NM(7), SITE(18314))))) + 0.3))))); }), get(a2_18558, NM(493), SITE(18315)), get(a2_18558, NM(7), SITE(18316)), get(a2_18558, NM(493), SITE(18317))}; invoke(t28557, NM(1147), SITE(18318), t28558, uint32_t(4)); }); }); })); (n3_18566 = (n3_18566 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_18562 = 0.0;
Value x02_18563 = get(a2_18558, NM(7), SITE(18319)); double w_18564 = Jmin(1.5, std::fabs((num(x_18559) - num(x02_18563)))); double T6_18565 = (2.0 * std::sqrt(((2.0 * num(high4_18560)) / 1.62)));
(void)({ const Value t28561 = TX(1404); set(a2_18558, NM(361), t28561, SITE(18320)); t28561; });
while ((t_18562 < 1.0)) {
{
(void)(t_18562 = Jmin(1.0, ({ double t28562 = t_18562; (t28562 + (num((co_await Rest{undefined})) / T6_18565)); })));
(void)({ const Value t28563 = add(x02_18563, Value(((d_18561 * w_18564) * t_18562))); set(a2_18558, NM(7), t28563, SITE(18321)); t28563; });
(void)({ const double t28566 = ({ double t28565 = ({ double t28564 = (4.0 * num(high4_18560)); (t28564 * t_18562); }); (t28565 * (1.0 - t_18562)); }); set(a2_18558, NM(145), Value(t28566), SITE(18322)); t28566; });
}
}
(void)({ const double t28567 = 0.0; set(a2_18558, NM(145), Value(t28567), SITE(18323)); t28567; });
(void)({ const Value t28568 = TX(500); set(a2_18558, NM(361), t28568, SITE(18324)); t28568; });
(void)(co_await Each{({ const Value t28569 = S44_18557; ({ const Value t28570[] = {Value(0.16)}; invoke(t28569, NM(1069), SITE(18325), t28570, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1817(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1817(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bodies3 69273
Value f1903(Value L5_18802) { Globals& G = *now_; 
if (truthy(({ const bool t29643 = ({ Value t29642 = get(L5_18802, NM(1182), SITE(19021)); equal(t29642, get(L5_18802, NM(174), SITE(19022))); }); !t29643 ? Value(t29643) : get(L5_18802, NM(1183), SITE(19023)); }))) {
return get(L5_18802, NM(1183), SITE(19024));
}
(void)({ const Value t29644 = get(L5_18802, NM(174), SITE(19025)); set(L5_18802, NM(1182), t29644, SITE(19026)); t29644; });
Value l_18803 = Value(array());
for (Walk t29645(({ const Value t29646 = L5_18802; invoke(t29646, NM(292), SITE(19027), nullptr, uint32_t(0)); })); t29645.next();) { Value a2_18804 = t29645.now();
{
if (truthy(({ const Value t29650 = ({ const Value t29649 = ({ const Value t29648 = ({ const Value t29647 = get(a2_18804, NM(1135), SITE(19028)); truthy(t29647) ? t29647 : get(a2_18804, NM(1158), SITE(19029)); }); truthy(t29648) ? t29648 : get(a2_18804, NM(664), SITE(19030)); }); truthy(t29649) ? t29649 : Value(less(get(a2_18804, NM(145), SITE(19031)), Value(0.3), 1)); }); truthy(t29650) ? t29650 : get(a2_18804, NM(1184), SITE(19032)); }))) {
continue;
}
Value f3_18805 = f1891(a2_18804);
if (truthy(f3_18805)) {
(void)({ const Value t29651 = l_18803; ({ const Value t29652[] = {made(SHAPE(364), {a2_18804, element(f3_18805, 0.0), element(f3_18805, 1.0)})}; invoke(t29651, NM(2), SITE(19033), t29652, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t29656 = get(L5_18802, NM(1062), SITE(19034)); !truthy(t29656) ? t29656 : Value(equal(({ Value t29654; t29654 = ({ const Value t29655 = get(L5_18802, NM(1136), SITE(19035)); if (t29655.none()) goto L29653; get(t29655, NM(83), SITE(19036)); }); L29653: t29654; }), TX(54))); }))) {
(void)({ const Value t29657 = l_18803; ({ const Value t29658[] = {made(SHAPE(364), {made(SHAPE(365), {Value((({ Value t29659 = get(get(L5_18802, NM(1062), SITE(19037)), NM(7), SITE(19038)); (num(t29659) - (num(get(get(L5_18802, NM(1062), SITE(19039)), NM(85), SITE(19040))) * 0.3)); }) + 0.55)), ({ const Value t29660[] = {Value((30.0 - num(get(get(L5_18802, NM(1062), SITE(19041)), NM(493), SITE(19042)))))}; call(G.nozzle_2006, undefined, t29660, uint32_t(1)); }), null}), Value(0.24), Value(0.18)})}; invoke(t29657, NM(2), SITE(19043), t29658, uint32_t(1)); }); });
}
return ({ const Value t29661 = l_18803; set(L5_18802, NM(1183), t29661, SITE(19044)); t29661; });
}
// ahead 69321
Value w1907(const Call& c) { Globals& G = *now_; (void)c;     Value L5_18837 = c[0]; Value a2_18838 = c[1]; Value X_18839 = c[2]; Value Z7_18840 = c[3]; Value step5_18841 = c[4]; Value t29700 = c[5]; if (t29700.undef()) t29700 = Value(object()); const Value t29701 = t29700; needObject(t29701); Value t29702 = get(t29701, NM(162), SITE(19077)); if (t29702.undef()) t29702 = Value(1.0); Value thin4_18842 = t29702; Value t29703 = get(t29701, NM(1073), SITE(19078)); if (t29703.undef()) t29703 = Value(false); Value door5_18843 = t29703; Value t29704 = get(t29701, NM(1189), SITE(19079)); if (t29704.undef()) t29704 = Value(false); Value ghost2_18844 = t29704; 
double dx_18845 = (num(X_18839) - num(get(a2_18838, NM(7), SITE(19080)))); double dz_18846 = (num(Z7_18840) - num(get(a2_18838, NM(493), SITE(19081)))); Value D11_18847 = ({ const Value t29706 = ({ const Value t29705[] = {Value(dx_18845), Value(dz_18846)}; call(G.hypot4_2173, undefined, t29705, uint32_t(2)); }); truthy(t29706) ? t29706 : Value(0.000001); }); double ux_18848 = (dx_18845 / num(D11_18847)); double uz_18849 = (dz_18846 / num(D11_18847)); const Value t29708 = listOf(({ const Value t29707 = f1891(a2_18838); truthy(t29707) ? t29707 : listed({Value(0.2), Value(0.15)}); })); Value w_18850 = element(t29708, 0.0); Value d_18851 = element(t29708, 1.0); Value near15_18852 = Value(array()); bool rest5_18853 = equal(({ Value t29710; t29710 = ({ const Value t29711 = get(L5_18837, NM(1136), SITE(19082)); if (t29711.none()) goto L29709; get(t29711, NM(83), SITE(19083)); }); L29709: t29710; }), TX(55));
if (!truthy(ghost2_18844)) {
for (Walk t29712(f1903(L5_18837)); t29712.next();) { Value b_18863 = t29712.now();
{
Value o_18864 = get(b_18863, NM(60), SITE(19084));
if (truthy(({ const bool t29716 = equal(o_18864, a2_18838); t29716 ? Value(t29716) : ({ const Value t29715 = ({ const Value t29714 = get(o_18864, NM(1163), SITE(19085)); !truthy(t29714) ? t29714 : Value(({ Value t29713 = get(o_18864, NM(1163), SITE(19086)); equal(t29713, get(a2_18838, NM(1163), SITE(19087))); })); }); !truthy(t29715) ? t29715 : Value(!truthy(get(a2_18838, NM(1132), SITE(19088)))); }); }))) {
continue;
}
Value mine7_18865 = ({ const Value t29717[] = {a2_18838, o_18864}; call(G.own5_2182, undefined, t29717, uint32_t(2)); });
if (truthy(({ const Value t29729 = ({ const Value t29726 = ({ const Value t29724 = ({ const Value t29722 = ({ const Value t29718 = mine7_18865; !truthy(t29718) ? t29718 : get(o_18864, NM(1143), SITE(19089)); }); !truthy(t29722) ? t29722 : ({ const Value t29721 = ({ const Value t29719 = G.WHEELS2_2178; ({ const Value t29720[] = {get(o_18864, NM(1143), SITE(19090))}; invoke(t29719, NM(84), SITE(19091), t29720, uint32_t(1)); }); }); truthy(t29721) ? t29721 : get(o_18864, NM(1177), SITE(19092)); }); }); truthy(t29724) ? t29724 : Value((({ Value t29723 = get(o_18864, NM(7), SITE(19093)); (num(t29723) - num(get(a2_18838, NM(7), SITE(19094)))); }) > 3.0)); }); truthy(t29726) ? t29726 : Value((({ Value t29725 = get(a2_18838, NM(7), SITE(19095)); (num(t29725) - num(get(o_18864, NM(7), SITE(19096)))); }) > 3.0)); }); truthy(t29729) ? t29729 : Value(less(({ const Value t29727[] = {Value(({ Value t29728 = get(o_18864, NM(493), SITE(19097)); (num(t29728) - num(get(a2_18838, NM(493), SITE(19098)))); }))}; call(G.abs7_2170, undefined, t29727, uint32_t(1)); }), Value(2.2), 1)); }))) {
continue;
}
double W9_18866 = (num(({ Value t29730 = add(w_18850, get(b_18863, NM(4), SITE(19099))); add(t29730, Value((truthy(mine7_18865) ? 0.02 : G.AIR5_2181))); })) * num(thin4_18842)); double G22_18867 = (num(({ Value t29731 = add(d_18851, get(b_18863, NM(550), SITE(19100))); add(t29731, Value((truthy(mine7_18865) ? 0.03 : G.AIR5_2181))); })) * num(thin4_18842));
if (truthy(({ const Value t29732 = mine7_18865; !truthy(t29732) ? t29732 : Value(!truthy(get(o_18864, NM(1143), SITE(19101)))); }))) {
{
(void)(W9_18866 = (W9_18866 * 0.86));
(void)(G22_18867 = (G22_18867 * 0.86));
}
}
Value goal_18868 = ({ const Value t29733[] = {X_18839, Z7_18840, b_18863, get(o_18864, NM(7), SITE(19102)), get(o_18864, NM(493), SITE(19103)), Value(W9_18866), Value(G22_18867)}; call(G.deep_2183, undefined, t29733, uint32_t(7)); });
if (less(goal_18868, Value(1.05), 0)) {
{
double k_18871 = std::sqrt((num(goal_18868) / 1.08));
if ((k_18871 < 0.25)) {
continue;
}
(void)(W9_18866 = (W9_18866 * k_18871));
(void)(G22_18867 = (G22_18867 * k_18871));
}
}
Value now4_18869 = ({ const Value t29734[] = {get(a2_18838, NM(7), SITE(19104)), get(a2_18838, NM(493), SITE(19105)), b_18863, get(o_18864, NM(7), SITE(19106)), get(o_18864, NM(493), SITE(19107)), Value(W9_18866), Value(G22_18867)}; call(G.deep_2183, undefined, t29734, uint32_t(7)); });
Value v2_18870 = (truthy(({ const bool t29736 = ({ Value t29735 = get(o_18864, NM(496), SITE(19109)); equal(t29735, ({ 0.0; undefined; })); }); t29736 ? Value(t29736) : get(o_18864, NM(1143), SITE(19110)); })) ? null : get(o_18864, NM(1190), SITE(19108)));
(void)({ const Value t29737 = near15_18852; ({ const Value t29738[] = {listed({get(o_18864, NM(7), SITE(19111)), get(o_18864, NM(493), SITE(19112)), Value(W9_18866), Value(G22_18867), now4_18869, v2_18870})}; invoke(t29737, NM(2), SITE(19113), t29738, uint32_t(1)); }); });
}
}
}
for (Walk t29739(({ const Value t29740 = L5_18837; invoke(t29740, NM(1187), SITE(19114), nullptr, uint32_t(0)); })); t29739.next();) { Value s2_18872 = t29739.now();
{
if ((({ Value t29743 = ({ const Value t29741[] = {Value(({ Value t29742 = get(s2_18872, NM(7), SITE(19115)); (num(t29742) - num(get(a2_18838, NM(7), SITE(19116)))); }))}; call(G.abs7_2170, undefined, t29741, uint32_t(1)); }); less(t29743, add(Value(3.0), get(s2_18872, NM(4), SITE(19117))), 1); }) || ({ Value t29746 = ({ const Value t29744[] = {Value(({ Value t29745 = get(s2_18872, NM(493), SITE(19118)); (num(t29745) - num(get(a2_18838, NM(493), SITE(19119)))); }))}; call(G.abs7_2170, undefined, t29744, uint32_t(1)); }); less(t29746, add(Value(2.5), get(s2_18872, NM(550), SITE(19120))), 1); }))) {
continue;
}
Value W9_18873 = ({ Value t29747 = get(s2_18872, NM(4), SITE(19121)); add(t29747, Value(((num(w_18850) * 0.85) * num(thin4_18842)))); }); Value G22_18874 = ({ Value t29748 = get(s2_18872, NM(550), SITE(19122)); add(t29748, Value(((num(d_18851) * 0.85) * num(thin4_18842)))); });
if (truthy(({ const bool t29749 = equal(get(s2_18872, NM(91), SITE(19123)), TX(1107)); t29749 ? Value(t29749) : door5_18843; }))) {
{
if (truthy(door5_18843)) {
continue;
}
}
}
if ((less(({ const Value t29750[] = {Value((num(X_18839) - num(get(s2_18872, NM(7), SITE(19124)))))}; call(G.abs7_2170, undefined, t29750, uint32_t(1)); }), W9_18873, 0) && less(({ const Value t29751[] = {Value((num(Z7_18840) - num(get(s2_18872, NM(493), SITE(19125)))))}; call(G.abs7_2170, undefined, t29751, uint32_t(1)); }), G22_18874, 0))) {
{
if (!equal(get(s2_18872, NM(91), SITE(19126)), TX(1107))) {
continue;
}
}
}
(void)({ const Value t29752 = near15_18852; ({ const Value t29753[] = {listed({get(s2_18872, NM(7), SITE(19127)), get(s2_18872, NM(493), SITE(19128)), W9_18873, G22_18874, Value(0.0), null, Value(((less(({ const Value t29754[] = {Value(({ Value t29755 = get(a2_18838, NM(7), SITE(19129)); (num(t29755) - num(get(s2_18872, NM(7), SITE(19130)))); }))}; call(G.abs7_2170, undefined, t29754, uint32_t(1)); }), W9_18873, 0) && less(({ const Value t29756[] = {Value(({ Value t29757 = get(a2_18838, NM(493), SITE(19131)); (num(t29757) - num(get(s2_18872, NM(493), SITE(19132)))); }))}; call(G.abs7_2170, undefined, t29756, uint32_t(1)); }), G22_18874, 0)) ? 2.0 : 1.0))})}; invoke(t29752, NM(2), SITE(19133), t29753, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(near15_18852, SITE(19134)))) {
{
(void)({ const double t29758 = 0.0; set(a2_18838, NM(271), Value(t29758), SITE(19135)); t29758; });
return listed({Value(ux_18848), Value(uz_18849), Value(0.0)});
}
}

Value v_18855 = ({ const Value t29759 = get(step5_18841, NM(296), SITE(19136)); truthy(t29759) ? t29759 : Value(1.2); }); double lo_18856 = (rest5_18853 ? 9.6 : 9.7); Value hi_18857 = ({ const Value t29760[] = {Value((rest5_18853 ? 28.0 : 24.32)), get(a2_18838, NM(493), SITE(19137)), Z7_18840}; call(G.max8_2172, undefined, t29760, uint32_t(3)); }); Value last4_18858 = ({ const Value t29761 = get(a2_18838, NM(271), SITE(19138)); truthy(t29761) ? t29761 : Value(0.0); }); Value order3_18859 = (truthy(last4_18858) ? ({ Arr* t29762 = array(3); t29762->push(Value(0.0)); spread(t29762, ({ const Value t29763 = G.TRY_2186; ({ const Value t29764[] = {Value(function(w1909, "", 1, {last4_18858}, 2))}; invoke(t29763, NM(70), SITE(19139), t29764, uint32_t(1)); }); })); spread(t29762, ({ const Value t29765 = G.TRY_2186; ({ const Value t29766[] = {Value(function(w1910, "", 1, {last4_18858}, 2))}; invoke(t29765, NM(70), SITE(19140), t29766, uint32_t(1)); }); })); Value{t29762}; }) : G.TRY_2186);
Value R6_18861 = ({ const bool t29770 = (!rest5_18853 && !truthy(door5_18843)); !t29770 ? Value(t29770) : ({ Value t29768; t29768 = ({ const Value t29769 = get(L5_18837, NM(1136), SITE(19141)); if (t29769.none()) goto L29767; get(t29769, NM(673), SITE(19142)); }); L29767: t29768; }); });
for (Walk t29771(order3_18859); t29771.next();) { Value q2_18890 = t29771.now();
{
Value c2_18891 = ({ const Value t29772[] = {q2_18890}; call(G.cos7_2175, undefined, t29772, uint32_t(1)); }); double s2_18892 = (-num(({ const Value t29773[] = {q2_18890}; call(G.sin8_2174, undefined, t29773, uint32_t(1)); }))); double vx_18893 = ((ux_18848 * num(c2_18891)) - (uz_18849 * s2_18892)); double vz_18894 = ((ux_18848 * s2_18892) + (uz_18849 * num(c2_18891)));
bool ok2_18895 = true;
for (Walk t29774(G.FAR4_2187); t29774.next();) { Value f3_18896 = t29774.now();
{
Value r4_18897 = ({ const Value t29775[] = {f3_18896, D11_18847}; call(G.min8_2171, undefined, t29775, uint32_t(2)); });
if (truthy(({ const Value t29776 = q2_18890; !truthy(t29776) ? t29776 : Value(less(f3_18896, Value(0.8), 1)); }))) {
break;
}
Value px3_18898 = ({ Value t29777 = get(a2_18838, NM(7), SITE(19143)); add(t29777, Value((vx_18893 * num(r4_18897)))); }); Value pz_18899 = ({ Value t29778 = get(a2_18838, NM(493), SITE(19144)); add(t29778, Value((vz_18894 * num(r4_18897)))); });
if (truthy(({ const Value t29781 = ({ const Value t29780 = f1912(px3_18898, pz_18899, R6_18861, L5_18837); !truthy(t29780) ? t29780 : Value(!truthy(({ Value t29779 = get(a2_18838, NM(7), SITE(19145)); f1912(t29779, get(a2_18838, NM(493), SITE(19146)), R6_18861, L5_18837); }))); }); !truthy(t29781) ? t29781 : Value(!truthy(f1912(X_18839, Z7_18840, R6_18861, L5_18837))); }))) {
{
(void)(ok2_18895 = false);
break;
}
}
if ((((less(pz_18899, Value(lo_18856), 0) && less(pz_18899, get(a2_18838, NM(493), SITE(19147)), 0)) || (less(pz_18899, hi_18857, 1) && less(pz_18899, get(a2_18838, NM(493), SITE(19148)), 1))) || !f1908(px3_18898, pz_18899, (num(r4_18897) / num(v_18855)), near15_18852, a2_18838))) {
{
(void)(ok2_18895 = false);
break;
}
}
if (truthy(({ const Value t29785 = ({ const Value t29784 = ({ const bool t29782 = !truthy(q2_18890); !t29782 ? Value(t29782) : f1911(px3_18898, pz_18899, L5_18837, w_18850, d_18851); }); !truthy(t29784) ? t29784 : Value(!truthy(({ Value t29783 = get(a2_18838, NM(7), SITE(19149)); f1911(t29783, get(a2_18838, NM(493), SITE(19150)), L5_18837, w_18850, d_18851); }))); }); !truthy(t29785) ? t29785 : Value(!truthy(f1911(X_18839, Z7_18840, L5_18837, w_18850, d_18851))); }))) {
{
(void)(ok2_18895 = false);
break;
}
}
if (truthy(({ const Value t29795 = q2_18890; !truthy(t29795) ? t29795 : ({ const Value t29794 = ({ const Value t29790 = ({ const Value t29786 = L5_18837; ({ const Value t29787[] = {px3_18898, pz_18899, get(a2_18838, NM(7), SITE(19151)), get(a2_18838, NM(493), SITE(19152))}; invoke(t29786, NM(1147), SITE(19153), t29787, uint32_t(4)); }); }); truthy(t29790) ? t29790 : ({ const Value t29788 = L5_18837; ({ const Value t29789[] = {px3_18898, pz_18899}; invoke(t29788, NM(1188), SITE(19154), t29789, uint32_t(2)); }); }); }); truthy(t29794) ? t29794 : ({ const Value t29793 = ({ const Value t29791[] = {L5_18837, px3_18898, pz_18899}; call(G.ours_2185, undefined, t29791, uint32_t(3)); }); !truthy(t29793) ? t29793 : Value(!truthy(({ const Value t29792[] = {L5_18837, get(a2_18838, NM(7), SITE(19155)), get(a2_18838, NM(493), SITE(19156))}; call(G.ours_2185, undefined, t29792, uint32_t(3)); }))); }); }); }))) {
{
(void)(ok2_18895 = false);
break;
}
}
if (equal(r4_18897, D11_18847)) {
break;
}
}
}
if (ok2_18895) {
{
(void)({ const Value t29799 = (truthy(q2_18890) ? Value(Jsign(num(q2_18890))) : (truthy(({ const Value t29798 = last4_18858; !truthy(t29798) ? t29798 : ({ const Value t29796 = near15_18852; ({ const Value t29797[] = {Value(function(w1913, "", 1, {a2_18838}, 2))}; invoke(t29796, NM(73), SITE(19157), t29797, uint32_t(1)); }); }); })) ? last4_18858 : Value(0.0))); set(a2_18838, NM(271), t29799, SITE(19158)); t29799; });
return listed({Value(vx_18893), Value(vz_18894), q2_18890});
}
}
}
}
return null;
}
// engine 77801
Value f2035(Value p_20365, Value place9_20366, Value s2_20367) { Globals& G = *now_; if (missing(s2_20367)) s2_20367 = Value(object()); 
Value i_20368 = ({ const Value t32702[] = {place9_20366}; call(G.engineOf_128, undefined, t32702, uint32_t(1)); });
const Value t32704 = listOf(({ const Value t32703 = element(G.ENGINES_2421, i_20368); truthy(t32703) ? t32703 : listed({Value(4.0), TX(1825)}); })); Value n3_20369 = element(t32704, 0.0); Value kind3_20370 = element(t32704, 1.0); Value across4_20371 = element(t32704, 2.0); Value blower2_20372 = element(t32704, 3.0); const Value t32706 = listOf(({ const Value t32705[] = {i_20368}; call(G.engineSize_2425, undefined, t32705, uint32_t(1)); })); Value W9_20373 = element(t32706, 0.0); Value H7_20374 = element(t32706, 1.0); Value bank7_20375 = ((equal(kind3_20370, TX(1826)) || equal(kind3_20370, TX(1827))) ? Value((num(n3_20369) / 2.0)) : n3_20369); Value C7_20376 = (truthy(get(s2_20367, NM(1389), SITE(21162))) ? TX(1828) : ({ Value t32707 = listed({TX(1829), TX(1830), TX(1831)}); element(t32707, Jmod(num(i_20368), 3.0)); })); Value cover3_20377 = ({ const Value t32709 = get(s2_20367, NM(1063), SITE(21163)); truthy(t32709) ? t32709 : ({ Value t32708 = listed({TX(1832), TX(1833), TX(1834), TX(1835), TX(1833)}); element(t32708, Jmod(num(i_20368), 5.0)); }); }); double a2_20378 = ((-num(W9_20373)) / 2.0); double b_20379 = (num(W9_20373) / 2.0); Value G22_20380 = ({ const Value t32710 = p_20365; ({ const Value t32711[] = {Value(0.0), Value(0.0), Value(0.0), H7_20374, listed({Value(0.0), TX(689)}), listed({Value(0.5), C7_20376}), listed({Value(1.0), TX(1836)})}; invoke(t32710, NM(127), SITE(21164), t32711, uint32_t(7)); }); });
if (!equal(get(s2_20367, NM(239), SITE(21165)), Value(0.0))) {
(void)({ const Value t32712 = p_20365; ({ const Value t32713[] = {Value(0.0), Value((num(W9_20373) * 0.62)), Value(0.5)}; invoke(t32712, NM(239), SITE(21166), t32713, uint32_t(3)); }); });
}
if (equal(kind3_20370, TX(17))) {
{
(void)({ const Value t32714 = p_20365; ({ const Value t32715[] = {Value(0.0), Value((num(H7_20374) / 2.0)), Value(0.2), G22_20380}; invoke(t32714, NM(171), SITE(21167), t32715, uint32_t(4)); }); });
{ double q2_20381 = 0.0;
for (; (q2_20381 < 9.0); (q2_20381 = (q2_20381 + 1.0))) {
(void)({ const Value t32717 = p_20365; ({ const Value t32718[] = {Value(0.0), Value((num(H7_20374) / 2.0)), Value(function(w2036, "", 1, {C7_20376}, 2)), Value((({ double t32719 = q2_20381; (t32719 * G.TAU29_2397); }) / 9.0))}; invoke(t32717, NM(664), SITE(21168), t32718, uint32_t(4)); }); });
} }
return undefined;
}
}
if (truthy(({ const Value t32720 = across4_20371; !truthy(t32720) ? t32720 : Value(equal(kind3_20370, TX(1825))); }))) {
{
(void)({ const Value t32721 = p_20365; ({ const Value t32722[] = {listed({listed({Value((-0.17)), Value(0.0)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.2), Value(0.1)}), listed({Value((-0.2)), Value(0.1)})}), TX(1833)}; invoke(t32721, NM(124), SITE(21169), t32722, uint32_t(2)); }); });
(void)({ const Value t32723 = p_20365; ({ const Value t32724[] = {listed({listed({Value((-0.2)), Value(0.1)}), listed({Value(0.2), Value(0.1)}), listed({Value(0.18), Value(0.4)}), listed({Value((-0.18)), Value(0.4)})}), G22_20380}; invoke(t32723, NM(124), SITE(21170), t32724, uint32_t(2)); }); });
(void)({ const Value t32725 = p_20365; ({ const Value t32726[] = {listed({listed({Value((-0.18)), Value(0.4)}), listed({Value(0.18), Value(0.4)}), listed({Value(0.16), Value(0.53)}), listed({Value((-0.16)), Value(0.53)})}), TX(1837)}; invoke(t32725, NM(124), SITE(21171), t32726, uint32_t(2)); }); });
(void)({ const Value t32727 = p_20365; ({ const Value t32728[] = {Value((-0.15)), Value(0.53), Value(0.3), Value(0.075), cover3_20377, Value(1.0), Value(0.025)}; invoke(t32727, NM(61), SITE(21172), t32728, uint32_t(7)); }); });
(void)({ const Value t32729 = p_20365; ({ const Value t32730[] = {Value((-0.02)), Value(0.605), Value(0.022), G.BLACK6_2411}; invoke(t32729, NM(171), SITE(21173), t32730, uint32_t(4)); }); });
(void)({ const Value t32731 = p_20365; ({ const Value t32732[] = {TX(1838), TX(1839)}; invoke(t32731, NM(550), SITE(21174), t32732, uint32_t(2)); }); });
for (Walk t32733(listed({listed({Value(0.0), Value(0.13), Value(0.07)}), listed({Value((-0.12)), Value(0.24), Value(0.035)}), listed({Value(0.13), Value(0.27), Value(0.045)}), listed({Value(0.0), Value(0.44), Value(0.05)})})); t32733.next();) { const Value t32734 = listOf(t32733.now()); Value u_20384 = element(t32734, 0.0); Value v_20385 = element(t32734, 1.0); Value r4_20386 = element(t32734, 2.0);
{
(void)({ const Value t32735 = p_20365; ({ const Value t32736[] = {u_20384, v_20385, r4_20386, TX(1840)}; invoke(t32735, NM(171), SITE(21175), t32736, uint32_t(4)); }); });
(void)({ const Value t32737 = p_20365; ({ const Value t32738[] = {u_20384, v_20385, Value((num(r4_20386) * 0.35)), G.BLACK6_2411, Value(0.0)}; invoke(t32737, NM(171), SITE(21176), t32738, uint32_t(5)); }); });
}
}
(void)({ const Value t32739 = get(p_20365, NM(7), SITE(21177)); invoke(t32739, NM(119), SITE(21178), nullptr, uint32_t(0)); });
(void)({ const Value t32740 = get(p_20365, NM(7), SITE(21179)); ({ const Value t32741[] = {Value((-0.07)), Value(0.12)}; invoke(t32740, NM(326), SITE(21180), t32741, uint32_t(2)); }); });
(void)({ const Value t32742 = get(p_20365, NM(7), SITE(21181)); ({ const Value t32743[] = {Value((-0.155)), Value(0.25)}; invoke(t32742, NM(276), SITE(21182), t32743, uint32_t(2)); }); });
(void)({ const Value t32744 = get(p_20365, NM(7), SITE(21183)); ({ const Value t32745[] = {Value(0.05), Value(0.32)}; invoke(t32744, NM(276), SITE(21184), t32745, uint32_t(2)); }); });
(void)({ const Value t32746 = get(p_20365, NM(7), SITE(21185)); ({ const Value t32747[] = {Value(0.175), Value(0.29)}; invoke(t32746, NM(276), SITE(21186), t32747, uint32_t(2)); }); });
(void)({ const Value t32748 = get(p_20365, NM(7), SITE(21187)); ({ const Value t32749[] = {Value(0.07), Value(0.12)}; invoke(t32748, NM(276), SITE(21188), t32749, uint32_t(2)); }); });
(void)({ const Value t32750 = p_20365; ({ const Value t32751[] = {TX(1841), Value(0.012)}; invoke(t32750, NM(190), SITE(21189), t32751, uint32_t(2)); }); });
(void)({ const Value t32752 = p_20365; ({ const Value t32753[] = {TX(1842), (truthy(get(s2_20367, NM(1390), SITE(21190))) ? TX(1843) : G.RUST_2407)}; invoke(t32752, NM(550), SITE(21191), t32753, uint32_t(2)); }); });
(void)({ const Value t32754 = p_20365; ({ const Value t32755[] = {TX(1844), TX(1836)}; invoke(t32754, NM(550), SITE(21192), t32755, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t32756 = p_20365; ({ const Value t32757[] = {listed({listed({Value((a2_20378 + 0.1)), Value(0.0)}), listed({Value((b_20379 - 0.08)), Value(0.0)}), listed({Value((b_20379 - 0.03)), Value(0.1)}), listed({Value((a2_20378 + 0.03)), Value(0.1)})}), TX(1833)}; invoke(t32756, NM(124), SITE(21193), t32757, uint32_t(2)); }); });
if (equal(kind3_20370, TX(1845))) {
{
{ double q2_20387 = 0.0;
for (; less(Value(q2_20387), n3_20369, 0); (q2_20387 = (q2_20387 + 1.0))) {
{
double X_20388 = ((a2_20378 + 0.07) + (({ double t32759 = q2_20387; (t32759 * (num(W9_20373) - 0.14)); }) / num(n3_20369)));
(void)({ const Value t32760 = p_20365; ({ const Value t32761[] = {Value(X_20388), Value(0.1), Value((((num(W9_20373) - 0.14) / num(n3_20369)) - 0.012)), Value(0.32), G22_20380, Value(1.0), Value(0.04)}; invoke(t32760, NM(61), SITE(21194), t32761, uint32_t(7)); }); });
(void)({ const Value t32762 = p_20365; ({ const Value t32763[] = {Value((X_20388 + (((num(W9_20373) - 0.14) / num(n3_20369)) / 2.0))), Value(0.26), Value(0.035), TX(1846)}; invoke(t32762, NM(171), SITE(21195), t32763, uint32_t(4)); }); });
}
} }
(void)({ const Value t32764 = p_20365; ({ const Value t32765[] = {Value(a2_20378), Value(0.13), Value(0.07), Value(0.26), C7_20376}; invoke(t32764, NM(61), SITE(21196), t32765, uint32_t(5)); }); });
(void)({ const Value t32766 = p_20365; ({ const Value t32767[] = {Value((a2_20378 + 0.06)), Value(0.42), Value((num(W9_20373) - 0.16)), Value(0.04), TX(1836)}; invoke(t32766, NM(61), SITE(21197), t32767, uint32_t(5)); }); });
}
} else {
if (equal(kind3_20370, TX(1827))) {
{
(void)({ const Value t32768 = p_20365; ({ const Value t32769[] = {Value(a2_20378), Value(0.1), W9_20373, Value(0.13), G22_20380, Value(1.0), Value(0.02)}; invoke(t32768, NM(61), SITE(21198), t32769, uint32_t(7)); }); });
{ double q2_20389 = 0.0;
for (; less(Value(q2_20389), bank7_20375, 0); (q2_20389 = (q2_20389 + 1.0))) {
(void)({ const Value t32771 = p_20365; ({ const Value t32772[] = {Value(((a2_20378 + 0.03) + (({ double t32773 = q2_20389; (t32773 * (num(W9_20373) - 0.06)); }) / num(bank7_20375)))), Value(0.12), Value((((num(W9_20373) - 0.06) / num(bank7_20375)) - 0.02)), Value(0.09), cover3_20377, Value(1.0), Value(0.015)}; invoke(t32771, NM(61), SITE(21199), t32772, uint32_t(7)); }); });
} }
(void)({ const Value t32774 = p_20365; ({ const Value t32775[] = {Value((a2_20378 + 0.02)), Value(0.23), Value((num(W9_20373) - 0.06)), Value(0.06), TX(1840)}; invoke(t32774, NM(61), SITE(21200), t32775, uint32_t(5)); }); });
(void)({ const Value t32776 = p_20365; ({ const Value t32777[] = {glue({TX(89), Value((a2_20378 + 0.05)), TX(1847), Value((b_20379 - 0.07)), TX(1848)}), TX(1836)}; invoke(t32776, NM(550), SITE(21201), t32777, uint32_t(2)); }); });
if (((equal(n3_20369, Value(6.0)) || equal(i_20368, Value(22.0))) || equal(i_20368, Value(30.0)))) {
{
(void)({ const Value t32778 = p_20365; ({ const Value t32779[] = {Value((b_20379 - 0.06)), Value(0.32), Value(0.1), TX(1835)}; invoke(t32778, NM(171), SITE(21202), t32779, uint32_t(4)); }); });
{ double e_20390 = 0.0;
for (; (e_20390 < 7.0); (e_20390 = (e_20390 + 1.0))) {
(void)({ const Value t32781 = p_20365; ({ const Value t32782[] = {listed({listed({Value((b_20379 - 0.06)), Value(0.32)}), listed({Value(((b_20379 - 0.06) + (std::cos((({ double t32783 = e_20390; (t32783 * G.TAU29_2397); }) / 7.0)) * 0.09))), Value((0.32 + (std::sin((({ double t32784 = e_20390; (t32784 * G.TAU29_2397); }) / 7.0)) * 0.09)))})}), G.BLACK6_2411, Value(0.01)}; invoke(t32781, NM(117), SITE(21203), t32782, uint32_t(3)); }); });
} }
}
}
}
} else {
if (equal(kind3_20370, TX(1826))) {
{
(void)({ const Value t32785 = p_20365; ({ const Value t32786[] = {Value((a2_20378 + 0.02)), Value(0.1), Value((num(W9_20373) - 0.05)), Value(0.17), G22_20380}; invoke(t32785, NM(61), SITE(21204), t32786, uint32_t(5)); }); });
(void)({ const Value t32787 = p_20365; ({ const Value t32788[] = {listed({listed({Value((a2_20378 + 0.03)), Value(0.27)}), listed({Value((b_20379 - 0.05)), Value(0.27)}), listed({Value((b_20379 - 0.03)), Value(0.42)}), listed({Value((a2_20378 + 0.02)), Value(0.42)})}), C7_20376}; invoke(t32787, NM(124), SITE(21205), t32788, uint32_t(2)); }); });
{ double q2_20391 = 0.0;
for (; less(Value(q2_20391), bank7_20375, 0); (q2_20391 = (q2_20391 + 1.0))) {
{
double X_20392 = ((a2_20378 + 0.07) + (({ double t32790 = q2_20391; (t32790 * (num(W9_20373) - 0.15)); }) / num(bank7_20375)));
(void)({ const Value t32791 = p_20365; ({ const Value t32792[] = {glue({TX(89), Value(X_20392), TX(1849), Value((X_20392 + 0.02)), TX(1850), Value((X_20392 + 0.05)), TX(1851)}), Value(0.0), G.RUST_2407, Value(0.035)}; invoke(t32791, NM(550), SITE(21206), t32792, uint32_t(4)); }); });
}
} }
(void)({ const Value t32793 = p_20365; ({ const Value t32794[] = {Value((a2_20378 + 0.02)), Value(0.42), Value((num(W9_20373) - 0.07)), Value(0.065), cover3_20377, Value(1.0), Value(0.02)}; invoke(t32793, NM(61), SITE(21207), t32794, uint32_t(7)); }); });
(void)({ const Value t32795 = p_20365; ({ const Value t32796[] = {listed({listed({Value((a2_20378 + 0.06)), Value(0.465)}), listed({Value((b_20379 - 0.09)), Value(0.465)})}), TX(1852), Value(0.01)}; invoke(t32795, NM(117), SITE(21208), t32796, uint32_t(3)); }); });
if (less(n3_20369, Value(8.0), 1)) {
{
{ double q2_20393 = 0.0;
for (; less(Value(q2_20393), bank7_20375, 0); (q2_20393 = (q2_20393 + 1.0))) {
(void)({ const Value t32798 = p_20365; ({ const Value t32799[] = {glue({TX(89), Value(((a2_20378 + 0.06) + (({ double t32800 = q2_20393; (t32800 * (num(W9_20373) - 0.16)); }) / num(bank7_20375)))), TX(1853), Value(((a2_20378 + 0.06) + (({ double t32801 = q2_20393; (t32801 * (num(W9_20373) - 0.16)); }) / num(bank7_20375)))), TX(1854), Value(((a2_20378 + 0.1) + (({ double t32802 = q2_20393; (t32802 * (num(W9_20373) - 0.16)); }) / num(bank7_20375)))), TX(1855)}), Value(0.0), TX(1835), Value(0.035)}; invoke(t32798, NM(550), SITE(21209), t32799, uint32_t(4)); }); });
} }
}
} else {
{
(void)({ const Value t32803 = p_20365; ({ const Value t32804[] = {Value((a2_20378 + 0.1)), Value(0.485), Value((num(W9_20373) - 0.24)), Value(0.035), TX(1836)}; invoke(t32803, NM(61), SITE(21210), t32804, uint32_t(5)); }); });
(void)({ const Value t32805 = p_20365; ({ const Value t32806[] = {Value((a2_20378 + (num(W9_20373) * 0.47))), Value(0.545), Value(0.15), Value(0.03), (equal(i_20368, Value(0.0)) ? TX(1833) : TX(1835))}; invoke(t32805, NM(549), SITE(21211), t32806, uint32_t(5)); }); });
}
}
if (truthy(blower2_20372)) {
{
(void)({ const Value t32807 = p_20365; ({ const Value t32808[] = {Value((a2_20378 + 0.05)), Value(0.5), Value((num(W9_20373) - 0.18)), Value(0.17), TX(1835), Value(1.0), Value(0.02)}; invoke(t32807, NM(61), SITE(21212), t32808, uint32_t(7)); }); });
{ double e_20394 = 0.0;
for (; (e_20394 < 6.0); (e_20394 = (e_20394 + 1.0))) {
(void)({ const Value t32810 = p_20365; ({ const Value t32811[] = {listed({listed({Value(((a2_20378 + 0.08) + (e_20394 * 0.06))), Value(0.51)}), listed({Value(((a2_20378 + 0.08) + (e_20394 * 0.06))), Value(0.66)})}), TX(1830), Value(0.008)}; invoke(t32810, NM(117), SITE(21213), t32811, uint32_t(3)); }); });
} }
(void)({ const Value t32812 = p_20365; ({ const Value t32813[] = {Value((a2_20378 + 0.1)), Value(0.67), Value(0.2), Value(0.07), G.RED8_2412}; invoke(t32812, NM(61), SITE(21214), t32813, uint32_t(5)); }); });
}
}
}
} else {
{
(void)({ const Value t32814 = p_20365; ({ const Value t32815[] = {Value((a2_20378 + 0.02)), Value(0.1), Value((num(W9_20373) - 0.05)), Value(0.28), G22_20380}; invoke(t32814, NM(61), SITE(21215), t32815, uint32_t(5)); }); });
{ double q2_20395 = 0.0;
for (; (q2_20395 < Jmax(1.0, num(bank7_20375))); (q2_20395 = (q2_20395 + 1.0))) {
{
double X_20396 = ((a2_20378 + 0.05) + (({ double t32817 = q2_20395; (t32817 * (num(W9_20373) - 0.12)); }) / num(bank7_20375)));
(void)({ const Value t32818 = p_20365; ({ const Value t32819[] = {glue({TX(89), Value((X_20396 + 0.02)), TX(1856), Value((X_20396 + 0.03)), TX(1857), Value(((X_20396 + 0.05) + (less(bank7_20375, Value(2.0), 1) ? 0.03 : 0.0))), TX(1858)}), Value(0.0), (truthy(get(s2_20367, NM(1390), SITE(21216))) ? TX(1843) : G.RUST_2407), Value(0.035)}; invoke(t32818, NM(550), SITE(21217), t32819, uint32_t(4)); }); });
}
} }
(void)({ const Value t32820 = p_20365; ({ const Value t32821[] = {Value((a2_20378 + 0.02)), Value(0.38), Value((num(W9_20373) - 0.05)), Value(0.11), TX(1837)}; invoke(t32820, NM(61), SITE(21218), t32821, uint32_t(5)); }); });
(void)({ const Value t32822 = p_20365; ({ const Value t32823[] = {Value((a2_20378 + 0.03)), Value(0.49), Value((num(W9_20373) - 0.08)), Value(0.075), cover3_20377, Value(1.0), Value(0.025)}; invoke(t32822, NM(61), SITE(21219), t32823, uint32_t(7)); }); });
(void)({ const Value t32824 = p_20365; ({ const Value t32825[] = {listed({listed({Value((a2_20378 + 0.08)), Value(0.545)}), listed({Value((b_20379 - 0.12)), Value(0.545)})}), TX(1852), Value(0.01)}; invoke(t32824, NM(117), SITE(21220), t32825, uint32_t(3)); }); });
{ double q2_20397 = 0.0;
for (; less(Value(q2_20397), bank7_20375, 0); (q2_20397 = (q2_20397 + 1.0))) {
(void)({ const Value t32827 = p_20365; ({ const Value t32828[] = {Value(((a2_20378 + 0.06) + (({ double t32829 = q2_20397; (t32829 * (num(W9_20373) - 0.12)); }) / num(bank7_20375)))), Value(0.56), Value(0.022), Value(0.035), G.BLACK6_2411, Value(0.0)}; invoke(t32827, NM(61), SITE(21221), t32828, uint32_t(6)); }); });
} }
}
}
}
}
(void)({ const Value t32830 = p_20365; ({ const Value t32831[] = {Value(a2_20378), Value(0.12), Value(0.035), Value(0.26), TX(1836)}; invoke(t32830, NM(61), SITE(21222), t32831, uint32_t(5)); }); });
(void)({ const Value t32832 = p_20365; ({ const Value t32833[] = {Value((b_20379 - 0.005)), Value(0.17), Value(0.065), TX(1840)}; invoke(t32832, NM(171), SITE(21223), t32833, uint32_t(4)); }); });
(void)({ const Value t32834 = p_20365; ({ const Value t32835[] = {Value((b_20379 - 0.005)), Value(0.17), Value(0.02), G.BLACK6_2411, Value(0.0)}; invoke(t32834, NM(171), SITE(21224), t32835, uint32_t(5)); }); });
if ((!equal(kind3_20370, TX(1827)) && !equal(kind3_20370, TX(1845)))) {
{
(void)({ const Value t32836 = p_20365; ({ const Value t32837[] = {Value(b_20379), Value(0.34), Value(0.035), TX(1840)}; invoke(t32836, NM(171), SITE(21225), t32837, uint32_t(4)); }); });
(void)({ const Value t32838 = p_20365; ({ const Value t32839[] = {listed({listed({Value((b_20379 + 0.05)), Value(0.16)}), listed({Value((b_20379 + 0.03)), Value(0.35)})}), TX(1841), Value(0.014)}; invoke(t32838, NM(117), SITE(21226), t32839, uint32_t(3)); }); });
}
}
return undefined;
}
Value w2035(const Call& c) { (void)c;  return Value(f2035(c[0], c[1], c[2])); }
// function 78378
Value w2038(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_20402 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value steel_20401 = c.fn->held_()[1]; const Value s2_20399 = c.fn->held_()[2]; const Value R6_20400 = c.fn->held_()[3];  Value p2_20403 = c[0]; 
bool low9_20404 = (std::cos((({ Value t32890 = q2_20402->v; (num(t32890) * num(G.TAU30_2469)); }) / 9.0)) < 0.1);
(void)({ const Value t32891 = p2_20403; ({ const Value t32892[] = {TX(1872), TX(1873), G.INK5_2470, Value(0.004)}; invoke(t32891, NM(550), SITE(21250), t32892, uint32_t(4)); }); });
(void)({ const Value t32893 = p2_20403; ({ const Value t32894[] = {Value((-0.092)), Value(0.2), Value(0.184), Value(0.24), steel_20401}; invoke(t32893, NM(61), SITE(21251), t32894, uint32_t(5)); }); });
{ double e_20405 = 0.0;
for (; (e_20405 < 9.0); (e_20405 = (e_20405 + 1.0))) {
(void)({ const Value t32896 = p2_20403; ({ const Value t32897[] = {listed({listed({Value((-0.098)), Value((0.222 + (e_20405 * 0.025)))}), listed({Value(0.098), Value((0.222 + (e_20405 * 0.025)))})}), TX(1874), Value(0.007)}; invoke(t32896, NM(117), SITE(21252), t32897, uint32_t(3)); }); });
} }
(void)({ const Value t32898 = p2_20403; ({ const Value t32899[] = {listed({listed({Value((-0.105)), Value(0.44)}), listed({Value(0.105), Value(0.44)}), listed({Value(0.135), Value(0.6)}), listed({Value((-0.135)), Value(0.6)})}), TX(1865)}; invoke(t32898, NM(124), SITE(21253), t32899, uint32_t(2)); }); });
{ double e_20406 = 0.0;
for (; (e_20406 < 6.0); (e_20406 = (e_20406 + 1.0))) {
(void)({ const Value t32901 = p2_20403; ({ const Value t32902[] = {listed({listed({Value(((-0.106) - (e_20406 * 0.005))), Value((0.458 + (e_20406 * 0.025)))}), listed({Value((0.106 + (e_20406 * 0.005))), Value((0.458 + (e_20406 * 0.025)))})}), TX(1875), Value(0.006)}; invoke(t32901, NM(117), SITE(21254), t32902, uint32_t(3)); }); });
} }
for (Walk t32903(listed({Value((-1.0)), Value(1.0)})); t32903.next();) { Value d_20407 = t32903.now();
{
(void)({ const Value t32904 = p2_20403; ({ const Value t32905[] = {listed({listed({Value((num(d_20407) * 0.035)), Value(0.17)}), listed({Value((num(d_20407) * 0.083)), Value(0.6)})}), G.INK5_2470, Value(0.022)}; invoke(t32904, NM(117), SITE(21255), t32905, uint32_t(3)); }); });
(void)({ const Value t32906 = p2_20403; ({ const Value t32907[] = {listed({listed({Value((num(d_20407) * 0.035)), Value(0.17)}), listed({Value((num(d_20407) * 0.083)), Value(0.6)})}), TX(1876), Value(0.013)}; invoke(t32906, NM(117), SITE(21256), t32907, uint32_t(3)); }); });
(void)({ const Value t32908 = p2_20403; ({ const Value t32909[] = {Value(((num(d_20407) * 0.083) - 0.042)), Value(0.588), Value(0.084), Value(0.1), TX(1859), G.INK5_2470, Value(0.02)}; invoke(t32908, NM(61), SITE(21257), t32909, uint32_t(7)); }); });
(void)({ const Value t32910 = p2_20403; ({ const Value t32911[] = {Value((num(d_20407) * 0.083)), Value(0.638), Value(0.02), TX(1860), G.INK5_2470, Value(0.003)}; invoke(t32910, NM(171), SITE(21258), t32911, uint32_t(6)); }); });
}
}
(void)({ const Value t32912 = p2_20403; ({ const Value t32913[] = {Value(0.0), Value(0.52), Value(0.014), TX(1877), G.INK5_2470, Value(0.003)}; invoke(t32912, NM(171), SITE(21259), t32913, uint32_t(6)); }); });
(void)({ const Value t32914 = p2_20403; ({ const Value t32915[] = {TX(1878), Value(0.0), TX(1863), Value(0.008)}; invoke(t32914, NM(550), SITE(21260), t32915, uint32_t(4)); }); });
(void)({ const Value t32916 = p2_20403; ({ const Value t32917[] = {Value((-0.1)), Value(0.196), Value(0.2), Value(0.014), TX(1879), Value(0.0)}; invoke(t32916, NM(61), SITE(21261), t32917, uint32_t(6)); }); });
if ((low9_20404 && !equal(get(s2_20399, NM(1391), SITE(21262)), Value(0.0)))) {
{
{ double n3_20408 = 0.0;
for (; (n3_20408 < 5.0); (n3_20408 = (n3_20408 + 1.0))) {
{
double x_20409 = ((-0.09) + (num(call(R6_20400, undefined, nullptr, uint32_t(0))) * 0.15)); double y_20410 = (0.24 + (num(call(R6_20400, undefined, nullptr, uint32_t(0))) * 0.3));
(void)({ const Value t32919 = p2_20403; ({ const Value t32920[] = {Value(x_20409), Value(y_20410), Value((0.04 + (num(call(R6_20400, undefined, nullptr, uint32_t(0))) * 0.05))), Value((0.02 + (num(call(R6_20400, undefined, nullptr, uint32_t(0))) * 0.02))), (less(call(R6_20400, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? G.EARTH_2473 : G.CLOD_2474), Value(0.0), Value(0.008)}; invoke(t32919, NM(61), SITE(21263), t32920, uint32_t(7)); }); });
}
} }
(void)({ const Value t32921 = p2_20403; ({ const Value t32922[] = {glue({TX(1880)}), G.EARTH_2473, Value(0.0)}; invoke(t32921, NM(550), SITE(21264), t32922, uint32_t(3)); }); });
}
}
return undefined;
}
// starSide 78425
Value f2045(Value p_20423, Value s2_20424) { Globals& G = *now_; if (missing(s2_20424)) s2_20424 = Value(object()); 
Value hot3_20425 = ({ const Value t32937 = get(s2_20424, NM(457), SITE(21268)); truthy(t32937) ? t32937 : Value(0.0); });
(void)({ const Value t32938 = p_20423; ({ const Value t32939[] = {Value((-0.62)), Value((-0.3)), Value(0.5), Value(0.6), TX(1882), G.INK5_2470, Value(0.06)}; invoke(t32938, NM(61), SITE(21269), t32939, uint32_t(7)); }); });
(void)({ const Value t32940 = p_20423; ({ const Value t32941[] = {Value((-0.52)), Value((-0.38)), Value(0.22), Value(0.1), TX(1839), G.INK5_2470, Value(0.02)}; invoke(t32940, NM(61), SITE(21270), t32941, uint32_t(7)); }); });
(void)({ const Value t32942 = p_20423; ({ const Value t32943[] = {listed({listed({Value((-0.16)), Value(0.4)}), listed({Value((-0.24)), Value(0.1)}), listed({Value((-0.22)), Value((-0.46))}), listed({Value((-0.6)), Value((-0.62))})}), TX(1873), Value(0.075)}; invoke(t32942, NM(570), SITE(21271), t32943, uint32_t(3)); }); });
for (Walk t32944(listed({Value(0.0), Value(8.0), Value(1.0), Value(7.0)})); t32944.next();) { Value a2_20440 = t32944.now();
if ((less(a2_20440, Value(8.0), 0) || equal(a2_20440, Value(8.0)))) {
(void)f2046(((num(a2_20440) * num(G.TAU30_2469)) / 9.0), p_20423, hot3_20425, s2_20424);
}
}
for (Walk t32945(listed({Value(4.0), Value(3.0)})); t32945.next();) { Value a2_20441 = t32945.now();
(void)f2046(((num(a2_20441) * num(G.TAU30_2469)) / 9.0), p_20423, hot3_20425, s2_20424);
}
for (Walk t32946(listed({Value(2.0)})); t32946.next();) { Value a2_20442 = t32946.now();
(void)f2046(((num(a2_20442) * num(G.TAU30_2469)) / 9.0), p_20423, hot3_20425, s2_20424);
}
(void)({ const Value t32947 = p_20423; ({ const Value t32948[] = {listed({listed({Value(0.1), Value((-0.24))}), listed({Value(0.22), Value((-0.2))}), listed({Value(0.42), Value((-0.13))}), listed({Value(0.46), Value((-0.08))}), listed({Value(0.46), Value(0.08)}), listed({Value(0.42), Value(0.13)}), listed({Value(0.22), Value(0.2)}), listed({Value(0.1), Value(0.24)})}), ({ const Value t32949 = p_20423; ({ const Value t32950[] = {Value(0.0), Value((-0.24)), Value(0.0), Value(0.24), listed({Value(0.0), TX(1866)}), listed({Value(0.6), TX(1860)}), listed({Value(1.0), TX(1829)})}; invoke(t32949, NM(127), SITE(21272), t32950, uint32_t(7)); }); })}; invoke(t32947, NM(124), SITE(21273), t32948, uint32_t(2)); }); });
(void)({ const Value t32951 = p_20423; ({ const Value t32952[] = {listed({listed({Value(0.22), Value((-0.2))}), listed({Value(0.22), Value(0.2)})}), G.INK5_2470, Value(0.006)}; invoke(t32951, NM(117), SITE(21274), t32952, uint32_t(3)); }); });
(void)({ const Value t32953 = p_20423; ({ const Value t32954[] = {Value(0.46), Value(0.0), Value(function(w2048, "", 1, {}, 2)), Value((-0.12))}; invoke(t32953, NM(664), SITE(21275), t32954, uint32_t(4)); }); });
if (!equal(get(s2_20424, NM(1391), SITE(21276)), Value(0.0))) {
{
(void)({ const Value t32955 = p_20423; ({ const Value t32956[] = {Value((-0.02)), Value((-0.54)), Value(function(w2049, "", 1, {hot3_20425}, 2))}; invoke(t32955, NM(664), SITE(21277), t32956, uint32_t(3)); }); });
if (less(hot3_20425, Value(0.5), 0)) {
(void)({ const Value t32957 = p_20423; ({ const Value t32958[] = {Value(0.1), Value((-0.4)), Value(function(w2050, "", 1, {}, 2)), Value((-0.75))}; invoke(t32957, NM(664), SITE(21278), t32958, uint32_t(4)); }); });
} else {
(void)({ const Value t32959 = p_20423; ({ const Value t32960[] = {Value(0.1), Value((-0.4)), Value(function(w2051, "", 1, {}, 2)), Value(0.0)}; invoke(t32959, NM(664), SITE(21279), t32960, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2045(const Call& c) { (void)c;  return Value(f2045(c[0], c[1])); }
// leafOf 78810
Value f2061(Value kind3_20513, Value doy_20514) { Globals& G = *now_; 
if (equal(kind3_20513, TX(1946))) {
{
double full_20515 = ({ Value t33177 = ({ const Value t33175[] = {doy_20514, Value(112.0), Value(136.0)}; call(G.ease_267, undefined, t33175, uint32_t(3)); }); (num(t33177) * (1.0 - num(({ const Value t33176[] = {doy_20514, Value(300.0), Value(322.0)}; call(G.ease_267, undefined, t33176, uint32_t(3)); })))); }); double bloom4_20516 = ({ Value t33180 = ({ const Value t33178[] = {doy_20514, Value(112.0), Value(120.0)}; call(G.ease_267, undefined, t33178, uint32_t(3)); }); (num(t33180) * (1.0 - num(({ const Value t33179[] = {doy_20514, Value(132.0), Value(142.0)}; call(G.ease_267, undefined, t33179, uint32_t(3)); })))); }); Value fall3_20517 = ({ const Value t33181[] = {doy_20514, Value(282.0), Value(304.0)}; call(G.ease_267, undefined, t33181, uint32_t(3)); });
return made(SHAPE(407), {({ const Value t33182[] = {({ const Value t33183[] = {({ const Value t33184[] = {listed({Value(116.0), Value(102.0), Value(84.0)}), listed({Value(92.0), Value(120.0), Value(58.0)}), Value(full_20515)}; call(G.mixc2_2505, undefined, t33184, uint32_t(3)); }), listed({Value(176.0), Value(146.0), Value(68.0)}), Value((num(fall3_20517) * full_20515))}; call(G.mixc2_2505, undefined, t33183, uint32_t(3)); }), listed({Value(250.0), Value(228.0), Value(232.0)}), Value((bloom4_20516 * 0.94))}; call(G.mixc2_2505, undefined, t33182, uint32_t(3)); }), Value(Jmax(full_20515, bloom4_20516)), Value(1.0)});
}
}
if (equal(kind3_20513, TX(1947))) {
{
Value up6_20518 = ({ const Value t33185[] = {doy_20514, Value(118.0), Value(190.0)}; call(G.ease_267, undefined, t33185, uint32_t(3)); }); double on14_20519 = (num(up6_20518) * (1.0 - num(({ const Value t33186[] = {doy_20514, Value(244.0), Value(252.0)}; call(G.ease_267, undefined, t33186, uint32_t(3)); }))));
return made(SHAPE(407), {listed({Value(106.0), Value(136.0), Value(60.0)}), Value(on14_20519), up6_20518});
}
}
if (equal(kind3_20513, TX(1945))) {
{
Value gold2_20520 = ({ const Value t33187[] = {doy_20514, Value(95.0), Value(125.0)}; call(G.ease_267, undefined, t33187, uint32_t(3)); }); double bare6_20521 = ({ Value t33190 = ({ const Value t33188[] = {doy_20514, Value(148.0), Value(176.0)}; call(G.ease_267, undefined, t33188, uint32_t(3)); }); (num(t33190) * (1.0 - num(({ const Value t33189[] = {doy_20514, Value(244.0), Value(272.0)}; call(G.ease_267, undefined, t33189, uint32_t(3)); })))); });
return made(SHAPE(407), {({ const Value t33191[] = {listed({Value(98.0), Value(126.0), Value(62.0)}), listed({Value(196.0), Value(132.0), Value(56.0)}), Value((num(gold2_20520) * (1.0 - num(({ const Value t33192[] = {doy_20514, Value(176.0), Value(200.0)}; call(G.ease_267, undefined, t33192, uint32_t(3)); })))))}; call(G.mixc2_2505, undefined, t33191, uint32_t(3)); }), Value((1.0 - bare6_20521)), Value(1.0)});
}
}
if (equal(kind3_20513, TX(1948))) {
return made(SHAPE(408), {listed({Value(70.0), Value(98.0), Value(54.0)}), Value(1.0), Value(1.0), Value(((less(doy_20514, Value(300.0), 1) || less(doy_20514, Value(40.0), 0)) ? 1.0 : (less(doy_20514, Value(150.0), 0) ? 0.6 : 0.0)))});
}
return made(SHAPE(407), {({ const Value t33193[] = {listed({Value(124.0), Value(148.0), Value(80.0)}), listed({Value(150.0), Value(148.0), Value(88.0)}), Value((0.5 * ({ double t33196 = (1.0 - num(({ const Value t33194[] = {doy_20514, Value(95.0), Value(112.0)}; call(G.ease_267, undefined, t33194, uint32_t(3)); }))); Jmax(t33196, num(({ const Value t33195[] = {doy_20514, Value(285.0), Value(300.0)}; call(G.ease_267, undefined, t33195, uint32_t(3)); }))); })))}; call(G.mixc2_2505, undefined, t33193, uint32_t(3)); }), Value(1.0), ({ const Value t33197[] = {Value(0.45), Value(1.0), Value(({ double t33200 = (1.0 - num(({ const Value t33198[] = {doy_20514, Value(30.0), Value(60.0)}; call(G.ease_267, undefined, t33198, uint32_t(3)); }))); Jmax(t33200, num(({ const Value t33199[] = {doy_20514, Value(80.0), Value(190.0)}; call(G.ease_267, undefined, t33199, uint32_t(3)); }))); }))}; call(G.mix3_265, undefined, t33197, uint32_t(3)); })});
}
// solid3 79922
Value f2154(Value z_21199, Value k_21200, double a2_21201, double W9_21202, Value on14_21203, double w_21204, Value parts5_21174, Value c2_21146, Value M7_21159, Value bare6_21172, Value Q6_21158, Value PX_21147, Value PY_21148, Value H7_21164, Value X0_21160, Value dX_21162, Value css12_21150, Value smear_21155, Value A_3_21173, Value mixc18_21151, Value WHITE36_21153, Value L5_21152, Value BLACK23_21154, Value white2_21169) { Globals& G = *now_; if (missing(w_21204)) w_21204 = 1.0; 
for (Walk t34379(parts5_21174); t34379.next();) { Value q2_21205 = t34379.now();
{
if (equal(get(get(q2_21205, NM(152), SITE(22146)), NM(83), SITE(22147)), TX(42))) {
continue;
}
Value l_21206 = ({ Value t34380 = get(q2_21205, NM(60), SITE(22148)); f2153(w_21204, t34380, get(q2_21205, NM(129), SITE(22149)), smear_21155, A_3_21173); });
Value from4_21207 = get(q2_21205, NM(60), SITE(22150)); Box* any2_21208 = box(Value(false));
(void)({ const Value t34381 = c2_21146; invoke(t34381, NM(119), SITE(22151), nullptr, uint32_t(0)); });
for (Walk t34382(({ Arr* t34384 = array(2); spread(t34384, l_21206); t34384->push(listed({get(q2_21205, NM(129), SITE(22152)), get(q2_21205, NM(129), SITE(22153))})); Value{t34384}; })); t34382.next();) { const Value t34383 = listOf(t34382.now()); Value g0_21209 = element(t34383, 0.0); Value g1_21210 = element(t34383, 1.0);
{
if (less(g0_21209, add(from4_21207, Value(0.05)), 1)) {
{
Box* pen7_21211 = box(Value(false));
double i0_21213 = (std::floor(((num(from4_21207) - num(X0_21160)) / num(dX_21162))) + 1.0); double i1_21214 = (std::ceil(((num(g0_21209) - num(X0_21160)) / num(dX_21162))) - 1.0);
(void)({ Value t34386 = from4_21207; f2155(t34386, ({ const Value t34385[] = {Value((i0_21213 - 1.0)), Value(0.0), M7_21159}; call(G.clamp11_2535, undefined, t34385, uint32_t(3)); }), M7_21159, bare6_21172, on14_21203, Q6_21158, pen7_21211, z_21199, PX_21147, PY_21148, H7_21164, c2_21146, any2_21208); });
{ double i_21220 = i0_21213;
for (; (i_21220 <= i1_21214); (i_21220 = (i_21220 + 1.0))) {
(void)({ Value t34388 = add(X0_21160, Value((i_21220 * num(dX_21162)))); f2155(t34388, Value(i_21220), M7_21159, bare6_21172, on14_21203, Q6_21158, pen7_21211, z_21199, PX_21147, PY_21148, H7_21164, c2_21146, any2_21208); });
} }
(void)f2155(g0_21209, ({ const Value t34389[] = {Value((i1_21214 + 1.0)), Value(0.0), M7_21159}; call(G.clamp11_2535, undefined, t34389, uint32_t(3)); }), M7_21159, bare6_21172, on14_21203, Q6_21158, pen7_21211, z_21199, PX_21147, PY_21148, H7_21164, c2_21146, any2_21208);
}
}
(void)(from4_21207 = Value(Jmax(num(from4_21207), num(g1_21210))));
}
}
if (!truthy(any2_21208->v)) {
continue;
}
(void)({ const Value t34391 = ({ const Value t34390[] = {f2150(k_21200, mixc18_21151, WHITE36_21153, L5_21152, BLACK23_21154, white2_21169), Value((a2_21201 * f2152(get(get(q2_21205, NM(152), SITE(22154)), NM(193), SITE(22155)))))}; call(css12_21150, undefined, t34390, uint32_t(2)); }); set(c2_21146, NM(289), t34391, SITE(22156)); t34391; });
(void)({ const double t34392 = W9_21202; set(c2_21146, NM(290), Value(t34392), SITE(22157)); t34392; });
(void)({ const Value t34393 = c2_21146; invoke(t34393, NM(291), SITE(22158), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 80681
Value w2239(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_21525 = c.fn->held_()[0];  Value o_21735 = c[0]; 
return ({ const Value t35365[] = {({ const Value t35366 = L5_21525; ({ const Value t35367[] = {o_21735}; invoke(t35366, NM(193), SITE(22538), t35367, uint32_t(1)); }); }), ({ const Value t35368[] = {({ const Value t35369 = L5_21525; ({ const Value t35370[] = {o_21735}; invoke(t35369, NM(66), SITE(22539), t35370, uint32_t(1)); }); }), get(L5_21525, NM(349), SITE(22540)), Value(0.34)}; call(G.mixc3_2555, undefined, t35368, uint32_t(3)); }), Value((0.85 * num(get(L5_21525, NM(1439), SITE(22541)))))}; call(G.mixc3_2555, undefined, t35365, uint32_t(3)); });
}
// function 81821
Value w2258(const Call& c) { Globals& G = *now_; (void)c;   const Value l_22006 = c.fn->held_()[0];  Value q2_22008 = c[0]; 
return ({ const Value t35760 = ({ const Value t35757 = G.DOGGY_2668; ({ const Value t35758[] = {get(q2_22008, NM(91), SITE(22803))}; invoke(t35757, NM(84), SITE(22804), t35758, uint32_t(1)); }); }); !truthy(t35760) ? t35760 : Value((std::fabs(({ Value t35759 = get(q2_22008, NM(103), SITE(22805)); (num(t35759) - num(get(get(l_22006, NM(827), SITE(22806)), NM(103), SITE(22807)))); })) < 130.0)); });
}
// dim15 83622
Value f2362(Value o_23117, Box* tone3_22120, Value z_23085, Box* L5_22077, Box* ground8_22113, Box* airy2_22118, Value st6_22022, Box* here3_22047) { Globals& G = *now_; 
return ({ const Value t38928[] = {({ const Value t38929[] = {f2592(z_23085, ({ const Value t38930 = L5_22077->v; ({ const Value t38931[] = {o_23117}; invoke(t38930, NM(193), SITE(24744), t38931, uint32_t(1)); }); }), ground8_22113, L5_22077, airy2_22118, st6_22022, here3_22047), get(L5_22077->v, NM(104), SITE(24745)), Value((0.2 + (0.5 * (1.0 - num(get(L5_22077->v, NM(576), SITE(24746)))))))}; call(G.mixc3_2555, undefined, t38929, uint32_t(3)); })}; call(G.css2_2554, undefined, t38928, uint32_t(1)); });
}
// stones 85379
Value f2476(Value g_23971, Value zf_23972, Box* X0_22155, Box* X1_22156, Box* f3_22040, Box* dz_22032, Box* smear_22121, Box* PX_22055, Box* PY_22056, Value world_22021, Box* c2_22019, Box* along4_22251, Box* L5_22077, Box* carX_22050, Box* s2_22042, Box* yh_22052, Box* H0_22049) { Globals& G = *now_; 
double a2_23973 = ({ Value t41368 = get(g_23971, NM(60), SITE(26200)); Jmax(num(t41368), (num(X0_22155->v) - 6.0)); }); double b_23974 = ({ Value t41369 = get(g_23971, NM(129), SITE(26201)); Jmin(num(t41369), num(add(X1_22156->v, Value(6.0)))); });
if ((b_23974 <= a2_23973)) {
return undefined;
}
double m3_23975 = (num(f3_22040->v) / num(add(({ const Value t41370[] = {Value(((a2_23973 + b_23974) / 2.0))}; call(zf_23972, undefined, t41370, uint32_t(1)); }), dz_22032->v))); double fade2_23976 = (1.0 - (0.7 * num(({ const Value t41371[] = {Value(((num(smear_22121->v) * m3_23975) / 16.0))}; call(G.clamp4_264, undefined, t41371, uint32_t(1)); })))); bool wall6_23977 = equal(get(g_23971, NM(83), SITE(26202)), Value(1.0));
(void)({ const Value t41372 = c2_22019->v; invoke(t41372, NM(119), SITE(26203), nullptr, uint32_t(0)); });
if (wall6_23977) {
{
Value XS_23982 = f2458(Value(a2_23973), Value(b_23974), Value(3.0));
(void)({ const Value t41373 = XS_23982; ({ const Value t41374[] = {Value(function(w2479, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22019), 0), Value(reinterpret_cast<uint64_t>(PX_22055), 0), zf_23972, Value(reinterpret_cast<uint64_t>(PY_22056), 0), world_22021, Value(reinterpret_cast<uint64_t>(carX_22050), 0), Value(reinterpret_cast<uint64_t>(s2_22042), 0), Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(reinterpret_cast<uint64_t>(dz_22032), 0), Value(reinterpret_cast<uint64_t>(yh_22052), 0), Value(reinterpret_cast<uint64_t>(H0_22049), 0), g_23971, Value(m3_23975)}, 2))}; invoke(t41373, NM(21), SITE(26204), t41374, uint32_t(1)); }); });
{ double i_23987 = (num(lengthOf(XS_23982, SITE(26205))) - 1.0);
for (; (i_23987 >= 0.0); (i_23987 = (i_23987 - 1.0))) {
(void)({ const Value t41376 = c2_22019->v; ({ Arr* t41377 = array(1); spread(t41377, f2477(element(XS_23982, i_23987), PX_22055, zf_23972, PY_22056, world_22021, carX_22050, s2_22042, f3_22040, dz_22032, yh_22052, H0_22049)); const Value t41377r = invoke(t41376, NM(276), SITE(26206), t41377->a, uint32_t(t41377->n)); keep(t41377); t41377r; }); });
} }
(void)({ const Value t41378 = c2_22019->v; invoke(t41378, NM(277), SITE(26207), nullptr, uint32_t(0)); });
}
} else {
{ double X_23988 = (std::ceil(((a2_23973 + 0.9) / 5.0)) * 5.0);
for (; (X_23988 < (b_23974 - 0.9)); (void)(X_23988 = (X_23988 + 5.0))) {
{
const Value t41380 = listOf(f2477(Value(X_23988), PX_22055, zf_23972, PY_22056, world_22021, carX_22050, s2_22042, f3_22040, dz_22032, yh_22052, H0_22049)); Value x_23989 = element(t41380, 0.0); Value y_23990 = element(t41380, 1.0); double W9_23991 = ((1.7 * m3_23975) + ((num(smear_22121->v) * m3_23975) * 0.5));
(void)({ const Value t41381 = c2_22019->v; ({ const Value t41382[] = {x_23989, Value((num(y_23990) - (0.55 * m3_23975))), Value(W9_23991), Value(((0.55 * m3_23975) + 1.0))}; invoke(t41381, NM(120), SITE(26208), t41382, uint32_t(4)); }); });
}
} }
}
(void)({ Value t41387 = c2_22019->v; ({ const Value t41386 = ({ const Value t41383[] = {({ const Value t41384 = L5_22077->v; ({ const Value t41385[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t41384, NM(193), SITE(26209), t41385, uint32_t(1)); }); })}; call(G.css2_2554, undefined, t41383, uint32_t(1)); }); set(t41387, NM(27), t41386, SITE(26210)); t41386; }); });
(void)({ const Value t41388 = c2_22019->v; invoke(t41388, NM(204), SITE(26211), nullptr, uint32_t(0)); });
(void)({ Value t41394 = c2_22019->v; ({ const Value t41393 = ({ const Value t41389[] = {({ const Value t41390[] = {({ const Value t41391 = L5_22077->v; ({ const Value t41392[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t41391, NM(193), SITE(26212), t41392, uint32_t(1)); }); }), G.BLACK8_2634, Value(0.42)}; call(G.mixc3_2555, undefined, t41390, uint32_t(3)); }), Value(0.6)}; call(G.css2_2554, undefined, t41389, uint32_t(2)); }); set(t41394, NM(289), t41393, SITE(26213)); t41393; }); });
(void)({ const double t41395 = 0.9; set(c2_22019->v, NM(290), Value(t41395), SITE(26214)); t41395; });
(void)({ const Value t41396 = c2_22019->v; invoke(t41396, NM(291), SITE(26215), nullptr, uint32_t(0)); });
if ((wall6_23977 && (fade2_23976 > 0.35))) {
{
(void)({ const Value t41397 = c2_22019->v; invoke(t41397, NM(119), SITE(26216), nullptr, uint32_t(0)); });
{ double X_23992 = (std::ceil((a2_23973 / 1.1)) * 1.1);
for (; (X_23992 < b_23974); (void)(X_23992 = (X_23992 + 1.1))) {
{
double j_23993 = Jround((X_23992 / 1.1)); const Value t41399 = listOf(f2477(Value(X_23992), PX_22055, zf_23972, PY_22056, world_22021, carX_22050, s2_22042, f3_22040, dz_22032, yh_22052, H0_22049)); Value x_23994 = element(t41399, 0.0); Value y_23995 = element(t41399, 1.0); double h5_23996 = (f2478(Value(X_23992), g_23971, m3_23975) / 0.78); double u_23997 = (truthy(double(i32(j_23993) & i32(1.0))) ? 0.42 : 0.0);
(void)({ const Value t41400 = c2_22019->v; ({ const Value t41401[] = {x_23994, Value((num(y_23995) - (u_23997 * h5_23996)))}; invoke(t41400, NM(326), SITE(26217), t41401, uint32_t(2)); }); });
(void)({ const Value t41402 = c2_22019->v; ({ const Value t41403[] = {x_23994, Value((num(y_23995) - (Jmin(0.78, (u_23997 + 0.38)) * h5_23996)))}; invoke(t41402, NM(276), SITE(26218), t41403, uint32_t(2)); }); });
}
} }
(void)({ const Value t41404 = f2458(Value(a2_23973), Value(b_23974), Value(3.0)); ({ const Value t41405[] = {Value(function(w2480, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22019), 0), Value(reinterpret_cast<uint64_t>(PX_22055), 0), zf_23972, Value(reinterpret_cast<uint64_t>(PY_22056), 0), world_22021, Value(reinterpret_cast<uint64_t>(carX_22050), 0), Value(reinterpret_cast<uint64_t>(s2_22042), 0), Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(reinterpret_cast<uint64_t>(dz_22032), 0), Value(reinterpret_cast<uint64_t>(yh_22052), 0), Value(reinterpret_cast<uint64_t>(H0_22049), 0), g_23971, Value(m3_23975)}, 2))}; invoke(t41404, NM(21), SITE(26219), t41405, uint32_t(1)); }); });
(void)({ Value t41410 = c2_22019->v; ({ const Value t41409 = ({ const Value t41406[] = {({ const Value t41407 = L5_22077->v; ({ const Value t41408[] = {listed({Value(90.0), Value(86.0), Value(78.0)})}; invoke(t41407, NM(193), SITE(26220), t41408, uint32_t(1)); }); }), Value((0.8 * fade2_23976))}; call(G.css2_2554, undefined, t41406, uint32_t(2)); }); set(t41410, NM(289), t41409, SITE(26221)); t41409; }); });
(void)({ const double t41411 = 0.7; set(c2_22019->v, NM(290), Value(t41411), SITE(26222)); t41411; });
(void)({ const Value t41412 = c2_22019->v; invoke(t41412, NM(291), SITE(26223), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// track3 85417
Value f2481(Value q2_24002, Value world_22021, Box* land2_22037, Box* PX_22055, Box* PY_22056, Box* L5_22077, Box* ground8_22113, Box* c2_22019, Box* frost_22110, Box* carX_22050, Box* s2_22042, Box* f3_22040, Box* dz_22032, Box* yh_22052, Box* H0_22049, Box* snowy7_22109, Box* white2_22071) { Globals& G = *now_; 
double z0_24003 = (num(f2615(get(q2_24002, NM(103), SITE(26226)), world_22021)) - 0.02); Value z1_24004 = add(get(q2_24002, NM(493), SITE(26227)), Value(1.5));
Value col_24006 = ({ const Value t41428[] = {({ const Value t41429 = L5_22077->v; ({ const Value t41430[] = {listed({Value(158.0), Value(142.0), Value(116.0)})}; invoke(t41429, NM(193), SITE(26228), t41430, uint32_t(1)); }); }), ground8_22113->v, Value(0.45)}; call(G.mixc3_2555, undefined, t41428, uint32_t(3)); });
(void)f2483((-1.0), (-0.32), 0.85, c2_22019, z0_24003, z1_24004, frost_22110, col_24006, q2_24002, world_22021, land2_22037, PX_22055, PY_22056, carX_22050, s2_22042, f3_22040, dz_22032, yh_22052, H0_22049, snowy7_22109, white2_22071);
(void)f2483(0.32, 1.0, 0.85, c2_22019, z0_24003, z1_24004, frost_22110, col_24006, q2_24002, world_22021, land2_22037, PX_22055, PY_22056, carX_22050, s2_22042, f3_22040, dz_22032, yh_22052, H0_22049, snowy7_22109, white2_22071);
(void)f2483((-0.32), 0.32, 0.4, c2_22019, z0_24003, z1_24004, frost_22110, col_24006, q2_24002, world_22021, land2_22037, PX_22055, PY_22056, carX_22050, s2_22042, f3_22040, dz_22032, yh_22052, H0_22049, snowy7_22109, white2_22071);
return undefined;
}
// function 85440
Value w2487(const Call& c) { (void)c;   Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_22055 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PY_22056 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_22021 = c.fn->held_()[3]; Box* carX_22050 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* s2_22042 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* dz_22032 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* yh_22052 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* H0_22049 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value X_24024 = c[0]; Value i_24025 = c[1]; 
return ({ const Value t41483 = c2_22019->v; const Value t41484 = element(t41483, (truthy(i_24025) ? TX(257) : TX(258))); ({ const Value t41485[] = {f2571(X_24024, Value(f2485(X_24024, world_22021)), carX_22050, s2_22042, f3_22040, dz_22032), Value(({ Value t41488 = ({ const Value t41486 = world_22021; ({ const Value t41487[] = {X_24024}; invoke(t41486, NM(42), SITE(26261), t41487, uint32_t(1)); }); }); f2572(t41488, Value(f2485(X_24024, world_22021)), yh_22052, H0_22049, f3_22040, dz_22032); }))}; call(t41484, t41483, t41485, uint32_t(2)); }); });
}
// lum2 85750
Value f2515(Value X_24218, Box* L5_22077, Value hot4_24207) { Globals& G = *now_; 
return ({ const Value t42103[] = {Value(({ double t42105 = (0.55 + (0.45 * (1.0 - num(get(L5_22077->v, NM(607), SITE(26640)))))); (t42105 + (0.45 * num(({ const Value t42104[] = {X_24218}; call(hot4_24207, undefined, t42104, uint32_t(1)); })))); }))}; call(G.clamp4_264, undefined, t42103, uint32_t(1)); });
}
// function 85144
Value w2666(const Call& c) { (void)c;   Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X0_22155 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_22154 = num(c.fn->held_()[2]); const Value A3_22160 = c.fn->held_()[3]; Box* seaNow_22145 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_22021 = c.fn->held_()[5]; Box* PX_22055 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_22056 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value P15_22158 = c.fn->held_()[8]; const Value V5_22159 = c.fn->held_()[9]; Box* carX_22050 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* s2_22042 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* dz_22032 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_22052 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_22049 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value i_25008 = c[0]; Value k2_25009 = c[1]; 
return ({ const Value t43491 = c2_22019->v; const Value t43492 = element(t43491, (truthy(k2_25009) ? TX(257) : TX(258))); ({ Arr* t43493 = array(1); spread(t43493, f2664(i_25008, X0_22155, dX_22154, A3_22160, seaNow_22145, world_22021, PX_22055, PY_22056, P15_22158, V5_22159, carX_22050, s2_22042, f3_22040, dz_22032, yh_22052, H0_22049)); const Value t43493r = call(t43492, t43491, t43493->a, uint32_t(t43493->n)); keep(t43493); t43493r; }); });
}
// function 86652
Value w2718(const Call& c) { (void)c;   const Value x_25192 = c.fn->held_()[0]; const double a2_25197 = num(c.fn->held_()[1]); const Value b_25198 = c.fn->held_()[2]; const Value w_25194 = c.fn->held_()[3];  Value q2_25295 = c[0]; 
return ({ Value t43968 = f2700(get(q2_25295, NM(103), SITE(27886)), x_25192, a2_25197, b_25198, w_25194); add(t43968, get(q2_25295, NM(1625), SITE(27887))); });
}
// piste 87768
Value f2723(Value K2_25323, Value i_25324, Value T6_25325) { Globals& G = *now_; 
const Value t43975 = K2_25323; needObject(t43975); Value c2_25326 = get(t43975, NM(186), SITE(27889)); Value css12_25327 = get(t43975, NM(555), SITE(27890)); Value L5_25328 = get(t43975, NM(207), SITE(27891)); Value R6_25329 = ({ const Value t43976[] = {i_25324}; call(G.runOf_2731, undefined, t43976, uint32_t(1)); }); Value white2_25330 = ({ const Value t43977[] = {K2_25323}; call(G.snowy_2718, undefined, t43977, uint32_t(1)); }); Value zs_25331 = row({94.0, 108.0, 124.0, 142.0, 164.0, 190.0, 222.0, 262.0, 310.0, 370.0, 450.0, 550.0, 680.0, 820.0}); Value l_25333 = f2724((-1.0), zs_25331, K2_25323, R6_25329); Value r4_25334 = f2724(1.0, zs_25331, K2_25323, R6_25329);
if ((({ Value t43982 = ({ const Value t43978 = global(NM(14), SITE(27892)); ({ Arr* t43979 = array(1); spread(t43979, ({ const Value t43980 = l_25333; ({ const Value t43981[] = {Value(function(w2726, "", 1, {}, 2))}; invoke(t43980, NM(16), SITE(27893), t43981, uint32_t(1)); }); })); const Value t43979r = invoke(t43978, NM(134), SITE(27894), t43979->a, uint32_t(t43979->n)); keep(t43979); t43979r; }); }); less(t43982, add(get(K2_25323, NM(595), SITE(27895)), Value(60.0)), 1); }) || ({ Value t43987 = ({ const Value t43983 = global(NM(14), SITE(27896)); ({ Arr* t43984 = array(1); spread(t43984, ({ const Value t43985 = r4_25334; ({ const Value t43986[] = {Value(function(w2727, "", 1, {}, 2))}; invoke(t43985, NM(16), SITE(27897), t43986, uint32_t(1)); }); })); const Value t43984r = invoke(t43983, NM(130), SITE(27898), t43984->a, uint32_t(t43984->n)); keep(t43984); t43984r; }); }); less(t43987, Value((num(get(get(K2_25323, NM(476), SITE(27899)), NM(7), SITE(27900))) - 60.0)), 0); }))) {
return undefined;
}
for (Walk t43988(listed({l_25333, r4_25334})); t43988.next();) { Value q2_25344 = t43988.now();
{ double n3_25345 = 1.0;
for (; ({ double t43990 = n3_25345; less(Value(t43990), lengthOf(q2_25344, SITE(27901)), 0); }); (n3_25345 = (n3_25345 + 1.0))) {
(void)({ Value t43993 = element(q2_25344, n3_25345); ({ const double t43992 = ({ Value t43991 = element(element(q2_25344, n3_25345), 1.0); Jmin(num(t43991), (num(element(element(q2_25344, (n3_25345 - 1.0)), 1.0)) - 0.3)); }); put(t43993, Value(1.0), Value(t43992)); t43992; }); });
} }
}
(void)({ const Value t43994 = c2_25326; invoke(t43994, NM(119), SITE(27902), nullptr, uint32_t(0)); });
(void)({ const Value t43995 = l_25333; ({ const Value t43996[] = {Value(function(w2728, "", 2, {c2_25326}, 2))}; invoke(t43995, NM(21), SITE(27903), t43996, uint32_t(1)); }); });
(void)({ const Value t43999 = ({ const Value t43998 = ({ const Value t43997 = r4_25334; invoke(t43997, NM(74), SITE(27904), nullptr, uint32_t(0)); }); invoke(t43998, NM(59), SITE(27905), nullptr, uint32_t(0)); }); ({ const Value t44000[] = {Value(function(w2729, "", 1, {c2_25326}, 2))}; invoke(t43999, NM(21), SITE(27906), t44000, uint32_t(1)); }); });
(void)({ const Value t44001 = c2_25326; invoke(t44001, NM(277), SITE(27907), nullptr, uint32_t(0)); });
Value g_25335 = ({ const Value t44002 = c2_25326; ({ const Value t44003[] = {Value(0.0), element(element(l_25333, 0.0), 1.0), Value(0.0), element(({ const Value t44004 = l_25333; ({ const Value t44005[] = {Value((-1.0))}; invoke(t44004, NM(81), SITE(27908), t44005, uint32_t(1)); }); }), 1.0)}; invoke(t44002, NM(301), SITE(27909), t44003, uint32_t(4)); }); }); Value a2_25336 = (truthy(white2_25330) ? ({ const Value t44006 = K2_25323; ({ const Value t44007[] = {get(L5_25328, NM(104), SITE(27910)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.14 + (0.7 * num(get(L5_25328, NM(576), SITE(27911))))))}; invoke(t44006, NM(556), SITE(27912), t44007, uint32_t(3)); }); }) : ({ const Value t44008 = L5_25328; ({ const Value t44009[] = {listed({Value(121.0), Value(139.0), Value(89.0)})}; invoke(t44008, NM(193), SITE(27913), t44009, uint32_t(1)); }); })); Value b_25337 = (truthy(white2_25330) ? ({ const Value t44010 = K2_25323; ({ const Value t44011[] = {a2_25336, get(L5_25328, NM(579), SITE(27914)), Value(0.35)}; invoke(t44010, NM(556), SITE(27915), t44011, uint32_t(3)); }); }) : ({ const Value t44012 = K2_25323; ({ const Value t44013[] = {({ const Value t44014 = L5_25328; ({ const Value t44015[] = {listed({Value(110.0), Value(127.0), Value(84.0)})}; invoke(t44014, NM(193), SITE(27916), t44015, uint32_t(1)); }); }), get(L5_25328, NM(579), SITE(27917)), Value(0.3)}; invoke(t44012, NM(556), SITE(27918), t44013, uint32_t(3)); }); }));
(void)({ const Value t44016 = g_25335; ({ const Value t44017[] = {Value(0.0), ({ const Value t44018[] = {({ const Value t44019 = K2_25323; ({ const Value t44020[] = {a2_25336, get(L5_25328, NM(104), SITE(27919)), Value((truthy(white2_25330) ? 0.0 : (0.3 * (1.0 - num(get(L5_25328, NM(576), SITE(27920)))))))}; invoke(t44019, NM(556), SITE(27921), t44020, uint32_t(3)); }); })}; call(css12_25327, undefined, t44018, uint32_t(1)); })}; invoke(t44016, NM(45), SITE(27922), t44017, uint32_t(2)); }); });
(void)({ const Value t44021 = g_25335; ({ const Value t44022[] = {Value(1.0), ({ const Value t44023[] = {({ const Value t44024 = K2_25323; ({ const Value t44025[] = {b_25337, get(L5_25328, NM(104), SITE(27923)), Value((truthy(white2_25330) ? 0.0 : (0.3 * (1.0 - num(get(L5_25328, NM(576), SITE(27924)))))))}; invoke(t44024, NM(556), SITE(27925), t44025, uint32_t(3)); }); })}; call(css12_25327, undefined, t44023, uint32_t(1)); })}; invoke(t44021, NM(45), SITE(27926), t44022, uint32_t(2)); }); });
(void)({ const Value t44026 = g_25335; set(c2_25326, NM(27), t44026, SITE(27927)); t44026; });
(void)({ const Value t44027 = c2_25326; invoke(t44027, NM(204), SITE(27928), nullptr, uint32_t(0)); });
if (truthy(white2_25330)) {
{
(void)({ const Value t44028 = c2_25326; invoke(t44028, NM(119), SITE(27929), nullptr, uint32_t(0)); });
{ Box* u_25349 = box(Value((-3.0)));
for (bool t44029 = false;; t44029 = true) { if (t44029) { u_25349 = box(u_25349->v); (u_25349->v = Value((num(u_25349->v) + 1.0)));
 } if (!less(u_25349->v, Value(3.0), 2)) break;
(void)({ const Value t44032 = ({ const Value t44030 = zs_25331; ({ const Value t44031[] = {Value(0.0), Value(9.0)}; invoke(t44030, NM(74), SITE(27930), t44031, uint32_t(2)); }); }); ({ const Value t44033[] = {Value(function(w2730, "", 2, {R6_25329, Value(reinterpret_cast<uint64_t>(u_25349), 0), c2_25326, K2_25323}, 2))}; invoke(t44032, NM(21), SITE(27931), t44033, uint32_t(1)); }); });
} }
(void)({ const Value t44037 = ({ const Value t44034[] = {({ const Value t44035 = K2_25323; ({ const Value t44036[] = {get(L5_25328, NM(104), SITE(27932)), listed({Value(150.0), Value(170.0), Value(196.0)}), Value((0.3 + (0.4 * num(get(L5_25328, NM(576), SITE(27933))))))}; invoke(t44035, NM(556), SITE(27934), t44036, uint32_t(3)); }); }), Value(0.3)}; call(css12_25327, undefined, t44034, uint32_t(2)); }); set(c2_25326, NM(289), t44037, SITE(27935)); t44037; });
(void)({ const double t44038 = 0.8; set(c2_25326, NM(290), Value(t44038), SITE(27936)); t44038; });
(void)({ const Value t44039 = c2_25326; invoke(t44039, NM(291), SITE(27937), nullptr, uint32_t(0)); });
}
}
for (Walk t44040(listed({Value(100.0), Value(118.0), Value(140.0), Value(168.0), Value(204.0), Value(250.0), Value(310.0), Value(390.0)})); t44040.next();) { Value z_25353 = t44040.now();
for (Walk t44041(listed({Value((-1.0)), Value(1.0)})); t44041.next();) { Value d_25354 = t44041.now();
{
Value P15_25355 = ({ const Value t44042[] = {K2_25323, ({ Value t44047 = ({ const Value t44043 = R6_25329; ({ const Value t44044[] = {z_25353}; invoke(t44043, NM(477), SITE(27938), t44044, uint32_t(1)); }); }); add(t44047, Value((num(d_25354) * ((num(({ const Value t44045 = R6_25329; ({ const Value t44046[] = {z_25353}; invoke(t44045, NM(4), SITE(27939), t44046, uint32_t(1)); }); })) / 2.0) + 0.8)))); }), z_25353, get(i_25324, NM(492), SITE(27940))}; call(G.at7_2717, undefined, t44042, uint32_t(4)); });
(void)({ const Value t44048 = P15_25355; ({ const Value t44049[] = {listed({listed({listed({Value(0.0), Value((-0.2))}), listed({Value(0.0), Value(2.0)})})}), (truthy(white2_25330) ? (less(d_25354, Value(0.0), 1) ? G.RED10_2712 : listed({Value(220.0), Value(130.0), Value(50.0)})) : listed({Value(150.0), Value(120.0), Value(86.0)})), Value(Jmax(0.8, (0.12 * num(get(P15_25355, NM(302), SITE(27941))))))}; invoke(t44048, NM(210), SITE(27942), t44049, uint32_t(3)); }); });
}
}
}
bool lateRun_25338 = (Jmod(Jmod(num(({ Value t44050 = get(get(K2_25323, NM(500), SITE(27943)), NM(629), SITE(27944)); add(t44050, Value(double(i32((num(get(get(K2_25323, NM(268), SITE(27945)), NM(174), SITE(27946))) / 24.0)) | i32(0.0)))); })), 7.0), 3.0) == 1.0); bool night11_25339 = (((less(get(L5_25328, NM(65), SITE(27947)), Value(0.3), 1) && lateRun_25338) && less(get(K2_25323, NM(488), SITE(27948)), Value(16.0), 1)) && less(get(K2_25323, NM(488), SITE(27949)), Value(21.6), 0));
if (truthy(({ const Value t44051 = white2_25330; !truthy(t44051) ? t44051 : Value(night11_25339); }))) {
for (Walk t44052(listed({Value(104.0), Value(150.0), Value(220.0), Value(330.0)})); t44052.next();) { Value z_25356 = t44052.now();
{
Value P15_25357 = ({ const Value t44053[] = {K2_25323, Value((({ Value t44058 = ({ const Value t44054 = R6_25329; ({ const Value t44055[] = {z_25356}; invoke(t44054, NM(477), SITE(27950), t44055, uint32_t(1)); }); }); (num(t44058) - (num(({ const Value t44056 = R6_25329; ({ const Value t44057[] = {z_25356}; invoke(t44056, NM(4), SITE(27951), t44057, uint32_t(1)); }); })) / 2.0)); }) - 2.0)), z_25356, Value(3.0)}; call(G.at7_2717, undefined, t44053, uint32_t(4)); });
(void)({ const Value t44059 = P15_25357; ({ const Value t44060[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(11.0)})})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(1.0)}; invoke(t44059, NM(210), SITE(27952), t44060, uint32_t(3)); }); });
(void)({ const Value t44061 = P15_25357; ({ const Value t44062[] = {Value(0.0), Value(11.0), Value(3.4), listed({Value(236.0), Value(240.0), Value(255.0)}), Value(1.0)}; invoke(t44061, NM(133), SITE(27953), t44062, uint32_t(5)); }); });
(void)({ const Value t44063 = P15_25357; ({ const Value t44064[] = {Value(9.0), Value(5.0), Value(24.0), listed({Value(226.0), Value(234.0), Value(250.0)}), Value(0.4)}; invoke(t44063, NM(572), SITE(27954), t44064, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t44066 = ({ const Value t44065 = white2_25330; !truthy(t44065) ? t44065 : Value(less(get(L5_25328, NM(65), SITE(27955)), Value(0.3), 1)); }); !truthy(t44066) ? t44066 : Value(!night11_25339); }))) {
{
Value a3_25358 = ({ const Value t44067[] = {K2_25323, Value(1.0), Value(0.012), Value(0.3)}; call(G.toFro_1164, undefined, t44067, uint32_t(4)); }); double z_25359 = (150.0 + ((130.0 * num(add(get(a3_25358, NM(7), SITE(27956)), Value(1.0)))) / 2.0)); Value P15_25360 = ({ const Value t44068[] = {K2_25323, add(({ const Value t44069 = R6_25329; ({ const Value t44070[] = {Value(z_25359)}; invoke(t44069, NM(477), SITE(27957), t44070, uint32_t(1)); }); }), Value(6.0)), Value(z_25359)}; call(G.at7_2717, undefined, t44068, uint32_t(3)); });
(void)({ const Value t44071 = P15_25360; ({ const Value t44072[] = {Value((-2.6)), Value(0.5), Value(5.2), Value(1.6), G.RED10_2712}; invoke(t44071, NM(476), SITE(27958), t44072, uint32_t(5)); }); });
(void)({ const Value t44073 = P15_25360; ({ const Value t44074[] = {Value((-0.6)), Value(2.1), Value(2.2), Value(1.3), listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t44073, NM(476), SITE(27959), t44074, uint32_t(5)); }); });
(void)({ const Value t44075 = P15_25360; ({ const Value t44076[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.8), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t44075, NM(476), SITE(27960), t44076, uint32_t(5)); }); });
(void)({ const Value t44077 = P15_25360; ({ const Value t44078[] = {Value(2.4), Value(2.3), Value(3.0), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(1.0)}; invoke(t44077, NM(133), SITE(27961), t44078, uint32_t(5)); }); });
(void)({ const Value t44079 = P15_25360; ({ const Value t44080[] = {Value(6.0), Value(1.0), Value(11.0), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.45)}; invoke(t44079, NM(572), SITE(27962), t44080, uint32_t(5)); }); });
}
}
if (truthy(white2_25330)) {
{
if ((less(get(L5_25328, NM(630), SITE(27963)), Value(0.0), 1) || night11_25339)) {
{ Box* j_25361 = box(Value(15.0));
for (bool t44081 = false;; t44081 = true) { if (t44081) { j_25361 = box(j_25361->v); (j_25361->v = Value((num(j_25361->v) - 1.0)));
 } if (!less(j_25361->v, Value(0.0), 3)) break;
{
double u_25363 = Jmod(num(({ double t44083 = ({ Value t44082 = get(K2_25323, NM(502), SITE(27964)); (num(t44082) / (40.0 + (26.0 * num(f2731(1.0, i_25324, j_25361))))); }); add(Value(t44083), f2731(2.0, i_25324, j_25361)); })), 1.0); double z_25364 = (95.0 * std::exp((std::log(8.4) * (1.0 - u_25363)))); double f3_25365 = ({ double t44085 = ({ Value t44084 = get(K2_25323, NM(502), SITE(27965)); (num(t44084) * (1.1 + (0.5 * num(f2731(3.0, i_25324, j_25361))))); }); (t44085 + (6.0 * num(f2731(4.0, i_25324, j_25361)))); }); Value w_25366 = ({ const Value t44086 = R6_25329; ({ const Value t44087[] = {Value(z_25364)}; invoke(t44086, NM(4), SITE(27966), t44087, uint32_t(1)); }); }); Value X_25367 = ({ Value t44090 = ({ const Value t44088 = R6_25329; ({ const Value t44089[] = {Value(z_25364)}; invoke(t44088, NM(477), SITE(27967), t44089, uint32_t(1)); }); }); add(t44090, Value((num(w_25366) * ((0.22 * std::sin(f3_25365)) + (0.22 * (num(f2731(5.0, i_25324, j_25361)) - 0.5)))))); }); double m3_25368 = ({ Value t44091 = get(K2_25323, NM(116), SITE(27968)); (num(t44091) / num(add(Value(z_25364), get(K2_25323, NM(587), SITE(27969))))); }); double s2_25369 = ((1.72 * m3_25368) * (less(f2731(6.0, i_25324, j_25361), Value(0.3), 0) ? 0.72 : 1.0));
if ((s2_25369 < 1.6)) {
continue;
}
Value x_25370 = ({ const Value t44092 = K2_25323; ({ const Value t44093[] = {X_25367, Value(z_25364)}; invoke(t44092, NM(592), SITE(27970), t44093, uint32_t(2)); }); }); Value y_25371 = ({ const Value t44094 = K2_25323; ({ const Value t44095[] = {({ const Value t44096 = get(K2_25323, NM(104), SITE(27971)); ({ const Value t44097[] = {X_25367, Value(z_25364)}; invoke(t44096, NM(81), SITE(27972), t44097, uint32_t(2)); }); }), Value(z_25364)}; invoke(t44094, NM(593), SITE(27973), t44095, uint32_t(2)); }); }); double lean6_25372 = std::cos(f3_25365);
if (((s2_25369 > 5.0) && (std::fabs(lean6_25372) < 0.55))) {
(void)({ double t44098 = (num(x_25370) - ((Jsign(std::sin(f3_25365)) * s2_25369) * 0.3)); double t44099 = (num(y_25371) - (s2_25369 * 0.08)); Value t44100 = listed({Value(236.0), Value(240.0), Value(244.0)}); f425(c2_25326, Value(t44098), Value(t44099), (s2_25369 * 0.22), t44100, Value(0.4), j_25361->v); });
}
(void)({ const Value t44101[] = {K2_25323, x_25370, y_25371, Value(s2_25369), Value(lean6_25372), ({ const Value t44102[] = {({ const Value t44103 = L5_25328; ({ const Value t44104[] = {({ const Value t44105[] = {({ Value t44107 = G.SUITS2_2715; element(t44107, Jmod(num(({ Value t44106 = j_25361->v; add(t44106, get(i_25324, NM(492), SITE(27974))); })), 9.0)); })}; call(G.hex6_2733, undefined, t44105, uint32_t(1)); })}; invoke(t44103, NM(193), SITE(27975), t44104, uint32_t(1)); }); })}; call(css12_25327, undefined, t44102, uint32_t(1)); }), Value(less(f2731(7.0, i_25324, j_25361), Value(0.3), 0))}; call(G.rider3_2732, undefined, t44101, uint32_t(7)); });
}
} }
}
}
} else {
{
(void)({ const Value t44108 = c2_25326; invoke(t44108, NM(119), SITE(27976), nullptr, uint32_t(0)); });
{ double n3_25374 = 0.0;
for (; (n3_25374 <= 60.0); (n3_25374 = (n3_25374 + 1.0))) {
{
double z_25375 = (95.0 * std::exp(((std::log(5.0) * n3_25374) / 60.0))); Value X_25376 = ({ Value t44115 = ({ const Value t44110 = R6_25329; ({ const Value t44111[] = {Value(z_25375)}; invoke(t44110, NM(477), SITE(27977), t44111, uint32_t(1)); }); }); add(t44115, Value(({ double t44114 = (num(({ const Value t44112 = R6_25329; ({ const Value t44113[] = {Value(z_25375)}; invoke(t44112, NM(4), SITE(27978), t44113, uint32_t(1)); }); })) * 0.36); (t44114 * std::sin((n3_25374 * 0.62))); }))); });
(void)({ const Value t44116 = c2_25326; const Value t44117 = element(t44116, (truthy(n3_25374) ? TX(257) : TX(258))); ({ const Value t44118[] = {({ const Value t44119 = K2_25323; ({ const Value t44120[] = {X_25376, Value(z_25375)}; invoke(t44119, NM(592), SITE(27979), t44120, uint32_t(2)); }); }), ({ const Value t44121 = K2_25323; ({ const Value t44122[] = {({ const Value t44123 = get(K2_25323, NM(104), SITE(27980)); ({ const Value t44124[] = {X_25376, Value(z_25375)}; invoke(t44123, NM(81), SITE(27981), t44124, uint32_t(2)); }); }), Value(z_25375)}; invoke(t44121, NM(593), SITE(27982), t44122, uint32_t(2)); }); })}; call(t44117, t44116, t44118, uint32_t(2)); }); });
}
} }
(void)({ const Value t44127 = ({ const Value t44125 = T6_25325; ({ const Value t44126[] = {listed({Value(158.0), Value(130.0), Value(92.0)})}; invoke(t44125, NM(559), SITE(27983), t44126, uint32_t(1)); }); }); set(c2_25326, NM(289), t44127, SITE(27984)); t44127; });
(void)({ const double t44128 = 2.2; set(c2_25326, NM(290), Value(t44128), SITE(27985)); t44128; });
(void)({ const Value t44129 = TX(225); set(c2_25326, NM(303), t44129, SITE(27986)); t44129; });
(void)({ const Value t44130 = c2_25326; invoke(t44130, NM(291), SITE(27987), nullptr, uint32_t(0)); });
if (truthy(({ const Value t44132 = ({ const Value t44131[] = {K2_25323}; call(G.out3_2719, undefined, t44131, uint32_t(1)); }); !truthy(t44132) ? t44132 : Value(less(get(L5_25328, NM(630), SITE(27988)), Value(0.0), 1)); }))) {
{ double j_25377 = 0.0;
for (; (j_25377 < 5.0); (j_25377 = (j_25377 + 1.0))) {
{
double u_25378 = Jmod(({ double t44136 = (num(get(K2_25323, NM(502), SITE(27989))) / 48.0); (t44136 + (({ double t44135 = j_25377; (t44135 + (0.8 * num(({ const Value t44134[] = {Value(j_25377), get(i_25324, NM(492), SITE(27990))}; call(G.hash_268, undefined, t44134, uint32_t(2)); })))); }) / 5.0)); }), 1.0); double n3_25379 = (60.0 * (1.0 - u_25378)); double z_25380 = (95.0 * std::exp(((std::log(5.0) * n3_25379) / 60.0))); Value X_25381 = ({ Value t44141 = ({ const Value t44137 = R6_25329; ({ const Value t44138[] = {Value(z_25380)}; invoke(t44137, NM(477), SITE(27991), t44138, uint32_t(1)); }); }); add(t44141, Value(((num(({ const Value t44139 = R6_25329; ({ const Value t44140[] = {Value(z_25380)}; invoke(t44139, NM(4), SITE(27992), t44140, uint32_t(1)); }); })) * 0.36) * std::sin((n3_25379 * 0.62))))); }); Value P15_25382 = ({ const Value t44142[] = {K2_25323, X_25381, Value(z_25380), Value(j_25377)}; call(G.at7_2717, undefined, t44142, uint32_t(4)); }); double dir_25383 = ((std::cos((n3_25379 * 0.62)) > 0.0) ? (-1.0) : 1.0); double f3_25384 = ((std::fabs(std::sin((n3_25379 * 0.9))) > 0.94) ? 0.7 : 0.0);
if (less(get(P15_25382, NM(302), SITE(27993)), Value(1.1), 0)) {
continue;
}
for (Walk t44143(listed({Value((-0.55)), Value(0.55)})); t44143.next();) { Value b2_25385 = t44143.now();
(void)({ const Value t44144 = P15_25382; ({ const Value t44145[] = {b2_25385, Value((0.36 + f3_25384)), Value(0.34), null}; invoke(t44144, NM(349), SITE(27994), t44145, uint32_t(4)); }); });
}
(void)({ const Value t44146 = P15_25382; ({ const Value t44147[] = {listed({listed({listed({Value((-0.55)), Value((0.36 + f3_25384))}), listed({Value((-0.1)), Value((0.85 + f3_25384))}), listed({Value(0.4), Value((0.9 + f3_25384))}), listed({Value(0.55), Value((0.36 + f3_25384))})})}), ({ Value t44148 = G.SUITS__2730; element(t44148, Jmod(j_25377, 6.0)); }), Value(1.2)}; invoke(t44146, NM(210), SITE(27995), t44147, uint32_t(3)); }); });
(void)({ const Value t44149 = P15_25382; ({ const Value t44150[] = {Value((-0.2)), Value((0.95 + f3_25384)), Value((0.25 * dir_25383)), Value((1.5 + f3_25384)), Value(0.36), ({ Value t44151 = G.SUITS__2730; element(t44151, Jmod((j_25377 + 2.0), 6.0)); })}; invoke(t44149, NM(563), SITE(27996), t44150, uint32_t(6)); }); });
(void)({ const Value t44152 = P15_25382; ({ const Value t44153[] = {Value((0.34 * dir_25383)), Value((1.72 + f3_25384)), Value(0.2), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t44152, NM(349), SITE(27997), t44153, uint32_t(4)); }); });
}
} }
}
}
}
return undefined;
}
Value w2723(const Call& c) { (void)c;  return Value(f2723(c[0], c[1], c[2])); }
// function 90174
Value w2800(const Call& c) { (void)c;   const Value c2_25766 = c.fn->held_()[0]; const double d_25784 = num(c.fn->held_()[1]);  Value p_25785 = c[0]; Value i_25786 = c[1]; 
return ({ const Value t44987 = c2_25766; const Value t44988 = element(t44987, (truthy(i_25786) ? TX(257) : TX(258))); ({ const Value t44989[] = {element(p_25785, 0.0), Value((num(element(p_25785, 1.0)) - d_25784))}; call(t44988, t44987, t44989, uint32_t(2)); }); });
}
// fronts4 91210
Value f2807(Value K2_25835) { Globals& G = *now_; 
const Value t45075 = K2_25835; needObject(t45075); Value c2_25836 = get(t45075, NM(186), SITE(28603)); Value world_25837 = get(t45075, NM(500), SITE(28604)); Value right2_25838 = get(t45075, NM(595), SITE(28605)); Value box11_25839 = get(t45075, NM(476), SITE(28606)); Value PX_25840 = get(t45075, NM(592), SITE(28607)); Value PY_25841 = get(t45075, NM(593), SITE(28608)); Value f3_25842 = get(t45075, NM(116), SITE(28609)); Value dz_25843 = get(t45075, NM(587), SITE(28610)); Value L5_25844 = get(t45075, NM(207), SITE(28611)); Value s2_25845 = get(t45075, NM(103), SITE(28612)); Value around2_25846 = get(t45075, NM(450), SITE(28613)); Value clearOf_25847 = get(t45075, NM(598), SITE(28614)); double z_25848 = 60.0; double m3_25849 = (num(f3_25842) / num(add(Value(z_25848), dz_25843))); double G22_25850 = 15.5; double a2_25851 = std::floor(((num(s2_25845) - ((({ Value t45077 = ({ const Value t45076[] = {s2_25845, Value(z_25848)}; call(PX_25840, undefined, t45076, uint32_t(2)); }); (num(t45077) - num(get(box11_25839, NM(7), SITE(28615)))); }) + 90.0) / m3_25849)) / G22_25850)); double b_25852 = std::ceil((num(add(s2_25845, Value((((num(right2_25838) - num(({ const Value t45078[] = {s2_25845, Value(z_25848)}; call(PX_25840, undefined, t45078, uint32_t(2)); }))) + 20.0) / m3_25849)))) / G22_25850)); Value mat5_25853 = ({ const Value t45079[] = {K2_25835}; call(G.near5_2823, undefined, t45079, uint32_t(1)); }); Value ink2_25854 = ({ const Value t45080 = K2_25835; ({ const Value t45081[] = {get(K2_25835, NM(49), SITE(28616)), Value(0.75)}; invoke(t45080, NM(555), SITE(28617), t45081, uint32_t(2)); }); });
(void)({ const double t45082 = 1.0; set(c2_25836, NM(290), Value(t45082), SITE(28618)); t45082; });
(void)({ const Value t45083 = ink2_25854; set(c2_25836, NM(289), t45083, SITE(28619)); t45083; });
{ Box* i_25855 = box(Value(a2_25851));
for (bool t45084 = false;; t45084 = true) { if (t45084) { i_25855 = box(i_25855->v); (i_25855->v = Value((num(i_25855->v) + 1.0)));
 } if (!less(i_25855->v, Value(b_25852), 2)) break;
{
double X_25856 = (num(i_25855->v) * G22_25850); Value t_25858 = ({ const Value t45085[] = {K2_25835, Value(X_25856)}; call(G.homeAt_1029, undefined, t45085, uint32_t(2)); });
if (truthy(({ const bool t45091 = ((!truthy(t_25858) || (less(f2808(Value(0.0), world_25837, i_25855), Value(0.84), 1) && ({ Value t45087 = i_25855->v; !equal(t45087, element(({ const Value t45086[] = {world_25837, t_25858, Value(G22_25850), Value(1.0), Value(1.0)}; call(G.once2_1135, undefined, t45086, uint32_t(5)); }), 0.0)); }))) || !truthy(({ const Value t45088[] = {Value((X_25856 + 8.0)), Value(26.0)}; call(clearOf_25847, undefined, t45088, uint32_t(2)); }))); t45091 ? Value(t45091) : ({ const Value t45089 = around2_25846; ({ const Value t45090[] = {Value(function(w2809, "", 1, {Value(X_25856)}, 2))}; invoke(t45089, NM(73), SITE(28620), t45090, uint32_t(1)); }); }); }))) {
continue;
}
Value chapel_25859 = element(({ const Value t45092[] = {world_25837, t_25858, Value(G22_25850), Value(1.0), Value(1.0)}; call(G.once2_1135, undefined, t45092, uint32_t(5)); }), 0.0);
Value q2_25860 = ({ const Value t45093[] = {get(world_25837, NM(492), SITE(28621)), i_25855->v}; call(G.plot_2877, undefined, t45093, uint32_t(2)); });
(void)({ Value t45099 = ({ const Value t45094[] = {K2_25835, ({ const Value t45095[] = {Value(X_25856), Value(z_25848)}; call(PX_25840, undefined, t45095, uint32_t(2)); }), add(({ const Value t45096[] = {({ const Value t45097 = world_25837; ({ const Value t45098[] = {Value((X_25856 + 7.0))}; invoke(t45097, NM(42), SITE(28622), t45098, uint32_t(1)); }); }), Value(z_25848)}; call(PY_25841, undefined, t45096, uint32_t(2)); }), Value(2.0)), Value(m3_25849), ink2_25854}; call(G.pen4_2825, undefined, t45094, uint32_t(5)); }); Value t45100 = Value(function(w2810, "", 1, {Value(reinterpret_cast<uint64_t>(i_25855), 0), chapel_25859, q2_25860, world_25837}, 2)); f2811(K2_25835, t45099, t45100, mat5_25853, num(i_25855->v)); });
}
} }
return undefined;
}
Value w2807(const Call& c) { (void)c;  return Value(f2807(c[0])); }
// function 91782
Value w2851(const Call& c) { (void)c;   Box* e_26208 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_26216 = c[0]; 
return Value((num(v_26216) * (1.0 - (0.05 * num(e_26208->v)))));
}
// has 92236
Value w2893(const Call& c) { (void)c;     Value R6_26441 = c[0]; 
return get(R6_26441, NM(821), SITE(29355));
}
// function 96961
Value w2950(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_26865 = c.fn->held_()[0]; const double H7_26869 = num(c.fn->held_()[1]); const double W9_26867 = num(c.fn->held_()[2]); const Value L5_26846 = c.fn->held_()[3]; Box* g_26864 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double m3_26853 = num(c.fn->held_()[5]); const Value sd_26845 = c.fn->held_()[6]; const Value zr_26842 = c.fn->held_()[7];  Value K3_26877 = c[0]; Value P15_26878 = c[1]; 
Value q2_26879 = ({ Value t47349 = listed({listed({Value(206.0), Value(184.0), Value(148.0)}), listed({Value(150.0), Value(116.0), Value(82.0)}), listed({Value(186.0), Value(192.0), Value(198.0)}), listed({Value(92.0), Value(112.0), Value(128.0)}), listed({Value(172.0), Value(128.0), Value(108.0)})}); element(t47349, double(i32((num(f2947(Value(5.0), sd_26845, zr_26842, g_26864)) * 5.0)) | i32(0.0))); }); double k_26880 = double(i32((num(f2947(Value(4.0), sd_26845, zr_26842, g_26864)) * 5.0)) | i32(0.0));
(void)({ const Value t47350 = P15_26878; ({ const Value t47351[] = {((k_26880 == 0.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H7_26869 * 0.9))}), listed({Value((W9_26867 * 0.3)), Value(H7_26869)}), listed({Value((W9_26867 * 0.7)), Value(H7_26869)}), listed({Value(W9_26867), Value((H7_26869 * 0.9))}), listed({Value(W9_26867), Value((-9.0))})}) : ((k_26880 == 1.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H7_26869 * 0.7))}), listed({Value((W9_26867 * 0.4)), Value((H7_26869 * 0.7))}), listed({Value((W9_26867 * 0.4)), Value(H7_26869)}), listed({Value((W9_26867 * 0.8)), Value(H7_26869)}), listed({Value((W9_26867 * 0.8)), Value((H7_26869 * 0.82))}), listed({Value(W9_26867), Value((H7_26869 * 0.82))}), listed({Value(W9_26867), Value((-9.0))})}) : ((k_26880 == 2.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H7_26869 * 0.8))}), listed({Value((W9_26867 * 0.5)), Value(H7_26869)}), listed({Value(W9_26867), Value((H7_26869 * 0.86))}), listed({Value(W9_26867), Value((-9.0))})}) : listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value(H7_26869)}), listed({Value(W9_26867), Value(H7_26869)}), listed({Value(W9_26867), Value((-9.0))})})))), q2_26879}; invoke(t47350, NM(562), SITE(29925), t47351, uint32_t(2)); }); });
if (less(get(L5_26846, NM(65), SITE(29926)), Value(0.02), 0)) {
return undefined;
}
Value l_26881 = get(get(K3_26877, NM(207), SITE(29927)), NM(65), SITE(29928));
if (less(f2947(Value(6.0), sd_26845, zr_26842, g_26864), Value(0.5), 0)) {
(void)f2951(K3_26877, P15_26878, listed({Value(255.0), Value(206.0), Value(140.0)}), H7_26869, W9_26867);
} else {
(void)({ const Value t47352[] = {K3_26877, P15_26878, Value(function(w2952, "", 2, {Value(reinterpret_cast<uint64_t>(g_26864), 0), Value(H7_26869), Value(W9_26867)}, 2))}; call(G.alive_2608, undefined, t47352, uint32_t(3)); });
}
{ double e_26888 = 0.0;
for (; (e_26888 < 7.0); (e_26888 = (e_26888 + 1.0))) {
(void)({ const Value t47354 = P15_26878; ({ const Value t47355[] = {Value((W9_26867 * (0.1 + (0.8 * num(({ const Value t47356[] = {g_26864->v, Value(e_26888), Value(1.0)}; call(G.hash_268, undefined, t47356, uint32_t(3)); })))))), Value(((H7_26869 * 0.72) * num(({ const Value t47357[] = {g_26864->v, Value(e_26888), Value(2.0)}; call(G.hash_268, undefined, t47357, uint32_t(3)); })))), ({ const Value t47358[] = {Value(((2.4 * m3_26853) * 2.0)), Value(1.0), Value(1.8)}; call(G.clamp4_264, undefined, t47358, uint32_t(3)); }), G.WARM4_1157, Value(0.75), ({ const Value t47359[] = {g_26864->v, Value(e_26888), Value(3.0)}; call(G.hash_268, undefined, t47359, uint32_t(3)); })}; invoke(t47354, NM(133), SITE(29929), t47355, uint32_t(6)); }); });
} }
(void)({ const Value t47360[] = {K3_26877, P15_26878, Value(function(w2953, "", 2, {Value(H7_26869), Value(W9_26867), Value(reinterpret_cast<uint64_t>(g_26864), 0), l_26881}, 2))}; call(G.alive_2608, undefined, t47360, uint32_t(3)); });
(void)({ const Value t47361 = P15_26878; ({ const Value t47362[] = {Value((W9_26867 / 2.0)), Value(H7_26869), Value(1.6), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8)}; invoke(t47361, NM(133), SITE(29930), t47362, uint32_t(5)); }); });
return undefined;
}
// smoke3 99959
Value f3050(Value S44_27593, double x_27594, double y_27595, double tall2_27596, double al_27597) { Globals& G = *now_; if (missing(tall2_27596)) tall2_27596 = 4.0; if (missing(al_27597)) al_27597 = 0.18; 
const Value t48806 = S44_27593; needObject(t48806); Value K2_27598 = get(t48806, NM(1195), SITE(30816)); Value P15_27599 = get(t48806, NM(876), SITE(30817)); Value c2_27600 = get(K2_27598, NM(186), SITE(30818)); double w_27601 = ((-num(({ const Value t48807 = get(get(K2_27598, NM(501), SITE(30819)), NM(578), SITE(30820)); truthy(t48807) ? t48807 : Value(0.0); }))) * 0.22);
if (less(get(S44_27593, NM(143), SITE(30821)), Value(0.1), 0)) {
return undefined;
}
{ double e_27602 = 0.0;
for (; (e_27602 < 5.0); (e_27602 = (e_27602 + 1.0))) {
{
const Value t48810 = listOf(({ Value t48809 = get(K2_27598, NM(502), SITE(30822)); f418(t48809, Value(0.16), Value(e_27602), Value(((x_27594 * 13.0) + 400.0))); })); Value u_27603 = element(t48810, 0.0); Value r4_27604 = element(t48810, 1.0);
(void)({ Value t48825 = ({ const Value t48811 = P15_27599; ({ const Value t48812[] = {Value(({ double t48816 = ({ double t48814 = (x_27594 + (((w_27601 * num(u_27603)) * num(u_27603)) * 2.0)); (t48814 + ((0.3 * (num(({ const Value t48813[] = {Value(1.0)}; call(r4_27604, undefined, t48813, uint32_t(1)); })) - 0.5)) * num(u_27603))); }); (t48816 + (0.25 * num(({ const Value t48815[] = {Value(e_27602), Value(3.0), Value((num(get(K2_27598, NM(502), SITE(30823))) * 0.5))}; call(G.noise_269, undefined, t48815, uint32_t(3)); })))); }))}; invoke(t48811, NM(477), SITE(30824), t48812, uint32_t(1)); }); }); Value t48826 = ({ const Value t48817 = P15_27599; ({ const Value t48818[] = {Value((y_27595 + (num(u_27603) * tall2_27596)))}; invoke(t48817, NM(560), SITE(30825), t48818, uint32_t(1)); }); }); double t48827 = ({ double t48820 = (0.2 + (num(u_27603) * (0.6 + (0.5 * num(({ const Value t48819[] = {Value(2.0)}; call(r4_27604, undefined, t48819, uint32_t(1)); })))))); (t48820 * num(get(S44_27593, NM(302), SITE(30826)))); }); Value t48828 = ({ const Value t48821 = K2_27598; ({ const Value t48822[] = {get(get(K2_27598, NM(207), SITE(30827)), NM(579), SITE(30828)), G.WHITE13_3135, Value((0.4 * num(get(get(K2_27598, NM(207), SITE(30829)), NM(576), SITE(30830)))))}; invoke(t48821, NM(556), SITE(30831), t48822, uint32_t(3)); }); }); double t48829 = ({ double t48824 = ({ double t48823 = ((1.3 * al_27597) * num(get(S44_27593, NM(143), SITE(30832)))); (t48823 * Jmin(1.0, (num(u_27603) * 6.0))); }); (t48824 * Jpow((1.0 - num(u_27603)), 1.3)); }); f425(c2_27600, t48825, t48826, t48827, t48828, Value(t48829), Value(e_27602)); });
}
} }
return undefined;
}
// r4 101089
Value f3092(Value e_27861, Value sd_27850, Value n3_27836, Box* i_27854) { Globals& G = *now_; 
return ({ const Value t49388[] = {sd_27850, add(Value((1920.0 + (num(n3_27836) * 20.0))), e_27861), i_27854->v}; call(G.hash_268, undefined, t49388, uint32_t(3)); });
}
Value w3092(const Call& c) { (void)c; const Value sd_27850 = c.fn->held_()[0]; const Value n3_27836 = c.fn->held_()[1]; Box* i_27854 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3092(c[0], sd_27850, n3_27836, i_27854)); }
// tiled 103612
Value f3179(Value K2_28673, Value P15_28674, double a2_28675, double w_28676, double y_28677, double h4_28678, double over__28679, Value col_28680, bool big4_28681) { Globals& G = *now_; 
(void)({ const Value t51141 = P15_28674; ({ const Value t51142[] = {listed({listed({Value((a2_28675 - over__28679)), Value(y_28677)}), listed({Value((a2_28675 + 0.25)), Value((y_28677 + h4_28678))}), listed({Value(((a2_28675 + w_28676) - 0.25)), Value((y_28677 + h4_28678))}), listed({Value(((a2_28675 + w_28676) + over__28679)), Value(y_28677)})}), col_28680}; invoke(t51141, NM(562), SITE(32196), t51142, uint32_t(2)); }); });
if (!big4_28681) {
return undefined;
}
Value l_28682 = Value(array());
{ double e_28683 = 1.0;
for (; (e_28683 < 15.0); (e_28683 = (e_28683 + 1.0))) {
{
double u_28684 = (e_28683 / 15.0);
(void)({ const Value t51144 = l_28682; ({ const Value t51145[] = {listed({listed({({ const Value t51146[] = {Value((a2_28675 - over__28679)), Value(((a2_28675 + w_28676) + over__28679)), Value(u_28684)}; call(G.mix3_265, undefined, t51146, uint32_t(3)); }), Value(y_28677)}), listed({({ const Value t51147[] = {Value((a2_28675 + 0.25)), Value(((a2_28675 + w_28676) - 0.25)), Value(u_28684)}; call(G.mix3_265, undefined, t51147, uint32_t(3)); }), Value((y_28677 + h4_28678))})})}; invoke(t51144, NM(2), SITE(32197), t51145, uint32_t(1)); }); });
}
} }
(void)({ const Value t51148 = P15_28674; ({ const Value t51149[] = {l_28682, ({ const Value t51150[] = {K2_28673, Value(0.15)}; call(G.shade7_3255, undefined, t51150, uint32_t(2)); }), Value(0.6)}; invoke(t51148, NM(210), SITE(32198), t51149, uint32_t(3)); }); });
(void)({ const Value t51151 = P15_28674; ({ const Value t51152[] = {listed({listed({listed({Value((a2_28675 + 0.25)), Value((y_28677 + h4_28678))}), listed({Value(((a2_28675 + w_28676) - 0.25)), Value((y_28677 + h4_28678))})})}), ({ const Value t51153[] = {K2_28673, Value(0.35)}; call(G.shade7_3255, undefined, t51153, uint32_t(2)); }), Value(1.3)}; invoke(t51151, NM(210), SITE(32199), t51152, uint32_t(3)); }); });
return undefined;
}
// conch 111343
Value f3310(Value K2_29910, Value P15_29911, Value r4_29912, Value mat5_29913, Value i_29914, Value G22_29915, Value X_29916) { Globals& G = *now_; 
const Value t53704 = K2_29910; needObject(t53704); Value L5_29917 = get(t53704, NM(207), SITE(33614)); double a2_29918 = 1.0; double w_29919 = (7.0 + (2.6 * num(({ const Value t53705[] = {Value(1.0)}; call(r4_29912, undefined, t53705, uint32_t(1)); })))); bool two11_29920 = less(({ const Value t53706[] = {Value(2.0)}; call(r4_29912, undefined, t53706, uint32_t(1)); }), Value(0.6), 0); Value wall6_29921 = ({ const Value t53707[] = {({ Value t53709 = G.CONCH_3420; element(t53709, double(i32((num(({ const Value t53708[] = {Value(3.0)}; call(r4_29912, undefined, t53708, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_29913, undefined, t53707, uint32_t(1)); }); Value white2_29922 = ({ const Value t53710[] = {listed({Value(242.0), Value(240.0), Value(232.0)})}; call(mat5_29913, undefined, t53710, uint32_t(1)); }); Value sh4_29923 = ({ const Value t53711[] = {({ Value t53713 = listed({listed({Value(86.0), Value(128.0), Value(118.0)}), listed({Value(96.0), Value(118.0), Value(146.0)}), listed({Value(150.0), Value(84.0), Value(76.0)}), listed({Value(92.0), Value(104.0), Value(88.0)})}); element(t53713, double(i32((num(({ const Value t53712[] = {Value(4.0)}; call(r4_29912, undefined, t53712, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_29913, undefined, t53711, uint32_t(1)); }); Value tin_29924 = ({ const Value t53714[] = {({ Value t53716 = G.TIN4_3419; element(t53716, double(i32((num(({ const Value t53715[] = {Value(5.0)}; call(r4_29912, undefined, t53715, uint32_t(1)); })) * 2.4)) | i32(0.0))); })}; call(mat5_29913, undefined, t53714, uint32_t(1)); }); double top3_29925 = (two11_29920 ? 7.0 : 4.0); bool big4_29926 = less(get(P15_29911, NM(302), SITE(33615)), Value(4.0), 1);
(void)({ const Value t53717 = P15_29911; ({ const Value t53718[] = {({ const Value t53719 = listed({Value((a2_29918 + 0.4)), Value((a2_29918 + (w_29919 / 2.0))), Value(((a2_29918 + w_29919) - 0.4))}); ({ const Value t53720[] = {Value(function(w3311, "", 1, {}, 2))}; invoke(t53719, NM(16), SITE(33616), t53720, uint32_t(1)); }); }), ({ const Value t53721[] = {listed({Value(170.0), Value(160.0), Value(144.0)})}; call(mat5_29913, undefined, t53721, uint32_t(1)); }), Value(2.4)}; invoke(t53717, NM(210), SITE(33617), t53718, uint32_t(3)); }); });
(void)({ const Value t53722 = P15_29911; ({ const Value t53723[] = {Value(a2_29918), Value(0.8), Value(w_29919), Value((top3_29925 - 0.8)), wall6_29921}; invoke(t53722, NM(476), SITE(33618), t53723, uint32_t(5)); }); });
if (big4_29926) {
(void)({ const Value t53724 = P15_29911; ({ const Value t53725[] = {({ const Value t53726 = global(NM(122), SITE(33619)); ({ const Value t53727[] = {made(SHAPE(6), {Value(double(i32(((top3_29925 - 1.0) / 0.6)) | i32(0.0)))}), Value(function(w3312, "", 2, {Value(a2_29918), Value(w_29919)}, 2))}; invoke(t53726, NM(123), SITE(33620), t53727, uint32_t(2)); }); }), ({ const Value t53728 = K2_29910; ({ const Value t53729[] = {G.BLACK15_3412, Value(0.1)}; invoke(t53728, NM(555), SITE(33621), t53729, uint32_t(2)); }); }), Value(0.7)}; invoke(t53724, NM(210), SITE(33622), t53725, uint32_t(3)); }); });
}
if (less(({ const Value t53730[] = {Value(6.0)}; call(r4_29912, undefined, t53730, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t53731 = P15_29911; ({ const Value t53732[] = {listed({listed({Value((a2_29918 - 0.6)), Value((top3_29925 - 0.1))}), listed({Value((a2_29918 + (w_29919 / 2.0))), Value((top3_29925 + 3.1))}), listed({Value(((a2_29918 + w_29919) + 0.6)), Value((top3_29925 - 0.1))})}), tin_29924}; invoke(t53731, NM(562), SITE(33623), t53732, uint32_t(2)); }); });
 } else { (void)({ const Value t53733 = P15_29911; ({ const Value t53734[] = {listed({listed({Value((a2_29918 - 0.6)), Value((top3_29925 - 0.1))}), listed({Value((a2_29918 + (w_29919 * 0.24))), Value((top3_29925 + 2.3))}), listed({Value((a2_29918 + (w_29919 * 0.76))), Value((top3_29925 + 2.3))}), listed({Value(((a2_29918 + w_29919) + 0.6)), Value((top3_29925 - 0.1))})}), tin_29924}; invoke(t53733, NM(562), SITE(33624), t53734, uint32_t(2)); }); });
 }
if (less(({ const Value t53735[] = {Value(6.0)}; call(r4_29912, undefined, t53735, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t53736 = P15_29911; ({ const Value t53737[] = {listed({listed({Value((a2_29918 + 0.5)), Value(top3_29925)}), listed({Value((a2_29918 + (w_29919 / 2.0))), Value((top3_29925 + 2.5))}), listed({Value(((a2_29918 + w_29919) - 0.5)), Value(top3_29925)})}), wall6_29921}; invoke(t53736, NM(562), SITE(33625), t53737, uint32_t(2)); }); });
(void)({ const Value t53738 = P15_29911; ({ const Value t53739[] = {Value((a2_29918 + (w_29919 / 2.0))), Value((top3_29925 + 1.0)), Value(0.4), ({ const Value t53740[] = {K2_29910, ({ const Value t53741[] = {Value(7.0)}; call(r4_29912, undefined, t53741, uint32_t(1)); })}; call(G.pane7_3173, undefined, t53740, uint32_t(2)); })}; invoke(t53738, NM(349), SITE(33626), t53739, uint32_t(4)); }); });
}
} else {
(void)({ const Value t53742 = P15_29911; ({ const Value t53743[] = {Value((a2_29918 + (w_29919 * 0.4))), Value((top3_29925 + 2.2)), Value((w_29919 * 0.2)), Value(0.8), white2_29922}; invoke(t53742, NM(476), SITE(33627), t53743, uint32_t(5)); }); });
}
{ double e_29931 = 0.0;
for (; (e_29931 < (two11_29920 ? 2.0 : 1.0)); (e_29931 = (e_29931 + 1.0))) {
{
double y_29932 = (0.8 + (e_29931 * 3.1));
for (Walk t53745(listed({Value(0.14), Value(0.66)})); t53745.next();) { Value u_29933 = t53745.now();
{
double x_29934 = (a2_29918 + (w_29919 * num(u_29933)));
(void)({ const Value t53746 = P15_29911; ({ const Value t53747[] = {Value(x_29934), Value((y_29932 + 0.7)), Value(1.2), Value(1.7), ({ const Value t53748[] = {K2_29910, ({ const Value t53749[] = {i_29914, Value(e_29931), Value(double(i32((num(u_29933) * 9.0)) | i32(0.0)))}; call(G.hash_268, undefined, t53749, uint32_t(3)); })}; call(G.pane7_3173, undefined, t53748, uint32_t(2)); }), Value(big4_29926)}; invoke(t53746, NM(476), SITE(33628), t53747, uint32_t(6)); }); });
(void)({ const Value t53750 = P15_29911; ({ const Value t53751[] = {Value((x_29934 - 0.55)), Value((y_29932 + 0.7)), Value(0.45), Value(1.7), sh4_29923, Value(big4_29926)}; invoke(t53750, NM(476), SITE(33629), t53751, uint32_t(6)); }); });
(void)({ const Value t53752 = P15_29911; ({ const Value t53753[] = {Value((x_29934 + 1.3)), Value((y_29932 + 0.7)), Value(0.45), Value(1.7), sh4_29923, Value(big4_29926)}; invoke(t53752, NM(476), SITE(33630), t53753, uint32_t(6)); }); });
}
}
(void)({ const Value t53754 = P15_29911; ({ const Value t53755[] = {Value(((a2_29918 + (w_29919 / 2.0)) - 0.5)), Value((y_29932 + 0.1)), Value(1.0), Value(2.3), (truthy(e_29931) ? ({ const Value t53756[] = {K2_29910, ({ const Value t53757[] = {Value(8.0)}; call(r4_29912, undefined, t53757, uint32_t(1)); })}; call(G.pane7_3173, undefined, t53756, uint32_t(2)); }) : sh4_29923)}; invoke(t53754, NM(476), SITE(33631), t53755, uint32_t(5)); }); });
}
} }
Value posts3_29927 = ({ const Value t53758 = global(NM(122), SITE(33632)); ({ const Value t53759[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w3313, "", 2, {Value(a2_29918), Value(w_29919)}, 2))}; invoke(t53758, NM(123), SITE(33633), t53759, uint32_t(2)); }); });
(void)({ const Value t53760 = P15_29911; ({ const Value t53761[] = {Value((a2_29918 - 0.8)), Value(0.6), Value((w_29919 + 1.6)), Value(0.26), white2_29922}; invoke(t53760, NM(476), SITE(33634), t53761, uint32_t(5)); }); });
{ double e_29937 = 0.0;
for (; (e_29937 < (two11_29920 ? 2.0 : 1.0)); (e_29937 = (e_29937 + 1.0))) {
{
double y_29938 = (0.8 + (e_29937 * 3.1));
(void)({ const Value t53763 = P15_29911; ({ const Value t53764[] = {({ const Value t53765 = posts3_29927; ({ const Value t53766[] = {Value(function(w3314, "", 1, {Value(y_29938)}, 2))}; invoke(t53765, NM(16), SITE(33635), t53766, uint32_t(1)); }); }), white2_29922, Value(Jmax(1.3, (0.16 * num(get(P15_29911, NM(302), SITE(33636))))))}; invoke(t53763, NM(210), SITE(33637), t53764, uint32_t(3)); }); });
(void)({ const Value t53767 = P15_29911; ({ const Value t53768[] = {({ Arr* t53769 = array(2); t53769->push(listed({listed({Value((a2_29918 - 0.5)), Value((y_29938 + 0.95))}), listed({Value(((a2_29918 + w_29919) + 0.5)), Value((y_29938 + 0.95))})})); spread(t53769, (big4_29926 ? ({ const Value t53770 = global(NM(122), SITE(33638)); ({ const Value t53771[] = {made(SHAPE(6), {Value(17.0)}), Value(function(w3315, "", 2, {Value(a2_29918), Value(w_29919), Value(y_29938)}, 2))}; invoke(t53770, NM(123), SITE(33639), t53771, uint32_t(2)); }); }) : Value(array()))); Value{t53769}; }), white2_29922, Value(0.9)}; invoke(t53767, NM(210), SITE(33640), t53768, uint32_t(3)); }); });
(void)({ const Value t53772 = P15_29911; ({ const Value t53773[] = {Value((a2_29918 - 0.8)), Value((y_29938 + 2.85)), Value((w_29919 + 1.6)), Value(0.26), white2_29922}; invoke(t53772, NM(476), SITE(33641), t53773, uint32_t(5)); }); });
if (big4_29926) {
(void)({ const Value t53774 = P15_29911; ({ const Value t53775[] = {({ const Value t53778 = ({ const Value t53776 = posts3_29927; ({ const Value t53777[] = {Value(0.0), Value(4.0)}; invoke(t53776, NM(74), SITE(33642), t53777, uint32_t(2)); }); }); ({ const Value t53779[] = {Value(function(w3316, "", 1, {Value(y_29938), Value(w_29919)}, 2))}; invoke(t53778, NM(206), SITE(33643), t53779, uint32_t(1)); }); }), white2_29922, Value(1.0)}; invoke(t53774, NM(210), SITE(33644), t53775, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t53780 = P15_29911; ({ const Value t53781[] = {listed({listed({Value(((a2_29918 + (w_29919 / 2.0)) - 1.0)), Value(0.0)}), listed({Value(((a2_29918 + (w_29919 / 2.0)) - 0.8)), Value(0.7)}), listed({Value(((a2_29918 + (w_29919 / 2.0)) + 0.8)), Value(0.7)}), listed({Value(((a2_29918 + (w_29919 / 2.0)) + 1.0)), Value(0.0)})}), white2_29922}; invoke(t53780, NM(562), SITE(33645), t53781, uint32_t(2)); }); });
(void)({ const Value t53782[] = {K2_29910, P15_29911, listed({listed({Value((a2_29918 + (w_29919 / 2.0))), Value(3.3)})}), G.WARM18_3411, ({ const Value t53783 = L5_29917; ({ const Value t53784[] = {({ const Value t53785[] = {Value(9.0)}; call(r4_29912, undefined, t53785, uint32_t(1)); }), Value(0.4)}; invoke(t53783, NM(154), SITE(33646), t53784, uint32_t(2)); }); })}; call(G.lampRow_3234, undefined, t53782, uint32_t(5)); });
(void)({ const Value t53786 = P15_29911; ({ const Value t53787[] = {({ Arr* t53788 = array(3); t53788->push(listed({listed({Value((-0.4)), Value(0.75)}), listed({Value((num(G22_29915) - 0.6)), Value(0.75)})})); t53788->push(listed({listed({Value((-0.4)), Value(0.3)}), listed({Value((num(G22_29915) - 0.6)), Value(0.3)})})); spread(t53788, ({ const Value t53789 = global(NM(122), SITE(33647)); ({ const Value t53790[] = {made(SHAPE(6), {Value(24.0)}), Value(function(w3317, "", 2, {G22_29915}, 2))}; invoke(t53789, NM(123), SITE(33648), t53790, uint32_t(2)); }); })); Value{t53788}; }), white2_29922, Value(1.1)}; invoke(t53786, NM(210), SITE(33649), t53787, uint32_t(3)); }); });
if (less(({ const Value t53791[] = {Value(10.0)}; call(r4_29912, undefined, t53791, uint32_t(1)); }), Value(0.7), 0)) {
{
double x_29945 = ((a2_29918 + w_29919) + 1.35); double h4_29946 = (0.85 + (0.35 * num(({ const Value t53792[] = {Value(30.0)}; call(r4_29912, undefined, t53792, uint32_t(1)); }))));
(void)({ const Value t53793 = P15_29911; ({ const Value t53794[] = {({ const Value t53795[] = {Value(double(i32(num(i_29914)) & i32(255.0))), Value(x_29945), Value(h4_29946), Value(1.25), Value(h4_29946), Value(23.0), Value(0.2)}; call(G.blob2_3187, undefined, t53795, uint32_t(7)); }), ({ const Value t53796[] = {listed({Value(104.0), Value(124.0), Value(79.0)})}; call(mat5_29913, undefined, t53796, uint32_t(1)); }), Value(false)}; invoke(t53793, NM(562), SITE(33650), t53794, uint32_t(3)); }); });
(void)({ const Value t53797[] = {P15_29911, Value(double(i32((num(i_29914) * 5.0)) & i32(1023.0))), Value(x_29945), Value((h4_29946 + 0.1)), Value(0.95), Value((h4_29946 * 0.75)), ({ const Value t53798[] = {listed({Value(206.0), Value(92.0), Value(140.0)})}; call(mat5_29913, undefined, t53798, uint32_t(1)); }), ({ const Value t53799[] = {listed({Value(182.0), Value(78.0), Value(124.0)})}; call(mat5_29913, undefined, t53799, uint32_t(1)); })}; call(G.bloom_3186, undefined, t53797, uint32_t(8)); });
}
}
if (less(({ const Value t53800[] = {Value(11.0)}; call(r4_29912, undefined, t53800, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ double t53804 = (7.0 + (4.0 * num(({ const Value t53801[] = {Value(12.0)}; call(r4_29912, undefined, t53801, uint32_t(1)); })))); double t53805 = (num(i_29914) * 3.0); Value t53806 = ({ const Value t53802[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_29913, undefined, t53802, uint32_t(1)); }); f3284(K2_29910, P15_29911, Value(((a2_29918 + w_29919) + 2.0)), Value(t53804), Value(t53805), t53806, (less(({ const Value t53803[] = {Value(13.0)}; call(r4_29912, undefined, t53803, uint32_t(1)); }), Value(0.6), 0) ? TX(2239) : TX(2247))); });
}
if ((less(({ const Value t53807[] = {Value(14.0)}; call(r4_29912, undefined, t53807, uint32_t(1)); }), Value(0.35), 0) && less(get(L5_29917, NM(65), SITE(33651)), Value(0.8), 0))) {
(void)({ const Value t53808 = K2_29910; ({ const Value t53809[] = {add(add(X_29916, Value(a2_29918)), Value(2.0)), Value(58.6), ({ Obj* t53810 = object(2); copyInto(t53810, ({ const Value t53811 = K2_29910; ({ const Value t53812[] = {i_29914}; invoke(t53811, NM(631), SITE(33652), t53812, uint32_t(1)); }); })); t53810->put(NM(361), TX(1320)); Value{t53810}; })}; invoke(t53808, NM(505), SITE(33653), t53809, uint32_t(3)); }); });
}
return undefined;
}
Value w3310(const Call& c) { (void)c;  return Value(f3310(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// x 116860
Value f3430(double i_30928, Value PX_30911, double i0_30916, double dx_30915, Value z_30905) { 
return ({ const Value t56124[] = {Value(((i0_30916 + i_30928) * dx_30915)), z_30905}; call(PX_30911, undefined, t56124, uint32_t(2)); });
}
// rails 117434
Value f3499(Value K2_31305, Value Q6_31306, double z_31307, Value U2_31308) { 
if (truthy(get(K2_31305, NM(1720), SITE(35579)))) {
{
(void)({ const Value t57006 = K2_31305; ({ const Value t57007[] = {TX(2189), made(SHAPE(560), {Value(z_31307)})}; invoke(t57006, NM(1720), SITE(35580), t57007, uint32_t(2)); }); });
return Value(array());
}
}
return listed({listed({Value(z_31307), Value(function(w3500, "", 0, {K2_31305, Value(z_31307), Q6_31306, U2_31308}, 2))})});
}
// t 117983
Value f3551(Value q2_31678, Value K2_31660) { 
return ({ const Value t58074 = K2_31660; ({ const Value t58075[] = {({ const Value t58076 = K2_31660; ({ const Value t58077[] = {({ const Value t58078 = get(K2_31660, NM(207), SITE(36160)); ({ const Value t58079[] = {q2_31678}; invoke(t58078, NM(193), SITE(36161), t58079, uint32_t(1)); }); }), get(get(K2_31660, NM(207), SITE(36162)), NM(104), SITE(36163)), Value(0.14)}; invoke(t58076, NM(556), SITE(36164), t58077, uint32_t(3)); }); })}; invoke(t58074, NM(555), SITE(36165), t58075, uint32_t(1)); }); });
}
// canopy 120382
Value f3686(Value K2_32679, Value B14_32680, Value look7_32681, Value P15_32682, Value x_32683, Value front7_32684) { Globals& G = *now_; 
Value n3_32685 = get(get(K2_32679, NM(207), SITE(37477)), NM(65), SITE(37478)); const Value t60187 = K2_32679; needObject(t60187); Value c2_32686 = get(t60187, NM(186), SITE(37479)); double N8_32687 = 9.0; Value arch4_32688 = ({ const Value t60188 = global(NM(122), SITE(37480)); ({ const Value t60189[] = {made(SHAPE(6), {Value(N8_32687)}), Value(function(w3687, "", 2, {Value(N8_32687), x_32683}, 2))}; invoke(t60188, NM(123), SITE(37481), t60189, uint32_t(2)); }); });
if (!truthy(front7_32684)) {
{
for (Walk t60190(listed({Value((-0.92)), Value(0.92)})); t60190.next();) { Value q2_32694 = t60190.now();
(void)f3688(q2_32694, B14_32680, x_32683, P15_32682);
}
return undefined;
}
}
for (Walk t60191(listed({Value((-1.0)), Value(1.0)})); t60191.next();) { Value q2_32695 = t60191.now();
(void)f3688(q2_32695, B14_32680, x_32683, P15_32682);
}
(void)({ const Value t60192[] = {B14_32680, P15_32682, arch4_32688, Value(0.36), Value(double(i32((num(x_32683) * 7.0)) | i32(0.0)))}; call(G.sacks_3819, undefined, t60192, uint32_t(5)); });
(void)({ const Value t60193 = B14_32680; ({ const Value t60194[] = {listed({arch4_32688}), Value(Jmax(1.4, (0.06 * num(get(B14_32680, NM(302), SITE(37482)))))), Value(1.0), ({ const Value t60195[] = {listed({Value(176.0), Value(180.0), Value(180.0)})}; call(P15_32682, undefined, t60195, uint32_t(1)); })}; invoke(t60193, NM(210), SITE(37483), t60194, uint32_t(4)); }); });
if (less(n3_32685, Value(0.01), 1)) {
{
(void)({ const Value t60196 = c2_32686; invoke(t60196, NM(119), SITE(37484), nullptr, uint32_t(0)); });
(void)({ const Value t60197 = c2_32686; ({ const Value t60198[] = {({ const Value t60199 = B14_32680; ({ const Value t60200[] = {Value((num(x_32683) - 1.1))}; invoke(t60199, NM(477), SITE(37485), t60200, uint32_t(1)); }); }), ({ const Value t60201 = B14_32680; ({ const Value t60202[] = {Value(2.4), x_32683}; invoke(t60201, NM(560), SITE(37486), t60202, uint32_t(2)); }); })}; invoke(t60197, NM(326), SITE(37487), t60198, uint32_t(2)); }); });
(void)({ const Value t60203 = c2_32686; ({ const Value t60204[] = {({ const Value t60205 = B14_32680; ({ const Value t60206[] = {add(x_32683, Value(1.1))}; invoke(t60205, NM(477), SITE(37488), t60206, uint32_t(1)); }); }), ({ const Value t60207 = B14_32680; ({ const Value t60208[] = {Value(2.4), x_32683}; invoke(t60207, NM(560), SITE(37489), t60208, uint32_t(2)); }); })}; invoke(t60203, NM(276), SITE(37490), t60204, uint32_t(2)); }); });
(void)({ const Value t60211 = ({ const Value t60209 = K2_32679; ({ const Value t60210[] = {listed({Value(255.0), Value(236.0), Value(204.0)}), Value((0.95 * num(n3_32685)))}; invoke(t60209, NM(555), SITE(37491), t60210, uint32_t(2)); }); }); set(c2_32686, NM(289), t60211, SITE(37492)); t60211; });
(void)({ const double t60212 = Jmax(1.4, (0.05 * num(get(B14_32680, NM(302), SITE(37493))))); set(c2_32686, NM(290), Value(t60212), SITE(37494)); t60212; });
(void)({ const Value t60213 = c2_32686; invoke(t60213, NM(291), SITE(37495), nullptr, uint32_t(0)); });
(void)({ const Value t60214[] = {K2_32679, ({ const Value t60215 = B14_32680; ({ const Value t60216[] = {x_32683}; invoke(t60215, NM(477), SITE(37496), t60216, uint32_t(1)); }); }), ({ const Value t60217 = B14_32680; ({ const Value t60218[] = {Value(2.2), x_32683}; invoke(t60217, NM(560), SITE(37497), t60218, uint32_t(2)); }); }), Value((2.4 * num(get(B14_32680, NM(302), SITE(37498))))), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.24 * num(n3_32685)))}; call(G.glowAt_3818, undefined, t60214, uint32_t(6)); });
}
}
return undefined;
}
Value w3686(const Call& c) { (void)c;  return Value(f3686(c[0], c[1], c[2], c[3], c[4], c[5])); }
// r 120700
Value w3715(const Call& c) { Globals& G = *now_; (void)c;   const Value o_32903 = c.fn->held_()[0];  Value n3_32926 = c[0]; Value q2_32927 = c[1]; 
return ({ const Value t60682[] = {({ const Value t60683 = get(o_32903, NM(80), SITE(37819)); truthy(t60683) ? t60683 : Value(5.0); }), q2_32927, n3_32926}; call(G.hash_268, undefined, t60682, uint32_t(3)); });
}
// function 121361
Value w3739(const Call& c) { (void)c;   const double i_33070 = num(c.fn->held_()[0]); const Value K2_33066 = c.fn->held_()[1];  Value q2_33085 = c[0]; 
return Value((!equal(q2_33085, Value(f3737((i_33070 - 1.0), K2_33066))) && !equal(q2_33085, Value(f3737((i_33070 + 1.0), K2_33066)))));
}
// at19 122320
Value f3759(double a2_33233, double v_33234, Value l1_33218, Value r12_33219, Value l2_33220, Value r22_33221, Value ya_33222, Value yb_33223, Value yc_33224, Value yd_33225) { Globals& G = *now_; 
return listed({({ const Value t61356[] = {({ const Value t61357[] = {l1_33218, r12_33219, Value(a2_33233)}; call(G.mix3_265, undefined, t61357, uint32_t(3)); }), ({ const Value t61358[] = {l2_33220, r22_33221, Value(a2_33233)}; call(G.mix3_265, undefined, t61358, uint32_t(3)); }), Value(v_33234)}; call(G.mix3_265, undefined, t61356, uint32_t(3)); }), ({ const Value t61359[] = {({ const Value t61360[] = {ya_33222, yb_33223, Value(a2_33233)}; call(G.mix3_265, undefined, t61360, uint32_t(3)); }), ({ const Value t61361[] = {yc_33224, yd_33225, Value(a2_33233)}; call(G.mix3_265, undefined, t61361, uint32_t(3)); }), Value(v_33234)}; call(G.mix3_265, undefined, t61359, uint32_t(3)); })});
}
// commuter 124615
Value f3969(Value K2_34817, Value P15_34818, double x_34819, double dir_34820, bool head6_34821, bool tail4_34822, Value k_34823) { Globals& G = *now_; 
Value f3_34824 = ({ const Value t65349[] = {K2_34817}; call(G.near6_3171, undefined, t65349, uint32_t(1)); }); Value q2_34825 = ({ Value t65350 = G.LINE2_4024; element(t65350, double(i32(num(k_34823)) & i32(3.0))); }); const Value t65351 = K2_34817; needObject(t65351); Value L5_34826 = get(t65351, NM(207), SITE(40166)); double a2_34827 = (x_34819 - 9.9);
if ((({ Value t65354 = ({ const Value t65352 = P15_34818; ({ const Value t65353[] = {Value((a2_34827 + 20.0))}; invoke(t65352, NM(477), SITE(40167), t65353, uint32_t(1)); }); }); less(t65354, Value((num(get(get(K2_34817, NM(476), SITE(40168)), NM(7), SITE(40169))) - 5.0)), 0); }) || ({ Value t65357 = ({ const Value t65355 = P15_34818; ({ const Value t65356[] = {Value(a2_34827)}; invoke(t65355, NM(477), SITE(40170), t65356, uint32_t(1)); }); }); less(t65357, add(get(K2_34817, NM(595), SITE(40171)), Value(5.0)), 1); }))) {
return undefined;
}
(void)({ const Value t65358 = P15_34818; ({ const Value t65359[] = {Value(a2_34827), Value(1.0), Value(19.8), Value(2.75), ({ const Value t65360[] = {listed({Value(204.0), Value(208.0), Value(210.0)})}; call(f3_34824, undefined, t65360, uint32_t(1)); })}; invoke(t65358, NM(476), SITE(40172), t65359, uint32_t(5)); }); });
(void)({ const Value t65361 = P15_34818; ({ const Value t65362[] = {Value(a2_34827), Value(3.3), Value(19.8), Value(0.3), ({ const Value t65363[] = {q2_34825}; call(f3_34824, undefined, t65363, uint32_t(1)); }), Value(false)}; invoke(t65361, NM(476), SITE(40173), t65362, uint32_t(6)); }); });
(void)({ const Value t65364 = P15_34818; ({ const Value t65365[] = {Value(a2_34827), Value(1.5), Value(19.8), Value(0.22), ({ const Value t65366[] = {q2_34825}; call(f3_34824, undefined, t65366, uint32_t(1)); }), Value(false)}; invoke(t65364, NM(476), SITE(40174), t65365, uint32_t(6)); }); });
Value l_34828 = ({ const Value t65367 = K2_34817; ({ const Value t65368[] = {({ const Value t65369 = K2_34817; ({ const Value t65370[] = {({ const Value t65371 = K2_34817; ({ const Value t65372[] = {({ const Value t65373 = L5_34826; ({ const Value t65374[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t65373, NM(193), SITE(40175), t65374, uint32_t(1)); }); }), get(L5_34826, NM(579), SITE(40176)), Value(0.25)}; invoke(t65371, NM(556), SITE(40177), t65372, uint32_t(3)); }); }), listed({Value(255.0), Value(248.0), Value(224.0)}), Value((0.85 * num(({ const Value t65375[] = {K2_34817}; call(G.eve3_3904, undefined, t65375, uint32_t(1)); }))))}; invoke(t65369, NM(556), SITE(40178), t65370, uint32_t(3)); }); })}; invoke(t65367, NM(555), SITE(40179), t65368, uint32_t(1)); }); });
{ double e_34829 = 0.0;
for (; (e_34829 < 4.0); (e_34829 = (e_34829 + 1.0))) {
{
(void)({ const Value t65377 = P15_34818; ({ const Value t65378[] = {Value(((a2_34827 + 1.0) + (e_34829 * 4.9))), Value(1.95), Value(1.3), Value(1.6), ({ const Value t65379[] = {listed({Value(184.0), Value(190.0), Value(194.0)})}; call(f3_34824, undefined, t65379, uint32_t(1)); })}; invoke(t65377, NM(476), SITE(40180), t65378, uint32_t(5)); }); });
(void)({ const Value t65380 = P15_34818; ({ const Value t65381[] = {Value(((a2_34827 + 1.15) + (e_34829 * 4.9))), Value(2.4), Value(1.0), Value(0.85), l_34828, Value(false)}; invoke(t65380, NM(476), SITE(40181), t65381, uint32_t(6)); }); });
(void)({ const Value t65382 = P15_34818; ({ const Value t65383[] = {Value(((a2_34827 + 2.7) + (e_34829 * 4.9))), Value(2.4), Value(2.8), Value(0.85), l_34828, Value(false)}; invoke(t65382, NM(476), SITE(40182), t65383, uint32_t(6)); }); });
}
} }
if ((head6_34821 || tail4_34822)) {
{
double e_34830 = ((((head6_34821 ? 1.0 : (-1.0)) * dir_34820) > 0.0) ? (a2_34827 + 18.9) : (a2_34827 - 0.05));
(void)({ const Value t65384 = P15_34818; ({ const Value t65385[] = {Value(e_34830), Value(2.2), Value(0.95), Value(1.2), ({ const Value t65386[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_34824, undefined, t65386, uint32_t(1)); })}; invoke(t65384, NM(476), SITE(40183), t65385, uint32_t(5)); }); });
if ((less(({ const Value t65387[] = {K2_34817}; call(G.eve3_3904, undefined, t65387, uint32_t(1)); }), Value(0.05), 1) || head6_34821)) {
(void)({ const Value t65388[] = {K2_34817, ({ const Value t65389 = P15_34818; ({ const Value t65390[] = {Value(((((head6_34821 ? 1.0 : (-1.0)) * dir_34820) > 0.0) ? (a2_34827 + 19.9) : a2_34827))}; invoke(t65389, NM(477), SITE(40184), t65390, uint32_t(1)); }); }), ({ const Value t65391 = P15_34818; ({ const Value t65392[] = {Value(1.6)}; invoke(t65391, NM(560), SITE(40185), t65392, uint32_t(1)); }); }), Value((2.4 * num(get(P15_34818, NM(302), SITE(40186))))), (head6_34821 ? listed({Value(255.0), Value(246.0), Value(220.0)}) : G.RED17_3888), Value((0.3 + (0.5 * num(({ const Value t65393[] = {K2_34817}; call(G.eve3_3904, undefined, t65393, uint32_t(1)); })))))}; call(G.glow3_3175, undefined, t65388, uint32_t(6)); });
}
}
}
(void)({ const Value t65394 = P15_34818; ({ const Value t65395[] = {Value((a2_34827 + 2.0)), Value(0.45), Value(3.4), Value(0.55), ({ const Value t65396[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_34824, undefined, t65396, uint32_t(1)); })}; invoke(t65394, NM(476), SITE(40187), t65395, uint32_t(5)); }); });
(void)({ const Value t65397 = P15_34818; ({ const Value t65398[] = {Value((a2_34827 + 14.4)), Value(0.45), Value(3.4), Value(0.55), ({ const Value t65399[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_34824, undefined, t65399, uint32_t(1)); })}; invoke(t65397, NM(476), SITE(40188), t65398, uint32_t(5)); }); });
(void)({ const Value t65400 = P15_34818; ({ const Value t65401[] = {listed({listed({listed({Value((a2_34827 + 9.0)), Value(3.75)}), listed({Value((a2_34827 + 9.8)), Value(4.7)}), listed({Value((a2_34827 + 10.6)), Value(3.75)})})}), ({ const Value t65402[] = {listed({Value(80.0), Value(82.0), Value(86.0)})}; call(f3_34824, undefined, t65402, uint32_t(1)); }), Value(1.0)}; invoke(t65400, NM(210), SITE(40189), t65401, uint32_t(3)); }); });
return undefined;
}
// function 124796
Value w3981(const Call& c) { (void)c;   const Value a2_34941 = c.fn->held_()[0];  Value e_34944 = c[0]; 
return listed({listed({Value((num(a2_34941) - 15.0)), Value((0.7 + (truthy(double(i32(num(e_34944)) & i32(1.0))) ? 0.0 : 9.0)))}), listed({Value((num(a2_34941) - 10.0)), Value((0.7 + (truthy(double(i32(num(e_34944)) & i32(1.0))) ? 9.0 : 0.0)))})});
}
// land 129729
Value f4128(Value sc_36108, Value L5_36109, Value l_36110, Value K2_36111, Value side8_36112, Value o_36113, double j_36114) { 
Value W9_36115 = get(o_36113, NM(997), SITE(41677)); double wood5_36116 = ({ Value t67869 = get(element(K2_36111, 0.0), NM(334), SITE(41678)); Value t67870 = get(element(K2_36111, 1.0), NM(334), SITE(41679)); Value t67871 = get(element(K2_36111, 2.0), NM(334), SITE(41680)); Jmax(Jmax(Jmax(num(t67869), num(t67870)), num(t67871)), num(get(element(K2_36111, 3.0), NM(334), SITE(41681)))); }); Value R6_36117 = get(get(element(K2_36111, 0.0), NM(794), SITE(41682)), NM(329), SITE(41683));
if (truthy(get(o_36113, NM(891), SITE(41684)))) {
{
(void)f4121(L5_36109, l_36110, 0.0, Value(function(w4129, "", 0, {o_36113}, 2)), W9_36115, undefined, undefined);
return undefined;
}
}
if (((((j_36114 == 0.0) && !truthy(get(o_36113, NM(159), SITE(41685)))) && !truthy(({ Value t67874 = ({ Value t67873 = ({ Value t67872 = get(element(K2_36111, 0.0), NM(1733), SITE(41686)); add(t67872, get(element(K2_36111, 1.0), NM(1733), SITE(41687))); }); add(t67873, get(element(K2_36111, 2.0), NM(1733), SITE(41688))); }); add(t67874, get(element(K2_36111, 3.0), NM(1733), SITE(41689))); }))) || ((((((j_36114 == 1.0) && !truthy(get(o_36113, NM(159), SITE(41690)))) && !truthy(get(element(K2_36111, 0.0), NM(1733), SITE(41691)))) && !truthy(get(element(K2_36111, 1.0), NM(1733), SITE(41692)))) && !truthy(get(element(K2_36111, 2.0), NM(1733), SITE(41693)))) && !truthy(get(element(K2_36111, 3.0), NM(1733), SITE(41694)))))) {
{
(void)({ Value t67875 = Value(function(w4130, "", 1, {sc_36108}, 2)); Value t67876 = Value(function(w4131, "", 1, {sc_36108}, 2)); f4121(L5_36109, l_36110, 0.0, t67875, W9_36115, t67876, Value(function(w4132, "", 1, {}, 2))); });
return undefined;
}
}
Value P15_36118 = ({ Value t67879 = ({ Value t67878 = ({ Value t67877 = get(element(K2_36111, 0.0), NM(1733), SITE(41695)); add(t67877, get(element(K2_36111, 1.0), NM(1733), SITE(41696))); }); add(t67878, get(element(K2_36111, 2.0), NM(1733), SITE(41697))); }); add(t67879, get(element(K2_36111, 3.0), NM(1733), SITE(41698))); });
if (truthy(P15_36118)) {
{
Value c2_36127 = get(o_36113, NM(1525), SITE(41699)); Value W10_36128 = get(o_36113, NM(212), SITE(41700)); Value tiled2_36129 = ({ const Value t67883 = ({ const Value t67882 = ({ const Value t67881 = ({ const Value t67880 = get(o_36113, NM(1798), SITE(41701)); !truthy(t67880) ? t67880 : Value(less(get(element(l_36110, 0.0), NM(550), SITE(41702)), Value(9.0), 0)); }); !truthy(t67881) ? t67881 : Value(less(get(element(l_36110, 1.0), NM(550), SITE(41703)), Value(9.1), 0)); }); !truthy(t67882) ? t67882 : Value(less(get(element(l_36110, 2.0), NM(550), SITE(41704)), Value(9.1), 0)); }); !truthy(t67883) ? t67883 : Value(less(get(element(l_36110, 3.0), NM(550), SITE(41705)), Value(9.1), 0)); });

if (equal(P15_36118, Value(4.0))) {
{
(void)({ double t67884 = (truthy(tiled2_36129) ? 5.0 : 0.0); f4121(L5_36109, l_36110, t67884, Value(function(w4134, "", 1, {sc_36108, tiled2_36129, Value(j_36114), c2_36127}, 2)), W10_36128, undefined, undefined); });
return undefined;
}
}
(void)({ double t67885 = (truthy(tiled2_36129) ? 5.0 : 20.0); Value t67886 = Value(function(w4135, "", 1, {sc_36108}, 2)); Value t67887 = Value(function(w4136, "", 1, {sc_36108, tiled2_36129, Value(j_36114), c2_36127}, 2)); f4121(L5_36109, l_36110, t67885, t67886, W10_36128, t67887, Value(function(w4137, "", 1, {}, 2))); });
return undefined;
}
}
bool wet7_36119 = (equal(get(get(get(sc_36108, NM(4), SITE(41706)), NM(104), SITE(41707)), NM(80), SITE(41708)), TX(509)) || equal(get(get(get(sc_36108, NM(4), SITE(41709)), NM(104), SITE(41710)), NM(80), SITE(41711)), TX(560))); Value damp_36120 = ({ const Value t67894 = ({ const Value t67893 = ({ const Value t67892 = ({ const Value t67891 = ({ const Value t67890 = ({ const Value t67889 = ({ const bool t67888 = wet7_36119; !t67888 ? Value(t67888) : get(o_36113, NM(285), SITE(41712)); }); !truthy(t67889) ? t67889 : get(o_36113, NM(1792), SITE(41713)); }); !truthy(t67890) ? t67890 : Value(!truthy(get(sc_36108, NM(606), SITE(41714)))); }); !truthy(t67891) ? t67891 : Value(!truthy(get(element(K2_36111, 0.0), NM(586), SITE(41715)))); }); !truthy(t67892) ? t67892 : Value(!truthy(get(element(K2_36111, 1.0), NM(586), SITE(41716)))); }); !truthy(t67893) ? t67893 : Value(!truthy(get(element(K2_36111, 2.0), NM(586), SITE(41717)))); }); !truthy(t67894) ? t67894 : Value(!truthy(get(element(K2_36111, 3.0), NM(586), SITE(41718)))); });
if (truthy(({ const Value t67898 = damp_36120; !truthy(t67898) ? t67898 : Value(less(({ Value t67897 = ({ Value t67896 = ({ Value t67895 = get(element(K2_36111, 0.0), NM(61), SITE(41719)); add(t67895, get(element(K2_36111, 1.0), NM(61), SITE(41720))); }); add(t67896, get(element(K2_36111, 2.0), NM(61), SITE(41721))); }); add(t67897, get(element(K2_36111, 3.0), NM(61), SITE(41722))); }), Value(2.2), 1)); }))) {
{
(void)f4168(sc_36108, L5_36109, l_36110, o_36113, W9_36115, Value(function(w4138, "", 1, {sc_36108}, 2)));
return undefined;
}
}
if (truthy(({ const bool t67903 = (wood5_36116 > 0.12); t67903 ? Value(t67903) : ({ const Value t67902 = damp_36120; !truthy(t67902) ? t67902 : Value(((wood5_36116 + ({ Value t67899 = get(element(K2_36111, 0.0), NM(1405), SITE(41723)); Value t67900 = get(element(K2_36111, 1.0), NM(1405), SITE(41724)); Value t67901 = get(element(K2_36111, 2.0), NM(1405), SITE(41725)); Jmax(Jmax(Jmax(num(t67899), num(t67900)), num(t67901)), num(get(element(K2_36111, 3.0), NM(1405), SITE(41726)))); })) > 0.03)); }); }))) {
{
(void)({ Value t67904 = (wet7_36119 ? Value(function(w4139, "", 1, {damp_36120, sc_36108}, 2)) : Value(function(w4140, "", 1, {sc_36108}, 2))); Value t67905 = Value(function(w4141, "", 1, {K2_36111, sc_36108}, 2)); f4121(L5_36109, l_36110, 4.0, t67904, W9_36115, t67905, Value(function(w4142, "", 1, {}, 2))); });
return undefined;
}
}
if ((((equal(get(R6_36117, NM(1633), SITE(41727)), TX(2137)) && !truthy(get(sc_36108, NM(606), SITE(41728)))) && !(({ Value t67910 = ({ const Value t67906 = get(element(l_36110, 0.0), NM(296), SITE(41729)); truthy(t67906) ? t67906 : Value(0.0); }); Value t67911 = ({ const Value t67907 = get(element(l_36110, 1.0), NM(296), SITE(41730)); truthy(t67907) ? t67907 : Value(0.0); }); Value t67912 = ({ const Value t67908 = get(element(l_36110, 2.0), NM(296), SITE(41731)); truthy(t67908) ? t67908 : Value(0.0); }); Jmax(Jmax(Jmax(num(t67910), num(t67911)), num(t67912)), num(({ const Value t67909 = get(element(l_36110, 3.0), NM(296), SITE(41732)); truthy(t67909) ? t67909 : Value(0.0); }))); }) > 0.3)) && less(({ Value t67915 = ({ Value t67914 = ({ Value t67913 = get(element(l_36110, 0.0), NM(550), SITE(41733)); add(t67913, get(element(l_36110, 1.0), NM(550), SITE(41734))); }); add(t67914, get(element(l_36110, 2.0), NM(550), SITE(41735))); }); add(t67915, get(element(l_36110, 3.0), NM(550), SITE(41736))); }), Value(40.0), 1))) {
{
Value wall6_36143 = f4167(o_36113, l_36110);
if ((less(wall6_36143, Value(0.0), 1) || (({ Value t67916 = get(element(K2_36111, 0.0), NM(61), SITE(41737)); Value t67917 = get(element(K2_36111, 1.0), NM(61), SITE(41738)); Value t67918 = get(element(K2_36111, 2.0), NM(61), SITE(41739)); Jmax(Jmax(Jmax(num(t67916), num(t67917)), num(t67918)), num(get(element(K2_36111, 3.0), NM(61), SITE(41740)))); }) > 0.02))) {
{
(void)({ Value t67919 = Value(function(w4143, "", 1, {sc_36108, wall6_36143}, 2)); Value t67920 = Value(function(w4144, "", 1, {o_36113, sc_36108}, 2)); Value t67921 = Value(function(w4145, "", 1, {sc_36108}, 2)); f4121(L5_36109, l_36110, 6.0, t67919, t67920, t67921, Value(function(w4146, "", 1, {wall6_36143}, 2))); });
return undefined;
}
}
}
}
if (truthy(({ const Value t67940 = ({ const Value t67924 = ({ const Value t67922 = get(o_36113, NM(285), SITE(41741)); !truthy(t67922) ? t67922 : Value(!truthy(get(sc_36108, NM(606), SITE(41742)))); }); !truthy(t67924) ? t67924 : Value(!truthy(({ const Value t67923 = get(element(K2_36111, 0.0), NM(586), SITE(41743)); !truthy(t67923) ? t67923 : get(get(element(K2_36111, 0.0), NM(586), SITE(41744)), NM(869), SITE(41745)); }))); }); !truthy(t67940) ? t67940 : Value((truthy(get(o_36113, NM(1792), SITE(41766))) ? ((({ Value t67925 = get(element(K2_36111, 0.0), NM(61), SITE(41746)); Value t67926 = get(element(K2_36111, 1.0), NM(61), SITE(41747)); Value t67927 = get(element(K2_36111, 2.0), NM(61), SITE(41748)); Jmax(Jmax(Jmax(num(t67925), num(t67926)), num(t67927)), num(get(element(K2_36111, 3.0), NM(61), SITE(41749)))); }) > 0.003) && (less(({ Value t67930 = ({ Value t67929 = ({ Value t67928 = get(element(K2_36111, 0.0), NM(296), SITE(41750)); add(t67928, get(element(K2_36111, 1.0), NM(296), SITE(41751))); }); add(t67929, get(element(K2_36111, 2.0), NM(296), SITE(41752))); }); add(t67930, get(element(K2_36111, 3.0), NM(296), SITE(41753))); }), Value(1.0), 1) || (({ Value t67931 = get(element(K2_36111, 0.0), NM(700), SITE(41754)); Value t67932 = get(element(K2_36111, 1.0), NM(700), SITE(41755)); Value t67933 = get(element(K2_36111, 2.0), NM(700), SITE(41756)); Jmax(Jmax(Jmax(num(t67931), num(t67932)), num(t67933)), num(get(element(K2_36111, 3.0), NM(700), SITE(41757)))); }) > 0.6))) : ((({ Value t67934 = get(element(K2_36111, 0.0), NM(61), SITE(41758)); Value t67935 = get(element(K2_36111, 1.0), NM(61), SITE(41759)); Value t67936 = get(element(K2_36111, 2.0), NM(61), SITE(41760)); Jmax(Jmax(Jmax(num(t67934), num(t67935)), num(t67936)), num(get(element(K2_36111, 3.0), NM(61), SITE(41761)))); }) > 0.3) && (({ Value t67937 = get(element(K2_36111, 0.0), NM(700), SITE(41762)); Value t67938 = get(element(K2_36111, 1.0), NM(700), SITE(41763)); Value t67939 = get(element(K2_36111, 2.0), NM(700), SITE(41764)); Jmax(Jmax(Jmax(num(t67937), num(t67938)), num(t67939)), num(get(element(K2_36111, 3.0), NM(700), SITE(41765)))); }) > 0.8)))); }))) {
{
(void)f4168(sc_36108, L5_36109, l_36110, o_36113, W9_36115, undefined);
return undefined;
}
}
Value f3_36121 = get(element(K2_36111, 0.0), NM(116), SITE(41767));
if (((!equal(get(element(K2_36111, 1.0), NM(116), SITE(41768)), f3_36121) || !equal(get(element(K2_36111, 2.0), NM(116), SITE(41769)), f3_36121)) || !equal(get(element(K2_36111, 3.0), NM(116), SITE(41770)), f3_36121))) {
{
Box* I2_36148 = box(f3_36121); double most2_36149 = 0.0;
for (Walk t67941(K2_36111); t67941.next();) { Value k_36157 = t67941.now();
{
double n3_36158 = 0.0;
for (Walk t67942(K2_36111); t67942.next();) { Value q2_36159 = t67942.now();
if (({ Value t67943 = get(q2_36159, NM(116), SITE(41771)); equal(t67943, get(k_36157, NM(116), SITE(41772))); })) {
(n3_36158 = (n3_36158 + 1.0));
}
}
if (({ double t67944 = n3_36158; (t67944 > most2_36149); })) {
{
(void)(most2_36149 = n3_36158);
(void)(I2_36148->v = get(k_36157, NM(116), SITE(41773)));
}
}
}
}
Box* near15_36150 = box(null);
for (Walk t67945(K2_36111); t67945.next();) { Value k_36160 = t67945.now();
if (({ Value t67946 = get(k_36160, NM(116), SITE(41774)); equal(t67946, I2_36148->v); })) {
(void)(near15_36150->v = k_36160);
}
}
Box* far8_36151 = box(null);
for (Walk t67947(K2_36111); t67947.next();) { Value k_36161 = t67947.now();
if (({ Value t67948 = get(k_36161, NM(116), SITE(41775)); !equal(t67948, I2_36148->v); })) {
(void)(far8_36151->v = k_36161);
}
}
Value A3_36153 = ({ const Value t67949 = get(near15_36150->v, NM(586), SITE(41776)); truthy(t67949) ? t67949 : get(far8_36151->v, NM(586), SITE(41777)); }); Value own9_36154 = ({ const Value t67950 = l_36110; ({ const Value t67951[] = {Value(function(w4148, "", 1, {A3_36153}, 2))}; invoke(t67950, NM(208), SITE(41778), t67951, uint32_t(1)); }); }); Value fine2_36155 = ({ const Value t67956 = ({ const Value t67955 = ({ const Value t67953 = A3_36153; !truthy(t67953) ? t67953 : Value(({ Value t67952 = get(A3_36153, NM(117), SITE(41779)); !equal(t67952, ({ 0.0; undefined; })); })); }); !truthy(t67955) ? t67955 : Value(({ Value t67954 = get(A3_36153, NM(61), SITE(41780)); !equal(t67954, ({ 0.0; undefined; })); })); }); !truthy(t67956) ? t67956 : Value(!truthy(get(A3_36153, NM(855), SITE(41781)))); }); Value S44_36156 = (truthy(fine2_36155) ? ({ const Value t67957 = Value(function(w4149, "", 0, {own9_36154, A3_36153, Value(reinterpret_cast<uint64_t>(near15_36150), 0), l_36110}, 2)); call(t67957, undefined, nullptr, uint32_t(0)); }) : ({ const Value t67958 = l_36110; ({ const Value t67959[] = {Value(function(w4152, "", 2, {l_36110, Value(reinterpret_cast<uint64_t>(I2_36148), 0)}, 2))}; invoke(t67958, NM(16), SITE(41782), t67959, uint32_t(1)); }); }));
(void)({ Value t67960 = Value(function(w4153, "", 1, {Value(reinterpret_cast<uint64_t>(I2_36148), 0), Value(reinterpret_cast<uint64_t>(near15_36150), 0), sc_36108}, 2)); Value t67961 = Value(function(w4154, "", 1, {Value(reinterpret_cast<uint64_t>(I2_36148), 0), Value(reinterpret_cast<uint64_t>(far8_36151), 0), sc_36108}, 2)); f4121(L5_36109, l_36110, 20.0, t67960, W9_36115, t67961, Value(function(w4155, "", 2, {S44_36156}, 2))); });
return undefined;
}
}
Value F6_36122 = get(element(K2_36111, 0.0), NM(586), SITE(41783)); double r4_36123 = ({ Value t67962 = get(element(K2_36111, 0.0), NM(61), SITE(41784)); Value t67963 = get(element(K2_36111, 1.0), NM(61), SITE(41785)); Value t67964 = get(element(K2_36111, 2.0), NM(61), SITE(41786)); Jmax(Jmax(Jmax(num(t67962), num(t67963)), num(t67964)), num(get(element(K2_36111, 3.0), NM(61), SITE(41787)))); });
if (truthy(({ const Value t67966 = ({ const Value t67965 = F6_36122; !truthy(t67965) ? t67965 : get(F6_36122, NM(855), SITE(41788)); }); !truthy(t67966) ? t67966 : Value((r4_36123 < 0.75)); }))) {
{
(void)({ Value t67967 = Value(function(w4156, "", 1, {sc_36108}, 2)); f4121(L5_36109, l_36110, 7.0, t67967, (truthy(get(F6_36122, NM(993), SITE(41789))) ? Value(function(w4157, "", 1, {o_36113, F6_36122}, 2)) : Value(function(w4158, "", 1, {o_36113, F6_36122, sc_36108}, 2))), undefined, undefined); });
return undefined;
}
}
if (truthy(({ const Value t67980 = ({ const Value t67976 = ({ const Value t67968 = get(R6_36117, NM(1633), SITE(41790)); !truthy(t67968) ? t67968 : Value((r4_36123 > 0.02)); }); !truthy(t67976) ? t67976 : Value(!(({ Value t67973 = ({ const Value t67969 = get(element(l_36110, 0.0), NM(296), SITE(41791)); truthy(t67969) ? t67969 : Value(0.0); }); Value t67974 = ({ const Value t67970 = get(element(l_36110, 1.0), NM(296), SITE(41792)); truthy(t67970) ? t67970 : Value(0.0); }); Value t67975 = ({ const Value t67971 = get(element(l_36110, 2.0), NM(296), SITE(41793)); truthy(t67971) ? t67971 : Value(0.0); }); Jmax(Jmax(Jmax(num(t67973), num(t67974)), num(t67975)), num(({ const Value t67972 = get(element(l_36110, 3.0), NM(296), SITE(41794)); truthy(t67972) ? t67972 : Value(0.0); }))); }) > 0.3)); }); !truthy(t67980) ? t67980 : Value(less(({ Value t67979 = ({ Value t67978 = ({ Value t67977 = get(element(l_36110, 0.0), NM(550), SITE(41795)); add(t67977, get(element(l_36110, 1.0), NM(550), SITE(41796))); }); add(t67978, get(element(l_36110, 2.0), NM(550), SITE(41797))); }); add(t67979, get(element(l_36110, 3.0), NM(550), SITE(41798))); }), Value(40.0), 1)); }))) {
{
(void)({ Value t67981 = Value(function(w4159, "", 1, {sc_36108}, 2)); Value t67982 = Value(function(w4160, "", 1, {o_36113}, 2)); Value t67983 = Value(function(w4161, "", 1, {sc_36108}, 2)); f4121(L5_36109, l_36110, 6.0, t67981, t67982, t67983, Value(function(w4162, "", 1, {}, 2))); });
return undefined;
}
}
if ((r4_36123 > 0.003)) {
(void)({ Value t67984 = Value(function(w4163, "", 1, {sc_36108}, 2)); Value t67985 = Value(function(w4164, "", 1, {sc_36108}, 2)); f4121(L5_36109, l_36110, 0.0, t67984, W9_36115, t67985, Value(function(w4165, "", 1, {}, 2))); });
} else {
(void)f4121(L5_36109, l_36110, 0.0, Value(function(w4166, "", 1, {sc_36108}, 2)), W9_36115, undefined, undefined);
}
return undefined;
}
// function 129819
Value w4161(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36108 = c.fn->held_()[0];  Value e_36185 = c[0]; 
return ({ const Value t68064[] = {sc_36108, get(e_36185, NM(1195), SITE(41913))}; call(G.R__4209, undefined, t68064, uint32_t(2)); });
}
// function 129860
Value w4183(const Call& c) { (void)c;     Value e_36250 = c[0]; 
return ({ const Value t68137 = get(e_36250, NM(58), SITE(42025)); truthy(t68137) ? t68137 : Value(equal(get(e_36250, NM(754), SITE(42026)), null)); });
}
// function 130488
Value w4283(const Call& c) { (void)c;   const Value tun_37129 = c.fn->held_()[0]; const Value bri_37130 = c.fn->held_()[1]; const Value town2_37131 = c.fn->held_()[2]; const Value stops2_37132 = c.fn->held_()[3];  Value X_37146 = c[0]; Value r4_37147 = c[1]; 
return Value((((!truthy(({ const Value t69585 = tun_37129; ({ const Value t69586[] = {Value(function(w4284, "", 1, {X_37146, r4_37147}, 2))}; invoke(t69585, NM(73), SITE(42962), t69586, uint32_t(1)); }); })) && !truthy(({ const Value t69587 = bri_37130; ({ const Value t69588[] = {Value(function(w4285, "", 1, {X_37146, r4_37147}, 2))}; invoke(t69587, NM(73), SITE(42963), t69588, uint32_t(1)); }); }))) && !truthy(({ const Value t69589 = town2_37131; ({ const Value t69590[] = {Value(function(w4286, "", 1, {X_37146, r4_37147}, 2))}; invoke(t69589, NM(73), SITE(42964), t69590, uint32_t(1)); }); }))) && !truthy(({ const Value t69591 = stops2_37132; ({ const Value t69592[] = {Value(function(w4287, "", 1, {X_37146, r4_37147}, 2))}; invoke(t69591, NM(73), SITE(42965), t69592, uint32_t(1)); }); }))));
}
// f3 131980
Value f4384(double t2_37898, Value yy_37899, Value hh_37900, Value a2_37879, Value b_37880, Value side8_37864, Value out10_37753) { 
return ({ Value t70796 = f4381(a2_37879, Value(Jmin(num(yy_37899), num(hh_37900))), MISSING, side8_37864, out10_37753); f4382(t70796, f4381(b_37880, Value(Jmin(num(yy_37899), num(hh_37900))), MISSING, side8_37864, out10_37753), t2_37898); });
}
// blob3 132370
Value f4429(double x_38311, double y_38312, double rx_38313, double ry_38314, Value col_38315, Value L5_38280) { 
return ({ const Value t71471 = L5_38280; ({ const Value t71472[] = {listed({Value(1.0), listed({Value(x_38311), Value(y_38312), Value(rx_38313), Value(ry_38314)}), Value(0.0), col_38315})}; invoke(t71471, NM(2), SITE(44012), t71472, uint32_t(1)); }); });
}
// y 138532
Value f4776(Value i_40590, Value Y_40576, double s2_40580) { 
return add(Y_40576, Value((s2_40580 * num(add(i_40590, Value(0.65))))));
}
// chute 140058
Value f4886(Value A3_41306, Value st6_41307, Value lit8_41308) { if (missing(lit8_41308)) lit8_41308 = listed({Value(1.0), Value(1.0), Value(1.0)}); 
Value q2_41309 = ({ Value t76732; t76732 = ({ const Value t76733 = get(st6_41307, NM(482), SITE(47692)); if (t76733.none()) goto L76731; get(t76733, NM(1929), SITE(47693)); }); L76731: t76732; }); Value me_41310 = get(get(A3_41306, NM(1186), SITE(47694)), NM(1062), SITE(47695));
if (((!truthy(q2_41309) || !less(get(q2_41309, NM(280), SITE(47696)), Value(0.05), 1)) || !truthy(me_41310))) {
return undefined;
}
Value gl_41311 = get(A3_41306, NM(522), SITE(47697)); Value T6_41312 = ({ const Value t76735 = A3_41306; Value t76734 = get(t76735, NM(1775), SITE(47698)); if (!truthy(t76734)) { t76734 = ({ const Value t76736 = Value(function(w4887, "", 0, {gl_41311}, 2)); call(t76736, undefined, nullptr, uint32_t(0)); }); set(t76735, NM(1775), t76734, SITE(47699)); } t76734; }); Value f3_41313 = get(q2_41309, NM(280), SITE(47700)); double r4_41314 = Jmax(0.2, (num(get(q2_41309, NM(61), SITE(47701))) * num(f3_41313))); double s2_41315 = ({ double t76739 = ({ Value t76738 = ({ Value t76737 = get(get(get(A3_41306, NM(4), SITE(47702)), NM(482), SITE(47703)), NM(103), SITE(47704)); add(t76737, get(get(st6_41307, NM(482), SITE(47705)), NM(1911), SITE(47706))); }); (num(t76738) - num(get(st6_41307, NM(85), SITE(47707)))); }); (t76739 - num(get(q2_41309, NM(550), SITE(47708)))); }); Value c2_41316 = ({ const Value t76740 = get(A3_41306, NM(1556), SITE(47709)); ({ const Value t76741[] = {Value(s2_41315), ({ Value t76742 = get(get(A3_41306, NM(1186), SITE(47710)), NM(271), SITE(47711)); add(t76742, Value((std::sin(num(get(q2_41309, NM(60), SITE(47712)))) * 2.0))); }), Value(Jmax((r4_41314 * 0.97), num(({ Value t76743 = add(get(q2_41309, NM(140), SITE(47713)), Value(0.25)); add(t76743, Value((0.35 * num(f3_41313)))); }))))}; invoke(t76740, NM(1044), SITE(47714), t76741, uint32_t(3)); }); }); Value e_41317 = get(A3_41306, NM(287), SITE(47715)); Value X_41318 = get(A3_41306, NM(1591), SITE(47716)); Value b_41319 = Value(array());
Value k_41322 = listed({({ const Value t76744 = get(A3_41306, NM(1556), SITE(47717)); ({ const Value t76745[] = {add(Value(s2_41315), get(q2_41309, NM(550), SITE(47718))), get(get(A3_41306, NM(1186), SITE(47719)), NM(271), SITE(47720)), get(q2_41309, NM(140), SITE(47721))}; invoke(t76744, NM(1044), SITE(47722), t76745, uint32_t(3)); }); })});
{ double i_41338 = 0.0;
for (; (i_41338 < 6.0); (i_41338 = (i_41338 + 1.0))) {
{
double t_41339 = (((i_41338 / 6.0) * M_PI) * 2.0);
(void)f4890(f4889(Value((std::cos(t_41339) * 0.92)), Value((std::sin(t_41339) * 0.92)), c2_41316, X_41318, r4_41314), X_41318, k_41322, b_41319, e_41317);
}
} }
for (Walk t76747(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t76747.next();) { const Value t76748 = listOf(t76747.now()); Value x_41340 = element(t76748, 0.0); Value y_41341 = element(t76748, 1.0);
(void)({ Value t76749 = f4889(x_41340, y_41341, c2_41316, X_41318, r4_41314); double t76750 = (0.5 + (num(x_41340) * 0.463)); f4888(t76749, t76750, (0.5 - (num(y_41341) * 0.463)), b_41319, e_41317); });
}
(void)({ const Value t76751 = gl_41311; ({ const Value t76752[] = {TX(2617), made(SHAPE(727), {Value(0.0), listed({Value(1.0), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t76753 = lit8_41308; ({ const Value t76754[] = {Value(function(w4892, "", 1, {}, 2))}; invoke(t76753, NM(16), SITE(47723), t76754, uint32_t(1)); }); })})}; invoke(t76751, NM(839), SITE(47724), t76752, uint32_t(2)); }); });
(void)({ const Value t76755 = gl_41311; ({ const Value t76756[] = {T6_41312}; invoke(t76755, NM(1128), SITE(47725), t76756, uint32_t(1)); }); });
(void)({ const Value t76757 = get(gl_41311, NM(127), SITE(47726)); ({ const Value t76758[] = {element(get(get(get(get(gl_41311, NM(124), SITE(47727)), NM(1820), SITE(47728)), NM(125), SITE(47729)), NM(81), SITE(47730)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t76757, NM(1828), SITE(47731), t76758, uint32_t(4)); }); });
(void)({ const Value t76759 = gl_41311; ({ const Value t76760[] = {TX(2617), ({ const Value t76761[] = {b_41319}; construct(global(NM(205), SITE(47732)), t76761, uint32_t(1)); }), lengthOf(b_41319, SITE(47733))}; invoke(t76759, NM(1015), SITE(47734), t76760, uint32_t(3)); }); });
return undefined;
}
Value w4886(const Call& c) { (void)c;  return Value(f4886(c[0], c[1], c[2])); }
// lines3 140347
Value f4929(Value sc_41588, Value L5_41589, Value at19_41590, Value out10_41591) { Globals& G = *now_; 
Value w_41592 = get(sc_41588, NM(4), SITE(47928)); Value land2_41593 = get(sc_41588, NM(104), SITE(47929)); Value V5_41594 = Value(array()); Value S03_41595 = get(out10_41591, NM(103), SITE(47930)); Value S110_41596 = add(S03_41595, get(out10_41591, NM(85), SITE(47931)));
if (truthy(({ const Value t77101 = get(land2_41593, NM(1064), SITE(47932)); truthy(t77101) ? t77101 : get(get(w_41592, NM(104), SITE(47933)), NM(1064), SITE(47934)); }))) {
return undefined;
}
for (Walk t77102(listed({Value(true), Value(false)})); t77102.next();) { Value pole3_41597 = t77102.now();
{
double gap3_41598 = (truthy(pole3_41597) ? 46.0 : 300.0); double z_41599 = (truthy(pole3_41597) ? 59.0 : 150.0);
{ double i_41608 = (std::floor((num(S03_41595) / gap3_41598)) - 1.0);
for (; less(Value((i_41608 * gap3_41598)), S110_41596, 0); (i_41608 = (i_41608 + 1.0))) {
{
Value a2_41609 = f4930(i_41608, w_41592, gap3_41598, pole3_41597, sc_41588, land2_41593, z_41599, out10_41591);
if (((!truthy(a2_41609) || less(get(a2_41609, NM(477), SITE(47935)), S03_41595, 0)) || less(get(a2_41609, NM(477), SITE(47936)), S110_41596, 3))) {
continue;
}
Value b_41610 = f4930((i_41608 + 1.0), w_41592, gap3_41598, pole3_41597, sc_41588, land2_41593, z_41599, out10_41591);
if ((!truthy(b_41610) && !truthy(f4930((i_41608 - 1.0), w_41592, gap3_41598, pole3_41597, sc_41588, land2_41593, z_41599, out10_41591)))) {
continue;
}
Value P15_41611 = ({ Obj* t77104 = object(2); copyInto(t77104, get(a2_41609, NM(124), SITE(47937))); t77104->put(NM(542), get(a2_41609, NM(140), SITE(47938))); Value{t77104}; });
if (truthy(pole3_41597)) {
{
Value col_41612 = ({ const Value t77105 = sc_41588; ({ const Value t77106[] = {G.WOOD6_4649, Value(0.3)}; invoke(t77105, NM(584), SITE(47939), t77106, uint32_t(2)); }); }); double T6_41613 = 8.5;
(void)({ const Value t77107 = sc_41588; ({ const Value t77108[] = {L5_41589, P15_41611, at19_41590, get(a2_41609, NM(171), SITE(47940)), Value(0.26), Value(T6_41613), Value(0.26), col_41612}; invoke(t77107, NM(1097), SITE(47941), t77108, uint32_t(8)); }); });
(void)({ const Value t77109 = sc_41588; ({ const Value t77110[] = {L5_41589, P15_41611, at19_41590, get(a2_41609, NM(171), SITE(47942)), Value(1.9), Value(0.12), Value(0.12), col_41612, Value((T6_41613 * 0.93))}; invoke(t77109, NM(1097), SITE(47943), t77110, uint32_t(9)); }); });
if (truthy(b_41610)) {
for (Walk t77111(listed({listed({Value((-0.85)), Value(0.945)}), listed({Value(0.85), Value(0.945)}), listed({Value(0.0), Value(0.88)})})); t77111.next();) { const Value t77112 = listOf(t77111.now()); Value v_41614 = element(t77112, 0.0); Value y_41615 = element(t77112, 1.0);
(void)({ Value t77117 = ({ const Value t77113[] = {sc_41588, out10_41591, get(a2_41609, NM(477), SITE(47944)), add(get(a2_41609, NM(171), SITE(47945)), v_41614), ({ Value t77114 = get(a2_41609, NM(140), SITE(47946)); add(t77114, Value((T6_41613 * num(y_41615)))); })}; call(G.place5_4656, undefined, t77113, uint32_t(5)); }); f4926(V5_41594, t77117, ({ const Value t77115[] = {sc_41588, out10_41591, get(b_41610, NM(477), SITE(47947)), add(get(b_41610, NM(171), SITE(47948)), v_41614), ({ Value t77116 = get(b_41610, NM(140), SITE(47949)); add(t77116, Value((T6_41613 * num(y_41615)))); })}; call(G.place5_4656, undefined, t77115, uint32_t(5)); }), Value(0.5), 5.0); });
}
}
}
} else {
{
double f3_41616 = (num(get(a2_41609, NM(140), SITE(47950))) - 1.0); Value l_41617 = ({ const Value t77118[] = {get(a2_41609, NM(124), SITE(47951)), get(a2_41609, NM(171), SITE(47952))}; call(G.lay3_4147, undefined, t77118, uint32_t(2)); }); Value e_41618 = listed({({ Value t77119 = get(P15_41611, NM(7), SITE(47953)); add(t77119, element(l_41617, 0.0)); }), Value((f3_41616 - num(get(out10_41591, NM(8), SITE(47954))))), ({ Value t77120 = get(P15_41611, NM(493), SITE(47955)); add(t77120, element(l_41617, 1.0)); })}); double T6_41619 = 46.0;
for (Walk t77121(listed({listed({get(P15_41611, NM(186), SITE(47956)), get(P15_41611, NM(126), SITE(47957))}), listed({get(P15_41611, NM(126), SITE(47958)), Value((-num(get(P15_41611, NM(186), SITE(47959)))))})})); t77121.next();) { const Value t77122 = listOf(t77121.now()); Value dx_41620 = element(t77122, 0.0); Value dz_41621 = element(t77122, 1.0);
{
double r4_41622 = 8.6;
(void)({ const Value t77123[] = {V5_41594, f4931((-1.0), 0.0, e_41618, dx_41620, r4_41622, dz_41621), f4931(1.0, 0.0, e_41618, dx_41620, r4_41622, dz_41621), f4931(1.0, T6_41619, e_41618, dx_41620, r4_41622, dz_41621), f4931((-1.0), T6_41619, e_41618, dx_41620, r4_41622, dz_41621), element(G.PYLON_4653, 0.0), Value(0.0), element(G.PYLON_4653, 1.0), Value(1.0)}; call(G.quad_4655, undefined, t77123, uint32_t(9)); });
}
}
if (truthy(b_41610)) {
for (Walk t77124(listed({listed({Value((-6.0)), Value(27.0)}), listed({Value(6.0), Value(27.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value(8.0), Value(33.0)}), listed({Value((-5.0)), Value(39.0)}), listed({Value(5.0), Value(39.0)}), listed({Value(0.0), Value(44.0)})})); t77124.next();) { const Value t77125 = listOf(t77124.now()); Value v_41626 = element(t77125, 0.0); Value y_41627 = element(t77125, 1.0);
(void)({ Value t77128 = ({ const Value t77126[] = {sc_41588, out10_41591, get(a2_41609, NM(477), SITE(47960)), add(get(a2_41609, NM(171), SITE(47961)), v_41626), add(get(a2_41609, NM(140), SITE(47962)), y_41627)}; call(G.place5_4656, undefined, t77126, uint32_t(5)); }); f4926(V5_41594, t77128, ({ const Value t77127[] = {sc_41588, out10_41591, get(b_41610, NM(477), SITE(47963)), add(get(b_41610, NM(171), SITE(47964)), v_41626), add(get(b_41610, NM(140), SITE(47965)), y_41627)}; call(G.place5_4656, undefined, t77127, uint32_t(5)); }), Value(7.5), 10.0); });
}
}
}
}
}
} }
}
}
(void)({ const Value t77129[] = {sc_41588, out10_41591, V5_41594}; call(G.hang2_4654, undefined, t77129, uint32_t(3)); });
return undefined;
}
// function 144126
Value w5074(const Call& c) { (void)c;     Value p_42434 = c[0]; 
return listed({Value((-num(element(p_42434, 0.0)))), element(p_42434, 1.0)});
}
// function 144583
Value w5154(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_42441 = c.fn->held_()[0];  Value p_42891 = c[0]; 
return Value(({ double t79544 = std::fabs(num(element(p_42891, 0.0))); (t79544 - num(({ const Value t79543[] = {get(E2_42441, NM(1040), SITE(49357)), element(p_42891, 2.0)}; call(G.line6_4752, undefined, t79543, uint32_t(2)); }))); }));
}
// most2 145840
double f5276(Value l_43593, Value pad3_43594, double room9_43582) { 
return Jmax(1.0, ({ Value t80015 = lengthOf(l_43593, SITE(49585)); Jmin(num(t80015), std::floor(((room9_43582 + 6.0) / num(add(add(({ const Value t80011 = global(NM(14), SITE(49586)); ({ Arr* t80012 = array(1); spread(t80012, ({ const Value t80013 = l_43593; ({ const Value t80014[] = {Value(function(w5277, "", 1, {}, 2))}; invoke(t80013, NM(16), SITE(49587), t80014, uint32_t(1)); }); })); const Value t80012r = invoke(t80011, NM(130), SITE(49588), t80012->a, uint32_t(t80012->n)); keep(t80012); t80012r; }); }), pad3_43594), Value(6.0)))))); }));
}
// row9 155575
Value f5384(Value n3_44526, Value v_44527) { Globals& G = *now_; 
return ((looseEqual(v_44527, null) || equal(v_44527, TX(2))) ? TX(2) : glue({TX(2854), n3_44526, TX(2855), ({ const Value t81996[] = {v_44527}; call(G.esc_5119, undefined, t81996, uint32_t(1)); }), TX(2856)}));
}
// timeOf 157301
double f5442(Value i_44893, Value course2_44894, Value kg_44895, Value power2_44896, Value slows2_44897, Value g_44898, Value b_44899) { Globals& G = *now_; if (missing(kg_44895)) kg_44895 = Value(0.0); if (missing(power2_44896)) power2_44896 = Value(1.0); if (missing(slows2_44897)) slows2_44897 = null; if (missing(g_44898)) g_44898 = Value(0.98); if (missing(b_44899)) b_44899 = Value(0.9); 
Value q2_44900 = f5440(i_44893);
if (!truthy(q2_44900)) {
return INFINITY;
}
Value m3_44901 = ({ const Value t82626[] = {i_44893, kg_44895}; construct(G.Motor_5249, t82626, uint32_t(2)); });
(void)({ const Value t82627 = power2_44896; set(m3_44901, NM(2060), t82627, SITE(51395)); t82627; });
Value P15_44902 = (truthy(({ const Value t82630 = G.PLAN2_5251; !truthy(t82630) ? t82630 : Value(({ Value t82629 = lengthOf(G.PLAN2_5251, SITE(51398)); less(t82629, get(course2_44894, NM(126), SITE(51399)), 1); })); })) ? G.PLAN2_5251 : (G.PLAN2_5251 = ({ const Value t82628[] = {add(get(course2_44894, NM(126), SITE(51396)), Value(1.0))}; construct(global(NM(205), SITE(51397)), t82628, uint32_t(1)); })));
(void)({ Value t82631 = get(m3_44901, NM(2010), SITE(51400)); f5441(q2_44900, course2_44894, g_44898, b_44899, t82631, get(course2_44894, NM(2019), SITE(51401)), P15_44902); });
double s2_44903 = 0.0; double t_44904 = 0.0;
while ((({ double t82632 = s2_44903; less(Value(t82632), get(course2_44894, NM(85), SITE(51402)), 0); }) && (t_44904 < 3600.0))) {
{
double k_44905 = ({ Value t82635 = get(course2_44894, NM(126), SITE(51403)); Jmin(num(t82635), double(i32(({ double t82634 = ({ double t82633 = s2_44903; (t82633 + (num(get(m3_44901, NM(296), SITE(51404))) * 0.1)); }); (t82634 / num(get(course2_44894, NM(681), SITE(51405)))); })) | i32(0.0))); }); Value lim9_44906 = element(P15_44902, k_44905); double over25_44907 = (num(get(m3_44901, NM(296), SITE(51406))) - num(lim9_44906)); Value v_44908 = get(m3_44901, NM(296), SITE(51407));
(void)({ const Value t82636 = m3_44901; ({ const Value t82637[] = {Value(G.DT_5250), Value(((over25_44907 > (-0.1)) ? 0.0 : 1.0)), ((over25_44907 > 0.2) ? ({ const Value t82638[] = {Value((over25_44907 * 0.6))}; call(G.clamp25_5238, undefined, t82638, uint32_t(1)); }) : Value(0.0)), ({ Value t82641 = get(course2_44894, NM(674), SITE(51408)); element(t82641, ({ Value t82640 = get(course2_44894, NM(126), SITE(51409)); Jmin(num(t82640), double(i32(({ double t82639 = s2_44903; (t82639 / num(get(course2_44894, NM(681), SITE(51410)))); })) | i32(0.0))); })); }), ({ Value t82644 = get(course2_44894, NM(756), SITE(51411)); element(t82644, ({ Value t82643 = get(course2_44894, NM(126), SITE(51412)); Jmin(num(t82643), double(i32(({ double t82642 = s2_44903; (t82642 / num(get(course2_44894, NM(681), SITE(51413)))); })) | i32(0.0))); })); }), Value(0.0), get(course2_44894, NM(2019), SITE(51414))}; invoke(t82636, NM(2008), SITE(51415), t82637, uint32_t(7)); }); });
if (truthy(({ const Value t82645 = slows2_44897; !truthy(t82645) ? t82645 : Value((over25_44907 > 0.2)); }))) {
(void)({ const Value t82646[] = {Value(s2_44903), Value((num(v_44908) - num(get(m3_44901, NM(296), SITE(51416)))))}; call(slows2_44897, undefined, t82646, uint32_t(2)); });
}
(void)(s2_44903 = ({ double t82648 = s2_44903; (t82648 + ({ double t82647 = (num(add(v_44908, get(m3_44901, NM(296), SITE(51417)))) / 2.0); (t82647 * G.DT_5250); })); }));
(void)(t_44904 = ({ double t82649 = t_44904; (t82649 + G.DT_5250); }));
}
}
return ({ double t82652 = t_44904; (t82652 - ({ double t82651 = ({ double t82650 = s2_44903; (t82650 - num(get(course2_44894, NM(85), SITE(51418)))); }); (t82651 / Jmax(1.0, num(get(m3_44901, NM(296), SITE(51419))))); })); });
}
// under13 171009
Value f5581(Value s2_45673, Value c2_45674, Value base11_45675, Box* stamp3_45472, Box* ch2_45479, Box* low9_45491, Box* HANDS3_45461, Box* sec7_45495, Box* par_45496, Box* round53_45493, Box* money2_45492, Box* clamp64_45494) { Globals& G = *now_; 
Value b_45676 = get(c2_45674, NM(717), SITE(52840)); Value x_45677 = f5592(c2_45674); Value q2_45678 = ({ Value t84143 = G.KITS_130; element(t84143, get(b_45676, NM(152), SITE(52841))); }); bool away3_45679 = ({ Value t84145 = get(c2_45674, NM(143), SITE(52842)); less(t84145, ({ const Value t84144[] = {s2_45673}; call(stamp3_45472->v, undefined, t84144, uint32_t(1)); }), 1); }); Value left_45680 = ({ const Value t84146 = get(q2_45678, NM(869), SITE(52843)); ({ const Value t84147[] = {Value(function(w5582, "", 1, {b_45676}, 2))}; invoke(t84146, NM(70), SITE(52844), t84147, uint32_t(1)); }); }); Value r4_45681 = ({ const Value t84148 = x_45677; !truthy(t84148) ? t84148 : f5638(c2_45674, round53_45493, HANDS3_45461); }); Value g_45682 = get(base11_45675, NM(2171), SITE(52845));
(void)({ const Value t84149 = listed({TX(637)}); set(base11_45675, NM(158), t84149, SITE(52846)); t84149; });
if (less(get(get(c2_45674, NM(2133), SITE(52847)), NM(12), SITE(52848)), Value(0.0), 1)) {
(void)({ const Value t84150 = g_45682; ({ const Value t84151[] = {made(SHAPE(848), {(equal(get(get(c2_45674, NM(2133), SITE(52854)), NM(681), SITE(52855)), TX(272)) ? TX(3136) : (truthy(({ const Value t84152 = get(b_45676, NM(400), SITE(52852)); !truthy(t84152) ? t84152 : get(x_45677, NM(400), SITE(52853)); })) ? get(get(x_45677, NM(400), SITE(52849)), NM(91), SITE(52850)) : get(x_45677, NM(91), SITE(52851)))), glue({f5649(get(get(c2_45674, NM(2133), SITE(52856)), NM(12), SITE(52857))), TX(3137), (equal(get(get(c2_45674, NM(2133), SITE(52863)), NM(681), SITE(52864)), TX(272)) ? TX(2) : glue({TX(67), (truthy(({ const Value t84153 = get(b_45676, NM(400), SITE(52861)); !truthy(t84153) ? t84153 : get(x_45677, NM(400), SITE(52862)); })) ? get(get(x_45677, NM(400), SITE(52858)), NM(742), SITE(52859)) : get(x_45677, NM(39), SITE(52860)))}))}), listed({({ const Value t84154[] = {TX(3138), listed({TX(3139), get(c2_45674, NM(80), SITE(52865))}), made(SHAPE(855), {Value(1.0), Value(true)})}; call(ch2_45479->v, undefined, t84154, uint32_t(3)); })})})}; invoke(t84150, NM(2), SITE(52866), t84151, uint32_t(1)); }); });
} else {
if (truthy(x_45677)) {
{
Value off3_45684 = (away3_45679 ? TX(3140) : TX(2));
(void)({ const Value t84155 = g_45682; ({ const Value t84156[] = {made(SHAPE(848), {glue({TX(3141), ({ const Value t84157[] = {get(x_45677, NM(91), SITE(52867))}; call(low9_45491->v, undefined, t84157, uint32_t(1)); })}), get(x_45677, NM(39), SITE(52868)), ({ Arr* t84158 = array(2); spread(t84158, ({ const Value t84159 = f5607(x_45677); ({ const Value t84160[] = {Value(function(w5583, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_45479), 0), Value(reinterpret_cast<uint64_t>(HANDS3_45461), 0), c2_45674, x_45677, off3_45684, s2_45673, Value(reinterpret_cast<uint64_t>(round53_45493), 0), Value(reinterpret_cast<uint64_t>(clamp64_45494), 0)}, 2))}; invoke(t84159, NM(16), SITE(52869), t84160, uint32_t(1)); }); })); spread(t84158, (truthy(get(x_45677, NM(400), SITE(52880))) ? listed({({ const Value t84161[] = {get(get(x_45677, NM(400), SITE(52870)), NM(91), SITE(52871)), listed({TX(604), get(c2_45674, NM(80), SITE(52872)), get(x_45677, NM(80), SITE(52873)), TX(3142)}), made(SHAPE(856), {({ const Value t84162 = get(get(x_45677, NM(400), SITE(52874)), NM(743), SITE(52875)); truthy(t84162) ? t84162 : Value(0.0); }), ({ const Value t84163 = get(get(x_45677, NM(400), SITE(52876)), NM(2173), SITE(52877)); truthy(t84163) ? t84163 : Value(0.0); }), get(get(x_45677, NM(400), SITE(52878)), NM(742), SITE(52879)), off3_45684})}; call(ch2_45479->v, undefined, t84161, uint32_t(3)); })}) : Value(array()))); Value{t84158}; })})}; invoke(t84155, NM(2), SITE(52881), t84156, uint32_t(1)); }); });
(void)({ const Value t84164 = g_45682; ({ const Value t84165[] = {made(SHAPE(845), {TX(2), listed({({ const Value t84166[] = {TX(3143), listed({TX(55), get(c2_45674, NM(80), SITE(52882))}), made(SHAPE(853), {get(r4_45681, NM(743), SITE(52883)), glue({TX(3144), get(r4_45681, NM(2177), SITE(52884)), TX(3145)}), off3_45684})}; call(ch2_45479->v, undefined, t84166, uint32_t(3)); }), ({ const Value t84167[] = {TX(3095), listed({TX(3096), get(c2_45674, NM(80), SITE(52885))}), made(SHAPE(854), {Value(1.0), TX(3146), ({ const Value t84168 = off3_45684; truthy(t84168) ? t84168 : (less(lengthOf(f5587(s2_45673), SITE(52886)), Value(1.0), 1) ? TX(3099) : TX(2)); })})}; call(ch2_45479->v, undefined, t84167, uint32_t(3)); })})})}; invoke(t84164, NM(2), SITE(52887), t84165, uint32_t(1)); }); });
}
}
}
(void)({ const Value t84169 = g_45682; ({ const Value t84170[] = {({ Value t84174 = get(b_45676, NM(152), SITE(52888)); Value t84175 = get(b_45676, NM(1072), SITE(52889)); Value t84176 = ({ Value t84172; t84172 = ({ const Value t84173 = x_45677; if (t84173.none()) goto L84171; get(t84173, NM(80), SITE(52890)); }); L84171: t84172; }); f5650(t84174, t84175, t84176, get(b_45676, NM(400), SITE(52891)), money2_45492); })}; invoke(t84169, NM(2), SITE(52892), t84170, uint32_t(1)); }); });
return ({ Obj* t84177 = object(4); copyInto(t84177, base11_45675); t84177->put(NM(107), TX(3147)); t84177->put(NM(1997), listed({listed({TX(3148), glue({lengthOf(get(b_45676, NM(1072), SITE(52893)), SITE(52894)), TX(2937), lengthOf(get(q2_45678, NM(869), SITE(52895)), SITE(52896))})}), listed({TX(3123), glue({({ const Value t84178[] = {({ const Value t84179[] = {({ Value t84180 = get(b_45676, NM(152), SITE(52897)); f5596(t84180, get(b_45676, NM(400), SITE(52898))); })}; call(par_45496->v, undefined, t84179, uint32_t(1)); })}; call(sec7_45495->v, undefined, t84178, uint32_t(1)); }), TX(2837)})})})); t84177->put(NM(39), (away3_45679 ? TX(3149) : (less(lengthOf(left_45680, SITE(52901)), Value(1.0), 1) ? glue({lengthOf(left_45680, SITE(52899)), TX(3150), f5649(({ const Value t84181 = left_45680; ({ const Value t84182[] = {Value(function(w5584, "", 2, {}, 2)), Value(0.0)}; invoke(t84181, NM(132), SITE(52900), t84182, uint32_t(2)); }); })), TX(3151)}) : TX(3152)))); Value{t84177}; });
}
// wonder 171026
Value f5586(Value s2_45698, Value c2_45699, Box* stamp3_45472, Box* ours3_45483, Value K2_45459, Box* ch2_45479) { Globals& G = *now_; 
Value D11_45700 = ({ Value t84197 = G.DOOMED_131; element(t84197, get(c2_45699, NM(2146), SITE(52925))); }); bool dead2_45701 = (less(get(c2_45699, NM(2000), SITE(52926)), Value(0.0), 2) || less(get(c2_45699, NM(2007), SITE(52927)), Value(0.0), 2)); Value off3_45702 = (({ Value t84199 = get(c2_45699, NM(143), SITE(52928)); less(t84199, ({ const Value t84198[] = {s2_45698}; call(stamp3_45472->v, undefined, t84198, uint32_t(1)); }), 1); }) ? TX(3164) : (dead2_45701 ? TX(3165) : TX(2)));
return made(SHAPE(859), {TX(637), ({ const Value t84200[] = {get(c2_45699, NM(495), SITE(52929))}; call(ours3_45483->v, undefined, t84200, uint32_t(1)); }), get(c2_45699, NM(495), SITE(52930)), ({ const Value t84201 = K2_45459; ({ const Value t84202[] = {c2_45699}; invoke(t84201, NM(2172), SITE(52931), t84202, uint32_t(1)); }); }), listed({TX(3166)}), (dead2_45701 ? glue({get(D11_45700, NM(2147), SITE(52932)), TX(3167)}) : (truthy(off3_45702) ? TX(3168) : get(D11_45700, NM(219), SITE(52933)))), (truthy(({ const bool t84205 = dead2_45701; t84205 ? Value(t84205) : off3_45702; })) ? null : ({ const Value t84203 = K2_45459; ({ const Value t84204[] = {s2_45698, c2_45699}; invoke(t84203, NM(2182), SITE(52934), t84204, uint32_t(2)); }); })), (truthy(({ const bool t84206 = dead2_45701; t84206 ? Value(t84206) : off3_45702; })) ? null : get(c2_45699, NM(80), SITE(52935))), get(D11_45700, NM(2183), SITE(52936)), listed({listed({TX(2813), ((dead2_45701 && less(get(c2_45699, NM(2000), SITE(52937)), Value(0.0), 2)) ? TX(3169) : TX(3170))}), listed({TX(2831), (less(get(c2_45699, NM(2007), SITE(52938)), Value(0.0), 2) ? TX(3171) : TX(3172))}), listed({TX(3173), TX(305)})}), listed({made(SHAPE(845), {TX(2), listed({made(SHAPE(846), {TX(3174), listed({TX(3062), get(c2_45699, NM(80), SITE(52939))}), TX(3175), off3_45702}), ({ const Value t84207[] = {TX(3176), listed({TX(3010), get(c2_45699, NM(80), SITE(52940))}), made(SHAPE(860), {Value(200.0), Value(1.0), off3_45702})}; call(ch2_45479->v, undefined, t84207, uint32_t(3)); }), ({ const Value t84208[] = {TX(3177), listed({TX(3178), get(c2_45699, NM(80), SITE(52941))}), made(SHAPE(858), {TX(3179), off3_45702})}; call(ch2_45479->v, undefined, t84208, uint32_t(3)); })})}), made(SHAPE(848), {TX(3180), TX(3181), Value(array())})})});
}
Value w5586(const Call& c) { (void)c; Box* stamp3_45472 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ours3_45483 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K2_45459 = c.fn->held_()[2]; Box* ch2_45479 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f5586(c[0], c[1], stamp3_45472, ours3_45483, K2_45459, ch2_45479)); }
// function 170694
Value w5619(const Call& c) { (void)c;   const Value d_45769 = c.fn->held_()[0];  Value g_45773 = c[0]; 
return Value(({ Value t84382 = get(g_45773, NM(1137), SITE(53094)); !equal(t84382, get(d_45769, NM(80), SITE(53095))); }));
}
// function 170732
Value w5625(const Call& c) { (void)c;     Value x_45787 = c[0]; 
return get(x_45787, NM(80), SITE(53130));
}
// function 170792
Value w5630(const Call& c) { (void)c;     Value x2_45810 = c[0]; 
return get(x2_45810, NM(798), SITE(53214));
}
// joining 172002
Value f5665(Value w_45903, Box* SPARE_45885, Box* TELL_45884, Box* FIXED_45886) { Globals& G = *now_; 
{ double k_45904 = 0.0;
for (; ({ double t84703 = k_45904; less(Value(t84703), lengthOf(SPARE_45885->v, SITE(53387)), 2); }); (k_45904 = (k_45904 + 1.0))) {
{
Value gone2_45905 = ({ const Value t84706 = ({ const Value t84704 = SPARE_45885->v; ({ const Value t84705[] = {Value(0.0), Value(k_45904)}; invoke(t84704, NM(74), SITE(53388), t84705, uint32_t(2)); }); }); ({ const Value t84707[] = {Value(function(w5666, "", 1, {}, 2))}; invoke(t84706, NM(206), SITE(53389), t84707, uint32_t(1)); }); }); Value plan9_45906 = Value(object());
Value at19_45907 = w_45903; double room9_45908 = 2.0; bool ok2_45909 = true;
for (Walk t84708(G.ORDER2_5670); t84708.next();) { Value id_45911 = t84708.now();
{
Value c2_45912 = element(G.SCENES_5669, id_45911);
if (truthy(({ const bool t84711 = less(get(c2_45912, NM(126), SITE(53390)), Value(17.0), 1); t84711 ? Value(t84711) : ({ const Value t84709 = gone2_45905; ({ const Value t84710[] = {id_45911}; invoke(t84709, NM(443), SITE(53391), t84710, uint32_t(1)); }); }); }))) {
continue;
}
if (equal(id_45911, TX(769))) {
{
(void)({ const Value t84712 = get(plan9_45906, NM(1709), SITE(53392)); set(plan9_45906, NM(2206), t84712, SITE(53393)); t84712; });
continue;
}
}
if (truthy(({ const Value t84715 = ({ const Value t84713 = TELL_45884->v; ({ const Value t84714[] = {id_45911}; invoke(t84713, NM(443), SITE(53394), t84714, uint32_t(1)); }); }); !truthy(t84715) ? t84715 : Value(!equal(id_45911, element(TELL_45884->v, 0.0))); }))) {
{
(void)({ const Value t84716 = element(plan9_45906, element(TELL_45884->v, 0.0)); put(plan9_45906, id_45911, t84716); t84716; });
continue;
}
}
if (!truthy(room9_45908)) {
{
(at19_45907 = Value((num(at19_45907) + 1.0)));
(void)(room9_45908 = 2.0);
}
}
if (({ Value t84717 = get(c2_45912, NM(126), SITE(53395)); less(t84717, at19_45907, 1); })) {
{
(void)(at19_45907 = get(c2_45912, NM(126), SITE(53396)));
(void)(room9_45908 = 2.0);
}
}
(room9_45908 = (room9_45908 - 1.0));
(void)({ const Value t84718 = at19_45907; put(plan9_45906, id_45911, t84718); t84718; });
if (truthy(({ const bool t84721 = less(at19_45907, Value(17.0), 1); t84721 ? Value(t84721) : ({ const Value t84720 = element(FIXED_45886->v, id_45911); !truthy(t84720) ? t84720 : Value(({ Value t84719 = at19_45907; !equal(t84719, element(FIXED_45886->v, id_45911)); })); }); }))) {
(void)(ok2_45909 = false);
}
}
}
if ((ok2_45909 && !({ Value t84722 = get(plan9_45906, NM(2207), SITE(53397)); less(t84722, Value((num(get(plan9_45906, NM(2208), SITE(53398))) - 3.0)), 1); }))) {
return made(SHAPE(877), {plan9_45906, gone2_45905});
}
}
} }
return null;
}
// function 172271
Value w5722(const Call& c) { (void)c;   const Value may_46046 = c.fn->held_()[0]; const Value s2_46096 = c.fn->held_()[1]; const Value D11_46020 = c.fn->held_()[2]; const Value stamp3_46023 = c.fn->held_()[3]; const Value ready7_46033 = c.fn->held_()[4];  Value c2_46108 = c[0]; 
return Value(!truthy(f5709(s2_46096, c2_46108, D11_46020, stamp3_46023, ready7_46033)));
}
// function 172914
Value w5781(const Call& c) { (void)c;     Value x_46333 = c[0]; Value y_46334 = c[1]; 
return Value(({ const double t85775 = ({ Value t85773 = get(y_46334, NM(2274), SITE(54397)); (num(t85773) - num(get(x_46333, NM(2274), SITE(54398)))); }); truthy(t85775) ? t85775 : ({ Value t85774 = get(y_46334, NM(2296), SITE(54399)); (num(t85774) - num(get(x_46333, NM(2296), SITE(54400)))); }); }));
}
// mk 173342
Value f5841(Value by3_46521, Value g_46522, double base11_46523, Value s2_46513, double k_46514) { Globals& G = *now_; 
Value o_46524 = ({ const Value t86437 = G.GOALS_5882; const Value t86438 = element(t86437, g_46522); ({ const Value t86439[] = {s2_46513}; call(t86438, t86437, t86439, uint32_t(1)); }); });
return ({ Obj* t86440 = object(6); t86440->put(NM(1625), by3_46521); copyInto(t86440, o_46524); t86440->put(NM(219), Value(0.0)); t86440->put(NM(1075), ({ const Value t86441[] = {Value((base11_46523 * k_46514))}; call(G.round52_5708, undefined, t86441, uint32_t(1)); })); t86440->put(NM(145), ({ const Value t86442[] = {Value(((base11_46523 * k_46514) * 0.2))}; call(G.round52_5708, undefined, t86442, uint32_t(1)); })); t86440->put(NM(1081), Value(({ double t86444 = G.LAST_RACE_5764; Jmin(t86444, num(({ Value t86443 = get(s2_46513, NM(2121), SITE(54958)); add(t86443, Value((equal(g_46522, TX(767)) ? 9.0 : 8.0))); }))); }))); Value{t86440}; });
}
// function 174568
Value w5883(const Call& c) { (void)c;   const Value q2_46646 = c.fn->held_()[0];  Value i_46673 = c[0]; 
return Value((!equal(get(q2_46646, NM(2328), SITE(55533)), TX(3641)) || !equal(i_46673, Value(19.0))));
}
// function 174661
Value w5897(const Call& c) { (void)c;   const Value car3_46718 = c.fn->held_()[0];  Value q2_46723 = c[0]; 
return Value(({ Value t87212 = get(q2_46723, NM(80), SITE(55715)); equal(t87212, get(car3_46718, NM(80), SITE(55716))); }));
}
// function 174928
Value w5912(const Call& c) { (void)c;   const Value car3_46795 = c.fn->held_()[0];  Value x_46808 = c[0]; 
return Value(!equal(x_46808, car3_46795));
}
// function 175234
Value w5938(const Call& c) { (void)c;     Value x_46920 = c[0]; 
return get(x_46920, NM(2296), SITE(56806));
}
// function 175248
Value w5939(const Call& c) { Globals& G = *now_; (void)c;     Value p_46921 = c[0]; 
return (equal(get(p_46921, NM(1136), SITE(56815)), Value(1.0)) ? glue({get(({ Value t88204 = G.CLASSES_5754; element(t88204, get(p_46921, NM(2295), SITE(56807))); }), NM(91), SITE(56808)), TX(3902), get(p_46921, NM(2274), SITE(56809)), TX(3903)}) : glue({({ const Value t88205[] = {({ const Value t88206[] = {get(p_46921, NM(1136), SITE(56810))}; call(G.nth_5939, undefined, t88206, uint32_t(1)); })}; call(G.cap3_5781, undefined, t88205, uint32_t(1)); }), TX(3787), get(({ Value t88207 = G.CLASSES_5754; element(t88207, get(p_46921, NM(2295), SITE(56811))); }), NM(91), SITE(56812)), TX(3904), get(p_46921, NM(2274), SITE(56813)), TX(3905), get(p_46921, NM(177), SITE(56814)), TX(3906)}));
}
// function 175414
Value w5961(const Call& c) { (void)c;     Value x_46981 = c[0]; Value y_46982 = c[1]; 
return Value(({ double t88525 = f5768(x_46981, undefined, undefined); (t88525 - f5768(y_46982, undefined, undefined)); }));
}
// giveCoupe 175714
Value f6001(Value s2_47050) { Globals& G = *now_; 
if (truthy(({ const bool t88706 = !truthy(element(G.CARS6_5718, 59.0)); t88706 ? Value(t88706) : get(get(s2_47050, NM(2197), SITE(57276)), NM(2392), SITE(57277)); }))) {
return undefined;
}
(void)({ const double t88707 = 1.0; set(get(s2_47050, NM(2197), SITE(57278)), NM(2392), Value(t88707), SITE(57279)); t88707; });
Value c2_47051 = f5765(s2_47050, Value(59.0), Value(0.0));
(void)({ const Value t88708 = global(NM(50), SITE(57280)); ({ const Value t88709[] = {c2_47051, made(SHAPE(976), {TX(2651), Value(96.0), Value(92.0), Value(97.0), Value(90.0), Value(array()), made(SHAPE(910), {TX(3357), Value(88.0)})})}; invoke(t88708, NM(55), SITE(57281), t88709, uint32_t(2)); }); });
(void)({ const Value t88710 = get(s2_47050, NM(1508), SITE(57282)); ({ const Value t88711[] = {c2_47051}; invoke(t88710, NM(2), SITE(57283), t88711, uint32_t(1)); }); });
return undefined;
}
Value w6001(const Call& c) { (void)c;  return Value(f6001(c[0])); }
// function 177469
Value w6115(const Call& c) { (void)c;   const Value X_47505 = c.fn->held_()[0]; const Value G22_47504 = c.fn->held_()[1]; const Value mx_47507 = c.fn->held_()[2]; const bool clu_47506 = truthy(c.fn->held_()[3]); const Value t_47508 = c.fn->held_()[4];  Value p_47511 = c[0]; 
(void)({ const Value t89710 = p_47511; ({ const Value t89711[] = {X_47505, Value(0.0), Value(function(w6116, "", 1, {}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t89710, NM(664), SITE(57914), t89711, uint32_t(6)); }); });
(void)({ const Value t89712 = p_47511; ({ const Value t89713[] = {X_47505, Value(0.195), Value(function(w6117, "", 1, {G22_47504}, 2)), Value(0.0), Value(1.35), Value(1.35)}; invoke(t89712, NM(664), SITE(57915), t89713, uint32_t(6)); }); });
(void)({ const Value t89714 = p_47511; ({ const Value t89715[] = {Value((num(mx_47507) - 0.44)), Value(0.76), Value(function(w6118, "", 1, {Value(clu_47506), t_47508}, 2)), Value((clu_47506 ? 0.0 : (0.1 * std::sin((num(t_47508) * 2.0))))), Value(1.4)}; invoke(t89714, NM(664), SITE(57916), t89715, uint32_t(5)); }); });
return undefined;
}
// function 178108
Value w6189(const Call& c) { (void)c;     Value p3_47750 = c[0]; 
(void)({ const Value t90321 = p3_47750; ({ const Value t90322[] = {Value(0.0), Value(0.08), Value(0.08), TX(4380), TX(4353), Value(0.005)}; invoke(t90321, NM(171), SITE(58210), t90322, uint32_t(6)); }); });
(void)({ const Value t90323 = p3_47750; ({ const Value t90324[] = {Value(0.0), Value(0.2), Value(0.055), TX(4380), TX(4353), Value(0.005)}; invoke(t90323, NM(171), SITE(58211), t90324, uint32_t(6)); }); });
(void)({ const Value t90325 = p3_47750; ({ const Value t90326[] = {Value((-0.045)), Value(0.24), Value(0.09), Value(0.02), TX(4294), Value(0.0)}; invoke(t90325, NM(61), SITE(58212), t90326, uint32_t(6)); }); });
(void)({ const Value t90327 = p3_47750; ({ const Value t90328[] = {Value(0.02), Value(0.2), Value(function(w6190, "", 1, {}, 2)), Value((-1.5))}; invoke(t90327, NM(664), SITE(58213), t90328, uint32_t(4)); }); });
return undefined;
}
// function 179568
Value w6291(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_48058 = c.fn->held_()[0];  Value p2_48119 = c[0]; 
(void)({ const Value t91460 = p2_48119; ({ const Value t91461[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.24), TX(4563)}; invoke(t91460, NM(61), SITE(58822), t91461, uint32_t(5)); }); });
(void)({ const Value t91462 = p2_48119; ({ const Value t91463[] = {TX(4564), Value(0.21), Value(0.185), Value(0.036), TX(4351)}; invoke(t91462, NM(174), SITE(58823), t91463, uint32_t(5)); }); });
{ double n3_48120 = 0.0;
for (; (n3_48120 < 6.0); (n3_48120 = (n3_48120 + 1.0))) {
{
double a2_48121 = (0.05 + (n3_48120 * 0.064));
(void)({ const Value t91465 = p2_48119; ({ const Value t91466[] = {Value(a2_48121), Value(0.15), Value(0.012), Value(M_PI), G.TAU75_6139, TX(4161), Value(0.006)}; invoke(t91465, NM(275), SITE(58824), t91466, uint32_t(7)); }); });
if (({ double t91467 = n3_48120; (t91467 < Jmin(6.0, num(get(H7_48058, NM(1508), SITE(58825))))); })) {
{
(void)({ const Value t91468 = p2_48119; ({ const Value t91469[] = {Value(a2_48121), Value(0.115), Value(0.018), Value(0.0), TX(1864), Value(0.006)}; invoke(t91468, NM(171), SITE(58826), t91469, uint32_t(6)); }); });
(void)({ const Value t91470 = p2_48119; ({ const Value t91471[] = {Value((a2_48121 - 0.008)), Value(0.045), Value(0.016), Value(0.055), TX(1900)}; invoke(t91470, NM(61), SITE(58827), t91471, uint32_t(5)); }); });
(void)({ const Value t91472 = p2_48119; ({ const Value t91473[] = {Value((a2_48121 - 0.02)), Value(0.02), Value(0.032), Value(0.03), ({ Value t91474 = listed({TX(4205), TX(1938), TX(4541), TX(4565), TX(4566), TX(2643)}); element(t91474, n3_48120); }), Value(1.0), Value(0.005)}; invoke(t91472, NM(61), SITE(58828), t91473, uint32_t(7)); }); });
}
}
}
} }
return undefined;
}
// function 180691
Value w6352(const Call& c) { (void)c;   const Value X_48280 = c.fn->held_()[0];  Value p_48288 = c[0]; 
return ({ const Value t91971 = p_48288; ({ const Value t91972[] = {X_48280, Value(0.122), Value(function(w6353, "", 1, {}, 2))}; invoke(t91971, NM(664), SITE(59084), t91972, uint32_t(3)); }); });
}
// sink 180923
Value f6409(Value t_48445, double dead2_48440) { Globals& G = *now_; 
return ({ const Value t92336[] = {Value((-0.05)), Value(G.CHIN_6214), Value(Jpow(num(({ const Value t92337[] = {Value((((num(t_48445) - dead2_48440) + 0.2) / 1.1))}; call(G.clamp49_6189, undefined, t92337, uint32_t(1)); })), 2.0))}; call(G.mix24_6188, undefined, t92336, uint32_t(3)); });
}
// fx 181225
Value w6513(const Call& c) { Globals& G = *now_; (void)c;   const Value run9_48732 = c.fn->held_()[0]; const Value G22_48720 = c.fn->held_()[1]; const Value t_48731 = c.fn->held_()[2];  Value x_48741 = c[0]; Value V5_48742 = c[1]; 
if (truthy(run9_48732)) {
(void)({ const Value t92845[] = {x_48741, V5_48742, G22_48720, Value(19.0), t_48731, Value(9.0), (less(t_48731, Value(13.0), 0) ? listed({Value(150.0), Value(156.0), Value(170.0)}) : listed({Value(186.0), Value(190.0), Value(196.0)})), Value(0.75)}; call(G.hazy_6209, undefined, t92845, uint32_t(8)); });
}
return undefined;
}
// function 181231
Value w6516(const Call& c) { (void)c;   const Value d1_48748 = c.fn->held_()[0]; const Value d0_48747 = c.fn->held_()[1];  Value q2_48754 = c[0]; 
return Value(({ Value t92923 = get(q2_48754, NM(80), SITE(59709)); equal(t92923, ({ Value t92920; t92920 = ({ const Value t92922 = ({ const Value t92921 = d1_48748; truthy(t92921) ? t92921 : d0_48747; }); if (t92922.none()) goto L92919; get(t92922, NM(80), SITE(59710)); }); L92919: t92920; })); }));
}
// function 181330
Value w6529(const Call& c) { (void)c;   const double dy_48801 = num(c.fn->held_()[0]); const Value run9_48806 = c.fn->held_()[1]; const Value G22_48791 = c.fn->held_()[2]; const Value drip2_48800 = c.fn->held_()[3]; const Value deep4_48808 = c.fn->held_()[4]; const Value lit8_48809 = c.fn->held_()[5];  Value p_48825 = c[0]; 
for (Walk t92986(listed({listed({Value(0.0), Value(0.3), Value(0.016)}), listed({Value(0.07), Value(0.17), Value(0.012)}), listed({Value((-0.055)), Value(0.11), Value(0.011)})})); t92986.next();) { const Value t92987 = listOf(t92986.now()); Value dx_48826 = element(t92987, 0.0); Value l_48827 = element(t92987, 1.0); Value w_48828 = element(t92987, 2.0);
{
double y_48829 = (dy_48801 - ({ double t92988 = (num(l_48827) * num(run9_48806)); (t92988 * (truthy(get(G22_48791, NM(461), SITE(59782))) ? 0.36 : 1.0)); }));
(void)({ const Value t92989 = p_48825; ({ const Value t92990[] = {listed({listed({add(drip2_48800, dx_48826), Value(dy_48801)}), listed({add(drip2_48800, dx_48826), Value(y_48829)})}), deep4_48808, w_48828}; invoke(t92989, NM(117), SITE(59783), t92990, uint32_t(3)); }); });
(void)({ const Value t92991 = p_48825; ({ const Value t92992[] = {add(drip2_48800, dx_48826), Value(y_48829), Value((num(w_48828) * 0.95)), deep4_48808, Value(0.0)}; invoke(t92991, NM(171), SITE(59784), t92992, uint32_t(5)); }); });
(void)({ const Value t92993 = p_48825; ({ const Value t92994[] = {Value(({ Value t92995 = add(drip2_48800, dx_48826); (num(t92995) - (num(w_48828) * 0.3)); })), Value((y_48829 + (num(w_48828) * 0.2))), Value((num(w_48828) * 0.3)), lit8_48809, Value(0.0)}; invoke(t92993, NM(171), SITE(59785), t92994, uint32_t(5)); }); });
}
}
return undefined;
}
// function 181761
Value w6620(const Call& c) { (void)c;   const Value wx_49184 = c.fn->held_()[0]; const Value wy_49185 = c.fn->held_()[1]; const Value t_49187 = c.fn->held_()[2]; const Value wux_49190 = c.fn->held_()[3]; const Value arc2_49188 = c.fn->held_()[4]; const Value gx_49193 = c.fn->held_()[5];  Value p_49195 = c[0]; 
(void)({ const Value t93649 = p_49195; ({ const Value t93650[] = {Value((num(wx_49184) - 0.03)), Value((num(wy_49185) - 0.055)), Value(0.27), Value(0.1), (less(t_49187, Value(3.0), 0) ? TX(4830) : TX(4831)), Value(0.6), Value(0.01)}; invoke(t93649, NM(61), SITE(60140), t93650, uint32_t(7)); }); });
if (less(t_49187, Value(0.5), 1)) {
(void)({ const Value t93651 = p_49195; ({ const Value t93652[] = {listed({listed({Value((num(wx_49184) - 0.03)), add(wy_49185, Value(0.045))}), listed({wux_49190, add(wy_49185, Value(0.045))})}), (truthy(arc2_49188) ? TX(4832) : TX(4833)), Value(0.012)}; invoke(t93651, NM(117), SITE(60141), t93652, uint32_t(3)); }); });
}
if (less(t_49187, Value(3.4), 1)) {
(void)({ const Value t93653 = p_49195; ({ const Value t93654[] = {listed({listed({Value((num(wx_49184) - 0.03)), add(wy_49185, Value(0.045))}), listed({gx_49193, add(wy_49185, Value(0.045))})}), TX(1864), Value(0.014)}; invoke(t93653, NM(117), SITE(60142), t93654, uint32_t(3)); }); });
}
return undefined;
}
// function 181812
Value w6633(const Call& c) { (void)c;   const Value X_49242 = c.fn->held_()[0]; const double u_49256 = num(c.fn->held_()[1]); const double jack2_49257 = num(c.fn->held_()[2]); const double F6_49241 = num(c.fn->held_()[3]); const double y02_49243 = num(c.fn->held_()[4]); const double y12_49244 = num(c.fn->held_()[5]); const Value t_49250 = c.fn->held_()[6]; const Value y_49255 = c.fn->held_()[7]; const bool old3_49251 = truthy(c.fn->held_()[8]); const Value i1_49236 = c.fn->held_()[9]; const Value i2_49237 = c.fn->held_()[10]; const Value c2_49235 = c.fn->held_()[11]; const Value G22_49238 = c.fn->held_()[12];  Value p_49260 = c[0]; 
(void)({ const Value t93750 = p_49260; ({ const Value t93751[] = {add(add(X_49242, Value(u_49256)), Value(jack2_49257)), Value(F6_49241), Value(function(w6634, "", 1, {Value(jack2_49257), Value(y02_49243), Value(y12_49244), t_49250, y_49255, Value(F6_49241)}, 2))}; invoke(t93750, NM(664), SITE(60202), t93751, uint32_t(3)); }); });
(void)({ const Value t93752 = p_49260; ({ const Value t93753[] = {add(X_49242, Value(u_49256)), y_49255, Value(function(w6635, "", 1, {Value(old3_49251), i1_49236, i2_49237, c2_49235, G22_49238}, 2))}; invoke(t93752, NM(664), SITE(60203), t93753, uint32_t(3)); }); });
return undefined;
}
// at19 182595
Value f6654(double k_49350, Value v_49351, Value s2_49352) { 
return (truthy(Jmod(k_49350, 2.0)) ? Value((((k_49350 + 1.0) * num(s2_49352)) - num(v_49351))) : add(Value((k_49350 * num(s2_49352))), v_49351));
}
// go4 182838
Value f6659(double wait_49383, Value id_49377, Value st6_49376, Value q2_49378) { Globals& G = *now_; 
Value len3_49384 = ({ const Value t93953 = G.voice2_6299; ({ const Value t93954[] = {id_49377, made(SHAPE(1158), {get(st6_49376, NM(673), SITE(60319)), Value(wait_49383), (truthy(({ const Value t93958 = regex(TX(4845), ""); ({ const Value t93959[] = {get(q2_49378, NM(425), SITE(60323))}; invoke(t93958, NM(72), SITE(60324), t93959, uint32_t(1)); }); })) ? get(q2_49378, NM(425), SITE(60320)) : ({ Value t93956; t93956 = ({ const Value t93957 = get(st6_49376, NM(296), SITE(60321)); if (t93957.none()) goto L93955; get(t93957, NM(1119), SITE(60322)); }); L93955: t93956; }))})}; invoke(t93953, NM(1173), SITE(60325), t93954, uint32_t(2)); }); });
if (truthy(len3_49384)) {
{
(void)(G.until_6300 = add(add(call(G.clock4_6302, undefined, nullptr, uint32_t(0)), Value(wait_49383)), len3_49384));
(void)({ const double t93961 = ({ Value t93960 = get(q2_49378, NM(103), SITE(60326)); Jmax(num(t93960), num(add(len3_49384, Value(0.5)))); }); set(q2_49378, NM(103), Value(t93961), SITE(60327)); t93961; });
}
}
return undefined;
}
// function 184794
Value w6756(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_49760 = c.fn->held_()[0]; const Value s2_49761 = c.fn->held_()[1]; const Value n3_49762 = c.fn->held_()[2];   
return f6514(a2_49760, s2_49761, n3_49762, G.coatOf2_5797);
}
// function 193406
Value w6811(const Call& c) { (void)c;   const Value d_49996 = c.fn->held_()[0];  Value r4_50003 = c[0]; Value k_50004 = c[1]; 
return Value((((num(element(get(d_49996, NM(1), SITE(61348)), k_50004)) * num(r4_50003)) * M_PI) / 30000.0));
}
// placeOn 196088
Value f6870() { Globals& G = *now_; 
if (truthy(get(G.tour_7079, NM(2529), SITE(62428)))) {
return undefined;
}
if (truthy(({ const bool t96227 = equal(get(G.S43_6761, NM(603), SITE(62429)), TX(3062)); !t96227 ? Value(t96227) : get(G.tour_7079, NM(143), SITE(62430)); }))) {
{
(void)({ const Value t96228 = get(G.tour_7079, NM(1083), SITE(62431)); invoke(t96228, NM(715), SITE(62432), nullptr, uint32_t(0)); });
return ({ const Value t96229[] = {Value(10.0)}; call(G.buzz_6800, undefined, t96229, uint32_t(1)); });
}
}
if (truthy(({ const bool t96230 = equal(get(G.S43_6761, NM(603), SITE(62433)), TX(3062)); !t96230 ? Value(t96230) : get(G.tour_7079, NM(2587), SITE(62434)); }))) {
{
(void)({ const Value t96231[] = {G.holdOut_7082}; call(global(NM(1327), SITE(62435)), undefined, t96231, uint32_t(1)); });
(void)(G.holdOut_7082 = ({ const Value t96232[] = {Value(function(w6871, "", 0, {}, 2)), Value(450.0)}; call(global(NM(223), SITE(62436)), undefined, t96232, uint32_t(2)); }));
return undefined;
}
}
(void)f6867();
return undefined;
}
// picture4 197475
Value f6905(Value now4_50357) { Globals& G = *now_; 
(void)({ const Value t97291 = G.beat2_7190; ({ const Value t97292[] = {now4_50357}; invoke(t97291, NM(1307), SITE(63655), t97292, uint32_t(1)); }); });
(void)({ Value t97294 = G.TICK_248; ({ const Value t97293 = get(G.beat2_7190, NM(174), SITE(63656)); set(t97294, NM(174), t97293, SITE(63657)); t97293; }); });
(void)({ const Value t97295 = now4_50357; set(G.TICK_248, NM(2515), t97295, SITE(63658)); t97295; });
double dt_50358 = Jmin(0.1, (num(get(G.beat2_7190, NM(2637), SITE(63659))) / 1000.0));
(void)({ const Value t97296[] = {Value(dt_50358)}; call(G.standStill_6953, undefined, t97296, uint32_t(1)); });
Box* t_50359 = box(({ const Value t97297 = G.host4_6742; ({ const Value t97298[] = {get(G.beat2_7190, NM(174), SITE(63660))}; invoke(t97297, NM(386), SITE(63661), t97298, uint32_t(1)); }); }));
(void)({ const Value t97299[] = {get(G.beat2_7190, NM(174), SITE(63662))}; call(G.step4_5176, undefined, t97299, uint32_t(1)); });
(void)({ const Value t97300 = G.evening2_6996; ({ const Value t97301[] = {now4_50357}; invoke(t97300, NM(1307), SITE(63663), t97301, uint32_t(1)); }); });
if (truthy(({ const bool t97302 = (equal(get(G.S43_6761, NM(1221), SITE(63664)), TX(2385)) && equal(get(G.S43_6761, NM(603), SITE(63665)), TX(2385))); !t97302 ? Value(t97302) : get(t_50359->v, NM(127), SITE(63666)); }))) {
(void)(t_50359->v = ({ Obj* t97303 = object(3); copyInto(t97303, t_50359->v); t97303->put(NM(2), get(t_50359->v, NM(127), SITE(63667))); t97303->put(NM(127), Value(0.0)); Value{t97303}; }));
}
if (truthy(({ const bool t97305 = (({ Value t97304 = get(t_50359->v, NM(0), SITE(63668)); equal(t97304, ({ 0.0; undefined; })); }) || !truthy(get(G.S43_6761, NM(1137), SITE(63669)))); t97305 ? Value(t97305) : G.hello_6982; }))) {
return undefined;
}
(void)({ const Value t97306 = G.report_247; ({ const Value t97307[] = {TX(5354)}; invoke(t97306, NM(986), SITE(63670), t97307, uint32_t(1)); }); });
(void)f6900(t_50359->v, dt_50358);
(void)({ const Value t97308 = G.report_247; ({ const Value t97309[] = {TX(3958)}; invoke(t97308, NM(986), SITE(63671), t97309, uint32_t(1)); }); });
if ((equal(get(G.S43_6761, NM(603), SITE(63672)), TX(637)) || equal(get(G.S43_6761, NM(603), SITE(63673)), TX(5100)))) {
(void)({ Value t97311; t97311 = ({ const Value t97313 = ({ const Value t97312 = get(G.CHIP_48, NM(586), SITE(63674)); if (t97312.none()) goto L97310; get(t97312, NM(2415), SITE(63675)); }); if (t97313.none()) goto L97310; ({ const Value t97314[] = {Value(false)}; invoke(t97313, NM(2638), SITE(63676), t97314, uint32_t(1)); }); }); L97310: t97311; });
}
(void)f6901();
if (equal(get(G.S43_6761, NM(603), SITE(63677)), TX(637))) {
{
(void)({ const Value t97315 = G.garage2_7085; ({ const Value t97316[] = {t_50359->v}; invoke(t97315, NM(386), SITE(63678), t97316, uint32_t(1)); }); });
return undefined;
}
}
if (equal(get(G.S43_6761, NM(603), SITE(63679)), TX(5100))) {
{
(void)({ const Value t97317 = G.career_7088; ({ const Value t97318[] = {Value(dt_50358)}; invoke(t97317, NM(386), SITE(63680), t97318, uint32_t(1)); }); });
return undefined;
}
}
if (!equal(get(G.S43_6761, NM(1221), SITE(63681)), TX(3062))) {
{
(void)({ const Value t97319 = G.venue_7080; ({ const Value t97320[] = {Value(dt_50358), made(SHAPE(1247), {Value(equal(get(G.S43_6761, NM(1221), SITE(63682)), TX(52))), Value(((!!truthy(get(G.S43_6761, NM(680), SITE(63683))) || equal(get(G.S43_6761, NM(1221), SITE(63684)), TX(2385))) || !!truthy(call(G.friend_5175, undefined, nullptr, uint32_t(0))))), Value(function(w6906, "send", 2, {}, 2)), get(t_50359->v, NM(1911), SITE(63685)), get(t_50359->v, NM(1519), SITE(63686))})}; invoke(t97319, NM(681), SITE(63687), t97320, uint32_t(2)); }); });
(void)({ Value t97322 = get(G.strip5_6753, NM(2202), SITE(63689)); ({ const Value t97321 = get(G.venue_7080, NM(86), SITE(63688)); set(t97322, NM(86), t97321, SITE(63690)); t97321; }); });
if ((equal(get(G.S43_6761, NM(1221), SITE(63691)), TX(52)) && !truthy(call(G.friend_5175, undefined, nullptr, uint32_t(0))))) {
(void)f6902(t_50359->v, dt_50358);
}
if (truthy(({ const Value t97325 = ({ const Value t97324 = ({ const Value t97323 = get(G.S43_6761, NM(617), SITE(63692)); !truthy(t97323) ? t97323 : Value(less(get(t_50359->v, NM(1912), SITE(63693)), Value(1.0), 3)); }); !truthy(t97324) ? t97324 : Value(less(get(t_50359->v, NM(1912), SITE(63694)), Value(3.0), 2)); }); !truthy(t97325) ? t97325 : Value(!truthy(get(G.venue_7080, NM(628), SITE(63695)))); }))) {
(void)({ Value t97327 = get(G.S43_6761, NM(617), SITE(63697)); ({ const Value t97326 = get(G.venue_7080, NM(1634), SITE(63696)); set(t97327, NM(754), t97326, SITE(63698)); t97326; }); });
}
if ((((equal(get(G.S43_6761, NM(1221), SITE(63699)), TX(52)) && !less(get(t_50359->v, NM(1912), SITE(63700)), Value(0.0), 1)) && ({ Value t97328 = get(G.S43_6761, NM(1520), SITE(63701)); !equal(t97328, get(G.venue_7080, NM(640), SITE(63702))); })) && !truthy(({ Value t97330; t97330 = ({ const Value t97331 = get(G.S43_6761, NM(680), SITE(63703)); if (t97331.none()) goto L97329; get(t97331, NM(2236), SITE(63704)); }); L97329: t97330; })))) {
(void)f6812(undefined);
}
if (((equal(get(G.S43_6761, NM(1221), SITE(63705)), TX(52)) && !less(get(t_50359->v, NM(1912), SITE(63706)), Value(0.0), 1)) && (std::fabs(({ Value t97333 = ({ const Value t97332 = get(G.S43_6761, NM(673), SITE(63707)); truthy(t97332) ? t97332 : Value(1.0); }); (num(t97333) - num(get(G.venue_7080, NM(673), SITE(63708)))); })) > 0.08))) {
{
(void)({ Value t97335 = G.S43_6761; ({ const Value t97334 = get(G.venue_7080, NM(673), SITE(63709)); set(t97335, NM(673), t97334, SITE(63710)); t97334; }); });
Value k_50362 = ({ Value t97338 = get(G.S43_6761, NM(1137), SITE(63712)); ({ const Value t97337 = ({ const Value t97336[] = {get(G.S43_6761, NM(495), SITE(63711))}; call(G.track2_6766, undefined, t97336, uint32_t(1)); }); set(t97338, NM(1556), t97337, SITE(63713)); t97337; }); });
(void)({ const Value t97339 = G.strip5_6753; ({ const Value t97340[] = {get(G.S43_6761, NM(495), SITE(63714)), get(G.S43_6761, NM(1137), SITE(63715)), k_50362}; invoke(t97339, NM(2527), SITE(63716), t97340, uint32_t(3)); }); });
(void)({ const Value t97341 = G.host4_6742; ({ const Value t97342[] = {TX(3009), made(SHAPE(1209), {Value(7.0), get(k_50362, NM(2023), SITE(63717))})}; invoke(t97341, NM(2528), SITE(63718), t97342, uint32_t(2)); }); });
(void)({ const Value t97343 = G.stand8_6744; ({ const Value t97344[] = {made(SHAPE(1218), {get(G.S43_6761, NM(495), SITE(63719)), get(k_50362, NM(1852), SITE(63720)), ({ Value t97345 = get(k_50362, NM(1852), SITE(63721)); add(t97345, get(k_50362, NM(2023), SITE(63722))); })})}; invoke(t97343, NM(2202), SITE(63723), t97344, uint32_t(1)); }); });
(void)f6829();
}
}
if (((equal(get(G.S43_6761, NM(1221), SITE(63724)), TX(52)) && !less(get(t_50359->v, NM(1912), SITE(63725)), Value(0.0), 1)) && ({ Value t97346 = get(G.S43_6761, NM(674), SITE(63726)); !equal(t97346, get(G.venue_7080, NM(674), SITE(63727))); }))) {
{
Value first4_50363 = ({ const Value t97350 = ({ const Value t97349 = ({ const bool t97348 = ({ Value t97347 = get(G.S43_6761, NM(674), SITE(63728)); equal(t97347, ({ 0.0; undefined; })); }); !t97348 ? Value(t97348) : get(G.venue_7080, NM(628), SITE(63729)); }); !truthy(t97349) ? t97349 : Value(!truthy(get(get(G.venue_7080, NM(640), SITE(63730)), NM(2019), SITE(63731)))); }); !truthy(t97350) ? t97350 : Value(equal(get(get(G.venue_7080, NM(640), SITE(63732)), NM(183), SITE(63733)), Value(1.0))); });
(void)({ Value t97352 = G.S43_6761; ({ const Value t97351 = get(G.venue_7080, NM(674), SITE(63734)); set(t97352, NM(674), t97351, SITE(63735)); t97351; }); });
if (!truthy(first4_50363)) {
(void)f6829();
}
}
}
}
}
if (((((((equal(get(G.S43_6761, NM(1221), SITE(63736)), TX(3062)) && equal(get(G.S43_6761, NM(603), SITE(63737)), TX(3062))) && !truthy(get(G.S43_6761, NM(680), SITE(63738)))) && !truthy(get(G.tour_7079, NM(2529), SITE(63739)))) && ({ Value t97353 = get(G.S43_6761, NM(2531), SITE(63740)); equal(t97353, get(G.S43_6761, NM(495), SITE(63741))); })) && less(get(t_50359->v, NM(2585), SITE(63742)), Value(0.0), 3)) && (({ Value t97355 = ({ const Value t97354 = global(NM(218), SITE(63743)); invoke(t97354, NM(219), SITE(63744), nullptr, uint32_t(0)); }); (num(t97355) - num(get(G.S43_6761, NM(2535), SITE(63745)))); }) > 1200.0))) {
{
if ((std::fabs(({ Value t97358 = ({ const Value t97357 = ({ Value t97356 = G.tanks_6783; element(t97356, get(G.S43_6761, NM(495), SITE(63746))); }); !t97357.none() ? t97357 : Value((-1.0)); }); (num(t97358) - num(get(t_50359->v, NM(2585), SITE(63747)))); })) > 0.02)) {
{
(void)({ Value t97360 = G.tanks_6783; Value t97361 = get(G.S43_6761, NM(495), SITE(63749)); ({ const Value t97359 = get(t_50359->v, NM(2585), SITE(63748)); put(t97360, t97361, t97359); t97359; }); });
(void)({ const double t97362 = 1.0; set(G.tanks_6783, NM(81), Value(t97362), SITE(63750)); t97362; });
}
}
}
}
(void)({ const Value t97363[] = {t_50359->v, (equal(get(G.S43_6761, NM(1221), SITE(63754)), TX(3062)) ? Value(!!truthy(get(G.tour_7079, NM(65), SITE(63751)))) : ({ const bool t97364 = equal(get(G.S43_6761, NM(1221), SITE(63752)), TX(52)); !t97364 ? Value(t97364) : get(G.venue_7080, NM(65), SITE(63753)); }))}; call(G.lampStep_6906, undefined, t97363, uint32_t(2)); });
(void)({ Value t97372 = G.tour_7079; ({ const Value t97371 = ({ Value t97370 = get(G.strip5_6753, NM(2202), SITE(63759)); ({ const Value t97369 = ({ Value t97368 = get(G.stage_6754, NM(2202), SITE(63757)); ({ const Value t97367 = ({ Value t97366 = get(G.tour_7079, NM(2202), SITE(63755)); ({ const Value t97365 = G.lamps3_6899; set(t97366, NM(197), t97365, SITE(63756)); t97365; }); }); set(t97368, NM(197), t97367, SITE(63758)); t97367; }); }); set(t97370, NM(197), t97369, SITE(63760)); t97369; }); }); set(t97372, NM(197), t97371, SITE(63761)); t97371; }); });
(void)({ const Value t97373[] = {t_50359->v, Value(dt_50358)}; call(G.wipeStep_6898, undefined, t97373, uint32_t(2)); });
(void)({ Value t97377 = G.tour_7079; ({ const Value t97376 = ({ Value t97375 = G.strip5_6753; ({ const Value t97374 = G.wipers_6891; set(t97375, NM(2639), t97374, SITE(63762)); t97374; }); }); set(t97377, NM(2639), t97376, SITE(63763)); t97376; }); });
if (truthy(({ const Value t97381 = ({ const bool t97378 = (less(get(G.S43_6761, NM(2026), SITE(63764)), Value(0.0), 1) || less(get(G.S43_6761, NM(392), SITE(63765)), Value(0.0), 1)); t97378 ? Value(t97378) : get(G.onGrid2_6815, NM(1567), SITE(63766)); }); !truthy(t97381) ? t97381 : Value((({ Value t97380 = ({ const Value t97379 = global(NM(218), SITE(63767)); invoke(t97379, NM(219), SITE(63768), nullptr, uint32_t(0)); }); (num(t97380) - num(G.heldAt_6813)); }) > 250.0)); }))) {
(void)call(G.pedals_6816, undefined, nullptr, uint32_t(0));
}
if (equal(get(G.S43_6761, NM(1221), SITE(63769)), TX(3062))) {
{
{
Value q2_50365 = ({ const Value t97382[] = {TX(5175)}; call(G.__6734, undefined, t97382, uint32_t(1)); }); bool off3_50366 = (!truthy(get(G.tour_7079, NM(2529), SITE(63770))) && !truthy(({ const Value t97386 = get(G.tour_7079, NM(1849), SITE(63771)); !truthy(t97386) ? t97386 : ({ Value t97384; t97384 = ({ const Value t97385 = get(G.tour_7079, NM(1595), SITE(63772)); if (t97385.none()) goto L97383; get(t97385, NM(2630), SITE(63773)); }); L97383: t97384; }); })));
if ((equal(get(G.S43_6761, NM(603), SITE(63774)), TX(3062)) && !equal(get(q2_50365, NM(1158), SITE(63775)), Value(off3_50366)))) {
(void)({ const bool t97387 = off3_50366; set(q2_50365, NM(1158), Value(t97387), SITE(63776)); t97387; });
}
if (truthy(get(G.tour_7079, NM(2529), SITE(63777)))) {
{
Value a2_50367 = (truthy(({ const Value t97389 = get(G.tilt_6983, NM(220), SITE(63779)); !truthy(t97389) ? t97389 : Value(!truthy(G.sheet9_6985)); })) ? ({ const Value t97388 = get(G.tilt_6983, NM(2640), SITE(63778)); truthy(t97388) ? t97388 : Value(0.0); }) : Value(0.0));
(void)({ const Value t97390 = G.tour_7079; ({ const Value t97391[] = {TX(5355), Value((Jsign(num(a2_50367)) * Jmin(1.0, (Jmax(0.0, (std::fabs(num(a2_50367)) - 2.0)) / 20.0))))}; invoke(t97390, NM(761), SITE(63780), t97391, uint32_t(2)); }); });
(void)({ const Value t97392 = G.tour_7079; ({ const Value t97393[] = {TX(31), (truthy(G.sheet9_6985) ? Value(0.0) : ({ const Value t97394 = G.pad2_7150; invoke(t97394, NM(245), SITE(63781), nullptr, uint32_t(0)); }))}; invoke(t97392, NM(761), SITE(63782), t97393, uint32_t(2)); }); });
}
}
}
(void)({ const double t97395 = dt_50358; set(G.tour_7079, NM(2641), Value(t97395), SITE(63783)); t97395; });
(void)({ const Value t97396 = G.tour_7079; ({ const Value t97397[] = {t_50359->v, Value((truthy(get(G.halt_6952, NM(220), SITE(63784))) ? 0.0 : dt_50358))}; invoke(t97396, NM(681), SITE(63785), t97397, uint32_t(2)); }); });
(void)({ Value t97398 = t_50359->v; f6883(t97398, (truthy(get(G.halt_6952, NM(220), SITE(63786))) ? 0.0 : dt_50358)); });
(void)({ const Value t97399 = G.report_247; ({ const Value t97400[] = {TX(604)}; invoke(t97399, NM(986), SITE(63787), t97400, uint32_t(1)); }); });
(void)({ Value t97402 = G.tour_7079; ({ const Value t97401 = G.trip3_7163; set(t97402, NM(2642), t97401, SITE(63788)); t97401; }); });
{
Value go4_50368 = ({ const Value t97407 = ({ const Value t97403 = get(G.body2_6735, NM(18), SITE(63789)); ({ const Value t97404[] = {TX(5196)}; invoke(t97403, NM(2082), SITE(63790), t97404, uint32_t(1)); }); }); !truthy(t97407) ? t97407 : Value(!truthy(({ const Value t97405 = get(G.body2_6735, NM(18), SITE(63791)); ({ const Value t97406[] = {TX(5356)}; invoke(t97405, NM(2082), SITE(63792), t97406, uint32_t(1)); }); }))); });
if (!truthy(go4_50368)) {
(void)(G.coverAt_6961 = ({ const Value t97408 = global(NM(218), SITE(63793)); invoke(t97408, NM(219), SITE(63794), nullptr, uint32_t(0)); }));
}
(void)({ Value t97415 = G.tour_7079; ({ const Value t97414 = ({ const Value t97413 = go4_50368; !truthy(t97413) ? t97413 : Value((!truthy(({ const Value t97409 = get(G.body2_6735, NM(18), SITE(63795)); ({ const Value t97410[] = {TX(1949)}; invoke(t97409, NM(2082), SITE(63796), t97410, uint32_t(1)); }); })) || (({ Value t97412 = ({ const Value t97411 = global(NM(218), SITE(63797)); invoke(t97411, NM(219), SITE(63798), nullptr, uint32_t(0)); }); (num(t97412) - num(G.coverAt_6961)); }) > 320.0))); }); set(t97415, NM(530), t97414, SITE(63799)); t97414; }); });
}
(void)({ const Value t97416[] = {Value(function(w6907, "", 0, {Value(reinterpret_cast<uint64_t>(t_50359), 0)}, 2))}; call(G.safely_7188, undefined, t97416, uint32_t(1)); });
(void)({ const Value t97417 = G.report_247; ({ const Value t97418[] = {TX(3062)}; invoke(t97417, NM(986), SITE(63800), t97418, uint32_t(1)); }); });
Value c2_50364 = ({ const Value t97419[] = {TX(5186)}; call(G.__6734, undefined, t97419, uint32_t(1)); });
(void)({ const Value t97420 = get(c2_50364, NM(18), SITE(63801)); ({ const Value t97421[] = {TX(2612), Value((less(get(t_50359->v, NM(2610), SITE(63802)), Value(0.0), 1) || less(({ Value t97423; t97423 = ({ const Value t97424 = get(G.tour_7079, NM(2643), SITE(63803)); if (t97424.none()) goto L97422; get(t97424, NM(1308), SITE(63804)); }); L97422: t97423; }), Value(0.0), 1)))}; invoke(t97420, NM(19), SITE(63805), t97421, uint32_t(2)); }); });
(void)f61(c2_50364, TX(5187), undefined);
}
}
(void)({ const Value t97425[] = {Value(dt_50358)}; call(G.showBuild_6957, undefined, t97425, uint32_t(1)); });
(void)({ const Value t97426 = G.radio2_6746; ({ const Value t97427[] = {({ const Value t97429 = ({ const bool t97428 = equal(get(G.S43_6761, NM(1221), SITE(63806)), TX(2385)); !t97428 ? Value(t97428) : get(G.S43_6761, NM(2547), SITE(63807)); }); !truthy(t97429) ? t97429 : Value(!truthy(get(global(NM(5), SITE(63808)), NM(1158), SITE(63809)))); })}; invoke(t97426, NM(681), SITE(63810), t97427, uint32_t(1)); }); });
(void)({ Value t97431 = G.curve8_6752; ({ const Value t97430 = (equal(get(G.S43_6761, NM(1221), SITE(63811)), TX(2385)) ? G.stage_6754 : null); set(t97431, NM(617), t97430, SITE(63812)); t97430; }); });
if (equal(get(G.S43_6761, NM(1221), SITE(63813)), TX(2385))) {
{
(void)({ const Value t97432 = G.stage_6754; ({ const Value t97433[] = {t_50359->v, Value(dt_50358)}; invoke(t97432, NM(681), SITE(63814), t97433, uint32_t(2)); }); });
if (truthy(get(get(G.stage_6754, NM(103), SITE(63815)), NM(4), SITE(63816)))) {
(void)({ const Value t97434[] = {Value(function(w6908, "", 0, {Value(reinterpret_cast<uint64_t>(t_50359), 0)}, 2))}; call(G.safely_7188, undefined, t97434, uint32_t(1)); });
}
}
}
{
Value B14_50369 = get(G.body2_6735, NM(18), SITE(63817));
if (truthy(({ const bool t97439 = !truthy(({ const Value t97435 = B14_50369; ({ const Value t97436[] = {TX(5196)}; invoke(t97435, NM(2082), SITE(63818), t97436, uint32_t(1)); }); })); t97439 ? Value(t97439) : ({ const Value t97437 = B14_50369; ({ const Value t97438[] = {TX(5356)}; invoke(t97437, NM(2082), SITE(63819), t97438, uint32_t(1)); }); }); }))) {
(void)(G.coverAt_6961 = ({ const Value t97440 = global(NM(218), SITE(63820)); invoke(t97440, NM(219), SITE(63821), nullptr, uint32_t(0)); }));
}
(void)({ Value t97450 = G.HUD_71; ({ const Value t97449 = ({ const Value t97448 = ({ const Value t97445 = ({ const Value t97441 = B14_50369; ({ const Value t97442[] = {TX(1949)}; invoke(t97441, NM(2082), SITE(63822), t97442, uint32_t(1)); }); }); !truthy(t97445) ? t97445 : ({ const Value t97443 = B14_50369; ({ const Value t97444[] = {TX(5117)}; invoke(t97443, NM(2082), SITE(63823), t97444, uint32_t(1)); }); }); }); !truthy(t97448) ? t97448 : Value((({ Value t97447 = ({ const Value t97446 = global(NM(218), SITE(63824)); invoke(t97446, NM(219), SITE(63825), nullptr, uint32_t(0)); }); (num(t97447) - num(G.coverAt_6961)); }) < 320.0)); }); set(t97450, NM(1063), t97449, SITE(63826)); t97449; }); });
}
(void)f6899(t_50359->v);
{
Value seat3_50370 = ({ const Value t97459 = ({ const Value t97455 = ({ const Value t97453 = ({ const Value t97451 = get(G.body2_6735, NM(18), SITE(63827)); ({ const Value t97452[] = {TX(5116)}; invoke(t97451, NM(2082), SITE(63828), t97452, uint32_t(1)); }); }); !truthy(t97453) ? t97453 : Value(!!truthy(get(G.mini_6749, NM(186), SITE(63829)))); }); !truthy(t97455) ? t97455 : Value(!equal(get(({ const Value t97454[] = {get(get(G.mini_6749, NM(103), SITE(63831)), NM(605), SITE(63832))}; call(global(NM(2644), SITE(63830)), undefined, t97454, uint32_t(1)); }), NM(2645), SITE(63833)), TX(305))); }); !truthy(t97459) ? t97459 : Value(!!truthy(({ Value t97457; t97457 = ({ const Value t97458 = (equal(get(G.S43_6761, NM(1221), SITE(63837)), TX(3062)) ? get(G.tour_7079, NM(1595), SITE(63834)) : (equal(get(G.S43_6761, NM(1221), SITE(63836)), TX(52)) ? get(G.strip5_6753, NM(1595), SITE(63835)) : null)); if (t97458.none()) goto L97456; get(t97458, NM(2630), SITE(63838)); }); L97456: t97457; }))); });
if (!equal(({ const Value t97460 = get(G.body2_6735, NM(18), SITE(63839)); ({ const Value t97461[] = {TX(5117)}; invoke(t97460, NM(2082), SITE(63840), t97461, uint32_t(1)); }); }), seat3_50370)) {
{
(void)({ const Value t97462 = get(G.body2_6735, NM(18), SITE(63841)); ({ const Value t97463[] = {TX(5117), seat3_50370}; invoke(t97462, NM(19), SITE(63842), t97463, uint32_t(2)); }); });
(void)({ Value t97466 = G.tour_7079; ({ const double t97465 = ({ const double t97464 = 0.0; set(G.strip5_6753, NM(1822), Value(t97464), SITE(63843)); t97464; }); set(t97466, NM(1822), Value(t97465), SITE(63844)); t97465; }); });
(void)({ Value t97468 = G.mini_6749; ({ const Value t97467 = (truthy(seat3_50370) ? G.tach_6747 : null); set(t97468, NM(417), t97467, SITE(63845)); t97467; }); });
(void)({ Value t97471 = get(G.mini_6749, NM(103), SITE(63848)); ({ const bool t97470 = ({ const bool t97469 = true; set(get(G.tach_6747, NM(103), SITE(63846)), NM(2569), Value(t97469), SITE(63847)); t97469; }); set(t97471, NM(2569), Value(t97470), SITE(63849)); t97470; }); });
}
}
Value two11_50371 = ({ const Value t97474 = seat3_50370; !truthy(t97474) ? t97474 : ({ const Value t97472 = G.BIKE_6857; ({ const Value t97473[] = {get(G.S43_6761, NM(495), SITE(63850))}; invoke(t97472, NM(443), SITE(63851), t97473, uint32_t(1)); }); }); });
if (!equal(({ const Value t97475 = get(G.body2_6735, NM(18), SITE(63852)); ({ const Value t97476[] = {TX(979)}; invoke(t97475, NM(2082), SITE(63853), t97476, uint32_t(1)); }); }), two11_50371)) {
{
(void)({ const Value t97477 = get(G.body2_6735, NM(18), SITE(63854)); ({ const Value t97478[] = {TX(979), two11_50371}; invoke(t97477, NM(19), SITE(63855), t97478, uint32_t(2)); }); });
(void)({ Value t97481 = G.tour_7079; ({ const double t97480 = ({ const double t97479 = 0.0; set(G.strip5_6753, NM(1822), Value(t97479), SITE(63856)); t97479; }); set(t97481, NM(1822), Value(t97480), SITE(63857)); t97480; }); });
}
}
Value off3_50372 = ({ const Value t97485 = seat3_50370; !truthy(t97485) ? t97485 : Value(!!truthy(({ Value t97483; t97483 = ({ const Value t97484 = (equal(get(G.S43_6761, NM(1221), SITE(63860)), TX(3062)) ? get(G.tour_7079, NM(1595), SITE(63858)) : get(G.strip5_6753, NM(1595), SITE(63859))); if (t97484.none()) goto L97482; get(t97484, NM(595), SITE(63861)); }); L97482: t97483; }))); });
if (!equal(({ const Value t97486 = get(G.body2_6735, NM(18), SITE(63862)); ({ const Value t97487[] = {TX(5357)}; invoke(t97486, NM(2082), SITE(63863), t97487, uint32_t(1)); }); }), off3_50372)) {
{
(void)({ const Value t97488 = get(G.body2_6735, NM(18), SITE(63864)); ({ const Value t97489[] = {TX(5357), off3_50372}; invoke(t97488, NM(19), SITE(63865), t97489, uint32_t(2)); }); });
(void)({ Value t97492 = G.tour_7079; ({ const double t97491 = ({ const double t97490 = 0.0; set(G.strip5_6753, NM(1822), Value(t97490), SITE(63866)); t97490; }); set(t97492, NM(1822), Value(t97491), SITE(63867)); t97491; }); });
}
}
}
if (less(get(G.EYE_113, NM(34), SITE(63868)), Value(0.0), 1)) {
({ const Value t97493 = G.EYE_113; const Value t97495 = get(t97493, NM(34), SITE(63869)); const double t97496 = (num(t97495) - 1.0); set(t97493, NM(34), Value(t97496), SITE(63870)); t97496; });
}
{
(void)({ Value t97498 = G.EYE_113; ({ const bool t97497 = equal(get(G.S43_6761, NM(1221), SITE(63871)), TX(52)); set(t97498, NM(680), Value(t97497), SITE(63872)); t97497; }); });
Value run9_50373 = ({ const Value t97499 = get(G.EYE_113, NM(680), SITE(63873)); !truthy(t97499) ? t97499 : Value((equal(get(t_50359->v, NM(1912), SITE(63874)), Value(1.0)) || equal(get(t_50359->v, NM(1912), SITE(63875)), Value(2.0)))); }); double e_50374 = Jmin(1.0, Jmax(0.0, num(({ Value t97500 = get(G.EYE_113, NM(220), SITE(63876)); add(t97500, Value(((truthy(run9_50373) ? dt_50358 : (-dt_50358)) * 4.0))); }))));
(void)({ const double t97501 = e_50374; set(G.EYE_113, NM(220), Value(t97501), SITE(63877)); t97501; });
if (!equal(({ const Value t97502 = get(G.body2_6735, NM(18), SITE(63878)); ({ const Value t97503[] = {TX(3170)}; invoke(t97502, NM(2082), SITE(63879), t97503, uint32_t(1)); }); }), run9_50373)) {
(void)({ const Value t97504 = get(G.body2_6735, NM(18), SITE(63880)); ({ const Value t97505[] = {TX(3170), run9_50373}; invoke(t97504, NM(19), SITE(63881), t97505, uint32_t(2)); }); });
}
}
{
Value l_50375 = get(G.SEEN_178, NM(133), SITE(63882)); double to2_50376 = ((!equal(get(G.S43_6761, NM(1221), SITE(63883)), TX(2385)) && less(get(G.lamps3_6899, NM(433), SITE(63884)), Value(0.0), 1)) ? 1.0 : 0.0);
(void)({ const Value t97508 = ((std::fabs((to2_50376 - num(get(l_50375, NM(220), SITE(63888))))) < 0.01) ? Value(to2_50376) : ({ Value t97507 = get(l_50375, NM(220), SITE(63885)); add(t97507, Value(({ double t97506 = (less(Value(to2_50376), get(l_50375, NM(220), SITE(63886)), 1) ? 1.0 : (-1.0)); (t97506 * Jmin(std::fabs((to2_50376 - num(get(l_50375, NM(220), SITE(63887))))), (dt_50358 / 0.3))); }))); })); set(l_50375, NM(220), t97508, SITE(63889)); t97508; });
(void)({ const Value t97510 = ({ const Value t97509 = (equal(get(G.S43_6761, NM(1221), SITE(63893)), TX(3062)) ? get(G.tour_7079, NM(756), SITE(63890)) : (equal(get(G.S43_6761, NM(1221), SITE(63892)), TX(52)) ? get(G.strip5_6753, NM(756), SITE(63891)) : null)); truthy(t97509) ? t97509 : call(G.noon_350, undefined, nullptr, uint32_t(0)); }); set(l_50375, NM(756), t97510, SITE(63894)); t97510; });
if (truthy(({ const bool t97513 = ({ Value t97512 = G.nightI_6889; !equal(t97512, ({ const Value t97511[] = {get(G.S43_6761, NM(495), SITE(63895))}; call(G.bodyOf_127, undefined, t97511, uint32_t(1)); })); }); !t97513 ? Value(t97513) : G.panels_6888; }))) {
{
(void)(G.nightI_6889 = ({ const Value t97514[] = {get(G.S43_6761, NM(495), SITE(63896))}; call(G.bodyOf_127, undefined, t97514, uint32_t(1)); }));
(void)({ const Value t97515 = global(NM(50), SITE(63897)); ({ const Value t97516[] = {l_50375, ({ const Value t97517[] = {G.nightI_6889}; call(G.nightOf_6890, undefined, t97517, uint32_t(1)); })}; invoke(t97515, NM(55), SITE(63898), t97516, uint32_t(2)); }); });
}
}
(void)({ const Value t97519 = ({ const Value t97518 = get(G.lamps3_6899, NM(1487), SITE(63899)); !truthy(t97518) ? t97518 : Value(less(get(t_50359->v, NM(449), SITE(63900)), Value(0.0), 1)); }); set(l_50375, NM(1487), t97519, SITE(63901)); t97519; });
}
(void)({ const Value t97520 = global(NM(50), SITE(63902)); ({ const Value t97521[] = {G.SEEN_178, made(SHAPE(1248), {get(get(get(G.S43_6761, NM(1137), SITE(63903)), NM(2346), SITE(63904)), NM(2054), SITE(63905)), Value((!!truthy(get(get(G.S43_6761, NM(2537), SITE(63906)), NM(189), SITE(63907))) && !equal(get(get(G.S43_6761, NM(233), SITE(63908)), NM(189), SITE(63909)), Value(4.0)))), ({ Value t97522 = listed({TX(195), TX(3364), TX(1781), TX(5358), TX(3560)}); element(t97522, get(get(G.S43_6761, NM(233), SITE(63910)), NM(189), SITE(63911))); }), get(G.tach_6747, NM(424), SITE(63912)), get(G.tach_6747, NM(814), SITE(63913))})}; invoke(t97520, NM(55), SITE(63914), t97521, uint32_t(2)); }); });
if (less(get(G.HUD_71, NM(551), SITE(63915)), Value(3.0), 0)) {
{
(void)({ const Value t97523 = G.tach_6747; ({ const Value t97524[] = {t_50359->v, G.SEEN_178, Value(dt_50358)}; invoke(t97523, NM(451), SITE(63916), t97524, uint32_t(3)); }); });
if (truthy(get(get(G.mini_6749, NM(103), SITE(63917)), NM(4), SITE(63918)))) {
(void)({ const Value t97525 = G.mini_6749; ({ const Value t97526[] = {t_50359->v}; invoke(t97525, NM(451), SITE(63919), t97526, uint32_t(1)); }); });
}
}
}
if (truthy(get(get(G.chan_6748, NM(103), SITE(63920)), NM(4), SITE(63921)))) {
(void)({ const Value t97527 = G.chan_6748; ({ const Value t97528[] = {t_50359->v, Value(dt_50358)}; invoke(t97527, NM(451), SITE(63922), t97528, uint32_t(2)); }); });
}
if (truthy(get(get(G.traces2_6750, NM(103), SITE(63923)), NM(4), SITE(63924)))) {
(void)({ const Value t97529 = G.traces2_6750; ({ const Value t97530[] = {t_50359->v}; invoke(t97529, NM(451), SITE(63925), t97530, uint32_t(1)); }); });
}
if (truthy(get(get(G.cyl_6751, NM(103), SITE(63926)), NM(4), SITE(63927)))) {
(void)({ const Value t97531 = G.cyl_6751; ({ const Value t97532[] = {t_50359->v, get(G.host4_6742, NM(2647), SITE(63928))}; invoke(t97531, NM(451), SITE(63929), t97532, uint32_t(2)); }); });
}
if (truthy(get(get(G.curve8_6752, NM(103), SITE(63930)), NM(4), SITE(63931)))) {
(void)({ const Value t97533 = G.curve8_6752; ({ const Value t97534[] = {t_50359->v}; invoke(t97533, NM(451), SITE(63932), t97534, uint32_t(1)); }); });
}
(void)({ const Value t97535 = G.report_247; ({ const Value t97536[] = {TX(5359)}; invoke(t97535, NM(986), SITE(63933), t97536, uint32_t(1)); }); });
if (truthy(({ const Value t97537 = get(get(G.strip5_6753, NM(103), SITE(63934)), NM(4), SITE(63935)); !truthy(t97537) ? t97537 : Value(equal(get(G.S43_6761, NM(1221), SITE(63936)), TX(52))); }))) {
{
(void)({ const Value t97538[] = {Value(function(w6909, "", 0, {Value(reinterpret_cast<uint64_t>(t_50359), 0), Value(dt_50358)}, 2))}; call(G.safely_7188, undefined, t97538, uint32_t(1)); });
(void)({ const Value t97539 = G.report_247; ({ const Value t97540[] = {TX(52)}; invoke(t97539, NM(986), SITE(63937), t97540, uint32_t(1)); }); });
}
}
if (((G.slow4_7159 = (G.slow4_7159 + dt_50358)) > 0.5)) {
{
(void)(G.slow4_7159 = 0.0);
(void)({ Value t97543 = ({ const Value t97541[] = {TX(5362)}; call(G.__6734, undefined, t97541, uint32_t(1)); }); ({ const Value t97542 = glue({TX(5360), Value(Jround((num(get(G.host4_6742, NM(2648), SITE(63938))) * 100.0))), TX(5361)}); set(t97543, NM(109), t97542, SITE(63939)); t97542; }); });
}
}
return undefined;
}
// function 563
Value w7000(const Call& c) { (void)c;     Value a2_50564 = c[0]; Value i_50565 = c[1]; 
return add(a2_50564, Value((truthy(get(i_50565, NM(126), SITE(64569))) ? 0.72 : 1.0)));
}
// function 819
Value w7039(const Call& c) { Globals& G = *now_; (void)c;   const Value x_50688 = c.fn->held_()[0]; const Value fz_50699 = c.fn->held_()[1];  const Value t98471 = listOf(c[0]); Value name_50706 = element(t98471, 0.0); Value text2_50707 = element(t98471, 1.0); Value unit5_50708 = element(t98471, 2.0); Value most2_50709 = element(t98471, 4.0); 
(void)({ const Value t98473 = ({ const Value t98472[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t98472, uint32_t(2)); }); set(x_50688, NM(26), t98473, SITE(64835)); t98473; });
Value a2_50710 = get(({ const Value t98474 = x_50688; ({ const Value t98475[] = {name_50706}; invoke(t98474, NM(28), SITE(64836), t98475, uint32_t(1)); }); }), NM(29), SITE(64837));
(void)({ const Value t98477 = ({ const Value t98476[] = {fz_50699, Value(600.0)}; call(G.F_31, undefined, t98476, uint32_t(2)); }); set(x_50688, NM(26), t98477, SITE(64838)); t98477; });
Value b_50711 = get(({ const Value t98478 = x_50688; ({ const Value t98479[] = {Value(toStr(({ const Value t98480 = most2_50709; !t98480.none() ? t98480 : text2_50707; })))}; invoke(t98478, NM(28), SITE(64839), t98479, uint32_t(1)); }); }), NM(29), SITE(64840));
(void)({ const Value t98482 = ({ const Value t98481[] = {Value(11.5), Value(500.0)}; call(G.F_31, undefined, t98481, uint32_t(2)); }); set(x_50688, NM(26), t98482, SITE(64841)); t98482; });
return Value(Jmax(num(a2_50710), num(add(b_50711, (truthy(unit5_50708) ? add(Value(4.0), get(({ const Value t98483 = x_50688; ({ const Value t98484[] = {unit5_50708}; invoke(t98483, NM(28), SITE(64842), t98484, uint32_t(1)); }); }), NM(29), SITE(64843))) : Value(0.0))))));
}
// function 1000
Value w7082(const Call& c) { (void)c;     Value c2_50864 = c[0]; 
return ({ Value t98874 = ({ Value t98872 = get(c2_50864, NM(126), SITE(65228)); add(t98872, get(c2_50864, NM(174), SITE(65229))); }); add(t98874, ({ const Value t98873 = get(c2_50864, NM(186), SITE(65230)); truthy(t98873) ? t98873 : TX(2); })); });
}
// function 1113
Value w7094(const Call& c) { (void)c;   const double dot4_50929 = num(c.fn->held_()[0]); const double minus_50930 = num(c.fn->held_()[1]); const double n3_50928 = num(c.fn->held_()[2]); const double fs_50923 = num(c.fn->held_()[3]); const Value cw_50919 = c.fn->held_()[4]; const Value x_50913 = c.fn->held_()[5];  const Value t98956 = listOf(c[0]); Value unit5_50931 = element(t98956, 2.0); Value dec_50932 = element(t98956, 3.0); Value top3_50933 = element(t98956, 4.0); Value t98957 = element(t98956, 7.0); if (t98957.undef()) t98957 = Value(0.0); Value low9_50934 = t98957; 

return Value(Jmin(fs_50923, ({ double t98961 = ((num(cw_50919) - num(get(({ const Value t98958 = x_50913; ({ const Value t98959[] = {unit5_50931}; invoke(t98958, NM(28), SITE(65304), t98959, uint32_t(1)); }); }), NM(29), SITE(65305)))) - 11.0); (t98961 / ({ Value t98960 = f7095(top3_50933, dec_50932, dot4_50929, minus_50930, n3_50928); Jmax(num(t98960), num(f7095(low9_50934, dec_50932, dot4_50929, minus_50930, n3_50928))); })); })));
}
// mph 1514
bool f7151(Value U2_51210) { 
return equal(get(U2_51210, NM(126), SITE(65814)), TX(1106));
}
// max 2398
Value w7222(const Call& c) { (void)c;      
return Value(7000.0);
}
// z 4567
Value f7370(Value k_52755, double ax2_52756, double ay2_52757, double bx4_52758, double by3_52759, Value lit8_52742, Value x_52735, Value ch2_52745) { 
if (equal(Value(f7369(k_52755, ch2_52745)), lit8_52742)) {
{
(void)({ const Value t103194 = x_52735; ({ const Value t103195[] = {Value(ax2_52756), Value(ay2_52757)}; invoke(t103194, NM(326), SITE(67951), t103195, uint32_t(2)); }); });
(void)({ const Value t103196 = x_52735; ({ const Value t103197[] = {Value(bx4_52758), Value(by3_52759)}; invoke(t103196, NM(276), SITE(67952), t103197, uint32_t(2)); }); });
}
}
return undefined;
}
// win 4662
Value w7378(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_52811 = restArgs(c, 0); 
if (!truthy(get(self, NM(2335), SITE(68017)))) {
(void)({ const Value t103285 = self; ({ Arr* t103286 = array(1); spread(t103286, q2_52811); const Value t103286r = invoke(t103285, NM(476), SITE(68018), t103286->a, uint32_t(t103286->n)); keep(t103286); t103286r; }); });
}
return undefined;
}
// back 5433
Value w7470(const Call& c) { Globals& G = *now_; (void)c;     Value p_53265 = c[0]; Value S44_53266 = c[1]; 
(void)({ const Value t104420 = p_53265; ({ const Value t104421[] = {row({-141.0, 30.0, -126.0, -56.0, -64.0, -99.0, 60.0, -99.0, 122.0, -56.0, 141.0, 30.0, 122.0, 99.0, -122.0, 99.0}), listed({Value(40.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(40.0), Value(26.0), Value(26.0)}), TX(5806), TX(6304), Value(1.4)}; invoke(t104420, NM(581), SITE(68758), t104421, uint32_t(5)); }); });
(void)({ const Value t104422 = p_53265; ({ const Value t104423[] = {row({-133.0, 30.0, -119.0, -52.0, -60.0, -92.0, 56.0, -92.0, 115.0, -52.0, 133.0, 30.0, 116.0, 92.0, -116.0, 92.0}), listed({Value(38.0), Value(56.0), Value(56.0), Value(56.0), Value(56.0), Value(38.0), Value(22.0), Value(22.0)}), TX(5544)}; invoke(t104422, NM(581), SITE(68759), t104423, uint32_t(3)); }); });
(void)({ const Value t104424 = p_53265; ({ const Value t104425[] = {Value(73.0), Value(16.0), Value(60.0), ({ const Value t104426 = p_53265; ({ const Value t104427[] = {Value(73.0), Value(16.0), Value(60.0)}; invoke(t104426, NM(1847), SITE(68760), t104427, uint32_t(3)); }); })}; invoke(t104424, NM(349), SITE(68761), t104425, uint32_t(4)); }); });
(void)({ const Value t104428 = p_53265; ({ const Value t104429[] = {Value(73.0), Value(16.0), Value(58.0), TX(6305), TX(6306)}; invoke(t104428, NM(914), SITE(68762), t104429, uint32_t(5)); }); });
(void)({ const Value t104430 = p_53265; ({ const Value t104431[] = {Value((-36.0)), Value(4.0), Value(92.0), ({ const Value t104432 = p_53265; ({ const Value t104433[] = {Value((-36.0)), Value(4.0), Value(92.0)}; invoke(t104432, NM(1847), SITE(68763), t104433, uint32_t(3)); }); })}; invoke(t104430, NM(349), SITE(68764), t104431, uint32_t(4)); }); });
(void)({ const Value t104434 = p_53265; ({ const Value t104435[] = {Value((-36.0)), Value(4.0), Value(89.5), TX(6307), TX(6308)}; invoke(t104434, NM(914), SITE(68765), t104435, uint32_t(5)); }); });
(void)({ const Value t104436 = p_53265; ({ const Value t104437[] = {S44_53266, get(S44_53266, NM(24), SITE(68766)), get(S44_53266, NM(130), SITE(68767)), Value(84.0), Value(7.0), TX(6309)}; invoke(t104436, NM(1112), SITE(68768), t104437, uint32_t(6)); }); });
(void)({ const Value t104438 = p_53265; ({ const Value t104439[] = {S44_53266, Value(88.0), made(SHAPE(1298), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(6310), TX(6310), TX(6311)})})}; invoke(t104438, NM(2733), SITE(68769), t104439, uint32_t(3)); }); });
(void)({ const Value t104440 = p_53265; ({ const Value t104441[] = {S44_53266, Value(62.0), Value(14.0), TX(6310), made(SHAPE(1296), {({ Obj* t104442 = object(2); copyInto(t104442, G.SANS_166); t104442->put(NM(2710), Value(0.14)); Value{t104442}; }), TX(6309)})}; invoke(t104440, NM(2734), SITE(68770), t104441, uint32_t(5)); }); });
(void)({ const Value t104443 = p_53265; ({ const Value t104444[] = {add(add(TX(6278), get(S44_53266, NM(2735), SITE(68771))), TX(5429)), Value((-36.0)), Value(30.0), Value(8.0), TX(5837), made(SHAPE(1220), {Value(1.0)})}; invoke(t104443, NM(440), SITE(68772), t104444, uint32_t(6)); }); });
(void)({ const Value t104445 = p_53265; ({ const Value t104446[] = {Value((-66.0)), Value(46.0), Value(60.0), Value(28.0), Value(3.0), TX(6312), TX(6313)}; invoke(t104445, NM(154), SITE(68773), t104446, uint32_t(7)); }); });
for (Walk t104447(listed({listed({Value((-12.0)), TX(2089), TX(1387)}), listed({Value(45.0), TX(1827), TX(2091)})})); t104447.next();) { const Value t104448 = listOf(t104447.now()); Value y_53267 = element(t104448, 0.0); Value hi_53268 = element(t104448, 1.0); Value lo_53269 = element(t104448, 2.0);
{
{ double i_53270 = 0.0;
for (; (i_53270 <= 4.0); (i_53270 = (i_53270 + 1.0))) {
{
Value an2_53271 = ({ const Value t104450[] = {Value((62.0 + (i_53270 * 14.0)))}; call(G.clk_137, undefined, t104450, uint32_t(1)); }); double c2_53272 = std::cos(num(an2_53271)); double q2_53273 = std::sin(num(an2_53271));
(void)({ const Value t104451 = p_53265; ({ const Value t104452[] = {(({ double t104453 = i_53270; (t104453 == (less(y_53267, Value(0.0), 0) ? 0.0 : 4.0)); }) ? TX(6309) : TX(6310)), Value((truthy(Jmod(i_53270, 2.0)) ? 1.2 : 2.4)), Value((75.0 + (c2_53272 * 34.0))), add(y_53267, Value((q2_53273 * 34.0))), Value((75.0 + (c2_53272 * 43.0))), add(y_53267, Value((q2_53273 * 43.0)))}; invoke(t104451, NM(49), SITE(68774), t104452, uint32_t(6)); }); });
}
} }
(void)({ const Value t104454 = p_53265; ({ const Value t104455[] = {hi_53268, Value(91.0), Value((num(y_53267) - 18.0)), Value(7.6), TX(6310), made(SHAPE(1313), {Value(700.0)})}; invoke(t104454, NM(39), SITE(68775), t104455, uint32_t(6)); }); });
(void)({ const Value t104456 = p_53265; ({ const Value t104457[] = {lo_53269, Value(91.0), add(y_53267, Value(18.0)), Value(7.6), TX(6310), made(SHAPE(1313), {Value(700.0)})}; invoke(t104456, NM(39), SITE(68776), t104457, uint32_t(6)); }); });
}
}
return undefined;
}
// pos 6632
Value w7583(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53803 = c[0]; Value r4_53804 = c[1]; 
return listed({({ const Value t106209 = self; ({ const Value t106210[] = {({ const Value t106211[] = {Value((num(r4_53804) / num(get(S44_53803, NM(130), SITE(69910)))))}; call(G.clamp2_136, undefined, t106211, uint32_t(1)); })}; invoke(t106209, NM(477), SITE(69911), t106210, uint32_t(1)); }); }), Value((-10.0)), Value(0.0), Value((-1.0))});
}
// a2 7867
Value f7709(double f3_54446) { Globals& G = *now_; 
return ({ const Value t107692[] = {({ const Value t107693[] = {Value((-140.0)), Value(140.0), ({ const Value t107694[] = {Value(f3_54446)}; call(G.clamp3_188, undefined, t107694, uint32_t(1)); })}; call(G.mix2_189, undefined, t107693, uint32_t(3)); })}; call(G.rad_190, undefined, t107692, uint32_t(1)); });
}
// function 8280
Value w7767(const Call& c) { (void)c;   const Value l_54646 = c.fn->held_()[0]; Box* n3_54647 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return element(l_54646, ({ const double t108190 = num(n3_54647->v); n3_54647->v = Value((t108190 + 1.0)); t108190; }));
}
// glowOf 8577
Value w7791(const Call& c) { (void)c;     Value hot3_54872 = c[0]; Value c2_54873 = c[1]; 
return (truthy(({ const Value t108711 = get(c2_54873, NM(126), SITE(72306)); truthy(t108711) ? t108711 : get(c2_54873, NM(2781), SITE(72307)); })) ? (truthy(({ const Value t108710 = get(c2_54873, NM(2781), SITE(72304)); !truthy(t108710) ? t108710 : Value(!truthy(get(c2_54873, NM(126), SITE(72305)))); })) ? null : TX(6797)) : null);
}
// span7 10051
Value f7927(double z_55456, Value s2_55426, Value PX_55423, Value box11_55431, Value dz_55422, Value f3_55421, Value right2_55432) { 
return listed({Value(((num(s2_55426) - (({ double t110148 = ({ Value t110147 = ({ const Value t110146[] = {s2_55426, Value(z_55456)}; call(PX_55423, undefined, t110146, uint32_t(2)); }); (num(t110147) - num(get(box11_55431, NM(7), SITE(73471)))); }); (t110148 * num(add(Value(z_55456), dz_55422))); }) / num(f3_55421))) - 2.0)), add(add(s2_55426, Value((({ double t110150 = (num(right2_55432) - num(({ const Value t110149[] = {s2_55426, Value(z_55456)}; call(PX_55423, undefined, t110149, uint32_t(2)); }))); (t110150 * num(add(Value(z_55456), dz_55422))); }) / num(f3_55421)))), Value(2.0))});
}
// draw 10459
Value w7954(const Call& c) { (void)c;     Value x_55659 = c[0]; Value w_55660 = c[1]; Value h4_55661 = c[2]; 
Value g_55662 = ({ const Value t110453 = x_55659; ({ const Value t110454[] = {Value(0.0), Value(0.0), w_55660, Value((num(h4_55661) * 0.8))}; invoke(t110453, NM(301), SITE(73692), t110454, uint32_t(4)); }); });
(void)({ const Value t110455 = listed({listed({TX(6849), Value(0.0)}), listed({TX(6850), Value(0.28)}), listed({TX(6851), Value(0.5)}), listed({TX(6852), Value(0.68)}), listed({TX(6853), Value(0.86)}), listed({TX(6854), Value(1.0)})}); ({ const Value t110456[] = {Value(function(w7955, "", 1, {g_55662}, 2))}; invoke(t110455, NM(21), SITE(73693), t110456, uint32_t(1)); }); });
(void)({ const Value t110457 = g_55662; set(x_55659, NM(27), t110457, SITE(73694)); t110457; });
(void)({ const Value t110458 = x_55659; ({ const Value t110459[] = {Value(0.0), Value(0.0), w_55660, h4_55661}; invoke(t110458, NM(46), SITE(73695), t110459, uint32_t(4)); }); });
return undefined;
}
// f3 10931
Value f8015(Value p_55903, double r5_55904, Value s2_55899) { 
return listed({element(p_55903, 0.0), element(p_55903, 1.0), Value((num(s2_55899) * num(element(p_55903, 2.0)))), Value(r5_55904), Value((r5_55904 * 1.2))});
}
// lid 11780
Value w8106(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56225 = c[0]; 
(void)({ const Value t111579 = P15_56225; ({ const Value t111580[] = {({ const Value t111581[] = {Value(88.0), Value(82.0), Value(98.0), Value(72.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan_447, undefined, t111581, uint32_t(7)); }), Value(86.0), Value(98.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.4), TX(113), Value(0.6)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t111579, NM(127), SITE(74057), t111580, uint32_t(4)); }); });
return undefined;
}
// function 11826
Value w8110(const Call& c) { (void)c;   const Value P15_56230 = c.fn->held_()[0]; const Value s2_56231 = c.fn->held_()[1];   
return f108(P15_56230, Value((num(s2_56231) * 34.0)), Value(107.0), 1.0, TX(119), undefined, undefined, undefined);
}
// nose 12760
Value w8178(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56404 = c[0]; 
(void)({ Value t112658 = ({ const Value t112657[] = {listed({Value(48.0), Value(70.0), Value(3.0)}), listed({Value(80.0), Value(72.0), Value(6.0)}), listed({Value(82.0), Value(92.0), Value(8.0)}), listed({Value(54.0), Value(88.0), Value(4.0)})}; call(G.pp_444, undefined, t112657, uint32_t(4)); }); f97(P15_56404, t112658, Value(70.0), Value(92.0), Value(63.0), Value(79.0), 6.0, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t112659 = P15_56404; ({ const Value t112660[] = {TX(143), ({ const Value t112661[] = {listed({Value(79.0), Value(73.0), Value(2.0)}), listed({Value(84.4), Value(74.0), Value(3.0)}), listed({Value(83.6), Value(93.0), Value(4.0)}), listed({Value(80.0), Value(91.0), Value(2.0)})}; call(G.pp_444, undefined, t112661, uint32_t(4)); })}; invoke(t112659, NM(133), SITE(74369), t112660, uint32_t(2)); }); });
Value d_56405 = ({ const Value t112662[] = {Value(72.0), Value(44.0), Value(86.0), Value(48.0), Value(3.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t112662, uint32_t(7)); });
(void)({ const Value t112663[] = {P15_56404, d_56405, Value(72.0), Value(86.0)}; call(G.hole_470, undefined, t112663, uint32_t(4)); });
(void)({ const Value t112664[] = {P15_56404, Value(73.0), Value(85.0), Value(2.0), Value(43.0), Value(46.0), TX(152), Value(0.7), Value(1.6)}; call(G.slats_469, undefined, t112664, uint32_t(9)); });
(void)({ const Value t112665 = P15_56404; ({ const Value t112666[] = {({ const Value t112667[] = {Value(66.0), Value(42.0), Value(6.0), Value(4.4)}; call(G.ov3_446, undefined, t112667, uint32_t(4)); }), TX(70)}; invoke(t112665, NM(129), SITE(74370), t112666, uint32_t(2)); }); });
(void)f107(P15_56404, 66.0, 42.0, 3.8);
return undefined;
}
// back 12986
Value w8196(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56444 = c[0]; 
Value top3_56445 = ({ const Value t112898[] = {Value(286.0), Value(74.0), Value(302.0), Value(66.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t112898, uint32_t(7)); });
(void)({ const Value t112899 = P15_56444; ({ const Value t112900[] = {top3_56445, Value(0.5), TX(123), Value(0.4)}; invoke(t112899, NM(117), SITE(74439), t112900, uint32_t(4)); }); });
(void)({ const Value t112901 = P15_56444; ({ const Value t112902[] = {({ const Value t112903[] = {Value((-46.0)), Value(288.0), Value(46.0), Value(299.0), Value(2.0)}; call(G.bx3_445, undefined, t112903, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t112901, NM(116), SITE(74440), t112902, uint32_t(2)); }); });
(void)({ const Value t112904 = P15_56444; ({ const Value t112905[] = {({ const Value t112906[] = {Value((-40.0)), Value(290.4), Value(40.0), Value(296.8), Value(1.0)}; call(G.bx3_445, undefined, t112906, uint32_t(5)); }), Value(290.0), Value(297.0), listed({listed({Value(0.0), TX(120), Value(0.35)}), listed({Value(1.0), TX(120), Value(0.35)})})}; invoke(t112904, NM(127), SITE(74441), t112905, uint32_t(4)); }); });
for (Walk t112907(listed({listed({TX(279), Value(88.0)}), listed({TX(143), Value(64.0)})})); t112907.next();) { const Value t112908 = listOf(t112907.now()); Value k_56446 = element(t112908, 0.0); Value x_56447 = element(t112908, 1.0);
{
(void)({ const Value t112909 = P15_56444; ({ const Value t112910[] = {({ const Value t112911[] = {x_56447, Value(279.0), Value(11.6)}; call(G.ov3_446, undefined, t112911, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t112909, NM(129), SITE(74442), t112910, uint32_t(2)); }); });
(void)({ const Value t112912 = P15_56444; ({ const Value t112913[] = {({ const Value t112914[] = {x_56447, Value(279.0), Value(9.0)}; call(G.ov3_446, undefined, t112914, uint32_t(3)); }), (equal(k_56446, TX(279)) ? TX(59) : TX(149))}; invoke(t112912, NM(129), SITE(74443), t112913, uint32_t(2)); }); });
(void)({ const Value t112915 = P15_56444; ({ const Value t112916[] = {({ const Value t112917[] = {x_56447, Value(279.0), Value(9.0)}; call(G.ov3_446, undefined, t112917, uint32_t(3)); }), Value(270.0), Value(288.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t112915, NM(135), SITE(74444), t112916, uint32_t(4)); }); });
}
}
(void)({ const Value t112918 = P15_56444; ({ const Value t112919[] = {({ const Value t112920[] = {Value((-31.0)), Value(80.0), Value(31.0), Value(268.0), Value(5.0)}; call(G.bx3_445, undefined, t112920, uint32_t(5)); }), Value(1.0), TX(123), Value(0.9)}; invoke(t112918, NM(117), SITE(74445), t112919, uint32_t(4)); }); });
(void)({ const Value t112921[] = {P15_56444, ({ const Value t112922[] = {Value((-24.0)), Value(194.0), Value(24.0), Value(256.0), Value(5.0)}; call(G.bx3_445, undefined, t112922, uint32_t(5)); }), Value(194.0), Value(256.0), Value(2.4)}; call(G.one_488, undefined, t112921, uint32_t(5)); });
(void)({ const Value t112923[] = {P15_56444, ({ const Value t112924[] = {Value((-24.0)), Value(108.0), Value(24.0), Value(150.0), Value(5.0)}; call(G.bx3_445, undefined, t112924, uint32_t(5)); }), Value(108.0), Value(150.0), Value(2.4)}; call(G.one_488, undefined, t112923, uint32_t(5)); });
(void)({ const Value t112925 = P15_56444; ({ const Value t112926[] = {({ const Value t112927[] = {Value((-30.0)), Value(158.0), Value(30.0), Value(163.0)}; call(G.bx3_445, undefined, t112927, uint32_t(4)); }), TX(120)}; invoke(t112925, NM(116), SITE(74446), t112926, uint32_t(2)); }); });
(void)({ const Value t112928 = P15_56444; ({ const Value t112929[] = {({ const Value t112930[] = {Value(18.0), Value(166.0), Value(28.0), Value(186.0), Value(2.0)}; call(G.bx3_445, undefined, t112930, uint32_t(5)); }), TX(119)}; invoke(t112928, NM(116), SITE(74447), t112929, uint32_t(2)); }); });
(void)({ const Value t112931[] = {P15_56444, ({ const Value t112932[] = {Value(42.0), Value(196.0), Value(88.0), Value(250.0), Value(6.0)}; call(G.bx3_445, undefined, t112932, uint32_t(5)); }), Value(196.0), Value(250.0), Value(2.2)}; call(G.pane_487, undefined, t112931, uint32_t(5)); });
for (Walk t112933(listed({listed({TX(60), Value(104.0), Value(178.0), Value(9.0)}), listed({TX(143), Value(104.0), Value(146.0), Value(9.0)}), listed({TX(144), Value(82.0), Value(146.0), Value(6.4)})})); t112933.next();) { const Value t112934 = listOf(t112933.now()); Value k_56448 = element(t112934, 0.0); Value x_56449 = element(t112934, 1.0); Value y_56450 = element(t112934, 2.0); Value r4_56451 = element(t112934, 3.0);
{
(void)({ const Value t112935 = P15_56444; ({ const Value t112936[] = {({ const Value t112937[] = {x_56449, y_56450, add(r4_56451, Value(1.4))}; call(G.ov3_446, undefined, t112937, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t112935, NM(129), SITE(74448), t112936, uint32_t(2)); }); });
(void)({ const Value t112938 = P15_56444; ({ const Value t112939[] = {k_56448, ({ const Value t112940[] = {x_56449, y_56450, r4_56451}; call(G.ov3_446, undefined, t112940, uint32_t(3)); })}; invoke(t112938, NM(133), SITE(74449), t112939, uint32_t(2)); }); });
if (truthy(({ const Value t112941[] = {P15_56444}; call(G.dim_454, undefined, t112941, uint32_t(1)); }))) {
(void)({ const Value t112942 = P15_56444; ({ const Value t112943[] = {({ const Value t112944[] = {x_56449, y_56450, r4_56451}; call(G.ov3_446, undefined, t112944, uint32_t(3)); }), Value((num(y_56450) - num(r4_56451))), add(y_56450, r4_56451), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t112942, NM(135), SITE(74450), t112943, uint32_t(4)); }); });
}
}
}
(void)({ const Value t112945 = P15_56444; ({ const Value t112946[] = {({ const Value t112947[] = {Value(82.0), Value(178.0), Value(6.4)}; call(G.ov3_446, undefined, t112947, uint32_t(3)); }), TX(59)}; invoke(t112945, NM(129), SITE(74451), t112946, uint32_t(2)); }); });
(void)({ const Value t112948 = P15_56444; ({ const Value t112949[] = {({ const Value t112950[] = {Value((-119.0)), Value(62.0), Value(119.0), Value(82.0), Value(3.0)}; call(G.bx3_445, undefined, t112950, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t112948, NM(116), SITE(74452), t112949, uint32_t(2)); }); });
(void)({ const Value t112951 = P15_56444; ({ const Value t112952[] = {({ const Value t112953[] = {Value((-119.0)), Value(62.0), Value(119.0), Value(82.0), Value(3.0)}; call(G.bx3_445, undefined, t112953, uint32_t(5)); }), Value(62.0), Value(82.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.8), TX(92), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t112951, NM(127), SITE(74453), t112952, uint32_t(4)); }); });
(void)({ const Value t112954 = P15_56444; ({ const Value t112955[] = {Value((-64.0)), Value(91.0), Value(30.5), Value(13.0)}; invoke(t112954, NM(136), SITE(74454), t112955, uint32_t(4)); }); });
(void)({ const Value t112956 = P15_56444; ({ const Value t112957[] = {({ const Value t112958[] = {Value((-10.0)), Value(304.0), Value(10.0), Value(306.0), Value(1.0)}; call(G.bx3_445, undefined, t112958, uint32_t(5)); }), TX(59)}; invoke(t112956, NM(116), SITE(74455), t112957, uint32_t(2)); }); });
(void)({ const Value t112959[] = {P15_56444, Value(66.0), Value(58.0), Value(4.0)}; call(G.pipe_460, undefined, t112959, uint32_t(4)); });
return undefined;
}
// lid 13566
Value w8241(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56543 = c[0]; 
(void)({ const Value t113522 = P15_56543; ({ const Value t113523[] = {({ const Value t113524[] = {Value((-122.0)), Value(120.0), Value(122.0), Value(392.0)}; call(G.bx3_445, undefined, t113524, uint32_t(4)); }), listed({Value(176.0), Value(182.0), Value(184.0)})}; invoke(t113522, NM(116), SITE(74608), t113523, uint32_t(2)); }); });
return undefined;
}
// function 14462
Value w8308(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56704 = c.fn->held_()[0]; const Value O2_56705 = c.fn->held_()[1];   
{ double j_56706 = 0.0;
for (; (j_56706 < 9.0); (j_56706 = (j_56706 + 1.0))) {
{ double i_56707 = (-10.0);
for (; (i_56707 < 11.0); (i_56707 = (i_56707 + 1.0))) {
{
double x_56708 = ({ double t114344 = (i_56707 * 12.0); (t114344 + (double(i32(j_56706) & i32(1.0)) * 6.0)); }); double y_56709 = (294.0 + (j_56706 * 8.4)); double q2_56710 = Jmod((({ double t114345 = (i_56707 * 7.0); (t114345 + (j_56706 * 13.0)); }) + 90.0), 5.0);
(void)({ const Value t114346 = P15_56704; ({ const Value t114347[] = {({ const Value t114348[] = {Value(x_56708), Value(y_56709), Value(6.6)}; call(G.ov3_446, undefined, t114348, uint32_t(3)); }), element(listed({listed({Value(226.0), Value(128.0), Value(34.0)}), listed({Value(214.0), Value(112.0), Value(26.0)}), listed({Value(234.0), Value(142.0), Value(44.0)}), listed({Value(206.0), Value(104.0), Value(24.0)}), listed({Value(222.0), Value(134.0), Value(50.0)})}), q2_56710)}; invoke(t114346, NM(116), SITE(74869), t114347, uint32_t(2)); }); });
(void)({ const Value t114349 = P15_56704; ({ const Value t114350[] = {({ const Value t114351[] = {Value((x_56708 + 1.4)), Value((y_56709 + 2.2)), Value(2.4), Value(1.7)}; call(G.ov3_446, undefined, t114351, uint32_t(4)); }), TX(92), Value(0.16)}; invoke(t114349, NM(116), SITE(74870), t114350, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t114352 = P15_56704; ({ const Value t114353[] = {O2_56705, Value(292.0), Value(362.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t114352, NM(127), SITE(74871), t114353, uint32_t(4)); }); });
return undefined;
}
// nose 14509
Value w8313(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56718 = c[0]; 
(void)({ const Value t114392 = P15_56718; ({ const Value t114393[] = {({ const Value t114394[] = {Value((-127.5)), Value(128.0), Value(127.5), Value(405.0)}; call(G.bx3_445, undefined, t114394, uint32_t(4)); }), TX(70), Value(0.3)}; invoke(t114392, NM(116), SITE(74883), t114393, uint32_t(3)); }); });
(void)f130(P15_56718, made(SHAPE(1434), {Value(124.0), Value(42.0), Value(386.0), TX(9), TX(165), listed({Value(220.0), Value(110.0), Value(326.0), Value(106.0), Value(9.0), Value((-1.4)), Value(1.4)}), listed({Value(120.0), Value(196.0), Value(74.0), Value(84.0), Value(6.0)}), TX(129), listed({Value(42.0), Value(106.0), TX(129)}), ({ const Value t114395[] = {Value(70.0), Value(116.0), Value(66.0), Value(90.0), Value(3.0)}; call(G.pair_530, undefined, t114395, uint32_t(5)); }), Value(1.0)}));
for (Walk t114396(listed({Value(30.0), Value(60.0), Value(90.0)})); t114396.next();) { Value x_56719 = t114396.now();
(void)({ const Value t114397 = P15_56718; ({ const Value t114398[] = {({ const Value t114399[] = {Value((num(x_56719) - 5.0)), Value(374.0), add(x_56719, Value(5.0)), Value(378.0), Value(1.4)}; call(G.bx3_445, undefined, t114399, uint32_t(5)); }), TX(149)}; invoke(t114397, NM(129), SITE(74884), t114398, uint32_t(2)); }); });
}
return undefined;
}
// nose 15498
Value w8376(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56922 = c[0]; 
(void)({ Value t115705 = listed({Value(98.0), Value(74.0), Value(150.0), Value(44.0), Value(14.0), Value((-2.0)), Value(2.0)}); f115(P15_56922, t115705, made(SHAPE(11), {Value(0.0), Value(2.6)})); });
Value d_56923 = ({ const Value t115706[] = {Value(62.0), Value(86.0), Value(72.0), Value(84.0), Value(4.0), Value((-1.0)), Value((-1.0))}; call(G.pan_447, undefined, t115706, uint32_t(7)); });
(void)({ const Value t115707 = P15_56922; ({ const Value t115708[] = {d_56923, listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t115707, NM(116), SITE(75379), t115708, uint32_t(2)); }); });
(void)({ const Value t115709[] = {P15_56922, TX(117), ({ const Value t115710[] = {Value(44.0), Value(63.6), Value(82.0), Value(69.6), Value(3.0)}; call(G.bx3_445, undefined, t115710, uint32_t(5)); })}; call(G.strip_564, undefined, t115709, uint32_t(3)); });
(void)({ const Value t115711[] = {P15_56922, TX(143), ({ const Value t115712[] = {Value(83.0), Value(72.0), Value(90.0), Value(76.0), Value(1.6)}; call(G.bx3_445, undefined, t115712, uint32_t(5)); })}; call(G.strip_564, undefined, t115711, uint32_t(3)); });
(void)({ const Value t115713[] = {P15_56922, Value(25.0), Value(48.0), TX(129), Value(90.0), Value(80.0), Value(1.0)}; call(G.bump_7233, undefined, t115713, uint32_t(7)); });
(void)({ const Value t115714 = P15_56922; ({ const Value t115715[] = {({ const Value t115716[] = {Value((-14.0)), Value(52.0), Value(14.0), Value(56.0), Value(2.0)}; call(G.bx3_445, undefined, t115716, uint32_t(5)); }), TX(165)}; invoke(t115714, NM(116), SITE(75380), t115715, uint32_t(2)); }); });
(void)({ const Value t115717 = P15_56922; ({ const Value t115718[] = {({ const Value t115719[] = {Value(0.0), Value(67.0), Value(4.0)}; call(G.ov3_446, undefined, t115719, uint32_t(3)); }), TX(119)}; invoke(t115717, NM(116), SITE(75381), t115718, uint32_t(2)); }); });
(void)({ const Value t115720 = P15_56922; ({ const Value t115721[] = {({ const Value t115722[] = {Value(0.0), Value(67.0), Value(2.4)}; call(G.ov3_446, undefined, t115722, uint32_t(3)); }), listed({Value(70.0), Value(110.0), Value(120.0)})}; invoke(t115720, NM(116), SITE(75382), t115721, uint32_t(2)); }); });
return undefined;
}
// lid 16058
Value w8427(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57030 = c[0]; 
(void)({ const Value t116271 = P15_57030; ({ const Value t116272[] = {({ const Value t116273[] = {Value((-130.0)), Value(140.0), Value(130.0), Value(152.0)}; call(G.bx3_445, undefined, t116273, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116271, NM(116), SITE(75539), t116272, uint32_t(3)); }); });
return undefined;
}
// tube8 18064
Value f8513(Value d_57526, double w_57527, Value P15_57520) { 
(void)({ const Value t120281 = P15_57520; ({ const Value t120282[] = {d_57526, Value((w_57527 + 0.6)), TX(70), Value(0.35)}; invoke(t120281, NM(117), SITE(76928), t120282, uint32_t(4)); }); });
(void)({ const Value t120283 = P15_57520; ({ const Value t120284[] = {d_57526, Value(w_57527), listed({Value(168.0), Value(173.0), Value(176.0)}), Value(1.0)}; invoke(t120283, NM(117), SITE(76929), t120284, uint32_t(4)); }); });
(void)({ const Value t120285 = P15_57520; ({ const Value t120286[] = {d_57526, Value((w_57527 * 0.72)), listed({Value(204.0), Value(208.0), Value(210.0)}), Value(1.0)}; invoke(t120285, NM(117), SITE(76930), t120286, uint32_t(4)); }); });
(void)({ const Value t120287 = P15_57520; ({ const Value t120288[] = {d_57526, Value((w_57527 * 0.3)), listed({Value(236.0), Value(239.0), Value(240.0)}), Value(0.8)}; invoke(t120287, NM(117), SITE(76931), t120288, uint32_t(4)); }); });
return undefined;
}
// R 25403
Value w8691(const Call& c) { (void)c;     Value n3_58105 = c[0]; 
return Value((Jround((num(n3_58105) * 100.0)) / 100.0));
}
// bonnet 27198
Value w8779(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58527 = c[0]; 
Value s2_58528 = ({ const Value t125576[] = {TX(8847)}; call(G.half_737, undefined, t125576, uint32_t(1)); });
(void)({ const Value t125577 = P15_58527; ({ const Value t125578[] = {s2_58528, listed({Value(168.0), Value(186.0), Value(196.0)}), Value(0.1)}; invoke(t125577, NM(116), SITE(78920), t125578, uint32_t(3)); }); });
(void)({ const Value t125579 = P15_58527; ({ const Value t125580[] = {({ const Value t125581[] = {TX(8848)}; call(G.arch_738, undefined, t125581, uint32_t(1)); }), Value(0.8), TX(70), Value(0.75)}; invoke(t125579, NM(117), SITE(78921), t125580, uint32_t(4)); }); });
(void)({ const Value t125582 = P15_58527; ({ const Value t125583[] = {({ const Value t125584[] = {TX(8849)}; call(G.run2_740, undefined, t125584, uint32_t(1)); }), Value(0.5), TX(92), Value(0.3)}; invoke(t125582, NM(117), SITE(78922), t125583, uint32_t(4)); }); });
Value n3_58529 = ({ const Value t125585[] = {TX(8850)}; call(G.half_737, undefined, t125585, uint32_t(1)); });
(void)({ const Value t125586 = P15_58527; ({ const Value t125587[] = {n3_58529, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t125586, NM(116), SITE(78923), t125587, uint32_t(2)); }); });
(void)({ const Value t125588 = P15_58527; ({ const Value t125589[] = {n3_58529, Value((-34.0)), Value((-13.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t125588, NM(127), SITE(78924), t125589, uint32_t(4)); }); });
return undefined;
}
// front 27787
Value w8823(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58706 = c[0]; 
(void)({ const Value t126180[] = {P15_58706, glue({TX(8918)})}; call(G.draw_786, undefined, t126180, uint32_t(2)); });
{ double y_58707 = 72.0;
for (; (y_58707 < 90.0); (void)(y_58707 = (y_58707 + 2.0))) {
(void)({ const Value t126182 = P15_58706; ({ const Value t126183[] = {glue({TX(8919), Value(y_58707), TX(7341), ({ const Value t126184[] = {Value((12.6 + ((y_58707 - 72.0) * 0.15)))}; call(G.R2_778, undefined, t126184, uint32_t(1)); })}), Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t126182, NM(128), SITE(79176), t126183, uint32_t(4)); }); });
} }
(void)({ const Value t126185[] = {P15_58706, glue({TX(8920)})}; call(G.draw_786, undefined, t126185, uint32_t(2)); });
(void)({ const Value t126186[] = {P15_58706, Value(35.5), Value(8.4), Value(3.0)}; call(G.tyre2_788, undefined, t126186, uint32_t(4)); });
(void)({ const Value t126187[] = {P15_58706, Value(5.8), Value(35.5), Value(11.5)}; call(G.disc_791, undefined, t126187, uint32_t(4)); });
(void)({ const Value t126188[] = {P15_58706, glue({TX(8921)})}; call(G.draw_786, undefined, t126188, uint32_t(2)); });
{ double y_58708 = 59.0;
for (; (y_58708 < 90.0); (void)(y_58708 = (y_58708 + 2.3))) {
(void)({ const Value t126190 = P15_58706; ({ const Value t126191[] = {glue({TX(8922), ({ const Value t126192[] = {Value(y_58708)}; call(G.R2_778, undefined, t126192, uint32_t(1)); }), TX(8923)}), Value(0.6), TX(70), Value(0.5)}; invoke(t126190, NM(128), SITE(79177), t126191, uint32_t(4)); }); });
} }
(void)({ const Value t126193[] = {P15_58706, glue({TX(8924)})}; call(G.draw_786, undefined, t126193, uint32_t(2)); });
for (Walk t126194(listed({Value((-4.8)), Value((-2.4)), Value(0.0), Value(2.4), Value(4.8)})); t126194.next();) { Value x_58709 = t126194.now();
(void)({ const Value t126195 = P15_58706; ({ const Value t126196[] = {glue({TX(89), x_58709, TX(8925)}), Value(0.25), TX(119), Value(0.4)}; invoke(t126195, NM(117), SITE(79178), t126196, uint32_t(4)); }); });
}
(void)({ const Value t126197 = P15_58706; ({ const Value t126198[] = {({ const Value t126199[] = {TX(8926)}; call(G.half_737, undefined, t126199, uint32_t(1)); }), Value(105.0), Value(118.0), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t126197, NM(127), SITE(79179), t126198, uint32_t(4)); }); });
return undefined;
}
// dash 28013
Value w8829(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58719 = c[0]; 
(void)({ const Value t126268 = P15_58719; ({ const Value t126269[] = {({ const Value t126270[] = {TX(8948)}; call(G.run2_740, undefined, t126270, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t126268, NM(128), SITE(79197), t126269, uint32_t(4)); }); });
(void)({ const Value t126271 = P15_58719; ({ const Value t126272[] = {({ const Value t126273[] = {TX(8949)}; call(G.run2_740, undefined, t126273, uint32_t(1)); }), Value(1.1), TX(70), Value(0.9)}; invoke(t126271, NM(117), SITE(79198), t126272, uint32_t(4)); }); });
(void)({ const Value t126274 = P15_58719; ({ const Value t126275[] = {({ const Value t126276[] = {TX(8950)}; call(G.shut_739, undefined, t126276, uint32_t(1)); }), listed({Value(20.0), Value(23.0), Value(25.0)})}; invoke(t126274, NM(116), SITE(79199), t126275, uint32_t(2)); }); });
(void)({ const Value t126277 = P15_58719; ({ const Value t126278[] = {({ const Value t126279[] = {TX(8951)}; call(G.run2_740, undefined, t126279, uint32_t(1)); }), Value(1.3), TX(70), Value(1.0)}; invoke(t126277, NM(117), SITE(79200), t126278, uint32_t(4)); }); });
for (Walk t126280(listed({listed({Value((-8.3)), Value(8.0)}), listed({Value(8.1), Value(8.0)})})); t126280.next();) { const Value t126281 = listOf(t126280.now()); Value x_58722 = element(t126281, 0.0); Value r4_58723 = element(t126281, 1.0);
{
(void)({ const Value t126282 = P15_58719; ({ const Value t126283[] = {({ const Value t126284[] = {x_58722, Value((-26.6)), add(r4_58723, Value(0.5)), add(r4_58723, Value(0.6))}; call(G.ov4_741, undefined, t126284, uint32_t(4)); }), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t126282, NM(116), SITE(79201), t126283, uint32_t(2)); }); });
(void)({ const Value t126285 = P15_58719; ({ const Value t126286[] = {({ const Value t126287[] = {x_58722, Value((-26.6)), add(r4_58723, Value(0.5)), add(r4_58723, Value(0.6))}; call(G.ov4_741, undefined, t126287, uint32_t(4)); }), Value((-35.0)), Value((-18.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.8), TX(92), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t126285, NM(127), SITE(79202), t126286, uint32_t(4)); }); });
(void)({ const Value t126288 = P15_58719; ({ const Value t126289[] = {({ const Value t126290[] = {x_58722, Value((-26.6)), add(r4_58723, Value(0.5)), add(r4_58723, Value(0.6))}; call(G.ov4_741, undefined, t126290, uint32_t(4)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t126288, NM(117), SITE(79203), t126289, uint32_t(4)); }); });
}
}
(void)({ const Value t126291 = P15_58719; ({ const Value t126292[] = {({ const Value t126293[] = {Value(12.6), Value((-74.0)), Value(7.4), Value(30.0)}; call(G.box4_742, undefined, t126293, uint32_t(4)); }), listed({Value(150.0), Value(143.0), Value(130.0)})}; invoke(t126291, NM(129), SITE(79204), t126292, uint32_t(2)); }); });
(void)({ const Value t126294[] = {P15_58719, ({ const Value t126295[] = {Value(12.6), Value((-74.0)), Value(7.4), Value(30.0)}; call(G.box4_742, undefined, t126295, uint32_t(4)); }), Value(12.6), Value(20.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.35), TX(92), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.55)})})}; call(G.side22_789, undefined, t126294, uint32_t(5)); });
Value y_58720 = ({ const Value t126296[] = {TX(8952)}; call(G.half_737, undefined, t126296, uint32_t(1)); });
(void)({ const Value t126297 = P15_58719; ({ const Value t126298[] = {y_58720, listed({Value(128.0), Value(131.0), Value(131.0)})}; invoke(t126297, NM(116), SITE(79205), t126298, uint32_t(2)); }); });
(void)({ const Value t126299 = P15_58719; ({ const Value t126300[] = {y_58720, Value((-51.0)), Value((-40.0)), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.7), TX(92), Value(0.08)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t126299, NM(127), SITE(79206), t126300, uint32_t(4)); }); });
(void)({ const Value t126301 = P15_58719; ({ const Value t126302[] = {y_58720, Value(0.45), TX(70), Value(0.8)}; invoke(t126301, NM(117), SITE(79207), t126302, uint32_t(4)); }); });
(void)({ const Value t126303 = P15_58719; ({ const Value t126304[] = {({ const Value t126305[] = {Value(16.6), Value((-45.4)), Value(3.6), Value(3.2)}; call(G.ov4_741, undefined, t126305, uint32_t(4)); }), listed({Value(172.0), Value(176.0), Value(178.0)})}; invoke(t126303, NM(129), SITE(79208), t126304, uint32_t(2)); }); });
(void)({ const Value t126306 = P15_58719; ({ const Value t126307[] = {({ const Value t126308[] = {Value(16.6), Value((-45.4)), Value(3.6), Value(3.2)}; call(G.ov4_741, undefined, t126308, uint32_t(4)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t126306, NM(128), SITE(79209), t126307, uint32_t(4)); }); });
(void)({ const Value t126309 = P15_58719; ({ const Value t126310[] = {({ const Value t126311[] = {Value(16.6), Value((-45.0)), Value(2.2), Value(1.9)}; call(G.ov4_741, undefined, t126311, uint32_t(4)); }), listed({Value(42.0), Value(84.0), Value(168.0)})}; invoke(t126309, NM(129), SITE(79210), t126310, uint32_t(2)); }); });
(void)({ const Value t126312 = P15_58719; ({ const Value t126313[] = {({ const Value t126314[] = {Value(16.6), Value((-45.0)), Value(2.2), Value(1.9)}; call(G.ov4_741, undefined, t126314, uint32_t(4)); }), Value((-47.0)), Value((-43.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t126312, NM(135), SITE(79211), t126313, uint32_t(4)); }); });
Value t_58721 = ({ const Value t126315[] = {TX(8953)}; call(G.half_737, undefined, t126315, uint32_t(1)); });
(void)({ const Value t126316 = P15_58719; ({ const Value t126317[] = {t_58721}; invoke(t126316, NM(116), SITE(79212), t126317, uint32_t(1)); }); });
(void)({ const Value t126318 = P15_58719; ({ const Value t126319[] = {t_58721, Value((-90.0)), Value((-50.6)), listed({listed({Value(0.0), TX(1971), Value(0.55)}), listed({Value(0.6), TX(113), Value(0.0)}), listed({Value(0.9), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.9)})})}; invoke(t126318, NM(127), SITE(79213), t126319, uint32_t(4)); }); });
(void)({ const Value t126320 = P15_58719; ({ const Value t126321[] = {t_58721, Value(0.45), TX(123), Value(0.7)}; invoke(t126320, NM(117), SITE(79214), t126321, uint32_t(4)); }); });
(void)({ const Value t126322 = P15_58719; ({ const Value t126323[] = {({ const Value t126324[] = {Value(0.0), Value((-62.4)), Value(7.4), Value(5.6)}; call(G.ov4_741, undefined, t126324, uint32_t(4)); }), listed({Value(182.0), Value(187.0), Value(190.0)})}; invoke(t126322, NM(116), SITE(79215), t126323, uint32_t(2)); }); });
(void)({ const Value t126325 = P15_58719; ({ const Value t126326[] = {({ const Value t126327[] = {Value(0.0), Value((-62.4)), Value(7.4), Value(5.6)}; call(G.ov4_741, undefined, t126327, uint32_t(4)); }), Value((-68.0)), Value((-56.8)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t126325, NM(127), SITE(79216), t126326, uint32_t(4)); }); });
(void)({ const Value t126328 = P15_58719; ({ const Value t126329[] = {({ const Value t126330[] = {Value(0.0), Value((-62.4)), Value(7.4), Value(5.6)}; call(G.ov4_741, undefined, t126330, uint32_t(4)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t126328, NM(117), SITE(79217), t126329, uint32_t(4)); }); });
(void)({ const Value t126331 = P15_58719; ({ const Value t126332[] = {({ const Value t126333[] = {Value(0.0), Value((-62.4)), Value(5.0), Value(3.7)}; call(G.ov4_741, undefined, t126333, uint32_t(4)); }), Value(0.35), TX(70), Value(0.4)}; invoke(t126331, NM(117), SITE(79218), t126332, uint32_t(4)); }); });
(void)({ const Value t126334 = P15_58719; ({ const Value t126335[] = {({ const Value t126336[] = {Value(0.0), Value((-62.4)), Value(1.5), Value(1.1)}; call(G.ov4_741, undefined, t126336, uint32_t(4)); }), TX(70), Value(0.7)}; invoke(t126334, NM(116), SITE(79219), t126335, uint32_t(3)); }); });
return undefined;
}
// draw 28611
Value w8863(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58894 = c[0]; 
Value o_58895 = ({ const Value t127150[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t127150, uint32_t(3)); });
(void)({ const Value t127151 = P15_58894; ({ const Value t127152[] = {o_58895, Value(3.3), listed({Value(40.0), Value(42.0), Value(44.0)}), Value(1.0)}; invoke(t127151, NM(117), SITE(79526), t127152, uint32_t(4)); }); });
(void)({ const Value t127153 = P15_58894; ({ const Value t127154[] = {({ const Value t127155[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_805, undefined, t127155, uint32_t(3)); }), Value(0.6), listed({Value(112.0), Value(114.0), Value(116.0)}), Value(0.5)}; invoke(t127153, NM(117), SITE(79527), t127154, uint32_t(4)); }); });
(void)({ const Value t127156 = P15_58894; ({ const Value t127157[] = {({ const Value t127158[] = {Value(0.0), Value(0.0), Value(17.1)}; call(G.ell_805, undefined, t127158, uint32_t(3)); }), Value(0.3), TX(59), Value(0.8)}; invoke(t127156, NM(117), SITE(79528), t127157, uint32_t(4)); }); });
(void)({ const Value t127159 = P15_58894; ({ const Value t127160[] = {TX(9105), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t127159, NM(129), SITE(79529), t127160, uint32_t(2)); }); });
(void)({ const Value t127161 = P15_58894; ({ const Value t127162[] = {TX(9106), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t127161, NM(116), SITE(79530), t127162, uint32_t(2)); }); });
Value H7_58896 = TX(9107);
(void)({ const Value t127163 = P15_58894; ({ const Value t127164[] = {H7_58896, TX(119)}; invoke(t127163, NM(116), SITE(79531), t127164, uint32_t(2)); }); });
(void)({ const Value t127165 = P15_58894; ({ const Value t127166[] = {H7_58896, Value((-11.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(92.0), Value(95.0)}), Value(0.7)})})}; invoke(t127165, NM(127), SITE(79532), t127166, uint32_t(4)); }); });
(void)({ const Value t127167 = P15_58894; ({ const Value t127168[] = {H7_58896, Value(0.4), TX(70), Value(0.8)}; invoke(t127167, NM(117), SITE(79533), t127168, uint32_t(4)); }); });
(void)({ const Value t127169 = P15_58894; ({ const Value t127170[] = {({ const Value t127171[] = {Value(0.0), Value((-1.2)), Value(2.7)}; call(G.ell_805, undefined, t127171, uint32_t(3)); }), TX(70)}; invoke(t127169, NM(116), SITE(79534), t127170, uint32_t(2)); }); });
(void)({ const Value t127172 = P15_58894; ({ const Value t127173[] = {({ const Value t127174[] = {Value(0.0), Value((-1.2)), Value(2.7)}; call(G.ell_805, undefined, t127174, uint32_t(3)); }), Value(0.35), TX(129), Value(0.7)}; invoke(t127172, NM(117), SITE(79535), t127173, uint32_t(4)); }); });
return undefined;
}
// form 31515
Value w8992(const Call& c) { (void)c;     Value x_59610 = c[0]; Value y_59611 = c[1]; Value w_59612 = c[2]; Value h4_59613 = c[3]; 
double c2_59614 = (Jmin(num(w_59612), num(h4_59613)) * 0.24);
return glue({TX(89), Value(((num(x_59610) - (num(w_59612) / 2.0)) + c2_59614)), TX(1), Value((num(y_59611) - (num(h4_59613) / 2.0))), TX(2725), Value((num(w_59612) - (2.0 * c2_59614))), TX(155), Value(c2_59614), TX(1), Value(c2_59614), TX(2726), Value((num(h4_59613) - (2.0 * c2_59614))), TX(155), Value((-c2_59614)), TX(1), Value(c2_59614), TX(2725), Value(((2.0 * c2_59614) - num(w_59612))), TX(155), Value((-c2_59614)), TX(1), Value((-c2_59614)), TX(2726), Value(((2.0 * c2_59614) - num(h4_59613))), TX(91)});
}
// rear 31616
Value w9001(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59678 = c[0]; 
Value D11_59679 = ({ const Value t132217[] = {G.B36_869}; call(G.sym_803, undefined, t132217, uint32_t(1)); });
(void)({ const Value t132218 = P15_59678; ({ const Value t132219[] = {Value(75.0), Value(33.7), Value(19.4)}; invoke(t132218, NM(150), SITE(81517), t132219, uint32_t(3)); }); });
(void)({ const Value t132220[] = {P15_59678, Value(130.0), Value(14.0), Value(38.0)}; call(G.under2_809, undefined, t132220, uint32_t(4)); });
(void)({ const Value t132221 = P15_59678; ({ const Value t132222[] = {({ const Value t132223[] = {Value(36.0), Value(31.4), Value(9.4), Value(5.0), Value(1.8)}; call(G.box5_806, undefined, t132223, uint32_t(5)); }), TX(128)}; invoke(t132221, NM(129), SITE(81518), t132222, uint32_t(2)); }); });
(void)({ const Value t132224 = P15_59678; ({ const Value t132225[] = {({ const Value t132226[] = {Value(36.0), Value(31.4), Value(8.2), Value(3.8), Value(1.4)}; call(G.box5_806, undefined, t132226, uint32_t(5)); }), TX(70)}; invoke(t132224, NM(129), SITE(81519), t132225, uint32_t(2)); }); });
(void)({ const Value t132227 = P15_59678; ({ const Value t132228[] = {({ const Value t132229[] = {Value(36.0), Value(31.4), Value(9.4), Value(5.0), Value(1.8)}; call(G.box5_806, undefined, t132229, uint32_t(5)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t132227, NM(128), SITE(81520), t132228, uint32_t(4)); }); });
(void)({ const Value t132230 = P15_59678; ({ const Value t132231[] = {D11_59679}; invoke(t132230, NM(116), SITE(81521), t132231, uint32_t(1)); }); });
(void)({ const Value t132232[] = {P15_59678, D11_59679, Value(97.3), Value(40.0), Value(135.1)}; call(G.round6_807, undefined, t132232, uint32_t(5)); });
Value W9_59680 = TX(10119);
(void)({ const Value t132233 = P15_59678; ({ const Value t132234[] = {TX(10120), Value(92.0), Value(131.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.7), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t132233, NM(135), SITE(81522), t132234, uint32_t(4)); }); });
(void)({ const Value t132235 = P15_59678; ({ const Value t132236[] = {TX(10121), Value(0.6), TX(281), Value(0.55)}; invoke(t132235, NM(128), SITE(81523), t132236, uint32_t(4)); }); });
(void)({ const Value t132237[] = {P15_59678, W9_59680, TX(10122), Value(101.0), Value(125.0)}; call(G.pane3_810, undefined, t132237, uint32_t(5)); });
(void)({ const Value t132238 = P15_59678; ({ const Value t132239[] = {W9_59680, Value(1.0), TX(116), Value(0.95)}; invoke(t132238, NM(117), SITE(81524), t132239, uint32_t(4)); }); });
(void)({ const Value t132240 = P15_59678; ({ const Value t132241[] = {W9_59680, Value(0.3), TX(123), Value(0.45)}; invoke(t132240, NM(117), SITE(81525), t132241, uint32_t(4)); }); });
Value L5_59681 = TX(10123);
(void)({ const Value t132242 = P15_59678; ({ const Value t132243[] = {L5_59681, Value(88.0), Value(100.0), listed({listed({Value(0.0), TX(113), Value(0.55)}), listed({Value(0.4), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t132242, NM(127), SITE(81526), t132243, uint32_t(4)); }); });
(void)({ const Value t132244 = P15_59678; ({ const Value t132245[] = {TX(10124), Value(0.5), TX(123), Value(0.85)}; invoke(t132244, NM(128), SITE(81527), t132245, uint32_t(4)); }); });
(void)({ const Value t132246 = P15_59678; ({ const Value t132247[] = {TX(10125), Value(84.0), Value(90.0), listed({listed({Value(0.0), TX(281), Value(0.25)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t132246, NM(127), SITE(81528), t132247, uint32_t(4)); }); });
Value cap5_59682 = TX(10126);
(void)({ const Value t132248 = P15_59678; ({ const Value t132249[] = {cap5_59682, TX(116)}; invoke(t132248, NM(116), SITE(81529), t132249, uint32_t(2)); }); });
(void)({ const Value t132250 = P15_59678; ({ const Value t132251[] = {cap5_59682, Value(0.4), TX(123), Value(0.7)}; invoke(t132250, NM(117), SITE(81530), t132251, uint32_t(4)); }); });
(void)({ const Value t132252 = P15_59678; ({ const Value t132253[] = {TX(10127), Value(0.5), TX(129), Value(0.8)}; invoke(t132252, NM(117), SITE(81531), t132253, uint32_t(4)); }); });

(void)({ const Value t132254 = P15_59678; ({ const Value t132255[] = {f9002(1.0), TX(116)}; invoke(t132254, NM(116), SITE(81532), t132255, uint32_t(2)); }); });
(void)({ const Value t132256 = P15_59678; ({ const Value t132257[] = {f9002(1.1), Value(0.35), TX(123), Value(0.7)}; invoke(t132256, NM(117), SITE(81533), t132257, uint32_t(4)); }); });
(void)({ const Value t132258 = P15_59678; ({ const Value t132259[] = {f9002(0.0), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t132258, NM(116), SITE(81534), t132259, uint32_t(2)); }); });
(void)({ const Value t132260 = P15_59678; ({ const Value t132261[] = {f9002(0.0), Value(65.0), Value(84.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.72), TX(70), Value(0.1)}), listed({Value(0.8), listed({Value(120.0), Value(128.0), Value(134.0)}), Value(0.32)}), listed({Value(0.88), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t132260, NM(127), SITE(81535), t132261, uint32_t(4)); }); });

(void)({ const Value t132262 = P15_59678; ({ const Value t132263[] = {f9003(0.9), TX(116)}; invoke(t132262, NM(129), SITE(81536), t132263, uint32_t(2)); }); });
(void)({ const Value t132264 = P15_59678; ({ const Value t132265[] = {f9003(1.0), Value(0.3), TX(123), Value(0.8)}; invoke(t132264, NM(128), SITE(81537), t132265, uint32_t(4)); }); });
(void)({ const Value t132266 = P15_59678; ({ const Value t132267[] = {f9003(0.1), TX(70)}; invoke(t132266, NM(129), SITE(81538), t132267, uint32_t(2)); }); });
(void)({ const Value t132268 = P15_59678; ({ const Value t132269[] = {TX(60), f9003((-0.4)), listed({Value(134.0), Value(24.0), Value(26.0)})}; invoke(t132268, NM(133), SITE(81539), t132269, uint32_t(3)); }); });
(void)({ const Value t132270 = P15_59678; ({ const Value t132271[] = {TX(10128), Value(0.5), listed({Value(206.0), Value(150.0), Value(146.0)}), Value(0.75)}; invoke(t132270, NM(128), SITE(81540), t132271, uint32_t(4)); }); });
{ double x_59689 = 18.0;
for (; (x_59689 < 80.0); (void)(x_59689 = (x_59689 + 2.4))) {
(void)({ const Value t132273 = P15_59678; ({ const Value t132274[] = {glue({TX(89), Value(x_59689), TX(9368), Value(x_59689), TX(10129)}), Value(0.2), TX(6947), Value(0.5)}; invoke(t132273, NM(128), SITE(81541), t132274, uint32_t(4)); }); });
} }
(void)({ const Value t132275 = P15_59678; ({ const Value t132276[] = {({ const Value t132277[] = {Value(0.0), Value(79.6), Value(1.6)}; call(G.ell_805, undefined, t132277, uint32_t(3)); }), TX(152)}; invoke(t132275, NM(116), SITE(81542), t132276, uint32_t(2)); }); });
(void)({ const Value t132278 = P15_59678; ({ const Value t132279[] = {({ const Value t132280[] = {Value(0.0), Value(79.6), Value(0.7)}; call(G.ell_805, undefined, t132280, uint32_t(3)); }), TX(70)}; invoke(t132278, NM(116), SITE(81543), t132279, uint32_t(2)); }); });
Value V5_59685 = ({ const Value t132281[] = {TX(10130)}; call(G.sym_803, undefined, t132281, uint32_t(1)); });
(void)({ const Value t132282 = P15_59678; ({ const Value t132283[] = {V5_59685, TX(120)}; invoke(t132282, NM(116), SITE(81544), t132283, uint32_t(2)); }); });
(void)({ const Value t132284 = P15_59678; ({ const Value t132285[] = {V5_59685, Value(36.0), Value(48.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.6), TX(70), Value(0.06)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t132284, NM(127), SITE(81545), t132285, uint32_t(4)); }); });
(void)({ const Value t132286 = P15_59678; ({ const Value t132287[] = {({ const Value t132288[] = {Value(38.0), Value(41.2), Value(5.0), Value(3.9)}; call(G.ell_805, undefined, t132288, uint32_t(4)); }), TX(116)}; invoke(t132286, NM(129), SITE(81546), t132287, uint32_t(2)); }); });
(void)({ const Value t132289 = P15_59678; ({ const Value t132290[] = {({ const Value t132291[] = {Value(38.0), Value(41.2), Value(5.0), Value(3.9)}; call(G.ell_805, undefined, t132291, uint32_t(4)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t132289, NM(128), SITE(81547), t132290, uint32_t(4)); }); });
(void)({ const Value t132292 = P15_59678; ({ const Value t132293[] = {({ const Value t132294[] = {Value(38.0), Value(41.2), Value(4.0), Value(3.0)}; call(G.ell_805, undefined, t132294, uint32_t(4)); }), TX(129)}; invoke(t132292, NM(129), SITE(81548), t132293, uint32_t(2)); }); });
(void)({ const Value t132295 = P15_59678; ({ const Value t132296[] = {TX(144), ({ const Value t132297[] = {Value(38.0), Value(41.2), Value(3.6), Value(2.7)}; call(G.ell_805, undefined, t132297, uint32_t(4)); }), listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t132295, NM(133), SITE(81549), t132296, uint32_t(3)); }); });
Value M7_59686 = ({ const Value t132298[] = {TX(10131)}; call(G.sym_803, undefined, t132298, uint32_t(1)); });
(void)({ const Value t132299 = P15_59678; ({ const Value t132300[] = {M7_59686, TX(116)}; invoke(t132299, NM(116), SITE(81550), t132300, uint32_t(2)); }); });
(void)({ const Value t132301 = P15_59678; ({ const Value t132302[] = {M7_59686, Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(123), Value(0.8)}), listed({Value(0.2), TX(129), Value(0.7)}), listed({Value(0.42), TX(123), Value(0.4)}), listed({Value(0.56), TX(129), Value(0.3)}), listed({Value(0.66), TX(92), Value(0.75)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t132301, NM(127), SITE(81551), t132302, uint32_t(4)); }); });
(void)({ const Value t132303 = P15_59678; ({ const Value t132304[] = {M7_59686, Value(0.4), TX(123), Value(0.8)}; invoke(t132303, NM(117), SITE(81552), t132304, uint32_t(4)); }); });
(void)({ const Value t132305 = P15_59678; ({ const Value t132306[] = {TX(10132), Value(0.4), TX(123), Value(0.45)}; invoke(t132305, NM(128), SITE(81553), t132306, uint32_t(4)); }); });
(void)({ const Value t132307 = P15_59678; ({ const Value t132308[] = {({ const Value t132309[] = {Value(0.0), Value(45.8), Value(32.0), Value(16.4), Value(0.8)}; call(G.box5_806, undefined, t132309, uint32_t(5)); }), TX(70)}; invoke(t132307, NM(116), SITE(81554), t132308, uint32_t(2)); }); });
(void)({ const Value t132310 = P15_59678; ({ const Value t132311[] = {Value(0.0), Value(45.8), Value(30.0), Value(14.6)}; invoke(t132310, NM(136), SITE(81555), t132311, uint32_t(4)); }); });
(void)({ const Value t132312 = P15_59678; ({ const Value t132313[] = {TX(10133), TX(116)}; invoke(t132312, NM(129), SITE(81556), t132313, uint32_t(2)); }); });
(void)({ const Value t132314 = P15_59678; ({ const Value t132315[] = {TX(10134), Value(0.4), TX(123), Value(0.7)}; invoke(t132314, NM(128), SITE(81557), t132315, uint32_t(4)); }); });
(void)({ const Value t132316 = P15_59678; ({ const Value t132317[] = {TX(10135), Value(0.5), TX(129), Value(0.7)}; invoke(t132316, NM(128), SITE(81558), t132317, uint32_t(4)); }); });
return undefined;
}
// function 33640
Value w9071(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60182 = c.fn->held_()[0];   
Value b_60183 = ({ const Value t135864[] = {TX(10851)}; call(G.shut_739, undefined, t135864, uint32_t(1)); });
(void)({ const Value t135865 = P15_60182; ({ const Value t135866[] = {b_60183, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t135865, NM(127), SITE(82916), t135866, uint32_t(4)); }); });
(void)({ const Value t135867 = P15_60182; ({ const Value t135868[] = {({ const Value t135869[] = {TX(10852)}; call(G.run2_740, undefined, t135869, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t135867, NM(117), SITE(82917), t135868, uint32_t(4)); }); });
(void)({ const Value t135870 = P15_60182; ({ const Value t135871[] = {({ const Value t135872[] = {TX(10853)}; call(G.run2_740, undefined, t135872, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t135870, NM(117), SITE(82918), t135871, uint32_t(4)); }); });
(void)({ const Value t135873 = P15_60182; ({ const Value t135874[] = {({ const Value t135875[] = {TX(10854)}; call(G.run2_740, undefined, t135875, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t135873, NM(117), SITE(82919), t135874, uint32_t(4)); }); });
return undefined;
}
// bonnet 34362
Value w9091(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60340 = c[0]; 
Value d_60341 = ({ const Value t137327[] = {TX(11106)}; call(G.shut_739, undefined, t137327, uint32_t(1)); });
(void)({ const Value t137328 = P15_60340; ({ const Value t137329[] = {d_60341}; invoke(t137328, NM(116), SITE(83400), t137329, uint32_t(1)); }); });
(void)({ const Value t137330 = P15_60340; ({ const Value t137331[] = {d_60341, Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t137330, NM(127), SITE(83401), t137331, uint32_t(4)); }); });
(void)({ const Value t137332 = P15_60340; ({ const Value t137333[] = {({ const Value t137334[] = {TX(11107)}; call(G.run2_740, undefined, t137334, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t137332, NM(117), SITE(83402), t137333, uint32_t(4)); }); });
(void)({ const Value t137335 = P15_60340; ({ const Value t137336[] = {({ const Value t137337[] = {TX(11108)}; call(G.run2_740, undefined, t137337, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t137335, NM(117), SITE(83403), t137336, uint32_t(4)); }); });
return undefined;
}
// function 34450
Value w9103(const Call& c) { (void)c;   const Value h4_60377 = c.fn->held_()[0];  Value n3_60378 = c[0]; 
return ({ const Value t137482[] = {({ const Value t137483 = h4_60377; ({ const Value t137484[] = {n3_60378, add(n3_60378, Value(2.0))}; invoke(t137483, NM(74), SITE(83458), t137484, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(83457)), undefined, t137482, uint32_t(2)); });
}
// draw 35256
Value w9155(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60725 = c[0]; Value L5_60726 = c[1]; Value X_60727 = c[2]; 
const Value t138940 = listOf(({ const Value t138939[] = {P15_60725, L5_60726, X_60727, made(SHAPE(1485), {Value(0.86), Value(0.82), Value(7.0), Value(9.0), Value(4.0), Value(0.84), Value(0.58), Value(0.07), Value(0.4)})}; call(G.plain_938, undefined, t138939, uint32_t(4)); })); Value x_60728 = element(t138940, 0.0); Value y_60729 = element(t138940, 1.0);
(void)({ const Value t138941[] = {P15_60725, ({ const Value t138942[] = {Value((num(x_60728) * 0.6)), Value(0.0), Value((num(x_60728) * 0.36)), Value((num(y_60729) - 3.0))}; call(G.two3_935, undefined, t138942, uint32_t(4)); }), Value(0.24)}; call(G.fold_928, undefined, t138941, uint32_t(3)); });
return undefined;
}
// draw 35368
Value w9170(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60804 = c[0]; Value L5_60805 = c[1]; Value X_60806 = c[2]; 
const Value t139116 = listOf(({ const Value t139115[] = {P15_60804, L5_60805, X_60806, made(SHAPE(1477), {Value(0.8), Value(0.8), Value(7.0), Value(5.0), Value(4.0)})}; call(G.gap_926, undefined, t139115, uint32_t(4)); })); Value x_60807 = element(t139116, 0.0); Value y_60808 = element(t139116, 1.0);
(void)({ const Value t139117[] = {P15_60804, ({ const Value t139118[] = {Value((num(x_60807) * 0.44)), Value((num(L5_60805) * 0.2)), Value((num(x_60807) * 0.52)), Value((num(y_60808) - 4.0))}; call(G.two3_935, undefined, t139118, uint32_t(4)); }), Value(0.2), Value(1.4)}; call(G.fold_928, undefined, t139117, uint32_t(4)); });
(void)({ const Value t139119[] = {P15_60804, ({ const Value t139120[] = {Value((num(x_60807) * 0.47)), Value((num(L5_60805) * 0.2)), Value((num(x_60807) * 0.55)), Value((num(y_60808) - 4.0))}; call(G.two3_935, undefined, t139120, uint32_t(4)); }), Value(1.8), Value(0.18)}; call(G.dim2_925, undefined, t139119, uint32_t(4)); });
Value q2_60809 = listed({Value((num(x_60807) * 0.22)), Value((num(L5_60805) * 0.16)), Value((num(x_60807) * 0.6)), Value((num(L5_60805) * 0.34))});
(void)({ const Value t139121[] = {P15_60804, Value((num(x_60807) * 0.6)), Value((num(x_60807) * 0.6)), Value((num(L5_60805) * 0.16)), Value((num(L5_60805) * 0.34)), Value((-2.2)), Value(3.0), made(SHAPE(1486), {Value(4.0), Value(4.0)})}; call(G.swell_923, undefined, t139121, uint32_t(8)); });
(void)({ const Value t139122[] = {P15_60804, Value((num(x_60807) * 0.22)), Value((num(x_60807) * 0.22)), Value((num(L5_60805) * 0.16)), Value((num(L5_60805) * 0.34)), Value(2.2), Value(3.0), made(SHAPE(1486), {Value(4.0), Value(4.0)})}; call(G.swell_923, undefined, t139122, uint32_t(8)); });
(void)({ const Value t139123[] = {P15_60804, Value((num(x_60807) * 0.48)), Value((num(x_60807) * 0.56)), Value((num(L5_60805) * 0.2)), Value((num(y_60808) - 2.0)), Value(1.8), Value(10.0), made(SHAPE(1481), {Value(30.0)})}; call(G.swell_923, undefined, t139123, uint32_t(8)); });
if (!truthy(get(get(P15_60804, NM(171), SITE(83968)), NM(655), SITE(83969)))) {
(void)({ const Value t139124 = P15_60804; ({ const Value t139125[] = {({ Arr* t139126 = array(2); spread(t139126, q2_60809); t139126->push(Value(3.0)); const Value t139126r = call(G.box6_932, undefined, t139126->a, uint32_t(t139126->n)); keep(t139126); t139126r; }), TX(70), Value(0.3)}; invoke(t139124, NM(129), SITE(83970), t139125, uint32_t(3)); }); });
}
(void)({ const Value t139127 = P15_60804; ({ const Value t139128[] = {({ Arr* t139129 = array(2); spread(t139129, q2_60809); t139129->push(Value(3.0)); const Value t139129r = call(G.box6_932, undefined, t139129->a, uint32_t(t139129->n)); keep(t139129); t139129r; }), Value(0.5), TX(70), Value(0.7)}; invoke(t139127, NM(128), SITE(83971), t139128, uint32_t(4)); }); });
(void)({ const Value t139130[] = {P15_60804, Value((num(x_60807) * 0.41)), Value((num(L5_60805) * 0.2)), Value((num(L5_60805) * 0.3)), Value((num(x_60807) * 0.13)), Value(4.0)}; call(G.slits_931, undefined, t139130, uint32_t(6)); });
return undefined;
}
// busy2 37870
Value w9402(const Call& c) { Globals& G = *now_; (void)c;     Value h4_61726 = c[0]; Value late3_61727 = c[1]; 
double u_61728 = Jmod((Jmod(num(h4_61726), 24.0) + 24.0), 24.0); double day17_61729 = ({ Value t142124 = ({ const Value t142122[] = {Value(u_61728), Value(5.4), Value(9.0)}; call(G.ease_267, undefined, t142122, uint32_t(3)); }); (num(t142124) * (1.0 - num(({ const Value t142123[] = {Value(u_61728), Value(18.5), Value((truthy(late3_61727) ? 27.0 : 23.5))}; call(G.ease_267, undefined, t142123, uint32_t(3)); })))); }); double eve6_61730 = (truthy(late3_61727) ? ((num(({ const Value t142125[] = {Value(u_61728), Value(17.0), Value(20.5)}; call(G.ease_267, undefined, t142125, uint32_t(3)); })) * 0.5) + ((u_61728 < 3.0) ? (0.6 * (1.0 - (u_61728 / 3.0))) : 0.0)) : 0.0);
return ({ const Value t142126[] = {Value(((0.05 + (0.95 * day17_61729)) + eve6_61730)), Value(0.04), Value(1.3)}; call(G.clamp4_264, undefined, t142126, uint32_t(3)); });
}
// PX0 40791
Value w9610(const Call& c) { (void)c;     Value K2_62731 = c[0]; Value X_62732 = c[1]; 
return ({ const Value t144046 = K2_62731; ({ const Value t144047[] = {X_62732, Value(54.0)}; invoke(t144046, NM(592), SITE(86788), t144047, uint32_t(2)); }); });
}
// bank 41379
Value w9666(const Call& c) { Globals& G = *now_; (void)c;     Value sd_63035 = c[0]; Value X_63036 = c[1]; 
return Value((206.0 + (12.0 * num(({ const Value t144768[] = {sd_63035, Value(1428.0), Value((num(X_63036) / 1900.0))}; call(G.noise_269, undefined, t144768, uint32_t(3)); })))));
}
// mat5 41477
Value f9672(Value q2_63073, Value a2_63074, Value base11_63070, Value made5_63071, Value mixc18_63068, Value K2_63063, Value T6_63064, Value L5_63066, Value css12_63067, Value v_63069, Value c2_63065) { Globals& G = *now_; 
if (!truthy(get(q2_63073, NM(1104), SITE(87282)))) {
return ({ const Value t144891[] = {q2_63073, a2_63074}; call(base11_63070, undefined, t144891, uint32_t(2)); });
}
Value key7_63075 = ({ const Value t144892 = q2_63073; invoke(t144892, NM(17), SITE(87283), nullptr, uint32_t(0)); });
Box* g_63076 = box(({ const Value t144893 = made5_63071; ({ const Value t144894[] = {key7_63075}; invoke(t144893, NM(75), SITE(87284), t144894, uint32_t(1)); }); }));
if (!truthy(g_63076->v)) {
{
double k_63077 = ({ Value t144895 = element(q2_63073, 0.0); (num(t144895) / num(element(G.STONE_1239, 0.0))); }); Value b_63078 = ({ const Value t144896[] = {({ const Value t144897 = K2_63063; ({ const Value t144898[] = {get(T6_63064, NM(493), SITE(87285)), ({ const Value t144899 = L5_63066; ({ const Value t144900[] = {q2_63073}; invoke(t144899, NM(193), SITE(87286), t144900, uint32_t(1)); }); })}; invoke(t144897, NM(372), SITE(87287), t144898, uint32_t(2)); }); }), get(L5_63066, NM(104), SITE(87288)), Value((0.5 * (1.0 - num(get(L5_63066, NM(576), SITE(87289))))))}; call(mixc18_63068, undefined, t144896, uint32_t(3)); });
(void)(g_63076->v = ({ const Value t144901 = c2_63065; ({ const Value t144902[] = {Value(0.0), get(T6_63064, NM(8), SITE(87290)), Value(0.0), Value(({ Value t144903 = get(T6_63064, NM(8), SITE(87291)); (num(t144903) - (160.0 * num(get(T6_63064, NM(302), SITE(87292))))); }))}; invoke(t144901, NM(301), SITE(87293), t144902, uint32_t(4)); }); }));
(void)f9673(0.0, 0.86, listed({Value(236.0), Value(196.0), Value(128.0)}), g_63076, css12_63067, mixc18_63068, b_63078, k_63077, v_63069);
(void)f9673(0.16, 0.66, listed({Value(224.0), Value(190.0), Value(130.0)}), g_63076, css12_63067, mixc18_63068, b_63078, k_63077, v_63069);
(void)f9673(0.3, 0.5, listed({Value(206.0), Value(184.0), Value(138.0)}), g_63076, css12_63067, mixc18_63068, b_63078, k_63077, v_63069);
(void)f9673(0.42, 0.62, listed({Value(204.0), Value(192.0), Value(152.0)}), g_63076, css12_63067, mixc18_63068, b_63078, k_63077, v_63069);
(void)f9673(0.62, 0.56, listed({Value(196.0), Value(188.0), Value(152.0)}), g_63076, css12_63067, mixc18_63068, b_63078, k_63077, v_63069);
(void)f9673(1.0, 0.34, listed({Value(170.0), Value(168.0), Value(142.0)}), g_63076, css12_63067, mixc18_63068, b_63078, k_63077, v_63069);
(void)({ const Value t144904 = made5_63071; ({ const Value t144905[] = {key7_63075, g_63076->v}; invoke(t144904, NM(76), SITE(87294), t144905, uint32_t(2)); }); });
}
}
return g_63076->v;
}
Value w9672(const Call& c) { (void)c; const Value base11_63070 = c.fn->held_()[0]; const Value made5_63071 = c.fn->held_()[1]; const Value mixc18_63068 = c.fn->held_()[2]; const Value K2_63063 = c.fn->held_()[3]; const Value T6_63064 = c.fn->held_()[4]; const Value L5_63066 = c.fn->held_()[5]; const Value css12_63067 = c.fn->held_()[6]; const Value v_63069 = c.fn->held_()[7]; const Value c2_63065 = c.fn->held_()[8]; return Value(f9672(c[0], c[1], base11_63070, made5_63071, mixc18_63068, K2_63063, T6_63064, L5_63066, css12_63067, v_63069, c2_63065)); }
// kindOf2 42131
Value w9738(const Call& c) { Globals& G = *now_; (void)c;     Value land2_63407 = c[0]; Value i_63408 = c[1]; 
return (equal(land2_63407, TX(49)) ? ({ const Value t145726[] = {i_63408}; call(G.german_1282, undefined, t145726, uint32_t(1)); }) : (equal(land2_63407, TX(560)) ? ({ const Value t145731 = ({ const Value t145727 = G.NEWER_1302; ({ const Value t145728[] = {i_63408}; invoke(t145727, NM(1425), SITE(87865), t145728, uint32_t(1)); }); }); truthy(t145731) ? t145731 : (truthy(({ const Value t145729 = G.LARKS_1275; ({ const Value t145730[] = {get(i_63408, NM(650), SITE(87866))}; invoke(t145729, NM(84), SITE(87867), t145730, uint32_t(1)); }); })) ? TX(561) : TX(2)); }) : (equal(land2_63407, TX(493)) ? (truthy(({ const bool t145733 = equal(get(i_63408, NM(650), SITE(87870)), TX(11671)); !t145733 ? Value(t145733) : get(i_63408, NM(177), SITE(87871)); })) ? TX(558) : ({ const Value t145732[] = {get(i_63408, NM(650), SITE(87868)), get(i_63408, NM(741), SITE(87869))}; call(G.pumpsOf_989, undefined, t145732, uint32_t(2)); })) : (truthy(({ const bool t145745 = (equal(land2_63407, TX(48)) && equal(get(i_63408, NM(639), SITE(87872)), Value(0.0))); !t145745 ? Value(t145745) : ({ const Value t145744 = ({ const Value t145740 = G.TOWNS2_1273; ({ const Value t145741[] = {get(i_63408, NM(650), SITE(87873))}; invoke(t145740, NM(84), SITE(87874), t145741, uint32_t(1)); }); }); truthy(t145744) ? t145744 : ({ const Value t145742 = G.OPEN2_1274; ({ const Value t145743[] = {get(i_63408, NM(650), SITE(87875))}; invoke(t145742, NM(84), SITE(87876), t145743, uint32_t(1)); }); }); }); })) ? TX(559) : ({ const Value t145739 = ({ Value t145735; t145735 = ({ const Value t145736 = G.NEWER_1302; const Value t145737 = element(t145736, land2_63407); if (t145737.none()) goto L145734; ({ const Value t145738[] = {i_63408}; call(t145737, t145736, t145738, uint32_t(1)); }); }); L145734: t145735; }); truthy(t145739) ? t145739 : TX(2); })))));
}
// function 42160
Value w9753(const Call& c) { (void)c;      
return Value(5.75);
}
// glow 42289
Value w9780(const Call& c) { (void)c;     Value K2_63537 = c[0]; Value T6_63538 = c[1]; Value c2_63539 = c[2]; Value t146029 = c[3]; if (t146029.undef()) t146029 = Value(0.7); Value k_63540 = t146029; 
return ({ const Value t146030 = K2_63537; ({ const Value t146031[] = {({ const Value t146032 = K2_63537; ({ const Value t146033[] = {({ const Value t146034 = T6_63538; ({ const Value t146035[] = {c2_63539}; invoke(t146034, NM(876), SITE(88068), t146035, uint32_t(1)); }); }), c2_63539, Value((num(k_63540) * num(get(get(K2_63537, NM(207), SITE(88069)), NM(65), SITE(88070)))))}; invoke(t146032, NM(556), SITE(88071), t146033, uint32_t(3)); }); })}; invoke(t146030, NM(555), SITE(88072), t146031, uint32_t(1)); }); });
}
// winter 46792
Value w10125(const Call& c) { (void)c;     Value e_65811 = c[0]; 
return Value(less(get(e_65811, NM(613), SITE(92311)), Value(0.4), 1));
}
// function 46952
Value w10136(const Call& c) { (void)c;     Value e_65822 = c[0]; 
return Value((less(get(e_65822, NM(614), SITE(92321)), Value(255.0), 1) && less(get(e_65822, NM(614), SITE(92322)), Value(290.0), 0)));
}
// classOf 50623
Value w10346(const Call& c) { Globals& G = *now_; (void)c;     Value o_66673 = c[0]; 
return ({ const Value t154418 = ({ Value t154417 = G.CLASS_1613; element(t154417, get(o_66673, NM(152), SITE(93406))); }); truthy(t154418) ? t154418 : (less(get(o_66673, NM(85), SITE(93408)), Value(9.0), 1) ? TX(766) : (less(get(o_66673, NM(85), SITE(93407)), Value(2.6), 0) ? TX(772) : TX(2743))); });
}
// edge 52580
Value w10518(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67504 = c[0]; Value side8_67505 = c[1]; 
Value T6_67506 = get(self, NM(790), SITE(95660)); Value h4_67507 = ({ const Value t156556[] = {o_67504}; call(G.halfOf_1700, undefined, t156556, uint32_t(1)); });
double free4_67508 = 9.0;
{ double k_67510 = 0.0;
for (; (k_67510 < 5.0); (k_67510 = (k_67510 + 1.0))) {
(void)(free4_67508 = ({ double t156563 = free4_67508; Jmin(t156563, num((truthy(get(T6_67506, NM(588), SITE(95666))) ? ({ const Value t156558 = get(T6_67506, NM(588), SITE(95661)); ({ const Value t156559[] = {({ Value t156562 = get(o_67504, NM(103), SITE(95662)); add(t156562, Value((({ double t156561 = ({ double t156560 = k_67510; (t156560 * num(get(o_67504, NM(296), SITE(95663)))); }); (t156561 * num(get(o_67504, NM(370), SITE(95664)))); }) * 0.7))); }), side8_67505}; invoke(t156558, NM(1407), SITE(95665), t156559, uint32_t(2)); }); }) : Value(9.0)))); }));
} }
Value q2_67509 = ({ const Value t156564 = get(T6_67506, NM(4), SITE(95667)); ({ const Value t156565[] = {get(o_67504, NM(103), SITE(95668))}; invoke(t156564, NM(497), SITE(95669), t156565, uint32_t(1)); }); });
return (less(side8_67505, Value(0.0), 1) ? add(Value(({ Value t156567 = ({ const Value t156566[] = {q2_67509}; call(G.nearOf_298, undefined, t156566, uint32_t(1)); }); (num(t156567) - free4_67508); })), h4_67507) : Value((num(({ Value t156569 = ({ const Value t156568[] = {q2_67509}; call(G.farOf_299, undefined, t156568, uint32_t(1)); }); add(t156569, Value(free4_67508)); })) - num(h4_67507))));
}
// function 56258
Value w10804(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_69006 = num(c.fn->held_()[0]); const Value someLane_69020 = c.fn->held_()[1]; const Value on14_69032 = c.fn->held_()[2]; const Value area6_69012 = c.fn->held_()[3]; const Value w_69004 = c.fn->held_()[4]; const Value free4_69014 = c.fn->held_()[5]; const Value N8_69007 = c.fn->held_()[6]; const bool fresh5_69027 = truthy(c.fn->held_()[7]); const Value D11_69029 = c.fn->held_()[8]; const Value out10_69003 = c.fn->held_()[9];  Value h4_69129 = c[0]; 
bool wide5_69130 = ({ Value t161419 = ({ const Value t161418[] = {Value(0.0)}; call(h4_69129, undefined, t161418, uint32_t(1)); }); less(t161419, Value((equal(get(self, NM(80), SITE(100866)), TX(560)) ? 0.5 : 0.32)), 0); }); double l_69131 = (wide5_69130 ? (4.0 + (16.0 * Jpow(num(({ const Value t161420[] = {Value(1.0)}; call(h4_69129, undefined, t161420, uint32_t(1)); })), 1.6))) : (0.9 + (3.6 * Jpow(num(({ const Value t161421[] = {Value(1.0)}; call(h4_69129, undefined, t161421, uint32_t(1)); })), 1.5)))); double X_69132 = (S03_69006 + ({ Value t161423 = ({ const Value t161422[] = {Value(2.0)}; call(h4_69129, undefined, t161422, uint32_t(1)); }); (num(t161423) * G.CELL6_1813); })); double c2_69133 = f10794(Value(X_69132), ({ const Value t161424[] = {Value(3.0)}; call(h4_69129, undefined, t161424, uint32_t(1)); }), w_69004);
if (!truthy(f10801(Value((X_69132 - 3.0)), Value(((X_69132 + l_69131) + 3.0)), free4_69014, N8_69007))) {
return undefined;
}
double u_69134 = (wide5_69130 ? 1.72 : (0.45 + (0.5 * num(({ const Value t161425[] = {Value(4.0)}; call(h4_69129, undefined, t161425, uint32_t(1)); }))))); double o_69135 = (wide5_69130 ? c2_69133 : (c2_69133 + ({ double t161429 = ({ double t161427 = (less(({ const Value t161426[] = {Value(5.0)}; call(h4_69129, undefined, t161426, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t161427 * G.TRACK_313); }); (t161429 * (0.7 + (0.5 * num(({ const Value t161428[] = {Value(6.0)}; call(h4_69129, undefined, t161428, uint32_t(1)); }))))); }))); Value f3_69136 = f10800(({ const Value t161430[] = {Value(7.0)}; call(h4_69129, undefined, t161430, uint32_t(1)); }), fresh5_69027, D11_69029); double k_69137 = ({ double t161432 = (num(({ const Value t161431[] = {Value(8.0)}; call(h4_69129, undefined, t161431, uint32_t(1)); })) - 0.5); (t161432 * ((equal(get(self, NM(80), SITE(100867)), TX(560)) || equal(get(self, NM(80), SITE(100868)), TX(49))) ? 0.06 : 0.3)); });
(void)({ Value t161436 = listed({listed({Value(X_69132), Value((o_69135 - u_69134))}), listed({Value((X_69132 + l_69131)), Value(((o_69135 - u_69134) + (k_69137 * 0.2)))}), listed({Value(((X_69132 + l_69131) + k_69137)), Value((o_69135 + u_69134))}), listed({Value((X_69132 + k_69137)), Value(((o_69135 + u_69134) - (k_69137 * 0.3)))})}); f10784(t161436, f3_69136, made(SHAPE(1684), {Value(((less(f3_69136, Value(0.8), 0) && less(({ const Value t161433[] = {Value(11.0)}; call(h4_69129, undefined, t161433, uint32_t(1)); }), Value(0.3), 0)) ? 0.4 : 0.9)), Value((less(({ const Value t161434[] = {Value(9.0)}; call(h4_69129, undefined, t161434, uint32_t(1)); }), Value(0.4), 0) ? 1.0 : 0.0)), Value((((((c2_69133 == 0.0) && less(f3_69136, Value(1.0), 0)) && (l_69131 > 2.0)) && less(({ const Value t161435[] = {Value(10.0)}; call(h4_69129, undefined, t161435, uint32_t(1)); }), Value(0.6), 0)) ? 1.0 : 0.0))}), out10_69003); });
return undefined;
}
// squat 56604
Value w10887(const Call& c) { Globals& G = *now_; (void)c;     Value t_69481 = c[0]; 
return made(SHAPE(1703), {Value(0.26), Value((-0.14)), Value(0.4), listed({Value(0.34), Value((-0.22))}), listed({Value(0.3), Value((-0.26))}), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.04)), Value(0.0)})}), Value((0.08 * num(({ const Value t162033[] = {Value((num(t_69481) * 0.6))}; call(G.sin3_1842, undefined, t162033, uint32_t(1)); }))))});
}
// lie 56628
Value w10898(const Call& c) { Globals& G = *now_; (void)c;     Value t_69496 = c[0]; 
return made(SHAPE(1706), {Value(0.14), Value(((-num(G.PI3_1847)) / 2.0)), Value(1.0), listed({Value(0.05), Value(0.3)}), listed({Value(0.01), Value((-0.545))}), listed({listed({Value(0.06), Value((-0.72))}), listed({Value((-0.04)), Value((-0.74))})}), Value(0.0), Value((0.02 * num(({ const Value t162052[] = {Value((num(t_69496) * 1.1))}; call(G.sin3_1842, undefined, t162052, uint32_t(1)); }))))});
}
// kiss 56702
Value w10945(const Call& c) { (void)c;      
return made(SHAPE(1708), {listed({Value(0.3), Value((-0.1))}), listed({Value(0.28), Value((-0.24))}), Value(0.14), Value(0.06)});
}
// board 56750
Value w10972(const Call& c) { (void)c;     Value t_69581 = c[0]; 
return made(SHAPE(714), {listed({Value(0.05), Value((-0.3))}), listed({Value(0.1), Value(0.1)}), Value((-0.05))});
}
// g 60877
Value w11064(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value H7_69938 = c.fn->held_()[0]; const Value X_69930 = c.fn->held_()[1]; const Value side8_69931 = c.fn->held_()[2];  Value z_69947 = c[0]; 
return Value((num(H7_69938) - num(({ const Value t162826 = self; ({ const Value t162827[] = {X_69930, z_69947, side8_69931}; invoke(t162826, NM(640), SITE(101372), t162827, uint32_t(3)); }); }))));
}
// tarmac 61087
Value w11108(const Call& c) { Globals& G = *now_; (void)c;     Value d_70125 = c[0]; 
return ({ const Value t163208[] = {d_70125, Value(({ double t163211 = G.SIDE4_2001; (t163211 * (1.0 - (0.54 * num(({ const Value t163209[] = {({ const Value t163210[] = {d_70125}; call(G.abs5_1992, undefined, t163210, uint32_t(1)); }), add(get(G.STOP_1480, NM(428), SITE(101622)), Value(6.0)), add(get(G.STOP_1480, NM(428), SITE(101623)), Value(40.0))}; call(G.ease_267, undefined, t163209, uint32_t(3)); }))))); }))}; call(G.edge3_2009, undefined, t163208, uint32_t(2)); });
}
// at19 61283
Value f11129(Value l_70208, Value q3_70198, double mid6_70185, Value T6_70197, double far8_70199) { Globals& G = *now_; 
return f1165(q3_70198, element(G.YARD_2000, l_70208), Value(mid6_70185), T6_70197, Value(far8_70199), MISSING, undefined, undefined, undefined);
}
// constructor 61398
Value w11145(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value life_70236 = c[0]; Value spec2_70237 = c[1]; Value seed2_70238 = c[2]; 
(void)({ const Value t163449 = global(NM(50), SITE(101818)); ({ const Value t163450[] = {self, made(SHAPE(1751), {life_70236, spec2_70237, seed2_70238, f1169(spec2_70237, seed2_70238), Value(array()), Value(0.0), listed({null, null}), Value(array())})}; invoke(t163449, NM(55), SITE(101819), t163450, uint32_t(2)); }); });
return self;
}
// function 61424
Value w11159(const Call& c) { Globals& G = *now_; (void)c;     Value u_70265 = c[0]; 
return made(SHAPE(274), {({ Value t163515 = get(u_70265, NM(7), SITE(101899)); add(t163515, Value((num(get(u_70265, NM(4), SITE(101900))) / 2.0))); }), get(G.IN_2056, NM(158), SITE(101901)), get(u_70265, NM(152), SITE(101902))});
}
// diner 61987
Value w11187(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70388 = c[0]; Value i_70389 = c[1]; Value B14_70390 = c[2]; Value T6_70391 = c[3]; 
Value P15_70392 = get(T6_70391, NM(876), SITE(102274)); const Value t164029 = K2_70388; needObject(t164029); Value L5_70393 = get(t164029, NM(207), SITE(102275)); Value red_70394 = listed({Value(178.0), Value(58.0), Value(51.0)}); Value sky3_70395 = listed({Value(204.0), Value(214.0), Value(218.0)}); Value low9_70396 = listed({Value(158.0), Value(156.0), Value(150.0)});
(void)({ const Value t164030 = B14_70390; ({ const Value t164031[] = {Value(7.4), Value(0.0), Value(5.4), Value(3.1), ({ const Value t164032[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(P15_70392, undefined, t164032, uint32_t(1)); })}; invoke(t164030, NM(120), SITE(102276), t164031, uint32_t(5)); }); });
(void)({ const Value t164033 = B14_70390; ({ const Value t164034[] = {Value(7.4), Value(2.5), Value(5.4), Value(0.24), ({ const Value t164035[] = {red_70394}; call(P15_70392, undefined, t164035, uint32_t(1)); }), Value(false)}; invoke(t164033, NM(120), SITE(102277), t164034, uint32_t(6)); }); });
(void)({ const Value t164036 = B14_70390; ({ const Value t164037[] = {Value(9.2), Value(0.0), Value(1.1), Value(2.1), ({ const Value t164038[] = {listed({Value(96.0), Value(112.0), Value(116.0)})}; call(P15_70392, undefined, t164038, uint32_t(1)); })}; invoke(t164036, NM(120), SITE(102278), t164037, uint32_t(5)); }); });
(void)({ const Value t164039 = B14_70390; ({ const Value t164040[] = {Value((-7.6)), Value(0.0), Value(15.2), Value(3.7), ({ const Value t164041[] = {sky3_70395}; call(P15_70392, undefined, t164041, uint32_t(1)); })}; invoke(t164039, NM(120), SITE(102279), t164040, uint32_t(5)); }); });
(void)({ const Value t164042 = B14_70390; ({ const Value t164043[] = {Value((-7.6)), Value(0.0), Value(15.2), Value(0.62), ({ const Value t164044[] = {listed({Value(134.0), Value(78.0), Value(62.0)})}; call(P15_70392, undefined, t164044, uint32_t(1)); }), Value(false)}; invoke(t164042, NM(120), SITE(102280), t164043, uint32_t(6)); }); });
(void)({ const Value t164045 = B14_70390; ({ const Value t164046[] = {Value((-7.6)), Value(0.62), Value(15.2), Value(0.56), ({ const Value t164047[] = {low9_70396}; call(P15_70392, undefined, t164047, uint32_t(1)); }), Value(false)}; invoke(t164045, NM(120), SITE(102281), t164046, uint32_t(6)); }); });
(void)({ const Value t164048 = B14_70390; ({ const Value t164049[] = {Value((-7.6)), Value(0.8), Value(15.2), Value(0.22), ({ const Value t164050[] = {red_70394}; call(P15_70392, undefined, t164050, uint32_t(1)); }), Value(false)}; invoke(t164048, NM(120), SITE(102282), t164049, uint32_t(6)); }); });
(void)({ const Value t164051 = B14_70390; ({ const Value t164052[] = {Value((-7.6)), Value(2.75), Value(15.2), Value(0.24), ({ const Value t164053[] = {red_70394}; call(P15_70392, undefined, t164053, uint32_t(1)); }), Value(false)}; invoke(t164051, NM(120), SITE(102283), t164052, uint32_t(6)); }); });
for (Walk t164054(listed({listed({Value((-7.6)), Value(0.3), Value(0.62)}), listed({Value((-7.3)), Value(0.35), Value(0.8)}), listed({Value(7.3), Value(0.3), Value(0.62)}), listed({Value(6.95), Value(0.35), Value(0.8)})})); t164054.next();) { const Value t164055 = listOf(t164054.now()); Value x_70397 = element(t164055, 0.0); Value w_70398 = element(t164055, 1.0); Value k_70399 = element(t164055, 2.0);
(void)({ const Value t164056 = B14_70390; ({ const Value t164057[] = {x_70397, Value(0.62), w_70398, Value(3.05), ({ const Value t164058[] = {({ const Value t164059 = sky3_70395; ({ const Value t164060[] = {Value(function(w11188, "", 1, {k_70399}, 2))}; invoke(t164059, NM(16), SITE(102284), t164060, uint32_t(1)); }); })}; call(P15_70392, undefined, t164058, uint32_t(1)); }), Value(false)}; invoke(t164056, NM(120), SITE(102285), t164057, uint32_t(6)); }); });
}
if (less(get(B14_70390, NM(302), SITE(102286)), Value(6.0), 1)) {
(void)({ const Value t164061 = B14_70390; ({ const Value t164062[] = {({ Arr* t164063 = array(1); spread(t164063, ({ const Value t164064[] = {Value((-7.6)), Value(7.6), listed({Value(0.7), Value(1.1), Value(3.1), Value(3.22), Value(3.34), Value(3.46)})}; call(G.rows3_2067, undefined, t164064, uint32_t(3)); })); Value{t164063}; }), Value(0.6), Value(0.35)}; invoke(t164061, NM(210), SITE(102287), t164062, uint32_t(3)); }); });
}
(void)({ const Value t164065 = B14_70390; ({ const Value t164066[] = {listed({listed({Value((-7.8)), Value(3.6)}), listed({Value((-7.2)), Value(4.05)}), listed({Value((-5.4)), Value(4.3)}), listed({Value(5.4), Value(4.3)}), listed({Value(7.2), Value(4.05)}), listed({Value(7.8), Value(3.6)})}), ({ const Value t164067[] = {K2_70388, T6_70391, listed({Value(186.0), Value(194.0), Value(196.0)})}; call(G.top2_2069, undefined, t164067, uint32_t(3)); })}; invoke(t164065, NM(581), SITE(102288), t164066, uint32_t(2)); }); });
(void)({ const Value t164068 = T6_70391; ({ const Value t164069[] = {B14_70390}; invoke(t164068, NM(673), SITE(102289), t164069, uint32_t(1)); }); });
(void)({ const Value t164070 = B14_70390; ({ const Value t164071[] = {Value((-1.1)), Value(0.0), Value(2.4), Value(0.3), ({ const Value t164072[] = {listed({Value(176.0), Value(170.0), Value(160.0)})}; call(P15_70392, undefined, t164072, uint32_t(1)); })}; invoke(t164070, NM(120), SITE(102290), t164071, uint32_t(5)); }); });
(void)({ const Value t164073 = B14_70390; ({ const Value t164074[] = {Value((-0.8)), Value(0.3), Value(1.8), Value(0.3), ({ const Value t164075[] = {listed({Value(190.0), Value(184.0), Value(172.0)})}; call(P15_70392, undefined, t164075, uint32_t(1)); })}; invoke(t164073, NM(120), SITE(102291), t164074, uint32_t(5)); }); });
(void)({ const Value t164076 = B14_70390; ({ const Value t164077[] = {({ const Value t164078 = listed({Value((-3.2)), Value(0.0), Value(3.2)}); ({ const Value t164079[] = {Value(function(w11189, "", 1, {}, 2))}; invoke(t164078, NM(16), SITE(102292), t164079, uint32_t(1)); }); }), Value(Jmax(1.4, (0.12 * num(get(B14_70390, NM(302), SITE(102293)))))), Value(1.0), listed({Value(120.0), Value(116.0), Value(112.0)})}; invoke(t164076, NM(210), SITE(102294), t164077, uint32_t(4)); }); });
(void)({ const Value t164080 = B14_70390; ({ const Value t164081[] = {Value((-4.0)), Value(5.9), Value(8.0), Value(2.2), ({ const Value t164082[] = {listed({Value(72.0), Value(40.0), Value(42.0)})}; call(P15_70392, undefined, t164082, uint32_t(1)); })}; invoke(t164080, NM(120), SITE(102295), t164081, uint32_t(5)); }); });
(void)({ const Value t164083[] = {K2_70388, B14_70390, T6_70391, TX(11895), Value(0.0), Value(6.24), Value(1.8), listed({Value(246.0), Value(120.0), Value(96.0)}), listed({Value(255.0), Value(110.0), Value(84.0)})}; call(G.say2_2066, undefined, t164083, uint32_t(9)); });
(void)({ const Value t164084 = B14_70390; ({ const Value t164085[] = {listed({listed({listed({Value((-3.85)), Value(6.05)}), listed({Value(3.85), Value(6.05)}), listed({Value(3.85), Value(7.95)}), listed({Value((-3.85)), Value(7.95)}), listed({Value((-3.85)), Value(6.05)})})}), Value(Jmax(1.2, (0.07 * num(get(B14_70390, NM(302), SITE(102296)))))), Value(1.0), (less(get(L5_70393, NM(65), SITE(102297)), Value(0.2), 1) ? listed({Value(120.0), Value(230.0), Value(220.0)}) : listed({Value(150.0), Value(206.0), Value(200.0)}))}; invoke(t164084, NM(210), SITE(102298), t164085, uint32_t(4)); }); });
if (!truthy(get(T6_70391, NM(682), SITE(102299)))) {
{
double h4_70402 = Jmod(num(({ const Value t164086 = get(get(K2_70388, NM(268), SITE(102300)), NM(174), SITE(102301)); truthy(t164086) ? t164086 : Value(12.0); })), 24.0); double a2_70403 = (((h4_70402 / 12.0) * 2.0) * M_PI); double b_70404 = ((Jmod(h4_70402, 1.0) * 2.0) * M_PI);
(void)({ const Value t164087 = B14_70390; ({ const Value t164088[] = {Value(5.7), Value(5.1), Value(0.72), ({ const Value t164089[] = {red_70394}; call(P15_70392, undefined, t164089, uint32_t(1)); })}; invoke(t164087, NM(349), SITE(102302), t164088, uint32_t(4)); }); });
(void)({ const Value t164090 = B14_70390; ({ const Value t164091[] = {Value(5.7), Value(5.1), Value(0.58), ({ const Value t164092 = K2_70388; ({ const Value t164093[] = {({ const Value t164094 = K2_70388; ({ const Value t164095[] = {({ const Value t164096[] = {G.CREAM4_2062}; call(P15_70392, undefined, t164096, uint32_t(1)); }), listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.8 * num(get(L5_70393, NM(65), SITE(102303)))))}; invoke(t164094, NM(556), SITE(102304), t164095, uint32_t(3)); }); })}; invoke(t164092, NM(555), SITE(102305), t164093, uint32_t(1)); }); })}; invoke(t164090, NM(349), SITE(102306), t164091, uint32_t(4)); }); });
(void)({ const Value t164097 = B14_70390; ({ const Value t164098[] = {listed({listed({listed({Value(5.7), Value(5.1)}), listed({Value((5.7 + (0.24 * std::sin(a2_70403)))), Value((5.1 + (0.24 * std::cos(a2_70403))))})}), listed({listed({Value(5.7), Value(5.1)}), listed({Value((5.7 + (0.4 * std::sin(b_70404)))), Value((5.1 + (0.4 * std::cos(b_70404))))})})}), Value(1.3), Value(1.0), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t164097, NM(210), SITE(102307), t164098, uint32_t(4)); }); });
(void)({ const Value t164099[] = {B14_70390, T6_70391, Value((-14.0)), Value(5.0)}; call(G.bikeRow_2070, undefined, t164099, uint32_t(4)); });
(void)({ const Value t164100 = B14_70390; ({ const Value t164101[] = {Value(13.6), Value(0.0), Value(0.3), Value(2.6), ({ const Value t164102[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(P15_70392, undefined, t164102, uint32_t(1)); }), Value(false)}; invoke(t164100, NM(120), SITE(102308), t164101, uint32_t(6)); }); });
(void)({ const Value t164103 = B14_70390; ({ const Value t164104[] = {Value(12.9), Value(2.5), Value(1.7), Value(1.0), ({ const Value t164105[] = {listed({Value(84.0), Value(150.0), Value(148.0)})}; call(P15_70392, undefined, t164105, uint32_t(1)); })}; invoke(t164103, NM(120), SITE(102309), t164104, uint32_t(5)); }); });
(void)({ const Value t164106[] = {K2_70388, B14_70390, T6_70391, TX(11896), Value(13.75), Value(2.76), Value(0.62), G.CREAM4_2062}; call(G.say2_2066, undefined, t164106, uint32_t(8)); });
}
}
return undefined;
}
// function 62003
Value w11189(const Call& c) { (void)c;     Value x_70401 = c[0]; 
return listed({listed({x_70401, Value(4.2)}), listed({x_70401, Value(6.0)})});
}
// tint 62590
Value w11223(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70615 = c[0]; Value i_70616 = c[1]; Value look7_70617 = c[2]; Value ink2_70618 = c[3]; 
const Value t164725 = K2_70615; needObject(t164725); Value css12_70619 = get(t164725, NM(555), SITE(102580)); Value mixc18_70620 = get(t164725, NM(556), SITE(102581)); Value L5_70621 = get(t164725, NM(207), SITE(102582)); Value P15_70622 = Value(function(w11224, "P15", 1, {mixc18_70620, L5_70621}, 2));
return made(SHAPE(175), {P15_70622, ink2_70618, Value(function(w11225, "glow", 0, {css12_70619, L5_70621}, 2)), get(L5_70621, NM(65), SITE(102583)), Value(function(w11226, "r", 1, {i_70616}, 2)), ({ const Value t164726[] = {get(K2_70615, NM(500), SITE(102584)), i_70616, ({ const Value t164727 = get(look7_70617, NM(1091), SITE(102585)); truthy(t164727) ? t164727 : G.ACCENT_2082; })}; call(G.accentOf_1313, undefined, t164726, uint32_t(3)); })});
}
// r 62595
Value w11226(const Call& c) { Globals& G = *now_; (void)c;   const Value i_70616 = c.fn->held_()[0];  Value n3_70626 = c[0]; 
return ({ const Value t164735[] = {({ const Value t164736 = get(i_70616, NM(492), SITE(102591)); truthy(t164736) ? t164736 : Value(1.0); }), n3_70626}; call(G.hash_268, undefined, t164735, uint32_t(2)); });
}
// function 68331
static Sleeper g11411(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_71257 = c[0]; 
if ((!truthy(get(S44_71257, NM(1062), SITE(105046))) || less(get(get(S44_71257, NM(1062), SITE(105047)), NM(493), SITE(105048)), Value(17.0), 1))) {
co_return undefined;
}
Value k_71258 = ({ const Value t167804 = S44_71257; ({ const Value t167805[] = {({ const Value t167806 = S44_71257; ({ const Value t167807[] = {TX(1399), TX(1168), TX(1574)}; invoke(t167806, NM(1128), SITE(105049), t167807, uint32_t(3)); }); }), TX(13)}; invoke(t167804, NM(1129), SITE(105050), t167805, uint32_t(2)); }); }); Value m3_71259 = ({ const Value t167808 = S44_71257; ({ const Value t167809[] = {({ const Value t167810 = S44_71257; ({ const Value t167811[] = {TX(1342), TX(1119), TX(53)}; invoke(t167810, NM(1128), SITE(105051), t167811, uint32_t(3)); }); }), TX(13)}; invoke(t167808, NM(1129), SITE(105052), t167809, uint32_t(2)); }); });
(void)({ const Value t167812 = m3_71259; const Value t167814 = get(t167812, NM(7), SITE(105053)); const double t167815 = (num(t167814) - 1.4); set(t167812, NM(7), Value(t167815), SITE(105054)); t167815; });
(void)({ const Value t167816 = S44_71257; ({ const Value t167817[] = {({ const Value t167818 = m3_71259; ({ const Value t167819[] = {Value((({ Value t167820 = get(get(S44_71257, NM(1062), SITE(105055)), NM(7), SITE(105056)); (num(t167820) - (num(get(get(S44_71257, NM(1062), SITE(105057)), NM(85), SITE(105058))) / 2.0)); }) - 1.6)), get(G.Z_2151, NM(450), SITE(105059))}; invoke(t167818, NM(1127), SITE(105060), t167819, uint32_t(2)); }); })}; invoke(t167816, NM(453), SITE(105061), t167817, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167821 = k_71258; ({ const Value t167822[] = {Value((({ Value t167823 = get(get(S44_71257, NM(1062), SITE(105062)), NM(7), SITE(105063)); (num(t167823) - (num(get(get(S44_71257, NM(1062), SITE(105064)), NM(85), SITE(105065))) / 2.0)); }) - 0.5)), get(G.Z_2151, NM(450), SITE(105066)), made(SHAPE(281), {Value(true)})}; invoke(t167821, NM(1127), SITE(105067), t167822, uint32_t(3)); }); })});
(void)({ const double t167824 = 1.0; set(k_71258, NM(370), Value(t167824), SITE(105068)); t167824; });
(void)(co_await Each{({ const Value t167825 = k_71258; ({ const Value t167826[] = {TX(925), Value(2.5)}; invoke(t167825, NM(1131), SITE(105069), t167826, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167827 = k_71258; ({ const Value t167828[] = {TX(1404), Value(3.0)}; invoke(t167827, NM(1131), SITE(105070), t167828, uint32_t(2)); }); })});
Value t_71260 = Value(0.0);
while ((less(t_71260, Value(5.0), 0) && less(get(get(S44_71257, NM(219), SITE(105071)), NM(1153), SITE(105072)), Value(0.5), 0))) {
(void)(t_71260 = ({ Value t167829 = t_71260; add(t167829, (co_await Rest{undefined})); }));
}
if (less(get(get(S44_71257, NM(219), SITE(105073)), NM(1153), SITE(105074)), Value(0.5), 3)) {
{
(void)({ const Value t167830 = S44_71257; ({ const Value t167831[] = {TX(1412), Value((-16.0)), k_71258}; invoke(t167830, NM(1113), SITE(105075), t167831, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167832 = k_71258; ({ const Value t167833[] = {TX(1236), Value(3.0)}; invoke(t167832, NM(1131), SITE(105076), t167833, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t167834 = k_71258; ({ const Value t167835[] = {TX(1413), Value(2.0)}; invoke(t167834, NM(1131), SITE(105077), t167835, uint32_t(2)); }); })});
}
(void)({ const double t167836 = 1.0; set(m3_71259, NM(370), Value(t167836), SITE(105078)); t167836; });
(void)(co_await Each{({ const Value t167837 = m3_71259; ({ const Value t167838[] = {TX(1413), Value(1.6)}; invoke(t167837, NM(1131), SITE(105079), t167838, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167839 = S44_71257; ({ const Value t167840[] = {({ const Value t167841 = k_71258; ({ const Value t167842[] = {Value((-1.0))}; invoke(t167841, NM(143), SITE(105080), t167842, uint32_t(1)); }); }), ({ const Value t167843 = m3_71259; ({ const Value t167844[] = {Value((-1.0))}; invoke(t167843, NM(143), SITE(105081), t167844, uint32_t(1)); }); })}; invoke(t167839, NM(292), SITE(105082), t167840, uint32_t(2)); }); })});
co_return undefined;
}
Value w11411(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11411(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68429
static Sleeper g11420(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71284 = c[0]; 
Value L5_71285 = get(get(S44_71284, NM(219), SITE(105177)), NM(104), SITE(105178)); Value k_71286 = (equal(L5_71285, TX(47)) ? TX(1451) : (equal(L5_71285, TX(493)) ? TX(1327) : (equal(L5_71285, TX(509)) ? TX(1482) : (truthy(({ const Value t167986 = S44_71284; ({ const Value t167987[] = {Value(0.5)}; invoke(t167986, NM(124), SITE(105179), t167987, uint32_t(1)); }); })) ? TX(11929) : TX(11930))))); bool walks2_71287 = equal(k_71286, TX(1482)); Value n3_71288 = ({ const Value t167988 = S44_71284; ({ const Value t167989[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t167988, NM(1128), SITE(105180), t167989, uint32_t(3)); }); }); Value l_71289 = Value(array()); Value c2_71290 = ({ const Value t167990 = S44_71284; ({ const Value t167991[] = {TX(1140), get(S44_71284, NM(7), SITE(105181)), get(S44_71284, NM(493), SITE(105182)), Value(30.0)}; invoke(t167990, NM(1140), SITE(105183), t167991, uint32_t(4)); }); }); Value side8_71291 = ({ const Value t167992 = S44_71284; ({ const Value t167993[] = {Value((-1.0)), Value(1.0)}; invoke(t167992, NM(1128), SITE(105184), t167993, uint32_t(2)); }); });
(void)({ c2_71290; undefined; });
{ double i_71295 = 0.0;
for (; less(Value(i_71295), n3_71288, 0); (i_71295 = (i_71295 + 1.0))) {
(void)({ const Value t167995 = l_71289; ({ const Value t167996[] = {({ const Value t167997 = S44_71284; ({ const Value t167998[] = {k_71286, null, made(SHAPE(1768), {(walks2_71287 ? (less(side8_71291, Value(0.0), 1) ? Value(({ double t167999 = (num(element(get(S44_71284, NM(603), SITE(105185)), 0.0)) - 1.0); (t167999 - (i_71295 * 0.6)); })) : ({ Value t168000 = add(element(get(S44_71284, NM(603), SITE(105186)), 1.0), Value(1.0)); add(t168000, Value((i_71295 * 0.6))); })) : Value(({ Value t168001 = get(S44_71284, NM(7), SITE(105187)); (num(t168001) - (num(side8_71291) * (9.0 + (i_71295 * 1.3)))); }))), ({ Value t168004 = get(S44_71284, NM(493), SITE(105188)); add(t168004, ({ const Value t168002 = S44_71284; ({ const Value t168003[] = {Value((-0.3)), Value(0.3)}; invoke(t168002, NM(126), SITE(105189), t168003, uint32_t(2)); }); })); }), (walks2_71287 ? Value(0.0) : ({ const Value t168005 = S44_71284; ({ const Value t168006[] = {Value(4.0), Value(6.0)}; invoke(t168005, NM(126), SITE(105190), t168006, uint32_t(2)); }); })), (equal(k_71286, TX(11930)) ? ({ const Value t168007 = S44_71284; ({ const Value t168008[] = {Value(1.15), Value(1.3)}; invoke(t168007, NM(126), SITE(105191), t168008, uint32_t(2)); }); }) : Value(1.0)), side8_71291})}; invoke(t167997, NM(1130), SITE(105192), t167998, uint32_t(3)); }); })}; invoke(t167995, NM(2), SITE(105193), t167996, uint32_t(1)); }); });
} }
(void)(co_await Each{({ const Value t168009 = S44_71284; ({ Arr* t168010 = array(1); spread(t168010, ({ const Value t168011 = l_71289; ({ const Value t168012[] = {Value(function(w11421, "", 2, {S44_71284, n3_71288, Value(walks2_71287)}, 2))}; invoke(t168011, NM(16), SITE(105194), t168012, uint32_t(1)); }); })); const Value t168010r = invoke(t168009, NM(292), SITE(105195), t168010->a, uint32_t(t168010->n)); keep(t168010); t168010r; }); })});
Value jobs_71292 = ({ const Value t168013 = l_71289; ({ const Value t168014[] = {Value(function(w11423, "", 1, {S44_71284}, 2))}; invoke(t168013, NM(16), SITE(105196), t168014, uint32_t(1)); }); });
Value q2_71293 = ({ const Value t168015 = jobs_71292; ({ const Value t168016[] = {Value(function(w11425, "", 1, {S44_71284}, 2))}; invoke(t168015, NM(16), SITE(105197), t168016, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168017 = S44_71284; ({ const Value t168018[] = {Value(function(w11426, "", 0, {q2_71293, S44_71284}, 2)), Value(40.0)}; invoke(t168017, NM(1142), SITE(105198), t168018, uint32_t(2)); }); })});
for (Walk t168019(q2_71293); t168019.next();) { Value j_71303 = t168019.now();
(void)({ const bool t168020 = true; set(j_71303, NM(1072), Value(t168020), SITE(105199)); t168020; });
}
Value to2_71294 = ({ const Value t168021 = S44_71284; ({ const Value t168022[] = {Value((-1.0)), Value(1.0)}; invoke(t168021, NM(1128), SITE(105200), t168022, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t168023 = S44_71284; ({ Arr* t168024 = array(1); spread(t168024, ({ const Value t168025 = l_71289; ({ const Value t168026[] = {Value(function(w11428, "", 2, {S44_71284, Value(walks2_71287), to2_71294}, 2))}; invoke(t168025, NM(16), SITE(105201), t168026, uint32_t(1)); }); })); const Value t168024r = invoke(t168023, NM(292), SITE(105202), t168024->a, uint32_t(t168024->n)); keep(t168024); t168024r; }); })});
co_return undefined;
}
Value w11420(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11420(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68677
static Sleeper g11452(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71367 = c[0]; 
Value a2_71368 = ({ const Value t168519 = S44_71367; ({ const Value t168520[] = {({ const Value t168521 = S44_71367; ({ const Value t168522[] = {TX(1119), TX(1342), TX(1363)}; invoke(t168521, NM(1128), SITE(105546), t168522, uint32_t(3)); }); })}; invoke(t168519, NM(1129), SITE(105547), t168520, uint32_t(1)); }); });
(void)({ const Value t168523 = TX(1436); set(a2_71368, NM(84), t168523, SITE(105548)); t168523; });
(void)(co_await Each{({ const Value t168524 = a2_71368; ({ const Value t168525[] = {get(S44_71367, NM(7), SITE(105549)), get(S44_71367, NM(493), SITE(105550)), made(SHAPE(270), {Value(1.0)})}; invoke(t168524, NM(1127), SITE(105551), t168525, uint32_t(3)); }); })});
Value f3_71369 = ({ const Value t168526 = S44_71367; ({ const Value t168527[] = {TX(1566), add(get(S44_71367, NM(7), SITE(105552)), Value(1.0)), get(S44_71367, NM(493), SITE(105553))}; invoke(t168526, NM(411), SITE(105554), t168527, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168528 = a2_71368; ({ const Value t168529[] = {TX(117), Value(4.0), made(SHAPE(272), {Value(1.0)})}; invoke(t168528, NM(1131), SITE(105555), t168529, uint32_t(3)); }); })});
(void)({ const Value t168530 = S44_71367; ({ const Value t168531[] = {TX(1437), Value((-24.0)), a2_71368}; invoke(t168530, NM(1113), SITE(105556), t168531, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168532 = a2_71368; ({ const Value t168533[] = {TX(1209), Value(3.0)}; invoke(t168532, NM(1131), SITE(105557), t168533, uint32_t(2)); }); })});
if (truthy(({ const Value t168534 = S44_71367; ({ const Value t168535[] = {Value(0.4)}; invoke(t168534, NM(124), SITE(105558), t168535, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t168536 = a2_71368; ({ const Value t168537[] = {TX(1235), Value(5.0), made(SHAPE(272), {Value(1.0)})}; invoke(t168536, NM(1131), SITE(105559), t168537, uint32_t(3)); }); })});
}
(void)({ const Value t168538 = TX(1436); set(a2_71368, NM(84), t168538, SITE(105560)); t168538; });
(void)(co_await Each{({ const Value t168539 = a2_71368; invoke(t168539, NM(143), SITE(105561), nullptr, uint32_t(0)); })});
(void)({ const bool t168540 = true; set(f3_71369, NM(1135), Value(t168540), SITE(105562)); t168540; });
co_return undefined;
}
Value w11452(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11452(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69773
Value w11497(const Call& c) { (void)c;   const Value k_71547 = c.fn->held_()[0];  Value n3_71548 = c[0]; 
double v_71549 = (std::sin(({ double t169173 = (num(n3_71548) * 91.7); (t169173 + (num(k_71547) * 1000.0)); })) * 43758.5453);
return Value((v_71549 - std::floor(v_71549)));
}
// covered 70643
Value w11649(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72063 = c[0]; Value a2_72064 = c[1]; Value x_72065 = c[2]; Value y_72066 = c[3]; Value m3_72067 = c[4]; Value t_72068 = c[5]; Value line10_72069 = c[6]; 
Value P15_72070 = ({ const Value t170542[] = {K2_72063, a2_72064, x_72065, y_72066, m3_72067, line10_72069}; call(G.pen2_2212, undefined, t170542, uint32_t(6)); }); double u_72071 = (truthy(get(a2_72064, NM(66), SITE(107321))) ? 0.75 : 0.22);
(void)({ const Value t170543 = P15_72070; ({ const Value t170544[] = {Value(0.05), Value(0.3), Value(0.9), Value(0.34), glue({TX(11979), ({ const Value t170545 = Value((u_72071 * 0.3)); ({ const Value t170546[] = {Value(3.0)}; invoke(t170545, NM(437), SITE(107322), t170546, uint32_t(1)); }); }), TX(22)})}; invoke(t170543, NM(564), SITE(107323), t170544, uint32_t(5)); }); });
(void)({ const Value t170547 = P15_72070; ({ const Value t170548[] = {listed({listed({Value((-0.72)), Value(0.0)}), listed({Value((-0.66)), Value(0.34)}), listed({Value((-0.3)), Value(0.52)}), listed({Value(0.1), Value(0.66)}), listed({Value(0.5), Value(0.4)}), listed({Value(0.7), Value(0.26)}), listed({Value(0.74), Value(0.0)})}), ({ const Value t170549[] = {TX(11980)}; call(t_72068, undefined, t170549, uint32_t(1)); })}; invoke(t170547, NM(581), SITE(107324), t170548, uint32_t(2)); }); });
(void)({ const Value t170550 = P15_72070; ({ const Value t170551[] = {listed({listed({Value((-0.5)), Value(0.4)}), listed({Value((-0.42)), Value(0.0)})}), ({ const Value t170552[] = {TX(11981)}; call(t_72068, undefined, t170552, uint32_t(1)); }), Value(0.02)}; invoke(t170550, NM(49), SITE(107325), t170551, uint32_t(3)); }); });
(void)({ const Value t170553 = P15_72070; ({ const Value t170554[] = {listed({listed({Value(0.24), Value(0.56)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t170555[] = {TX(11981)}; call(t_72068, undefined, t170555, uint32_t(1)); }), Value(0.02)}; invoke(t170553, NM(49), SITE(107326), t170554, uint32_t(3)); }); });
(void)({ const Value t170556 = P15_72070; ({ const Value t170557[] = {listed({listed({Value((-0.72)), Value(0.03)}), listed({Value(0.74), Value(0.03)})}), glue({TX(11982), ({ const Value t170558 = Value(u_72071); ({ const Value t170559[] = {Value(2.0)}; invoke(t170558, NM(437), SITE(107327), t170559, uint32_t(1)); }); }), TX(22)}), Value(0.035)}; invoke(t170556, NM(49), SITE(107328), t170557, uint32_t(3)); }); });
return undefined;
}
// basin 70739
Value w11671(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72245 = c[0]; Value a2_72246 = c[1]; Value x_72247 = c[2]; Value y_72248 = c[3]; Value m3_72249 = c[4]; Value t_72250 = c[5]; Value line10_72251 = c[6]; 
return ({ const Value t170729 = ({ const Value t170728[] = {K2_72245, a2_72246, x_72247, y_72248, m3_72249, line10_72251}; call(G.pen2_2212, undefined, t170728, uint32_t(6)); }); ({ const Value t170730[] = {listed({listed({Value((-0.3)), Value(0.16)}), listed({Value(0.3), Value(0.16)}), listed({Value(0.25), Value(0.0)}), listed({Value((-0.25)), Value(0.0)})}), ({ const Value t170731[] = {TX(1693)}; call(t_72250, undefined, t170731, uint32_t(1)); })}; invoke(t170729, NM(581), SITE(107397), t170730, uint32_t(2)); }); });
}
// herds 72321
Value w11755(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_72800 = c[0]; Value b_72801 = c[1]; 
Value l_72802 = Value(array());
for (Walk t172092(({ const Value t172093 = get(self, NM(1015), SITE(108419)); invoke(t172093, NM(1411), SITE(108420), nullptr, uint32_t(0)); })); t172092.next();) { Value g_72803 = t172092.now();
if (truthy(({ const Value t172098 = ({ const Value t172096 = ({ const Value t172094 = get(g_72803, NM(491), SITE(108421)); truthy(t172094) ? t172094 : get(g_72803, NM(1719), SITE(108422)); }); !truthy(t172096) ? t172096 : Value(less(({ Value t172095 = get(g_72803, NM(103), SITE(108423)); add(t172095, get(g_72803, NM(295), SITE(108424))); }), a2_72800, 1)); }); !truthy(t172098) ? t172098 : Value(less(Value(({ Value t172097 = get(g_72803, NM(103), SITE(108425)); (num(t172097) - num(get(g_72803, NM(295), SITE(108426)))); })), b_72801, 0)); }))) {
(void)({ const Value t172099 = l_72802; ({ const Value t172100[] = {made(SHAPE(1820), {get(g_72803, NM(103), SITE(108427)), get(g_72803, NM(295), SITE(108428)), get(g_72803, NM(491), SITE(108429)), get(g_72803, NM(1719), SITE(108430)), Value(true)})}; invoke(t172099, NM(2), SITE(108431), t172100, uint32_t(1)); }); });
}
}
return l_72802;
}
// herdsman 72367
Value w11761(const Call& c) { (void)c;     Value m3_72819 = c[0]; Value K2_72820 = c[1]; 
return ({ Obj* t172134 = object(6); copyInto(t172134, ({ const Value t172135 = K2_72820; ({ const Value t172136[] = {get(m3_72819, NM(256), SITE(108487))}; invoke(t172135, NM(631), SITE(108488), t172136, uint32_t(1)); }); })); t172134->put(NM(84), TX(1389)); t172134->put(NM(297), Value(2.0)); t172134->put(NM(469), TX(2172)); t172134->put(NM(370), Value(1.0)); t172134->put(NM(496), (truthy(get(m3_72819, NM(220), SITE(108490))) ? Value(((num(get(m3_72819, NM(302), SITE(108489))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); Value{t172134}; });
}
// drainer 72588
Value w11797(const Call& c) { Globals& G = *now_; (void)c;      
return G.drainer_2463;
}
// skin2 72839
Value w11848(const Call& c) { Globals& G = *now_; (void)c;     const Value t172178 = c[0]; needObject(t172178); Value S44_72883 = get(t172178, NM(846), SITE(108494)); Value Z7_72884 = get(t172178, NM(867), SITE(108495)); Value C7_72885 = get(t172178, NM(794), SITE(108496)); Value seed2_72886 = c[1]; Value ph_72887 = c[2]; const Value t172179 = c[3]; needObject(t172179); Value t172180 = get(t172179, NM(191), SITE(108497)); if (t172180.undef()) t172180 = Value(0.06); Value foot8_72888 = t172180; Value t172181 = get(t172179, NM(1398), SITE(108498)); if (t172181.undef()) t172181 = Value(1.0); Value crisp_72889 = t172181; Value t172182 = get(t172179, NM(2324), SITE(108499)); if (t172182.undef()) t172182 = Value(0.0); Value torn_72890 = t172182; Value t172183 = get(t172179, NM(65), SITE(108500)); if (t172183.undef()) t172183 = Value(0.5); Value dark5_72891 = t172183; Value t172184 = get(t172179, NM(227), SITE(108501)); if (t172184.undef()) t172184 = Value(0.5); Value high4_72892 = t172184; Value t172185 = get(t172179, NM(481), SITE(108502)); if (t172185.undef()) t172185 = Value(0.024); Value base11_72893 = t172185; Value t172186 = get(t172179, NM(755), SITE(108503)); if (t172186.undef()) t172186 = Value(0.0); Value hazy2_72894 = t172186; Value t172187 = get(t172179, NM(589), SITE(108504)); if (t172187.undef()) t172187 = Value(0.0); Value airy2_72895 = t172187; 
Value ox_72896 = ({ const Value t172188[] = {seed2_72886, Value(1.0)}; call(G.hash_268, undefined, t172188, uint32_t(2)); }); Value oy_72897 = ({ Value t172190 = ({ const Value t172189[] = {seed2_72886, Value(2.0)}; call(G.hash_268, undefined, t172189, uint32_t(2)); }); add(t172190, Value((num(ph_72887) * 0.012))); });
return Value(function(w11849, "", 3, {S44_72883, ox_72896, oy_72897, foot8_72888, torn_72890, crisp_72889, base11_72893, hazy2_72894, airy2_72895, Z7_72884, dark5_72891, high4_72892, C7_72885}, 2));
}
// wipe2 73413
Value w11903(const Call& c) { Globals& G = *now_; (void)c;     Value q2_73474 = c[0]; 
(void)(G.held2_2286 = Value(({ Value t173009 = G.held2_2286; (num(t173009) - num(({ const Value t173008[] = {q2_73474}; call(G.size_2288, undefined, t173008, uint32_t(1)); }))); })));
(void)({ Value t173012 = get(q2_73474, NM(907), SITE(108536)); ({ const double t173011 = ({ const double t173010 = 0.0; set(get(q2_73474, NM(907), SITE(108534)), NM(42), Value(t173010), SITE(108535)); t173010; }); set(t173012, NM(29), Value(t173011), SITE(108537)); t173011; }); });
return undefined;
}
// function 75342
Value w11990(const Call& c) { (void)c;   const double x_73917 = num(c.fn->held_()[0]); const Value wide4_73919 = c.fn->held_()[1];  Value q3_73924 = c[0]; 
return Value(({ double t174632 = std::fabs((num(get(q3_73924, NM(7), SITE(110149))) - x_73917)); less(Value(t174632), add(get(q3_73924, NM(4), SITE(110150)), wide4_73919), 0); }));
}
// wide4 77238
double f12142(Value z_75011, Value box11_74996, double E2_75002, Value f3_74997) { 
return ((({ Value t177361 = get(box11_74996, NM(4), SITE(112442)); (num(t177361) * num(add(z_75011, Value(E2_75002)))); }) / num(f3_74997)) + 6.0);
}
// e 77620
Value w12171(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75377 = c[0]; Value b_75378 = c[1]; Value r4_75379 = c[2]; Value q2_75380 = c[3]; Value f3_75381 = c[4]; Value t177908 = c[5]; if (t177908.undef()) t177908 = Value(1.0); Value s2_75382 = t177908; Value lw_75383 = c[6]; 
Value x_75384 = get(self, NM(7), SITE(112836));
(void)({ const Value t177909 = x_75384; invoke(t177909, NM(119), SITE(112837), nullptr, uint32_t(0)); });
(void)({ const Value t177910 = x_75384; ({ const Value t177911[] = {a2_75377, b_75378, r4_75379, q2_75380, Value(0.0), Value(0.0), Value(G.TAU29_2397)}; invoke(t177910, NM(324), SITE(112838), t177911, uint32_t(7)); }); });
if (truthy(f3_75381)) {
{
(void)({ const Value t177912 = f3_75381; set(x_75384, NM(27), t177912, SITE(112839)); t177912; });
(void)({ const Value t177913 = x_75384; invoke(t177913, NM(204), SITE(112840), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t177914 = self; ({ const Value t177915[] = {s2_75382, lw_75383}; invoke(t177914, NM(190), SITE(112841), t177915, uint32_t(2)); }); });
return undefined;
}
// function 78187
Value w12229(const Call& c) { (void)c;   const Value p_75606 = c.fn->held_()[0]; const Value w_75609 = c.fn->held_()[1];  const Value t178607 = listOf(c[0]); Value t_75612 = element(t178607, 0.0); Value y_75613 = element(t178607, 1.0); Value z_75614 = element(t178607, 2.0); Value c2_75615 = element(t178607, 3.0); 
return ({ const Value t178608 = p_75606; ({ const Value t178609[] = {t_75612, Value((num(w_75609) / 2.0)), y_75613, z_75614, ({ const Value t178610 = c2_75615; truthy(t178610) ? t178610 : TX(12178); })}; invoke(t178608, NM(174), SITE(113227), t178609, uint32_t(5)); }); });
}
// function 78876
Value w12332(const Call& c) { (void)c;     Value p_75922 = c[0]; 
return Value(less(element(p_75922, 1.0), Value(0.55), 1));
}
// poplar 81659
Value w12485(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76837 = c[0]; 
Value l_76838 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.02)), Value(0.1)})});
{ double i_76839 = 0.0;
for (; (i_76839 <= 6.0); (i_76839 = (i_76839 + 1.0))) {
(void)({ const Value t181089 = l_76838; ({ const Value t181090[] = {listed({Value(({ double t181092 = (-(0.085 + (0.03 * num(({ const Value t181091[] = {s2_76837, Value(i_76839)}; call(G.hash_268, undefined, t181091, uint32_t(2)); }))))); (t181092 * std::sin((M_PI * (0.12 + ((0.88 * i_76839) / 6.0))))); })), Value((0.1 + ((0.9 * i_76839) / 6.0)))})}; invoke(t181089, NM(2), SITE(114776), t181090, uint32_t(1)); }); });
} }
{ double i_76840 = 5.0;
for (; (i_76840 >= 0.0); (i_76840 = (i_76840 - 1.0))) {
(void)({ const Value t181094 = l_76838; ({ const Value t181095[] = {listed({Value(({ double t181097 = (0.085 + (0.03 * num(({ const Value t181096[] = {s2_76837, Value(i_76840), Value(1.0)}; call(G.hash_268, undefined, t181096, uint32_t(3)); })))); (t181097 * std::sin((M_PI * (0.12 + ((0.88 * i_76840) / 6.0))))); })), Value((0.1 + ((0.9 * i_76840) / 6.0)))})}; invoke(t181094, NM(2), SITE(114777), t181095, uint32_t(1)); }); });
} }
(void)({ const Value t181098 = l_76838; ({ const Value t181099[] = {listed({Value(0.015), Value(0.0)})}; invoke(t181098, NM(2), SITE(114778), t181099, uint32_t(1)); }); });
(void)({ const Value t181100 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((-0.015)), Value(0.115)}), listed({Value(0.015), Value(0.115)}), listed({Value(0.015), Value(0.0)})}); set(l_76838, NM(52), t181100, SITE(114779)); t181100; });
return l_76838;
}
// arm3 81720
Value f12494(double x_76891, double y_76892, double a2_76893, double len3_76894, double deep4_76895, Value l_76887, Value wide4_76886, Value s2_76885, Box* n3_76888) { Globals& G = *now_; 
double x12_76896 = (x_76891 + (std::sin(a2_76893) * len3_76894)); double y12_76897 = (y_76892 + (std::cos(a2_76893) * len3_76894));
(void)({ const Value t181149 = l_76887; ({ const Value t181150[] = {listed({Value(x_76891), Value(y_76892), Value(x12_76896), Value(y12_76897), Value(deep4_76895)})}; invoke(t181149, NM(2), SITE(114798), t181150, uint32_t(1)); }); });
if (!truthy(deep4_76895)) {
return undefined;
}
double k_76898 = ((deep4_76895 > 2.0) ? 3.0 : 2.0);
{ double i_76899 = 0.0;
for (; (i_76899 < k_76898); (i_76899 = (i_76899 + 1.0))) {
(void)({ double t181157 = ({ double t181155 = ((a2_76893 * 0.8) + ({ double t181153 = ((i_76899 - ((k_76898 - 1.0) / 2.0)) * num(wide4_76886)); (t181153 * (1.1 + (0.5 * num(({ const Value t181152[] = {s2_76885, (n3_76888->v = Value((num(n3_76888->v) + 1.0)))}; call(G.hash_268, undefined, t181152, uint32_t(2)); }))))); })); (t181155 + ((num(({ const Value t181154[] = {s2_76885, (n3_76888->v = Value((num(n3_76888->v) + 1.0)))}; call(G.hash_268, undefined, t181154, uint32_t(2)); })) - 0.5) * 0.2)); }); f12494(x12_76896, y12_76897, t181157, (len3_76894 * (0.62 + (0.2 * num(({ const Value t181156[] = {s2_76885, (n3_76888->v = Value((num(n3_76888->v) + 1.0)))}; call(G.hash_268, undefined, t181156, uint32_t(2)); }))))), (deep4_76895 - 1.0), l_76887, wide4_76886, s2_76885, n3_76888); });
} }
return undefined;
}
// r 86974
Value w12541(const Call& c) { (void)c;   const Value T6_77170 = c.fn->held_()[0]; const Value e_77171 = c.fn->held_()[1];  Value n3_77173 = c[0]; 
return (equal(n3_77173, Value(3.0)) ? ({ Value t181797 = ({ const Value t181795 = T6_77170; ({ const Value t181796[] = {Value(3.0)}; invoke(t181795, NM(61), SITE(115141), t181796, uint32_t(1)); }); }); add(t181797, Value((num(e_77171) * 0.5))); }) : ({ const Value t181798 = T6_77170; ({ const Value t181799[] = {n3_77173}; invoke(t181798, NM(61), SITE(115142), t181799, uint32_t(1)); }); }));
}
// engadin 88284
Value w12683(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77999 = c[0]; Value x_78000 = c[1]; Value y_78001 = c[2]; Value m3_78002 = c[3]; Value o_78003 = c[4]; 
Value r4_78004 = Value(function(w12684, "r4", 1, {o_78003}, 2)); Value P15_78005 = f477(K2_77999, made(SHAPE(88), {x_78000, y_78001, m3_78002, ({ const Value t183936[] = {K2_77999}; call(G.near_1192, undefined, t183936, uint32_t(1)); }), get(K2_77999, NM(190), SITE(116466)), r4_78004}), undefined); Value w_78006 = get(o_78003, NM(4), SITE(116467)); double H7_78007 = (8.6 + (2.4 * num(f12684(Value(1.0), o_78003)))); Value wall6_78008 = ({ Value t183937 = listed({listed({Value(232.0), Value(226.0), Value(212.0)}), listed({Value(228.0), Value(208.0), Value(172.0)}), listed({Value(216.0), Value(192.0), Value(170.0)}), listed({Value(224.0), Value(214.0), Value(196.0)})}); element(t183937, double(i32((num(f12684(Value(2.0), o_78003)) * 4.0)) | i32(0.0))); }); Value dark5_78009 = ({ const Value t183938 = wall6_78008; ({ const Value t183939[] = {Value(function(w12685, "", 1, {}, 2))}; invoke(t183938, NM(16), SITE(116468), t183939, uint32_t(1)); }); }); double rise_78010 = (num(w_78006) * 0.2);
(void)({ const Value t183940 = P15_78005; ({ const Value t183941[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H7_78007)}), listed({Value((num(w_78006) / 2.0)), Value((H7_78007 + rise_78010))}), listed({w_78006, Value(H7_78007)}), listed({w_78006, Value((-0.3))})}), wall6_78008}; invoke(t183940, NM(562), SITE(116469), t183941, uint32_t(2)); }); });
if (less(m3_78002, Value(3.0), 1)) {
{
Value l_78016 = Value(array());
for (Walk t183942(listed({Value(0.35), Value((num(w_78006) - 1.25))})); t183942.next();) { Value a3_78017 = t183942.now();
{ double e_78018 = 0.0;
for (; (e_78018 < ((H7_78007 / 0.9) - 1.0)); (e_78018 = (e_78018 + 1.0))) {
{
(void)({ const Value t183944 = l_78016; ({ const Value t183945[] = {listed({listed({a3_78017, Value((0.3 + (e_78018 * 0.9)))}), listed({add(a3_78017, Value(0.9)), Value((0.3 + (e_78018 * 0.9)))}), listed({add(a3_78017, Value(0.9)), Value((1.2 + (e_78018 * 0.9)))}), listed({a3_78017, Value((1.2 + (e_78018 * 0.9)))}), listed({a3_78017, Value((0.3 + (e_78018 * 0.9)))})}), listed({listed({a3_78017, Value((0.3 + (e_78018 * 0.9)))}), listed({add(a3_78017, Value(0.9)), Value((1.2 + (e_78018 * 0.9)))})})}; invoke(t183944, NM(2), SITE(116470), t183945, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t183946 = P15_78005; ({ const Value t183947[] = {l_78016, dark5_78009, Value(0.8)}; invoke(t183946, NM(210), SITE(116471), t183947, uint32_t(3)); }); });
(void)({ const Value t183948 = P15_78005; ({ const Value t183949[] = {listed({({ const Value t183950 = global(NM(122), SITE(116472)); ({ const Value t183951[] = {made(SHAPE(6), {Value(41.0)}), Value(function(w12686, "", 2, {w_78006, Value(H7_78007)}, 2))}; invoke(t183950, NM(123), SITE(116473), t183951, uint32_t(2)); }); })}), dark5_78009, Value(0.9)}; invoke(t183948, NM(210), SITE(116474), t183949, uint32_t(3)); }); });
(void)({ const Value t183952 = P15_78005; ({ const Value t183953[] = {Value((num(w_78006) / 2.0)), Value((H7_78007 + (rise_78010 * 0.3))), Value(0.75), null}; invoke(t183952, NM(349), SITE(116475), t183953, uint32_t(4)); }); });
(void)({ const Value t183954 = P15_78005; ({ const Value t183955[] = {({ const Value t183956 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t183957[] = {Value(function(w12687, "", 1, {w_78006, Value(H7_78007), Value(rise_78010)}, 2))}; invoke(t183956, NM(16), SITE(116476), t183957, uint32_t(1)); }); }), dark5_78009, Value(0.8)}; invoke(t183954, NM(210), SITE(116477), t183955, uint32_t(3)); }); });
}
}
double nx_78011 = Jmax(3.0, Jround((num(w_78006) / 3.2))); double d_78012 = ((num(w_78006) - 3.0) / nx_78011);
{ double f3_78022 = 0.0;
for (; (f3_78022 < 3.0); (f3_78022 = (f3_78022 + 1.0))) {
{ double e_78023 = 0.0;
for (; (e_78023 < nx_78011); (e_78023 = (e_78023 + 1.0))) {
{
if (truthy(({ const bool t183962 = !truthy(f3_78022); !t183962 ? Value(t183962) : ({ const bool t183961 = (e_78023 == 1.0); t183961 ? Value(t183961) : ({ const bool t183960 = (e_78023 == (nx_78011 - 1.0)); !t183960 ? Value(t183960) : get(o_78003, NM(636), SITE(116478)); }); }); }))) {
continue;
}
double a3_78024 = (1.5 + (d_78012 * (e_78023 + 0.5))); double b_78025 = (1.1 + (f3_78022 * 2.75));
(void)({ const Value t183963 = P15_78005; ({ const Value t183964[] = {listed({listed({Value((a3_78024 - 0.85)), Value((b_78025 - 0.3))}), listed({Value((a3_78024 - 0.85)), Value((b_78025 + 1.35))}), listed({Value((a3_78024 + 0.85)), Value((b_78025 + 1.35))}), listed({Value((a3_78024 + 0.85)), Value((b_78025 - 0.3))})}), listed({Value(240.0), Value(236.0), Value(226.0)}), Value(less(m3_78002, Value(3.0), 1))}; invoke(t183963, NM(562), SITE(116479), t183964, uint32_t(3)); }); });
(void)({ const Value t183965 = P15_78005; ({ const Value t183966[] = {listed({listed({Value((a3_78024 - 0.85)), Value((b_78025 - 0.3))}), listed({Value((a3_78024 - 0.48)), Value(b_78025)}), listed({Value((a3_78024 - 0.48)), Value((b_78025 + 1.05))}), listed({Value((a3_78024 - 0.85)), Value((b_78025 + 1.35))})}), dark5_78009, Value(false)}; invoke(t183965, NM(562), SITE(116480), t183966, uint32_t(3)); }); });
(void)({ const Value t183967 = P15_78005; ({ const Value t183968[] = {Value((a3_78024 - 0.48)), Value(b_78025), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.96), Value(1.05), ({ Value t183970 = ({ Value t183969 = get(o_78003, NM(492), SITE(116481)); add(t183969, Value((f3_78022 * 9.0))); }); add(t183970, Value(e_78023)); })}; invoke(t183967, NM(569), SITE(116482), t183968, uint32_t(9)); }); });
if (truthy(({ const Value t183974 = ({ const Value t183972 = ({ const double t183971 = f3_78022; !truthy(t183971) ? Value(t183971) : Value(less(get(K2_77999, NM(613), SITE(116483)), Value(0.3), 0)); }); !truthy(t183972) ? t183972 : Value(less(get(get(K2_77999, NM(207), SITE(116484)), NM(576), SITE(116485)), Value(0.1), 1)); }); !truthy(t183974) ? t183974 : Value(less(f12684(Value(({ double t183973 = (20.0 + e_78023); (t183973 + (f3_78022 * 9.0)); })), o_78003), Value(0.5), 0)); }))) {
(void)({ const Value t183975 = P15_78005; ({ const Value t183976[] = {Value((a3_78024 - 0.6)), Value((b_78025 - 0.3)), Value(1.2), Value(0.28), listed({Value(196.0), Value(58.0), Value(60.0)}), Value(false)}; invoke(t183975, NM(476), SITE(116486), t183976, uint32_t(6)); }); });
}
}
} }
} }
double a2_78013 = (1.5 + (d_78012 * 1.5));
(void)({ const Value t183977 = P15_78005; ({ const Value t183978[] = {listed({listed({Value((a2_78013 - 1.3)), Value(0.0)}), listed({Value((a2_78013 - 1.3)), Value(2.1)}), listed({Value((a2_78013 - 0.8)), Value(2.9)}), listed({Value(a2_78013), Value(3.2)}), listed({Value((a2_78013 + 0.8)), Value(2.9)}), listed({Value((a2_78013 + 1.3)), Value(2.1)}), listed({Value((a2_78013 + 1.3)), Value(0.0)})}), listed({Value(112.0), Value(80.0), Value(56.0)})}; invoke(t183977, NM(562), SITE(116487), t183978, uint32_t(2)); }); });
(void)({ const Value t183979 = P15_78005; ({ const Value t183980[] = {listed({listed({listed({Value(a2_78013), Value(0.0)}), listed({Value(a2_78013), Value(3.2)})})}), get(P15_78005, NM(190), SITE(116488)), Value(0.9)}; invoke(t183979, NM(210), SITE(116489), t183980, uint32_t(3)); }); });
(void)({ const Value t183981 = P15_78005; ({ const Value t183982[] = {listed({listed({Value((-1.0)), Value((H7_78007 - (1.0 * 0.4)))}), listed({Value((num(w_78006) / 2.0)), Value(((H7_78007 + rise_78010) + 0.1))}), listed({add(w_78006, Value(1.0)), Value((H7_78007 - 0.4))}), listed({add(w_78006, Value(1.0)), Value(H7_78007)}), listed({Value((num(w_78006) / 2.0)), Value(((H7_78007 + rise_78010) + 0.6))}), listed({Value((-1.0)), Value(H7_78007)})}), ({ const Value t183983 = P15_78005; ({ const Value t183984[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t183983, NM(565), SITE(116490), t183984, uint32_t(1)); }); })}; invoke(t183981, NM(562), SITE(116491), t183982, uint32_t(2)); }); });
if (less(f12684(Value(5.0), o_78003), Value(0.7), 0)) {
(void)({ const Value t183985 = P15_78005; ({ const Value t183986[] = {Value((num(w_78006) * 0.68)), Value((H7_78007 + (rise_78010 * 0.4))), Value(0.8), Value(2.0), listed({Value(214.0), Value(206.0), Value(190.0)})}; invoke(t183985, NM(476), SITE(116492), t183986, uint32_t(5)); }); });
}
if (truthy(get(o_78003, NM(636), SITE(116493)))) {
(void)({ const Value t183987[] = {K2_77999, P15_78005, ({ Value t183988 = get(get(G.DIALECT_1412, NM(1526), SITE(116494)), NM(3273), SITE(116495)); element(t183988, Jmod((Jmod(num(get(o_78003, NM(653), SITE(116496))), 7.0) + 7.0), 7.0)); }), w_78006, Value(3.5), listed({Value(96.0), Value(72.0), Value(54.0)})}; call(G.sign2_2765, undefined, t183987, uint32_t(6)); });
}
return undefined;
}
// function 88654
Value w12719(const Call& c) { (void)c;     Value e_78094 = c[0]; 
return Value(less(get(e_78094, NM(613), SITE(116588)), Value(0.5), 1));
}
// function 89345
Value w12789(const Call& c) { Globals& G = *now_; (void)c;     Value e_78424 = c[0]; 
return ({ const Value t184762 = ({ const Value t184761[] = {e_78424}; call(G.day3_2802, undefined, t184761, uint32_t(1)); }); !truthy(t184762) ? t184762 : Value(less(get(get(e_78424, NM(501), SITE(116996)), NM(42), SITE(116997)), Value(1300.0), 1)); });
}
// area 89606
Value w12817(const Call& c) { (void)c;   const Value c2_78503 = c.fn->held_()[0]; const Value X_78504 = c.fn->held_()[1]; const Value Y_78505 = c.fn->held_()[2]; const Value ink2_78501 = c.fn->held_()[3]; const Value x_78498 = c.fn->held_()[4]; const Value m3_78500 = c.fn->held_()[5]; const Value dir_78502 = c.fn->held_()[6]; const Value y_78499 = c.fn->held_()[7];  Value l_78508 = c[0]; Value f3_78509 = c[1]; Value t184987 = c[2]; if (t184987.undef()) t184987 = Value(true); Value s2_78510 = t184987; 
(void)({ const Value t184988 = c2_78503; invoke(t184988, NM(119), SITE(117138), nullptr, uint32_t(0)); });
{ double i_78511 = 0.0;
for (; ({ double t184990 = i_78511; less(Value(t184990), lengthOf(l_78508, SITE(117139)), 0); }); (i_78511 = (i_78511 + 1.0))) {
(void)({ const Value t184991 = c2_78503; const Value t184992 = element(t184991, (truthy(i_78511) ? TX(257) : TX(258))); ({ const Value t184993[] = {f12815(element(element(l_78508, i_78511), 0.0), x_78498, m3_78500, dir_78502), Value(f12816(element(element(l_78508, i_78511), 1.0), y_78499, m3_78500))}; call(t184992, t184991, t184993, uint32_t(2)); }); });
} }
(void)({ const Value t184994 = c2_78503; invoke(t184994, NM(277), SITE(117140), nullptr, uint32_t(0)); });
(void)({ const Value t184995 = f3_78509; set(c2_78503, NM(27), t184995, SITE(117141)); t184995; });
(void)({ const Value t184996 = c2_78503; invoke(t184996, NM(204), SITE(117142), nullptr, uint32_t(0)); });
if (truthy(s2_78510)) {
{
(void)({ const Value t184997 = ink2_78501; set(c2_78503, NM(289), t184997, SITE(117143)); t184997; });
(void)({ const Value t184998 = c2_78503; invoke(t184998, NM(291), SITE(117144), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// cottonwood 89827
Value w12855(const Call& c) { (void)c;     Value q2_78705 = c[0]; Value h4_78706 = c[1]; Value S44_78707 = c[2]; 
return get(S44_78707, NM(15), SITE(117255));
}
// roadrunner 90926
Value w12932(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79175 = c[0]; Value q2_79176 = c[1]; Value T6_79177 = c[2]; 
double span7_79178 = 60.0; double u_79179 = Jmod(num(({ double t186902 = (num(get(K2_79175, NM(502), SITE(118286))) * 0.08); add(Value(t186902), ({ const Value t186900 = T6_79177; ({ const Value t186901[] = {Value(1.0)}; invoke(t186900, NM(61), SITE(118287), t186901, uint32_t(1)); }); })); })), 2.0); double a2_79180 = ((u_79179 < 1.0) ? u_79179 : (2.0 - u_79179)); double s2_79181 = ({ double t186905 = (num(({ const Value t186903[] = {Value(a2_79180), Value(0.1), Value(0.38)}; call(G.ease_267, undefined, t186903, uint32_t(3)); })) * 0.5); (t186905 + (num(({ const Value t186904[] = {Value(a2_79180), Value(0.6), Value(0.9)}; call(G.ease_267, undefined, t186904, uint32_t(3)); })) * 0.5)); }); bool run9_79182 = (((a2_79180 > 0.1) && (a2_79180 < 0.38)) || ((a2_79180 > 0.6) && (a2_79180 < 0.9))); double dir_79183 = ((u_79179 < 1.0) ? 1.0 : (-1.0)); Value X_79184 = add(get(q2_79176, NM(103), SITE(118288)), Value(((s2_79181 - 0.5) * span7_79178)));
(void)({ const Value t186906 = K2_79175; ({ const Value t186907[] = {TX(1224), X_79184, get(q2_79176, NM(493), SITE(118289)), made(SHAPE(481), {Value(dir_79183), (run9_79182 ? Value((((s2_79181 * span7_79178) / 0.22) * M_PI)) : ({ 0.0; undefined; })), TX(12571), Value(0.0)})}; invoke(t186906, NM(1152), SITE(118290), t186907, uint32_t(4)); }); });
if ((run9_79182 && less(get(get(K2_79175, NM(501), SITE(118291)), NM(754), SITE(118292)), Value(0.2), 0))) {
(void)({ const Value t186908 = K2_79175; ({ const Value t186909[] = {Value((num(X_79184) - (dir_79183 * 0.4))), get(get(K2_79175, NM(500), SITE(118293)), NM(42), SITE(118294)), get(q2_79176, NM(493), SITE(118295)), Value(dir_79183), Value(5.0), Value(6.0), Value(0.5), Value(0.3), Value(8.6)}; invoke(t186908, NM(899), SITE(118296), t186909, uint32_t(9)); }); });
}
return undefined;
}
// patrol 91061
Value w12952(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79286 = c[0]; Value q2_79287 = c[1]; Value T6_79288 = c[2]; 
Value fast_79289 = ({ const Value t187234 = ({ const Value t187232 = get(get(K2_79286, NM(501), SITE(118512)), NM(733), SITE(118513)); !truthy(t187232) ? t187232 : Value(({ double t187231 = (num(get(K2_79286, NM(296), SITE(118514))) * 3.6); (t187231 > (num(get(get(K2_79286, NM(501), SITE(118515)), NM(733), SITE(118516))) * 1.12)); })); }); !truthy(t187234) ? t187234 : Value((std::fabs(({ Value t187233 = get(K2_79286, NM(103), SITE(118517)); (num(t187233) - num(get(q2_79287, NM(103), SITE(118518)))); })) < 130.0)); });
(void)({ const Value t187235 = K2_79286; ({ const Value t187236[] = {made(SHAPE(1933), {(truthy(get(G.CARS_1592, NM(2874), SITE(118519))) ? TX(12593) : TX(755)), get(q2_79287, NM(103), SITE(118520)), Value(1.0), Value(0.0), Value(4.7), TX(717), TX(715), TX(741), Value(true), Value(0.0), fast_79289, Value(1.0)}), get(q2_79287, NM(493), SITE(118521)), get(get(K2_79286, NM(500), SITE(118522)), NM(42), SITE(118523))}; invoke(t187235, NM(1596), SITE(118524), t187236, uint32_t(3)); }); });
const Value t187237 = K2_79286; needObject(t187237); Value c2_79290 = get(t187237, NM(186), SITE(118525)); Value P15_79291 = ({ const Value t187238[] = {K2_79286, q2_79287, T6_79288}; call(G.straight2_2864, undefined, t187238, uint32_t(3)); });
if (!truthy(get(G.CARS_1592, NM(2874), SITE(118526)))) {
(void)({ const Value t187239 = P15_79291; ({ const Value t187240[] = {Value((-0.75)), Value(0.5), Value(0.95), Value(0.5), ({ const Value t187241 = T6_79288; ({ const Value t187242[] = {listed({Value(222.0), Value(224.0), Value(222.0)})}; invoke(t187241, NM(204), SITE(118527), t187242, uint32_t(1)); }); }), Value(false)}; invoke(t187239, NM(476), SITE(118528), t187240, uint32_t(6)); }); });
}
if (truthy(fast_79289)) {
(void)({ const Value t187243[] = {K2_79286, ({ const Value t187244 = P15_79291; ({ const Value t187245[] = {Value((-0.4))}; invoke(t187244, NM(477), SITE(118529), t187245, uint32_t(1)); }); }), ({ const Value t187246 = P15_79291; ({ const Value t187247[] = {Value(1.5)}; invoke(t187246, NM(560), SITE(118530), t187247, uint32_t(1)); }); }), Value((5.0 * num(get(T6_79288, NM(302), SITE(118531))))), ((Jmod((num(get(K2_79286, NM(502), SITE(118532))) * 5.0), 1.0) < 0.5) ? listed({Value(255.0), Value(74.0), Value(61.0)}) : listed({Value(76.0), Value(141.0), Value(255.0)})), Value(0.34)}; call(G.glow2_2826, undefined, t187243, uint32_t(6)); });
}
(void)({ c2_79290; undefined; });
(void)({ const Value t187248 = K2_79286; ({ const Value t187249[] = {Value((num(get(q2_79287, NM(103), SITE(118533))) - 3.4)), get(q2_79287, NM(493), SITE(118534)), made(SHAPE(1934), {TX(12594), TX(12595), TX(12596), Value(2.0), TX(749), TX(498), Value((-1.0))})}; invoke(t187248, NM(505), SITE(118535), t187249, uint32_t(3)); }); });
return undefined;
}
// function 91804
Value w13018(const Call& c) { Globals& G = *now_; (void)c;   const Value first4_79594 = c.fn->held_()[0]; const Value water5_79595 = c.fn->held_()[1];  Value K2_79596 = c[0]; Value n3_79597 = c[1]; Value z_79598 = c[2]; Value i0_79599 = c[3]; Value N8_79600 = c[4]; Value x02_79601 = c[5]; Value dx_79602 = c[6]; Value SP_79603 = c[7]; Value Y_79604 = c[8]; 
(void)({ const Value t187842[] = {K2_79596, n3_79597, z_79598, i0_79599, N8_79600, x02_79601, dx_79602, SP_79603, Y_79604}; call(first4_79594, undefined, t187842, uint32_t(9)); });
if (truthy(({ const bool t187844 = equal(z_79598, Value(260.0)); !t187844 ? Value(t187844) : ({ const Value t187843[] = {K2_79596, TX(6766)}; call(G.has5_2892, undefined, t187843, uint32_t(2)); }); }))) {
(void)f2826(K2_79596);
}
(void)({ const Value t187845[] = {K2_79596, n3_79597, z_79598, i0_79599, N8_79600, x02_79601, dx_79602, SP_79603, Y_79604}; call(water5_79595, undefined, t187845, uint32_t(9)); });
Value sd_79605 = get(get(K2_79596, NM(500), SITE(118854)), NM(492), SITE(118855));
if (truthy(({ const Value t187846[] = {K2_79596, TX(2097)}; call(G.has5_2892, undefined, t187846, uint32_t(2)); }))) {
{
if ((less(z_79598, Value(1800.0), 2) && less(z_79598, Value(68.0), 3))) {
(void)f2835(K2_79596, i0_79599, N8_79600, x02_79601, dx_79602, SP_79603, Y_79604, z_79598);
}
if (equal(z_79598, Value(53.0))) {
(void)f2832(K2_79596);
}
}
}
if (truthy(({ const Value t187849 = ({ const Value t187848 = ({ const Value t187847[] = {K2_79596, TX(12355)}; call(G.has5_2892, undefined, t187847, uint32_t(2)); }); !truthy(t187848) ? t187848 : Value(less(z_79598, Value(480.0), 3)); }); !truthy(t187849) ? t187849 : Value(less(z_79598, Value(3600.0), 2)); }))) {
(void)f509(K2_79596, n3_79597, z_79598, i0_79599, N8_79600, x02_79601, dx_79602, SP_79603, Y_79604, made(SHAPE(1936), {Value(function(w13019, "share", 2, {sd_79605, K2_79596}, 2)), element(made(SHAPE(1937), {Value(13.0), Value(32.0), Value(74.0), Value(136.0)}), z_79598), ({ Value t187850 = listed({listed({Value(198.0), Value(108.0), Value(74.0)}), listed({Value(190.0), Value(100.0), Value(70.0)}), listed({Value(204.0), Value(118.0), Value(84.0)}), listed({Value(190.0), Value(110.0), Value(84.0)})}); element(t187850, Jmod(num(n3_79597), 4.0)); }), Value((less(z_79598, Value(1000.0), 1) ? 6.0 : 5.0)), listed({null, listed({Value(226.0), Value(176.0), Value(140.0)}), null, listed({Value(168.0), Value(84.0), Value(60.0)}), listed({Value(214.0), Value(146.0), Value(108.0)})}), element(made(SHAPE(1937), {Value(5.0), Value(9.0), Value(22.0), Value(46.0)}), z_79598), Value(30.0)}));
}
if (truthy(({ const Value t187853 = ({ const Value t187852 = ({ const Value t187851[] = {K2_79596, TX(12608)}; call(G.has5_2892, undefined, t187851, uint32_t(2)); }); !truthy(t187852) ? t187852 : Value(less(z_79598, Value(1800.0), 2)); }); !truthy(t187853) ? t187853 : Value(less(z_79598, Value(95.0), 3)); }))) {
{
Value th2_79608 = element(made(SHAPE(606), {Value(9.0), Value(6.0), Value(3.6), Value(2.2), Value(1.2), Value(0.7)}), z_79598); Value top3_79609 = element(made(SHAPE(606), {Value(150.0), Value(90.0), Value(56.0), Value(32.0), Value(15.0), Value(7.0)}), z_79598); double e0_79610 = std::floor((((num(get(K2_79596, NM(857), SITE(118856))) - 8.0) / num(th2_79608)) / 2.0)); Value l_79611 = Value(array());
{ double e_79612 = e0_79610;
for (; ({ double t187855 = ((e_79612 * num(th2_79608)) * 2.0); less(Value(t187855), add(get(K2_79596, NM(857), SITE(118857)), top3_79609), 0); }); (e_79612 = (e_79612 + 1.0))) {
(void)({ const Value t187856 = l_79611; ({ const Value t187857[] = {listed({Value(({ double t187859 = ((e_79612 * num(th2_79608)) * 2.0); (t187859 + (num(({ const Value t187858[] = {sd_79605, Value(e_79612), n3_79597}; call(G.hash_268, undefined, t187858, uint32_t(3)); })) * num(th2_79608))); })), Value(({ double t187861 = ((e_79612 * num(th2_79608)) * 2.0); (t187861 + (num(th2_79608) * (1.0 + (0.9 * num(({ const Value t187860[] = {sd_79605, Value(e_79612), add(n3_79597, Value(9.0))}; call(G.hash_268, undefined, t187860, uint32_t(3)); })))))); })), ({ Value t187862 = G.CLAY2_2909; element(t187862, Jmod((Jmod(num(add(Value((e_79612 * 3.0)), n3_79597)), 8.0) + 8.0), 8.0)); }), Value((double(i32(e_79612) & i32(63.0)) + 5.0))})}; invoke(t187856, NM(2), SITE(118858), t187857, uint32_t(1)); }); });
} }
(void)f2823(K2_79596, z_79598, i0_79599, N8_79600, x02_79601, dx_79602, SP_79603, Y_79604, Value(function(w13020, "", 1, {}, 2)), l_79611, 0.8, MISSING);
}
}
if (truthy(({ const Value t187865 = ({ const Value t187864 = ({ const Value t187863[] = {K2_79596, TX(6766)}; call(G.has5_2892, undefined, t187863, uint32_t(2)); }); !truthy(t187864) ? t187864 : Value(less(z_79598, Value(900.0), 3)); }); !truthy(t187865) ? t187865 : Value(less(z_79598, Value(3600.0), 2)); }))) {
(void)f509(K2_79596, n3_79597, z_79598, i0_79599, N8_79600, x02_79601, dx_79602, SP_79603, Y_79604, made(SHAPE(1936), {Value(function(w13021, "share", 1, {K2_79596, sd_79605, n3_79597, z_79598}, 2)), element(made(SHAPE(1938), {Value(16.0), Value(40.0), Value(80.0)}), z_79598), ({ Value t187866 = listed({listed({Value(150.0), Value(98.0), Value(78.0)}), listed({Value(128.0), Value(88.0), Value(76.0)}), listed({Value(166.0), Value(110.0), Value(84.0)})}); element(t187866, Jmod(num(n3_79597), 3.0)); }), Value(4.0), listed({null, listed({Value(186.0), Value(136.0), Value(108.0)}), null, listed({Value(112.0), Value(78.0), Value(70.0)})}), element(made(SHAPE(1938), {Value(10.0), Value(24.0), Value(48.0)}), z_79598), Value(34.0)}));
}
if (truthy(({ const Value t187868 = ({ const Value t187867[] = {K2_79596, TX(2099)}; call(G.has5_2892, undefined, t187867, uint32_t(2)); }); !truthy(t187868) ? t187868 : Value(((equal(z_79598, Value(480.0)) || equal(z_79598, Value(900.0))) || equal(z_79598, Value(1800.0)))); }))) {
(void)f2840(K2_79596, n3_79597, z_79598, i0_79599, N8_79600, x02_79601, dx_79602);
}
if (truthy(({ const Value t187869[] = {K2_79596, TX(2098)}; call(G.has5_2892, undefined, t187869, uint32_t(2)); }))) {
(void)f2838(K2_79596, n3_79597, z_79598, i0_79599, N8_79600, x02_79601, dx_79602, SP_79603, Y_79604);
}
if (((equal(get(({ Value t187870 = get(K2_79596, NM(646), SITE(118859)); element(t187870, get(K2_79596, NM(647), SITE(118860))); }), NM(829), SITE(118861)), TX(12609)) && !truthy(({ const Value t187871[] = {K2_79596, TX(2100)}; call(G.has5_2892, undefined, t187871, uint32_t(2)); }))) && (((equal(z_79598, Value(480.0)) || equal(z_79598, Value(900.0))) || equal(z_79598, Value(1800.0))) || equal(z_79598, Value(3600.0))))) {
(void)f2843(K2_79596, n3_79597, z_79598, i0_79599, N8_79600, x02_79601, dx_79602, SP_79603, Y_79604);
}
if (truthy(({ const Value t187873 = ({ const Value t187872[] = {K2_79596, TX(2101)}; call(G.has5_2892, undefined, t187872, uint32_t(2)); }); !truthy(t187873) ? t187873 : Value(((equal(z_79598, Value(900.0)) || equal(z_79598, Value(1800.0))) || equal(z_79598, Value(3600.0)))); }))) {
(void)f2846(K2_79596, n3_79597, z_79598, i0_79599, N8_79600, x02_79601, dx_79602, SP_79603, Y_79604);
}
if (truthy(({ const Value t187875 = ({ const Value t187874[] = {K2_79596, TX(2102)}; call(G.has5_2892, undefined, t187874, uint32_t(2)); }); !truthy(t187875) ? t187875 : Value((equal(z_79598, Value(1800.0)) || equal(z_79598, Value(900.0)))); }))) {
(void)f2849(K2_79596, n3_79597, z_79598, i0_79599, N8_79600, x02_79601, dx_79602);
}
if (truthy(({ const Value t187877 = ({ const Value t187876[] = {K2_79596, TX(2108)}; call(G.has5_2892, undefined, t187876, uint32_t(2)); }); !truthy(t187877) ? t187877 : Value(((equal(z_79598, Value(480.0)) || equal(z_79598, Value(260.0))) || equal(z_79598, Value(150.0)))); }))) {
{
(void)f2868(K2_79596, z_79598);
if (!equal(z_79598, Value(150.0))) {
(void)f2866(K2_79596, z_79598);
}
}
}
if (truthy(({ const Value t187879 = ({ const Value t187878[] = {K2_79596, TX(2136)}; call(G.has5_2892, undefined, t187878, uint32_t(2)); }); !truthy(t187879) ? t187879 : Value(equal(z_79598, Value(95.0))); }))) {
(void)f2903(K2_79596);
}
return undefined;
}
// liner 93447
Value w13120(const Call& c) { (void)c;     Value P15_79955 = c[0]; Value a2_79956 = c[1]; Value b_79957 = c[2]; Value len3_79958 = c[3]; Value q2_79959 = c[4]; Value s2_79960 = c[5]; Value t188397 = c[6]; if (t188397.undef()) t188397 = Value(object()); Value o_79961 = t188397; 
double h4_79962 = (num(len3_79958) * 0.094); Value W9_79963 = listed({Value(226.0), Value(228.0), Value(228.0)}); Value y_79964 = add(b_79957, Value((num(len3_79958) * 0.075)));
(void)({ const Value t188398 = P15_79955; ({ const Value t188399[] = {listed({listed({a2_79956, add(y_79964, Value((h4_79962 * 0.5)))}), listed({add(a2_79956, Value((num(len3_79958) * 0.035))), add(y_79964, Value((h4_79962 * 0.12)))}), listed({add(a2_79956, Value((num(len3_79958) * 0.11))), y_79964}), listed({add(a2_79956, Value((num(len3_79958) * 0.7))), y_79964}), listed({add(a2_79956, len3_79958), add(y_79964, Value((h4_79962 * 0.72)))}), listed({add(a2_79956, len3_79958), add(y_79964, Value((h4_79962 * 0.86)))}), listed({add(a2_79956, Value((num(len3_79958) * 0.8))), add(y_79964, Value(h4_79962))}), listed({add(a2_79956, Value((num(len3_79958) * 0.1))), add(y_79964, Value(h4_79962))}), listed({add(a2_79956, Value((num(len3_79958) * 0.035))), add(y_79964, Value((h4_79962 * 0.8)))})}), W9_79963}; invoke(t188398, NM(562), SITE(119206), t188399, uint32_t(2)); }); });
(void)({ const Value t188400 = P15_79955; ({ const Value t188401[] = {listed({listed({add(a2_79956, Value((num(len3_79958) * 0.11))), y_79964}), listed({add(a2_79956, Value((num(len3_79958) * 0.7))), y_79964}), listed({add(a2_79956, len3_79958), add(y_79964, Value((h4_79962 * 0.72)))}), listed({add(a2_79956, Value((num(len3_79958) * 0.7))), add(y_79964, Value((h4_79962 * 0.36)))}), listed({add(a2_79956, Value((num(len3_79958) * 0.035))), add(y_79964, Value((h4_79962 * 0.36)))}), listed({add(a2_79956, Value((num(len3_79958) * 0.035))), add(y_79964, Value((h4_79962 * 0.12)))})}), listed({Value(186.0), Value(190.0), Value(192.0)}), Value(false)}; invoke(t188400, NM(562), SITE(119207), t188401, uint32_t(3)); }); });
(void)({ const Value t188402 = P15_79955; ({ const Value t188403[] = {listed({listed({add(a2_79956, Value((num(len3_79958) * 0.83))), add(y_79964, Value((h4_79962 * 0.9)))}), listed({add(a2_79956, Value((num(len3_79958) * 0.93))), add(y_79964, Value((h4_79962 * 2.75)))}), listed({add(a2_79956, Value((num(len3_79958) * 0.99))), add(y_79964, Value((h4_79962 * 2.75)))}), listed({add(a2_79956, Value((num(len3_79958) * 0.975))), add(y_79964, Value((h4_79962 * 0.85)))})}), q2_79959}; invoke(t188402, NM(562), SITE(119208), t188403, uint32_t(2)); }); });
(void)({ const Value t188404 = P15_79955; ({ const Value t188405[] = {listed({listed({add(a2_79956, Value((num(len3_79958) * 0.87))), add(y_79964, Value((h4_79962 * 0.8)))}), listed({add(a2_79956, Value((num(len3_79958) * 1.0))), add(y_79964, Value((h4_79962 * 1.05)))}), listed({add(a2_79956, Value((num(len3_79958) * 1.03))), add(y_79964, Value((h4_79962 * 1.0)))}), listed({add(a2_79956, Value((num(len3_79958) * 0.95))), add(y_79964, Value((h4_79962 * 0.66)))})}), listed({Value(196.0), Value(198.0), Value(198.0)})}; invoke(t188404, NM(562), SITE(119209), t188405, uint32_t(2)); }); });
(void)({ const Value t188406 = P15_79955; ({ const Value t188407[] = {listed({listed({add(a2_79956, Value((num(len3_79958) * 0.36))), add(y_79964, Value((h4_79962 * 0.3)))}), listed({add(a2_79956, Value((num(len3_79958) * 0.5))), Value((num(y_79964) - (h4_79962 * 0.1)))}), listed({add(a2_79956, Value((num(len3_79958) * 0.62))), add(y_79964, Value((h4_79962 * 0.06)))}), listed({add(a2_79956, Value((num(len3_79958) * 0.56))), add(y_79964, Value((h4_79962 * 0.34)))})}), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t188406, NM(562), SITE(119210), t188407, uint32_t(2)); }); });
(void)({ const Value t188408 = P15_79955; ({ const Value t188409[] = {add(a2_79956, Value((num(len3_79958) * 0.33))), Value((num(y_79964) - (h4_79962 * 0.52))), Value((num(len3_79958) * 0.085)), Value((h4_79962 * 0.46)), (truthy(get(o_79961, NM(3305), SITE(119211))) ? listed({Value(206.0), Value(212.0), Value(214.0)}) : listed({Value(120.0), Value(126.0), Value(132.0)}))}; invoke(t188408, NM(476), SITE(119212), t188409, uint32_t(5)); }); });
(void)({ const Value t188410 = P15_79955; ({ const Value t188411[] = {add(a2_79956, Value((num(len3_79958) * 0.06))), add(y_79964, Value((h4_79962 * 0.55))), Value((num(len3_79958) * 0.78)), Value((h4_79962 * 0.16)), (truthy(get(o_79961, NM(3305), SITE(119213))) ? listed({Value(206.0), Value(208.0), Value(206.0)}) : q2_79959), Value(false)}; invoke(t188410, NM(476), SITE(119214), t188411, uint32_t(6)); }); });
for (Walk t188412(listed({Value(0.1), Value(0.5)})); t188412.next();) { Value u_79965 = t188412.now();
{
(void)({ const Value t188413 = P15_79955; ({ const Value t188414[] = {listed({listed({listed({add(a2_79956, Value((num(len3_79958) * num(u_79965)))), y_79964}), listed({add(a2_79956, Value((num(len3_79958) * num(u_79965)))), add(b_79957, Value((num(len3_79958) * 0.02)))})})}), get(P15_79955, NM(190), SITE(119215)), Value(1.0)}; invoke(t188413, NM(210), SITE(119216), t188414, uint32_t(3)); }); });
(void)({ const Value t188415 = P15_79955; ({ const Value t188416[] = {add(a2_79956, Value((num(len3_79958) * num(u_79965)))), add(b_79957, Value((num(len3_79958) * 0.016))), Value((num(len3_79958) * 0.016)), listed({Value(44.0), Value(44.0), Value(46.0)}), Value(false)}; invoke(t188415, NM(349), SITE(119217), t188416, uint32_t(5)); }); });
}
}
(void)({ s2_79960; undefined; });
return undefined;
}
// tradepost 93769
Value w13155(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80182 = c[0]; Value i_80183 = c[1]; Value T6_80184 = c[2]; 
Value P15_80185 = ({ const Value t188993[] = {K2_80182, T6_80184}; call(G.kit3_2978, undefined, t188993, uint32_t(2)); }); Value Q6_80186 = ({ const Value t188994[] = {K2_80182, get(T6_80184, NM(477), SITE(119511)), get(T6_80184, NM(8), SITE(119512)), get(T6_80184, NM(302), SITE(119513)), get(T6_80184, NM(49), SITE(119514))}; call(G.pen4_2825, undefined, t188994, uint32_t(5)); }); Value log_80187 = listed({Value(138.0), Value(98.0), Value(70.0)});
(void)({ const Value t188995 = P15_80185; ({ const Value t188996[] = {Value((-12.0)), Value(0.0), Value(24.0), Value(4.0), log_80187}; invoke(t188995, NM(476), SITE(119515), t188996, uint32_t(5)); }); });
(void)({ const Value t188997 = P15_80185; ({ const Value t188998[] = {({ const Value t188999 = global(NM(122), SITE(119516)); ({ const Value t189000[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w13156, "", 2, {}, 2))}; invoke(t188999, NM(123), SITE(119517), t189000, uint32_t(2)); }); }), listed({Value(104.0), Value(72.0), Value(52.0)}), Value(0.8)}; invoke(t188997, NM(210), SITE(119518), t188998, uint32_t(3)); }); });
(void)({ const Value t189001 = P15_80185; ({ const Value t189002[] = {Value((-12.6)), Value(4.0), Value(25.2), Value(1.7), listed({Value(186.0), Value(82.0), Value(58.0)})}; invoke(t189001, NM(476), SITE(119519), t189002, uint32_t(5)); }); });
(void)({ const Value t189003 = P15_80185; ({ const Value t189004[] = {({ Value t189005 = listed({TX(11891), TX(12841), TX(12842)}); element(t189005, Jmod(num(get(i_80183, NM(492), SITE(119520))), 3.0)); }), Value(0.0), Value(4.35), Value(1.2), listed({Value(246.0), Value(236.0), Value(208.0)})}; invoke(t189003, NM(39), SITE(119521), t189004, uint32_t(5)); }); });
(void)({ const Value t189006 = P15_80185; ({ const Value t189007[] = {Value((-9.8)), Value(1.1), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(2.8), Value(1.8), get(i_80183, NM(492), SITE(119522)), made(SHAPE(513), {Value(1.0)})}; invoke(t189006, NM(569), SITE(119523), t189007, uint32_t(10)); }); });
(void)({ const Value t189008 = P15_80185; ({ const Value t189009[] = {Value(4.0), Value(1.1), Value(2.0), Value(1.0), Value(3.8), Value(0.0), Value(2.6), Value(1.8), add(get(i_80183, NM(492), SITE(119524)), Value(1.0)), made(SHAPE(513), {Value(1.0)})}; invoke(t189008, NM(569), SITE(119525), t189009, uint32_t(10)); }); });
(void)({ const Value t189010 = P15_80185; ({ const Value t189011[] = {Value((-0.7)), Value(0.0), Value(1.6), Value(2.5), listed({Value(70.0), Value(110.0), Value(116.0)})}; invoke(t189010, NM(476), SITE(119526), t189011, uint32_t(5)); }); });
(void)({ const Value t189012 = P15_80185; ({ const Value t189013[] = {listed({listed({Value((-13.0)), Value(3.0)}), listed({Value((-13.0)), Value(3.4)}), listed({Value(13.0), Value(3.4)}), listed({Value(13.0), Value(3.0)})}), listed({Value(160.0), Value(132.0), Value(100.0)})}; invoke(t189012, NM(562), SITE(119527), t189013, uint32_t(2)); }); });
(void)({ const Value t189014 = P15_80185; ({ const Value t189015[] = {({ const Value t189016 = listed({Value((-12.6)), Value((-4.4)), Value(4.4), Value(12.6)}); ({ const Value t189017[] = {Value(function(w13157, "", 1, {}, 2))}; invoke(t189016, NM(16), SITE(119528), t189017, uint32_t(1)); }); }), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(Jmax(1.3, (0.24 * num(get(P15_80185, NM(302), SITE(119529))))))}; invoke(t189014, NM(210), SITE(119530), t189015, uint32_t(3)); }); });
(void)({ const Value t189018 = P15_80185; ({ const Value t189019[] = {listed({listed({listed({Value((-12.6)), Value(1.0)}), listed({Value((-2.0)), Value(1.0)})})}), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(1.4)}; invoke(t189018, NM(210), SITE(119531), t189019, uint32_t(3)); }); });
if (less(get(get(K2_80182, NM(501), SITE(119532)), NM(489), SITE(119533)), Value(0.2), 0)) {
{ double e_80191 = 0.0;
for (; (e_80191 < 4.0); (e_80191 = (e_80191 + 1.0))) {
{
double a2_80192 = ((-11.6) + (e_80191 * 2.5));
(void)({ const Value t189021 = P15_80185; ({ const Value t189022[] = {Value(a2_80192), Value(0.3), Value(1.8), Value(0.9), ({ Value t189023 = listed({listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(70.0), Value(74.0), Value(90.0)}), listed({Value(206.0), Value(150.0), Value(74.0)})}); element(t189023, e_80191); })}; invoke(t189021, NM(476), SITE(119534), t189022, uint32_t(5)); }); });
(void)({ const Value t189024 = P15_80185; ({ const Value t189025[] = {Value(a2_80192), Value(0.65), Value(1.8), Value(0.2), ({ Value t189026 = listed({listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(206.0), Value(150.0), Value(74.0)}), listed({Value(70.0), Value(74.0), Value(90.0)})}); element(t189026, e_80191); }), Value(false)}; invoke(t189024, NM(476), SITE(119535), t189025, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t189027 = P15_80185; ({ const Value t189028[] = {listed({listed({listed({Value(18.0), Value(0.0)}), listed({Value(18.0), Value(9.0)})})}), get(P15_80185, NM(190), SITE(119536)), Value(1.8)}; invoke(t189027, NM(210), SITE(119537), t189028, uint32_t(3)); }); });
(void)({ const Value t189029 = P15_80185; ({ const Value t189030[] = {listed({listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value(9.4)}), listed({Value(20.0), Value(9.4)}), listed({Value(22.0), Value(7.9)}), listed({Value(20.0), Value(6.4)})}), listed({Value(58.0), Value(116.0), Value(122.0)})}; invoke(t189029, NM(562), SITE(119538), t189030, uint32_t(2)); }); });
(void)({ const Value t189031[] = {K2_80182, Q6_80186, TX(12843), Value(18.0), Value(7.4), Value(1.2), get(G.NEON2_2822, NM(1107), SITE(119539)), ({ const Value t189032[] = {K2_80182, get(i_80183, NM(492), SITE(119540))}; call(G.flick2_2829, undefined, t189032, uint32_t(2)); })}; call(G.neonText_2828, undefined, t189031, uint32_t(8)); });
(void)({ const Value t189033 = P15_80185; ({ const Value t189034[] = {listed({listed({Value((-19.0)), Value(0.0)}), listed({Value((-17.4)), Value(5.6)}), listed({Value((-15.8)), Value(0.0)})}), listed({Value(226.0), Value(208.0), Value(176.0)})}; invoke(t189033, NM(562), SITE(119541), t189034, uint32_t(2)); }); });
(void)({ const Value t189035 = P15_80185; ({ const Value t189036[] = {listed({listed({listed({Value((-17.9)), Value(5.0)}), listed({Value((-17.0)), Value(6.6)})}), listed({listed({Value((-16.9)), Value(5.0)}), listed({Value((-17.8)), Value(6.6)})})}), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(1.0)}; invoke(t189035, NM(210), SITE(119542), t189036, uint32_t(3)); }); });
(void)({ const Value t189037[] = {K2_80182, i_80183, Value((num(get(i_80183, NM(493), SITE(119543))) - 1.0)), listed({listed({Value((-22.0)), TX(187), element(G.PAINT_2988, 4.0)}), listed({Value(9.0), TX(757), TX(12844), Value(1.0), Value(7.0)})})}; call(G.cars2_2985, undefined, t189037, uint32_t(4)); });
(void)({ const Value t189038[] = {K2_80182, i_80183, Value((num(get(i_80183, NM(493), SITE(119544))) - 1.4)), listed({listed({Value(2.4), made(SHAPE(1592), {Value(2.0), TX(12503), Value((-1.0))})}), listed({Value((-7.0)), made(SHAPE(276), {Value(1.0), TX(1074)})})})}; call(G.people3_2984, undefined, t189038, uint32_t(4)); });
return undefined;
}
// of4 93842
Value f13162(Value a2_80230) { Globals& G = *now_; 
return ({ const Value t189149[] = {Value(Jround((num(add(a2_80230, Value(32.0))) / 13.0))), Value(0.0), Value(5.0)}; call(G.clamp4_264, undefined, t189149, uint32_t(3)); });
}
// hillletter 94604
Value w13229(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80661 = c[0]; Value i_80662 = c[1]; Value T6_80663 = c[2]; 
Value P15_80664 = ({ const Value t190440[] = {K2_80661, T6_80663, made(SHAPE(963), {({ const Value t190441 = K2_80661; ({ const Value t190442[] = {Value(0.5), get(T6_80663, NM(302), SITE(120403))}; invoke(t190441, NM(34), SITE(120404), t190442, uint32_t(2)); }); })})}; call(G.kit3_2978, undefined, t190440, uint32_t(3)); }); Value l_80665 = listed({listed({Value((-300.0)), Value((-150.0))})});
{ double e_80669 = 0.0;
for (; (e_80669 <= 24.0); (e_80669 = (e_80669 + 1.0))) {
{
double a2_80670 = ((-264.0) + (e_80669 * 22.0));
(void)({ const Value t190444 = l_80665; ({ const Value t190445[] = {listed({Value(a2_80670), Value(((((100.0 * std::exp((-Jpow(((a2_80670 + 4.0) / 104.0), 2.0)))) + (30.0 * std::exp((-Jpow(((a2_80670 - 170.0) / 70.0), 2.0))))) - 12.0) + (5.0 * num(({ const Value t190446[] = {get(i_80662, NM(492), SITE(120405)), Value(e_80669)}; call(G.hash_268, undefined, t190446, uint32_t(2)); })))))})}; invoke(t190444, NM(2), SITE(120406), t190445, uint32_t(1)); }); });
}
} }
(void)({ const Value t190447 = l_80665; ({ const Value t190448[] = {listed({Value(300.0), Value((-150.0))})}; invoke(t190447, NM(2), SITE(120407), t190448, uint32_t(1)); }); });
(void)({ const Value t190449 = P15_80664; ({ const Value t190450[] = {l_80665, ({ const Value t190451 = K2_80661; ({ const Value t190452[] = {listed({Value(158.0), Value(118.0), Value(94.0)}), Value(0.7)}; invoke(t190451, NM(584), SITE(120408), t190452, uint32_t(2)); }); })}; invoke(t190449, NM(562), SITE(120409), t190450, uint32_t(2)); }); });
(void)({ const Value t190453[] = {K2_80661, P15_80664, l_80665, listed({listed({Value(14.0), Value(130.0)}), listed({Value(300.0), Value(130.0)}), listed({Value(300.0), Value((-150.0))}), listed({Value(70.0), Value((-150.0))}), listed({Value(54.0), Value(10.0)})}), Value(0.13)}; call(G.shade5_2991, undefined, t190453, uint32_t(5)); });
Value q2_80666 = listed({Value(226.0), Value(220.0), Value(206.0)}); double t_80667 = Jmod(num(get(i_80662, NM(492), SITE(120410))), 4.0); Value S44_80668 = element(listed({listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(50.0)}), listed({Value(3.0), Value(50.0)}), listed({Value(3.0), Value(26.0)}), listed({Value((-3.0)), Value(26.0)}), listed({Value((-3.0)), Value(50.0)}), listed({Value((-9.0)), Value(50.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value((-3.0)), Value(56.0)}), listed({Value((-3.0)), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})}), listed({listed({Value(3.0), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(26.0)}), listed({Value(3.0), Value(26.0)})}), listed({listed({Value((-3.0)), Value(44.0)}), listed({Value(3.0), Value(44.0)}), listed({Value(3.0), Value(38.0)}), listed({Value((-3.0)), Value(38.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value((-3.0)), Value(56.0)}), listed({Value((-3.0)), Value(32.0)}), listed({Value(9.0), Value(32.0)}), listed({Value(9.0), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(50.0)}), listed({Value((-3.0)), Value(50.0)}), listed({Value((-3.0)), Value(44.0)}), listed({Value(6.0), Value(44.0)}), listed({Value(6.0), Value(38.0)}), listed({Value((-3.0)), Value(38.0)}), listed({Value((-3.0)), Value(32.0)}), listed({Value(9.0), Value(32.0)}), listed({Value(9.0), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})})})}), t_80667);
for (Walk t190454(S44_80668); t190454.next();) { Value p_80671 = t190454.now();
(void)({ const Value t190455 = P15_80664; ({ const Value t190456[] = {p_80671, q2_80666, Value(false)}; invoke(t190455, NM(562), SITE(120411), t190456, uint32_t(3)); }); });
}
return undefined;
}
// function 94735
Value w13242(const Call& c) { (void)c;   const Value K2_80741 = c.fn->held_()[0]; const Value i_80742 = c.fn->held_()[1];  Value X_80756 = c[0]; 
return ({ const Value t190689 = get(K2_80741, NM(104), SITE(120544)); ({ const Value t190690[] = {X_80756, Value((num(get(i_80742, NM(493), SITE(120545))) - 1.0))}; invoke(t190689, NM(81), SITE(120546), t190690, uint32_t(2)); }); });
}
// function 95674
Value w13356(const Call& c) { (void)c;   const Value P15_81362 = c.fn->held_()[0]; const double h4_81363 = num(c.fn->held_()[1]); const Value T6_81359 = c.fn->held_()[2]; const double up6_81364 = num(c.fn->held_()[3]);   
(void)({ const Value t192160 = P15_81362; ({ const Value t192161[] = {listed({listed({listed({Value((-0.12)), Value((0.07 + h4_81363))}), listed({Value((-0.2)), Value((0.15 + h4_81363))}), listed({Value((-0.19)), Value((0.27 + h4_81363))})})}), listed({Value(132.0), Value(88.0), Value(56.0)}), Value(Jmax(1.4, (0.06 * num(get(T6_81359, NM(302), SITE(121498))))))}; invoke(t192160, NM(210), SITE(121499), t192161, uint32_t(3)); }); });
(void)({ const Value t192162 = P15_81362; ({ const Value t192163[] = {listed({listed({Value((-0.14)), Value((0.01 + h4_81363))}), listed({Value((-0.15)), Value((0.09 + h4_81363))}), listed({Value((-0.06)), Value((0.15 + h4_81363))}), listed({Value(0.05), Value(((0.15 + h4_81363) + up6_81364))}), listed({Value(0.1), Value((0.1 + h4_81363))}), listed({Value(0.09), Value((0.01 + h4_81363))})}), listed({Value(172.0), Value(116.0), Value(70.0)})}; invoke(t192162, NM(562), SITE(121500), t192163, uint32_t(2)); }); });
(void)({ const Value t192164 = P15_81362; ({ const Value t192165[] = {listed({listed({Value(0.03), Value(((0.12 + h4_81363) + up6_81364))}), listed({Value(0.05), Value(((0.2 + h4_81363) + up6_81364))}), listed({Value(0.11), Value(((0.2 + h4_81363) + up6_81364))}), listed({Value(0.18), Value(((0.13 + h4_81363) + up6_81364))}), listed({Value(0.1), Value(((0.09 + h4_81363) + up6_81364))})}), listed({Value(172.0), Value(116.0), Value(70.0)})}; invoke(t192164, NM(562), SITE(121501), t192165, uint32_t(2)); }); });
(void)({ const Value t192166 = P15_81362; ({ const Value t192167[] = {listed({listed({listed({Value((-0.11)), Value((0.1 + h4_81363))}), listed({Value(0.04), Value(((0.13 + h4_81363) + up6_81364))})})}), listed({Value(226.0), Value(206.0), Value(170.0)}), Value(0.9)}; invoke(t192166, NM(210), SITE(121502), t192167, uint32_t(3)); }); });
return undefined;
}
// function 96386
Value w13429(const Call& c) { (void)c;     Value u_81816 = c[0]; 
return listed({Value(((-17.0) + (34.0 * num(u_81816)))), Value((6.0 + (19.0 * std::sin((M_PI * num(u_81816))))))});
}
// camel 97509
Value w13505(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82237 = c[0]; 
Value L5_82239 = Value(array()); Value W9_82240 = listed({({ const Value t194256[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.3), Value(0.05), Value(0.04)}; call(G.stick2_3055, undefined, t194256, uint32_t(6)); })}); double n3_82241 = 5.0;
{ double i_82243 = 0.0;
for (; (i_82243 < n3_82241); (i_82243 = (i_82243 + 1.0))) {
{
double u_82244 = (((i_82243 / (n3_82241 - 1.0)) * 2.0) - 1.0); double x_82245 = (u_82244 * 0.56); double y_82246 = ((0.66 + (0.16 * (1.0 - (u_82244 * u_82244)))) + (0.06 * num(f13506((4.0 + i_82243), s2_82237))));
(void)({ const Value t194258 = W9_82240; ({ const Value t194259[] = {({ const Value t194260[] = {Value(0.05), Value(0.28), Value((x_82245 * 0.5)), Value((y_82246 - 0.2)), Value(0.032), Value(0.02)}; call(G.stick2_3055, undefined, t194260, uint32_t(6)); }), ({ const Value t194261[] = {Value((x_82245 * 0.5)), Value((y_82246 - 0.2)), Value(x_82245), Value(y_82246), Value(0.02), Value(0.008)}; call(G.stick2_3055, undefined, t194261, uint32_t(6)); })}; invoke(t194258, NM(2), SITE(122752), t194259, uint32_t(2)); }); });
(void)({ const Value t194262 = L5_82239; ({ const Value t194263[] = {({ const Value t194264[] = {Value(({ double t194265 = (num(s2_82237) * 9.0); (t194265 + i_82243); })), Value(x_82245), Value((y_82246 - 0.04)), Value((0.25 + (0.06 * num(f13506((20.0 + i_82243), s2_82237))))), Value((0.2 + (0.06 * num(f13506((30.0 + i_82243), s2_82237)))))}; call(G.cushion2_3057, undefined, t194264, uint32_t(5)); })}; invoke(t194262, NM(2), SITE(122753), t194263, uint32_t(1)); }); });
}
} }
return ({ const Value t194266[] = {({ const Value t194267[] = {L5_82239, W9_82240}; call(G.many2_3054, undefined, t194267, uint32_t(2)); }), G.flat6_3059}; call(G.far4_3058, undefined, t194266, uint32_t(2)); });
}
// lala 97654
Value w13544(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194439[] = {Value(6.0), G.palm3_3067}; call(G.set6_3053, undefined, t194439, uint32_t(2)); });
}
// show 97676
Value w13556(const Call& c) { (void)c;     Value K2_82405 = c[0]; Value a2_82406 = c[1]; Value f3_82407 = c[2]; 
if (less(a2_82406, Value(0.01), 0)) {
return undefined;
}
const Value t194459 = K2_82405; needObject(t194459); Value c2_82408 = get(t194459, NM(186), SITE(122787)); Value o_82409 = get(c2_82408, NM(30), SITE(122788));
(void)({ const double t194460 = (num(o_82409) * num(a2_82406)); set(c2_82408, NM(30), Value(t194460), SITE(122789)); t194460; });
(void)call(f3_82407, undefined, nullptr, uint32_t(0));
(void)({ const Value t194461 = o_82409; set(c2_82408, NM(30), t194461, SITE(122790)); t194461; });
return undefined;
}
// nguni 98256
Value w13640(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82792 = c[0]; Value q2_82793 = c[1]; Value T6_82794 = c[2]; 
(void)({ Value t195203 = ({ const Value t195202[] = {T6_82794, Value(1.0), Value(3.0), Value(8.0)}; call(G.some_3098, undefined, t195202, uint32_t(4)); }); f2981(K2_82792, q2_82793, T6_82794, TX(1610), t195203, 22.0, made(SHAPE(2018), {Value(function(w13641, "each", 2, {}, 2))})); });
if (less(({ const Value t195204 = T6_82794; ({ const Value t195205[] = {Value(5.0)}; invoke(t195204, NM(61), SITE(123234), t195205, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t195206[] = {K2_82792, ({ const Value t195207[] = {K2_82792, get(q2_82793, NM(495), SITE(123235)), Value((-0.6))}; call(G.day10_3080, undefined, t195207, uint32_t(3)); }), Value(function(w13642, "", 0, {K2_82792, q2_82793}, 2))}; call(G.show_3082, undefined, t195206, uint32_t(3)); });
}
return undefined;
}
// whalebones 98457
Value w13666(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82926 = c[0]; Value q2_82927 = c[1]; Value T6_82928 = c[2]; 
Value P15_82929 = ({ const Value t195727[] = {K2_82926, q2_82927, T6_82928}; call(G.straight3_3097, undefined, t195727, uint32_t(3)); }); Value bone2_82930 = ({ const Value t195728 = T6_82928; ({ const Value t195729[] = {listed({Value(226.0), Value(218.0), Value(200.0)})}; invoke(t195728, NM(204), SITE(123558), t195729, uint32_t(1)); }); }); Value dark5_82931 = ({ const Value t195730 = T6_82928; ({ const Value t195731[] = {listed({Value(178.0), Value(168.0), Value(148.0)})}; invoke(t195730, NM(204), SITE(123559), t195731, uint32_t(1)); }); });
{ double e_82944 = 0.0;
for (; (e_82944 < 5.0); (e_82944 = (e_82944 + 1.0))) {
(void)({ const Value t195733 = P15_82929; ({ const Value t195734[] = {f13667(listed({listed({Value(((-3.0) - (e_82944 * 0.4))), Value(0.0)}), listed({Value(((-3.0) - (e_82944 * 0.4))), Value((0.32 - (0.03 * e_82944))), Value(((-2.82) - (e_82944 * 0.4))), Value((0.32 - (0.03 * e_82944)))}), listed({Value(((-2.64) - (e_82944 * 0.4))), Value((0.32 - (0.03 * e_82944))), Value(((-2.64) - (e_82944 * 0.4))), Value(0.0)})})), (truthy(double(i32(e_82944) & i32(1.0))) ? dark5_82931 : bone2_82930)}; invoke(t195733, NM(562), SITE(123560), t195734, uint32_t(2)); }); });
} }
{ double e_82945 = 0.0;
for (; (e_82945 < 6.0); (e_82945 = (e_82945 + 1.0))) {
{
double a2_82946 = ((-2.3) + (e_82945 * 0.52)); double h4_82947 = ({ double t195736 = (2.2 - (0.17 * std::fabs((e_82945 - 2.0)))); (t195736 + (0.1 * std::sin((e_82945 * 5.0)))); });
(void)({ const Value t195737 = P15_82929; ({ const Value t195738[] = {f13667(listed({listed({Value(a2_82946), Value(0.0)}), listed({Value((a2_82946 - 0.12)), Value((h4_82947 * 0.72)), Value((a2_82946 + 0.42)), Value((h4_82947 * 0.95))}), listed({Value((a2_82946 + 0.62)), Value((h4_82947 * 1.03)), Value((a2_82946 + 1.0)), Value((h4_82947 * 1.02))}), listed({Value((a2_82946 + 0.66)), Value((h4_82947 * 0.96)), Value((a2_82946 + 0.5)), Value((h4_82947 * 0.86))}), listed({Value((a2_82946 + 0.12)), Value((h4_82947 * 0.62)), Value((a2_82946 + 0.17)), Value(0.0)})})), bone2_82930}; invoke(t195737, NM(562), SITE(123561), t195738, uint32_t(2)); }); });
}
} }
(void)({ const Value t195739 = P15_82929; ({ const Value t195740[] = {f13667(listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.5), Value(0.6), Value(2.1), Value(0.78)}), listed({Value(2.7), Value(0.84), Value(3.4), Value(0.42)}), listed({Value(4.3), Value(0.22), Value(5.2), Value(0.06)}), listed({Value(5.2), Value(0.0), Value(5.1), Value(0.0)})})), bone2_82930}; invoke(t195739, NM(562), SITE(123562), t195740, uint32_t(2)); }); });
(void)({ const Value t195741 = P15_82929; ({ const Value t195742[] = {f13667(listed({listed({Value(2.1), Value(0.5)}), listed({Value(2.22), Value(0.64), Value(2.38), Value(0.5)}), listed({Value(2.24), Value(0.38), Value(2.1), Value(0.5)})})), dark5_82931}; invoke(t195741, NM(562), SITE(123563), t195742, uint32_t(2)); }); });
return undefined;
}
// devil 98485
Value w13669(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82953 = c[0]; Value q2_82954 = c[1]; Value T6_82955 = c[2]; 
const Value t195763 = K2_82953; needObject(t195763); Value c2_82956 = get(t195763, NM(186), SITE(123571)); double u_82957 = Jmod(num(({ double t195766 = (num(get(K2_82953, NM(502), SITE(123572))) * 0.012); add(Value(t195766), ({ const Value t195764 = T6_82955; ({ const Value t195765[] = {Value(1.0)}; invoke(t195764, NM(61), SITE(123573), t195765, uint32_t(1)); }); })); })), 1.0); Value X_82958 = add(get(q2_82954, NM(103), SITE(123574)), Value(((u_82957 - 0.5) * 420.0))); double a2_82959 = (std::sin((u_82957 * M_PI)) * 0.5); Value x_82960 = ({ const Value t195767 = K2_82953; ({ const Value t195768[] = {X_82958, get(q2_82954, NM(493), SITE(123575))}; invoke(t195767, NM(592), SITE(123576), t195768, uint32_t(2)); }); }); Value y_82961 = ({ const Value t195769 = K2_82953; ({ const Value t195770[] = {({ const Value t195771 = get(K2_82953, NM(104), SITE(123577)); ({ const Value t195772[] = {X_82958, get(q2_82954, NM(493), SITE(123578))}; invoke(t195771, NM(81), SITE(123579), t195772, uint32_t(2)); }); }), get(q2_82954, NM(493), SITE(123580))}; invoke(t195769, NM(593), SITE(123581), t195770, uint32_t(2)); }); }); double H7_82962 = (60.0 + (50.0 * num(({ const Value t195773 = T6_82955; ({ const Value t195774[] = {Value(2.0)}; invoke(t195773, NM(61), SITE(123582), t195774, uint32_t(1)); }); }))));
{ double j_82963 = 0.0;
for (; (j_82963 < 22.0); (j_82963 = (j_82963 + 1.0))) {
{
double h4_82964 = (j_82963 / 22.0); double w_82965 = ((1.6 + ((h4_82964 * h4_82964) * 9.0)) * num(get(T6_82955, NM(302), SITE(123583)))); double s2_82966 = ((std::sin(({ double t195776 = (num(get(K2_82953, NM(502), SITE(123584))) * 5.0); (t195776 - (j_82963 * 0.9)); })) * w_82965) * 0.5);
(void)({ const Value t195785 = ({ const Value t195777 = K2_82953; ({ const Value t195778[] = {({ const Value t195779 = K2_82953; ({ const Value t195780[] = {({ const Value t195781 = K2_82953; ({ const Value t195782[] = {get(q2_82954, NM(493), SITE(123585))}; invoke(t195781, NM(372), SITE(123586), t195782, uint32_t(1)); }); }), ({ const Value t195783 = K2_82953; ({ const Value t195784[] = {get(get(K2_82953, NM(207), SITE(123587)), NM(579), SITE(123588)), G.WARM13_3086, Value(0.2)}; invoke(t195783, NM(556), SITE(123589), t195784, uint32_t(3)); }); }), Value(0.5)}; invoke(t195779, NM(556), SITE(123590), t195780, uint32_t(3)); }); }), Value(((a2_82959 * 0.28) * (1.0 - (h4_82964 * 0.8))))}; invoke(t195777, NM(555), SITE(123591), t195778, uint32_t(2)); }); }); set(c2_82956, NM(27), t195785, SITE(123592)); t195785; });
(void)({ const Value t195786 = c2_82956; invoke(t195786, NM(119), SITE(123593), nullptr, uint32_t(0)); });
(void)({ const Value t195787 = c2_82956; ({ const Value t195788[] = {({ Value t195789 = add(x_82960, Value(s2_82966)); add(t195789, Value(((((h4_82964 * h4_82964) * 14.0) * num(get(T6_82955, NM(302), SITE(123594)))) * 0.8))); }), Value((num(y_82961) - ((h4_82964 * H7_82962) * num(get(T6_82955, NM(302), SITE(123595)))))), Value(w_82965), Value(((H7_82962 * num(get(T6_82955, NM(302), SITE(123596)))) / 17.0)), Value(0.0), Value(0.0), Value(G.TAU39_3084)}; invoke(t195787, NM(324), SITE(123597), t195788, uint32_t(7)); }); });
(void)({ const Value t195790 = c2_82956; invoke(t195790, NM(204), SITE(123598), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// goatmarket 100447
Value w13866(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83853 = c[0]; Value i_83854 = c[1]; Value T6_83855 = c[2]; 
Value r4_83856 = get(T6_83855, NM(61), SITE(125413)); Value z_83857 = get(i_83854, NM(493), SITE(125414)); Value mat5_83858 = get(T6_83855, NM(559), SITE(125415)); Value P15_83859 = ({ const Value t198562[] = {K2_83853, ({ const Value t198563 = K2_83853; ({ const Value t198564[] = {get(i_83854, NM(103), SITE(125416)), z_83857}; invoke(t198563, NM(592), SITE(125417), t198564, uint32_t(2)); }); }), add(({ const Value t198565 = K2_83853; ({ const Value t198566[] = {({ const Value t198567 = get(K2_83853, NM(104), SITE(125418)); ({ const Value t198568[] = {get(i_83854, NM(103), SITE(125419)), z_83857}; invoke(t198567, NM(81), SITE(125420), t198568, uint32_t(2)); }); }), z_83857}; invoke(t198565, NM(593), SITE(125421), t198566, uint32_t(2)); }); }), Value(1.0)), get(T6_83855, NM(302), SITE(125422)), get(T6_83855, NM(49), SITE(125423))}; call(G.pen4_2825, undefined, t198562, uint32_t(5)); }); Value wood5_83860 = ({ const Value t198569[] = {listed({Value(132.0), Value(106.0), Value(84.0)})}; call(mat5_83858, undefined, t198569, uint32_t(1)); });
if ((({ Value t198572 = ({ const Value t198570 = P15_83859; ({ const Value t198571[] = {Value((-34.0))}; invoke(t198570, NM(477), SITE(125424), t198571, uint32_t(1)); }); }); less(t198572, get(K2_83853, NM(595), SITE(125425)), 1); }) || ({ Value t198575 = ({ const Value t198573 = P15_83859; ({ const Value t198574[] = {Value(34.0)}; invoke(t198573, NM(477), SITE(125426), t198574, uint32_t(1)); }); }); less(t198575, get(get(K2_83853, NM(476), SITE(125427)), NM(7), SITE(125428)), 0); }))) {
return undefined;
}
for (Walk t198576(listed({Value((-21.0)), Value(2.0), Value(23.0)})); t198576.next();) { Value a2_83863 = t198576.now();
(void)({ Value t198578 = add(get(i_83854, NM(103), SITE(125429)), a2_83863); Value t198579 = add(z_83857, Value(2.5)); Value t198580 = add(Value(6.0), ({ const Value t198577[] = {Value(1.0)}; call(r4_83856, undefined, t198577, uint32_t(1)); })); f2980(K2_83853, TX(2228), t198578, t198579, t198580, Value(double(i32(num(add(get(i_83854, NM(492), SITE(125430)), a2_83863))) & i32(15.0))), mat5_83858, undefined, undefined); });
}
Value back6_83861 = Value(array()); Value front7_83862 = Value(array());
{ double e_83864 = 0.0;
for (; (e_83864 <= 12.0); (e_83864 = (e_83864 + 1.0))) {
(void)({ const Value t198582 = back6_83861; ({ const Value t198583[] = {listed({listed({Value(((-24.0) + (e_83864 * 4.0))), Value(0.0)}), listed({Value(((-24.0) + (e_83864 * 4.0))), Value(1.5)})})}; invoke(t198582, NM(2), SITE(125431), t198583, uint32_t(1)); }); });
} }
(void)({ const Value t198584 = back6_83861; ({ const Value t198585[] = {listed({listed({Value((-24.0)), Value(0.7)}), listed({Value(24.0), Value(0.7)})}), listed({listed({Value((-24.0)), Value(1.35)}), listed({Value(24.0), Value(1.35)})})}; invoke(t198584, NM(2), SITE(125432), t198585, uint32_t(2)); }); });
(void)({ const Value t198586 = P15_83859; ({ const Value t198587[] = {back6_83861, wood5_83860, Value(1.2)}; invoke(t198586, NM(210), SITE(125433), t198587, uint32_t(3)); }); });
(void)({ const Value t198588[] = {K2_83853, ({ const Value t198589[] = {K2_83853, get(i_83854, NM(492), SITE(125434)), Value((-1.0))}; call(G.day10_3080, undefined, t198589, uint32_t(3)); }), Value(function(w13867, "", 0, {K2_83853, i_83854, z_83857, P15_83859, mat5_83858}, 2))}; call(G.show_3082, undefined, t198588, uint32_t(3)); });
(void)({ const Value t198590 = K2_83853; ({ const Value t198591[] = {made(SHAPE(2055), {TX(1737), add(get(i_83854, NM(103), SITE(125435)), Value(28.0)), Value((-1.0)), Value(0.0), Value(5.0), TX(13061), Value(0.0), Value(1.0), Value(true), TX(12445)}), Value((num(z_83857) - 1.4)), Value(function(w13869, "", 1, {K2_83853, z_83857}, 2))}; invoke(t198590, NM(1596), SITE(125436), t198591, uint32_t(3)); }); });
(void)({ front7_83862; undefined; });
return undefined;
}
// add4 100900
Value w13947(const Call& c) { Globals& G = *now_; (void)c;     Value name_84217 = c[0]; Value q2_84218 = c[1]; 
for (Walk t199213(listed({TX(74), TX(11807), TX(199), TX(2562), TX(2397), TX(11808), TX(11809)})); t199213.next();) { Value k_84219 = t199213.now();
if (equal(Value(kindOf(element(q2_84218, k_84219))), TX(523))) {
(void)({ const Value t199215 = ({ const Value t199214[] = {element(q2_84218, k_84219)}; call(G.P26_3167, undefined, t199214, uint32_t(1)); }); put(q2_84218, k_84219, t199215); t199215; });
}
}
(void)({ const Value t199217 = G.CARS_1592; const Value t199218 = name_84217; Value t199216 = element(t199217, t199218); if (!truthy(t199216)) { t199216 = q2_84218; put(t199217, t199218, t199216); } t199216; });
return undefined;
}
// function 102028
Value w13992(const Call& c) { (void)c;     Value q2_84622 = c[0]; 
return Value((truthy(({ const Value t200374 = get(q2_84622, NM(342), SITE(126459)); truthy(t200374) ? t200374 : get(q2_84622, NM(699), SITE(126460)); })) ? 1.0 : 0.0));
}
// dragonfruit 102171
Value w14001(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84709 = c[0]; Value i_84710 = c[1]; Value T6_84711 = c[2]; 
const Value t200660 = K2_84709; needObject(t200660); Value c2_84712 = get(t200660, NM(186), SITE(126636)); Value css12_84713 = get(t200660, NM(555), SITE(126637)); Value L5_84714 = get(t200660, NM(207), SITE(126638)); Value P15_84715 = ({ const Value t200661[] = {K2_84709, get(T6_84711, NM(477), SITE(126639)), add(get(T6_84711, NM(8), SITE(126640)), Value(1.0)), get(T6_84711, NM(302), SITE(126641)), get(T6_84711, NM(49), SITE(126642))}; call(G.pen5_3174, undefined, t200661, uint32_t(5)); }); Value col_84716 = ({ const Value t200662 = T6_84711; ({ const Value t200663[] = {listed({Value(102.0), Value(123.0), Value(77.0)})}; invoke(t200662, NM(559), SITE(126643), t200663, uint32_t(1)); }); });
(void)({ const double t200664 = 0.8; set(c2_84712, NM(290), Value(t200664), SITE(126644)); t200664; });
{ double j_84717 = (-9.0);
for (; (j_84717 <= 9.0); (j_84717 = (j_84717 + 1.0))) {
{
double a2_84718 = (j_84717 * 3.1);
(void)({ const Value t200666 = P15_84715; ({ const Value t200667[] = {listed({listed({listed({Value(a2_84718), Value(0.0)}), listed({Value(a2_84718), Value(1.3)})})}), ({ const Value t200668 = T6_84711; ({ const Value t200669[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t200668, NM(559), SITE(126645), t200669, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * num(get(T6_84711, NM(302), SITE(126646))))))}; invoke(t200666, NM(210), SITE(126647), t200667, uint32_t(3)); }); });
(void)({ const Value t200670 = P15_84715; ({ const Value t200671[] = {listed({listed({Value((a2_84718 - 0.2)), Value(1.5)}), listed({Value((a2_84718 - 1.2)), Value(2.0), Value((a2_84718 - 1.1)), Value(0.5)}), listed({Value((a2_84718 - 0.7)), Value(1.4), Value(a2_84718), Value(1.7)}), listed({Value((a2_84718 + 0.7)), Value(1.4), Value((a2_84718 + 1.1)), Value(0.5)}), listed({Value((a2_84718 + 1.2)), Value(2.0), Value((a2_84718 + 0.2)), Value(1.5)}), listed({Value(a2_84718), Value(1.9)})}), col_84716}; invoke(t200670, NM(747), SITE(126648), t200671, uint32_t(2)); }); });
if (less(({ const Value t200672[] = {get(i_84710, NM(492), SITE(126649)), Value((j_84717 + 20.0))}; call(G.hash_268, undefined, t200672, uint32_t(2)); }), Value(0.4), 0)) {
(void)({ const Value t200673 = P15_84715; ({ const Value t200674[] = {Value((a2_84718 + 0.7)), Value(1.0), Value(0.15), ({ const Value t200675 = T6_84711; ({ const Value t200676[] = {listed({Value(206.0), Value(62.0), Value(92.0)})}; invoke(t200675, NM(559), SITE(126650), t200676, uint32_t(1)); }); }), Value(false)}; invoke(t200673, NM(349), SITE(126651), t200674, uint32_t(5)); }); });
}
}
} }
if (less(get(L5_84714, NM(65), SITE(126652)), Value(0.01), 1)) {
{
(void)({ const Value t200677 = c2_84712; invoke(t200677, NM(35), SITE(126653), nullptr, uint32_t(0)); });
(void)({ const Value t200678 = c2_84712; ({ const Value t200679[] = {get(T6_84711, NM(477), SITE(126654)), ({ const Value t200680 = P15_84715; ({ const Value t200681[] = {Value(1.6)}; invoke(t200680, NM(560), SITE(126655), t200681, uint32_t(1)); }); })}; invoke(t200678, NM(187), SITE(126656), t200679, uint32_t(2)); }); });
(void)({ const Value t200682 = c2_84712; ({ const Value t200683[] = {Value(1.0), Value(0.12)}; invoke(t200682, NM(188), SITE(126657), t200683, uint32_t(2)); }); });
(void)({ const Value t200684[] = {K2_84709, Value(0.0), Value(0.0), Value((34.0 * num(get(T6_84711, NM(302), SITE(126658))))), listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.6 * num(get(L5_84714, NM(65), SITE(126659)))))}; call(G.glow3_3175, undefined, t200684, uint32_t(6)); });
(void)({ const Value t200685 = c2_84712; invoke(t200685, NM(40), SITE(126660), nullptr, uint32_t(0)); });
Value l_84719 = Value(array());
for (Walk t200686(listed({listed({Value(0.0), Value(9.0)}), listed({Value(26.0), Value(14.0)}), listed({Value(58.0), Value(20.0)})})); t200686.next();) { const Value t200687 = listOf(t200686.now()); Value dz__84720 = element(t200687, 0.0); Value n3_84721 = element(t200687, 1.0);
{
Value z_84722 = add(get(i_84710, NM(493), SITE(126661)), dz__84720); double m3_84723 = ({ Value t200688 = get(K2_84709, NM(116), SITE(126662)); (num(t200688) / num(add(z_84722, get(K2_84709, NM(587), SITE(126663))))); }); double y_84724 = (num(({ const Value t200689 = K2_84709; ({ const Value t200690[] = {Value(1.5), z_84722}; invoke(t200689, NM(593), SITE(126664), t200690, uint32_t(2)); }); })) - (2.0 * m3_84723));
{ double j_84725 = (-num(n3_84721));
for (; less(Value(j_84725), n3_84721, 2); (j_84725 = (j_84725 + 1.0))) {
(void)({ const Value t200692 = l_84719; ({ const Value t200693[] = {listed({({ const Value t200694 = K2_84709; ({ const Value t200695[] = {({ Value t200696 = get(i_84710, NM(103), SITE(126665)); add(t200696, Value((j_84725 * 3.1))); }), z_84722}; invoke(t200694, NM(592), SITE(126666), t200695, uint32_t(2)); }); }), Value(y_84724)})}; invoke(t200692, NM(2), SITE(126667), t200693, uint32_t(1)); }); });
} }
}
}
(void)({ const Value t200698 = ({ const Value t200697[] = {listed({Value(255.0), Value(224.0), Value(150.0)}), get(L5_84714, NM(65), SITE(126668))}; call(css12_84713, undefined, t200697, uint32_t(2)); }); set(c2_84712, NM(27), t200698, SITE(126669)); t200698; });
for (Walk t200699(l_84719); t200699.next();) { const Value t200700 = listOf(t200699.now()); Value x_84726 = element(t200700, 0.0); Value y_84727 = element(t200700, 1.0);
(void)({ const Value t200701 = c2_84712; ({ const Value t200702[] = {Value((num(x_84726) - 0.7)), Value((num(y_84727) - 0.7)), Value(1.5), Value(1.5)}; invoke(t200701, NM(46), SITE(126670), t200702, uint32_t(4)); }); });
}
}
}
return undefined;
}
// kite 102594
Value w14037(const Call& c) { (void)c;     Value K2_85047 = c[0]; Value q2_85048 = c[1]; Value T6_85049 = c[2]; 
const Value t201623 = T6_85049; needObject(t201623); Value m3_85050 = get(t201623, NM(302), SITE(127279)); const Value t201624 = K2_85047; needObject(t201624); Value c2_85051 = get(t201624, NM(186), SITE(127280)); Value time_85052 = get(t201624, NM(502), SITE(127281)); Value x12_85053 = ({ Value t201625 = get(T6_85049, NM(7), SITE(127282)); add(t201625, Value(((9.0 + (1.5 * std::sin((num(time_85052) * 0.31)))) * num(m3_85050)))); }); double y12_85054 = ({ Value t201627 = add(get(get(K2_85047, NM(476), SITE(127283)), NM(8), SITE(127284)), Value(96.0)); Jmax(num(t201627), ({ Value t201626 = get(T6_85049, NM(8), SITE(127285)); (num(t201626) - ((17.0 + (1.2 * std::sin((num(time_85052) * 0.47)))) * num(m3_85050))); })); }); double a2_85055 = ((-0.3) + (0.16 * std::sin((num(time_85052) * 0.8)))); double s2_85056 = Jmax((1.5 * num(m3_85050)), 7.0);
for (Walk t201628(listed({Value(0.0), Value(1.0)})); t201628.next();) { Value e_85057 = t201628.now();
(void)({ const Value t201629 = K2_85047; ({ const Value t201630[] = {({ Value t201631 = get(q2_85048, NM(103), SITE(127286)); add(t201631, Value((num(e_85057) * 0.9))); }), get(q2_85048, NM(493), SITE(127287)), ({ Obj* t201632 = object(4); copyInto(t201632, ({ const Value t201633 = K2_85047; ({ const Value t201634[] = {add(get(q2_85048, NM(495), SITE(127288)), e_85057)}; invoke(t201633, NM(631), SITE(127289), t201634, uint32_t(1)); }); })); t201632->put(NM(152), Value(0.7)); t201632->put(NM(361), (truthy(e_85057) ? TX(1413) : TX(500))); t201632->put(NM(370), Value(1.0)); Value{t201632}; })}; invoke(t201629, NM(505), SITE(127290), t201630, uint32_t(3)); }); });
}
(void)({ const Value t201635 = c2_85051; invoke(t201635, NM(119), SITE(127291), nullptr, uint32_t(0)); });
(void)({ const Value t201636 = c2_85051; ({ const Value t201637[] = {({ Value t201638 = get(T6_85049, NM(7), SITE(127292)); add(t201638, Value((0.3 * num(m3_85050)))); }), Value(({ Value t201639 = get(T6_85049, NM(8), SITE(127293)); (num(t201639) - (0.8 * num(m3_85050))); }))}; invoke(t201636, NM(326), SITE(127294), t201637, uint32_t(2)); }); });
(void)({ const Value t201640 = c2_85051; ({ const Value t201641[] = {Value(({ double t201642 = (num(add(get(T6_85049, NM(7), SITE(127295)), x12_85053)) / 2.0); (t201642 + (2.0 * num(m3_85050))); })), Value(({ double t201643 = (num(add(get(T6_85049, NM(8), SITE(127296)), Value(y12_85054))) / 2.0); (t201643 + (3.0 * num(m3_85050))); })), x12_85053, Value(y12_85054)}; invoke(t201640, NM(327), SITE(127297), t201641, uint32_t(4)); }); });
(void)({ const Value t201646 = ({ const Value t201644 = K2_85047; ({ const Value t201645[] = {get(get(K2_85047, NM(207), SITE(127298)), NM(49), SITE(127299)), Value(0.4)}; invoke(t201644, NM(555), SITE(127300), t201645, uint32_t(2)); }); }); set(c2_85051, NM(289), t201646, SITE(127301)); t201646; });
(void)({ const double t201647 = 0.7; set(c2_85051, NM(290), Value(t201647), SITE(127302)); t201647; });
(void)({ const Value t201648 = c2_85051; invoke(t201648, NM(291), SITE(127303), nullptr, uint32_t(0)); });
(void)({ const Value t201649 = c2_85051; invoke(t201649, NM(35), SITE(127304), nullptr, uint32_t(0)); });
(void)({ const Value t201650 = c2_85051; ({ const Value t201651[] = {x12_85053, Value(y12_85054)}; invoke(t201650, NM(187), SITE(127305), t201651, uint32_t(2)); }); });
(void)({ const Value t201652 = c2_85051; ({ const Value t201653[] = {Value(a2_85055)}; invoke(t201652, NM(279), SITE(127306), t201653, uint32_t(1)); }); });
(void)({ const Value t201654 = c2_85051; invoke(t201654, NM(119), SITE(127307), nullptr, uint32_t(0)); });
(void)({ const Value t201655 = c2_85051; ({ const Value t201656[] = {Value(0.0), Value((-s2_85056))}; invoke(t201655, NM(326), SITE(127308), t201656, uint32_t(2)); }); });
(void)({ const Value t201657 = c2_85051; ({ const Value t201658[] = {Value((s2_85056 * 1.5)), Value(((-s2_85056) * 0.3)), Value((s2_85056 * 1.2)), Value((s2_85056 * 0.5))}; invoke(t201657, NM(327), SITE(127309), t201658, uint32_t(4)); }); });
(void)({ const Value t201659 = c2_85051; ({ const Value t201660[] = {Value((s2_85056 * 0.4)), Value((s2_85056 * 0.1)), Value(0.0), Value((s2_85056 * 0.7))}; invoke(t201659, NM(327), SITE(127310), t201660, uint32_t(4)); }); });
(void)({ const Value t201661 = c2_85051; ({ const Value t201662[] = {Value(((-s2_85056) * 0.4)), Value((s2_85056 * 0.1)), Value(((-s2_85056) * 1.2)), Value((s2_85056 * 0.5))}; invoke(t201661, NM(327), SITE(127311), t201662, uint32_t(4)); }); });
(void)({ const Value t201663 = c2_85051; ({ const Value t201664[] = {Value(((-s2_85056) * 1.5)), Value(((-s2_85056) * 0.3)), Value(0.0), Value((-s2_85056))}; invoke(t201663, NM(327), SITE(127312), t201664, uint32_t(4)); }); });
(void)({ const Value t201672 = ({ const Value t201665 = K2_85047; ({ const Value t201666[] = {({ const Value t201667 = get(K2_85047, NM(207), SITE(127313)); ({ const Value t201668[] = {({ Value t201671 = listed({listed({Value(204.0), Value(72.0), Value(56.0)}), listed({Value(220.0), Value(166.0), Value(62.0)}), listed({Value(80.0), Value(130.0), Value(170.0)})}); element(t201671, double(i32((num(({ const Value t201669 = T6_85049; ({ const Value t201670[] = {Value(3.0)}; invoke(t201669, NM(61), SITE(127314), t201670, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })}; invoke(t201667, NM(193), SITE(127315), t201668, uint32_t(1)); }); }), Value(0.95)}; invoke(t201665, NM(555), SITE(127316), t201666, uint32_t(2)); }); }); set(c2_85051, NM(27), t201672, SITE(127317)); t201672; });
(void)({ const Value t201673 = c2_85051; invoke(t201673, NM(204), SITE(127318), nullptr, uint32_t(0)); });
(void)({ const Value t201676 = ({ const Value t201674 = K2_85047; ({ const Value t201675[] = {get(K2_85047, NM(49), SITE(127319)), Value(0.7)}; invoke(t201674, NM(555), SITE(127320), t201675, uint32_t(2)); }); }); set(c2_85051, NM(289), t201676, SITE(127321)); t201676; });
(void)({ const Value t201677 = c2_85051; invoke(t201677, NM(291), SITE(127322), nullptr, uint32_t(0)); });
(void)({ const Value t201678 = c2_85051; invoke(t201678, NM(119), SITE(127323), nullptr, uint32_t(0)); });
(void)({ const Value t201679 = c2_85051; ({ const Value t201680[] = {Value(0.0), Value((s2_85056 * 0.7))}; invoke(t201679, NM(326), SITE(127324), t201680, uint32_t(2)); }); });
{ double e_85058 = 1.0;
for (; (e_85058 < 9.0); (e_85058 = (e_85058 + 1.0))) {
(void)({ const Value t201682 = c2_85051; ({ const Value t201683[] = {Value(((std::sin(({ double t201684 = (num(time_85052) * 3.0); (t201684 + e_85058); })) * s2_85056) * 0.14)), Value((s2_85056 * (0.7 + (e_85058 * 0.3))))}; invoke(t201682, NM(276), SITE(127325), t201683, uint32_t(2)); }); });
} }
(void)({ const Value t201685 = c2_85051; invoke(t201685, NM(291), SITE(127326), nullptr, uint32_t(0)); });
(void)({ const Value t201686 = c2_85051; invoke(t201686, NM(40), SITE(127327), nullptr, uint32_t(0)); });
return undefined;
}
// function 102884
Value w14059(const Call& c) { (void)c;   const double hop2_85259 = num(c.fn->held_()[0]);  Value e_85264 = c[0]; 
return listed({listed({Value(((-1.3) + (num(e_85264) * 0.55))), Value(0.8)}), listed({Value(((-1.2) + (num(e_85264) * 0.55))), Value((1.55 + ((hop2_85259 * 0.2) * num(e_85264))))})});
}
// r4 104377
Value f14136(double e_85779, Value i_85759, Box* j_85767) { Globals& G = *now_; 
return ({ const Value t203780[] = {get(i_85759, NM(492), SITE(128654)), Value(((num(j_85767->v) * 9.0) + e_85779))}; call(G.hash_268, undefined, t203780, uint32_t(2)); });
}
// teapickers 104748
Value w14166(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86032 = c[0]; Value q2_86033 = c[1]; Value T6_86034 = c[2]; 
double n3_86035 = (5.0 + double(i32((num(({ const Value t204502 = T6_86034; ({ const Value t204503[] = {Value(1.0)}; invoke(t204502, NM(61), SITE(129085), t204503, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value f3_86036 = get(T6_86034, NM(204), SITE(129086)); const Value t204504 = K2_86032; needObject(t204504); Value c2_86037 = get(t204504, NM(186), SITE(129087));
{ double j_86038 = 0.0;
for (; (j_86038 < n3_86035); (j_86038 = (j_86038 + 1.0))) {
{
Value X_86039 = ({ Value t204509 = ({ Value t204506 = get(q2_86033, NM(103), SITE(129088)); add(t204506, Value(((j_86038 - (n3_86035 / 2.0)) * 2.3))); }); add(t204509, Value((0.7 * num(({ const Value t204507 = T6_86034; ({ const Value t204508[] = {Value((3.0 + j_86038))}; invoke(t204507, NM(61), SITE(129089), t204508, uint32_t(1)); }); }))))); }); Value z_86040 = ({ Value t204510 = get(q2_86033, NM(493), SITE(129090)); add(t204510, Value((Jmod(j_86038, 3.0) * 0.9))); });
(void)({ const Value t204511 = K2_86032; ({ const Value t204512[] = {X_86039, z_86040, ({ Obj* t204513 = object(4); copyInto(t204513, ({ const Value t204514 = K2_86032; ({ const Value t204515[] = {Value(({ double t204516 = (num(get(q2_86033, NM(495), SITE(129091))) * 3.0); (t204516 + j_86038); }))}; invoke(t204514, NM(631), SITE(129092), t204515, uint32_t(1)); }); })); t204513->put(NM(361), ((std::sin(({ double t204517 = (num(get(K2_86032, NM(502), SITE(129093))) * 0.3); (t204517 + (j_86038 * 2.0)); })) > 0.8) ? TX(500) : TX(1076))); t204513->put(NM(370), Value((truthy(Jmod(j_86038, 4.0)) ? 1.0 : (-1.0)))); t204513->put(NM(152), Value(0.96)); Value{t204513}; })}; invoke(t204511, NM(505), SITE(129094), t204512, uint32_t(3)); }); });
const Value t204519 = listOf(({ const Value t204518[] = {K2_86032, X_86039, z_86040}; call(G.foot4_3225, undefined, t204518, uint32_t(3)); })); Value x_86041 = element(t204519, 0.0); Value y_86042 = element(t204519, 1.0); Value m3_86043 = element(t204519, 2.0); Value P15_86044 = ({ const Value t204520[] = {K2_86032, x_86041, y_86042, m3_86043, get(T6_86034, NM(190), SITE(129095)), Value((truthy(Jmod(j_86038, 4.0)) ? 1.0 : (-1.0)))}; call(G.pen5_3174, undefined, t204520, uint32_t(6)); });
if (less(m3_86043, Value(3.0), 1)) {
{
(void)({ const Value t204521 = P15_86044; ({ const Value t204522[] = {listed({listed({Value((-0.62)), Value(0.82)}), listed({Value((-0.7)), Value(1.42)}), listed({Value((-0.22)), Value(1.42)}), listed({Value((-0.28)), Value(0.82)})}), ({ const Value t204523[] = {listed({Value(184.0), Value(150.0), Value(100.0)})}; call(f3_86036, undefined, t204523, uint32_t(1)); })}; invoke(t204521, NM(562), SITE(129096), t204522, uint32_t(2)); }); });
(void)({ const Value t204524 = P15_86044; ({ const Value t204525[] = {({ const Value t204526[] = {({ Value t204527 = get(q2_86033, NM(495), SITE(129097)); add(t204527, Value(j_86038)); }), Value((-0.45)), Value(1.46), Value(0.27), Value(0.13), Value(9.0), Value(0.3)}; call(G.blob2_3187, undefined, t204526, uint32_t(7)); }), ({ const Value t204528[] = {listed({Value(144.0), Value(168.0), Value(102.0)})}; call(f3_86036, undefined, t204528, uint32_t(1)); })}; invoke(t204524, NM(562), SITE(129098), t204525, uint32_t(2)); }); });
(void)({ const Value t204529[] = {K2_86032, add(x_86041, Value(({ double t204530 = (0.1 * num(m3_86043)); (t204530 * num(get(P15_86044, NM(370), SITE(129099)))); }))), y_86042, m3_86043, Value(1.7), Value(0.27), z_86040}; call(G.cone4_3223, undefined, t204529, uint32_t(7)); });
}
}
}
} }
(void)({ const Value t204531 = c2_86037; invoke(t204531, NM(119), SITE(129100), nullptr, uint32_t(0)); });
for (Walk t204532(listed({listed({Value((-0.5)), Value(0.75)}), listed({Value((-1.1)), Value(0.5)})})); t204532.next();) { const Value t204533 = listOf(t204532.now()); Value dz__86045 = element(t204533, 0.0); Value y02_86046 = element(t204533, 1.0);
{
Value z_86047 = add(get(q2_86033, NM(493), SITE(129101)), dz__86045);
{ double e_86048 = 0.0;
for (; (e_86048 < 30.0); (e_86048 = (e_86048 + 1.0))) {
{
const Value t204540 = listOf(({ const Value t204535[] = {K2_86032, ({ Value t204539 = ({ Value t204536 = get(q2_86033, NM(103), SITE(129102)); add(t204536, Value(((e_86048 - 15.0) * 0.8))); }); add(t204539, Value((0.2 * num(({ const Value t204537 = T6_86034; ({ const Value t204538[] = {Value(e_86048)}; invoke(t204537, NM(61), SITE(129103), t204538, uint32_t(1)); }); }))))); }), z_86047}; call(G.foot4_3225, undefined, t204535, uint32_t(3)); })); Value px3_86049 = element(t204540, 0.0); Value y_86050 = element(t204540, 1.0); Value m3_86051 = element(t204540, 2.0); double h4_86052 = (num(add(y02_86046, Value((0.12 * num(({ const Value t204541 = T6_86034; ({ const Value t204542[] = {Value((e_86048 + 40.0))}; invoke(t204541, NM(61), SITE(129104), t204542, uint32_t(1)); }); })))))) * num(m3_86051));
(void)({ const Value t204543 = c2_86037; ({ const Value t204544[] = {add(px3_86049, Value((0.52 * num(m3_86051)))), Value((num(y_86050) - (h4_86052 * 0.6)))}; invoke(t204543, NM(326), SITE(129105), t204544, uint32_t(2)); }); });
(void)({ const Value t204545 = c2_86037; ({ const Value t204546[] = {px3_86049, Value((num(y_86050) - (h4_86052 * 0.6))), Value((0.52 * num(m3_86051))), Value((h4_86052 * 0.62)), Value(0.0), Value(0.0), Value(G.TAU42_3249)}; invoke(t204545, NM(324), SITE(129106), t204546, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t204548 = ({ const Value t204547[] = {listed({Value(113.0), Value(136.0), Value(80.0)})}; call(f3_86036, undefined, t204547, uint32_t(1)); }); set(c2_86037, NM(27), t204548, SITE(129107)); t204548; });
(void)({ const Value t204549 = c2_86037; invoke(t204549, NM(204), SITE(129108), nullptr, uint32_t(0)); });
return undefined;
}
// function 105714
Value w14231(const Call& c) { (void)c;     Value __86470 = c[0]; Value e_86471 = c[1]; 
return listed({listed({Value(0.0), Value((44.0 - (num(e_86471) * 2.0)))}), listed({Value((134.0 - (num(e_86471) * 13.0))), Value(15.0)})});
}
// tentsouk 105864
Value w14247(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86589 = c[0]; Value i_86590 = c[1]; Value T6_86591 = c[2]; 
const Value t205973 = T6_86591; needObject(t205973); Value r4_86592 = get(t205973, NM(61), SITE(129937)); Value P15_86593 = ({ const Value t205974[] = {K2_86589, T6_86591}; call(G.P02_3290, undefined, t205974, uint32_t(2)); });
{ double y_86594 = 1.0;
for (; (y_86594 >= 0.0); (y_86594 = (y_86594 - 1.0))) {
{ double e_86595 = 0.0;
for (; (e_86595 < 8.0); (e_86595 = (e_86595 + 1.0))) {
{
double a2_86596 = ({ double t205977 = ((-30.0) + (e_86595 * 7.6)); (t205977 + (y_86594 * 3.0)); }); double b_86597 = (y_86594 * 1.4); Value q2_86598 = ({ Value t205980 = listed({listed({Value(232.0), Value(226.0), Value(208.0)}), listed({Value(150.0), Value(112.0), Value(84.0)}), listed({Value(206.0), Value(192.0), Value(160.0)}), listed({Value(92.0), Value(74.0), Value(66.0)})}); element(t205980, Jmod(num(({ double t205979 = ({ double t205978 = (e_86595 * 3.0); (t205978 + y_86594); }); add(Value(t205979), get(i_86590, NM(492), SITE(129938))); })), 4.0)); });
(void)({ const Value t205981 = P15_86593; ({ const Value t205982[] = {listed({listed({Value(a2_86596), Value((b_86597 + 1.6))}), listed({Value((a2_86596 + 1.4)), Value((b_86597 + 2.0)), Value((a2_86596 + 2.8)), Value((b_86597 + 3.2))}), listed({Value((a2_86596 + 4.2)), Value((b_86597 + 2.0)), Value((a2_86596 + 5.6)), Value((b_86597 + 1.6))})}), ({ const Value t205983 = T6_86591; ({ const Value t205984[] = {q2_86598}; invoke(t205983, NM(559), SITE(129939), t205984, uint32_t(1)); }); })}; invoke(t205981, NM(747), SITE(129940), t205982, uint32_t(2)); }); });
(void)({ const Value t205985 = P15_86593; ({ const Value t205986[] = {listed({listed({listed({Value(a2_86596), Value((b_86597 + 1.6))}), listed({Value((a2_86596 - 0.5)), Value(b_86597)})}), listed({listed({Value((a2_86596 + 5.6)), Value((b_86597 + 1.6))}), listed({Value((a2_86596 + 6.1)), Value(b_86597)})}), listed({listed({Value((a2_86596 + 2.8)), Value(b_86597)}), listed({Value((a2_86596 + 2.8)), Value((b_86597 + 3.0))})})}), ({ const Value t205987 = T6_86591; ({ const Value t205988[] = {listed({Value(140.0), Value(114.0), Value(90.0)})}; invoke(t205987, NM(559), SITE(129941), t205988, uint32_t(1)); }); }), Value(0.9)}; invoke(t205985, NM(210), SITE(129942), t205986, uint32_t(3)); }); });
if (!truthy(y_86594)) {
{ double k_86599 = 0.0;
for (; (k_86599 < 6.0); (k_86599 = (k_86599 + 1.0))) {
(void)({ const Value t205990 = P15_86593; ({ const Value t205991[] = {Value(((a2_86596 + 0.6) + (k_86599 * 0.8))), Value(0.26), Value(0.3), ({ const Value t205992 = T6_86591; ({ const Value t205993[] = {({ Value t205995 = listed({listed({Value(118.0), Value(137.0), Value(87.0)}), listed({Value(196.0), Value(120.0), Value(74.0)}), listed({Value(214.0), Value(172.0), Value(84.0)}), listed({Value(170.0), Value(84.0), Value(58.0)})}); element(t205995, Jmod(({ double t205994 = e_86595; (t205994 + double(i32(k_86599) >> (u32(1.0) & 31))); }), 4.0)); })}; invoke(t205992, NM(559), SITE(129943), t205993, uint32_t(1)); }); }), Value(less(get(T6_86591, NM(302), SITE(129944)), Value(3.0), 1))}; invoke(t205990, NM(349), SITE(129945), t205991, uint32_t(5)); }); });
} }
}
}
} }
} }
(void)({ const Value t205996[] = {K2_86589, ({ const Value t205997[] = {K2_86589, get(i_86590, NM(492), SITE(129946))}; call(G.day10_3080, undefined, t205997, uint32_t(2)); }), Value(function(w14248, "", 0, {K2_86589, i_86590}, 2))}; call(G.show_3082, undefined, t205996, uint32_t(3)); });
(void)({ r4_86592; undefined; });
return undefined;
}
// backhouse 106484
Value w14312(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87047 = c[0]; Value P15_87048 = c[1]; Value mat5_87049 = c[2]; Value look7_87050 = c[3]; Value i_87051 = c[4]; Value r4_87052 = c[5]; 
if (equal(look7_87050, TX(2179))) {
{
(void)({ Value t207389 = ({ const Value t207380[] = {K2_87047, ({ const Value t207381 = P15_87048; ({ const Value t207382[] = {Value(4.0)}; invoke(t207381, NM(477), SITE(130839), t207382, uint32_t(1)); }); }), ({ const Value t207383 = P15_87048; ({ const Value t207384[] = {Value(0.0)}; invoke(t207383, NM(560), SITE(130840), t207384, uint32_t(1)); }); }), get(P15_87048, NM(302), SITE(130841)), get(P15_87048, NM(190), SITE(130842))}; call(G.pen5_3174, undefined, t207380, uint32_t(5)); }); double t207390 = (6.0 + (4.0 * num(({ const Value t207385[] = {Value(5.0)}; call(r4_87052, undefined, t207385, uint32_t(1)); })))); double t207391 = (3.0 + (2.4 * num(({ const Value t207386[] = {Value(6.0)}; call(r4_87052, undefined, t207386, uint32_t(1)); })))); Value t207392 = ({ Value t207388 = G.MUD_3307; element(t207388, double(i32((num(({ const Value t207387[] = {Value(20.0)}; call(r4_87052, undefined, t207387, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); f3227(K2_87047, t207389, mat5_87049, r4_87052, Value(t207390), Value(t207391), t207392, less(get(P15_87048, NM(302), SITE(130843)), Value(3.0), 1)); });
return undefined;
}
}
(void)({ const Value t207393[] = {K2_87047, P15_87048, mat5_87049, i_87051, made(SHAPE(2110), {Value(0.0), Value((6.0 + (4.0 * num(({ const Value t207394[] = {Value(5.0)}; call(r4_87052, undefined, t207394, uint32_t(1)); }))))), Value((2.6 + (0.5 * num(({ const Value t207395[] = {Value(6.0)}; call(r4_87052, undefined, t207395, uint32_t(1)); }))))), get(get(K2_87047, NM(207), SITE(130844)), NM(65), SITE(130845)), Value(false)})}; call(G.tinhouse_7654, undefined, t207393, uint32_t(5)); });
return undefined;
}
// function 107931
Value w14400(const Call& c) { (void)c;   const Value K2_87280 = c.fn->held_()[0]; const Value S44_87277 = c.fn->held_()[1];  Value e_87281 = c[0]; 
double a2_87282 = ({ double t207772 = ({ double t207771 = (num(get(K2_87280, NM(502), SITE(131006))) * 0.7); (t207771 * num(get(S44_87277, NM(143), SITE(131007)))); }); (t207772 + ((num(e_87281) * M_PI) / 3.0)); });
return listed({listed({Value(((-0.25) - (0.32 * std::cos(a2_87282)))), Value((1.55 - (0.32 * std::sin(a2_87282))))}), listed({Value(((-0.25) + (0.32 * std::cos(a2_87282)))), Value((1.55 + (0.32 * std::sin(a2_87282))))})});
}
// regions7 108282
Value w14450(const Call& c) { (void)c;     Value town2_87476 = c[0]; 
Value people9_87477 = listed({listed({TX(13223), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(13224), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(13225), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(13226), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(1544), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(13227), Value(1.2), Value(0.0), Value(0.0), Value(0.0), Value(function(w14451, "", 1, {}, 2))})});
Value own9_87478 = ({ Obj* t208336 = object(7); copyInto(t208336, town2_87476); t208336->put(NM(87), Value(2.4)); t208336->put(NM(746), Value(8.5)); t208336->put(NM(727), Value(true)); t208336->put(NM(1683), Value(0.3)); t208336->put(NM(177), listed({Value(900.0), Value(1400.0)})); t208336->put(NM(552), Value(0.1)); Value{t208336}; });
return made(SHAPE(2114), {({ Obj* t208337 = object(5); copyInto(t208337, own9_87478); t208337->put(NM(91), TX(13228)); t208337->put(NM(256), TX(2178)); t208337->put(NM(721), listed({listed({TX(13229), Value(66.0), Value(66.0), Value(1.0)}), listed({TX(13230), Value(74.0), Value(78.0), Value(1.0)}), listed({TX(13231), Value(78.0), Value(84.0), Value(1.0)}), listed({TX(13232), Value(64.0), Value(68.0), Value(1.0)}), listed({TX(1302), Value(76.0), Value(80.0), Value(1.0)})})); t208337->put(NM(461), ({ Arr* t208338 = array(2); spread(t208338, people9_87477); t208338->push(listed({TX(13233), Value(2.0), Value(0.0), Value(0.0), Value(0.0), Value(function(w14452, "", 1, {}, 2))})); Value{t208338}; })); Value{t208337}; }), ({ Obj* t208339 = object(6); copyInto(t208339, own9_87478); t208339->put(NM(91), TX(13234)); t208339->put(NM(256), TX(13219)); t208339->put(NM(87), Value(1.8)); t208339->put(NM(721), listed({listed({TX(13219), Value(68.0), Value(68.0), Value(1.0)}), listed({TX(13235), Value(68.0), Value(72.0), Value(1.0)}), listed({TX(13232), Value(64.0), Value(68.0), Value(1.0)})})); t208339->put(NM(461), ({ Arr* t208340 = array(2); spread(t208340, people9_87477); t208340->push(listed({TX(1300), Value(2.4), Value(0.0), Value(0.0), Value(0.0), Value(function(w14453, "", 1, {}, 2))})); Value{t208340}; })); Value{t208339}; })});
}
// seagrape 109284
Value w14523(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87699 = c[0]; 
Value m3_87700 = listed({listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.74), Value(0.3)}), listed({Value(0.4), Value(0.46)}), listed({Value((-0.4)), Value(0.46)}), listed({Value((-0.74)), Value(0.3)}), listed({Value((-0.6)), Value(0.0)})})});
{ double i_87702 = 0.0;
for (; (i_87702 < 9.0); (i_87702 = (i_87702 + 1.0))) {
{
double u_87703 = (((i_87702 / 8.0) * 2.0) - 1.0);
(void)({ const Value t208624 = m3_87700; ({ const Value t208625[] = {({ const Value t208626[] = {Value(({ double t208627 = (num(s2_87699) * 5.0); (t208627 + i_87702); })), Value((u_87703 * 0.6)), Value(((0.34 + ((0.3 * (1.0 - (u_87703 * u_87703))) * num(({ const Value t208628[] = {s2_87699, Value(i_87702)}; call(G.hash_268, undefined, t208628, uint32_t(2)); })))) + 0.12)), Value(0.26), Value(0.24), Value(9.0), Value(0.3)}; call(G.blob2_3187, undefined, t208626, uint32_t(7)); })}; invoke(t208624, NM(2), SITE(131488), t208625, uint32_t(1)); }); });
}
} }
(void)({ const Value t208629 = m3_87700; ({ const Value t208630[] = {({ const Value t208631[] = {s2_87699, Value(0.0), Value(0.74), Value(0.3), Value(0.22), Value(9.0), Value(0.3)}; call(G.blob2_3187, undefined, t208631, uint32_t(7)); })}; invoke(t208629, NM(2), SITE(131489), t208630, uint32_t(1)); }); });
Value g_87701 = ({ const Value t208632[] = {m3_87700}; call(G.many3_3183, undefined, t208632, uint32_t(1)); });
(void)({ const Value t208633 = listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.8)), Value(0.4)}), listed({Value((-0.4)), Value(0.8)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.6), Value(0.7)}), listed({Value(0.82), Value(0.34)}), listed({Value(0.8), Value(0.0)})}); set(g_87701, NM(57), t208633, SITE(131490)); t208633; });
return g_87701;
}
// function 109367
Value w14542(const Call& c) { (void)c;     Value x_87743 = c[0]; 
return glue({TX(89), Value((num(x_87743) - 0.18)), TX(13331), x_87743, TX(13332), add(x_87743, Value(0.18)), TX(13333), add(x_87743, Value(0.13)), TX(13334), add(x_87743, Value(0.13)), TX(13335)});
}
// function 110185
Value w14589(const Call& c) { (void)c;   const Value a2_88125 = c.fn->held_()[0]; const Value w_88126 = c.fn->held_()[1]; const Value h4_88127 = c.fn->held_()[2];  Value __88129 = c[0]; Value e_88130 = c[1]; 
return listed({listed({Value(({ double t209927 = (num(a2_88125) - (num(w_88126) * 0.5)); (t209927 + ((num(e_88130) * num(w_88126)) / 6.0)); })), Value((2.5 * num(h4_88127)))}), listed({Value(({ double t209928 = (num(a2_88125) - (num(w_88126) * 0.16)); (t209928 + (((num(e_88130) * num(w_88126)) * 0.32) / 6.0)); })), Value((5.4 * num(h4_88127)))})});
}
// blimp 110235
Value w14594(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88152 = c[0]; Value i_88153 = c[1]; Value T6_88154 = c[2]; 
const Value t210010 = K2_88152; needObject(t210010); Value c2_88155 = get(t210010, NM(186), SITE(132261)); Value css12_88156 = get(t210010, NM(555), SITE(132262)); Value L5_88157 = get(t210010, NM(207), SITE(132263)); Value time_88158 = get(t210010, NM(502), SITE(132264)); Value z_88159 = get(i_88153, NM(493), SITE(132265)); const Value t210014 = listOf(({ const Value t210011[] = {add(time_88158, Value((num(({ const Value t210012 = T6_88154; ({ const Value t210013[] = {Value(2.0)}; invoke(t210012, NM(61), SITE(132266), t210013, uint32_t(1)); }); })) * 200.0))), Value(9.0), Value(420.0), Value(70.0)}; call(G.lap_2972, undefined, t210011, uint32_t(4)); })); Value u_88160 = element(t210014, 0.0); Value off3_88161 = element(t210014, 1.0); Value h4_88162 = element(t210014, 2.0); double dir_88163 = (less(h4_88162, Value(0.0), 0) ? (-1.0) : 1.0); double m3_88164 = ({ Value t210016 = get(K2_88152, NM(116), SITE(132267)); (num(t210016) / num(({ Value t210015 = add(z_88159, off3_88161); add(t210015, get(K2_88152, NM(587), SITE(132268))); }))); }); Value x_88165 = ({ const Value t210017 = K2_88152; ({ const Value t210018[] = {add(get(i_88153, NM(103), SITE(132269)), u_88160), add(z_88159, off3_88161)}; invoke(t210017, NM(592), SITE(132270), t210018, uint32_t(2)); }); }); double calm2_88166 = (1.0 - num(({ const Value t210019[] = {get(get(K2_88152, NM(501), SITE(132271)), NM(600), SITE(132272)), Value(13.0), Value(15.0)}; call(G.ease_267, undefined, t210019, uint32_t(3)); }))); double y_88167 = ({ Value t210025 = add(get(get(K2_88152, NM(476), SITE(132273)), NM(8), SITE(132274)), Value(104.0)); Jmax(num(t210025), ({ Value t210024 = ({ const Value t210020 = K2_88152; ({ const Value t210021[] = {add(({ const Value t210022 = get(K2_88152, NM(500), SITE(132275)); ({ const Value t210023[] = {get(i_88153, NM(103), SITE(132276))}; invoke(t210022, NM(42), SITE(132277), t210023, uint32_t(1)); }); }), Value(10.0)), z_88159}; invoke(t210020, NM(593), SITE(132278), t210021, uint32_t(2)); }); }); (num(t210024) - ((0.062 * num(z_88159)) * m3_88164)); })); }); Value P15_88168 = ({ const Value t210026[] = {K2_88152, Value(0.0), Value(0.0), Value(Jmax((m3_88164 * 1.5), 1.0)), get(T6_88154, NM(49), SITE(132279)), Value(dir_88163)}; call(G.pen5_3174, undefined, t210026, uint32_t(6)); });
if (((less(x_88165, Value(({ Value t210027 = get(get(K2_88152, NM(476), SITE(132280)), NM(7), SITE(132281)); (num(t210027) - (40.0 * num(get(P15_88168, NM(302), SITE(132282))))); })), 0) || less(x_88165, ({ Value t210028 = get(K2_88152, NM(595), SITE(132283)); add(t210028, Value((40.0 * num(get(P15_88168, NM(302), SITE(132284)))))); }), 1)) || (calm2_88166 < 0.02))) {
return undefined;
}
(void)({ const Value t210029 = c2_88155; invoke(t210029, NM(35), SITE(132285), nullptr, uint32_t(0)); });
(void)({ const Value t210030 = c2_88155; ({ const Value t210031[] = {x_88165, Value((y_88167 + (2.0 * std::sin((num(time_88158) * 0.3)))))}; invoke(t210030, NM(187), SITE(132286), t210031, uint32_t(2)); }); });
(void)({ const Value t210032 = c2_88155; ({ const Value t210033[] = {Value(Jmax(0.3, std::fabs(num(h4_88162)))), Value(1.0)}; invoke(t210032, NM(188), SITE(132287), t210033, uint32_t(2)); }); });
(void)({ const double t210034 = calm2_88166; set(c2_88155, NM(30), Value(t210034), SITE(132288)); t210034; });
(void)({ const double t210035 = 0.9; set(c2_88155, NM(290), Value(t210035), SITE(132289)); t210035; });
for (Walk t210036(listed({Value((-1.0)), Value(1.0)})); t210036.next();) { Value d_88170 = t210036.now();
(void)({ const Value t210037 = P15_88168; ({ const Value t210038[] = {listed({listed({Value((-15.0)), Value((6.0 * num(d_88170)))}), listed({Value((-27.0)), Value((10.6 * num(d_88170)))}), listed({Value((-33.0)), Value((10.6 * num(d_88170)))}), listed({Value((-30.5)), Value((2.0 * num(d_88170)))}), listed({Value((-22.0)), Value((2.0 * num(d_88170)))})}), ({ const Value t210039 = T6_88154; ({ const Value t210040[] = {listed({Value(196.0), Value(92.0), Value(76.0)})}; invoke(t210039, NM(559), SITE(132290), t210040, uint32_t(1)); }); })}; invoke(t210037, NM(562), SITE(132291), t210038, uint32_t(2)); }); });
}
(void)({ const Value t210041 = c2_88155; invoke(t210041, NM(119), SITE(132292), nullptr, uint32_t(0)); });
(void)({ const Value t210042 = c2_88155; ({ const Value t210043[] = {({ const Value t210044 = P15_88168; ({ const Value t210045[] = {Value(0.0)}; invoke(t210044, NM(477), SITE(132293), t210045, uint32_t(1)); }); }), ({ const Value t210046 = P15_88168; ({ const Value t210047[] = {Value(0.0)}; invoke(t210046, NM(560), SITE(132294), t210047, uint32_t(1)); }); }), Value((30.0 * num(get(P15_88168, NM(302), SITE(132295))))), Value((8.4 * num(get(P15_88168, NM(302), SITE(132296))))), Value(0.0), Value(0.0), Value(G.TAU44_3409)}; invoke(t210042, NM(324), SITE(132297), t210043, uint32_t(7)); }); });
Value g_88169 = ({ const Value t210048 = c2_88155; ({ const Value t210049[] = {Value(0.0), ({ const Value t210050 = P15_88168; ({ const Value t210051[] = {Value(8.0)}; invoke(t210050, NM(560), SITE(132298), t210051, uint32_t(1)); }); }), Value(0.0), ({ const Value t210052 = P15_88168; ({ const Value t210053[] = {Value((-8.0))}; invoke(t210052, NM(560), SITE(132299), t210053, uint32_t(1)); }); })}; invoke(t210048, NM(301), SITE(132300), t210049, uint32_t(4)); }); });
(void)({ const Value t210054 = g_88169; ({ const Value t210055[] = {Value(0.0), ({ const Value t210056 = T6_88154; ({ const Value t210057[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t210056, NM(559), SITE(132301), t210057, uint32_t(1)); }); })}; invoke(t210054, NM(45), SITE(132302), t210055, uint32_t(2)); }); });
(void)({ const Value t210058 = g_88169; ({ const Value t210059[] = {Value(1.0), ({ const Value t210060[] = {({ const Value t210061 = K2_88152; ({ const Value t210062[] = {({ const Value t210063 = L5_88157; ({ const Value t210064[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; invoke(t210063, NM(193), SITE(132303), t210064, uint32_t(1)); }); }), get(L5_88157, NM(104), SITE(132304)), Value(0.25)}; invoke(t210061, NM(556), SITE(132305), t210062, uint32_t(3)); }); })}; call(css12_88156, undefined, t210060, uint32_t(1)); })}; invoke(t210058, NM(45), SITE(132306), t210059, uint32_t(2)); }); });
(void)({ const Value t210065 = g_88169; set(c2_88155, NM(27), t210065, SITE(132307)); t210065; });
(void)({ const Value t210066 = c2_88155; invoke(t210066, NM(204), SITE(132308), nullptr, uint32_t(0)); });
(void)({ const Value t210067 = get(P15_88168, NM(190), SITE(132309)); set(c2_88155, NM(289), t210067, SITE(132310)); t210067; });
(void)({ const Value t210068 = c2_88155; invoke(t210068, NM(291), SITE(132311), nullptr, uint32_t(0)); });
(void)({ const Value t210069 = P15_88168; ({ const Value t210070[] = {Value((-5.0)), Value((-11.0)), Value(11.0), Value(3.0), ({ const Value t210071 = T6_88154; ({ const Value t210072[] = {listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t210071, NM(559), SITE(132312), t210072, uint32_t(1)); }); })}; invoke(t210069, NM(476), SITE(132313), t210070, uint32_t(5)); }); });
(void)({ const Value t210073 = P15_88168; ({ const Value t210074[] = {listed({listed({listed({Value((-28.0)), Value(2.6)}), listed({Value(0.0), Value(3.4)}), listed({Value(28.0), Value(2.0)})}), listed({listed({Value((-28.0)), Value((-2.6))}), listed({Value(0.0), Value((-3.4))}), listed({Value(28.0), Value((-2.0))})})}), ({ const Value t210075[] = {get(K2_88152, NM(49), SITE(132314)), Value(0.25)}; call(css12_88156, undefined, t210075, uint32_t(2)); }), Value(0.7)}; invoke(t210073, NM(210), SITE(132315), t210074, uint32_t(3)); }); });
if (less(get(L5_88157, NM(65), SITE(132316)), Value(0.1), 1)) {
(void)({ const Value t210076[] = {K2_88152, P15_88168, ({ Value t210078 = listed({TX(13362), TX(13363), TX(13364)}); element(t210078, Jmod(std::floor(num(({ double t210077 = (num(time_88158) / 6.0); add(Value(t210077), get(i_88153, NM(492), SITE(132317))); }))), 3.0)); }), Value(0.0), Value((-1.6)), Value(4.4), get(G.NEON3_3169, NM(1107), SITE(132318))}; call(G.neonText2_3177, undefined, t210076, uint32_t(7)); });
}
(void)({ const Value t210079[] = {K2_88152, P15_88168, listed({listed({Value((-33.0)), Value(9.0)})}), listed({Value(255.0), Value(70.0), Value(60.0)})}; call(G.lampRow_3234, undefined, t210079, uint32_t(4)); });
(void)({ const Value t210080 = c2_88155; invoke(t210080, NM(40), SITE(132319), nullptr, uint32_t(0)); });
return undefined;
}
// turtlenest 110721
Value w14630(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88478 = c[0]; Value q2_88479 = c[1]; Value T6_88480 = c[2]; 
Value P15_88481 = ({ const Value t211094[] = {K2_88478, T6_88480}; call(G.small6_3422, undefined, t211094, uint32_t(2)); });
for (Walk t211095(listed({Value((-1.2)), Value(1.2), Value(0.0)})); t211095.next();) { Value a2_88482 = t211095.now();
(void)({ const Value t211096 = P15_88481; ({ const Value t211097[] = {listed({listed({listed({a2_88482, Value(0.0)}), listed({a2_88482, Value(1.1)})})}), ({ const Value t211098 = T6_88480; ({ const Value t211099[] = {listed({Value(226.0), Value(206.0), Value(160.0)})}; invoke(t211098, NM(204), SITE(132913), t211099, uint32_t(1)); }); }), Value(1.4)}; invoke(t211096, NM(210), SITE(132914), t211097, uint32_t(3)); }); });
}
(void)({ const Value t211100 = P15_88481; ({ const Value t211101[] = {listed({listed({listed({Value((-1.2)), Value(0.8)}), listed({Value(0.0), Value(0.8)}), listed({Value(1.2), Value(0.8)})}), listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(0.4)})})}), ({ const Value t211102 = T6_88480; ({ const Value t211103[] = {listed({Value(226.0), Value(140.0), Value(70.0)})}; invoke(t211102, NM(204), SITE(132915), t211103, uint32_t(1)); }); }), Value(1.2)}; invoke(t211100, NM(210), SITE(132916), t211101, uint32_t(3)); }); });
(void)({ const Value t211104 = P15_88481; ({ const Value t211105[] = {Value((-0.4)), Value(0.7), Value(0.8), Value(0.6), ({ const Value t211106 = T6_88480; ({ const Value t211107[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; invoke(t211106, NM(204), SITE(132917), t211107, uint32_t(1)); }); })}; invoke(t211104, NM(476), SITE(132918), t211105, uint32_t(5)); }); });
(void)({ const Value t211108 = P15_88481; ({ const Value t211109[] = {Value(0.0), Value(1.0), Value(0.15), ({ const Value t211110 = T6_88480; ({ const Value t211111[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t211110, NM(204), SITE(132919), t211111, uint32_t(1)); }); }), Value(false)}; invoke(t211108, NM(349), SITE(132920), t211109, uint32_t(5)); }); });
(void)({ const Value t211112 = P15_88481; ({ const Value t211113[] = {Value(0.19), Value(1.03), Value(0.06), ({ const Value t211114 = T6_88480; ({ const Value t211115[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t211114, NM(204), SITE(132921), t211115, uint32_t(1)); }); }), Value(false)}; invoke(t211112, NM(349), SITE(132922), t211113, uint32_t(5)); }); });
(void)({ const Value t211116 = P15_88481; ({ const Value t211117[] = {listed({listed({listed({Value((-0.2)), Value(1.16)}), listed({Value(0.2), Value(0.86)})}), listed({listed({Value((-0.18)), Value(0.86)}), listed({Value(0.12), Value(1.18)})})}), ({ const Value t211118 = T6_88480; ({ const Value t211119[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t211118, NM(204), SITE(132923), t211119, uint32_t(1)); }); }), Value(1.2)}; invoke(t211116, NM(210), SITE(132924), t211117, uint32_t(3)); }); });
return undefined;
}
// fruitstand 111041
Value w14670(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88746 = c[0]; Value q2_88747 = c[1]; Value T6_88748 = c[2]; 
Value P15_88749 = ({ const Value t211832[] = {K2_88746, T6_88748}; call(G.small6_3422, undefined, t211832, uint32_t(2)); }); Value f3_88750 = get(T6_88748, NM(204), SITE(133440)); const Value t211833 = T6_88748; needObject(t211833); Value r4_88751 = get(t211833, NM(61), SITE(133441));
(void)({ const Value t211834 = T6_88748; ({ const Value t211835[] = {get(T6_88748, NM(7), SITE(133442)), get(T6_88748, NM(8), SITE(133443)), Value(3.0)}; invoke(t211834, NM(239), SITE(133444), t211835, uint32_t(3)); }); });
(void)({ const Value t211836 = P15_88749; ({ const Value t211837[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.5)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.5)})})}), ({ const Value t211838[] = {listed({Value(170.0), Value(148.0), Value(118.0)})}; call(f3_88750, undefined, t211838, uint32_t(1)); }), Value(1.6)}; invoke(t211836, NM(210), SITE(133445), t211837, uint32_t(3)); }); });
(void)({ const Value t211839 = P15_88749; ({ const Value t211840[] = {listed({listed({Value((-2.9)), Value(2.4)}), listed({Value((-2.5)), Value(3.1)}), listed({Value(2.7), Value(3.1)}), listed({Value(3.0), Value(2.4)})}), ({ const Value t211841[] = {listed({Value(115.0), Value(141.0), Value(97.0)})}; call(f3_88750, undefined, t211841, uint32_t(1)); })}; invoke(t211839, NM(562), SITE(133446), t211840, uint32_t(2)); }); });
{ double e_88752 = 0.0;
for (; (e_88752 < 6.0); (e_88752 = (e_88752 + 1.0))) {
if (truthy(double(i32(e_88752) & i32(1.0)))) {
(void)({ const Value t211843 = P15_88749; ({ const Value t211844[] = {listed({listed({Value(((-2.9) + (e_88752 * 0.98))), Value(2.4)}), listed({Value(((-2.5) + (e_88752 * 0.87))), Value(3.1)}), listed({Value(((-2.5) + ((e_88752 + 1.0) * 0.87))), Value(3.1)}), listed({Value(((-2.9) + ((e_88752 + 1.0) * 0.98))), Value(2.4)})}), ({ const Value t211845[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(f3_88750, undefined, t211845, uint32_t(1)); }), Value(false)}; invoke(t211843, NM(562), SITE(133447), t211844, uint32_t(3)); }); });
}
} }
(void)({ const Value t211846 = K2_88746; ({ const Value t211847[] = {add(get(q2_88747, NM(103), SITE(133448)), Value(0.4)), add(get(q2_88747, NM(493), SITE(133449)), Value(0.6)), ({ Obj* t211848 = object(3); copyInto(t211848, ({ const Value t211849 = K2_88746; ({ const Value t211850[] = {get(q2_88747, NM(495), SITE(133450))}; invoke(t211849, NM(631), SITE(133451), t211850, uint32_t(1)); }); })); t211848->put(NM(297), Value(2.0)); t211848->put(NM(469), TX(13434)); Value{t211848}; })}; invoke(t211846, NM(505), SITE(133452), t211847, uint32_t(3)); }); });
(void)({ const Value t211851 = P15_88749; ({ const Value t211852[] = {Value((-2.3)), Value(0.0), Value(4.6), Value(0.95), ({ const Value t211853[] = {listed({Value(196.0), Value(170.0), Value(132.0)})}; call(f3_88750, undefined, t211853, uint32_t(1)); })}; invoke(t211851, NM(476), SITE(133453), t211852, uint32_t(5)); }); });
{ double e_88753 = 0.0;
for (; (e_88753 < 11.0); (e_88753 = (e_88753 + 1.0))) {
(void)({ const Value t211855 = P15_88749; ({ const Value t211856[] = {Value(((-2.05) + (e_88753 * 0.41))), Value((1.08 + (double(i32(e_88753) & i32(1.0)) * 0.1))), Value(0.17), ({ const Value t211857[] = {({ Value t211858 = listed({listed({Value(230.0), Value(142.0), Value(58.0)}), listed({Value(234.0), Value(206.0), Value(92.0)}), listed({Value(133.0), Value(153.0), Value(97.0)}), listed({Value(206.0), Value(88.0), Value(66.0)})}); element(t211858, Jmod(double(i32((e_88753 / 3.0)) | i32(0.0)), 4.0)); })}; call(f3_88750, undefined, t211857, uint32_t(1)); }), Value(false)}; invoke(t211855, NM(349), SITE(133454), t211856, uint32_t(5)); }); });
} }
(void)({ const Value t211859 = P15_88749; ({ const Value t211860[] = {Value((-1.8)), Value(1.9), Value(3.6), Value(0.5), ({ const Value t211861[] = {listed({Value(240.0), Value(234.0), Value(214.0)})}; call(f3_88750, undefined, t211861, uint32_t(1)); })}; invoke(t211859, NM(476), SITE(133455), t211860, uint32_t(5)); }); });
(void)({ const Value t211862 = P15_88749; ({ const Value t211863[] = {({ Value t211865 = listed({TX(13435), TX(13436), TX(13437), TX(13438)}); element(t211865, double(i32((num(({ const Value t211864[] = {Value(1.0)}; call(r4_88751, undefined, t211864, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(2.02), Value(0.34), ({ const Value t211866 = K2_88746; ({ const Value t211867[] = {listed({Value(150.0), Value(52.0), Value(40.0)})}; invoke(t211866, NM(555), SITE(133456), t211867, uint32_t(1)); }); })}; invoke(t211862, NM(39), SITE(133457), t211863, uint32_t(5)); }); });
(void)({ const Value t211868[] = {K2_88746, made(SHAPE(520), {TX(1735), Value((num(get(q2_88747, NM(103), SITE(133458))) - 6.4)), Value(1.0), Value(0.0), Value(5.4), ({ Value t211869 = G.COATS5_3426; element(t211869, double(i32(num(get(q2_88747, NM(495), SITE(133459)))) & i32(7.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(q2_88747, NM(493), SITE(133460))) - 0.4)), (less(get(q2_88747, NM(493), SITE(133463)), Value(52.0), 0) ? get(get(K2_88746, NM(500), SITE(133461)), NM(42), SITE(133462)) : Value(function(w14671, "", 1, {K2_88746, q2_88747}, 2)))}; call(G.park_3425, undefined, t211868, uint32_t(4)); });
return undefined;
}
// shade 111416
Value w14696(const Call& c) { (void)c;      
return undefined;
}
// P04 111551
Value w14701(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88908 = c[0]; Value T6_88909 = c[1]; Value t212372 = c[2]; if (t212372.undef()) t212372 = Value(1.0); Value dir_88910 = t212372; 
(void)({ const double t212373 = 0.9; set(get(K2_88908, NM(186), SITE(133810)), NM(290), Value(t212373), SITE(133811)); t212373; });
return ({ const Value t212374[] = {K2_88908, get(T6_88909, NM(477), SITE(133812)), add(get(T6_88909, NM(8), SITE(133813)), Value(1.0)), get(T6_88909, NM(302), SITE(133814)), get(T6_88909, NM(49), SITE(133815)), dir_88910}; call(G.pen5_3174, undefined, t212374, uint32_t(6)); });
}
// firetower 112872
Value w14788(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89526 = c[0]; Value i_89527 = c[1]; Value T6_89528 = c[2]; 
Value P15_89529 = ({ const Value t214144[] = {K2_89526, T6_89528}; call(G.P04_3484, undefined, t214144, uint32_t(2)); }); const Value t214145 = T6_89528; needObject(t214145); Value mat5_89530 = get(t214145, NM(559), SITE(134739)); Value st6_89531 = ({ const Value t214146[] = {listed({Value(172.0), Value(176.0), Value(174.0)})}; call(mat5_89530, undefined, t214146, uint32_t(1)); }); double H7_89532 = 30.0;
(void)({ const Value t214147 = P15_89529; ({ const Value t214148[] = {({ Arr* t214149 = array(5); t214149->push(listed({listed({Value((-num(f14789(0.0, H7_89532)))), Value(0.0)}), listed({Value((-num(f14789(H7_89532, H7_89532)))), Value(H7_89532)})})); t214149->push(listed({listed({f14789(0.0, H7_89532), Value(0.0)}), listed({f14789(H7_89532, H7_89532), Value(H7_89532)})})); spread(t214149, ({ const Value t214150 = global(NM(122), SITE(134740)); ({ const Value t214151[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14790, "", 2, {Value(H7_89532)}, 2))}; invoke(t214150, NM(123), SITE(134741), t214151, uint32_t(2)); }); })); spread(t214149, ({ const Value t214152 = global(NM(122), SITE(134742)); ({ const Value t214153[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14791, "", 2, {Value(H7_89532)}, 2))}; invoke(t214152, NM(123), SITE(134743), t214153, uint32_t(2)); }); })); spread(t214149, ({ const Value t214154 = global(NM(122), SITE(134744)); ({ const Value t214155[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w14792, "", 2, {Value(H7_89532)}, 2))}; invoke(t214154, NM(123), SITE(134745), t214155, uint32_t(2)); }); })); Value{t214149}; }), st6_89531, Value(1.2)}; invoke(t214147, NM(210), SITE(134746), t214148, uint32_t(3)); }); });
(void)({ const Value t214156 = P15_89529; ({ const Value t214157[] = {listed({({ const Value t214158 = global(NM(122), SITE(134747)); ({ const Value t214159[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14793, "", 2, {}, 2))}; invoke(t214158, NM(123), SITE(134748), t214159, uint32_t(2)); }); })}), ({ const Value t214160[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_89530, undefined, t214160, uint32_t(1)); }), Value(1.3)}; invoke(t214156, NM(210), SITE(134749), t214157, uint32_t(3)); }); });
(void)({ const Value t214161 = P15_89529; ({ const Value t214162[] = {Value((-2.4)), Value(H7_89532), Value(4.8), Value(0.3), st6_89531}; invoke(t214161, NM(476), SITE(134750), t214162, uint32_t(5)); }); });
(void)({ const Value t214163 = P15_89529; ({ const Value t214164[] = {Value((-2.1)), Value((H7_89532 + 0.3)), Value(4.2), Value(2.6), ({ const Value t214165[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_89530, undefined, t214165, uint32_t(1)); })}; invoke(t214163, NM(476), SITE(134751), t214164, uint32_t(5)); }); });
(void)({ const Value t214166 = P15_89529; ({ const Value t214167[] = {Value((-1.8)), Value((H7_89532 + 1.2)), Value(3.6), Value(1.1), ({ const Value t214168[] = {K2_89526, Value(0.3)}; call(G.pane7_3173, undefined, t214168, uint32_t(2)); })}; invoke(t214166, NM(476), SITE(134752), t214167, uint32_t(5)); }); });
(void)({ const Value t214169 = P15_89529; ({ const Value t214170[] = {listed({listed({Value((-2.8)), Value((H7_89532 + 2.8))}), listed({Value(0.0), Value((H7_89532 + 4.8))}), listed({Value(2.8), Value((H7_89532 + 2.8))})}), ({ const Value t214171[] = {listed({Value(152.0), Value(84.0), Value(68.0)})}; call(mat5_89530, undefined, t214171, uint32_t(1)); })}; invoke(t214169, NM(562), SITE(134753), t214170, uint32_t(2)); }); });
(void)({ const Value t214172[] = {K2_89526, P15_89529, listed({listed({Value(0.0), Value((H7_89532 + 5.0))})}), G.RED15_3479}; call(G.lampRow_3234, undefined, t214172, uint32_t(4)); });
return undefined;
}
// trailerpark 113102
Value w14816(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89709 = c[0]; Value i_89710 = c[1]; Value T6_89711 = c[2]; 
Value P15_89712 = ({ const Value t214737[] = {K2_89709, T6_89711}; call(G.P04_3484, undefined, t214737, uint32_t(2)); }); const Value t214738 = T6_89711; needObject(t214738); Value mat5_89713 = get(t214738, NM(559), SITE(135039)); Value r4_89714 = get(t214738, NM(61), SITE(135040));
{ double e_89715 = 0.0;
for (; (e_89715 < 5.0); (e_89715 = (e_89715 + 1.0))) {
{
double a2_89716 = ((-48.0) + (e_89715 * 20.0)); double k_89717 = Jmod(num(({ Value t214740 = get(i_89710, NM(492), SITE(135041)); add(t214740, Value(e_89715)); })), 4.0); Value q2_89718 = element(listed({listed({Value(238.0), Value(236.0), Value(226.0)}), listed({Value(176.0), Value(210.0), Value(198.0)}), listed({Value(236.0), Value(196.0), Value(182.0)}), listed({Value(240.0), Value(222.0), Value(160.0)})}), k_89717); double w_89719 = (13.0 + (2.0 * num(({ const Value t214741[] = {Value(e_89715)}; call(r4_89714, undefined, t214741, uint32_t(1)); }))));
if (truthy(({ const bool t214742 = (k_89717 == 2.0); !t214742 ? Value(t214742) : Value(double(i32(e_89715) & i32(1.0))); }))) {
{
(void)({ const Value t214743 = P15_89712; ({ const Value t214744[] = {listed({listed({Value(a2_89716), Value(0.7)}), listed({Value((a2_89716 - 0.8)), Value(2.9), Value((a2_89716 + 2.0)), Value(3.2)}), listed({Value((a2_89716 + 7.0)), Value(3.4)}), listed({Value((a2_89716 + 10.0)), Value(3.2), Value((a2_89716 + 9.0)), Value(0.7)})}), ({ const Value t214745[] = {listed({Value(208.0), Value(214.0), Value(214.0)})}; call(mat5_89713, undefined, t214745, uint32_t(1)); })}; invoke(t214743, NM(747), SITE(135042), t214744, uint32_t(2)); }); });
(void)({ const Value t214746 = P15_89712; ({ const Value t214747[] = {Value((a2_89716 + 4.4)), Value(0.5), Value(0.45), ({ const Value t214748[] = {listed({Value(48.0), Value(50.0), Value(52.0)})}; call(mat5_89713, undefined, t214748, uint32_t(1)); })}; invoke(t214746, NM(349), SITE(135043), t214747, uint32_t(4)); }); });
(void)({ const Value t214749 = P15_89712; ({ const Value t214750[] = {listed({listed({listed({Value((a2_89716 + 9.0)), Value(0.8)}), listed({Value((a2_89716 + 11.0)), Value(0.7)})})}), ({ const Value t214751[] = {listed({Value(120.0), Value(124.0), Value(124.0)})}; call(mat5_89713, undefined, t214751, uint32_t(1)); }), Value(1.4)}; invoke(t214749, NM(210), SITE(135044), t214750, uint32_t(3)); }); });
for (Walk t214752(listed({Value(1.4), Value(6.0)})); t214752.next();) { Value x_89720 = t214752.now();
(void)({ const Value t214753 = P15_89712; ({ const Value t214754[] = {add(Value(a2_89716), x_89720), Value(1.7), Value(1.8), Value(0.9), ({ const Value t214755[] = {K2_89709, ({ const Value t214756[] = {add(Value(e_89715), x_89720)}; call(r4_89714, undefined, t214756, uint32_t(1)); })}; call(G.pane7_3173, undefined, t214755, uint32_t(2)); })}; invoke(t214753, NM(476), SITE(135045), t214754, uint32_t(5)); }); });
}
}
} else {
{
(void)({ const Value t214757 = P15_89712; ({ const Value t214758[] = {Value(a2_89716), Value(0.7), Value(w_89719), Value(2.7), ({ const Value t214759[] = {q2_89718}; call(mat5_89713, undefined, t214759, uint32_t(1)); })}; invoke(t214757, NM(476), SITE(135046), t214758, uint32_t(5)); }); });
(void)({ const Value t214760 = P15_89712; ({ const Value t214761[] = {Value(a2_89716), Value(1.0), Value(w_89719), Value(0.7), ({ const Value t214762[] = {({ Value t214764 = G.TRIMS_3522; element(t214764, Jmod(num(({ double t214763 = e_89715; add(Value(t214763), get(i_89710, NM(492), SITE(135047))); })), 4.0)); })}; call(mat5_89713, undefined, t214762, uint32_t(1)); }), Value(false)}; invoke(t214760, NM(476), SITE(135048), t214761, uint32_t(6)); }); });
(void)({ const Value t214765 = P15_89712; ({ const Value t214766[] = {listed({listed({Value((a2_89716 - 0.3)), Value(3.3)}), listed({Value((a2_89716 + 0.3)), Value(3.8)}), listed({Value(((a2_89716 + w_89719) - 0.3)), Value(3.8)}), listed({Value(((a2_89716 + w_89719) + 0.3)), Value(3.3)})}), ({ const Value t214767[] = {listed({Value(206.0), Value(210.0), Value(208.0)})}; call(mat5_89713, undefined, t214767, uint32_t(1)); })}; invoke(t214765, NM(562), SITE(135049), t214766, uint32_t(2)); }); });
if (less(get(P15_89712, NM(302), SITE(135050)), Value(3.0), 1)) {
(void)({ const Value t214768 = P15_89712; ({ const Value t214769[] = {({ const Value t214770[] = {P15_89712, Value(a2_89716), Value((a2_89716 + w_89719)), Value(9.0), Value(0.0), Value(0.7)}; call(G.rows__3524, undefined, t214770, uint32_t(6)); }), ({ const Value t214771[] = {K2_89709, Value(0.2)}; call(G.dark3_3486, undefined, t214771, uint32_t(2)); }), Value(1.0)}; invoke(t214768, NM(210), SITE(135051), t214769, uint32_t(3)); }); });
}
for (Walk t214772(listed({Value(0.06), Value(0.3), Value(0.74)})); t214772.next();) { Value u_89721 = t214772.now();
{
(void)({ const Value t214773 = P15_89712; ({ const Value t214774[] = {Value((a2_89716 + (w_89719 * num(u_89721)))), Value(1.8), Value(1.7), Value(1.1), ({ const Value t214775[] = {K2_89709, ({ const Value t214776[] = {get(i_89710, NM(492), SITE(135052)), Value(e_89715), Value(double(i32((num(u_89721) * 9.0)) | i32(0.0)))}; call(G.hash_268, undefined, t214776, uint32_t(3)); })}; call(G.pane7_3173, undefined, t214775, uint32_t(2)); })}; invoke(t214773, NM(476), SITE(135053), t214774, uint32_t(5)); }); });
if (less(({ const Value t214777[] = {Value(({ double t214778 = (e_89715 * 3.0); (t214778 + (num(u_89721) * 10.0)); }))}; call(r4_89714, undefined, t214777, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t214779 = P15_89712; ({ const Value t214780[] = {listed({listed({Value(((a2_89716 + (w_89719 * num(u_89721))) - 0.1)), Value(3.1)}), listed({Value(((a2_89716 + (w_89719 * num(u_89721))) - 0.5)), Value(2.6)}), listed({Value(((a2_89716 + (w_89719 * num(u_89721))) + 2.2)), Value(2.6)}), listed({Value(((a2_89716 + (w_89719 * num(u_89721))) + 1.8)), Value(3.1)})}), ({ const Value t214781[] = {({ Value t214784 = G.SHADE_3417; element(t214784, Jmod(num(({ Value t214783 = ({ double t214782 = e_89715; add(Value(t214782), get(i_89710, NM(492), SITE(135054))); }); add(t214783, Value(double(i32((num(u_89721) * 10.0)) | i32(0.0)))); })), 6.0)); })}; call(mat5_89713, undefined, t214781, uint32_t(1)); })}; invoke(t214779, NM(562), SITE(135055), t214780, uint32_t(2)); }); });
}
}
}
(void)({ const Value t214785 = P15_89712; ({ const Value t214786[] = {Value((a2_89716 + (w_89719 * 0.53))), Value(0.7), Value(1.0), Value(2.0), ({ const Value t214787[] = {listed({Value(246.0), Value(244.0), Value(236.0)})}; call(mat5_89713, undefined, t214787, uint32_t(1)); })}; invoke(t214785, NM(476), SITE(135056), t214786, uint32_t(5)); }); });
(void)({ const Value t214788 = P15_89712; ({ const Value t214789[] = {listed({listed({Value((a2_89716 + (w_89719 * 0.5))), Value(0.7)}), listed({Value(((a2_89716 + (w_89719 * 0.5)) - 0.3)), Value(0.0)}), listed({Value(((a2_89716 + (w_89719 * 0.62)) + 0.3)), Value(0.0)}), listed({Value((a2_89716 + (w_89719 * 0.62))), Value(0.7)})}), ({ const Value t214790[] = {listed({Value(190.0), Value(184.0), Value(170.0)})}; call(mat5_89713, undefined, t214790, uint32_t(1)); })}; invoke(t214788, NM(562), SITE(135057), t214789, uint32_t(2)); }); });
}
}
(void)({ const Value t214791 = P15_89712; ({ const Value t214792[] = {listed({listed({listed({Value(((a2_89716 + w_89719) + 0.4)), Value(0.0)}), listed({Value(((a2_89716 + w_89719) + 0.4)), Value(2.6)})}), listed({listed({Value(((a2_89716 + w_89719) + 3.0)), Value(0.0)}), listed({Value(((a2_89716 + w_89719) + 3.0)), Value(2.4)})})}), ({ const Value t214793[] = {listed({Value(220.0), Value(218.0), Value(208.0)})}; call(mat5_89713, undefined, t214793, uint32_t(1)); }), Value(1.2)}; invoke(t214791, NM(210), SITE(135058), t214792, uint32_t(3)); }); });
(void)({ const Value t214794 = P15_89712; ({ const Value t214795[] = {listed({listed({Value(((a2_89716 + w_89719) - 0.2)), Value(2.9)}), listed({Value(((a2_89716 + w_89719) + 3.4)), Value(2.5)}), listed({Value(((a2_89716 + w_89719) + 3.4)), Value(2.3)}), listed({Value(((a2_89716 + w_89719) - 0.2)), Value(2.6)})}), ({ const Value t214796[] = {({ Value t214798 = G.SHADE_3417; element(t214798, Jmod(num(({ double t214797 = (e_89715 * 2.0); add(Value(t214797), get(i_89710, NM(492), SITE(135059))); })), 6.0)); })}; call(mat5_89713, undefined, t214796, uint32_t(1)); })}; invoke(t214794, NM(562), SITE(135060), t214795, uint32_t(2)); }); });
if (less(({ const Value t214799[] = {Value((30.0 + e_89715))}; call(r4_89714, undefined, t214799, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t214800[] = {P15_89712, Value(((a2_89716 + w_89719) + 1.6)), ({ const Value t214801[] = {({ Value t214802 = G.SHADE_3417; element(t214802, e_89715); })}; call(mat5_89713, undefined, t214801, uint32_t(1)); }), Value(1.0)}; call(G.lounger_3456, undefined, t214800, uint32_t(4)); });
if (truthy(({ const Value t214803[] = {K2_89709}; call(G.day13_3489, undefined, t214803, uint32_t(1)); }))) {
(void)({ const Value t214804 = K2_89709; ({ const Value t214805[] = {add(add(add(get(i_89710, NM(103), SITE(135061)), Value(a2_89716)), Value(w_89719)), Value(2.6)), Value((num(get(i_89710, NM(493), SITE(135062))) - 1.0)), ({ Obj* t214806 = object(3); copyInto(t214806, ({ const Value t214807 = K2_89709; ({ const Value t214808[] = {({ Value t214809 = get(i_89710, NM(492), SITE(135063)); add(t214809, Value(e_89715)); })}; invoke(t214807, NM(631), SITE(135064), t214808, uint32_t(1)); }); })); t214806->put(NM(361), (less(({ const Value t214810[] = {Value((40.0 + e_89715))}; call(r4_89714, undefined, t214810, uint32_t(1)); }), Value(0.5), 0) ? TX(500) : TX(1413))); t214806->put(NM(370), Value((-1.0))); Value{t214806}; })}; invoke(t214804, NM(505), SITE(135065), t214805, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t214811[] = {Value((50.0 + e_89715))}; call(r4_89714, undefined, t214811, uint32_t(1)); }), Value(0.6), 0)) {
{ double p_89722 = 0.0;
for (; (p_89722 < 2.0); (p_89722 = (p_89722 + 1.0))) {
{
double x_89723 = ((a2_89716 + 2.0) + (p_89722 * 1.1));
(void)({ const Value t214813 = P15_89712; ({ const Value t214814[] = {listed({listed({listed({Value(x_89723), Value(0.0)}), listed({Value((x_89723 + 0.04)), Value(0.6)})})}), ({ const Value t214815[] = {listed({Value(90.0), Value(84.0), Value(80.0)})}; call(mat5_89713, undefined, t214815, uint32_t(1)); }), Value(0.9)}; invoke(t214813, NM(210), SITE(135066), t214814, uint32_t(3)); }); });
(void)({ const Value t214816 = P15_89712; ({ const Value t214817[] = {listed({listed({Value((x_89723 - 0.3)), Value(0.62)}), listed({Value(x_89723), Value(0.98), Value((x_89723 + 0.3)), Value(0.7)}), listed({Value((x_89723 + 0.1)), Value(0.5), Value((x_89723 - 0.3)), Value(0.62)})}), ({ const Value t214818[] = {listed({Value(240.0), Value(140.0), Value(156.0)})}; call(mat5_89713, undefined, t214818, uint32_t(1)); })}; invoke(t214816, NM(747), SITE(135067), t214817, uint32_t(2)); }); });
(void)({ const Value t214819 = P15_89712; ({ const Value t214820[] = {listed({listed({listed({Value((x_89723 + 0.28)), Value(0.72)}), listed({Value((x_89723 + 0.36)), Value(1.1)}), listed({Value((x_89723 + 0.5)), Value(1.0)})})}), ({ const Value t214821[] = {listed({Value(240.0), Value(140.0), Value(156.0)})}; call(mat5_89713, undefined, t214821, uint32_t(1)); }), Value(1.4)}; invoke(t214819, NM(210), SITE(135068), t214820, uint32_t(3)); }); });
}
} }
}
if (truthy(double(i32(e_89715) & i32(1.0)))) {
(void)({ double t214825 = (9.0 + (3.0 * num(({ const Value t214822[] = {Value((60.0 + e_89715))}; call(r4_89714, undefined, t214822, uint32_t(1)); })))); Value t214826 = ({ Value t214823 = get(i_89710, NM(492), SITE(135069)); add(t214823, Value(e_89715)); }); f3284(K2_89709, P15_89712, Value((a2_89716 - 2.6)), Value(t214825), t214826, ({ const Value t214824[] = {G.LEAF2_3480}; call(mat5_89713, undefined, t214824, uint32_t(1)); }), TX(2247)); });
}
}
} }
(void)({ const Value t214827[] = {K2_89709, P15_89712, ({ const Value t214828 = global(NM(122), SITE(135070)); ({ const Value t214829[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w14817, "", 2, {}, 2))}; invoke(t214828, NM(123), SITE(135071), t214829, uint32_t(2)); }); }), G.WARM19_3477, Value(1.0), Value(1.4)}; call(G.lampRow_3234, undefined, t214827, uint32_t(6)); });
return undefined;
}
// function 113172
Value w14821(const Call& c) { (void)c;     Value __89751 = c[0]; Value e_89752 = c[1]; 
return listed({listed({Value((-18.0)), Value((15.0 + (num(e_89752) * 8.0)))}), listed({Value((-9.0)), Value((15.0 + (num(e_89752) * 8.0)))})});
}
// palms 114087
Value w14929(const Call& c) { (void)c;     Value r4_90307 = c[0]; 
return (less(r4_90307, Value(0.5), 0) ? listed({TX(2239), Value(7.0), Value(13.0)}) : (less(r4_90307, Value(0.72), 0) ? listed({TX(2247), Value(5.0), Value(10.0)}) : (less(r4_90307, Value(0.84), 0) ? listed({TX(2240), Value(11.0), Value(17.0)}) : (less(r4_90307, Value(0.94), 0) ? listed({TX(2283), Value(1.6), Value(3.4)}) : listed({TX(13512), Value(0.9), Value(1.8)})))));
}
// function 114465
Value w14950(const Call& c) { (void)c;     Value e_90327 = c[0]; 
return Value(less(get(get(e_90327, NM(501), SITE(136000)), NM(489), SITE(136001)), Value(0.3), 0));
}
// species 114498
Value w14951(const Call& c) { (void)c;     Value r4_90328 = c[0]; 
return (less(r4_90328, Value(0.4), 0) ? listed({TX(2240), Value(10.0), Value(15.0)}) : (less(r4_90328, Value(0.7), 0) ? listed({TX(2239), Value(7.0), Value(11.0)}) : listed({TX(2241), Value(7.0), Value(11.0)})));
}
// roomAt 115036
Value w14991(const Call& c) { (void)c;     Value q2_90409 = c[0]; Value s2_90410 = c[1]; 
{ double i_90411 = 0.0;
for (; ({ double t216519 = i_90411; less(Value(t216519), get(q2_90409, NM(1711), SITE(136092)), 0); }); (i_90411 = (i_90411 + 1.0))) {
if ((less(s2_90410, ({ Value t216520 = get(q2_90409, NM(1710), SITE(136093)); element(t216520, i_90411); }), 3) && less(s2_90410, ({ Value t216521 = get(q2_90409, NM(1710), SITE(136094)); element(t216521, (i_90411 + 1.0)); }), 0))) {
return Value(i_90411);
}
} }
return (less(s2_90410, element(get(q2_90409, NM(1710), SITE(136096)), 0.0), 0) ? Value((-1.0)) : get(q2_90409, NM(1711), SITE(136095)));
}
// lampOf 115345
Value w15017(const Call& c) { Globals& G = *now_; (void)c;     Value w_90493 = c[0]; Value s2_90494 = c[1]; 
Value t_90495 = get(({ const Value t216660[] = {w_90493, s2_90494}; call(G.chapter_3605, undefined, t216660, uint32_t(2)); }), NM(176), SITE(136214));
if (!truthy(t_90495)) {
return Value(0.0);
}
double v_90496 = 0.1;
for (Walk t216661(get(t_90495, NM(102), SITE(136215))); t216661.next();) { Value h4_90497 = t216661.now();
(void)(v_90496 = ({ double t216667 = v_90496; Jmax(t216667, num(({ const Value t216662[] = {Value(0.1), ({ Value t216663 = G.LAMP5_3613; element(t216663, get(h4_90497, NM(83), SITE(136216))); }), Value(({ Value t216666 = ({ const Value t216664[] = {Value((num(s2_90494) - num(get(h4_90497, NM(60), SITE(136217))))), Value((-30.0)), Value(170.0)}; call(G.ease_267, undefined, t216664, uint32_t(3)); }); (num(t216666) * num(({ const Value t216665[] = {Value((num(get(h4_90497, NM(129), SITE(136218))) - num(s2_90494))), Value((-30.0)), Value(170.0)}; call(G.ease_267, undefined, t216665, uint32_t(3)); }))); }))}; call(G.mix3_265, undefined, t216662, uint32_t(3)); }))); }));
}
return Value(v_90496);
}
// function 116715
Value w15174(const Call& c) { (void)c;   const Value s2_91274 = c.fn->held_()[0];  Value i_91275 = c[0]; 
return ({ const Value t218353[] = {({ const Value t218354 = s2_91274; ({ const Value t218355[] = {i_91275, add(i_91275, Value(2.0))}; invoke(t218354, NM(74), SITE(137096), t218355, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(137095)), undefined, t218353, uint32_t(2)); });
}
// function 121418
Value w15437(const Call& c) { (void)c;     Value s2_92544 = c[0]; 
return f3745(s2_92544, 0.8);
}
// eve3 121810
Value w15487(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92682 = c[0]; 
return ({ const Value t221782 = K2_92682; Value t221781 = get(t221782, NM(3349), SITE(139125)); if (t221781.none()) { t221781 = Value(({ Value t221784 = get(get(K2_92682, NM(207), SITE(139127)), NM(65), SITE(139128)); Jmax(num(t221784), (0.9 * num(({ const Value t221783[] = {Value((-num(get(get(get(K2_92682, NM(602), SITE(139129)), NM(575), SITE(139130)), NM(605), SITE(139131))))), Value((-0.13)), Value(0.03)}; call(G.ease_267, undefined, t221783, uint32_t(3)); })))); })); set(t221782, NM(3349), t221781, SITE(139126)); } t221781; });
}
// function 121818
Value w15491(const Call& c) { (void)c;     Value v_92700 = c[0]; 
return Value(double(i32(num(v_92700)) >> (u32(3.0) & 31)));
}
// koiriver 125032
Value w15644(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93635 = c[0]; Value i_93636 = c[1]; Value T6_93637 = c[2]; 
Value P15_93638 = ({ const Value t223571[] = {K2_93635, T6_93637}; call(G.at10_4012, undefined, t223571, uint32_t(2)); }); Value f3_93639 = ({ const Value t223572[] = {K2_93635}; call(G.near6_3171, undefined, t223572, uint32_t(1)); }); Value s2_93640 = get(i_93636, NM(492), SITE(139989));
(void)({ const Value t223573 = P15_93638; ({ const Value t223574[] = {listed({listed({Value((-75.0)), Value((-0.4))}), listed({Value((-68.0)), Value(2.4)}), listed({Value(68.0), Value(2.6)}), listed({Value(76.0), Value((-0.4))})}), ({ const Value t223575[] = {listed({Value(109.0), Value(126.0), Value(79.0)})}; call(f3_93639, undefined, t223575, uint32_t(1)); })}; invoke(t223573, NM(562), SITE(139990), t223574, uint32_t(2)); }); });
(void)({ const Value t223576 = P15_93638; ({ const Value t223577[] = {Value((-68.0)), Value(2.4), Value(136.0), Value(0.3), ({ const Value t223578[] = {listed({Value(170.0), Value(164.0), Value(148.0)})}; call(f3_93639, undefined, t223578, uint32_t(1)); }), Value(false)}; invoke(t223576, NM(476), SITE(139991), t223577, uint32_t(6)); }); });
{ double e_93642 = 0.0;
for (; (e_93642 < 13.0); (e_93642 = (e_93642 + 1.0))) {
(void)({ const Value t223580[] = {K2_93635, P15_93638, Value(({ double t223583 = ((-64.0) + (e_93642 * 10.6)); (t223583 + (2.0 * num(({ const Value t223581 = T6_93637; ({ const Value t223582[] = {Value(e_93642)}; invoke(t223581, NM(61), SITE(139992), t223582, uint32_t(1)); }); })))); })), Value((6.4 + (1.6 * num(({ const Value t223584 = T6_93637; ({ const Value t223585[] = {Value((20.0 + e_93642))}; invoke(t223584, NM(61), SITE(139993), t223585, uint32_t(1)); }); }))))), TX(1820), ({ const Value t223586[] = {add(s2_93640, Value(e_93642)), Value(6.0)}; call(G.mod2_3958, undefined, t223586, uint32_t(2)); }), null, Value(2.4)}; call(G.grow2_3945, undefined, t223580, uint32_t(8)); });
} }
Value d_93641 = ({ const Value t223587[] = {K2_93635}; call(G.dayOf2_3892, undefined, t223587, uint32_t(1)); });
if (truthy(({ const Value t223588 = G.WHEN_3897; ({ const Value t223589[] = {d_93641}; invoke(t223588, NM(1776), SITE(139994), t223589, uint32_t(1)); }); }))) {
{
Value w_93643 = ({ const Value t223590[] = {Value((num(({ const Value t223591 = get(get(K2_93635, NM(501), SITE(139995)), NM(578), SITE(139996)); truthy(t223591) ? t223591 : Value(0.0); })) / 7.0)), Value(0.2), Value(1.0)}; call(G.clamp4_264, undefined, t223590, uint32_t(3)); });
(void)({ const Value t223592 = P15_93638; ({ const Value t223593[] = {({ const Value t223594 = listed({Value((-66.0)), Value(66.0)}); ({ const Value t223595[] = {Value(function(w15645, "", 1, {}, 2))}; invoke(t223594, NM(16), SITE(139997), t223595, uint32_t(1)); }); }), ({ const Value t223596[] = {listed({Value(160.0), Value(160.0), Value(154.0)})}; call(f3_93639, undefined, t223596, uint32_t(1)); }), Value(1.6)}; invoke(t223592, NM(210), SITE(139998), t223593, uint32_t(3)); }); });
Value l_93644 = Value(array());
{ Box* q2_93646 = box(Value(0.0));
for (bool t223597 = false;; t223597 = true) { if (t223597) { q2_93646 = box(q2_93646->v); (q2_93646->v = Value((num(q2_93646->v) + 1.0)));
 } if (!less(q2_93646->v, Value(2.0), 0)) break;
{

(void)({ const Value t223598 = l_93644; ({ const Value t223599[] = {({ const Value t223600 = global(NM(122), SITE(139999)); ({ const Value t223601[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w15647, "", 2, {Value(reinterpret_cast<uint64_t>(q2_93646), 0)}, 2))}; invoke(t223600, NM(123), SITE(140000), t223601, uint32_t(2)); }); })}; invoke(t223598, NM(2), SITE(140001), t223599, uint32_t(1)); }); });
{ double e_93651 = 0.0;
for (; (e_93651 < 17.0); (e_93651 = (e_93651 + 1.0))) {
{
double u_93652 = ((e_93651 + 0.5) / 17.0); double x_93653 = ((-66.0) + (132.0 * u_93652)); double y_93654 = f15646(u_93652, q2_93646); double Ln_93655 = 3.2; double a2_93656 = ({ double t223605 = ((-(1.0 - num(w_93643))) * 1.1); (t223605 + (0.16 * std::sin(num(({ double t223604 = ({ double t223603 = (num(get(K2_93635, NM(502), SITE(140002))) * 2.0); (t223603 + (e_93651 * 1.7)); }); add(Value(t223604), q2_93646->v); }))))); });
double ex_93657 = (x_93653 + (std::cos(a2_93656) * Ln_93655)); double ey_93658 = ((y_93654 - 0.3) + (std::sin(a2_93656) * Ln_93655));
(void)({ const Value t223606 = P15_93638; ({ const Value t223607[] = {listed({listed({Value(x_93653), Value(y_93654)}), listed({({ const Value t223608[] = {Value(x_93653), Value(ex_93657), Value(0.6)}; call(G.mix3_265, undefined, t223608, uint32_t(3)); }), add(({ const Value t223609[] = {Value(y_93654), Value(ey_93658), Value(0.6)}; call(G.mix3_265, undefined, t223609, uint32_t(3)); }), Value(0.3))}), listed({Value(ex_93657), Value((ey_93658 + 0.4))}), listed({({ const Value t223610[] = {Value(x_93653), Value(ex_93657), Value(0.94)}; call(G.mix3_265, undefined, t223610, uint32_t(3)); }), Value(ey_93658)}), listed({Value(ex_93657), Value((ey_93658 - 0.4))}), listed({({ const Value t223611[] = {Value(x_93653), Value(ex_93657), Value(0.6)}; call(G.mix3_265, undefined, t223611, uint32_t(3)); }), Value((num(({ const Value t223612[] = {Value(y_93654), Value(ey_93658), Value(0.6)}; call(G.mix3_265, undefined, t223612, uint32_t(3)); })) - 0.45))}), listed({Value(x_93653), Value((y_93654 - 0.7))})}), ({ const Value t223613[] = {({ Value t223615 = G.BAND_3891; element(t223615, Jmod(({ double t223614 = (e_93651 * 3.0); (t223614 + (num(q2_93646->v) * 2.0)); }), 8.0)); })}; call(f3_93639, undefined, t223613, uint32_t(1)); }), Value(less(get(P15_93638, NM(302), SITE(140003)), Value(4.0), 1))}; invoke(t223606, NM(562), SITE(140004), t223607, uint32_t(3)); }); });
}
} }
}
} }
(void)({ const Value t223616 = P15_93638; ({ const Value t223617[] = {l_93644, get(T6_93637, NM(49), SITE(140005)), Value(0.8)}; invoke(t223616, NM(210), SITE(140006), t223617, uint32_t(3)); }); });
}
}
if ((less(({ const Value t223618 = G.WHEN_3897; ({ const Value t223619[] = {d_93641}; invoke(t223618, NM(3350), SITE(140007), t223619, uint32_t(1)); }); }), Value(0.4), 1) && less(get(get(K2_93635, NM(207), SITE(140008)), NM(576), SITE(140009)), Value(0.4), 1))) {
(void)({ const Value t223620[] = {K2_93635, get(i_93636, NM(103), SITE(140010)), get(i_93636, NM(493), SITE(140011)), Value(6.0), s2_93640, Value(70.0), made(SHAPE(2214), {Value(1.0)})}; call(G.crowd3_4014, undefined, t223620, uint32_t(7)); });
}
return undefined;
}
// band5 125832
Value w15720(const Call& c) { (void)c;     Value K2_94214 = c[0]; Value a2_94215 = c[1]; Value b_94216 = c[2]; Value z_94217 = c[3]; Value h0_94218 = c[4]; Value h1_94219 = c[5]; Value col_94220 = c[6]; 
const Value t225275 = K2_94214; needObject(t225275); Value c2_94221 = get(t225275, NM(186), SITE(140853)); Value PX_94222 = get(t225275, NM(592), SITE(140854)); Value PY_94223 = get(t225275, NM(593), SITE(140855)); Value world_94224 = get(t225275, NM(500), SITE(140856));
(void)({ const Value t225276 = c2_94221; invoke(t225276, NM(119), SITE(140857), nullptr, uint32_t(0)); });
{ Value X_94225 = a2_94215;
for (; less(X_94225, b_94216, 2); (void)(X_94225 = add(X_94225, Value(10.0)))) {
(void)({ const Value t225278 = c2_94221; ({ const Value t225279[] = {({ const Value t225280[] = {X_94225, z_94217}; call(PX_94222, undefined, t225280, uint32_t(2)); }), ({ const Value t225281[] = {add(({ const Value t225282 = world_94224; ({ const Value t225283[] = {X_94225}; invoke(t225282, NM(42), SITE(140858), t225283, uint32_t(1)); }); }), h1_94219), z_94217}; call(PY_94223, undefined, t225281, uint32_t(2)); })}; invoke(t225278, NM(276), SITE(140859), t225279, uint32_t(2)); }); });
} }
(void)({ const Value t225284 = c2_94221; ({ const Value t225285[] = {({ const Value t225286[] = {b_94216, z_94217}; call(PX_94222, undefined, t225286, uint32_t(2)); }), ({ const Value t225287[] = {add(({ const Value t225288 = world_94224; ({ const Value t225289[] = {b_94216}; invoke(t225288, NM(42), SITE(140860), t225289, uint32_t(1)); }); }), h1_94219), z_94217}; call(PY_94223, undefined, t225287, uint32_t(2)); })}; invoke(t225284, NM(276), SITE(140861), t225285, uint32_t(2)); }); });
{ Value X_94226 = b_94216;
for (; less(X_94226, a2_94215, 3); (void)(X_94226 = Value((num(X_94226) - 10.0)))) {
(void)({ const Value t225291 = c2_94221; ({ const Value t225292[] = {({ const Value t225293[] = {X_94226, z_94217}; call(PX_94222, undefined, t225293, uint32_t(2)); }), ({ const Value t225294[] = {add(({ const Value t225295 = world_94224; ({ const Value t225296[] = {X_94226}; invoke(t225295, NM(42), SITE(140862), t225296, uint32_t(1)); }); }), h0_94218), z_94217}; call(PY_94223, undefined, t225294, uint32_t(2)); })}; invoke(t225291, NM(276), SITE(140863), t225292, uint32_t(2)); }); });
} }
(void)({ const Value t225297 = c2_94221; ({ const Value t225298[] = {({ const Value t225299[] = {a2_94215, z_94217}; call(PX_94222, undefined, t225299, uint32_t(2)); }), ({ const Value t225300[] = {add(({ const Value t225301 = world_94224; ({ const Value t225302[] = {a2_94215}; invoke(t225301, NM(42), SITE(140864), t225302, uint32_t(1)); }); }), h0_94218), z_94217}; call(PY_94223, undefined, t225300, uint32_t(2)); })}; invoke(t225297, NM(276), SITE(140865), t225298, uint32_t(2)); }); });
(void)({ const Value t225303 = c2_94221; invoke(t225303, NM(277), SITE(140866), nullptr, uint32_t(0)); });
(void)({ const Value t225304 = col_94220; set(c2_94221, NM(27), t225304, SITE(140867)); t225304; });
(void)({ const Value t225305 = c2_94221; invoke(t225305, NM(204), SITE(140868), nullptr, uint32_t(0)); });
return undefined;
}
// mirror 126170
Value w15750(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94355 = c[0]; Value q2_94356 = c[1]; Value T6_94357 = c[2]; 
Value P15_94358 = ({ const Value t225592[] = {K2_94355, T6_94357}; call(G.at11_4051, undefined, t225592, uint32_t(2)); }); Value f3_94359 = ({ const Value t225593[] = {K2_94355}; call(G.near6_3171, undefined, t225593, uint32_t(1)); }); Value o_94360 = listed({Value(236.0), Value(128.0), Value(44.0)}); double two11_94361 = (less(({ const Value t225594 = T6_94357; ({ const Value t225595[] = {Value(1.0)}; invoke(t225594, NM(61), SITE(141017), t225595, uint32_t(1)); }); }), Value(0.4), 0) ? 2.0 : 1.0);
(void)({ const Value t225596 = P15_94358; ({ const Value t225597[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.9)})})}), ({ const Value t225598[] = {o_94360}; call(f3_94359, undefined, t225598, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(P15_94358, NM(302), SITE(141018))))))}; invoke(t225596, NM(210), SITE(141019), t225597, uint32_t(3)); }); });
{ double e_94362 = 0.0;
for (; (e_94362 < two11_94361); (e_94362 = (e_94362 + 1.0))) {
{
double a2_94363 = ((two11_94361 == 1.0) ? 0.0 : (truthy(e_94362) ? 0.42 : (-0.42)));
(void)({ const Value t225600 = P15_94358; ({ const Value t225601[] = {Value(a2_94363), Value(2.9), Value(0.42), ({ const Value t225602[] = {o_94360}; call(f3_94359, undefined, t225602, uint32_t(1)); })}; invoke(t225600, NM(349), SITE(141020), t225601, uint32_t(4)); }); });
(void)({ const Value t225603 = P15_94358; ({ const Value t225604[] = {Value(a2_94363), Value(2.9), Value(0.35), ({ const Value t225605 = K2_94355; ({ const Value t225606[] = {({ const Value t225607 = K2_94355; ({ const Value t225608[] = {get(get(K2_94355, NM(207), SITE(141021)), NM(579), SITE(141022)), ({ const Value t225609 = get(K2_94355, NM(207), SITE(141023)); ({ const Value t225610[] = {listed({Value(150.0), Value(170.0), Value(180.0)})}; invoke(t225609, NM(193), SITE(141024), t225610, uint32_t(1)); }); }), Value(0.4)}; invoke(t225607, NM(556), SITE(141025), t225608, uint32_t(3)); }); })}; invoke(t225605, NM(555), SITE(141026), t225606, uint32_t(1)); }); }), Value(false)}; invoke(t225603, NM(349), SITE(141027), t225604, uint32_t(5)); }); });
(void)({ const Value t225611 = P15_94358; ({ const Value t225612[] = {listed({listed({Value((a2_94363 - 0.33)), Value(2.8)}), listed({Value((a2_94363 + 0.33)), Value(2.86)}), listed({Value((a2_94363 + 0.2)), Value(2.62)}), listed({Value((a2_94363 - 0.2)), Value(2.6)})}), ({ const Value t225613 = K2_94355; ({ const Value t225614[] = {({ const Value t225615 = K2_94355; ({ const Value t225616[] = {get(get(K2_94355, NM(207), SITE(141028)), NM(104), SITE(141029)), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.3)}; invoke(t225615, NM(556), SITE(141030), t225616, uint32_t(3)); }); })}; invoke(t225613, NM(555), SITE(141031), t225614, uint32_t(1)); }); }), Value(false)}; invoke(t225611, NM(562), SITE(141032), t225612, uint32_t(3)); }); });
}
} }
(void)({ const Value t225617 = P15_94358; ({ const Value t225618[] = {Value((-0.3)), Value(2.12), Value(0.6), Value(0.18), ({ const Value t225619[] = {listed({Value(240.0), Value(200.0), Value(60.0)})}; call(f3_94359, undefined, t225619, uint32_t(1)); })}; invoke(t225617, NM(476), SITE(141033), t225618, uint32_t(5)); }); });
return undefined;
}
// honestystall 126205
Value w15753(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94377 = c[0]; Value q2_94378 = c[1]; Value T6_94379 = c[2]; 
Value P15_94380 = ({ const Value t225680[] = {K2_94377, T6_94379}; call(G.at11_4051, undefined, t225680, uint32_t(2)); }); Value f3_94381 = ({ const Value t225681[] = {K2_94377}; call(G.near6_3171, undefined, t225681, uint32_t(1)); }); Value d_94382 = ({ const Value t225682[] = {K2_94377}; call(G.dayOf2_3892, undefined, t225682, uint32_t(1)); }); Value G22_94383 = ((less(d_94382, Value(100.0), 0) || less(d_94382, Value(330.0), 1)) ? listed({listed({Value(236.0), Value(236.0), Value(226.0)}), listed({Value(232.0), Value(140.0), Value(40.0)}), listed({Value(92.0), Value(130.0), Value(70.0)})}) : (less(d_94382, Value(200.0), 0) ? listed({listed({Value(110.0), Value(150.0), Value(70.0)}), listed({Value(226.0), Value(206.0), Value(90.0)}), listed({Value(236.0), Value(236.0), Value(226.0)})}) : listed({listed({Value(206.0), Value(60.0), Value(48.0)}), listed({Value(84.0), Value(62.0), Value(120.0)}), listed({Value(226.0), Value(180.0), Value(60.0)})})));
(void)({ const Value t225683 = T6_94379; ({ const Value t225684[] = {get(T6_94379, NM(7), SITE(141068)), get(T6_94379, NM(8), SITE(141069)), Value(1.4)}; invoke(t225683, NM(239), SITE(141070), t225684, uint32_t(3)); }); });
(void)({ const Value t225685 = P15_94380; ({ const Value t225686[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(2.1)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(1.9)})})}), ({ const Value t225687[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_94381, undefined, t225687, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P15_94380, NM(302), SITE(141071))))))}; invoke(t225685, NM(210), SITE(141072), t225686, uint32_t(3)); }); });
for (Walk t225688(listed({Value(0.5), Value(1.05)})); t225688.next();) { Value y_94384 = t225688.now();
{
(void)({ const Value t225689 = P15_94380; ({ const Value t225690[] = {Value((-1.3)), y_94384, Value(2.6), Value(0.07), ({ const Value t225691[] = {listed({Value(176.0), Value(146.0), Value(106.0)})}; call(f3_94381, undefined, t225691, uint32_t(1)); })}; invoke(t225689, NM(476), SITE(141073), t225690, uint32_t(5)); }); });
{ double e_94385 = 0.0;
for (; (e_94385 < 8.0); (e_94385 = (e_94385 + 1.0))) {
(void)({ const Value t225693 = P15_94380; ({ const Value t225694[] = {({ const Value t225695[] = {({ Value t225696 = get(q2_94378, NM(495), SITE(141074)); add(t225696, Value(e_94385)); }), Value(((-1.1) + (e_94385 * 0.32))), add(y_94384, Value(0.16)), Value(0.13), Value(0.1), Value(7.0), Value(0.2)}; call(G.blob2_3187, undefined, t225695, uint32_t(7)); }), ({ const Value t225697[] = {element(G22_94383, Jmod(({ double t225698 = e_94385; (t225698 + (less(y_94384, Value(1.0), 1) ? 1.0 : 0.0)); }), 3.0))}; call(f3_94381, undefined, t225697, uint32_t(1)); }), Value(false)}; invoke(t225693, NM(562), SITE(141075), t225694, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t225699 = P15_94380; ({ const Value t225700[] = {listed({listed({Value((-1.6)), Value(1.8)}), listed({Value((-1.4)), Value(2.24)}), listed({Value(1.5), Value(2.06)}), listed({Value(1.6), Value(1.66)})}), ({ const Value t225701[] = {listed({Value(130.0), Value(140.0), Value(140.0)})}; call(f3_94381, undefined, t225701, uint32_t(1)); })}; invoke(t225699, NM(562), SITE(141076), t225700, uint32_t(2)); }); });
(void)({ const Value t225702 = P15_94380; ({ const Value t225703[] = {Value((-0.9)), Value(1.4), Value(1.8), Value(0.4), ({ const Value t225704[] = {listed({Value(244.0), Value(240.0), Value(226.0)})}; call(f3_94381, undefined, t225704, uint32_t(1)); })}; invoke(t225702, NM(476), SITE(141077), t225703, uint32_t(5)); }); });
(void)({ const Value t225705 = P15_94380; ({ const Value t225706[] = {TX(13734), Value(0.0), Value(1.51), Value(0.2), ({ const Value t225707[] = {listed({Value(190.0), Value(40.0), Value(40.0)})}; call(f3_94381, undefined, t225707, uint32_t(1)); })}; invoke(t225705, NM(39), SITE(141078), t225706, uint32_t(5)); }); });
(void)({ const Value t225708 = P15_94380; ({ const Value t225709[] = {Value(0.9), Value(0.56), Value(0.22), Value(0.24), ({ const Value t225710[] = {listed({Value(200.0), Value(60.0), Value(54.0)})}; call(f3_94381, undefined, t225710, uint32_t(1)); })}; invoke(t225708, NM(476), SITE(141079), t225709, uint32_t(5)); }); });
return undefined;
}
// function 126227
Value w15756(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94392 = c.fn->held_()[0]; const Value q2_94393 = c.fn->held_()[1]; const Value C7_94396 = c.fn->held_()[2]; Box* e_94398 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value X_94400 = c[0]; Value d_94401 = c[1]; Value u_94402 = c[2]; 
return ({ const Value t225739 = K2_94392; ({ const Value t225740[] = {TX(1366), X_94400, get(q2_94393, NM(493), SITE(141097)), made(SHAPE(1914), {d_94401, Value((num(u_94402) * 9.0)), element(C7_94396, ({ const Value t225741[] = {({ Value t225742 = get(q2_94393, NM(495), SITE(141098)); add(t225742, e_94398->v); }), Value(5.0)}; call(G.mod2_3958, undefined, t225741, uint32_t(2)); }))})}; invoke(t225739, NM(1152), SITE(141099), t225740, uint32_t(4)); }); });
}
// deliveryman 126556
Value w15792(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94660 = c[0]; Value q2_94661 = c[1]; Value T6_94662 = c[2]; 
(void)({ const Value t226489[] = {K2_94660, get(q2_94661, NM(103), SITE(141551)), get(q2_94661, NM(493), SITE(141552)), get(q2_94661, NM(495), SITE(141553)), Value(36.0), Value(1.3), Value(object()), Value(function(w15793, "", 3, {K2_94660, q2_94661, T6_94662}, 2))}; call(G.goes_4016, undefined, t226489, uint32_t(8)); });
return undefined;
}
// city3 127531
Value w15895(const Call& c) { Globals& G = *now_; (void)c;     Value X_95210 = c[0]; Value z_95211 = c[1]; Value base11_95212 = c[2]; Value k_95213 = c[3]; Value sd_95214 = c[4]; 
return Value(({ double t227966 = (num(base11_95212) - 0.5); (t227966 + (less(z_95211, Value(9000.0), 1) ? (260.0 * num(({ const Value t227965[] = {sd_95214, add(k_95213, Value(100.0)), X_95210, Value((num(z_95211) * 0.3))}; call(G.ribs2_4103, undefined, t227965, uint32_t(4)); }))) : 0.0)); }));
}
// function 128661
Value w15980(const Call& c) { (void)c;   const Value k2_95596 = c.fn->held_()[0]; const Value ox2_95594 = c.fn->held_()[1]; const Value m4_95593 = c.fn->held_()[2]; const Value oy2_95595 = c.fn->held_()[3]; const Value k22_95597 = c.fn->held_()[4];  const Value t228681 = listOf(c[0]); Value x_95598 = element(t228681, 0.0); Value y_95599 = element(t228681, 1.0); Value dx_95600 = element(t228681, 2.0); Value dy_95601 = element(t228681, 3.0); Value r0_95602 = element(t228681, 4.0); Value r12_95603 = element(t228681, 5.0); Value col_95604 = element(t228681, 6.0); Value al_95605 = element(t228681, 7.0); 
return listed({Value((((num(x_95598) / num(k2_95596)) - num(ox2_95594)) / num(m4_95593))), Value(((num(oy2_95595) - (num(y_95599) / num(k22_95597))) / num(m4_95593))), Value(((num(dx_95600) / num(k2_95596)) / num(m4_95593))), Value((((-num(dy_95601)) / num(k22_95597)) / num(m4_95593))), Value(((num(r0_95602) / num(k2_95596)) / num(m4_95593))), Value(((num(r12_95603) / num(k2_95596)) / num(m4_95593))), col_95604, al_95605});
}
// farm 130768
Value w16091(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96045 = c[0]; Value sc_96046 = c[1]; Value L5_96047 = c[2]; Value i_96048 = c[3]; 
const Value t229313 = T6_96045; needObject(t229313); Value a2_96049 = get(t229313, NM(60), SITE(143293)); Value box11_96050 = get(t229313, NM(476), SITE(143294)); Value m3_96051 = get(i_96048, NM(103), SITE(143295)); double M7_96052 = 12.7; double o_96053 = 5.7; double x_96054 = 15.5; double y_96055 = 4.62; double r4_96056 = 6.2; double X_96057 = 12.4; Value tin_96058 = listed({Value(150.0), Value(82.0), Value(62.0)}); double N8_96059 = 14.0;
for (Walk t229314(listed({Value((-1.0)), Value(1.0)})); t229314.next();) { Value e_96060 = t229314.now();
{
{ double n3_96061 = 0.0;
for (; (n3_96061 < N8_96059); (n3_96061 = (n3_96061 + 1.0))) {
{
double u_96062 = (((n3_96061 / N8_96059) * 2.0) - 1.0); double v_96063 = ((((n3_96061 + 1.0) / N8_96059) * 2.0) - 1.0);
(void)({ const Value t229316 = L5_96047; ({ const Value t229317[] = {({ const Value t229318[] = {add(m3_96051, Value((u_96062 * x_96054))), Value((M7_96052 + (num(e_96060) * o_96053))), Value((y_96055 + 0.3))}; call(a2_96049, undefined, t229318, uint32_t(3)); }), ({ const Value t229319[] = {add(m3_96051, Value((v_96063 * x_96054))), Value((M7_96052 + (num(e_96060) * o_96053))), Value((y_96055 + 0.3))}; call(a2_96049, undefined, t229319, uint32_t(3)); }), ({ const Value t229320[] = {add(m3_96051, Value((v_96063 * X_96057))), Value(M7_96052), Value(r4_96056)}; call(a2_96049, undefined, t229320, uint32_t(3)); }), ({ const Value t229321[] = {add(m3_96051, Value((u_96062 * X_96057))), Value(M7_96052), Value(r4_96056)}; call(a2_96049, undefined, t229321, uint32_t(3)); }), ({ const Value t229322 = sc_96046; ({ const Value t229323[] = {({ const Value t229324[] = {tin_96058, Value(({ double t229325 = (truthy(double(i32(n3_96061) & i32(1.0))) ? 1.04 : 0.93); (t229325 * (less(e_96060, Value(0.0), 0) ? 1.0 : 0.84)); }))}; call(G.dim6_4271, undefined, t229324, uint32_t(2)); })}; invoke(t229322, NM(584), SITE(143296), t229323, uint32_t(1)); }); }), Value(3.0)}; invoke(t229316, NM(1749), SITE(143297), t229317, uint32_t(6)); }); });
}
} }
{ double n3_96064 = 0.0;
for (; (n3_96064 < 4.0); (n3_96064 = (n3_96064 + 1.0))) {
{
double u_96065 = ((n3_96064 / 2.0) - 1.0); double v_96066 = (((n3_96064 + 1.0) / 2.0) - 1.0);
(void)({ const Value t229327 = L5_96047; ({ const Value t229328[] = {({ const Value t229329[] = {add(m3_96051, Value((num(e_96060) * x_96054))), Value((M7_96052 + (u_96065 * o_96053))), Value((y_96055 + 0.3))}; call(a2_96049, undefined, t229329, uint32_t(3)); }), ({ const Value t229330[] = {add(m3_96051, Value((num(e_96060) * x_96054))), Value((M7_96052 + (v_96066 * o_96053))), Value((y_96055 + 0.3))}; call(a2_96049, undefined, t229330, uint32_t(3)); }), ({ const Value t229331[] = {add(m3_96051, Value((num(e_96060) * X_96057))), Value(M7_96052), Value(r4_96056)}; call(a2_96049, undefined, t229331, uint32_t(3)); }), ({ const Value t229332[] = {add(m3_96051, Value((num(e_96060) * X_96057))), Value(M7_96052), Value(r4_96056)}; call(a2_96049, undefined, t229332, uint32_t(3)); }), ({ const Value t229333 = sc_96046; ({ const Value t229334[] = {({ const Value t229335[] = {tin_96058, Value((truthy(double(i32(n3_96064) & i32(1.0))) ? 0.96 : 0.86))}; call(G.dim6_4271, undefined, t229335, uint32_t(2)); })}; invoke(t229333, NM(584), SITE(143298), t229334, uint32_t(1)); }); }), Value(3.0)}; invoke(t229327, NM(1749), SITE(143299), t229328, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t229336[] = {Value((num(m3_96051) - x_96054)), add(m3_96051, Value(x_96054)), Value((M7_96052 - o_96053)), Value((M7_96052 + o_96053)), Value(y_96055), Value((y_96055 + 0.3)), listed({Value(226.0), Value(220.0), Value(202.0)})}; call(box11_96050, undefined, t229336, uint32_t(7)); });
for (Walk t229337(listed({Value((-9.9)), Value((-3.3)), Value(3.3), Value(9.9)})); t229337.next();) { Value s2_96067 = t229337.now();
(void)({ const Value t229338[] = {Value((num(add(m3_96051, s2_96067)) - 0.1)), add(add(m3_96051, s2_96067), Value(0.1)), Value((G.P13_4270 - 0.1)), Value((G.P13_4270 + 0.1)), Value(0.15), Value(y_96055), listed({Value(214.0), Value(206.0), Value(186.0)})}; call(box11_96050, undefined, t229338, uint32_t(7)); });
}
return Value(y_96055);
}
// e 130811
Value f16098(Value v_96126, double r5_96127) { 
return listed({Value((num(element(v_96126, 0.0)) * (1.0 + (0.003 * r5_96127)))), element(v_96126, 1.0)});
}
// function 132940
Value w16258(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* i_97076 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_97077 = restArgs(c, 0); 
return ({ Arr* t230851 = array(3); t230851->push(i_97076->v); t230851->push(Value((670.0 + (less(get(self, NM(103), SITE(144186)), Value(0.0), 1) ? 1.0 : 0.0)))); spread(t230851, q2_97077); const Value t230851r = call(G.hash_268, undefined, t230851->a, uint32_t(t230851->n)); keep(t230851); t230851r; });
}
// free4 134011
bool f16351(Value a2_97751, Value b_97752, Value g_97744) { 
return !(less(a2_97751, add(element(g_97744, 1.0), Value(0.8)), 0) && less(b_97752, Value((num(element(g_97744, 0.0)) - 0.6)), 1));
}
// r4 135635
double f16434(double i_98066, Value p_98062) { Globals& G = *now_; 
return (0.9 + (0.2 * num(({ const Value t233432[] = {p_98062, Value(i_98066), Value(32.0)}; call(G.hash_268, undefined, t233432, uint32_t(3)); }))));
}
// function 135738
Value w16447(const Call& c) { (void)c;   const Value s2_98136 = c.fn->held_()[0];  Value i_98138 = c[0]; 
return Value((less(s2_98136, Value((num(get(i_98138, NM(103), SITE(145684))) - 2.0)), 1) && less(s2_98136, add(get(i_98138, NM(101), SITE(145685)), Value(2.0)), 0)));
}
// rise 135937
Value w16476(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_98295 = c[0]; Value p_98296 = c[1]; Value d_98297 = c[2]; Value h4_98298 = c[3]; 
Value t_98299 = get(M7_98295, NM(174), SITE(145851));
if ((!truthy(t_98299) || less(d_98297, Value(10.0), 0))) {
return h4_98298;
}
double e_98300 = ({ double t233882 = ({ Value t233880 = get(t_98299, NM(103), SITE(145852)); (num(t233880) - num(get(p_98296, NM(103), SITE(145853)))); }); Jmax(t233882, ({ Value t233881 = get(p_98296, NM(103), SITE(145854)); (num(t233881) - num(get(t_98299, NM(101), SITE(145855)))); })); }); double R6_98301 = (26.0 + (30.0 * num(({ const Value t233883[] = {d_98297, Value(17.0), Value(90.0)}; call(G.ease_267, undefined, t233883, uint32_t(3)); }))));
if (((e_98300 < 0.0) || (e_98300 >= R6_98301))) {
return h4_98298;
}
double T6_98302 = Jmax(num(h4_98298), num(({ Value t233885 = get(p_98296, NM(542), SITE(145856)); add(t233885, Value((10.3 * (1.0 - num(({ const Value t233884[] = {d_98297, Value(40.0), Value(460.0)}; call(G.ease_267, undefined, t233884, uint32_t(3)); })))))); })));
return add(h4_98298, Value(({ double t233887 = (T6_98302 - num(h4_98298)); (t233887 * (1.0 - num(({ const Value t233886[] = {Value(e_98300), Value(0.0), Value(R6_98301)}; call(G.ease_267, undefined, t233886, uint32_t(3)); })))); })));
}
// F6 135976
Value f16484(Value s2_98346, Value cache2_98335, Value sc_98326, Value out10_98328) { 
Value f3_98347 = ({ const Value t233962 = cache2_98335; ({ const Value t233963[] = {s2_98346}; invoke(t233962, NM(75), SITE(145940), t233963, uint32_t(1)); }); });
if (!truthy(f3_98347)) {
(void)({ const Value t233964 = cache2_98335; ({ const Value t233965[] = {s2_98346, (f3_98347 = ({ const Value t233966 = sc_98326; ({ const Value t233967[] = {s2_98346, out10_98328}; invoke(t233966, NM(178), SITE(145941), t233967, uint32_t(2)); }); }))}; invoke(t233964, NM(76), SITE(145942), t233965, uint32_t(2)); }); });
}
return f3_98347;
}
Value w16484(const Call& c) { (void)c; const Value cache2_98335 = c.fn->held_()[0]; const Value sc_98326 = c.fn->held_()[1]; const Value out10_98328 = c.fn->held_()[2]; return Value(f16484(c[0], cache2_98335, sc_98326, out10_98328)); }
// function 136527
Value w16624(const Call& c) { (void)c;   const Value o_99082 = c.fn->held_()[0]; const double e_99086 = num(c.fn->held_()[1]);  Value f3_99096 = c[0]; 
return Value((num(({ const Value t235028[] = {f3_99096}; call(o_99082, undefined, t235028, uint32_t(1)); })) - e_99086));
}
// function 136642
Value w16674(const Call& c) { (void)c;   const Value o_99298 = c.fn->held_()[0];  Value f3_99310 = c[0]; 
return Value((num(({ const Value t235259[] = {f3_99310}; call(o_99298, undefined, t235259, uint32_t(1)); })) - 3.4));
}
// hang2 140331
Value w16859(const Call& c) { (void)c;     Value sc_100046 = c[0]; Value out10_100047 = c[1]; Value V5_100048 = c[2]; 
if (truthy(lengthOf(V5_100048, SITE(147824)))) {
(void)({ const Value t236717 = get(out10_100047, NM(663), SITE(147825)); ({ const Value t236718[] = {made(SHAPE(2308), {TX(965), get(out10_100047, NM(103), SITE(147826)), Value(true), Value(true), ({ const Value t236719 = get(sc_100046, NM(522), SITE(147827)); ({ const Value t236720[] = {TX(2617), ({ const Value t236721[] = {V5_100048}; construct(global(NM(205), SITE(147828)), t236721, uint32_t(1)); })}; invoke(t236719, NM(1889), SITE(147829), t236720, uint32_t(2)); }); }), made(SHAPE(2290), {f4925(sc_100046), listed({Value((-1.0)), Value(0.0), Value(0.0)}), Value(function(w16860, "free", 0, {}, 0))})})}; invoke(t236717, NM(2), SITE(147830), t236718, uint32_t(1)); }); });
}
return undefined;
}
// dry 140909
Value w16906(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100167 = c[0]; 
return (truthy(get(self, NM(606), SITE(148096))) ? q2_100167 : ({ const Value t237012[] = {q2_100167, listed({Value(126.0), Value(112.0), Value(78.0)}), Value((num(({ const Value t237013[] = {get(self, NM(4), SITE(148094)), get(self, NM(614), SITE(148095))}; call(G.dryOf_4166, undefined, t237013, uint32_t(2)); })) * 0.3))}; call(G.mixc12_4698, undefined, t237012, uint32_t(3)); }));
}
// function 141602
Value w17003(const Call& c) { Globals& G = *now_; (void)c;   const Value y_100821 = c.fn->held_()[0]; const double u_100817 = num(c.fn->held_()[1]);  Value v_100822 = c[0]; Value k2_100823 = c[1]; 
return ({ const Value t238601[] = {v_100822, element(get(y_100821, NM(124), SITE(149405)), k2_100823), Value(u_100817)}; call(G.mix3_265, undefined, t238601, uint32_t(3)); });
}
// function 141780
Value w17035(const Call& c) { (void)c;   const Value tun_100709 = c.fn->held_()[0]; const Value bri_100710 = c.fn->held_()[1]; const Value town2_100711 = c.fn->held_()[2]; const Value stops2_100712 = c.fn->held_()[3];  Value X2_100956 = c[0]; Value r4_100957 = c[1]; 
return Value((((!truthy(({ const Value t238657 = tun_100709; ({ const Value t238658[] = {Value(function(w17036, "", 1, {X2_100956, r4_100957}, 2))}; invoke(t238657, NM(73), SITE(149463), t238658, uint32_t(1)); }); })) && !truthy(({ const Value t238659 = bri_100710; ({ const Value t238660[] = {Value(function(w17037, "", 1, {X2_100956, r4_100957}, 2))}; invoke(t238659, NM(73), SITE(149464), t238660, uint32_t(1)); }); }))) && !truthy(({ const Value t238661 = town2_100711; ({ const Value t238662[] = {Value(function(w17038, "", 1, {X2_100956, r4_100957}, 2))}; invoke(t238661, NM(73), SITE(149465), t238662, uint32_t(1)); }); }))) && !truthy(({ const Value t238663 = stops2_100712; ({ const Value t238664[] = {Value(function(w17039, "", 1, {X2_100956, r4_100957}, 2))}; invoke(t238663, NM(73), SITE(149466), t238664, uint32_t(1)); }); }))));
}
// structures 142005
Value w17085(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_101122 = c[0]; Value P15_101123 = c[1]; Value at19_101124 = c[2]; Value out10_101125 = c[3]; const Value t238935 = c[4]; needObject(t238935); Value tun_101126 = get(t238935, NM(1793), SITE(149744)); Value bri_101127 = get(t238935, NM(1810), SITE(149745)); Value town2_101128 = get(t238935, NM(487), SITE(149746)); Value stops2_101129 = get(t238935, NM(1811), SITE(149747)); Value step5_101130 = get(t238935, NM(681), SITE(149748)); Value N8_101131 = get(t238935, NM(529), SITE(149749)); Value M7_101132 = get(t238935, NM(1416), SITE(149750)); 
Value w_101133 = get(self, NM(4), SITE(149751)); Value R03_101134 = Value(function(w17086, "R03", 3, {at19_101124}, 2));
if (truthy(get(w_101133, NM(482), SITE(149752)))) {
{
(void)f4829(self, L5_101122, out10_101125);
return undefined;
}
}
if (truthy(get(w_101133, NM(1932), SITE(149753)))) {
(void)f4897(self, L5_101122, out10_101125);
}
{ double i_101138 = 0.0;
for (; less(Value(i_101138), N8_101131, 0); (i_101138 = (i_101138 + 1.0))) {
{
Value a2_101139 = element(P15_101123, i_101138); Value b_101140 = element(P15_101123, (i_101138 + 1.0));
if ((less(get(get(a2_101139, NM(806), SITE(149754)), NM(763), SITE(149755)), Value(0.6), 1) && !truthy(get(a2_101139, NM(1793), SITE(149756))))) {
for (Walk t238937(listed({Value((-0.35)), Value(0.35)})); t238937.next();) { Value e_101148 = t238937.now();
{

(void)({ Value t238938 = f17088(a2_101139, e_101148); Value t238939 = f17088(b_101140, e_101148); f17087(t238938, t238939, 0.42, 0.74, G.STEEL11_4699, MISSING, L5_101122, R03_101134, a2_101139, b_101140); });
(void)({ Value t238940 = f17088(a2_101139, e_101148); Value t238941 = f17088(b_101140, e_101148); f17087(t238940, t238941, 0.74, 0.78, G.WHITE32_4701, MISSING, L5_101122, R03_101134, a2_101139, b_101140); });
if (less(e_101148, Value(0.0), 1)) {
(void)({ const Value t238942 = self; ({ const Value t238943[] = {L5_101122, a2_101139, at19_101124, f17088(a2_101139, e_101148), Value(0.1), Value(0.5), Value(0.1), G.POLE4_4700}; invoke(t238942, NM(1097), SITE(149757), t238943, uint32_t(8)); }); });
}
}
}
}
}
} }
(void)f4073(self, L5_101122, P15_101123, at19_101124, out10_101125, step5_101130);
if (!truthy(M7_101132)) {
{
for (Walk t238944(tun_101126); t238944.next();) { Value t_101151 = t238944.now();
if ((({ Value t238945 = get(t_101151, NM(101), SITE(149758)); less(t238945, get(out10_101125, NM(103), SITE(149759)), 1); }) && ({ Value t238947 = get(t_101151, NM(103), SITE(149760)); less(t238947, ({ Value t238946 = get(out10_101125, NM(103), SITE(149761)); add(t238946, get(out10_101125, NM(85), SITE(149762))); }), 0); }))) {
(void)f4385(self, L5_101122, out10_101125, t_101151);
}
}
(void)f4367(self, L5_101122, out10_101125);
}
}
if (truthy(M7_101132)) {
{
for (Walk t238948(tun_101126); t238948.next();) { Value t_101152 = t238948.now();
for (Walk t238949(listed({listed({get(t_101152, NM(103), SITE(149763)), Value(1.0)}), listed({get(t_101152, NM(101), SITE(149764)), Value((-1.0))})})); t238949.next();) { const Value t238950 = listOf(t238949.now()); Value s2_101153 = element(t238950, 0.0); Value dir_101154 = element(t238950, 1.0);
if ((less(s2_101153, get(out10_101125, NM(103), SITE(149765)), 3) && less(s2_101153, ({ Value t238951 = get(out10_101125, NM(103), SITE(149766)); add(t238951, get(out10_101125, NM(85), SITE(149767))); }), 0))) {
{
Value c2_101155 = ({ const Value t238952 = get(self, NM(174), SITE(149768)); ({ const Value t238953[] = {s2_101153, Value(object())}; invoke(t238952, NM(81), SITE(149769), t238953, uint32_t(2)); }); }); Value q2_101156 = ({ const Value t238954 = w_101133; ({ const Value t238955[] = {s2_101153}; invoke(t238954, NM(497), SITE(149770), t238955, uint32_t(1)); }); }); Value p_101157 = made(SHAPE(2325), {s2_101153, Value(({ Value t238956 = get(c2_101155, NM(7), SITE(149771)); (num(t238956) - num(get(out10_101125, NM(7), SITE(149772)))); })), Value(({ Value t238957 = get(c2_101155, NM(8), SITE(149773)); (num(t238957) - num(get(out10_101125, NM(8), SITE(149774)))); })), Value(({ Value t238958 = get(c2_101155, NM(493), SITE(149775)); (num(t238958) - num(get(out10_101125, NM(493), SITE(149776)))); })), Value(std::cos(num(get(c2_101155, NM(60), SITE(149777))))), Value(std::sin(num(get(c2_101155, NM(60), SITE(149778))))), get(c2_101155, NM(8), SITE(149779))}); double eL_101158 = (num(({ const Value t238959[] = {q2_101156}; call(G.farOf_299, undefined, t238959, uint32_t(1)); })) - 30.0); double eR_101159 = (30.0 - num(({ const Value t238960[] = {q2_101156}; call(G.nearOf_298, undefined, t238960, uint32_t(1)); }))); Value col_101160 = listed({Value(142.0), Value(138.0), Value(128.0)}); double top3_101161 = 10.6;
double l_101163 = (-8.3); double r4_101164 = (eR_101159 + 1.4);
(void)({ eL_101158; undefined; });
(void)({ dir_101154; undefined; });
(void)f17089((l_101163 - 0.7), l_101163, (-1.0), top3_101161, undefined, col_101160, L5_101122, R03_101134, p_101157);
(void)f17089(r4_101164, (r4_101164 + 0.7), (-1.0), top3_101161, undefined, col_101160, L5_101122, R03_101134, p_101157);
for (Walk t238961(listed({listed({Value((l_101163 - 0.7)), Value((-1.0))}), listed({Value((r4_101164 + 0.7)), Value(1.0)})})); t238961.next();) { const Value t238962 = listOf(t238961.now()); Value o_101172 = element(t238962, 0.0); Value d_101173 = element(t238962, 1.0);
{
Value b2_101174 = ({ const Value t238963 = self; ({ const Value t238964[] = {p_101157, Value((num(dir_101154) * 5.0))}; invoke(t238963, NM(158), SITE(149780), t238964, uint32_t(2)); }); }); Value e_101175 = add(o_101172, Value((num(d_101173) * 4.6))); double y12_101176 = (top3_101161 - 0.5); double y2_101177 = (top3_101161 - 2.6); Value f3_101178 = listed({Value(128.0), Value(125.0), Value(117.0)}); Value k_101179 = listed({Value(156.0), Value(152.0), Value(143.0)});
(void)({ Value t238969 = ({ const Value t238965[] = {p_101157, o_101172, Value((-1.0))}; call(R03_101134, undefined, t238965, uint32_t(3)); }); Value t238970 = ({ const Value t238966[] = {p_101157, e_101175, Value((-1.0))}; call(R03_101134, undefined, t238966, uint32_t(3)); }); Value t238971 = ({ const Value t238967[] = {p_101157, e_101175, Value(y2_101177)}; call(R03_101134, undefined, t238967, uint32_t(3)); }); f17090(t238969, t238970, t238971, ({ const Value t238968[] = {p_101157, o_101172, Value(y12_101176)}; call(R03_101134, undefined, t238968, uint32_t(3)); }), f3_101178, d_101173, L5_101122); });
(void)({ Value t238976 = ({ const Value t238972[] = {p_101157, o_101172, Value(y12_101176)}; call(R03_101134, undefined, t238972, uint32_t(3)); }); Value t238977 = ({ const Value t238973[] = {p_101157, e_101175, Value(y2_101177)}; call(R03_101134, undefined, t238973, uint32_t(3)); }); Value t238978 = ({ const Value t238974[] = {b2_101174, e_101175, Value(y2_101177)}; call(R03_101134, undefined, t238974, uint32_t(3)); }); f17090(t238976, t238977, t238978, ({ const Value t238975[] = {b2_101174, o_101172, Value(y12_101176)}; call(R03_101134, undefined, t238975, uint32_t(3)); }), k_101179, d_101173, L5_101122); });
(void)({ Value t238983 = ({ const Value t238979[] = {p_101157, e_101175, Value((-1.0))}; call(R03_101134, undefined, t238979, uint32_t(3)); }); Value t238984 = ({ const Value t238980[] = {b2_101174, e_101175, Value((-1.0))}; call(R03_101134, undefined, t238980, uint32_t(3)); }); Value t238985 = ({ const Value t238981[] = {b2_101174, e_101175, Value(y2_101177)}; call(R03_101134, undefined, t238981, uint32_t(3)); }); f17090(t238983, t238984, t238985, ({ const Value t238982[] = {p_101157, e_101175, Value(y2_101177)}; call(R03_101134, undefined, t238982, uint32_t(3)); }), f3_101178, d_101173, L5_101122); });
for (Walk t238986(listed({Value(0.36), Value(0.7)})); t238986.next();) { Value u_101186 = t238986.now();
{
Value x_101187 = ({ const Value t238987[] = {o_101172, e_101175, u_101186}; call(G.mix3_265, undefined, t238987, uint32_t(3)); }); Value h4_101188 = ({ const Value t238988[] = {Value(y12_101176), Value(y2_101177), u_101186}; call(G.mix3_265, undefined, t238988, uint32_t(3)); });
Value p1_101189 = ({ const Value t238989 = self; ({ const Value t238990[] = {p_101157, Value((num(dir_101154) * 0.06))}; invoke(t238989, NM(158), SITE(149781), t238990, uint32_t(2)); }); });
(void)({ Value t238995 = ({ const Value t238991[] = {p1_101189, Value((num(x_101187) - 0.05)), Value((-1.0))}; call(R03_101134, undefined, t238991, uint32_t(3)); }); Value t238996 = ({ const Value t238992[] = {p1_101189, add(x_101187, Value(0.05)), Value((-1.0))}; call(R03_101134, undefined, t238992, uint32_t(3)); }); Value t238997 = ({ const Value t238993[] = {p1_101189, add(x_101187, Value(0.05)), Value((num(h4_101188) - 0.3))}; call(R03_101134, undefined, t238993, uint32_t(3)); }); Value t238998 = ({ const Value t238994[] = {p1_101189, Value((num(x_101187) - 0.05)), Value((num(h4_101188) - 0.3))}; call(R03_101134, undefined, t238994, uint32_t(3)); }); f17090(t238995, t238996, t238997, t238998, listed({Value(104.0), Value(101.0), Value(95.0)}), d_101173, L5_101122); });
}
}
}
}
Value m3_101165 = ({ const Value t238999 = G.Moon_4493; ({ const Value t239000[] = {made(SHAPE(2326), {Value(eR_101159)})}; invoke(t238999, NM(3432), SITE(149782), t239000, uint32_t(1)); }); }); Value b_101166 = ({ const Value t239001 = self; ({ const Value t239002[] = {p_101157, Value((num(dir_101154) * 0.5))}; invoke(t239001, NM(158), SITE(149783), t239002, uint32_t(2)); }); });
(void)({ const Value t239003 = G.Moon_4493; ({ const Value t239004[] = {m3_101165, Value(top3_101161), Value(function(w17091, "", 4, {L5_101122, R03_101134, p_101157, col_101160}, 2))}; invoke(t239003, NM(3434), SITE(149784), t239004, uint32_t(3)); }); });
{ double j_101194 = 0.0;
for (; ({ double t239006 = (j_101194 + 1.0); less(Value(t239006), lengthOf(m3_101165, SITE(149785)), 0); }); (j_101194 = (j_101194 + 1.0))) {
{
Value A3_101196 = element(m3_101165, j_101194); Value B14_101197 = element(m3_101165, (j_101194 + 1.0)); Value C7_101198 = f17092(B14_101197, (j_101194 + 1.0), m3_101165); Value D11_101199 = f17092(A3_101196, j_101194, m3_101165);
(void)({ const Value t239007 = L5_101122; ({ const Value t239008[] = {({ Arr* t239009 = array(2); t239009->push(b_101166); spread(t239009, A3_101196); const Value t239009r = call(R03_101134, undefined, t239009->a, uint32_t(t239009->n)); keep(t239009); t239009r; }), ({ Arr* t239010 = array(2); t239010->push(b_101166); spread(t239010, B14_101197); const Value t239010r = call(R03_101134, undefined, t239010->a, uint32_t(t239010->n)); keep(t239010); t239010r; }), ({ Arr* t239011 = array(2); t239011->push(b_101166); spread(t239011, C7_101198); const Value t239011r = call(R03_101134, undefined, t239011->a, uint32_t(t239011->n)); keep(t239011); t239011r; }), ({ Arr* t239012 = array(2); t239012->push(b_101166); spread(t239012, D11_101199); const Value t239012r = call(R03_101134, undefined, t239012->a, uint32_t(t239012->n)); keep(t239012); t239012r; }), listed({Value(196.0), Value(192.0), Value(182.0)}), Value(3.0)}; invoke(t239007, NM(1749), SITE(149786), t239008, uint32_t(6)); }); });
(void)({ const Value t239013 = L5_101122; ({ const Value t239014[] = {({ Arr* t239015 = array(2); t239015->push(b_101166); spread(t239015, D11_101199); const Value t239015r = call(R03_101134, undefined, t239015->a, uint32_t(t239015->n)); keep(t239015); t239015r; }), ({ Arr* t239016 = array(2); t239016->push(b_101166); spread(t239016, C7_101198); const Value t239016r = call(R03_101134, undefined, t239016->a, uint32_t(t239016->n)); keep(t239016); t239016r; }), ({ Arr* t239017 = array(2); t239017->push(p_101157); spread(t239017, C7_101198); const Value t239017r = call(R03_101134, undefined, t239017->a, uint32_t(t239017->n)); keep(t239017); t239017r; }), ({ Arr* t239018 = array(2); t239018->push(p_101157); spread(t239018, D11_101199); const Value t239018r = call(R03_101134, undefined, t239018->a, uint32_t(t239018->n)); keep(t239018); t239018r; }), listed({Value(150.0), Value(146.0), Value(137.0)}), Value(3.0)}; invoke(t239013, NM(1749), SITE(149787), t239014, uint32_t(6)); }); });
(void)({ const Value t239019 = L5_101122; ({ const Value t239020[] = {({ Arr* t239021 = array(2); t239021->push(p_101157); spread(t239021, A3_101196); const Value t239021r = call(R03_101134, undefined, t239021->a, uint32_t(t239021->n)); keep(t239021); t239021r; }), ({ Arr* t239022 = array(2); t239022->push(p_101157); spread(t239022, B14_101197); const Value t239022r = call(R03_101134, undefined, t239022->a, uint32_t(t239022->n)); keep(t239022); t239022r; }), ({ Arr* t239023 = array(2); t239023->push(b_101166); spread(t239023, B14_101197); const Value t239023r = call(R03_101134, undefined, t239023->a, uint32_t(t239023->n)); keep(t239023); t239023r; }), ({ Arr* t239024 = array(2); t239024->push(b_101166); spread(t239024, A3_101196); const Value t239024r = call(R03_101134, undefined, t239024->a, uint32_t(t239024->n)); keep(t239024); t239024r; }), listed({Value(96.0), Value(94.0), Value(88.0)}), Value(3.0)}; invoke(t239019, NM(1749), SITE(149788), t239020, uint32_t(6)); }); });
}
} }
(void)f17089((l_101163 - 1.0), (r4_101164 + 1.0), top3_101161, (top3_101161 + 0.8), listed({Value(170.0), Value(166.0), Value(156.0)}), col_101160, L5_101122, R03_101134, p_101157);
(void)({ const Value t239025 = L5_101122; ({ const Value t239026[] = {({ const Value t239027[] = {p_101157, Value((l_101163 - 1.0)), Value((top3_101161 + 0.8))}; call(R03_101134, undefined, t239027, uint32_t(3)); }), ({ const Value t239028[] = {p_101157, Value((r4_101164 + 1.0)), Value((top3_101161 + 0.8))}; call(R03_101134, undefined, t239028, uint32_t(3)); }), ({ const Value t239029[] = {({ const Value t239030 = self; ({ const Value t239031[] = {p_101157, Value((num(dir_101154) * 3.0))}; invoke(t239030, NM(158), SITE(149789), t239031, uint32_t(2)); }); }), Value((r4_101164 + 1.0)), Value((top3_101161 + 0.8))}; call(R03_101134, undefined, t239029, uint32_t(3)); }), ({ const Value t239032[] = {({ const Value t239033 = self; ({ const Value t239034[] = {p_101157, Value((num(dir_101154) * 3.0))}; invoke(t239033, NM(158), SITE(149790), t239034, uint32_t(2)); }); }), Value((l_101163 - 1.0)), Value((top3_101161 + 0.8))}; call(R03_101134, undefined, t239032, uint32_t(3)); }), listed({Value(176.0), Value(172.0), Value(162.0)})}; invoke(t239025, NM(1749), SITE(149791), t239026, uint32_t(5)); }); });
for (Walk t239035(listed({Value((l_101163 + 0.7)), Value(((l_101163 + r4_101164) / 2.0)), Value((r4_101164 - 0.7))})); t239035.next();) { Value o_101203 = t239035.now();
{
Value p1_101204 = ({ const Value t239036 = self; ({ const Value t239037[] = {p_101157, Value((num(dir_101154) * 0.06))}; invoke(t239036, NM(158), SITE(149792), t239037, uint32_t(2)); }); });
(void)({ const Value t239038 = L5_101122; ({ const Value t239039[] = {({ const Value t239040[] = {p1_101204, Value((num(o_101203) - 0.12)), Value(7.7)}; call(R03_101134, undefined, t239040, uint32_t(3)); }), ({ const Value t239041[] = {p1_101204, add(o_101203, Value(0.12)), Value(7.7)}; call(R03_101134, undefined, t239041, uint32_t(3)); }), ({ const Value t239042[] = {p1_101204, add(o_101203, Value(0.12)), Value(top3_101161)}; call(R03_101134, undefined, t239042, uint32_t(3)); }), ({ const Value t239043[] = {p1_101204, Value((num(o_101203) - 0.12)), Value(top3_101161)}; call(R03_101134, undefined, t239043, uint32_t(3)); }), listed({Value(118.0), Value(114.0), Value(106.0)}), Value(3.0)}; invoke(t239038, NM(1749), SITE(149793), t239039, uint32_t(6)); }); });
}
}
}
}
}
}
}
}
for (Walk t239044(town2_101128); t239044.next();) { Value t_101205 = t239044.now();
{ Box* X_101206 = box(Value((std::ceil((({ Value t239047 = ({ const Value t239046[] = {t_101205, town2_101128, Value(20.0)}; call(G.begins_1031, undefined, t239046, uint32_t(3)); }); Jmax(num(t239047), num(get(out10_101125, NM(103), SITE(149794)))); }) / 35.0)) * 35.0)));
for (bool t239045 = false;; t239045 = true) { if (t239045) { X_101206 = box(X_101206->v); (void)(X_101206->v = add(X_101206->v, Value(35.0)));
 } if (!({ Value t239050 = X_101206->v; less(t239050, Value(({ double t239049 = (num(get(t_101205, NM(101), SITE(149795))) - 20.0); Jmin(t239049, num(({ Value t239048 = get(out10_101125, NM(103), SITE(149796)); add(t239048, get(out10_101125, NM(85), SITE(149797))); }))); })), 0); })) break;
{
if (truthy(({ const Value t239055 = ({ const Value t239051 = tun_101126; ({ const Value t239052[] = {Value(function(w17093, "", 1, {Value(reinterpret_cast<uint64_t>(X_101206), 0)}, 2))}; invoke(t239051, NM(73), SITE(149798), t239052, uint32_t(1)); }); }); truthy(t239055) ? t239055 : ({ const Value t239053 = bri_101127; ({ const Value t239054[] = {Value(function(w17094, "", 1, {Value(reinterpret_cast<uint64_t>(X_101206), 0)}, 2))}; invoke(t239053, NM(73), SITE(149799), t239054, uint32_t(1)); }); }); }))) {
continue;
}
Value p_101207 = ({ const Value t239056 = self; ({ const Value t239057[] = {X_101206->v, out10_101125}; invoke(t239056, NM(178), SITE(149800), t239057, uint32_t(2)); }); });
for (Walk t239058(listed({Value((-1.0)), Value(1.0)})); t239058.next();) { Value side8_101210 = t239058.now();
{
double o_101211 = (num(side8_101210) * num(add(({ Value t239059 = (less(side8_101210, Value(0.0), 0) ? get(p_101207, NM(1784), SITE(149801)) : get(p_101207, NM(1785), SITE(149802))); add(t239059, Value(G.KERB2_1978)); }), Value(0.08))));
if ((less(side8_101210, Value(0.0), 1) && less(get(p_101207, NM(1785), SITE(149803)), Value(8.0), 1))) {
continue;
}
(void)({ const Value t239060 = self; ({ const Value t239061[] = {L5_101122, p_101207, at19_101124, Value(o_101211), Value(0.16), Value(8.0), Value(0.16), G.POLE4_4700}; invoke(t239060, NM(1097), SITE(149804), t239061, uint32_t(8)); }); });
{
Value e_101212 = ({ const Value t239062[] = {Value((({ Value t239067 = ({ const Value t239063 = w_101133; ({ const Value t239064[] = {add(X_101206->v, Value(6.0))}; invoke(t239063, NM(42), SITE(149805), t239064, uint32_t(1)); }); }); (num(t239067) - num(({ const Value t239065 = w_101133; ({ const Value t239066[] = {Value((num(X_101206->v) - 6.0))}; invoke(t239065, NM(42), SITE(149806), t239066, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_264, undefined, t239062, uint32_t(3)); }); Value V5_101213 = ({ const Value t239069 = out10_101125; Value t239068 = get(t239069, NM(1813), SITE(149807)); if (!truthy(t239068)) { t239068 = Value(array()); set(t239069, NM(1813), t239068, SITE(149808)); } t239068; }); Value f3_101214 = ({ const Value t239070[] = {p_101207, Value(o_101211), get(p_101207, NM(542), SITE(149809))}; call(at19_101124, undefined, t239070, uint32_t(3)); });
for (Walk t239071(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t239071.next();) { const Value t239072 = listOf(t239071.now()); Value m3_101215 = element(t239072, 0.0); Value t2_101216 = element(t239072, 1.0);
(void)({ const Value t239073 = V5_101213; ({ Arr* t239074 = array(7); spread(t239074, f3_101214); t239074->push(Value((-1.0))); t239074->push(Value((-1.0))); t239074->push(Value((num(m3_101215) * 0.09))); t239074->push(Value((num(t2_101216) * 8.0))); t239074->push(Value((num(get(p_101207, NM(126), SITE(149810))) * num(e_101212)))); t239074->push(Value(((-num(get(p_101207, NM(186), SITE(149811)))) * num(e_101212)))); const Value t239074r = invoke(t239073, NM(2), SITE(149812), t239074->a, uint32_t(t239074->n)); keep(t239074); t239074r; }); });
}
}
(void)({ const Value t239075 = self; ({ const Value t239076[] = {L5_101122, p_101207, at19_101124, Value((o_101211 - (num(side8_101210) * 0.9))), Value(1.9), Value(0.1), Value(0.12), G.POLE4_4700, Value(7.95)}; invoke(t239075, NM(1097), SITE(149813), t239076, uint32_t(9)); }); });
(void)({ const Value t239077 = self; ({ const Value t239078[] = {L5_101122, p_101207, at19_101124, Value((o_101211 - (num(side8_101210) * 1.7))), Value(0.8), Value(0.12), Value(0.3), listed({Value(190.0), Value(194.0), Value(194.0)}), Value(7.84)}; invoke(t239077, NM(1097), SITE(149814), t239078, uint32_t(9)); }); });
(void)({ const Value t239079 = get(out10_101125, NM(197), SITE(149815)); ({ const Value t239080[] = {made(SHAPE(695), {({ const Value t239081[] = {p_101207, Value((o_101211 - (num(side8_101210) * 1.7))), add(get(p_101207, NM(542), SITE(149816)), Value(7.8))}; call(at19_101124, undefined, t239081, uint32_t(3)); }), Value(3.4), listed({Value(1.0), Value(0.78), Value(0.48)}), Value(0.75), Value(0.8), Value(({ double t239082 = (Jround((num(X_101206->v) / 35.0)) * 2.0); (t239082 + (less(side8_101210, Value(0.0), 1) ? 1.0 : 0.0)); })), ({ const Value t239083[] = {p_101207, Value((o_101211 - (num(side8_101210) * 1.7))), add(get(p_101207, NM(542), SITE(149817)), Value(0.05))}; call(at19_101124, undefined, t239083, uint32_t(3)); })})}; invoke(t239079, NM(2), SITE(149818), t239080, uint32_t(1)); }); });
}
}
}
} }
}
(void)({ const Value t239084 = self; ({ const Value t239085[] = {L5_101122, at19_101124, out10_101125}; invoke(t239084, NM(1588), SITE(149819), t239085, uint32_t(3)); }); });
if (({ Value t239086 = get(out10_101125, NM(85), SITE(149820)); less(t239086, Value(G.PIECE_4679), 2); })) {
for (Walk t239087(f887(w_101133, std::floor((({ Value t239088 = get(out10_101125, NM(103), SITE(149821)); (num(t239088) / G.PIECE_4679); }) + 0.5)))); t239087.next();) { Value e_101217 = t239087.now();
{
Value X_101218 = get(e_101217, NM(477), SITE(149822));
if (truthy(({ const Value t239110 = ({ const Value t239107 = ({ const Value t239105 = ({ const Value t239102 = ({ const Value t239096 = ({ const Value t239089 = town2_101128; ({ const Value t239090[] = {Value(function(w17095, "", 1, {X_101218}, 2))}; invoke(t239089, NM(73), SITE(149823), t239090, uint32_t(1)); }); }); truthy(t239096) ? t239096 : ({ Value t239092; t239092 = ({ const Value t239094 = ({ const Value t239093 = M7_101132; if (t239093.none()) goto L239091; get(t239093, NM(3332), SITE(149824)); }); ({ const Value t239095[] = {Value(function(w17096, "", 1, {X_101218}, 2))}; invoke(t239094, NM(73), SITE(149825), t239095, uint32_t(1)); }); }); L239091: t239092; }); }); truthy(t239102) ? t239102 : ({ Value t239098; t239098 = ({ const Value t239100 = ({ const Value t239099 = M7_101132; if (t239099.none()) goto L239097; get(t239099, NM(3423), SITE(149826)); }); ({ const Value t239101[] = {Value(function(w17097, "", 1, {X_101218}, 2))}; invoke(t239100, NM(73), SITE(149827), t239101, uint32_t(1)); }); }); L239097: t239098; }); }); truthy(t239105) ? t239105 : ({ const Value t239103 = tun_101126; ({ const Value t239104[] = {Value(function(w17098, "", 1, {X_101218}, 2))}; invoke(t239103, NM(73), SITE(149828), t239104, uint32_t(1)); }); }); }); truthy(t239107) ? t239107 : ({ const Value t239106[] = {w_101133, X_101218}; call(G.roofed_4315, undefined, t239106, uint32_t(2)); }); }); truthy(t239110) ? t239110 : ({ const Value t239108 = bri_101127; ({ const Value t239109[] = {Value(function(w17099, "", 1, {X_101218}, 2))}; invoke(t239108, NM(73), SITE(149829), t239109, uint32_t(1)); }); }); }))) {
continue;
}
Value p_101219 = ({ const Value t239111 = self; ({ const Value t239112[] = {X_101218, out10_101125}; invoke(t239111, NM(178), SITE(149830), t239112, uint32_t(2)); }); }); Value Q6_101220 = ({ const Value t239113 = w_101133; ({ const Value t239114[] = {X_101218}; invoke(t239113, NM(497), SITE(149831), t239114, uint32_t(1)); }); });
for (Walk t239115(listed({Value((-1.0)), Value(1.0)})); t239115.next();) { Value side8_101226 = t239115.now();
{
if (truthy(({ const Value t239120 = ({ const bool t239117 = (less(side8_101226, Value(0.0), 1) && less(get(p_101219, NM(1785), SITE(149832)), Value(8.0), 1)); t239117 ? Value(t239117) : ({ const Value t239116 = get(e_101217, NM(271), SITE(149833)); !truthy(t239116) ? t239116 : Value(!equal(get(e_101217, NM(271), SITE(149834)), side8_101226)); }); }); truthy(t239120) ? t239120 : Value(less(({ const Value t239118 = get(self, NM(271), SITE(149835)); ({ const Value t239119[] = {X_101218, side8_101226}; invoke(t239118, NM(1500), SITE(149836), t239119, uint32_t(2)); }); }), Value(0.3), 1)); }))) {
continue;
}
Value on14_101227 = ({ const Value t239121 = get(self, NM(271), SITE(149837)); ({ const Value t239122[] = {X_101218, side8_101226}; invoke(t239121, NM(763), SITE(149838), t239122, uint32_t(2)); }); });
if (truthy(({ const Value t239124 = ({ const Value t239123 = on14_101227; !truthy(t239123) ? t239123 : Value(equal(get(e_101217, NM(83), SITE(149839)), TX(761))); }); !truthy(t239124) ? t239124 : Value(!truthy(get(e_101217, NM(34), SITE(149840)))); }))) {
continue;
}
(void)({ double t239131 = (num(side8_101226) * num(({ Value t239130 = (less(side8_101226, Value(0.0), 0) ? get(p_101219, NM(1784), SITE(149841)) : get(p_101219, NM(1785), SITE(149842))); add(t239130, (truthy(get(e_101217, NM(34), SITE(149843))) ? Value(({ Value t239127 = (truthy(on14_101227) ? add(({ const Value t239125[] = {Q6_101220, side8_101226}; call(G.railOff_1980, undefined, t239125, uint32_t(2)); }), Value(0.75)) : Value(0.0)); Jmax(num(t239127), num(add(({ const Value t239126[] = {Q6_101220, side8_101226}; call(G.postOff_1981, undefined, t239126, uint32_t(2)); }), Value(0.5)))); })) : (truthy(on14_101227) ? Value((num(({ const Value t239128[] = {Q6_101220, side8_101226}; call(G.railOff_1980, undefined, t239128, uint32_t(2)); })) - 0.12)) : ({ const Value t239129[] = {Q6_101220, side8_101226}; call(G.postOff_1981, undefined, t239129, uint32_t(2)); })))); }))); f4535(self, L5_101122, p_101219, at19_101124, t239131, side8_101226, get(e_101217, NM(83), SITE(149844)), out10_101125, e_101217); });
}
}
}
}
}
for (Walk t239132(stops2_101129); t239132.next();) { Value i_101228 = t239132.now();
{
if (({ double t239136 = std::fabs(({ double t239134 = ({ Value t239133 = get(i_101228, NM(103), SITE(149845)); (num(t239133) - num(get(out10_101125, NM(103), SITE(149846)))); }); (t239134 - (num(get(out10_101125, NM(85), SITE(149847))) / 2.0)); })); less(Value(t239136), ({ Value t239135 = add(get(G.STOP_1480, NM(123), SITE(149848)), Value(40.0)); add(t239135, Value((num(get(out10_101125, NM(85), SITE(149849))) / 2.0))); }), 0); })) {
(void)f4541(self, L5_101122, i_101228, at19_101124, out10_101125);
}
if ((({ Value t239137 = get(i_101228, NM(103), SITE(149850)); less(t239137, get(out10_101125, NM(103), SITE(149851)), 3); }) && ({ Value t239139 = get(i_101228, NM(103), SITE(149852)); less(t239139, ({ Value t239138 = get(out10_101125, NM(103), SITE(149853)); add(t239138, get(out10_101125, NM(85), SITE(149854))); }), 0); }))) {
(void)f4557(self, L5_101122, i_101228, at19_101124, out10_101125);
}
}
}
for (Walk t239140(({ const Value t239141 = w_101133; ({ const Value t239142[] = {get(out10_101125, NM(103), SITE(149855)), ({ Value t239143 = get(out10_101125, NM(103), SITE(149856)); add(t239143, get(out10_101125, NM(85), SITE(149857))); }), TX(644)}; invoke(t239141, NM(100), SITE(149858), t239142, uint32_t(3)); }); })); t239140.next();) { Value i_101229 = t239140.now();
(void)({ const Value t239144 = self; ({ const Value t239145[] = {L5_101122, i_101229, at19_101124, out10_101125}; invoke(t239144, NM(1324), SITE(149859), t239145, uint32_t(4)); }); });
}
return undefined;
}
// tall 142336
Value w17148(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_101537 = c[0]; Value z_101538 = c[1]; Value h4_101539 = c[2]; Value r4_101540 = c[3]; Value r22_101541 = c[4]; 
Value w_101542 = get(self, NM(4), SITE(150328)); const Value t239676 = listOf(({ const Value t239674 = w_101542; ({ const Value t239675[] = {X_101537}; invoke(t239674, NM(684), SITE(150329), t239675, uint32_t(1)); }); })); Value a2_101543 = element(t239676, 0.0); Value b_101544 = element(t239676, 1.0); Value t_101545 = element(t239676, 2.0); Value R6_101546 = ({ Value t239677 = get(get(self, NM(104), SITE(150330)), NM(646), SITE(150331)); element(t239677, (less(r22_101541, t_101545, 0) ? b_101544 : a2_101543)); });
Value u_101547 = ({ const Value t239678[] = {Value(({ double t239680 = (0.5 + (0.62 * num(({ const Value t239679[] = {get(w_101542, NM(492), SITE(150332)), Value(1760.0), Value((num(X_101537) / 52.0)), Value((num(z_101538) / 40.0))}; call(G.noise2_270, undefined, t239679, uint32_t(4)); })))); (t239680 + (0.55 * (num(r4_101540) - 0.5))); })), Value(0.0), Value(0.999)}; call(G.clamp4_264, undefined, t239678, uint32_t(3)); });
{ double e_101548 = 0.0;
for (; (e_101548 < 5.0); (e_101548 = (e_101548 + 1.0))) {
{
Value q2_101549 = ({ const Value t239682 = R6_101546; ({ const Value t239683[] = {u_101547, Value(0.0), h4_101539}; invoke(t239682, NM(1105), SITE(150333), t239683, uint32_t(3)); }); });
if (truthy(({ const Value t239686 = q2_101549; !truthy(t239686) ? t239686 : Value(!truthy(({ const Value t239684 = G.LOWS_4244; ({ const Value t239685[] = {element(q2_101549, 0.0)}; invoke(t239684, NM(84), SITE(150334), t239685, uint32_t(1)); }); }))); }))) {
return q2_101549;
}
(void)(u_101547 = Value(({ Value t239688 = ({ const Value t239687[] = {get(w_101542, NM(492), SITE(150335)), Value((1761.0 + e_101548)), Value(Jround((num(X_101537) * 8.0))), Value(double(i32(num(z_101538)) | i32(0.0)))}; call(G.hash_268, undefined, t239687, uint32_t(4)); }); (num(t239688) * ((e_101548 > 2.0) ? 0.5 : 1.0)); })));
}
} }
return null;
}
// function 142548
Value w17178(const Call& c) { (void)c;   const Value i_101686 = c.fn->held_()[0];  Value K2_101729 = c[0]; 
(void)f1246(K2_101729, get(i_101686, NM(495), SITE(151228)), 0.0, undefined, undefined);
return undefined;
}
// weld 145084
Value w17342(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_102656 = construct(global(NM(679), SITE(153048)), nullptr, uint32_t(0));
for (Walk t242278(get(self, NM(100), SITE(153049))); t242278.next();) { const Value t242279 = listOf(t242278.now()); Value p_102660 = element(t242279, 0.0); Value n3_102661 = element(t242279, 1.0);
{
Value k_102662 = f17343(p_102660); Value l_102663 = ({ const Value t242280 = m3_102656; ({ const Value t242281[] = {k_102662}; invoke(t242280, NM(75), SITE(153050), t242281, uint32_t(1)); }); });
if (!truthy(l_102663)) {
(void)({ const Value t242282 = m3_102656; ({ const Value t242283[] = {k_102662, listed({n3_102661})}; invoke(t242282, NM(76), SITE(153051), t242283, uint32_t(2)); }); });
} else {
if (truthy(({ const Value t242284 = l_102663; ({ const Value t242285[] = {Value(function(w17345, "", 1, {n3_102661}, 2))}; invoke(t242284, NM(597), SITE(153052), t242285, uint32_t(1)); }); }))) {
(void)({ const Value t242286 = l_102663; ({ const Value t242287[] = {n3_102661}; invoke(t242286, NM(2), SITE(153053), t242287, uint32_t(1)); }); });
}
}
}
}
for (Walk t242288(get(self, NM(100), SITE(153054))); t242288.next();) { const Value t242289 = listOf(t242288.now()); Value p_102665 = element(t242289, 0.0); Value uv_102666 = element(t242289, 2.0); Value k_102667 = element(t242289, 3.0);
(void)({ const Value t242290 = get(self, NM(174), SITE(153055)); ({ const Value t242291[] = {p_102665, uv_102666, k_102667, Value(0.0), ({ const Value t242292[] = {({ const Value t242295 = ({ const Value t242293 = m3_102656; ({ const Value t242294[] = {f17343(p_102665)}; invoke(t242293, NM(75), SITE(153056), t242294, uint32_t(1)); }); }); ({ const Value t242296[] = {Value(function(w17346, "", 2, {}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t242295, NM(132), SITE(153057), t242296, uint32_t(2)); }); })}; call(G.unit3_4761, undefined, t242292, uint32_t(1)); })}; invoke(t242290, NM(716), SITE(153058), t242291, uint32_t(5)); }); });
}
(void)({ const double t242297 = 0.0; set(get(self, NM(100), SITE(153059)), NM(82), Value(t242297), SITE(153060)); t242297; });
return undefined;
}
// function 146138
Value w17492(const Call& c) { (void)c;   const double len3_103236 = num(c.fn->held_()[0]);  Value v_103258 = c[0]; 
return Value((num(v_103258) / len3_103236));
}
// side8 146139
Value f17495(double a2_103263, double b_103264, Value y03_103265, Value y13_103266, Value c2_103267, Value q2_103268, double o_103269, Value k_103249, Value L5_103234, double near15_103242, Value W9_103245, Value C7_103239, Value U2_103237, Value V5_103238) { if (missing(q2_103268)) q2_103268 = k_103249; if (missing(o_103269)) o_103269 = 0.0; 
return ({ const Value t243666 = L5_103234; ({ const Value t243667[] = {f17494(a2_103263, y03_103265, Value((near15_103242 * num(add(W9_103245, Value(o_103269))))), C7_103239, U2_103237, V5_103238), f17494(b_103264, y03_103265, Value((near15_103242 * num(add(W9_103245, Value(o_103269))))), C7_103239, U2_103237, V5_103238), f17494(b_103264, y13_103266, Value((near15_103242 * num(add(W9_103245, Value(o_103269))))), C7_103239, U2_103237, V5_103238), f17494(a2_103263, y13_103266, Value((near15_103242 * num(add(W9_103245, Value(o_103269))))), C7_103239, U2_103237, V5_103238), c2_103267, q2_103268}; invoke(t243666, NM(1749), SITE(154280), t243667, uint32_t(6)); }); });
}
// P15 146417
Value w17525(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double jl_103443 = num(c.fn->held_()[0]); const double jr_103442 = num(c.fn->held_()[1]);  Value x_103453 = c[0]; 
return listed({({ const Value t244078 = self; ({ const Value t244079[] = {x_103453, Value(jl_103443), Value(0.24)}; invoke(t244078, NM(81), SITE(154577), t244079, uint32_t(3)); }); }), ({ const Value t244080 = self; ({ const Value t244081[] = {x_103453, Value(jl_103443), Value(6.14)}; invoke(t244080, NM(81), SITE(154578), t244081, uint32_t(3)); }); }), ({ const Value t244082 = self; ({ const Value t244083[] = {x_103453, Value(jr_103442), Value(6.14)}; invoke(t244082, NM(81), SITE(154579), t244083, uint32_t(3)); }); }), ({ const Value t244084 = self; ({ const Value t244085[] = {x_103453, Value(jr_103442), Value(0.24)}; invoke(t244084, NM(81), SITE(154580), t244085, uint32_t(3)); }); })});
}
// clamp14 147263
Value w17565(const Call& c) { (void)c;     Value x_103800 = c[0]; Value t244997 = c[1]; if (t244997.undef()) t244997 = Value(0.0); Value a2_103801 = t244997; Value t244998 = c[2]; if (t244998.undef()) t244998 = Value(1.0); Value b_103802 = t244998; 
return (less(x_103800, a2_103801, 0) ? a2_103801 : (less(x_103800, b_103802, 1) ? b_103802 : x_103800));
}
// css7 150131
Value w17823(const Call& c) { (void)c;     Value q2_105296 = c[0]; Value a2_105297 = c[1]; 
return glue({TX(218), ({ const Value t249165 = q2_105296; ({ const Value t249166[] = {Value(function(w17824, "", 1, {}, 2))}; invoke(t249165, NM(16), SITE(159175), t249166, uint32_t(1)); }); }), TX(1), a2_105297, TX(22)});
}
// seen 150346
Value w17834(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_105395 = c[0]; Value w_105396 = c[1]; 
Value p_105397 = get(self, NM(124), SITE(159383)); Value q2_105398 = get(self, NM(806), SITE(159384));
if (less(({ const Value t249482 = p_105397; ({ const Value t249483[] = {u_105395, w_105396}; invoke(t249482, NM(673), SITE(159385), t249483, uint32_t(2)); }); }), Value(0.0), 0)) {
return Value(false);
}
(void)({ const Value t249484 = p_105397; ({ const Value t249485[] = {u_105395, w_105396}; invoke(t249484, NM(428), SITE(159386), t249485, uint32_t(2)); }); });
Value x_105399 = ({ Value t249487 = get(q2_105398, NM(58), SITE(159387)); add(t249487, Value(({ Value t249486 = get(p_105397, NM(477), SITE(159388)); (num(t249486) * num(get(q2_105398, NM(152), SITE(159389)))); }))); }); Value y_105400 = get(p_105397, NM(560), SITE(159390));
return Value((((less(x_105399, Value((-40.0)), 1) && less(x_105399, add(get(q2_105398, NM(4), SITE(159391)), Value(40.0)), 0)) && ({ double t249488 = (num(y_105400) * num(get(q2_105398, NM(152), SITE(159392)))); less(Value(t249488), add(get(q2_105398, NM(852), SITE(159393)), Value(30.0)), 0); })) && less(y_105400, Value((num(({ const Value t249489 = p_105397; ({ const Value t249490[] = {get(p_105397, NM(477), SITE(159394)), Value(0.0)}; invoke(t249489, NM(159), SITE(159395), t249490, uint32_t(2)); }); })) - 1.0)), 1)));
}
// bag 150885
Value w17865(const Call& c) { Globals& G = *now_; (void)c;      
return G.bag_8173;
}
// function 151161
Value w17889(const Call& c) { (void)c;     Value p_105818 = c[0]; 
return element(p_105818, 0.0);
}
// scratch 151260
Value w17897(const Call& c) { Globals& G = *now_; (void)c;     Value o_105844 = c[0]; Value u_105845 = c[1]; 
(void)({ const Value t250190[] = {o_105844, Value(G.STAND2_5032), Value(0.0), Value((14.0 - (6.0 * num(({ const Value t250191[] = {u_105845}; call(G.ease10_5015, undefined, t250191, uint32_t(1)); }))))), TX(1209), TX(278)}; call(G.pose3_5048, undefined, t250190, uint32_t(6)); });
(void)({ const Value t250192 = o_105844; const Value t250193 = Value(11.0); const Value t250194 = element(t250192, t250193); const Value t250195 = add(t250194, Value(({ double t250197 = (0.025 * std::sin((num(u_105845) * 19.0))); (t250197 * num(({ const Value t250196[] = {Value(((num(u_105845) * 3.0) - 0.8))}; call(G.ease10_5015, undefined, t250196, uint32_t(1)); }))); }))); put(t250192, t250193, t250195); t250195; });
(void)({ const Value t250198 = o_105844; const Value t250199 = Value(12.0); const Value t250200 = element(t250198, t250199); const Value t250201 = add(t250200, Value((0.02 * std::cos((num(u_105845) * 19.0))))); put(t250198, t250199, t250201); t250201; });
return undefined;
}
// function 152306
Value w17976(const Call& c) { (void)c;     Value s2_106185 = c[0]; 
(void)({ const double t251276 = 1.0; set(s2_106185, NM(1963), Value(t251276), SITE(160747)); t251276; });
return undefined;
}
// function 152322
Value w17979(const Call& c) { (void)c;     Value s2_106206 = c[0]; 
(void)({ const bool t251472 = false; set(s2_106206, NM(310), Value(t251472), SITE(160811)); t251472; });
(void)({ const Value t251473 = TX(2774); set(s2_106206, NM(84), t251473, SITE(160812)); t251473; });
return undefined;
}
// call_ 152325
Value f17980(double n3_106207) { Globals& G = *now_; 
return listed({({ const Value t251474[] = {TX(498)}; call(G.has6_5070, undefined, t251474, uint32_t(1)); }), ({ const Value t251475[] = {TX(498), Value(n3_106207)}; call(G.act_5067, undefined, t251475, uint32_t(2)); }), ({ const Value t251476[] = {TX(2)}; call(G.has6_5070, undefined, t251476, uint32_t(1)); })});
}
// function 153705
Value w18055(const Call& c) { (void)c;   const Value t_106868 = c.fn->held_()[0];  Value i_106869 = c[0]; 
return ({ const Value t253581 = ({ const Value t253579 = Value(Jmin(255.0, (Jround((num(({ const Value t253576[] = {({ const Value t253577 = t_106868; ({ const Value t253578[] = {i_106869, add(i_106869, Value(2.0))}; invoke(t253577, NM(74), SITE(162722), t253578, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(162721)), undefined, t253576, uint32_t(2)); })) / 12.0)) * 12.0))); ({ const Value t253580[] = {Value(16.0)}; invoke(t253579, NM(1193), SITE(162723), t253580, uint32_t(1)); }); }); ({ const Value t253582[] = {Value(2.0), TX(10)}; invoke(t253581, NM(1194), SITE(162724), t253582, uint32_t(2)); }); });
}
// flames 153732
Value w18056(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106882 = c[0]; Value v_106883 = c[1]; 
(void)({ Value t253590 = ({ const Value t253583 = v_106883; ({ const Value t253584[] = {({ Value t253585 = get(self, NM(321), SITE(162725)); add(t253585, get(get(self, NM(186), SITE(162726)), NM(2134), SITE(162727))); })}; invoke(t253583, NM(477), SITE(162728), t253584, uint32_t(1)); }); }); double t253591 = ({ Value t253588 = get(v_106883, NM(8), SITE(162729)); (num(t253588) - ({ double t253587 = ({ double t253586 = (truthy(get(self, NM(2195), SITE(162732))) ? (0.55 - (0.3 * num(get(get(self, NM(2195), SITE(162730)), NM(2910), SITE(162731))))) : 0.62); (t253586 * num(get(get(self, NM(3448), SITE(162733)), NM(227), SITE(162734)))); }); (t253587 * num(get(v_106883, NM(152), SITE(162735)))); })); }); Value t253592 = get(v_106883, NM(152), SITE(162736)); Value t253593 = get(self, NM(1318), SITE(162737)); Value t253594 = get(self, NM(502), SITE(162738)); double t253595 = (num(get(self, NM(578), SITE(162739))) * 0.35); f4786(x_106882, t253590, t253591, t253592, t253593, t253594, t253595, 1.0, ({ const Value t253589 = get(self, NM(296), SITE(162740)); truthy(t253589) ? t253589 : Value(0.0); })); });
return undefined;
}
// set8 154536
Value w18117(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value S44_107353 = c.fn->held_()[0];  Value k_107358 = c[0]; Value v_107359 = c[1]; 
if (!equal(element(get(self, NM(3321), SITE(163763)), k_107358), v_107359)) {
(void)({ const Value t254705 = ({ const Value t254704 = v_107359; put(get(self, NM(3321), SITE(163764)), k_107358, t254704); t254704; }); put(S44_107353, k_107358, t254705); t254705; });
}
return undefined;
}
// function 155945
Value w18273(const Call& c) { (void)c;   const Value open11_107974 = c.fn->held_()[0];  Value __107995 = c[0]; Value g_107996 = c[1]; 
return ({ Value t256913 = add(TX(199), g_107996); f18269(t256913, add(TX(14234), add(g_107996, Value(1.0))), 0.7, Value(1.4), 0.01, TX(2), open11_107974); });
}
// paved2 156125
Value w18298(const Call& c) { (void)c;     Value t257155 = c[0]; if (t257155.undef()) t257155 = Value(object()); Value o_108062 = t257155; 
return ({ Obj* t257156 = object(9); t257156->put(NM(176), Value(0.0)); t257156->put(NM(590), Value(0.0)); t257156->put(NM(3893), Value((-1.0))); t257156->put(NM(2020), Value(1000000000.0)); t257156->put(NM(183), Value(1.0)); t257156->put(NM(2019), Value(0.0)); t257156->put(NM(673), Value(1.0)); t257156->put(NM(221), TX(2)); copyInto(t257156, o_108062); Value{t257156}; });
}
// drop 156671
Value w18335(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t257321 = ({ const Value t257318 = get(self, NM(2415), SITE(166409)); !truthy(t257318) ? t257318 : Value(!equal(get(self, NM(3895), SITE(166410)), null)); }); !truthy(t257321) ? t257321 : Value(({ double t257320 = ({ Value t257319 = get(self, NM(3895), SITE(166411)); (num(t257319) - num(get(get(self, NM(153), SITE(166412)), NM(2212), SITE(166413)))); }); (t257320 > G.LATE4_5208); })); }))) {
{
(void)({ const Value t257322 = null; set(self, NM(3895), t257322, SITE(166414)); t257322; });
(void)({ const Value t257323 = self; ({ const Value t257324[] = {get(G.SAY4_5201, NM(3901), SITE(166415))}; invoke(t257323, NM(1173), SITE(166416), t257324, uint32_t(1)); }); });
}
}
return undefined;
}
// age 156732
Value w18339(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_108168 = c[0]; 
return Value((({ Value t257384 = get(self, NM(481), SITE(166476)); (num(t257384) - (num(t_108168) / 10.0)); }) / 1000.0));
}
// torque 157231
Value w18382(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_108368 = c[0]; 
Value q2_108369 = get(self, NM(806), SITE(167082)); Value x_108370 = ({ const Value t258077[] = {Value((num(r4_108368) / num(get(q2_108369, NM(681), SITE(167083))))), Value(0.0), Value((G.GRID2_5239 - 0.001))}; call(G.clamp25_5238, undefined, t258077, uint32_t(3)); }); double k_108371 = double(i32(num(x_108370)) | i32(0.0));
return ({ Value t258080 = element(get(q2_108369, NM(2051), SITE(167084)), k_108371); add(t258080, Value(({ double t258079 = ({ Value t258078 = element(get(q2_108369, NM(2051), SITE(167085)), (k_108371 + 1.0)); (num(t258078) - num(element(get(q2_108369, NM(2051), SITE(167086)), k_108371))); }); (t258079 * (num(x_108370) - k_108371)); }))); });
}
// lowY 157457
Value w18400(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_108440 = c[0]; 
return add(({ Value t258253 = element(get(get(self, NM(1556), SITE(167267)), NM(595), SITE(167268)), k_108440); add(t258253, Value((num(get(self, NM(4), SITE(167269))) / 2.0))); }), Value(0.1));
}
// card 158029
Value w18445(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t259030 = get(self, NM(220), SITE(168051)); !truthy(t259030) ? t259030 : get(({ const Value t259029 = get(self, NM(60), SITE(168052)); invoke(t259029, NM(2529), SITE(168053), nullptr, uint32_t(0)); }), NM(610), SITE(168054)); }))) {
(void)({ const Value t259031 = get(self, NM(60), SITE(168055)); invoke(t259031, NM(3940), SITE(168056), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 159149
Value w18556(const Call& c) { (void)c;     Value a2_109095 = c[0]; Value b_109096 = c[1]; 
return Value(({ const double t260543 = ({ Value t260541 = get(a2_109095, NM(4007), SITE(169681)); (num(t260541) - num(get(b_109096, NM(4007), SITE(169682)))); }); truthy(t260543) ? t260543 : ({ Value t260542 = get(a2_109095, NM(428), SITE(169683)); (num(t260542) - num(get(b_109096, NM(428), SITE(169684)))); }); }));
}
// function 159534
Value w18633(const Call& c) { (void)c;     Value e_109269 = c[0]; 
return Value((({ double t261300 = ({ double t261297 = ({ bool t261296 = (less(get(e_109269, NM(140), SITE(170298)), Value(1400.0), 1) && less(get(e_109269, NM(140), SITE(170299)), Value(2350.0), 0)); (double(t261296) * num(({ const Value t261294 = e_109269; ({ const Value t261295[] = {TX(14439)}; invoke(t261294, NM(81), SITE(170300), t261295, uint32_t(1)); }); }))); }); (t261297 * num(get(e_109269, NM(4061), SITE(170301)))); }); (t261300 * num(({ const Value t261298 = e_109269; ({ const Value t261299[] = {Value(85.0), Value(150.0)}; invoke(t261298, NM(678), SITE(170302), t261299, uint32_t(2)); }); }))); }) * 1.6));
}
// function 159548
Value w18646(const Call& c) { Globals& G = *now_; (void)c;     Value e_109282 = c[0]; 
return Value(({ double t261403 = (({ Value t261400 = ({ const Value t261397[] = {e_109282, TX(2106), TX(1255), TX(14443)}; call(G.at16_5324, undefined, t261397, uint32_t(4)); }); (num(t261400) * num(({ Value t261399 = ({ double t261398 = (0.7 * num(get(e_109282, NM(576), SITE(170352)))); add(Value(t261398), get(e_109282, NM(426), SITE(170353))); }); add(t261399, Value((0.25 * num(get(e_109282, NM(607), SITE(170354)))))); }))); }) * 0.7); (t261403 * num(add(({ const Value t261401 = e_109282; ({ const Value t261402[] = {Value(50.0), Value(310.0)}; invoke(t261401, NM(678), SITE(170355), t261402, uint32_t(2)); }); }), Value(0.15)))); }));
}
// function 159621
Value w18713(const Call& c) { Globals& G = *now_; (void)c;     Value e_109349 = c[0]; 
return Value((({ double t261824 = ({ double t261821 = ({ Value t261818 = ({ const Value t261815 = e_109349; ({ const Value t261816[] = {Value(222.0), Value(276.0), Value(7.0)}; invoke(t261815, NM(678), SITE(170556), t261816, uint32_t(3)); }); }); (num(t261818) * num(({ const Value t261817[] = {get(e_109349, NM(490), SITE(170557)), Value(20.0), Value(25.0)}; call(G.up3_5322, undefined, t261817, uint32_t(3)); }))); }); (t261821 * num(({ const Value t261819 = e_109349; ({ const Value t261820[] = {Value(4.0), Value(14.0)}; invoke(t261819, NM(651), SITE(170558), t261820, uint32_t(2)); }); }))); }); (t261824 * num(({ const Value t261822 = e_109349; ({ const Value t261823[] = {TX(492), TX(628), TX(2054)}; invoke(t261822, NM(81), SITE(170559), t261823, uint32_t(3)); }); }))); }) * 1.6));
}
// function 159654
Value w18743(const Call& c) { Globals& G = *now_; (void)c;     Value e_109379 = c[0]; 
return Value(({ Value t262095 = ({ const Value t262092 = e_109379; ({ const Value t262093[] = {TX(14477), Value(1600.0)}; invoke(t262092, NM(2416), SITE(170668), t262093, uint32_t(2)); }); }); (num(t262095) * num(({ const Value t262094[] = {e_109379}; call(G.work_5327, undefined, t262094, uint32_t(1)); }))); }));
}
// function 159664
Value w18753(const Call& c) { Globals& G = *now_; (void)c;     Value e_109389 = c[0]; 
return Value((({ Value t262185 = ({ const Value t262181[] = {e_109389, TX(601), TX(546), TX(547), TX(11735)}; call(G.at16_5324, undefined, t262181, uint32_t(5)); }); (num(t262185) * num(({ Value t262184 = ({ Value t262182 = get(e_109389, NM(576), SITE(170703)); add(t262182, get(e_109389, NM(426), SITE(170704))); }); add(t262184, Value(({ double t262183 = (0.3 * num(get(e_109389, NM(607), SITE(170705)))); (t262183 * ((less(get(e_109389, NM(488), SITE(170706)), Value(5.0), 1) && less(get(e_109389, NM(488), SITE(170707)), Value(24.0), 0)) ? 1.0 : 0.0)); }))); }))); }) * 0.7));
}
// function 159868
Value w18894(const Call& c) { (void)c;     Value e_109538 = c[0]; 
return Value((({ double t262990 = ({ double t262988 = (num(({ const Value t262984 = e_109538; ({ const Value t262985[] = {TX(1966)}; invoke(t262984, NM(81), SITE(171117), t262985, uint32_t(1)); }); })) * 1.3); (t262988 + (0.3 * num(({ const Value t262986 = e_109538; ({ const Value t262987[] = {TX(2100), TX(24)}; invoke(t262986, NM(81), SITE(171118), t262987, uint32_t(2)); }); })))); }); (t262990 * num(({ Value t262989 = get(e_109538, NM(576), SITE(171119)); add(t262989, get(e_109538, NM(426), SITE(171120))); }))); }) * 0.7));
}
// function 159904
Value w18927(const Call& c) { (void)c;     Value e_109571 = c[0]; 
return Value((({ double t263209 = ({ Value t263207 = ({ const Value t263205 = e_109571; ({ const Value t263206[] = {TX(492)}; invoke(t263205, NM(81), SITE(171246), t263206, uint32_t(1)); }); }); (num(t263207) * double(!equal(get(e_109571, NM(650), SITE(171247)), TX(14465)))); }); (t263209 * num(({ Value t263208 = get(e_109571, NM(576), SITE(171248)); add(t263208, get(e_109571, NM(426), SITE(171249))); }))); }) * 0.8));
}
// function 159910
Value w18932(const Call& c) { (void)c;     Value e_109576 = c[0]; 
return Value((({ Value t263239 = ({ const Value t263235 = e_109576; ({ const Value t263236[] = {TX(14446), TX(492), TX(646)}; invoke(t263235, NM(81), SITE(171264), t263236, uint32_t(3)); }); }); (num(t263239) * num(({ const Value t263237 = e_109576; ({ const Value t263238[] = {Value((-1.0)), Value(3.0)}; invoke(t263237, NM(651), SITE(171265), t263238, uint32_t(2)); }); }))); }) * 1.1));
}
// takes 160755
Value w19069(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_110002 = c[0]; 
Value L5_110003 = ({ const Value t264977 = get(self, NM(4102), SITE(172787)); ({ const Value t264978[] = {name_110002}; invoke(t264977, NM(75), SITE(172788), t264978, uint32_t(1)); }); });
if (!truthy(L5_110003)) {
(void)({ const Value t264979 = get(self, NM(4102), SITE(172789)); ({ const Value t264980[] = {name_110002, (L5_110003 = ({ const Value t264983 = ({ const Value t264981 = global(NM(50), SITE(172790)); ({ const Value t264982[] = {get(self, NM(3976), SITE(172791))}; invoke(t264981, NM(112), SITE(172792), t264982, uint32_t(1)); }); }); ({ const Value t264984[] = {Value(function(w19070, "", 1, {name_110002, self}, 2))}; invoke(t264983, NM(70), SITE(172793), t264984, uint32_t(1)); }); }))}; invoke(t264979, NM(76), SITE(172794), t264980, uint32_t(2)); }); });
}
return L5_110003;
}
// function 160757
Value w19070(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value name_110002 = c.fn->held_()[0];  Value k_110004 = c[0]; 
return ({ const Value t265000 = ({ const bool t264992 = equal(k_110004, name_110002); t264992 ? Value(t264992) : ({ const Value t264991 = ({ const Value t264985 = k_110004; ({ const Value t264986[] = {name_110002}; invoke(t264985, NM(201), SITE(172795), t264986, uint32_t(1)); }); }); !truthy(t264991) ? t264991 : ({ const Value t264987 = regex(TX(14525), ""); ({ const Value t264988[] = {({ const Value t264989 = k_110004; ({ const Value t264990[] = {lengthOf(name_110002, SITE(172796))}; invoke(t264989, NM(74), SITE(172797), t264990, uint32_t(1)); }); })}; invoke(t264987, NM(72), SITE(172798), t264988, uint32_t(1)); }); }); }); }); !truthy(t265000) ? t265000 : ({ const Value t264999 = ({ const Value t264994 = ({ const Value t264993 = get(element(get(self, NM(3976), SITE(172799)), k_110004), NM(1111), SITE(172800)); truthy(t264993) ? t264993 : listed({get(self, NM(104), SITE(172801))}); }); ({ const Value t264995[] = {get(self, NM(104), SITE(172802))}; invoke(t264994, NM(443), SITE(172803), t264995, uint32_t(1)); }); }); truthy(t264999) ? t264999 : ({ const bool t264998 = equal(get(self, NM(104), SITE(172804)), TX(452)); !t264998 ? Value(t264998) : ({ const Value t264996 = G.UNDER_GLASS_5368; ({ const Value t264997[] = {name_110002}; invoke(t264996, NM(84), SITE(172805), t264997, uint32_t(1)); }); }); }); }); });
}
// function 160921
Value w19086(const Call& c) { (void)c;     Value p_110072 = c[0]; 
return Value((!equal(get(p_110072, NM(2328), SITE(173054)), TX(650)) || equal(get(p_110072, NM(152), SITE(173055)), TX(14534))));
}
// function 163015
Value w19345(const Call& c) { (void)c;     Value q2_111069 = c[0]; Value n3_111070 = c[1]; 
return listed({Value((num(n3_111070) * 100.0)), q2_111069});
}
// place_ 163676
Value w19386(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t269282 = ({ Value t269281 = G.SITES_4393; element(t269281, get(self, NM(80), SITE(176575))); }); truthy(t269282) ? t269282 : get(G.SITES_4393, NM(715), SITE(176576)); });
}
// heading 163721
Value w19398(const Call& c) { (void)c;   const Value a2_111337 = c.fn->held_()[0];   
return a2_111337;
}
// function 164534
Value w19512(const Call& c) { (void)c;     Value q2_112005 = c[0]; 
return element(q2_112005, 0.0);
}
// force 166407
Value w19647(const Call& c) { Globals& G = *now_; (void)c;     Value v_112660 = c[0]; 
return Value(({ double t272881 = (0.35 + (0.65 * num(({ const Value t272879[] = {v_112660, Value(2.0), Value(11.0)}; call(G.ease15_5516, undefined, t272879, uint32_t(3)); })))); (t272881 * (1.0 - (0.6 * num(({ const Value t272880[] = {v_112660, Value(25.0), Value(41.7)}; call(G.ease15_5516, undefined, t272880, uint32_t(3)); }))))); }));
}
// afoot 166998
Value w19711(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_112826 = ({ Value t273592; t273592 = ({ const Value t273593 = get(self, NM(143), SITE(180733)); if (t273593.none()) goto L273591; get(t273593, NM(60), SITE(180734)); }); L273591: t273592; }); Value f3_112827 = get(self, NM(710), SITE(180735));
return Value(((!!truthy(a2_112826) && !truthy(get(a2_112826, NM(1135), SITE(180736)))) || ((!!truthy(f3_112827) && (std::fabs(num(({ const Value t273594 = get(self, NM(1110), SITE(180737)); truthy(t273594) ? t273594 : Value(0.0); }))) < 0.3)) && (equal(get(f3_112827, NM(777), SITE(180738)), TX(530)) || (equal(get(f3_112827, NM(777), SITE(180739)), TX(1104)) && !!truthy(get(f3_112827, NM(450), SITE(180740))))))));
}
// clad 167003
Value w19712(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_112828 = c[0]; 
Value c2_112829 = get(({ const Value t273595[] = {i_112828}; call(G.worn_383, undefined, t273595, uint32_t(1)); }), NM(186), SITE(180741)); Value b_112830 = ({ const Value t273596[] = {i_112828}; call(G.bodyOf_127, undefined, t273596, uint32_t(1)); }); Value key7_112831 = add(b_112830, c2_112829);
if (equal(get(self, NM(4201), SITE(180742)), key7_112831)) {
return undefined;
}
(void)({ const Value t273597 = key7_112831; set(self, NM(4201), t273597, SITE(180743)); t273597; });
Value A3_112832 = element(G.ART2_708, b_112830); Value d_112833 = (truthy(get(A3_112832, NM(137), SITE(180744))) ? ({ const Value t273598[] = {b_112830, c2_112829}; call(G.dress_726, undefined, t273598, uint32_t(2)); }) : null);
(void)({ Value t273600 = G.DRIVER_2102; ({ const Value t273599 = (truthy(d_112833) ? get(d_112833, NM(204), SITE(180745)) : get(G.DRIVES_730, NM(204), SITE(180746))); set(t273600, NM(460), t273599, SITE(180747)); t273599; }); });
(void)({ Value t273602 = G.DRIVER_2102; ({ const Value t273601 = (truthy(d_112833) ? get(d_112833, NM(204), SITE(180748)) : TX(565)); set(t273602, NM(258), t273601, SITE(180749)); t273601; }); });
(void)({ Value t273604 = G.DRIVER_2102; ({ const Value t273603 = (truthy(d_112833) ? TX(4898) : TX(2)); set(t273604, NM(885), t273603, SITE(180750)); t273603; }); });
(void)({ Value t273607 = G.DRIVER_2102; ({ const Value t273606 = (truthy(d_112833) ? ({ const Value t273605 = get(d_112833, NM(297), SITE(180751)); truthy(t273605) ? t273605 : TX(314); }) : TX(2)); set(t273607, NM(160), t273606, SITE(180752)); t273606; }); });
return undefined;
}
// line 167480
Value w19746(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_113030 = c[0]; Value e_113031 = c[1]; Value y_113032 = c[2]; Value m3_113033 = c[3]; 
Value cab3_113034 = ({ const Value t274449 = ({ const Value t274447 = get(get(global(NM(5), SITE(181812)), NM(6), SITE(181813)), NM(18), SITE(181814)); ({ const Value t274448[] = {TX(5117)}; invoke(t274447, NM(2082), SITE(181815), t274448, uint32_t(1)); }); }); !truthy(t274449) ? t274449 : get(self, NM(1595), SITE(181816)); }); Value x_113035 = (truthy(cab3_113034) ? Value(({ double t274452 = (num(e_113031) - 210.0); Jmin(t274452, num(({ const Value t274450 = get(self, NM(1595), SITE(181817)); ({ const Value t274451[] = {l_113030, Value((num(y_113032) - 17.0)), e_113031, y_113032, Value(1.0)}; invoke(t274450, NM(735), SITE(181818), t274451, uint32_t(5)); }); }))); })) : l_113030);
return made(SHAPE(2511), {x_113035, Value((num(e_113031) - num(x_113035))), y_113032, Value((num(e_113031) - num((truthy(m3_113033) ? (truthy(cab3_113034) ? Value(Jmin(num(x_113035), num(({ const Value t274453 = get(self, NM(1595), SITE(181819)); ({ const Value t274454[] = {m3_113033, Value((num(y_113032) - 17.0)), x_113035, y_113032, Value(1.0)}; invoke(t274453, NM(735), SITE(181820), t274454, uint32_t(5)); }); })))) : m3_113033) : x_113035))))});
}
// wave 168305
Value w19831(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value B14_113452 = c[0]; Value o_113453 = c[1]; Value d_113454 = c[2]; 
Value a2_113455 = element(B14_113452, o_113453); Value b_113456 = element(B14_113452, add(o_113453, Value((2.0 * num(d_113454))))); Value c2_113457 = element(B14_113452, add(o_113453, Value((4.0 * num(d_113454))))); Value e_113458 = element(B14_113452, add(o_113453, Value((6.0 * num(d_113454))))); Value f3_113459 = add(a2_113455, c2_113457); double g_113460 = (num(a2_113455) - num(c2_113457)); Value h4_113461 = add(b_113456, e_113458); double i_113462 = (((num(b_113456) - num(e_113458)) * 1.414213562) - num(h4_113461)); Value t0_113463 = add(f3_113459, h4_113461); double t3_113464 = (num(f3_113459) - num(h4_113461)); double t1_113465 = (g_113460 + i_113462); double t2_113466 = (g_113460 - i_113462);
Value p_113467 = element(B14_113452, add(o_113453, d_113454)); Value q2_113468 = element(B14_113452, add(o_113453, Value((3.0 * num(d_113454))))); Value r4_113469 = element(B14_113452, add(o_113453, Value((5.0 * num(d_113454))))); Value s2_113470 = element(B14_113452, add(o_113453, Value((7.0 * num(d_113454))))); Value z13_113471 = add(r4_113469, q2_113468); double z10_113472 = (num(r4_113469) - num(q2_113468)); Value z11_113473 = add(p_113467, s2_113470); double z12_113474 = (num(p_113467) - num(s2_113470)); Value t7_113475 = add(z11_113473, z13_113471); double z5_113476 = ((z10_113472 + z12_113474) * 1.847759065); double t6_113477 = ((z5_113476 - (z10_113472 * 2.61312593)) - num(t7_113475)); double t5_113478 = (((num(z11_113473) - num(z13_113471)) * 1.414213562) - t6_113477); double t4_113479 = ((z5_113476 - (z12_113474 * 1.0823922)) - t5_113478);
(void)({ const Value t275769 = add(t0_113463, t7_113475); put(B14_113452, o_113453, t275769); t275769; });
(void)({ Value t275771 = add(o_113453, Value((7.0 * num(d_113454)))); ({ const double t275770 = (num(t0_113463) - num(t7_113475)); put(B14_113452, t275771, Value(t275770)); t275770; }); });
(void)({ const double t275772 = (t1_113465 + t6_113477); put(B14_113452, add(o_113453, d_113454), Value(t275772)); t275772; });
(void)({ const double t275773 = (t1_113465 - t6_113477); put(B14_113452, add(o_113453, Value((6.0 * num(d_113454)))), Value(t275773)); t275773; });
(void)({ const double t275774 = (t2_113466 + t5_113478); put(B14_113452, add(o_113453, Value((2.0 * num(d_113454)))), Value(t275774)); t275774; });
(void)({ const double t275775 = (t2_113466 - t5_113478); put(B14_113452, add(o_113453, Value((5.0 * num(d_113454)))), Value(t275775)); t275775; });
(void)({ const double t275776 = (t3_113464 + t4_113479); put(B14_113452, add(o_113453, Value((3.0 * num(d_113454)))), Value(t275776)); t275776; });
(void)({ const double t275777 = (t3_113464 - t4_113479); put(B14_113452, add(o_113453, Value((4.0 * num(d_113454)))), Value(t275777)); t275777; });
return undefined;
}
// mix15 168369
Value w19836(const Call& c) { (void)c;     Value a2_113524 = c[0]; Value b_113525 = c[1]; Value u_113526 = c[2]; 
return add(a2_113524, Value(((num(b_113525) - num(a2_113524)) * num(u_113526))));
}
// function 169076
Value w19921(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_113830 = c[0]; Value i_113831 = c[1]; 
if (less(v_113830, Value((-0.9)), 0)) {
(void)({ const double t276785 = (-1.0); put(get(self, NM(723), SITE(184165)), i_113831, Value(t276785)); t276785; });
}
return undefined;
}
// seasonOf 170500
Value w20023(const Call& c) { Globals& G = *now_; (void)c;     Value week2_114313 = c[0]; 
Value d_114314 = ({ const Value t278412[] = {week2_114313}; call(G.yearDay_5649, undefined, t278412, uint32_t(1)); });
return (less(d_114314, Value(316.0), 3) ? TX(4371) : (less(d_114314, Value(152.0), 0) ? TX(4372) : (less(d_114314, Value(244.0), 0) ? TX(4373) : TX(4369))));
}
// ask 171315
Value w20108(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(272), TX(15195), TX(15196)}), listed({TX(1109), TX(15197), TX(15198)})})});
}
// sec5 172452
Value w20337(const Call& c) { (void)c;     Value v_114624 = c[0]; Value t278652 = c[1]; if (t278652.undef()) t278652 = Value(2.0); Value d_114625 = t278652; 
return ({ const Value t278653 = v_114624; ({ const Value t278654[] = {d_114625}; invoke(t278653, NM(437), SITE(186372), t278654, uint32_t(1)); }); });
}
// jobOf 172619
Value w20368(const Call& c) { Globals& G = *now_; (void)c;     Value j_114690 = c[0]; Value i_114691 = c[1]; 
return ({ const Value t278751 = ({ const Value t278749[] = {element(G.JOBS_5888, j_114690), i_114691}; call(G.worded_5749, undefined, t278749, uint32_t(2)); }); truthy(t278751) ? t278751 : ({ const Value t278750[] = {j_114690, i_114691}; call(G.faultOf_5750, undefined, t278750, uint32_t(2)); }); });
}
// hornAt 172944
Value w20441(const Call& c) { Globals& G = *now_; (void)c;     Value n3_114842 = c[0]; 
return ({ const Value t279002 = ({ const Value t279000 = G.HORNS2_5831; ({ const Value t279001[] = {Value(function(w20442, "", 1, {n3_114842}, 2))}; invoke(t279000, NM(208), SITE(186590), t279001, uint32_t(1)); }); }); truthy(t279002) ? t279002 : null; });
}
// labour 172959
Value w20450(const Call& c) { (void)c;     Value car3_114852 = c[0]; 
return Value((less(({ const Value t279036 = get(car3_114852, NM(2186), SITE(186612)); truthy(t279036) ? t279036 : Value(0.0); }), Value(70.0), 3) ? 0.75 : (less(({ const Value t279035 = get(car3_114852, NM(2186), SITE(186611)); truthy(t279035) ? t279035 : Value(0.0); }), Value(45.0), 3) ? 0.85 : 1.0)));
}
// function 172972
Value w20463(const Call& c) { (void)c;     Value q2_114872 = c[0]; 
return get(q2_114872, NM(781), SITE(186643));
}
// function 173336
Value w20507(const Call& c) { (void)c;     Value x_114940 = c[0]; Value y_114941 = c[1]; 
return Value((num(x_114940) - num(y_114941)));
}
// function 173407
Value w20573(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_114981 = c.fn->held_()[0];  Value c2_114982 = c[0]; 
return ({ const Value t279284 = ({ const Value t279281[] = {s2_114981, c2_114982}; call(G.fit2_5886, undefined, t279281, uint32_t(2)); }); !truthy(t279284) ? t279284 : ({ const Value t279282 = get(c2_114982, NM(2132), SITE(186816)); ({ const Value t279283[] = {Value(function(w20574, "", 1, {}, 2))}; invoke(t279282, NM(73), SITE(186817), t279283, uint32_t(1)); }); }); });
}
// unhorn 173812
Value w20635(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115130 = c[0]; Value id_115131 = c[1]; 
(void)({ const Value t279811[] = {s2_115130}; call(G.free2_5895, undefined, t279811, uint32_t(1)); });
Value c2_115132 = ({ const Value t279812[] = {s2_115130, id_115131}; call(G.own8_5822, undefined, t279812, uint32_t(2)); });
(void)({ const Value t279813[] = {({ const Value t279819 = ({ const Value t279816 = ({ const Value t279815 = c2_115132; !truthy(t279815) ? t279815 : ({ const Value t279814[] = {c2_115132}; call(G.hornOf_5835, undefined, t279814, uint32_t(1)); }); }); !truthy(t279816) ? t279816 : Value(!truthy(get(c2_115132, NM(2133), SITE(187214)))); }); !truthy(t279819) ? t279819 : Value(({ Value t279818 = get(c2_115132, NM(143), SITE(187215)); less(t279818, ({ const Value t279817[] = {s2_115130}; call(G.stamp2_5821, undefined, t279817, uint32_t(1)); }), 2); })); }), TX(3085)}; call(G.need2_5894, undefined, t279813, uint32_t(2)); });
(void)({ const Value t279822 = ({ const Value t279821 = s2_115130; Value t279820 = get(t279821, NM(3407), SITE(187216)); if (!truthy(t279820)) { t279820 = Value(array()); set(t279821, NM(3407), t279820, SITE(187217)); } t279820; }); ({ const Value t279823[] = {get(c2_115132, NM(1012), SITE(187218))}; invoke(t279822, NM(2), SITE(187219), t279823, uint32_t(1)); }); });
(void)({ const double t279824 = 0.0; set(c2_115132, NM(1012), Value(t279824), SITE(187220)); t279824; });
return undefined;
}
// dial 174247
Value w20678(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115259 = c[0]; Value v_115260 = c[1]; 
Value e_115261 = get(s2_115259, NM(2240), SITE(187667));
(void)({ const Value t280433[] = {({ const Value t280435 = ({ const Value t280434 = e_115261; !truthy(t280434) ? t280434 : Value(equal(get(e_115261, NM(1912), SITE(187668)), TX(3637))); }); !truthy(t280435) ? t280435 : get(e_115261, NM(2290), SITE(187669)); }), TX(16200)}; call(G.need2_5894, undefined, t280433, uint32_t(2)); });
(void)(v_115260 = ({ const Value t280436[] = {Value(num(v_115260))}; call(G.r2_5704, undefined, t280436, uint32_t(1)); }));
Value c2_115262 = ({ Value t280437 = G.CLASSES_5754; element(t280437, get(e_115261, NM(2295), SITE(187670))); });
if (truthy(({ const Value t280438 = c2_115262; !truthy(t280438) ? t280438 : Value(equal(get(e_115261, NM(1450), SITE(187671)), Value(2.0))); }))) {
(void)(v_115260 = ({ const Value t280439[] = {v_115260, get(c2_115262, NM(319), SITE(187672)), get(c2_115262, NM(320), SITE(187673))}; call(G.clamp40_5703, undefined, t280439, uint32_t(3)); }));
}
(void)({ const Value t280440 = v_115260; set(e_115261, NM(2291), t280440, SITE(187674)); t280440; });
return undefined;
}
// function 175616
Value w20853(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_115594 = c.fn->held_()[0];  Value t_115623 = c[0]; 
return ({ const Value t281841[] = {({ const Value t281842[] = {get(c2_115594, NM(495), SITE(189070)), t_115623}; call(G.tyreName_5738, undefined, t281842, uint32_t(2)); }), listed({TX(3302), get(c2_115594, NM(80), SITE(189071)), t_115623}), made(SHAPE(2883), {({ const Value t281843[] = {get(c2_115594, NM(495), SITE(189072)), t_115623, get(get(c2_115594, NM(798), SITE(189073)), NM(62), SITE(189074))}; call(G.tyrePrice_5900, undefined, t281843, uint32_t(3)); }), glue({get(element(G.TYRES2_5737, t_115623), NM(742), SITE(189075)), TX(16582), get(element(G.TYRES2_5737, t_115623), NM(1083), SITE(189076)), TX(16583)})})}; call(G.ch_5964, undefined, t281841, uint32_t(3)); });
}
// function 176716
Value w21030(const Call& c) { (void)c;     Value c2_115998 = c[0]; 
return ({ const Value t282959 = c2_115998; ({ const Value t282960[] = {TX(4100), Value(function(w21031, "", 1, {c2_115998}, 2))}; invoke(t282959, NM(2432), SITE(190436), t282960, uint32_t(2)); }); });
}
// function 176770
Value w21053(const Call& c) { (void)c;     Value c2_116036 = c[0]; 
const Value t283044 = listOf(({ const Value t283043 = get(get(c2_116036, NM(103), SITE(190544)), NM(4353), SITE(190545)); truthy(t283043) ? t283043 : listed({get(get(c2_116036, NM(876), SITE(190546)), NM(1664), SITE(190547)), Value(2.0)}); })); Value a2_116037 = element(t283044, 0.0); Value b_116038 = element(t283044, 1.0); double u_116039 = (num(get(c2_116036, NM(174), SITE(190548))) * 2.1); Value X_116040 = add(add(a2_116037, Value((std::cos(u_116039) * 0.22))), Value((0.05 * std::sin((u_116039 * 3.7))))); Value Y_116041 = add(b_116038, Value((std::sin((u_116039 * 1.31)) * 0.15)));
(void)({ const Value t283045 = get(c2_116036, NM(124), SITE(190549)); ({ const Value t283046[] = {({ const Value t283047 = c2_116036; ({ const Value t283048[] = {X_116040}; invoke(t283047, NM(477), SITE(190550), t283048, uint32_t(1)); }); }), Value(({ Value t283049 = get(get(c2_116036, NM(789), SITE(190551)), NM(481), SITE(190552)); (num(t283049) - (num(Y_116041) * num(get(get(c2_116036, NM(789), SITE(190553)), NM(152), SITE(190554))))); })), Value(function(w21054, "", 1, {c2_116036}, 2))}; invoke(t283045, NM(81), SITE(190555), t283046, uint32_t(3)); }); });
return undefined;
}
// function 178003
Value w21211(const Call& c) { Globals& G = *now_; (void)c;     Value p3_116412 = c[0]; 
for (Walk t284009(listed({Value((-1.12)), Value(1.16)})); t284009.next();) { Value a2_116413 = t284009.now();
{
(void)({ const Value t284010 = p3_116412; ({ const Value t284011[] = {a2_116413, Value(0.27), Value(0.27), TX(6670)}; invoke(t284010, NM(171), SITE(191326), t284011, uint32_t(4)); }); });
(void)({ const Value t284012 = p3_116412; ({ const Value t284013[] = {a2_116413, Value(0.27), Value(0.14), TX(1840)}; invoke(t284012, NM(171), SITE(191327), t284013, uint32_t(4)); }); });
}
}
(void)({ const Value t284014 = p3_116412; ({ const Value t284015[] = {TX(16878), ({ const Value t284016 = p3_116412; ({ const Value t284017[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.3), listed({Value(0.0), TX(16842)}), listed({Value(1.0), TX(16879)})}; invoke(t284016, NM(127), SITE(191328), t284017, uint32_t(6)); }); })}; invoke(t284014, NM(550), SITE(191329), t284015, uint32_t(2)); }); });
(void)({ const Value t284018[] = {p3_116412, listed({TX(16880), TX(16881), TX(16882), TX(16883), TX(16884)})}; call(G.folds_6079, undefined, t284018, uint32_t(2)); });
(void)({ const Value t284019 = p3_116412; ({ const Value t284020[] = {Value((-0.24)), Value(0.5), Value(0.5), Value(0.16), TX(16848)}; invoke(t284019, NM(61), SITE(191330), t284020, uint32_t(5)); }); });
(void)({ const Value t284021 = p3_116412; ({ const Value t284022[] = {TX(16885), Value(0.01), Value(0.545), Value(0.085), TX(4604)}; invoke(t284021, NM(174), SITE(191331), t284022, uint32_t(5)); }); });
return undefined;
}
// things17 178282
Value w21265(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_116580 = c[0]; 
Value V5_116581 = get(shop2_116580, NM(789), SITE(191635)); Value P15_116582 = get(shop2_116580, NM(142), SITE(191636)); Value s2_116583 = ({ const Value t284392 = get(shop2_116580, NM(76), SITE(191637)); truthy(t284392) ? t284392 : Value(object()); }); Value l_116584 = listed({made(SHAPE(2931), {TX(16925), ({ const Value t284393 = V5_116581; ({ const Value t284394[] = {Value((num(get(P15_116582, NM(2423), SITE(191638))) - 0.36))}; invoke(t284393, NM(477), SITE(191639), t284394, uint32_t(1)); }); }), ({ Value t284395 = get(V5_116581, NM(8), SITE(191640)); add(t284395, Value((0.14 * num(get(V5_116581, NM(152), SITE(191641)))))); }), Value((0.74 * num(get(V5_116581, NM(152), SITE(191642))))), Value((0.4 * num(get(V5_116581, NM(152), SITE(191643)))))}), made(SHAPE(2931), {TX(1242), ({ const Value t284396 = V5_116581; ({ const Value t284397[] = {Value((num(get(P15_116582, NM(1795), SITE(191644))) - 0.8))}; invoke(t284396, NM(477), SITE(191645), t284397, uint32_t(1)); }); }), Value(({ Value t284399 = get(V5_116581, NM(481), SITE(191646)); (num(t284399) - ({ double t284398 = (G.HIGH8_6059 - 0.3); (t284398 * num(get(V5_116581, NM(152), SITE(191647)))); })); })), Value((1.6 * num(get(V5_116581, NM(152), SITE(191648))))), Value((0.4 * num(get(V5_116581, NM(152), SITE(191649)))))})});
(void)({ const Value t284400 = get(P15_116582, NM(197), SITE(191650)); ({ const Value t284401[] = {Value(function(w21266, "", 2, {l_116584, V5_116581}, 2))}; invoke(t284400, NM(21), SITE(191651), t284401, uint32_t(1)); }); });
if (truthy(({ const bool t284402 = equal(get(s2_116583, NM(2430), SITE(191652)), TX(1562)); !t284402 ? Value(t284402) : get(s2_116583, NM(160), SITE(191653)); }))) {
(void)({ const Value t284403 = l_116584; ({ const Value t284404[] = {made(SHAPE(2931), {TX(1366), ({ const Value t284405 = V5_116581; ({ const Value t284406[] = {Value((num(element(get(s2_116583, NM(160), SITE(191654)), 0.0)) - 0.28))}; invoke(t284405, NM(477), SITE(191655), t284406, uint32_t(1)); }); }), Value(({ Value t284409 = get(V5_116581, NM(8), SITE(191656)); (num(t284409) - ({ Value t284408 = add(({ Value t284407 = element(get(s2_116583, NM(160), SITE(191657)), 1.0); add(t284407, Value(G.DECK3_6063)); }), Value(0.3)); (num(t284408) * num(get(V5_116581, NM(152), SITE(191658)))); })); })), Value((0.56 * num(get(V5_116581, NM(152), SITE(191659))))), Value((0.34 * num(get(V5_116581, NM(152), SITE(191660)))))})}; invoke(t284403, NM(2), SITE(191661), t284404, uint32_t(1)); }); });
}
return l_116584;
}
// HALF 178624
Value w21361(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF7_6127);
}
// still 178636
Value w21373(const Call& c) { Globals& G = *now_; (void)c;      
return G.still10_8345;
}
// homeOf 179169
Value w21421(const Call& c) { (void)c;     Value s2_116852 = c[0]; 
return made(SHAPE(2948), {Value(Jround(num(({ const Value t285087 = get(s2_116852, NM(260), SITE(192202)); !t285087.none() ? t285087 : Value(25.0); })))), ({ Obj* t285088 = object(1); copyInto(t285088, get(s2_116852, NM(38), SITE(192203))); Value{t285088}; }), lengthOf(({ const Value t285089 = get(s2_116852, NM(2279), SITE(192204)); truthy(t285089) ? t285089 : Value(array()); }), SITE(192205)), lengthOf(({ const Value t285090 = global(NM(50), SITE(192206)); ({ const Value t285091[] = {({ const Value t285092 = get(s2_116852, NM(1215), SITE(192207)); truthy(t285092) ? t285092 : Value(object()); })}; invoke(t285090, NM(112), SITE(192208), t285091, uint32_t(1)); }); }), SITE(192209)), ({ const Value t285097 = ({ const Value t285096 = ({ Value t285094; t285094 = ({ const Value t285095 = get(s2_116852, NM(364), SITE(192210)); if (t285095.none()) goto L285093; get(t285095, NM(2184), SITE(192211)); }); L285093: t285094; }); truthy(t285096) ? t285096 : Value(array()); }); ({ const Value t285098[] = {Value(function(w21422, "", 1, {}, 2))}; invoke(t285097, NM(16), SITE(192212), t285098, uint32_t(1)); }); }), ({ const Value t285103 = ({ const Value t285102 = ({ Value t285100; t285100 = ({ const Value t285101 = get(s2_116852, NM(364), SITE(192213)); if (t285101.none()) goto L285099; get(t285101, NM(1477), SITE(192214)); }); L285099: t285100; }); truthy(t285102) ? t285102 : Value(array()); }); ({ const Value t285104[] = {Value(function(w21423, "", 1, {}, 2))}; invoke(t285103, NM(16), SITE(192215), t285104, uint32_t(1)); }); }), ({ const Value t285109 = ({ Value t285106; t285106 = lengthOf(({ const Value t285107 = get(s2_116852, NM(1508), SITE(192216)); if (t285107.none()) goto L285105; ({ const Value t285108[] = {Value(function(w21424, "", 1, {}, 2))}; invoke(t285107, NM(70), SITE(192217), t285108, uint32_t(1)); }); }), SITE(192218)); L285105: t285106; }); truthy(t285109) ? t285109 : Value(0.0); })});
}
// under10 179297
Value w21437(const Call& c) { (void)c;     Value p_116893 = c[0]; 
return ({ const Value t285265 = listed({listed({Value(0.5), TX(4377), TX(17014)}), listed({Value(0.72), TX(17015), TX(17016)}), listed({Value(0.94), TX(4480), TX(17017)})}); ({ const Value t285266[] = {Value(function(w21438, "", 2, {p_116893}, 2))}; invoke(t285265, NM(21), SITE(192306), t285266, uint32_t(1)); }); });
}
// function 179708
Value w21457(const Call& c) { Globals& G = *now_; (void)c;   const Value w_116934 = c.fn->held_()[0]; const Value h4_116935 = c.fn->held_()[1]; const Value up6_116941 = c.fn->held_()[2]; const Value d_116938 = c.fn->held_()[3]; const Value wet7_116939 = c.fn->held_()[4]; const Value s2_116936 = c.fn->held_()[5]; const Value t_116937 = c.fn->held_()[6];  Value p2_116945 = c[0]; 
(void)({ const Value t285457 = p2_116945; ({ const Value t285458[] = {Value(0.0), Value(0.0), w_116934, h4_116935, ({ const Value t285459[] = {up6_116941}; call(G.css11_6129, undefined, t285459, uint32_t(1)); }), Value(0.0)}; invoke(t285457, NM(61), SITE(192408), t285458, uint32_t(6)); }); });
if ((less(d_116938, Value(0.35), 0) && !truthy(wet7_116939))) {
{
{ double n3_116950 = 0.0;
for (; (n3_116950 < 7.0); (n3_116950 = (n3_116950 + 1.0))) {
(void)({ const Value t285461 = p2_116945; ({ const Value t285462[] = {Value(((Jmod((n3_116950 * 37.0), 100.0) / 100.0) * num(w_116934))), Value((num(h4_116935) * (0.62 + (Jmod((n3_116950 * 23.0), 36.0) / 100.0)))), Value(0.008), Value(0.008), TX(17057), Value(0.0)}; invoke(t285461, NM(61), SITE(192409), t285462, uint32_t(6)); }); });
} }
if (truthy(get(s2_116936, NM(343), SITE(192410)))) {
{
double u_116951 = Jmod(num(t_116937), 5.0);
if ((u_116951 < 0.5)) {
(void)({ const Value t285463 = p2_116945; ({ const Value t285464[] = {listed({listed({Value(({ double t285465 = (num(w_116934) * 0.1); (t285465 + (u_116951 * num(w_116934))); })), Value(((num(h4_116935) * 0.95) - (u_116951 * 0.2)))}), listed({Value((({ double t285466 = (num(w_116934) * 0.1); (t285466 + (u_116951 * num(w_116934))); }) - 0.12)), Value((((num(h4_116935) * 0.95) - (u_116951 * 0.2)) + 0.05))})}), TX(309), Value(0.008)}; invoke(t285463, NM(117), SITE(192411), t285464, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t285467 = p2_116945; ({ const Value t285468[] = {listed({listed({Value((num(w_116934) * 0.3)), Value((num(h4_116935) * 0.62))}), listed({Value((num(w_116934) * 0.72)), Value((num(h4_116935) * 0.92))}), listed({Value((num(w_116934) * 1.2)), Value((num(h4_116935) * 0.62))})}), f21454((equal(wet7_116939, Value(2.0)) ? listed({Value(230.0), Value(236.0), Value(238.0)}) : listed({Value(128.0), Value(78.0), Value(62.0)})), d_116938), Value(0.0)}; invoke(t285467, NM(124), SITE(192412), t285468, uint32_t(3)); }); });
(void)({ const Value t285469 = p2_116945; ({ const Value t285470[] = {Value((num(w_116934) * 0.36)), Value(0.0), w_116934, Value((num(h4_116935) * 0.63)), f21454(listed({Value(196.0), Value(180.0), Value(150.0)}), d_116938), Value(0.0)}; invoke(t285469, NM(61), SITE(192413), t285470, uint32_t(6)); }); });
(void)({ const Value t285471 = p2_116945; ({ const Value t285472[] = {Value((num(w_116934) * 0.8)), Value((num(h4_116935) * 0.74)), Value(0.07), Value(0.2), f21454(listed({Value(128.0), Value(78.0), Value(62.0)}), d_116938), Value(0.0)}; invoke(t285471, NM(61), SITE(192414), t285472, uint32_t(6)); }); });
bool lit8_116946 = less(d_116938, Value(0.5), 0);
(void)({ const Value t285473 = p2_116945; ({ const Value t285474[] = {Value((num(w_116934) * 0.5)), Value((num(h4_116935) * 0.2)), Value(0.3), Value(0.28), (lit8_116946 ? TX(17058) : f21454(listed({Value(90.0), Value(106.0), Value(116.0)}), d_116938)), f21454(listed({Value(240.0), Value(236.0), Value(224.0)}), d_116938), Value(0.0), Value(0.02)}; invoke(t285473, NM(61), SITE(192415), t285474, uint32_t(8)); }); });
double a2_116947 = (0.5 + (0.5 * std::sin((num(t_116937) * 0.17)))); Value there2_116948 = ({ const Value t285475 = get(s2_116936, NM(3777), SITE(192416)); truthy(t285475) ? t285475 : Value(((Jmod(num(t_116937), 47.0) > 20.0) && (Jmod(num(t_116937), 47.0) < 34.0))); });
if (truthy(there2_116948)) {
{
(void)({ const Value t285476 = p2_116945; ({ const Value t285477[] = {Value((((num(w_116934) * 0.5) + 0.1) + (a2_116947 * 0.08))), Value(((num(h4_116935) * 0.2) + 0.1)), Value(0.042), (lit8_116946 ? TX(17059) : f21454(listed({Value(190.0), Value(150.0), Value(124.0)}), d_116938)), Value(0.0)}; invoke(t285476, NM(171), SITE(192417), t285477, uint32_t(5)); }); });
(void)({ const Value t285478 = p2_116945; ({ const Value t285479[] = {Value((((num(w_116934) * 0.5) + 0.04) + (a2_116947 * 0.08))), Value((num(h4_116935) * 0.2)), Value(0.12), Value(0.07), (lit8_116946 ? TX(17059) : f21454(listed({Value(110.0), Value(96.0), Value(120.0)}), d_116938)), Value(0.0)}; invoke(t285478, NM(61), SITE(192418), t285479, uint32_t(6)); }); });
}
}
(void)({ const Value t285480 = p2_116945; ({ const Value t285481[] = {listed({listed({Value((num(w_116934) * 0.5)), Value(((num(h4_116935) * 0.2) + 0.28))}), listed({Value((num(w_116934) * 0.5)), Value((num(h4_116935) * 0.2))}), listed({Value(({ double t285482 = (num(w_116934) * 0.5); (t285482 + (truthy(there2_116948) ? 0.03 : 0.07)); })), Value(((num(h4_116935) * 0.2) + 0.28))})}), f21454(listed({Value(222.0), Value(214.0), Value(196.0)}), d_116938), Value(0.0)}; invoke(t285480, NM(124), SITE(192419), t285481, uint32_t(3)); }); });
(void)({ const Value t285483 = p2_116945; ({ const Value t285484[] = {glue({TX(17060), Value((num(h4_116935) * 0.26)), TX(393), Value((num(w_116934) * 0.08)), TX(67), Value((num(h4_116935) * 0.36)), TX(67), Value((num(w_116934) * 0.16)), TX(67), Value((num(h4_116935) * 0.27)), TX(393), Value((num(w_116934) * 0.26)), TX(67), Value((num(h4_116935) * 0.34)), TX(67), Value((num(w_116934) * 0.34)), TX(67), Value((num(h4_116935) * 0.24)), TX(17061)}), f21454((equal(wet7_116939, Value(2.0)) ? listed({Value(226.0), Value(232.0), Value(234.0)}) : (equal(get(s2_116936, NM(1460), SITE(192420)), TX(4369)) ? listed({Value(150.0), Value(110.0), Value(56.0)}) : listed({Value(82.0), Value(116.0), Value(66.0)}))), d_116938), Value(0.0)}; invoke(t285483, NM(550), SITE(192421), t285484, uint32_t(3)); }); });
double sw_116949 = (std::sin((num(t_116937) * 1.2)) * 0.06);
(void)({ const Value t285485 = p2_116945; ({ const Value t285486[] = {listed({listed({Value(0.0), Value((num(h4_116935) * 0.58))}), listed({Value((num(w_116934) * 0.36)), Value((num(h4_116935) * 0.56))})}), f21454(listed({Value(210.0), Value(210.0), Value(206.0)}), d_116938), Value(0.005)}; invoke(t285485, NM(117), SITE(192422), t285486, uint32_t(3)); }); });
if (!truthy(wet7_116939)) {
for (Walk t285487(listed({listed({Value(0.08), listed({Value(70.0), Value(96.0), Value(128.0)}), TX(17062)}), listed({Value(0.21), listed({Value(210.0), Value(204.0), Value(190.0)}), TX(17063)})})); t285487.next();) { const Value t285488 = listOf(t285487.now()); Value x_116952 = element(t285488, 0.0); Value c2_116953 = element(t285488, 1.0); Value q2_116954 = element(t285488, 2.0);
(void)({ const Value t285489 = p2_116945; ({ const Value t285490[] = {x_116952, Value((num(h4_116935) * 0.57)), Value(function(w21458, "", 1, {q2_116954, c2_116953, d_116938}, 2)), Value(sw_116949)}; invoke(t285489, NM(664), SITE(192423), t285490, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t285491 = get(s2_116936, NM(4376), SITE(192424)); !truthy(t285491) ? t285491 : Value(!truthy(wet7_116939)); }))) {
{
double u_116956 = Jmod((num(t_116937) * 0.012), 1.0);
(void)({ const Value t285492 = p2_116945; ({ const Value t285493[] = {Value((num(w_116934) * (0.1 + (u_116956 * 0.3)))), Value((num(h4_116935) * 0.27)), Value(function(w21459, "", 1, {d_116938}, 2))}; invoke(t285492, NM(664), SITE(192425), t285493, uint32_t(3)); }); });
}
}
if (equal(wet7_116939, Value(1.0))) {
{ double n3_116958 = 0.0;
for (; (n3_116958 < 24.0); (n3_116958 = (n3_116958 + 1.0))) {
{
double a3_116959 = ((Jmod((n3_116958 * 61.0), 100.0) / 100.0) * num(w_116934)); double b_116960 = (num(h4_116935) - Jmod(({ double t285495 = ((Jmod((n3_116958 * 37.0), 100.0) / 100.0) * num(h4_116935)); (t285495 + (num(t_116937) * 2.6)); }), num(h4_116935)));
(void)({ const Value t285496 = p2_116945; ({ const Value t285497[] = {listed({listed({Value(a3_116959), Value(b_116960)}), listed({Value((a3_116959 - 0.008)), Value((b_116960 - 0.05))})}), TX(4085), Value(0.004)}; invoke(t285496, NM(117), SITE(192426), t285497, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_116939, Value(2.0))) {
{ double n3_116961 = 0.0;
for (; (n3_116961 < 24.0); (n3_116961 = (n3_116961 + 1.0))) {
(void)({ const Value t285499 = p2_116945; ({ const Value t285500[] = {Value(Jmod(({ double t285502 = ((Jmod((n3_116961 * 61.0), 100.0) / 100.0) * num(w_116934)); (t285502 + (0.03 * std::sin(({ double t285501 = (num(t_116937) * 0.8); (t285501 + n3_116961); })))); }), num(w_116934))), Value((num(h4_116935) - Jmod(({ double t285503 = ((Jmod((n3_116961 * 37.0), 100.0) / 100.0) * num(h4_116935)); (t285503 + (num(t_116937) * 0.22)); }), num(h4_116935)))), Value(0.012), Value(0.012), TX(4086), Value(0.0)}; invoke(t285499, NM(61), SITE(192427), t285500, uint32_t(6)); }); });
} }
}
if (equal(wet7_116939, Value(3.0))) {
(void)({ const Value t285504 = p2_116945; ({ const Value t285505[] = {Value(0.0), Value(0.0), w_116934, h4_116935, ({ const Value t285506[] = {({ const Value t285507[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_116938}; call(G.mixc17_6128, undefined, t285507, uint32_t(3)); }), Value(0.55)}; call(G.css11_6129, undefined, t285506, uint32_t(2)); }), Value(0.0)}; invoke(t285504, NM(61), SITE(192428), t285505, uint32_t(6)); }); });
}
return undefined;
}
// function 179789
Value w21471(const Call& c) { (void)c;   const Value t_116987 = c.fn->held_()[0];  Value p_116991 = c[0]; 
double f3_116992 = (0.5 + (0.5 * std::sin((num(t_116987) * 40.0))));
(void)({ const Value t285574 = p_116991; ({ const Value t285575[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((-0.03)), Value(((0.02 * f3_116992) + 0.006))}), listed({Value((-0.024)), Value((-0.012))})}), TX(17069), Value(0.0)}; invoke(t285574, NM(124), SITE(192486), t285575, uint32_t(3)); }); });
(void)({ const Value t285576 = p_116991; ({ const Value t285577[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.03), Value(((0.02 * f3_116992) + 0.006))}), listed({Value(0.024), Value((-0.012))})}), TX(17069), Value(0.0)}; invoke(t285576, NM(124), SITE(192487), t285577, uint32_t(3)); }); });
return undefined;
}
// at 180033
Value w21517(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117097 = c.fn->held_()[0]; const Value t0_117099 = c.fn->held_()[1];  Value t_117100 = c[0]; 
return made(SHAPE(2945), {({ const Value t285877 = w_117097; ({ const Value t285878[] = {t_117100}; invoke(t285877, NM(81), SITE(192748), t285878, uint32_t(1)); }); }), made(SHAPE(2956), {({ const Value t285879[] = {t_117100, add(t0_117099, Value(0.2)), add(t0_117099, Value(3.5))}; call(G.on6_6146, undefined, t285879, uint32_t(3)); })})});
}
// state 180415
Value w21587(const Call& c) { (void)c;     Value shop2_117258 = c[0]; Value s2_117259 = c[1]; 
return made(SHAPE(2963), {Value(1.0)});
}
// view 180664
Value w21636(const Call& c) { Globals& G = *now_; (void)c;   const double a2_117422 = num(c.fn->held_()[0]);  Value t_117428 = c[0]; 
return listed({Value((a2_117422 + 0.9)), Value(1.15), ({ const Value t286836[] = {Value(1.35), Value(1.6), ({ const Value t286837[] = {t_117428, Value(0.0), Value(5.0)}; call(G.S37_6193, undefined, t286837, uint32_t(3)); })}; call(G.mix24_6188, undefined, t286836, uint32_t(3)); })});
}
// lean5 181533
Value w21698(const Call& c) { (void)c;     Value G22_117585 = c[0]; 
return (equal(get(G22_117585, NM(83), SITE(193477)), TX(772)) ? add(get(G22_117585, NM(2134), SITE(193468)), Value(0.5)) : Value((truthy(({ const Value t287097 = get(G22_117585, NM(148), SITE(193474)); !truthy(t287097) ? t287097 : ({ const Value t287096 = get(G22_117585, NM(1933), SITE(193475)); truthy(t287096) ? t287096 : Value(less(get(G22_117585, NM(2134), SITE(193476)), Value(0.4), 1)); }); })) ? (num(get(G22_117585, NM(394), SITE(193469))) - 0.2) : (truthy(get(G22_117585, NM(148), SITE(193473))) ? (num(get(G22_117585, NM(2134), SITE(193470))) - 0.55) : ({ double t287095 = (num(get(G22_117585, NM(166), SITE(193471))) - 0.15); Jmin(t287095, num(add(get(G22_117585, NM(2134), SITE(193472)), Value(0.62)))); })))));
}
// far8 182267
Value f21759(Value t_117737, Value a2_117731, double v_117732) { 
return add(a2_117731, Value(({ double t287371 = ((v_117732 * 1.9) * num(t_117737)); (t287371 * (1.0 - Jmin(0.12, (num(t_117737) * 0.02)))); })));
}
// function 182437
Value w21811(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117887 = c[0]; 
const Value t287786 = c2_117887; needObject(t287786); Value P15_117888 = get(t287786, NM(876), SITE(194023)); Value G22_117889 = get(t287786, NM(703), SITE(194024)); double a2_117890 = (num(get(G22_117889, NM(394), SITE(194025))) - 0.12); Value b_117891 = add(get(G22_117889, NM(166), SITE(194026)), Value(0.1)); Value k_117892 = ({ const Value t287787[] = {TX(1399), Value((num(get(P15_117888, NM(12), SITE(194027))) - 0.5))}; construct(G.Way2_6034, t287787, uint32_t(2)); });
(void)({ const Value t287792 = ({ const Value t287790 = ({ const Value t287788 = k_117892; ({ const Value t287789[] = {Value(a2_117890), Value(1.4)}; invoke(t287788, NM(1127), SITE(194028), t287789, uint32_t(2)); }); }); ({ const Value t287791[] = {Value(1.0)}; invoke(t287790, NM(169), SITE(194029), t287791, uint32_t(1)); }); }); ({ const Value t287793[] = {TX(1235), Value(1.0)}; invoke(t287792, NM(1131), SITE(194030), t287793, uint32_t(2)); }); });
Value t0_117893 = get(k_117892, NM(174), SITE(194031));
(void)({ const Value t287796 = ({ const Value t287794 = k_117892; ({ const Value t287795[] = {b_117891, Value(0.95)}; invoke(t287794, NM(1127), SITE(194032), t287795, uint32_t(2)); }); }); ({ const Value t287797[] = {Value((-1.0))}; invoke(t287796, NM(169), SITE(194033), t287797, uint32_t(1)); }); });
Value t1_117894 = get(k_117892, NM(174), SITE(194034));
(void)({ const Value t287802 = ({ const Value t287800 = ({ const Value t287798 = k_117892; ({ const Value t287799[] = {TX(1235), Value(2.8)}; invoke(t287798, NM(1131), SITE(194035), t287799, uint32_t(2)); }); }); ({ const Value t287801[] = {Value((num(get(P15_117888, NM(12), SITE(194036))) - 0.5)), Value(1.6)}; invoke(t287800, NM(1127), SITE(194037), t287801, uint32_t(2)); }); }); ({ const Value t287803[] = {Value(1.0)}; invoke(t287802, NM(101), SITE(194038), t287803, uint32_t(1)); }); });
return made(SHAPE(2932), {get(k_117892, NM(174), SITE(194039)), listed({listed({add(t1_117894, Value(0.5)), TX(1399), TX(17268)})}), Value(array()), Value(function(w21812, "at", 1, {k_117892, t0_117893, t1_117894, Value(a2_117890)}, 2))});
}
// function 182669
Value w21865(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value want_117986 = c.fn->held_()[0]; const Value d_117985 = c.fn->held_()[1];  Value f3_117989 = c[0]; Value k_117990 = c[1]; 
return (truthy(({ const Value t288024 = ({ const Value t288021 = want_117986; !truthy(t288021) ? t288021 : get(d_117985, NM(425), SITE(194234)); }); !truthy(t288024) ? t288024 : Value(!truthy(({ const Value t288022 = want_117986; ({ const Value t288023[] = {element(get(d_117985, NM(425), SITE(194235)), k_117990)}; invoke(t288022, NM(443), SITE(194236), t288023, uint32_t(1)); }); }))); })) ? Value(0.0) : ({ const Value t288019 = self; ({ const Value t288020[] = {k_117990}; invoke(t288019, NM(1945), SITE(194233), t288020, uint32_t(1)); }); }));
}
// on11 184074
Value w22081(const Call& c) { (void)c;     Value t_118621 = c[0]; Value a2_118622 = c[1]; Value b_118623 = c[2]; 
return Value((less(t_118621, a2_118622, 3) && less(t_118621, b_118623, 0)));
}
// function 184167
Value w22090(const Call& c) { Globals& G = *now_; (void)c;   const Value w_118650 = c.fn->held_()[0]; const Value l_118651 = c.fn->held_()[1];  Value p2_118653 = c[0]; 
(void)({ const Value t290344 = p2_118653; ({ const Value t290345[] = {Value(((-num(w_118650)) / 2.0)), Value(0.0), w_118650, Value(0.3), TX(17347), G.INK15_6336, Value(0.01)}; invoke(t290344, NM(61), SITE(196511), t290345, uint32_t(7)); }); });
(void)({ const Value t290346 = l_118651; ({ const Value t290347[] = {Value(function(w22091, "", 2, {p2_118653}, 2))}; invoke(t290346, NM(21), SITE(196512), t290347, uint32_t(1)); }); });
return undefined;
}
// page2 184491
Value w22145(const Call& c) { (void)c;     Value p_118782 = c[0]; Value x_118783 = c[1]; Value y_118784 = c[2]; Value d_118785 = c[3]; Value u_118786 = c[4]; 
(void)({ const Value t290539 = p_118782; ({ const Value t290540[] = {Value((num(x_118783) - 3.0)), Value((num(y_118784) - 1.3)), Value(6.0), Value(4.0), TX(17377), Value(0.0)}; invoke(t290539, NM(61), SITE(196655), t290540, uint32_t(6)); }); });
(void)({ const Value t290541 = p_118782; ({ const Value t290542[] = {x_118783, y_118784, Value(function(w22146, "", 1, {d_118785, u_118786}, 2)), Value((-0.03))}; invoke(t290541, NM(664), SITE(196656), t290542, uint32_t(4)); }); });
return undefined;
}
// function 184569
Value w22152(const Call& c) { Globals& G = *now_; (void)c;     Value p3_118805 = c[0]; 
return ({ const Value t290617 = p3_118805; ({ const Value t290618[] = {Value((-0.05)), Value(0.0), Value(0.42), Value(0.12), TX(4449), G.INK16_6362, Value(0.06)}; invoke(t290617, NM(61), SITE(196692), t290618, uint32_t(7)); }); });
}
// function 184716
Value w22181(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_118871 = c[0]; 
(void)({ const Value t290786 = e_118871; invoke(t290786, NM(3890), SITE(196844), nullptr, uint32_t(0)); });
if (truthy(({ const Value t290791 = ({ const Value t290787 = get(e_118871, NM(3868), SITE(196845)); ({ const Value t290788[] = {TX(14143)}; invoke(t290787, NM(2603), SITE(196846), t290788, uint32_t(1)); }); }); truthy(t290791) ? t290791 : ({ const Value t290789 = get(e_118871, NM(3868), SITE(196847)); ({ const Value t290790[] = {TX(14257)}; invoke(t290789, NM(2603), SITE(196848), t290790, uint32_t(1)); }); }); }))) {
(void)({ const Value t290792 = self; invoke(t290792, NM(1049), SITE(196849), nullptr, uint32_t(0)); });
}
return undefined;
}
// live 185481
Value w22285(const Call& c) { Globals& G = *now_; (void)c;     Value p_119324 = c[0]; Value c2_119325 = c[1]; 
if (({ Value t291945 = get(c2_119325, NM(174), SITE(197499)); less(t291945, Value(G.COME_6432), 2); })) {
return undefined;
}
Value w_119326 = ({ const Value t291946 = G.bank6_6439; ({ const Value t291947[] = {c2_119325}; invoke(t291946, NM(474), SITE(197500), t291947, uint32_t(1)); }); }); double at19_119327 = ({ Value t291948 = get(w_119326, NM(477), SITE(197501)); (num(t291948) - num(get(G.TRUCK2_6437, NM(270), SITE(197502)))); }); double a2_119328 = std::asin(num(({ const Value t291949[] = {Value(({ Value t291950 = get(w_119326, NM(145), SITE(197503)); (num(t291950) / num(get(w_119326, NM(435), SITE(197504)))); }))}; call(G.clamp57_6390, undefined, t291949, uint32_t(1)); }))); double rear2_119329 = ({ double t291952 = ({ Value t291951 = (truthy(get(w_119326, NM(735), SITE(197507))) ? get(w_119326, NM(499), SITE(197505)) : get(w_119326, NM(477), SITE(197506))); (num(t291951) - num(get(G.TRUCK2_6437, NM(270), SITE(197508)))); }); (t291952 - (num(get(w_119326, NM(435), SITE(197509))) * std::cos(a2_119328))); }); Value r4_119330 = get(element(get(get(w_119326, NM(1502), SITE(197510)), NM(236), SITE(197511)), 0.0), NM(61), SITE(197512)); double y_119331 = (-0.42);
(void)({ const Value t291953 = p_119324; ({ const Value t291954[] = {Value(0.0), Value(y_119331), Value(function(w22286, "", 1, {w_119326, Value(rear2_119329), r4_119330, Value(a2_119328), c2_119325}, 2))}; invoke(t291953, NM(664), SITE(197513), t291954, uint32_t(3)); }); });
return undefined;
}
// function 185509
Value w22293(const Call& c) { (void)c;     Value p2_119351 = c[0]; 
return ({ const Value t292014 = p2_119351; ({ const Value t292015[] = {Value(0.0), Value((-1.1)), Value(1.1), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.5), Value(0.6)}; invoke(t292014, NM(524), SITE(197559), t292015, uint32_t(6)); }); });
}
// table 185990
Value w22346(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t292640 = self; needObject(t292640); Value L5_119532 = get(t292640, NM(207), SITE(198190)); Value w_119533 = get(t292640, NM(4), SITE(198191)); Value h4_119534 = get(t292640, NM(140), SITE(198192)); Value pd_119535 = get(t292640, NM(4182), SITE(198193)); double H7_119536 = (num(h4_119534) - num(get(L5_119532, NM(790), SITE(198194)))); Value c2_119537 = ({ const Value t292641 = self; ({ const Value t292642[] = {Value((num(w_119533) * num(pd_119535))), Value(((H7_119536 + 2.0) * num(pd_119535)))}; invoke(t292641, NM(1618), SITE(198195), t292642, uint32_t(2)); }); }); Value x_119538 = ({ const Value t292643 = c2_119537; ({ const Value t292644[] = {TX(20)}; invoke(t292643, NM(43), SITE(198196), t292644, uint32_t(1)); }); }); Value R6_119539 = ({ const Value t292645[] = {Value(11.0)}; call(G.rng8_6453, undefined, t292645, uint32_t(1)); }); double vx_119540 = (num(w_119533) / 2.0); double hz_119541 = ({ Value t292646 = get(L5_119532, NM(2690), SITE(198197)); (num(t292646) - num(get(L5_119532, NM(790), SITE(198198)))); });
(void)({ const Value t292647 = x_119538; ({ const Value t292648[] = {pd_119535, pd_119535}; invoke(t292647, NM(188), SITE(198199), t292648, uint32_t(2)); }); });
(void)({ const Value t292649 = x_119538; ({ const Value t292650[] = {Value(0.0), Value(2.0)}; invoke(t292649, NM(187), SITE(198200), t292650, uint32_t(2)); }); });
(void)({ const Value t292651 = TX(17620); set(x_119538, NM(27), t292651, SITE(198201)); t292651; });
(void)({ const Value t292652 = x_119538; ({ const Value t292653[] = {Value(0.0), Value(0.0), w_119533, Value(H7_119536)}; invoke(t292652, NM(46), SITE(198202), t292653, uint32_t(4)); }); });
double n3_119543 = (truthy(get(self, NM(433), SITE(198203))) ? 15.0 : 9.0); double W9_119544 = ((num(w_119533) * 1.9) / n3_119543);
{ double i_119550 = (-1.0);
for (; (i_119550 <= n3_119543); (i_119550 = (i_119550 + 1.0))) {
{
double a2_119551 = ({ double t292655 = (vx_119540 - (num(w_119533) * 0.95)); (t292655 + (i_119550 * W9_119544)); }); double b_119552 = (a2_119551 + W9_119544);
(void)({ const Value t292656 = x_119538; invoke(t292656, NM(119), SITE(198204), nullptr, uint32_t(0)); });
(void)({ const Value t292657 = x_119538; ({ const Value t292658[] = {Value(f22347(a2_119551, 0.0, vx_119540, hz_119541, H7_119536)), Value(0.0)}; invoke(t292657, NM(326), SITE(198205), t292658, uint32_t(2)); }); });
(void)({ const Value t292659 = x_119538; ({ const Value t292660[] = {Value(f22347(b_119552, 0.0, vx_119540, hz_119541, H7_119536)), Value(0.0)}; invoke(t292659, NM(276), SITE(198206), t292660, uint32_t(2)); }); });
(void)({ const Value t292661 = x_119538; ({ const Value t292662[] = {Value(f22347(b_119552, H7_119536, vx_119540, hz_119541, H7_119536)), Value(H7_119536)}; invoke(t292661, NM(276), SITE(198207), t292662, uint32_t(2)); }); });
(void)({ const Value t292663 = x_119538; ({ const Value t292664[] = {Value(f22347(a2_119551, H7_119536, vx_119540, hz_119541, H7_119536)), Value(H7_119536)}; invoke(t292663, NM(276), SITE(198208), t292664, uint32_t(2)); }); });
(void)({ const Value t292665 = x_119538; invoke(t292665, NM(277), SITE(198209), nullptr, uint32_t(0)); });
(void)({ const Value t292668 = glue({TX(218), (less(call(R6_119539, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17621) : TX(17622)), TX(1), ({ const Value t292666 = Value((0.05 + (0.16 * num(call(R6_119539, undefined, nullptr, uint32_t(0)))))); ({ const Value t292667[] = {Value(3.0)}; invoke(t292666, NM(437), SITE(198210), t292667, uint32_t(1)); }); }), TX(22)}); set(x_119538, NM(27), t292668, SITE(198211)); t292668; });
(void)({ const Value t292669 = x_119538; invoke(t292669, NM(204), SITE(198212), nullptr, uint32_t(0)); });
{ double g_119553 = 0.0;
for (; (g_119553 < 9.0); (g_119553 = (g_119553 + 1.0))) {
{
double u_119554 = (a2_119551 + (W9_119544 * num(call(R6_119539, undefined, nullptr, uint32_t(0))))); double y12_119555 = ((H7_119536 * num(call(R6_119539, undefined, nullptr, uint32_t(0)))) * 0.8); double y2_119556 = (y12_119555 + (H7_119536 * (0.15 + (0.4 * num(call(R6_119539, undefined, nullptr, uint32_t(0))))))); double s2_119557 = ((W9_119544 * 0.05) * (num(call(R6_119539, undefined, nullptr, uint32_t(0))) - 0.5));
(void)({ const Value t292673 = glue({TX(17623), ({ const Value t292671 = Value((0.1 + (0.18 * num(call(R6_119539, undefined, nullptr, uint32_t(0)))))); ({ const Value t292672[] = {Value(3.0)}; invoke(t292671, NM(437), SITE(198213), t292672, uint32_t(1)); }); }), TX(22)}); set(x_119538, NM(289), t292673, SITE(198214)); t292673; });
(void)({ const Value t292674 = add(Value(0.7), call(R6_119539, undefined, nullptr, uint32_t(0))); set(x_119538, NM(290), t292674, SITE(198215)); t292674; });
(void)({ const Value t292675 = x_119538; invoke(t292675, NM(119), SITE(198216), nullptr, uint32_t(0)); });
(void)({ const Value t292676 = x_119538; ({ const Value t292677[] = {Value(f22347(u_119554, y12_119555, vx_119540, hz_119541, H7_119536)), Value(y12_119555)}; invoke(t292676, NM(326), SITE(198217), t292677, uint32_t(2)); }); });
(void)({ const Value t292678 = x_119538; ({ const Value t292679[] = {Value(f22347((u_119554 + (s2_119557 * 3.0)), ((y12_119555 + y2_119556) / 2.0), vx_119540, hz_119541, H7_119536)), Value(((y12_119555 + y2_119556) / 2.0)), Value(f22347((u_119554 + s2_119557), y2_119556, vx_119540, hz_119541, H7_119536)), Value(y2_119556)}; invoke(t292678, NM(327), SITE(198218), t292679, uint32_t(4)); }); });
(void)({ const Value t292680 = x_119538; invoke(t292680, NM(291), SITE(198219), nullptr, uint32_t(0)); });
}
} }
if (less(call(R6_119539, undefined, nullptr, uint32_t(0)), Value(0.4), 0)) {
{
double y2_119558 = (H7_119536 * (0.1 + (0.7 * num(call(R6_119539, undefined, nullptr, uint32_t(0)))))); double u_119559 = (a2_119551 + (W9_119544 * (0.3 + (0.4 * num(call(R6_119539, undefined, nullptr, uint32_t(0)))))));
(void)({ const Value t292681 = TX(17624); set(x_119538, NM(27), t292681, SITE(198220)); t292681; });
(void)({ const Value t292682 = x_119538; invoke(t292682, NM(119), SITE(198221), nullptr, uint32_t(0)); });
(void)({ const Value t292683 = x_119538; ({ const Value t292684[] = {Value(f22347(u_119559, y2_119558, vx_119540, hz_119541, H7_119536)), Value(y2_119558), Value(5.0), Value(2.6), Value(0.0), Value(0.0), G.TAU84_6444}; invoke(t292683, NM(324), SITE(198222), t292684, uint32_t(7)); }); });
(void)({ const Value t292685 = x_119538; invoke(t292685, NM(204), SITE(198223), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t292686 = TX(17625); set(x_119538, NM(289), t292686, SITE(198224)); t292686; });
(void)({ const double t292687 = 1.3; set(x_119538, NM(290), Value(t292687), SITE(198225)); t292687; });
(void)({ const Value t292688 = x_119538; invoke(t292688, NM(119), SITE(198226), nullptr, uint32_t(0)); });
(void)({ const Value t292689 = x_119538; ({ const Value t292690[] = {Value(f22347(a2_119551, 0.0, vx_119540, hz_119541, H7_119536)), Value(0.0)}; invoke(t292689, NM(326), SITE(198227), t292690, uint32_t(2)); }); });
(void)({ const Value t292691 = x_119538; ({ const Value t292692[] = {Value(f22347(a2_119551, H7_119536, vx_119540, hz_119541, H7_119536)), Value(H7_119536)}; invoke(t292691, NM(276), SITE(198228), t292692, uint32_t(2)); }); });
(void)({ const Value t292693 = x_119538; invoke(t292693, NM(291), SITE(198229), nullptr, uint32_t(0)); });
}
} }
for (Walk t292694(listed({listed({Value(0.86), Value(0.13), Value(13.0)}), listed({Value(0.2), Value(0.2), Value(11.0)})})); t292694.next();) { const Value t292695 = listOf(t292694.now()); Value a2_119560 = element(t292695, 0.0); Value y2_119561 = element(t292695, 1.0); Value r4_119562 = element(t292695, 2.0);
{
(void)({ const Value t292696 = TX(17626); set(x_119538, NM(289), t292696, SITE(198230)); t292696; });
(void)({ const double t292697 = 1.8; set(x_119538, NM(290), Value(t292697), SITE(198231)); t292697; });
(void)({ const Value t292698 = x_119538; invoke(t292698, NM(119), SITE(198232), nullptr, uint32_t(0)); });
(void)({ const Value t292699 = x_119538; ({ const Value t292700[] = {Value((num(w_119533) * num(a2_119560))), Value((H7_119536 * num(y2_119561))), r4_119562, Value((num(r4_119562) * G.F5_6450)), Value(0.0), Value(0.4), Value(5.6)}; invoke(t292699, NM(324), SITE(198233), t292700, uint32_t(7)); }); });
(void)({ const Value t292701 = x_119538; invoke(t292701, NM(291), SITE(198234), nullptr, uint32_t(0)); });
}
}
Value m3_119545 = ({ const Value t292702 = self; ({ const Value t292703[] = {Value((num(w_119533) / 4.0)), Value((H7_119536 / 4.0))}; invoke(t292702, NM(1618), SITE(198235), t292703, uint32_t(2)); }); }); Value y_119546 = ({ const Value t292704 = m3_119545; ({ const Value t292705[] = {TX(20)}; invoke(t292704, NM(43), SITE(198236), t292705, uint32_t(1)); }); });
(void)({ const Value t292706 = y_119546; ({ const Value t292707[] = {Value(0.25), Value(0.25)}; invoke(t292706, NM(188), SITE(198237), t292707, uint32_t(2)); }); });
(void)({ const Value t292708 = TX(17627); set(y_119546, NM(27), t292708, SITE(198238)); t292708; });
(void)({ const Value t292709 = y_119546; ({ const Value t292710[] = {Value(0.0), Value(0.0), w_119533, Value(H7_119536)}; invoke(t292709, NM(46), SITE(198239), t292710, uint32_t(4)); }); });
(void)({ const Value t292711 = TX(742); set(y_119546, NM(517), t292711, SITE(198240)); t292711; });
double cy_119547 = ({ double t292713 = ({ Value t292712 = get(L5_119532, NM(330), SITE(198241)); (num(t292712) - num(get(L5_119532, NM(790), SITE(198242)))); }); (t292713 - (truthy(get(self, NM(433), SITE(198243))) ? 4.0 : 12.0)); });
(void)({ double t292714 = (num(w_119533) * 0.5); double t292715 = (num(w_119533) * (truthy(get(self, NM(433), SITE(198244))) ? 0.62 : 0.85)); double t292716 = (H7_119536 * (truthy(get(self, NM(433), SITE(198245))) ? 0.82 : 0.62)); f2028(y_119546, Value(t292714), Value(cy_119547), Value(t292715), Value(t292716), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.82)); });
(void)({ double t292717 = (num(w_119533) * 0.5); double t292718 = (num(w_119533) * 0.42); f2028(y_119546, Value(t292717), Value(cy_119547), Value(t292718), Value((H7_119536 * 0.36)), listed({Value(255.0), Value(220.0), Value(164.0)}), Value(0.34)); });
(void)({ const Value t292719 = TX(2067); set(x_119538, NM(517), t292719, SITE(198246)); t292719; });
(void)({ const Value t292720 = x_119538; ({ const Value t292721[] = {m3_119545, Value(1.0), Value(1.0), Value((num(get(m3_119545, NM(29), SITE(198247))) - 2.0)), Value((num(get(m3_119545, NM(42), SITE(198248))) - 2.0)), Value(0.0), Value(0.0), w_119533, Value(H7_119536)}; invoke(t292720, NM(47), SITE(198249), t292721, uint32_t(9)); }); });
(void)({ const Value t292722 = TX(524); set(x_119538, NM(517), t292722, SITE(198250)); t292722; });
(void)({ const Value t292723 = TX(17628); set(x_119538, NM(27), t292723, SITE(198251)); t292723; });
(void)({ const Value t292724 = x_119538; ({ const Value t292725[] = {Value(0.0), Value((-2.0)), w_119533, Value(2.0)}; invoke(t292724, NM(46), SITE(198252), t292725, uint32_t(4)); }); });
(void)({ const Value t292726 = TX(17629); set(x_119538, NM(27), t292726, SITE(198253)); t292726; });
(void)({ const Value t292727 = x_119538; ({ const Value t292728[] = {Value(0.0), Value(0.0), w_119533, Value(1.0)}; invoke(t292727, NM(46), SITE(198254), t292728, uint32_t(4)); }); });
return made(SHAPE(1033), {c2_119537});
}
// function 186156
Value w22354(const Call& c) { Globals& G = *now_; (void)c;     Value __119627 = c[0]; Value i_119628 = c[1]; 
return listed({({ const Value t292966[] = {Value(1.0), i_119628}; call(G.hash_268, undefined, t292966, uint32_t(2)); }), ({ const Value t292967[] = {Value(2.0), i_119628}; call(G.hash_268, undefined, t292967, uint32_t(2)); }), Value((0.7 + (1.5 * Jpow(num(({ const Value t292968[] = {Value(3.0), i_119628}; call(G.hash_268, undefined, t292968, uint32_t(2)); })), 2.4))))});
}
// function 186201
Value w22357(const Call& c) { Globals& G = *now_; (void)c;   const Value T6_119656 = c.fn->held_()[0];  Value p2_119660 = c[0]; 
(void)({ const Value t292985 = p2_119660; ({ const Value t292986[] = {listed({listed({Value((-0.045)), Value(0.0)}), listed({Value(0.045), Value(0.0)}), listed({Value(0.058), Value(0.085)}), listed({Value((-0.058)), Value(0.085)})}), ({ const Value t292987 = p2_119660; ({ const Value t292988[] = {Value((-0.05)), Value(0.0), Value(0.05), Value(0.0), listed({Value(0.0), TX(17638)}), listed({Value(0.5), TX(17639)}), listed({Value(1.0), TX(17640)})}; invoke(t292987, NM(127), SITE(198533), t292988, uint32_t(7)); }); })}; invoke(t292985, NM(124), SITE(198534), t292986, uint32_t(2)); }); });
(void)({ const Value t292989 = p2_119660; ({ const Value t292990[] = {Value((-0.062)), Value(0.078), Value(0.124), Value(0.02), TX(17641)}; invoke(t292989, NM(61), SITE(198535), t292990, uint32_t(5)); }); });
{ double i_119661 = 0.0;
for (; (i_119661 < 11.0); (i_119661 = (i_119661 + 1.0))) {
{
double a2_119662 = ({ double t292993 = ((-1.0) + (i_119661 * 0.2)); (t292993 + (0.02 * std::sin(({ double t292992 = (num(T6_119656) * 0.6); (t292992 + i_119661); })))); }); double l_119663 = (0.07 + (0.05 * num(({ const Value t292994[] = {Value(4.0), Value(i_119661)}; call(G.hash_268, undefined, t292994, uint32_t(2)); })))); Value e_119664 = listed({Value((std::sin(a2_119662) * l_119663)), Value((0.1 + (std::cos(a2_119662) * l_119663)))});
(void)({ const Value t292995 = p2_119660; ({ const Value t292996[] = {listed({listed({Value((std::sin(a2_119662) * 0.015)), Value(0.095)}), e_119664}), TX(17642), Value(0.006)}; invoke(t292995, NM(117), SITE(198536), t292996, uint32_t(3)); }); });
for (Walk t292997(listed({listed({Value(0.0), Value(0.012)}), listed({Value((-0.014)), Value(0.0)}), listed({Value(0.014), Value(0.0)}), listed({Value(0.0), Value((-0.008))})})); t292997.next();) { const Value t292998 = listOf(t292997.now()); Value u_119665 = element(t292998, 0.0); Value v_119666 = element(t292998, 1.0);
(void)({ const Value t292999 = p2_119660; ({ const Value t293000[] = {add(element(e_119664, 0.0), u_119665), add(element(e_119664, 1.0), v_119666), Value(0.0125), ({ Value t293001 = listed({TX(17643), TX(17644), TX(17645)}); element(t293001, Jmod(i_119661, 3.0)); }), Value(0.0)}; invoke(t292999, NM(171), SITE(198537), t293000, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// st5 186484
Value w22414(const Call& c) { Globals& G = *now_; (void)c;     Value t_119904 = c[0]; Value a2_119905 = c[1]; Value b_119906 = c[2]; 
return ({ const Value t293460[] = {Value(({ double t293461 = (num(t_119904) - num(a2_119905)); (t293461 / (num(b_119906) - num(a2_119905))); }))}; call(G.ease29_6474, undefined, t293460, uint32_t(1)); });
}
// function 186856
Value w22460(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value n3_120033 = c.fn->held_()[0]; const double gap3_120034 = num(c.fn->held_()[1]); const Value p_120031 = c.fn->held_()[2]; const Value size2_120035 = c.fn->held_()[3];  const Value t293878 = listOf(c[0]); Value at19_120036 = element(t293878, 0.0); Value what_120037 = element(t293878, 1.0); Value v_120038 = element(t293878, 2.0); Value i_120039 = c[1]; 
double u_120040 = (num(get(self, NM(174), SITE(199167))) - num(at19_120036));
if ((u_120040 <= 0.0)) {
return undefined;
}
double a2_120041 = ({ double t293880 = ({ double t293879 = (G.WIDE15_6477 / 2.0); (t293879 + ((num(i_120039) - ((num(n3_120033) - 1.0) / 2.0)) * gap3_120034)); }); (t293880 - (less(n3_120033, Value(4.0), 0) ? 0.12 : 0.0)); }); Value y_120042 = ({ Value t293884 = ({ const Value t293881 = self; ({ const Value t293882[] = {Value(a2_120041)}; invoke(t293881, NM(49), SITE(199168), t293882, uint32_t(1)); }); }); add(t293884, Value((0.14 * (1.0 - num(({ const Value t293883[] = {Value(u_120040), Value(0.0), Value(0.24)}; call(G.st5_6475, undefined, t293883, uint32_t(3)); })))))); }); double sway2_120043 = (truthy(get(self, NM(780), SITE(199169))) ? 0.0 : (((0.34 * std::exp(((-3.4) * u_120040))) * std::cos((u_120040 * 8.5))) * (truthy(Jmod(num(i_120039), 2.0)) ? 1.0 : (-1.0)))); const Value t293885 = listOf(G.SLIP_6484); Value w_120044 = element(t293885, 0.0); Value h4_120045 = element(t293885, 1.0); double lean6_120046 = ((num(({ const Value t293886[] = {Value(8.0), i_120039}; call(G.hash_268, undefined, t293886, uint32_t(2)); })) - 0.5) * 0.06);
(void)({ const Value t293887 = p_120031; ({ const Value t293888[] = {Value((a2_120041 + 0.004)), Value((num(y_120042) - 0.004)), Value(function(w22461, "", 1, {w_120044, h4_120045}, 2)), Value((sway2_120043 + lean6_120046))}; invoke(t293887, NM(664), SITE(199170), t293888, uint32_t(4)); }); });
(void)({ const Value t293889 = p_120031; ({ const Value t293890[] = {Value(a2_120041), y_120042, Value(function(w22462, "", 1, {w_120044, h4_120045, i_120039, what_120037, size2_120035, v_120038, self}, 2)), Value((sway2_120043 + lean6_120046))}; invoke(t293889, NM(664), SITE(199171), t293890, uint32_t(4)); }); });
return undefined;
}
// calendar 187087
Value w22490(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120135 = c[0]; 
const Value t294175 = listOf(G.CAL_6504); Value a2_120136 = element(t294175, 0.0); Value y_120137 = element(t294175, 1.0); Value w_120138 = element(t294175, 2.0); Value raced3_120139 = ({ const Value t294176[] = {get(get(self, NM(550), SITE(199366)), NM(2494), SITE(199367))}; construct(global(NM(306), SITE(199368)), t294176, uint32_t(1)); });
(void)({ const Value t294177 = p_120135; ({ const Value t294178[] = {add(a2_120136, Value(0.005)), Value((num(y_120137) - 0.006)), w_120138, Value((1.42 * num(w_120138))), TX(17646), Value(0.0)}; invoke(t294177, NM(61), SITE(199369), t294178, uint32_t(6)); }); });
(void)({ const Value t294179 = p_120135; ({ const Value t294180[] = {a2_120136, y_120137, Value(function(w22491, "", 1, {raced3_120139, self}, 2)), Value(0.0), w_120138}; invoke(t294179, NM(664), SITE(199370), t294180, uint32_t(5)); }); });
{ double n3_120146 = 0.0;
for (; ({ double t294183 = n3_120146; (t294183 < ({ double t294182 = G.WEEKS2_6508; (t294182 - G.LEFT3_6509); })); }); (n3_120146 = (n3_120146 + 1.0))) {
(void)({ const Value t294184 = self; ({ const Value t294185[] = {p_120135, Value(n3_120146), Value(1.0)}; invoke(t294184, NM(732), SITE(199371), t294185, uint32_t(3)); }); });
} }
return undefined;
}
// function 187205
Value w22509(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value fire4_120227 = c.fn->held_()[0];  Value p2_120255 = c[0]; 
for (Walk t294443(fire4_120227); t294443.next();) { const Value t294444 = listOf(t294443.now()); Value u_120256 = element(t294444, 0.0); Value q2_120257 = element(t294444, 1.0);
(void)({ const Value t294445 = self; ({ const Value t294446[] = {p2_120255, u_120256, q2_120257}; invoke(t294445, NM(2245), SITE(199511), t294446, uint32_t(3)); }); });
}
return undefined;
}
// function 189473
Value w22844(const Call& c) { (void)c;     Value p_121354 = c[0]; Value w_121355 = c[1]; Value h4_121356 = c[2]; Value q2_121357 = c[3]; 
(void)({ const Value t297136 = p_121354; ({ const Value t297137[] = {Value((-0.1)), Value((-0.2)), add(w_121355, Value(0.2)), add(h4_121356, Value(0.3)), ({ const Value t297138 = p_121354; ({ const Value t297139[] = {Value(0.0), Value(0.0), w_121355, h4_121356, listed({Value(0.0), TX(18207)}), listed({Value(0.5), TX(18144)}), listed({Value(1.0), TX(18208)})}; invoke(t297138, NM(127), SITE(200771), t297139, uint32_t(7)); }); }), Value(0.0)}; invoke(t297136, NM(61), SITE(200772), t297137, uint32_t(6)); }); });
(void)({ const Value t297140 = p_121354; ({ const Value t297141[] = {Value((-0.1)), Value((num(h4_121356) * 0.86)), add(w_121355, Value(0.2)), Value(0.006), TX(4078), Value(0.0)}; invoke(t297140, NM(61), SITE(200773), t297141, uint32_t(6)); }); });
Value post2_121358 = ({ const Value t297142 = q2_121357; ({ const Value t297143[] = {TX(77), TX(1780)}; invoke(t297142, NM(4443), SITE(200774), t297143, uint32_t(2)); }); }); Value f3_121359 = ({ const Value t297147 = ({ Value t297145; t297145 = ({ const Value t297146 = get(q2_121357, NM(267), SITE(200775)); if (t297146.none()) goto L297144; get(t297146, NM(116), SITE(200776)); }); L297144: t297145; }); truthy(t297147) ? t297147 : Value(object()); }); Value d_121360 = ({ const Value t297151 = ({ Value t297149; t297149 = ({ const Value t297150 = get(q2_121357, NM(267), SITE(200777)); if (t297150.none()) goto L297148; get(t297150, NM(550), SITE(200778)); }); L297148: t297149; }); truthy(t297151) ? t297151 : Value(object()); });
(void)({ const Value t297152 = p_121354; ({ const Value t297153[] = {Value(0.1), Value(0.03), Value(function(w22845, "", 1, {post2_121358, q2_121357, d_121360}, 2)), Value((-0.03))}; invoke(t297152, NM(664), SITE(200779), t297153, uint32_t(4)); }); });
if (truthy(post2_121358)) {
{
(void)({ const Value t297154 = p_121354; ({ const Value t297155[] = {Value(0.42), Value(0.2), Value(function(w22846, "", 1, {}, 2)), Value(0.03)}; invoke(t297154, NM(664), SITE(200780), t297155, uint32_t(4)); }); });
(void)({ const Value t297156 = p_121354; ({ const Value t297157[] = {Value(0.4), Value(0.03), Value(function(w22847, "", 1, {}, 2)), Value((-0.02))}; invoke(t297156, NM(664), SITE(200781), t297157, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t297158 = p_121354; ({ const Value t297159[] = {Value(0.44), Value(0.06), Value(function(w22848, "", 1, {q2_121357}, 2)), Value(0.04)}; invoke(t297158, NM(664), SITE(200782), t297159, uint32_t(4)); }); });
(void)({ const Value t297160 = p_121354; ({ const Value t297161[] = {Value(0.5), Value(0.33), Value(function(w22850, "", 1, {}, 2)), Value((-0.05))}; invoke(t297160, NM(664), SITE(200783), t297161, uint32_t(4)); }); });
}
}
return undefined;
}
// back 189543
Value w22857(const Call& c) { Globals& G = *now_; (void)c;     Value p_121386 = c[0]; Value w_121387 = c[1]; Value h4_121388 = c[2]; 
(void)({ const Value t297275[] = {p_121386, w_121387, h4_121388, made(SHAPE(3133), {listed({TX(5033), TX(18228)}), listed({TX(18229), TX(18230)}), TX(18231), TX(18232), Value(0.7), Value(0.2)})}; call(G.strip3_6610, undefined, t297275, uint32_t(4)); });
(void)({ const Value t297276[] = {p_121386, Value(4.5), Value(0.42)}; call(G.eye4_6587, undefined, t297276, uint32_t(3)); });
(void)({ const Value t297277[] = {p_121386, Value(4.42), Value((-0.45)), Value(0.4)}; call(G.flagline_6588, undefined, t297277, uint32_t(4)); });
(void)({ const Value t297278[] = {p_121386, w_121387, Value((-0.42)), TX(18180), TX(18181), Value(30.0)}; call(G.grass2_6581, undefined, t297278, uint32_t(6)); });
return undefined;
}
// tint 189929
Value w22924(const Call& c) { (void)c;     Value c2_121539 = c[0]; 
return c2_121539;
}
// live 190519
Value w23026(const Call& c) { Globals& G = *now_; (void)c;     Value p_121836 = c[0]; Value t_121837 = c[1]; Value q3_121838 = c[2]; 
double y_121839 = (num(get(q3_121838, NM(542), SITE(201397))) * 0.52); Value u_121840 = ({ const Value t298583[] = {q3_121838, t_121837, Value(0.5), Value(0.9)}; call(G.since_6622, undefined, t298583, uint32_t(4)); }); double x_121841 = (0.3 - (0.11 * (1.0 - num(u_121840))));
(void)({ const Value t298584 = p_121836; ({ const Value t298585[] = {Value((-0.1)), Value(0.0), Value(0.59), get(q3_121838, NM(542), SITE(201398)), Value(function(w23027, "", 1, {Value(x_121841), Value(y_121839)}, 2))}; invoke(t298584, NM(121), SITE(201399), t298585, uint32_t(5)); }); });
{ double i_121843 = 0.0;
for (; (i_121843 < 9.0); (i_121843 = (i_121843 + 1.0))) {
{
double v_121844 = Jmod(num(({ double t298588 = (num(t_121837) * 0.55); add(Value(t298588), ({ const Value t298587[] = {Value(i_121843), Value(3.0)}; call(G.hash_268, undefined, t298587, uint32_t(2)); })); })), 1.0);
(void)({ const Value t298589 = p_121836; ({ const Value t298590[] = {Value((0.45 + (0.05 * num(({ const Value t298591[] = {Value(i_121843), Value(1.0)}; call(G.hash_268, undefined, t298591, uint32_t(2)); }))))), Value(((y_121839 - 0.02) - ((y_121839 * v_121844) * v_121844))), Value(0.007), Value(0.006), glue({TX(18465), Value((1.0 - v_121844)), TX(22)}), Value(0.0)}; invoke(t298589, NM(61), SITE(201400), t298590, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 190521
Value w23027(const Call& c) { Globals& G = *now_; (void)c;   const double x_121841 = num(c.fn->held_()[0]); const double y_121839 = num(c.fn->held_()[1]);  Value p2_121842 = c[0]; 
return f6775(p2_121842, TX(925), Value(x_121841), Value((y_121839 - 0.03)), Value(0.02), 1.05, get(G.CUFF_6626, NM(2217), SITE(201401)));
}
// from4 191394
Value f23194(Value lines7_122365, Value at19_122366, Value name_122360, Value l_122363) { 
for (Walk t299943(lines7_122365); t299943.next();) { Value q2_122367 = t299943.now();
if (equal(element(q2_122367, 0.0), TX(248))) {
(void)(at19_122366 = element(q2_122367, 1.0));
} else {
if (truthy(({ const Value t299944 = element(q2_122367, 0.0); !truthy(t299944) ? t299944 : Value(equal(at19_122366, name_122360)); }))) {
(void)({ const Value t299945 = l_122363; ({ const Value t299946[] = {element(q2_122367, 0.0)}; invoke(t299945, NM(307), SITE(202201), t299946, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 191670
Value w23255(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_122516 = c[0]; Value k_122517 = c[1]; 
return ({ const Value t300445 = self; ({ const Value t300446[] = {p_122516, k_122517}; invoke(t300445, NM(425), SITE(202744), t300446, uint32_t(2)); }); });
}
// function 191989
Value w23308(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122756 = c.fn->held_()[0]; const Value w_122761 = c.fn->held_()[1]; const Value z_122759 = c.fn->held_()[2]; const Value h4_122762 = c.fn->held_()[3];  Value p2_122763 = c[0]; 
return ({ const Value t300962 = ({ Value t300961 = G.LAND3_6694; element(t300961, get(q2_122756, NM(104), SITE(203015))); }); ({ const Value t300963[] = {p2_122763, Value((num(w_122761) / num(z_122759))), h4_122762, q2_122756}; invoke(t300962, NM(158), SITE(203016), t300963, uint32_t(4)); }); });
}
// live 192119
Value w23335(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122833 = c.fn->held_()[0]; const Value W9_122834 = c.fn->held_()[1]; const Value e_122836 = c.fn->held_()[2]; const double c2_122835 = num(c.fn->held_()[3]);  Value p_122837 = c[0]; Value t_122838 = c[1]; 
Value r4_122839 = element(get(q2_122833, NM(2196), SITE(203076)), 0.0); Value s2_122840 = element(get(q2_122833, NM(2196), SITE(203077)), 1.0);
(void)({ const Value t301103 = listed({r4_122839, s2_122840}); ({ const Value t301104[] = {Value(function(w23336, "", 2, {W9_122834, t_122838, p_122837}, 2))}; invoke(t301103, NM(21), SITE(203078), t301104, uint32_t(1)); }); });
(void)({ const Value t301105 = p_122837; ({ const Value t301106[] = {add(e_122836, Value(2.0)), Value(0.0), Value(function(w23338, "", 1, {}, 2))}; invoke(t301105, NM(664), SITE(203079), t301106, uint32_t(3)); }); });
(void)({ const Value t301107[] = {p_122837, add(e_122836, Value(0.78)), Value((-1.0)), TX(17859)}; call(G.chair3_6671, undefined, t301107, uint32_t(4)); });
(void)({ const Value t301108[] = {p_122837, q2_122833, Value(c2_122835), t_122838}; call(G.mine5_6706, undefined, t301108, uint32_t(4)); });
(void)({ const Value t301109[] = {p_122837, add(e_122836, Value(0.72)), TX(3154), made(SHAPE(3235), {t_122838, TX(1463), Value(1.0), TX(1074)}), Value(0.001)}; call(G.man2_6528, undefined, t301109, uint32_t(5)); });
(void)({ const Value t301110[] = {p_122837, add(e_122836, Value(1.75)), q2_122833, made(SHAPE(3081), {t_122838, Value((-1.0)), (less(t_122838, Value(3.0), 0) ? TX(1375) : TX(497)), (less(t_122838, Value(3.0), 0) ? TX(1074) : Value(0.0))})}; call(G.host3_6705, undefined, t301110, uint32_t(4)); });
if (truthy(get(q2_122833, NM(425), SITE(203080)))) {
(void)({ const Value t301111[] = {p_122837, Value((num(W9_122834) - 0.35)), get(q2_122833, NM(425), SITE(203081)), made(SHAPE(3091), {t_122838, Value((-1.0)), TX(4997)})}; call(G.man2_6528, undefined, t301111, uint32_t(4)); });
}
return undefined;
}
// event_ 192905
Value w23461(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_123089 = c[0]; 
Value s2_123090 = get(self, NM(103), SITE(204034)); Value e_123091 = get(s2_123090, NM(244), SITE(204035));
if ((!truthy(e_123091) || !truthy(({ const Value t302120[] = {get(e_123091, NM(152), SITE(204036))}; call(G.shows3_6556, undefined, t302120, uint32_t(1)); })))) {
return TX(2);
}
Value mine7_123092 = ({ const Value t302121 = get(s2_123090, NM(1508), SITE(204037)); ({ const Value t302122[] = {Value(function(w23462, "", 1, {}, 2))}; invoke(t302121, NM(70), SITE(204038), t302122, uint32_t(1)); }); }); Value named_123093 = ({ const Value t302123 = mine7_123092; ({ const Value t302124[] = {Value(function(w23463, "", 1, {e_123091}, 2))}; invoke(t302123, NM(70), SITE(204039), t302124, uint32_t(1)); }); }); Value own9_123094 = ({ const Value t302137 = ({ const Value t302136 = ({ const Value t302135 = ({ const Value t302131 = ({ const Value t302127 = get(e_123091, NM(127), SITE(204040)); !truthy(t302127) ? t302127 : ({ const Value t302125 = mine7_123092; ({ const Value t302126[] = {Value(function(w23464, "", 1, {e_123091}, 2))}; invoke(t302125, NM(208), SITE(204041), t302126, uint32_t(1)); }); }); }); truthy(t302131) ? t302131 : ({ const Value t302130 = ({ const Value t302128 = listed({TX(3343), TX(5076)}); ({ const Value t302129[] = {get(e_123091, NM(152), SITE(204042))}; invoke(t302128, NM(443), SITE(204043), t302129, uint32_t(1)); }); }); !truthy(t302130) ? t302130 : element(named_123093, 0.0); }); }); truthy(t302135) ? t302135 : ({ const bool t302134 = equal(get(e_123091, NM(152), SITE(204044)), TX(16122)); !t302134 ? Value(t302134) : ({ const Value t302132 = mine7_123092; ({ const Value t302133[] = {Value(function(w23465, "", 1, {}, 2))}; invoke(t302132, NM(208), SITE(204045), t302133, uint32_t(1)); }); }); }); }); truthy(t302136) ? t302136 : get(f5959(s2_123090), NM(1137), SITE(204046)); }); truthy(t302137) ? t302137 : element(mine7_123092, 0.0); });
Value way4_123096 = ({ const Value t302147 = get(e_123091, NM(391), SITE(204047)); !truthy(t302147) ? t302147 : ({ const Value t302145 = ({ const Value t302138 = global(NM(50), SITE(204048)); ({ const Value t302139[] = {({ const Value t302144 = ({ Value t302141; t302141 = ({ const Value t302143 = ({ Value t302142 = G.KITS_130; element(t302142, get(e_123091, NM(391), SITE(204049))); }); if (t302143.none()) goto L302140; get(t302143, NM(2116), SITE(204050)); }); L302140: t302141; }); truthy(t302144) ? t302144 : Value(object()); })}; invoke(t302138, NM(112), SITE(204051), t302139, uint32_t(1)); }); }); ({ const Value t302146[] = {Value(function(w23467, "", 1, {e_123091}, 2))}; invoke(t302145, NM(208), SITE(204052), t302146, uint32_t(1)); }); }); }); Value id_123097 = ({ const Value t302154 = ({ const Value t302153 = get(e_123091, NM(80), SITE(204053)); truthy(t302153) ? t302153 : ({ const bool t302152 = equal(way4_123096, TX(3076)); !t302152 ? Value(t302152) : ({ const Value t302150 = ({ const Value t302148 = global(NM(50), SITE(204054)); ({ const Value t302149[] = {G.RIVALS_5771}; invoke(t302148, NM(112), SITE(204055), t302149, uint32_t(1)); }); }); ({ const Value t302151[] = {Value(function(w23469, "", 1, {e_123091}, 2))}; invoke(t302150, NM(208), SITE(204056), t302151, uint32_t(1)); }); }); }); }); truthy(t302154) ? t302154 : null; }); Value r4_123098 = element(G.RIVALS_5771, id_123097); Value job3_123099 = get(e_123091, NM(632), SITE(204057)); bool joke_123100 = (equal(get(e_123091, NM(152), SITE(204058)), TX(3376)) && !truthy(({ const Value t302155 = regex(TX(18921), ""); ({ const Value t302156[] = {get(e_123091, NM(39), SITE(204059))}; invoke(t302155, NM(72), SITE(204060), t302156, uint32_t(1)); }); })));
(void)({ const Value t302157 = get(self, NM(219), SITE(204061)); ({ const Value t302158[] = {made(SHAPE(3253), {({ const Value t302159 = listed({get(s2_123090, NM(492), SITE(204062)), get(s2_123090, NM(678), SITE(204063)), get(s2_123090, NM(2121), SITE(204064)), get(e_123091, NM(152), SITE(204065)), get(e_123091, NM(391), SITE(204066)), get(e_123091, NM(2146), SITE(204067)), id_123097}); invoke(t302159, NM(17), SITE(204068), nullptr, uint32_t(0)); }), get(e_123091, NM(152), SITE(204069)), way4_123096, id_123097, get(e_123091, NM(391), SITE(204070)), ({ Value t302161; t302161 = ({ const Value t302163 = ({ Value t302162 = G.KITS_130; element(t302162, get(e_123091, NM(391), SITE(204071))); }); if (t302163.none()) goto L302160; get(t302163, NM(6), SITE(204072)); }); L302160: t302161; }), ({ const Value t302164 = regex(TX(18922), ""); ({ const Value t302165[] = {get(e_123091, NM(39), SITE(204073))}; invoke(t302164, NM(72), SITE(204074), t302165, uint32_t(1)); }); }), Value(Jmod(num(get(s2_123090, NM(492), SITE(204075))), 997.0)), get(s2_123090, NM(2121), SITE(204076)), Value(joke_123100), Value(!truthy(own9_123094)), (truthy(own9_123094) ? f23466(own9_123094) : made(SHAPE(1199), {Value(9.0), Value(0.0)})), (truthy(get(e_123091, NM(117), SITE(204082))) ? f23466(get(get(e_123091, NM(117), SITE(204077)), NM(1137), SITE(204078))) : (truthy(r4_123098) ? made(SHAPE(3254), {get(r4_123098, NM(495), SITE(204079)), ({ const Value t302166[] = {get(r4_123098, NM(495), SITE(204080)), ({ const Value t302167[] = {get(r4_123098, NM(126), SITE(204081))}; call(G.idOf_384, undefined, t302167, uint32_t(1)); }), null}; call(G.other_387, undefined, t302166, uint32_t(3)); })}) : made(SHAPE(1199), {Value(11.0), Value(0.0)}))), (truthy(({ const Value t302168 = regex(TX(3070), "i"); ({ const Value t302169[] = {get(e_123091, NM(107), SITE(204083))}; invoke(t302168, NM(72), SITE(204084), t302169, uint32_t(1)); }); })) ? TX(3070) : TX(3051)), get(e_123091, NM(2146), SITE(204085)), ({ const Value t302171 = job3_123099; !truthy(t302171) ? t302171 : made(SHAPE(3255), {(equal(get(job3_123099, NM(152), SITE(204087)), TX(2743)) ? get(job3_123099, NM(495), SITE(204086)) : null), ({ const Value t302170[] = {get(job3_123099, NM(1075), SITE(204088))}; call(G.__2_6721, undefined, t302170, uint32_t(1)); }), (equal(get(job3_123099, NM(152), SITE(204089)), TX(2743)) ? TX(18923) : TX(18924))}); }), ({ const Value t302172[] = {s2_123090}; call(G.homeOf_6154, undefined, t302172, uint32_t(1)); }), ({ const Value t302173[] = {get(s2_123090, NM(2121), SITE(204090))}; call(G.seasonOf_5650, undefined, t302173, uint32_t(1)); }), get(g_123089, NM(107), SITE(204091))})}; invoke(t302157, NM(716), SITE(204092), t302158, uint32_t(1)); }); });
return TX(18925);
}
// steps_ 192946
Value w23490(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_123155 = c[0]; 
return glue({TX(18944), ({ const Value t302325[] = {get(g_123155, NM(107), SITE(204237))}; call(G.h3_6720, undefined, t302325, uint32_t(1)); }), TX(18945), ({ const Value t302328 = ({ const Value t302326 = get(g_123155, NM(869), SITE(204238)); ({ const Value t302327[] = {Value(function(w23491, "", 1, {}, 2))}; invoke(t302326, NM(16), SITE(204239), t302327, uint32_t(1)); }); }); ({ const Value t302329[] = {TX(2)}; invoke(t302328, NM(17), SITE(204240), t302329, uint32_t(1)); }); }), TX(18946)});
}
// reveal 192951
Value w23492(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_123157 = c[0]; 
Value b_123158 = ({ const Value t302335 = ({ Arr* t302332 = array(1); spread(t302332, ({ const Value t302333 = get(self, NM(605), SITE(204250)); ({ const Value t302334[] = {TX(18954)}; invoke(t302333, NM(2579), SITE(204251), t302334, uint32_t(1)); }); })); Value{t302332}; }); ({ const Value t302336[] = {Value(function(w23493, "", 1, {id_123157}, 2))}; invoke(t302335, NM(208), SITE(204252), t302336, uint32_t(1)); }); }); Value p_123159 = ({ const Value t302337 = get(self, NM(605), SITE(204253)); ({ const Value t302338[] = {TX(18898)}; invoke(t302337, NM(2575), SITE(204254), t302338, uint32_t(1)); }); });
if ((!truthy(b_123158) || !truthy(p_123159))) {
return undefined;
}
Value a2_123160 = ({ const Value t302339 = b_123158; invoke(t302339, NM(11), SITE(204255), nullptr, uint32_t(0)); }); Value e_123161 = ({ const Value t302341 = ({ const Value t302340 = get(b_123158, NM(4471), SITE(204256)); truthy(t302340) ? t302340 : b_123158; }); invoke(t302341, NM(11), SITE(204257), nullptr, uint32_t(0)); }); Value q2_123162 = ({ const Value t302342 = p_123159; invoke(t302342, NM(11), SITE(204258), nullptr, uint32_t(0)); }); double by3_123163 = ({ double t302345 = (({ Value t302343 = get(e_123161, NM(2081), SITE(204259)); (num(t302343) - num(get(q2_123162, NM(2081), SITE(204260)))); }) + 12.0); Jmin(t302345, (({ Value t302344 = get(a2_123160, NM(13), SITE(204261)); (num(t302344) - num(get(q2_123162, NM(13), SITE(204262)))); }) - 8.0)); });
if ((by3_123163 > 0.0)) {
(void)({ const Value t302346 = p_123159; ({ const Value t302347[] = {made(SHAPE(3258), {Value(by3_123163), (truthy(({ Value t302349; t302349 = ({ const Value t302350 = get(self, NM(3849), SITE(204263)); const Value t302351 = get(t302350, NM(2573), SITE(204264)); if (t302351.none()) goto L302348; call(t302351, t302350, nullptr, uint32_t(0)); }); L302348: t302349; })) ? TX(14244) : TX(307))})}; invoke(t302346, NM(4472), SITE(204265), t302347, uint32_t(1)); }); });
}
return undefined;
}
// bestKey 193386
Value w23638(const Call& c) { Globals& G = *now_; (void)c;     Value i_123469 = c[0]; Value t303361 = c[1]; if (t303361.undef()) t303361 = element(({ const Value t303362[] = {i_123469}; call(G.listsOf_5653, undefined, t303362, uint32_t(1)); }), 0.0); Value list5_123470 = t303361; 
Value m3_123471 = lengthOf(({ const Value t303363[] = {get(G.S43_6761, NM(702), SITE(205253)), call(G.ruled2_6845, undefined, nullptr, uint32_t(0))}; call(G.changed_4796, undefined, t303363, uint32_t(2)); }), SITE(205254));
return ({ Value t303367 = ({ Value t303366 = ({ Value t303364 = add(list5_123470, i_123469); add(t303364, (equal(get(G.S43_6761, NM(1450), SITE(205256)), Value(2.0)) ? TX(2) : add(TX(2883), get(G.S43_6761, NM(1450), SITE(205255))))); }); add(t303366, ((equal(get(G.S43_6761, NM(702), SITE(205258)), Value(2.0)) && !truthy(m3_123471)) ? TX(2) : ({ Value t303365 = add(TX(19158), get(G.S43_6761, NM(702), SITE(205257))); add(t303365, (truthy(m3_123471) ? TX(249) : TX(2))); }))); }); add(t303367, call(G.under12_6765, undefined, nullptr, uint32_t(0))); });
}
// aUp 194696
Value w23770(const Call& c) { Globals& G = *now_; (void)c;      
if ((G.holdA_6915 == 1.0)) {
(void)({ const Value t304334 = G.host4_6742; ({ const Value t304335[] = {TX(3009), made(SHAPE(1209), {Value(6.0), Value(0.0)})}; invoke(t304334, NM(2528), SITE(206188), t304335, uint32_t(2)); }); });
}
if ((G.holdA_6915 == 5.0)) {
(void)call(G.handUp_6876, undefined, nullptr, uint32_t(0));
}
(void)(G.holdA_6915 = 0.0);
return undefined;
}
// way 196149
Value w24073(const Call& c) { Globals& G = *now_; (void)c;     Value run9_124000 = c[0]; Value o_124001 = c[1]; 
return ({ const Value t305988 = G.runs4_7087; ({ const Value t305989[] = {run9_124000, o_124001}; invoke(t305988, NM(474), SITE(207626), t305989, uint32_t(2)); }); });
}
// mine6 196310
Value w24109(const Call& c) { Globals& G = *now_; (void)c;      
return Value(equal(call(G.boxNow_6844, undefined, nullptr, uint32_t(0)), Value(2.0)));
}
// function 196652
Value w24177(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.downDown_6934, undefined, nullptr, uint32_t(0));
}
// function 197711
Value w24243(const Call& c) { (void)c;     Value b_124211 = c[0]; 
(void)({ const bool t306875 = false; set(b_124211, NM(2601), Value(t306875), SITE(208379)); t306875; });
return undefined;
}
// weight 197807
Value w24257(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(3299), {Value(Jround(num(get(get(({ Value t306907 = G.cars5_6739; element(t306907, get(G.S43_6761, NM(495), SITE(208408))); }), NM(1266), SITE(208409)), NM(2518), SITE(208410))))), Value((truthy(get(G.S43_6761, NM(1137), SITE(208414))) ? (Jround((num(get(get(get(G.S43_6761, NM(1137), SITE(208411)), NM(2346), SITE(208412)), NM(2054), SITE(208413))) * 1000.0)) / 1000.0) : 1.0))});
}
// slipOn 197822
Value w24266(const Call& c) { Globals& G = *now_; (void)c;     Value h4_124223 = c[0]; 
(void)({ const Value t306918 = h4_124223; set(({ const Value t306917[] = {TX(5065)}; call(G.__6734, undefined, t306917, uint32_t(1)); }), NM(108), t306918, SITE(208429)); t306918; });
return undefined;
}
// say5 197844
Value w24273(const Call& c) { Globals& G = *now_; (void)c;     Value q2_124226 = restArgs(c, 0); 
(void)({ const Value t306922 = G.buf_7196; ({ const Value t306923[] = {q2_124226}; invoke(t306922, NM(2), SITE(208432), t306923, uint32_t(1)); }); });
for (Walk t306924(q2_124226); t306924.next();) { Value d_124227 = t306924.now();
if (truthy(({ Value t306926; t306926 = ({ const Value t306927 = d_124227; if (t306927.none()) goto L306925; get(t306927, NM(1781), SITE(208433)); }); L306925: t306926; }))) {
{
(void)({ const Value t306928 = G.move2_7197; ({ const Value t306929[] = {get(d_124227, NM(1781), SITE(208434))}; invoke(t306928, NM(2), SITE(208435), t306929, uint32_t(1)); }); });
(void)(G.open10_7194 = ({ Value t306930 = G.open10_7194; add(t306930, get(d_124227, NM(3419), SITE(208436))); }));
}
}
}
return undefined;
}
// go3 197858
Value w24275(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.on13_7195 = false);
if ((!truthy(G.m2_7193) || ({ Value t306932 = G.open10_7194; less(t306932, Value(G.MOST24_7198), 1); }))) {
return undefined;
}
Value more8_124228 = Value(false);
{ try {
(void)(more8_124228 = ({ const Value t306934 = G.m2_7193; ({ const Value t306935[] = {Value(12.0), Value(4.0)}; invoke(t306934, NM(681), SITE(208439), t306935, uint32_t(2)); }); }));
}
 catch (Thrown& t306933) { (void)t306933; Value e_124229 = t306933.v;
(void)({ const Value t306936[] = {listed({listed({TX(13940), ({ Value t306940 = add(get(e_124229, NM(2817), SITE(208441)), TX(67)); add(t306940, ({ const Value t306938 = ({ const Value t306937 = get(e_124229, NM(1612), SITE(208442)); truthy(t306937) ? t306937 : TX(2); }); ({ const Value t306939[] = {Value(0.0), Value(500.0)}; invoke(t306938, NM(74), SITE(208443), t306939, uint32_t(2)); }); })); })})})}; call(global(NM(2805), SITE(208440)), undefined, t306936, uint32_t(1)); });
} }
(void)call(G.send_7200, undefined, nullptr, uint32_t(0));
if (truthy(more8_124228)) {
(void)call(G.wake6_7202, undefined, nullptr, uint32_t(0));
}
return undefined;
}
void endOf62() {}
extern const Place PLACES62[] = {{(const void*)w27, "leafwork.js:46 function"},
{(const void*)f46, "roadshape.js:46 free4"},
{(const void*)f86, "traffic.js:21 glass"},
{(const void*)f183, "bodylight.js:60 tube"},
{(const void*)f222, "carvents.js:45 ink2"},
{(const void*)w281, "carart.js:1451 function"},
{(const void*)f388, "townfolk.js:32 h4"},
{(const void*)f402, "townfolk.js:57 of4"},
{(const void*)w766, "road.js:43 function"},
{(const void*)f797, "road.js:197 blind"}, {(const void*)w797, "road.js:197 blind"},
{(const void*)f847, "roadfine.js:60 aboard"},
{(const void*)f860, "roadcars.js:89 shine2"},
{(const void*)f912, "massif.js:26 belt2"},
{(const void*)w988, "figure.js:208 case"},
{(const void*)f1106, "fauna.js:280 edge7"},
{(const void*)f1164, "roadyard.js:42 drive2"},
{(const void*)w1297, "restplace.js:50 function"},
{(const void*)w1367, "stationlocal.js:71 function"},
{(const void*)w1415, "stationlocal.js:110 function"},
{(const void*)g1478, "stationlocal.js:141 function"}, {(const void*)w1478, "stationlocal.js:141 function"},
{(const void*)w1547, "stationwild.js:20 when"},
{(const void*)g1560, "stationwild.js:28 function"}, {(const void*)w1560, "stationwild.js:28 function"},
{(const void*)w1565, "stationwild.js:30 function"},
{(const void*)g1702, "stationrest.js:57 function"}, {(const void*)w1702, "stationrest.js:57 function"},
{(const void*)w1707, "stationrest.js:58 function"},
{(const void*)w1774, "stationmoonrest.js:32 function"},
{(const void*)g1817, "stationmoon.js:9 bound"}, {(const void*)w1817, "stationmoon.js:9 bound"},
{(const void*)f1903, "stationway.js:33 bodies3"},
{(const void*)w1907, "stationway.js:51 ahead"},
{(const void*)f2035, "shopthings.js:70 engine"}, {(const void*)w2035, "shopthings.js:70 engine"},
{(const void*)w2038, "shopwrecks.js:16 function"},
{(const void*)f2045, "shopwrecks.js:34 starSide"}, {(const void*)w2045, "shopwrecks.js:34 starSide"},
{(const void*)f2061, "crops.js:25 leafOf"},
{(const void*)f2154, "roadpaint.js:63 solid3"},
{(const void*)w2239, "light.js:129 function"},
{(const void*)w2258, "roadview.js:168 function"},
{(const void*)f2362, "roadview.js:497 dim15"},
{(const void*)f2476, "roadview.js:732 stones"},
{(const void*)f2481, "roadview.js:739 track3"},
{(const void*)w2487, "roadview.js:745 function"},
{(const void*)f2515, "roadview.js:789 lum2"},
{(const void*)w2666, "roadview.js:694 function"},
{(const void*)w2718, "roadview.js:955 function"},
{(const void*)f2723, "alpsvillage.js:33 piste"}, {(const void*)w2723, "alpsvillage.js:33 piste"},
{(const void*)w2800, "nevadaview.js:136 function"},
{(const void*)f2807, "nevadaview.js:318 fronts4"}, {(const void*)w2807, "nevadaview.js:318 fronts4"},
{(const void*)w2851, "nevadaland.js:70 function"},
{(const void*)w2893, "nevadaland.js:164 has"},
{(const void*)w2950, "nevadacity.js:155 function"},
{(const void*)f3050, "stalls.js:46 smoke3"},
{(const void*)f3092, "asiaview.js:127 r4"}, {(const void*)w3092, "asiaview.js:127 r4"},
{(const void*)f3179, "asiaplaces.js:84 tiled"},
{(const void*)f3310, "floridaview.js:340 conch"}, {(const void*)w3310, "floridaview.js:340 conch"},
{(const void*)f3430, "mooncity.js:45 x"},
{(const void*)f3499, "mooncity.js:125 rails"},
{(const void*)f3551, "mooncity.js:185 t"},
{(const void*)f3686, "moonrest.js:30 canopy"}, {(const void*)w3686, "moonrest.js:30 canopy"},
{(const void*)w3715, "dreamview.js:58 r"},
{(const void*)w3739, "dreamview.js:174 function"},
{(const void*)f3759, "japankit.js:144 at19"},
{(const void*)f3969, "japansights.js:75 commuter"},
{(const void*)w3981, "japansights.js:90 function"},
{(const void*)f4128, "earth.js:68 land"},
{(const void*)w4161, "earth.js:85 function"},
{(const void*)w4183, "earth.js:101 function"},
{(const void*)w4283, "sown.js:48 function"},
{(const void*)f4384, "portal.js:54 f3"},
{(const void*)f4429, "fans.js:32 blob3"},
{(const void*)f4776, "lineup.js:11 y"},
{(const void*)f4886, "meet.js:126 chute"}, {(const void*)w4886, "meet.js:126 chute"},
{(const void*)f4929, "lines.js:20 lines3"},
{(const void*)w5074, "solid.js:24 function"},
{(const void*)w5154, "solid.js:81 function"},
{(const void*)f5276, "rows.js:8 most2"},
{(const void*)f5384, "carbook.js:18 row9"},
{(const void*)f5442, "pace.js:50 timeOf"},
{(const void*)f5581, "builder.js:122 under13"},
{(const void*)f5586, "builder.js:134 wonder"}, {(const void*)w5586, "builder.js:134 wonder"},
{(const void*)w5619, "builder.js:41 function"},
{(const void*)w5625, "builder.js:46 function"},
{(const void*)w5630, "builder.js:51 function"},
{(const void*)f5665, "story.js:541 joining"},
{(const void*)w5722, "careerroad.js:31 function"},
{(const void*)w5781, "career.js:290 function"},
{(const void*)f5841, "career.js:469 mk"},
{(const void*)w5883, "career.js:723 function"},
{(const void*)w5897, "career.js:752 function"},
{(const void*)w5912, "career.js:804 function"},
{(const void*)w5938, "career.js:879 function"},
{(const void*)w5939, "career.js:881 function"},
{(const void*)w5961, "career.js:928 function"},
{(const void*)f6001, "career.js:1069 giveCoupe"}, {(const void*)w6001, "career.js:1069 giveCoupe"},
{(const void*)w6115, "shopunder.js:28 function"},
{(const void*)w6189, "shopollie.js:94 function"},
{(const void*)w6291, "shophome.js:58 function"},
{(const void*)w6352, "shopshed.js:123 function"},
{(const void*)f6409, "shopshed.js:198 sink"},
{(const void*)w6513, "shopshed.js:296 fx"},
{(const void*)w6516, "shopshed.js:301 function"},
{(const void*)w6529, "shoppaint.js:36 function"},
{(const void*)w6620, "shopacts.js:133 function"},
{(const void*)w6633, "shopacts.js:162 function"},
{(const void*)f6654, "shopvoice.js:21 at19"},
{(const void*)f6659, "shopvoice.js:78 go4"},
{(const void*)w6756, "shopfilm.js:51 function"},
{(const void*)w6811, "main.js:51 function"},
{(const void*)f6870, "main.js:547 placeOn"},
{(const void*)f6905, "main.js:790 picture4"},
{(const void*)w7000, "draw.js:125 function"},
{(const void*)w7039, "draw.js:220 function"},
{(const void*)w7082, "draw.js:265 function"},
{(const void*)w7094, "draw.js:291 function"},
{(const void*)f7151, "dials2.js:12 mph"},
{(const void*)w7222, "dials2.js:186 max"},
{(const void*)f7370, "dials.js:68 z"},
{(const void*)w7378, "dials.js:82 win"},
{(const void*)w7470, "dials.js:241 back"},
{(const void*)w7583, "dials.js:433 pos"},
{(const void*)f7709, "clocks.js:155 a2"},
{(const void*)w7767, "clocks.js:275 function"},
{(const void*)w7791, "clocks.js:348 glowOf"},
{(const void*)f7927, "motion.js:122 span7"},
{(const void*)w7954, "paint.js:80 draw"},
{(const void*)f8015, "stands.js:16 f3"},
{(const void*)w8106, "traffic.js:100 lid"},
{(const void*)w8110, "traffic.js:105 function"},
{(const void*)w8178, "traffic.js:250 nose"},
{(const void*)w8196, "traffic.js:274 back"},
{(const void*)w8241, "traffic.js:355 lid"},
{(const void*)w8308, "traffic.js:470 function"},
{(const void*)w8313, "traffic.js:476 nose"},
{(const void*)w8376, "traffic.js:598 nose"},
{(const void*)w8427, "traffic.js:663 lid"},
{(const void*)f8513, "eight.js:632 tube8"},
{(const void*)w8691, "young.js:5 R"},
{(const void*)w8779, "young.js:627 bonnet"},
{(const void*)w8823, "bikes.js:283 front"},
{(const void*)w8829, "bikes.js:478 dash"},
{(const void*)w8863, "street.js:157 draw"},
{(const void*)w8992, "tells.js:6 form"},
{(const void*)w9001, "cars3.js:42 rear"},
{(const void*)w9071, "cars2.js:189 function"},
{(const void*)w9091, "cars2.js:427 bonnet"},
{(const void*)w9103, "groupc.js:13 function"},
{(const void*)w9155, "hoods.js:55 draw"},
{(const void*)w9170, "hoods.js:77 draw"},
{(const void*)w9402, "townfolk.js:12 busy2"},
{(const void*)w9610, "germanyview.js:87 PX0"},
{(const void*)w9666, "germanydom.js:7 bank"},
{(const void*)f9672, "germanydom.js:20 mat5"}, {(const void*)w9672, "germanydom.js:20 mat5"},
{(const void*)w9738, "pumproofs.js:26 kindOf2"},
{(const void*)w9753, "pumproofs.js:39 function"},
{(const void*)w9780, "germanystation.js:15 glow"},
{(const void*)w10125, "germanyregions.js:7 winter"},
{(const void*)w10136, "germanyregions.js:29 function"},
{(const void*)w10346, "roadhorn.js:10 classOf"},
{(const void*)w10518, "roadroom.js:54 edge"},
{(const void*)w10804, "roadage.js:112 function"},
{(const void*)w10887, "figure.js:38 squat"},
{(const void*)w10898, "figure.js:50 lie"},
{(const void*)w10945, "figure.js:97 kiss"},
{(const void*)w10972, "figure.js:124 board"},
{(const void*)w11064, "roadside.js:45 g"},
{(const void*)w11108, "roadyard.js:22 tarmac"},
{(const void*)f11129, "roadyard.js:84 at19"},
{(const void*)w11145, "stationroom.js:20 constructor"},
{(const void*)w11159, "stationroom.js:26 function"},
{(const void*)w11187, "stationkinds.js:42 diner"},
{(const void*)w11189, "stationkinds.js:47 function"},
{(const void*)w11223, "roadstop.js:48 tint"},
{(const void*)w11226, "roadstop.js:48 r"},
{(const void*)g11411, "stationplays.js:106 function"}, {(const void*)w11411, "stationplays.js:106 function"},
{(const void*)g11420, "stationplays.js:111 function"}, {(const void*)w11420, "stationplays.js:111 function"},
{(const void*)g11452, "stationplays.js:128 function"}, {(const void*)w11452, "stationplays.js:128 function"},
{(const void*)w11497, "stationlife.js:80 function"},
{(const void*)w11649, "stationlife.js:257 covered"},
{(const void*)w11671, "stationlife.js:263 basin"},
{(const void*)w11755, "roadherd.js:56 herds"},
{(const void*)w11761, "roadherd.js:69 herdsman"},
{(const void*)w11797, "shopthings.js:1 drainer"},
{(const void*)w11848, "cloudpaint.js:63 skin2"},
{(const void*)w11903, "leaf.js:5 wipe2"},
{(const void*)w11990, "weather.js:203 function"},
{(const void*)f12142, "weatherview.js:152 wide4"},
{(const void*)w12171, "shopthings.js:30 e"},
{(const void*)w12229, "shopthings.js:117 function"},
{(const void*)w12332, "cropforms.js:9 function"},
{(const void*)w12485, "roadview.js:140 poplar"},
{(const void*)f12494, "roadview.js:151 arm3"},
{(const void*)w12541, "alpssights.js:35 r"},
{(const void*)w12683, "alpsland.js:70 engadin"},
{(const void*)w12719, "alpsregions.js:44 function"},
{(const void*)w12789, "alps.js:45 function"},
{(const void*)w12817, "nevadaview.js:13 area"},
{(const void*)w12855, "nevadaview.js:46 cottonwood"},
{(const void*)w12932, "nevadaview.js:276 roadrunner"},
{(const void*)w12952, "nevadaview.js:294 patrol"},
{(const void*)w13018, "nevadaland.js:72 function"},
{(const void*)w13120, "nevadasights.js:21 liner"},
{(const void*)w13155, "nevadasights.js:57 tradepost"},
{(const void*)f13162, "nevadasights.js:62 of4"},
{(const void*)w13229, "nevadasights.js:141 hillletter"},
{(const void*)w13242, "nevadasights.js:155 function"},
{(const void*)w13356, "nevadalittles.js:129 function"},
{(const void*)w13429, "nevadacity.js:51 function"},
{(const void*)w13505, "africaplants.js:17 camel"},
{(const void*)w13544, "africaplants.js:35 lala"},
{(const void*)w13556, "africahouses.js:6 show"},
{(const void*)w13640, "africalittles.js:68 nguni"},
{(const void*)w13666, "africalittles.js:94 whalebones"},
{(const void*)w13669, "africalittles.js:97 devil"},
{(const void*)w13866, "africamarket.js:75 goatmarket"},
{(const void*)w13947, "asiaview.js:79 add4"},
{(const void*)w13992, "asiaview.js:304 function"},
{(const void*)w14001, "asiaview.js:326 dragonfruit"},
{(const void*)w14037, "asiaview.js:377 kite"},
{(const void*)w14059, "asiaview.js:412 function"},
{(const void*)f14136, "asiaplaces.js:195 r4"},
{(const void*)w14166, "asiaplaces.js:229 teapickers"},
{(const void*)w14231, "africaplaces.js:138 function"},
{(const void*)w14247, "africaplaces.js:156 tentsouk"},
{(const void*)w14312, "africaplaces.js:237 backhouse"},
{(const void*)w14400, "asiabazaar.js:23 function"},
{(const void*)w14450, "asiabazaar.js:80 regions7"},
{(const void*)w14523, "floridaview.js:25 seagrape"},
{(const void*)w14542, "floridaview.js:56 function"},
{(const void*)w14589, "floridaview.js:184 function"},
{(const void*)w14594, "floridaview.js:190 blimp"},
{(const void*)w14630, "floridaview.js:235 turtlenest"},
{(const void*)w14670, "floridaview.js:278 fruitstand"},
{(const void*)w14696, "floridaview.js:352 shade"},
{(const void*)w14701, "floridaplaces.js:7 P04"},
{(const void*)w14788, "floridaplaces.js:206 firetower"},
{(const void*)w14816, "floridaplaces.js:226 trailerpark"},
{(const void*)w14821, "floridaplaces.js:231 function"},
{(const void*)w14929, "florida.js:23 palms"},
{(const void*)w14950, "florida.js:68 function"},
{(const void*)w14951, "florida.js:70 species"},
{(const void*)w14991, "moonlock.js:25 roomAt"},
{(const void*)w15017, "moonplace.js:39 lampOf"},
{(const void*)w15174, "mooncity.js:5 function"},
{(const void*)w15437, "dreamview.js:188 function"},
{(const void*)w15487, "japankit.js:42 eve3"},
{(const void*)w15491, "japankit.js:47 function"},
{(const void*)w15644, "japanplaces.js:33 koiriver"},
{(const void*)w15720, "japanroad.js:12 band5"},
{(const void*)w15750, "japanlittles.js:53 mirror"},
{(const void*)w15753, "japanlittles.js:57 honestystall"},
{(const void*)w15756, "japanlittles.js:59 function"},
{(const void*)w15792, "japanlittles.js:91 deliveryman"},
{(const void*)w15895, "japan.js:11 city3"},
{(const void*)w15980, "stamps.js:22 function"},
{(const void*)w16091, "roofs.js:30 farm"},
{(const void*)f16098, "roofs.js:45 e"},
{(const void*)w16258, "sites.js:69 function"},
{(const void*)f16351, "sites.js:214 free4"},
{(const void*)f16434, "close.js:17 r4"},
{(const void*)w16447, "close.js:23 function"},
{(const void*)w16476, "moon.js:34 rise"},
{(const void*)f16484, "moon.js:45 F6"}, {(const void*)w16484, "moon.js:45 F6"},
{(const void*)w16624, "moon.js:155 function"},
{(const void*)w16674, "moon.js:167 function"},
{(const void*)w16859, "lines.js:14 hang2"},
{(const void*)w16906, "scene.js:44 dry"},
{(const void*)w17003, "scene.js:198 function"},
{(const void*)w17035, "scene.js:219 function"},
{(const void*)w17085, "scene.js:265 structures"},
{(const void*)w17148, "scene.js:335 tall"},
{(const void*)w17178, "scene.js:369 function"},
{(const void*)w17342, "out.js:17 weld"},
{(const void*)w17492, "moonview.js:18 function"},
{(const void*)f17495, "moonview.js:19 side8"},
{(const void*)w17525, "moonview.js:90 P15"},
{(const void*)w17565, "rubber.js:5 clamp14"},
{(const void*)w17823, "glass.js:7 css7"},
{(const void*)w17834, "glass.js:46 seen"},
{(const void*)w17865, "crash.js:1 bag"},
{(const void*)w17889, "scene.js:87 function"},
{(const void*)w17897, "scene.js:127 scratch"},
{(const void*)w17976, "scene.js:377 function"},
{(const void*)w17979, "scene.js:385 function"},
{(const void*)f17980, "scene.js:385 call_"},
{(const void*)w18055, "scene.js:666 function"},
{(const void*)w18056, "scene.js:674 flames"},
{(const void*)w18117, "ride.js:23 set8"},
{(const void*)w18273, "garage.js:60 function"},
{(const void*)w18298, "ground.js:6 paved2"},
{(const void*)w18335, "link.js:21 drop"},
{(const void*)w18339, "link.js:34 age"},
{(const void*)w18382, "pace.js:29 torque"},
{(const void*)w18400, "rivals.js:76 lowY"},
{(const void*)w18445, "eveningroad.js:42 card"},
{(const void*)w18556, "crowd.js:241 function"},
{(const void*)w18633, "surroundlife.js:41 function"},
{(const void*)w18646, "surroundlife.js:55 function"},
{(const void*)w18713, "surroundlife.js:126 function"},
{(const void*)w18743, "surroundlife.js:158 function"},
{(const void*)w18753, "surroundlife.js:168 function"},
{(const void*)w18894, "surround.js:105 function"},
{(const void*)w18927, "surround.js:140 function"},
{(const void*)w18932, "surround.js:146 function"},
{(const void*)w19069, "station.js:67 takes"},
{(const void*)w19070, "station.js:67 function"},
{(const void*)w19086, "station.js:100 function"},
{(const void*)w19345, "stage.js:119 function"},
{(const void*)w19386, "venue.js:37 place_"},
{(const void*)w19398, "venue.js:54 heading"},
{(const void*)w19512, "board.js:39 function"},
{(const void*)w19647, "jolt.js:10 force"},
{(const void*)w19711, "tour.js:91 afoot"},
{(const void*)w19712, "tour.js:93 clad"},
{(const void*)w19746, "tour.js:210 line"},
{(const void*)w19831, "jpg.js:42 wave"},
{(const void*)w19836, "hello.js:6 mix15"},
{(const void*)w19921, "pad.js:54 function"},
{(const void*)w20023, "yearday.js:3 seasonOf"},
{(const void*)w20108, "story.js:160 ask"},
{(const void*)w20337, "career.js:17 sec5"},
{(const void*)w20368, "career.js:121 jobOf"},
{(const void*)w20441, "career.js:301 hornAt"},
{(const void*)w20450, "career.js:315 labour"},
{(const void*)w20463, "career.js:322 function"},
{(const void*)w20507, "career.js:466 function"},
{(const void*)w20573, "career.js:503 function"},
{(const void*)w20635, "career.js:578 unhorn"},
{(const void*)w20678, "career.js:630 dial"},
{(const void*)w20853, "career.js:1025 function"},
{(const void*)w21030, "shoprudy.js:65 function"},
{(const void*)w21053, "shoprudy.js:73 function"},
{(const void*)w21211, "shopollie.js:81 function"},
{(const void*)w21265, "shopollie.js:125 things17"},
{(const void*)w21361, "shopdrive.js:1 HALF"},
{(const void*)w21373, "shopdrive.js:1 still"},
{(const void*)w21421, "shophome.js:8 homeOf"},
{(const void*)w21437, "shophome.js:30 under10"},
{(const void*)w21457, "shophome.js:77 function"},
{(const void*)w21471, "shophome.js:90 function"},
{(const void*)w21517, "shophome.js:133 at"},
{(const void*)w21587, "shopshed.js:55 state"},
{(const void*)w21636, "shopshed.js:109 view"},
{(const void*)w21698, "shopacts.js:43 lean5"},
{(const void*)f21759, "shoplife.js:28 far8"},
{(const void*)w21811, "shoplife.js:44 function"},
{(const void*)w21865, "shopvoice.js:41 function"},
{(const void*)w22081, "shopdeal.js:6 on11"},
{(const void*)w22090, "shopdeal.js:38 function"},
{(const void*)w22145, "shopbig.js:47 page2"},
{(const void*)w22152, "shopbig.js:57 function"},
{(const void*)w22181, "shopfilm.js:37 function"},
{(const void*)w22285, "firstplaces.js:156 live"},
{(const void*)w22293, "firstplaces.js:162 function"},
{(const void*)w22346, "firstevening.js:111 table"},
{(const void*)w22354, "firstevening.js:138 function"},
{(const void*)w22357, "firstevening.js:143 function"},
{(const void*)w22414, "tin.js:7 st5"},
{(const void*)w22460, "tin.js:97 function"},
{(const void*)w22490, "lastweek.js:40 calendar"},
{(const void*)w22509, "lastweek.js:71 function"},
{(const void*)w22844, "storyart.js:92 function"},
{(const void*)w22857, "storyart.js:96 back"},
{(const void*)w22924, "storyart.js:131 tint"},
{(const void*)w23026, "storyart.js:186 live"},
{(const void*)w23027, "storyart.js:186 function"},
{(const void*)f23194, "storyview.js:32 from4"},
{(const void*)w23255, "roadpages.js:48 function"},
{(const void*)w23308, "roadcards.js:59 function"},
{(const void*)w23335, "roadcards.js:81 live"},
{(const void*)w23461, "careerview.js:145 event_"},
{(const void*)w23490, "careerview.js:170 steps_"},
{(const void*)w23492, "careerview.js:173 reveal"},
{(const void*)w23638, "main.js:42 bestKey"},
{(const void*)w23770, "main.js:301 aUp"},
{(const void*)w24073, "main.js:557 way"},
{(const void*)w24109, "main.js:576 mine6"},
{(const void*)w24177, "main.js:638 function"},
{(const void*)w24243, "main.js:825 function"},
{(const void*)w24257, "main.js:835 weight"},
{(const void*)w24266, "main.js:836 slipOn"},
{(const void*)w24273, "makerwork.js:3 say5"},
{(const void*)w24275, "makerwork.js:4 go3"},
{(const void*)endOf62, nullptr}};
extern const size_t PLACED62 = sizeof PLACES62 / sizeof(Place);
